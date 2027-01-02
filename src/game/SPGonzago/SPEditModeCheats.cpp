// src/game/SPGonzago/SPEditModeCheats.cpp -- the script commands that load a level into the level editor.
// Object file: SPGonzago/SPEditModeCheats.obj.  The classes are in SP/EditModeCheats.h.  Each function keeps its
// '// @ 0xVA' marker.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include <math.h>
#include "game/types.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/Hash/HashString.h"
#include "SP/EditModeCheats.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quat;
struct Vec3;
struct cPlanetModel_s00b7_ea80 {                            // SPGonzago/SPPlanetModel.cpp
    Quat* BuildSurfaceOrientation(Quat* out, const Vec3* position);   // 0x00b7f190
};
struct cTerrainCameraController_s00b1_0200 {                // SPTerrain/SPTerrainCameraController.cpp
    void FUN_00b10760(float, float, float);                 // 0x00b10760
};
struct cCameraCtl {
    void BlendTo(const Vector3* pPosition, const Vector4* pOrientation, int32_t nFlag);   // 0x00b12dd0
};

// the types of the values in the block of a marker
enum {
    kTypeBool = 1,
    kTypeInt = 9,
    kTypeUint = 10,
    kTypeFloat = 13,
};
struct cTypeName {
    const char* mName;
    unsigned int mType;
};
extern cTypeName gMarkerTypeNames[];
extern Vector3 gDefaultMarkerPosition;
extern Vector4 gDefaultMarkerOrientation;

namespace SP {

// @ 0x00d14440
const char* cCommandSetCamera::Description(EA::ArgScript::tHelpType type) const
{
    return type == EA::ArgScript::kHelpBrief
        ? "Sets the camera's anchor, as a position and quaternion, as well as its polar coordinates."
        : "Sets the camera's anchor, as a position and quaternion, as well as its polar coordinates.  Example usage:\n"
          "SetCamera (x, y, z) (q_1, q_2, q_3, q_4) (theta, phi, dist)\n";
}

// @ 0x00d14460
const char* cCommandGameplayMarker::Description(EA::ArgScript::tHelpType type) const
{
    return mArgSpec.HelpString(kCommandName, type);
}

// @ 0x00d14480
cCommandSetCamera::cCommandSetCamera()
{
}

// the camera's own vector types, built from the parser's
struct cCameraPosition : Vector3 {
    cCameraPosition(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
};
struct cCameraOrientation : Vector4 {
    cCameraOrientation(Vector4 v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
// @ 0x00d144d0
void cCommandSetCamera::Execute(EA::ArgScript::cArguments* args)
{
    const char* const* __restrict argv = args->MainArguments(3);
    cCameraCtl* camera = (cCameraCtl*)ActiveGameCamera();
    if (!camera)
        return;

    cCameraPosition position(mParser->ParseVector3(argv[0]));
    cCameraOrientation orientation(mParser->ParseVector4(argv[1]));
    camera->BlendTo(&position, &orientation, 1);

    Vector3 polar;
    polar = mParser->ParseVector3(argv[2]);
    ((cTerrainCameraController_s00b1_0200*)camera)->FUN_00b10760(polar.x, polar.y, polar.z);
}

// @ 0x00d14600
unsigned int cCommandGameplayMarker::ParseTypeEnum(const char* name)
{
    for (const cTypeName* entry = gMarkerTypeNames; entry->mName; ++entry) {
        if (_stricmp(name, entry->mName) == 0)
            return entry->mType;
    }
    return EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
}

// @ 0x00d14650
void cCommandGameplayMarker::OnEndParse(bool failed)
{
    if (failed)
        NounManager()->RemoveNoun(mpGameplayMarker);
    mpGameplayMarker.Reset();
}

// @ 0x00d14690
bool cCommandGameplayMarker::Parse(eastl::string8* line)
{
    if (mpGameplayMarker->mNounData.mNumData >= cNounConstructionData::kMaxData)
        return false;

    mArguments.SplitIntoArguments(line->c_str());
    int count = 0;
    const char* const* argv = mArguments.MainArguments(&count, 2, 2);

    if (_stricmp(argv[0], "triggerSourceFromDefinition") == 0) {
        mParser->ParseBool(argv[1]);
        return true;
    }
    if (_stricmp(argv[0], "trigger") == 0) {
        mParser->ParseInt(argv[1]);
        return true;
    }

    const unsigned int type = ParseTypeEnum(argv[0]);
    cGameplayMarker* marker = mpGameplayMarker;
    switch (type) {
    case kTypeBool:
        marker->mNounData.mData[marker->mNounData.mNumData++].mInt = mParser->ParseBool(argv[1]) ? 1 : 0;
        return true;
    case kTypeInt:
        marker->mNounData.mData[marker->mNounData.mNumData++].mInt = mParser->ParseInt(argv[1]);
        return true;
    case kTypeUint:
        marker->mNounData.mData[marker->mNounData.mNumData++].mInt = mParser->ParseInt(argv[1]);
        return true;
    case kTypeFloat:
        marker->mNounData.mData[marker->mNounData.mNumData++].mFloat = mParser->ParseFloat(argv[1]);
        return true;
    default:
        marker->mNounData.mData[marker->mNounData.mNumData++].mInt = mParser->ParseInt(argv[1]);
        return true;
    }
}

static __forceinline bool OrientationsDiffer(const Vector4& a, const Vector4& b)
{
    return a.x != b.x || a.y != b.y || a.z != b.z || a.w != b.w;
}

struct cMarkerOrientation : Quat {
    cMarkerOrientation(const Vector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

static __forceinline bool PositionsDiffer(const Vector3& a, const Vector3& b)
{
    return a.x != b.x || a.y != b.y || a.z != b.z;
}

// @ 0x00d14830
void cCommandGameplayMarker::Execute(EA::ArgScript::cArguments* args)
{
    mParser->StartMetaBlock(this, "end");

    (Vector3&)mPosition = gDefaultMarkerPosition;
    (Vector4&)mOrientationTemp = gDefaultMarkerOrientation;
    mType = 0;
    mId = 0;
    mDefinitionId = 0;
    mGroupId = 0;
    mArgSpec.Parse(args, mParser);

    cGameNounManager* const nounManager = NounManager();
    cGameData* const noun = nounManager->CreateNoun(cGameplayMarker::kClassId);
    mpGameplayMarker = noun ? static_cast<cGameplayMarker*>(noun->AsInterface(cGameplayMarker::kIID)) : 0;
    mpGameplayMarker->mType = mType;
    mpGameplayMarker->mId = mId;
    mpGameplayMarker->mDefinitionId = mDefinitionId;
    mpGameplayMarker->mNounData.mGroupId = mGroupId;

    if (PositionsDiffer(mPosition, gDefaultMarkerPosition))
        mpGameplayMarker->SetPosition(mPosition);

    if (OrientationsDiffer(mOrientationTemp, gDefaultMarkerOrientation))
        mpGameplayMarker.mpObject->SetOrientation(static_cast<const cSPQuaternion&>(static_cast<const Quat&>(cMarkerOrientation(mOrientationTemp))));
}

typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what the vector operators return

static __forceinline VectorValue operator+(const cSPVector3& a, const cSPVector3& b) { return VectorValue(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline VectorValue operator-(const cSPVector3& a, const cSPVector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline VectorValue operator*(const VectorValue& v, float s) { return VectorValue(v.x * s, v.y * s, v.z * s); }
static __forceinline VectorValue operator*(const float& s, const VectorValue& v) { return VectorValue(s * v.x, s * v.y, s * v.z); }

static __forceinline float DotProduct(const VectorValue& a, const VectorValue& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline cSPVector3 CrossProduct(const VectorValue& a, const VectorValue& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

// The 1e-8 keeps a zero vector from dividing by zero.
static __forceinline VectorValue NormalizeSafe(const VectorValue& v)
{
    const float lengthSquared = DotProduct(v, v);
    const float length = sqrtf(lengthSquared + 1e-08f);
    return v * (1.0f / length);
}

// Puts a marker on the surface below or above position, upright.
__forceinline void cCommandGameplayMarkerTemplate::PlaceMarker(const cSPVector3& position)
{
    mpGameplayMarker->SetPosition(PlanetModel()->DirectionToSurfacePosition(position));
    {
        cSPQuaternion orientation;
        mpGameplayMarker->SetOrientation(static_cast<const cSPQuaternion&>(*((cPlanetModel_s00b7_ea80*)PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&mpGameplayMarker->GetPosition())));
    }
}

// @ 0x00d14a60
void cCommandGameplayMarkerTemplate::Execute(EA::ArgScript::cArguments* args)
{
    mParser->StartMetaBlock(this, "end");

    (Vector3&)mPosition = gDefaultMarkerPosition;
    (Vector4&)mOrientationTemp = gDefaultMarkerOrientation;
    mType = 0;
    mId = 0;
    mDefinitionId = 0;
    mGroupId = 0;
    alpha = 0.0f;
    beta = 0.0f;
    mArgSpec.Parse(args, mParser);

    cGameNounManager* const nounManager = NounManager();
    cGameData* const noun = nounManager->CreateNoun(cGameplayMarker::kClassId);
    mpGameplayMarker = noun ? static_cast<cGameplayMarker*>(noun->AsInterface(cGameplayMarker::kIID)) : 0;
    mpGameplayMarker->mType = mType;
    mpGameplayMarker->mId = mId;
    mpGameplayMarker->mDefinitionId = mDefinitionId;
    mpGameplayMarker->mNounData.mGroupId = mGroupId;

    const float kEpsilon = 1.52587890625e-05f;
    if (alpha < kEpsilon && alpha > 0.0f && beta < kEpsilon && beta > 0.0f) {
        mpGameplayMarker->SetPosition(mRootPosition);
        cSPQuaternion orientation;
        mpGameplayMarker->SetOrientation(static_cast<const cSPQuaternion&>(*((cPlanetModel_s00b7_ea80*)PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&mRootPosition)));
        return;
    }

    // alpha and beta are offsets along the two tangents of the surface at the root
    const cSPVector3 up = NormalizeSafe(mRootPosition);
    const cSPVector3& cameraUp = mCameraUp;
    const cSPVector3 tangent = cameraUp - up * DotProduct(up, cameraUp);
    const cSPVector3 forward = NormalizeSafe(tangent);
    const cSPVector3 side = CrossProduct(forward, up);
    PlaceMarker(mRootPosition + alpha * side + beta * forward);
}

// @ 0x00d14e50
cCommandGameplayMarker::cCommandGameplayMarker() : mArgSpec(true)
{
    mArgSpec.ConstructSpec("Creates a gameplay marker",
                           "<type:int>", &mType, "type",
                           "<id:int>", &mId, "id",
                           "<definitionId:int>", &mDefinitionId, "definitionId",
                           "<group:int>", &mGroupId, "group id",
                           "[position:vector3]", &mPosition, "position",
                           "[orientation:vector4]", &mOrientationTemp, "orientation",
                           0);
}

// @ 0x00d14f70
cCommandGameplayMarkerTemplate::cCommandGameplayMarkerTemplate(const cSPVector3& rootPosition, const cSPVector3& cameraUp)
    : mRootPosition(rootPosition), mCameraUp(cameraUp)
{
    mArgSpec.ConstructSpec("Creates a gameplay marker",
                           "<type:int>", &mType, "type",
                           "<id:int>", &mId, "id",
                           "<definitionId:int>", &mDefinitionId, "definitionId",
                           "<group:int>", &mGroupId, "group id",
                           "<alpha:float>", &alpha, "alpha",
                           "<beta:float>", &beta, "beta",
                           0);
}

const char* cCommandSetCamera::kCommandName = "SetCamera";
const char* cCommandGameplayMarker::kCommandName = "GameplayMarker";
const char* cCommandGameplayMarkerTemplate::kCommandName = "GameplayMarkerTemplate";

}  // namespace SP

cTypeName gMarkerTypeNames[] = {
    { "bool", kTypeBool }, { "int", kTypeInt }, { "uint", kTypeUint }, { "float", kTypeFloat }, { "enum", kTypeInt }, { 0, 0 },
};
Vector3 gDefaultMarkerPosition;
Vector4 gDefaultMarkerOrientation;
