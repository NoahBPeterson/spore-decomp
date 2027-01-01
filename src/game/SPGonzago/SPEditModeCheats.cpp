// src/game/SPGonzago/SPEditModeCheats.cpp -- migrated from slice(s) s00d14460 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPEditModeCheats.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/AutoRefCount.h"
#include "EA/Hash/HashString.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpatialObject.h"

// unnamed retail callees and globals (address in the comment)
extern "C" char g_13fc890[];
extern "C" char g_14799b0[];
extern "C" char g_1479a6c[];
extern "C" char g_1479aac[];
extern "C" __declspec(dllimport) int __cdecl ascii_stricmp(const char* pA, const char* pB);  // msvcr90!_stricmp
extern const char* kCommandName;                            // 0x015825e0
#include <math.h>
#include <stddef.h>
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quat;
void operator delete[](void*);  // 0x00f47380
struct cTerrainCameraController_s00b1_0200 {  // defined in SPTerrain/SPTerrainCameraController.cpp
    void FUN_00b10760(float, float, float);  // 0x00b10760
};

// ---- items of slice s00d14460 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13fc890[];
extern "C" char g_14799b0[];
extern "C" char g_1479a6c[];
extern "C" char g_1479aac[];
// The noun 0x036be27e; AsInterface(0x036be278) returns it.
class cGameplayMarker : public SP::cGameData /* +0x0 */, public SP::cSpatialObject /* +0x34 */ {
public:
    virtual int AddRef();
    virtual int Release();

    uint8_t       mPad0b8[0x50];                            // +0xb8 .. +0x107
    int32_t       mMarkerType;                              // +0x108
    int32_t       mMarkerID;                                // +0x10c
    int32_t       mMarkerDefinitionID;                      // +0x110
    int32_t       mMarkerGroupID;                           // +0x114
    int32_t       mValueCount;                              // +0x118
    int32_t       mValues[64];                              // +0x11c
};
struct cParser;
struct cArguments;
struct cArgumentSpec {
    uint8_t mPad00[0xc8];                                   // +0x00 .. +0xc7

    void  Done();                                           // 0x00405050
    const char* HelpString(const char* pName, int32_t nFlags);   // 0x0083a2f0
};
struct cArguments {
    uint8_t mPad00[0x40];                                   // +0x00 .. +0x3f

    void  Done();                                           // 0x00837fa0
    ~cArguments();                                          // 0x00837fa0
    void  SplitIntoArguments(const wchar_t* pText);         // 0x008383c0
};
struct cMetaCommandBase {
    cMetaCommandBase();                                     // 0x0083c840
    void* mpVTable;                                         // +0x00
    uint8_t mPad004[0x0c];                                  // +0x04 .. +0x0f

    void Done();                                            // 0x0083c7c0
};
struct cParser {
    virtual void  v000();                                   // +0x00
    virtual void  v004();                                   // +0x04
    virtual void  v008();                                   // +0x08
    virtual void  v00c();                                   // +0x0c
    virtual void  v010();                                   // +0x10
    virtual void* v014(void* pKey, void* pValue);           // +0x14
    virtual void  v018();                                   // +0x18
    virtual void  v01c();                                   // +0x1c
    virtual void  v020();                                   // +0x20
    virtual void  v024();                                   // +0x24
    virtual void  v028();                                   // +0x28
    virtual void  v02c();                                   // +0x2c
    virtual void  v030();                                   // +0x30
    virtual void  v034();                                   // +0x34
    virtual void* v038();                                   // +0x38
    virtual void  v03c(void* pArg);                         // +0x3c
    virtual void  v040();                                   // +0x40
    virtual void  v044();                                   // +0x44
    virtual void  v048();                                   // +0x48
    virtual void  v04c();                                   // +0x4c
    virtual void  v050();                                   // +0x50
    virtual void  v054();                                   // +0x54
    virtual void  v058();                                   // +0x58
    virtual void  v05c();                                   // +0x5c
    virtual void  v060();                                   // +0x60
    virtual void  v064();                                   // +0x64
    virtual void  v068();                                   // +0x68
    virtual void  v06c();                                   // +0x6c
    virtual void  v070();                                   // +0x70
    virtual void  v074();                                   // +0x74
    virtual void  v078();                                   // +0x78
    virtual void  v07c();                                   // +0x7c
    virtual void  v080();                                   // +0x80
    virtual void  v084();                                   // +0x84
    virtual void  v088();                                   // +0x88
    virtual void  v08c();                                   // +0x8c
    virtual void* v090(const void* pArg, const char* pText);   // +0x90
    virtual bool  v094(const wchar_t* pArg);                // +0x94
    virtual float v098(const wchar_t* pArg);                // +0x98
    virtual void* v09c(const wchar_t* pArg);                // +0x9c
    virtual void  v0a0();                                   // +0xa0
    virtual void  v0a4();                                   // +0xa4
    virtual Vector3 v0a8(const void* pArg);                 // +0xa8
    virtual Vector4 v0ac(const void* pArg);                 // +0xac
    virtual void  v0b0();                                   // +0xb0
    virtual void  v0b4();                                   // +0xb4
    virtual void  v0b8();                                   // +0xb8
    virtual void  v0bc(const wchar_t* pName);               // +0xbc
    virtual void  v0c0();                                   // +0xc0
    virtual void* v0c4();                                   // +0xc4
};
struct cCameraCtl {
    virtual void  v000();                                   // +0x00
    virtual void  v004();                                   // +0x04
    virtual void  v008();                                   // +0x08
    virtual void  v00c();                                   // +0x0c
    virtual void  v010();                                   // +0x10
    virtual void  v014();                                   // +0x14
    virtual void  v018();                                   // +0x18
    virtual void  v01c();                                   // +0x1c
    virtual void  v020();                                   // +0x20
    virtual void  v024();                                   // +0x24
    virtual void  v028();                                   // +0x28
    virtual void  v02c();                                   // +0x2c
    virtual void  v030();                                   // +0x30
    virtual void  v034();                                   // +0x34
    virtual void  v038();                                   // +0x38

    void  GetForward(Vector3* pForward);                      // 0x00b13a10
    void  BlendTo(const Vector3* pPosition, const Vector4* pOrientation, int32_t nFlag);   // 0x00b12dd0
};
struct cTypeEntry {
    const char* mpName;                                     // +0x00
    void*       mpValue;                                    // +0x04
};
extern "C" __declspec(dllimport) int __cdecl ascii_stricmp(const char* pA, const char* pB);  // msvcr90!_stricmp
extern cTypeEntry gTypeTable[];                             // 0x015825e8
extern Vector3      gDefaultMarkerPosition;                         // 0x0169d620
extern Vector4      gDefaultMarkerOrientation;                      // 0x0169d62c
extern const char* kCommandName;                            // 0x015825e0
struct cCommandGameplayMarker {
    void*          mpVTable;                                // +0x000
    cParser*       mpParser;                                // +0x004
    uint8_t        mPad008[0x08];                           // +0x008 .. +0x00f
    cArgumentSpec  mArgSpec;                                // +0x010
    cArguments     mArguments;                              // +0x0d8
    int32_t        mValueCount;                             // +0x118
    int32_t        mType;                                   // +0x11c
    int32_t        mID;                                     // +0x120
    int32_t        mDefinitionID;                           // +0x124
    int32_t        mGroupID;                                // +0x128
    Vector3          mPosition;                               // +0x12c
    Vector4          mOrientation;                            // +0x138
    EA::AutoRefCount<cGameplayMarker> mpGameplayMarker;     // +0x148

    void* Init();                                           // 0x00d14e50
    void* Destroy(uint8_t nFlags);                          // 0x00d14f00
    const char* Description(int32_t nFlags);                // 0x00d14460
    void  SetFromArguments(cArguments* pArguments);         // 0x00d144d0
    void  OnEndParse(bool bCommit);                         // 0x00d14650
    void  SpawnMarker(cArguments* pArguments);              // 0x00d14830

    static void* ParseTypeEnum(const char* pName);          // 0x00d14600
};
struct Vec3;
struct cPlanetModel_s00b7_ea80 {                            // SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* position);   // 0x00b7f190
};
struct cCommandGameplayMarkerTemplate : cCommandGameplayMarker {
    cSPVector3 mAlphaVector;                                // +0x14c
    cSPVector3 mBetaVector;                                 // +0x158
    float  mAlpha;                                          // +0x164
    float  mBeta;                                           // +0x168

    void* Init(const Vector3* pAlpha, const Vector3* pBeta);    // 0x00d14f70
    bool  Parse(const wchar_t** ppArguments);               // 0x00d14690
    void  UpdateMarker(cArguments* pArguments);             // 0x00d14a60

    // Puts the marker on the surface below or above position, upright.
    __forceinline void PlaceMarker(const cSPVector3& position)
    {
        mpGameplayMarker->SetPosition(SP::PlanetModel()->DirectionToSurfacePosition(position));
        {
            cSPQuaternion orientation;
            mpGameplayMarker->SetOrientation((const cSPQuaternion&)*((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&mpGameplayMarker->GetPosition()));
        }
    }
};
// ---- items of slice s00d14460 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern cTypeEntry gTypeTable[];                             // 0x015825e8
extern Vector3      gDefaultMarkerPosition;                         // 0x0169d620
extern Vector4      gDefaultMarkerOrientation;                      // 0x0169d62c

// @ 0x00d14460
const char* cCommandGameplayMarker::Description(int32_t nFlags)
{
    return ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->HelpString(kCommandName, (EA::ArgScript::tHelpType)nFlags);
}

// the camera's own vector types, built from the parser's
struct cCameraPosition : Vector3 {
    cCameraPosition(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
};
struct cCameraOrientation : Vector4 {
    cCameraOrientation(Vector4 v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    operator const cSPQuaternion&() const { return *(const cSPQuaternion*)this; }
};
// @ 0x00d144d0
void cCommandGameplayMarker::SetFromArguments(cArguments* pArguments)
{
    void** __restrict pArgs = (void**)((const EA::ArgScript::cArguments*)pArguments)->MainArguments(3);
    cCameraCtl* pCamera = (cCameraCtl*)SP::ActiveGameCamera();
    if (!pCamera)
        return;

    cCameraPosition vPosition(mpParser->v0a8(pArgs[0]));
    cCameraOrientation vOrientation(mpParser->v0ac(pArgs[1]));
    pCamera->BlendTo(&vPosition, &vOrientation, 1);

    Vector3 vLookAt;
    vLookAt = mpParser->v0a8(pArgs[2]);
    ((cTerrainCameraController_s00b1_0200*)pCamera)->FUN_00b10760(vLookAt.x, vLookAt.y, vLookAt.z);
}

// @ 0x00d14600
void* cCommandGameplayMarker::ParseTypeEnum(const char* pName)
{
    const cTypeEntry* pEntry = gTypeTable;
    while (pEntry->mpName) {
        if (ascii_stricmp(pName, pEntry->mpName) == 0)
            return pEntry->mpValue;
        ++pEntry;
    }
    return (void*)EA::Hash::FNV1_String8(pName, 0x811c9dc5, 1);
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
struct ArgSpecDtor { void FUN_00405050(); };

struct il2c_vc0_s00d14650 {
    virtual void s0();
    virtual int s1();
};
// @ 0x00d14650
void cCommandGameplayMarker::OnEndParse(bool bCommit)
{
    int t1007;
    int t1002 = (int)this;
    if (bCommit != 0) {
        int t1003 = *(int*)&mpGameplayMarker;
        ((SP::cGameNounManager*)(((int)SP::NounManager())))->RemoveNoun((SP::cGameData *)t1003);
    }
    int t1011 = *(int*)&mpGameplayMarker;
    if (t1011 != 0) {
        mpGameplayMarker.mpObject = 0;
        ((il2c_vc0_s00d14650*)t1011)->s1();
    }
}

// @ 0x00d14690
bool cCommandGameplayMarkerTemplate::Parse(const wchar_t** ppArguments)
{
    if ((uint32_t)mpGameplayMarker->mValueCount >= 0x20)
        return false;

    mArguments.SplitIntoArguments(*ppArguments);
    int nArguments = 0;
    const wchar_t** pArgs = (const wchar_t**)((const EA::ArgScript::cArguments*)&mArguments)->MainArguments(&nArguments, 2, 2);

    if (ascii_stricmp((const char*)pArgs[0], "triggerSourceFromDefinition") == 0) {
        mpParser->v094(pArgs[1]);
        return true;
    }
    if (ascii_stricmp((const char*)pArgs[0], "trigger") == 0) {
        mpParser->v09c(pArgs[1]);
        return true;
    }

    const uint32_t nType = (uint32_t)ParseTypeEnum((const char*)pArgs[0]);
    cGameplayMarker* pMarker = mpGameplayMarker;
    switch (nType) {
    case 1:
        pMarker->mValues[pMarker->mValueCount++] = mpParser->v094(pArgs[1]) ? 1 : 0;
        return true;
    case 9:
        pMarker->mValues[pMarker->mValueCount++] = (int32_t)mpParser->v09c(pArgs[1]);
        return true;
    case 10:
        pMarker->mValues[pMarker->mValueCount++] = (int32_t)mpParser->v09c(pArgs[1]);
        return true;
    case 13:
        *(float*)&pMarker->mValues[pMarker->mValueCount++] = mpParser->v098(pArgs[1]);
        return true;
    default:
        pMarker->mValues[pMarker->mValueCount++] = (int32_t)mpParser->v09c(pArgs[1]);
        return true;
    }
}

static __forceinline bool OrientationsDiffer(const Vector4& a, const Vector4& b)
{
    return a.x != b.x || a.y != b.y || a.z != b.z || a.w != b.w;
}

struct cMarkerOrientation : Quat {
    cMarkerOrientation(const Vector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    operator const cSPQuaternion&() const { return *(const cSPQuaternion*)this; }
};

static __forceinline bool PositionsDiffer(const Vector3& a, const Vector3& b)
{
    return a.x != b.x || a.y != b.y || a.z != b.z;
}

// @ 0x00d14830
void cCommandGameplayMarker::SpawnMarker(cArguments* pArguments)
{
    mpParser->v090(this, "end");

    mPosition = gDefaultMarkerPosition;
    mOrientation = gDefaultMarkerOrientation;
    mType = 0;
    mID = 0;
    mDefinitionID = 0;
    mGroupID = 0;
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->Parse((EA::ArgScript::cArguments*)pArguments, (EA::ArgScript::cIParser*)mpParser);

    SP::cGameNounManager* const pNounManager = SP::NounManager();
    SP::cGameData* const pNoun = pNounManager->CreateNoun((EA::COM::ClassId)0x036be27e);
    mpGameplayMarker = pNoun ? (cGameplayMarker*)pNoun->AsInterface((EA::COM::InterfaceId)0x036be278) : 0;
    mpGameplayMarker->mMarkerType = mType;
    mpGameplayMarker->mMarkerID = mID;
    mpGameplayMarker->mMarkerDefinitionID = mDefinitionID;
    mpGameplayMarker->mMarkerGroupID = mGroupID;

    if (PositionsDiffer(mPosition, gDefaultMarkerPosition))
        mpGameplayMarker->SetPosition((const cSPVector3&)mPosition);

    if (OrientationsDiffer(mOrientation, gDefaultMarkerOrientation)) {
        mpGameplayMarker.mpObject->SetOrientation(cMarkerOrientation(mOrientation));
    }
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

// @ 0x00d14a60
void cCommandGameplayMarkerTemplate::UpdateMarker(cArguments* pArguments)
{
    mpParser->v090(this, "end");

    mPosition = gDefaultMarkerPosition;
    mOrientation = gDefaultMarkerOrientation;
    mType = 0;
    mID = 0;
    mDefinitionID = 0;
    mGroupID = 0;
    mAlpha = 0.0f;
    mBeta = 0.0f;
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->Parse((EA::ArgScript::cArguments*)pArguments, (EA::ArgScript::cIParser*)mpParser);

    SP::cGameNounManager* const pNounManager = SP::NounManager();
    SP::cGameData* const pNoun = pNounManager->CreateNoun((EA::COM::ClassId)0x036be27e);
    mpGameplayMarker = pNoun ? (cGameplayMarker*)pNoun->AsInterface((EA::COM::InterfaceId)0x036be278) : 0;
    mpGameplayMarker->mMarkerType = mType;
    mpGameplayMarker->mMarkerID = mID;
    mpGameplayMarker->mMarkerDefinitionID = mDefinitionID;
    mpGameplayMarker->mMarkerGroupID = mGroupID;

    const float kEpsilon = 1.52587890625e-05f;
    if (mAlpha < kEpsilon && mAlpha > 0.0f && mBeta < kEpsilon && mBeta > 0.0f) {
        mpGameplayMarker->SetPosition(mAlphaVector);
        cSPQuaternion orientation;
        mpGameplayMarker->SetOrientation((const cSPQuaternion&)*((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&mAlphaVector));
        return;
    }

    // mAlpha and mBeta are offsets along the two tangents of the surface at mAlphaVector
    const cSPVector3 up = NormalizeSafe(mAlphaVector);
    const cSPVector3& beta = mBetaVector;
    const cSPVector3 tangent = beta - up * DotProduct(up, beta);
    const cSPVector3 forward = NormalizeSafe(tangent);
    const cSPVector3 side = CrossProduct(forward, up);
    PlaceMarker(mAlphaVector + mAlpha * side + mBeta * forward);
}

// @ 0x00d14e50
void* cCommandGameplayMarker::Init()
{
    ((cMetaCommandBase*)this)->cMetaCommandBase::cMetaCommandBase();
    mpVTable = g_14799b0;
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->EA::ArgScript::cArgumentSpec::cArgumentSpec(true);
    ((EA::ArgScript::cArguments*)&mArguments)->EA::ArgScript::cArguments::cArguments();
    mpGameplayMarker.mpObject = 0;
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->ConstructSpec("Creates a gameplay marker",
                            "<type:int>", &mType, "type",
                            "<id:int>", &mID, (const char*)g_13fc890,
                            "<definitionId:int>", &mDefinitionID, "definitionId",
                            "<group:int>", &mGroupID, "group id",
                            "[position:vector3]", &mPosition, "position",
                            "[orientation:vector4]", &mOrientation, "orientation",
                            0);
    return this;
}

struct il2c_vc0_s00d14f00 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_014799b0[];
struct C_0083c7c0_s00d14f00 { void FUN_0083c7c0(); };
// @ 0x00d14f00
void* cCommandGameplayMarker::Destroy(uint8_t nFlags)
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_014799b0;
    int* lq1 = (int*)((char*)t1002 + 328);
    int t1003 = *lq1;
    if (t1003 != 0) {
        ((il2c_vc0_s00d14f00*)t1003)->s1();
    }
    ((cArguments*)(t1002 + 216))->~cArguments();
    ((ArgSpecDtor*)(t1002 + 16))->FUN_00405050();
    ((C_0083c7c0_s00d14f00*)t1002)->FUN_0083c7c0();
    if ((unsigned char)((unsigned char)nFlags & 1) != 0) {
        operator delete[]((void *)t1002);
    }
    return (void*)t1002;
}

// @ 0x00d14f70
void* cCommandGameplayMarkerTemplate::Init(const Vector3* pAlpha, const Vector3* pBeta)
{
    cCommandGameplayMarker::Init();
    mpVTable = g_1479a6c;
    mAlphaVector.x = pAlpha->x;
    mAlphaVector.y = pAlpha->y;
    mAlphaVector.z = pAlpha->z;
    mBetaVector.x = pBeta->x;
    mBetaVector.y = pBeta->y;
    mBetaVector.z = pBeta->z;
    ((EA::ArgScript::cArgumentSpec*)&mArgSpec)->ConstructSpec("Creates a gameplay marker",
                            "<type:int>", &mType, "type",
                            "<id:int>", &mID, (const char*)g_13fc890,
                            "<definitionId:int>", &mDefinitionID, "definitionId",
                            "<group:int>", &mGroupID, "group id",
                            "<alpha:float>", &mAlpha, "alpha",
                            "<beta:float>", &mBeta, (const char*)g_1479aac,
                            0);
    return this;
}

// globals this file uses, with the values the game starts with
extern "C" char g_13fc890[500] = { 105, 100, 0, 0, 115, 105, 110, 99, 101, 0, 0, 0, 112, 97, 103, 101, 0, 0, 0, 0, 97, 115, 115, 101, 116, 46, 102, 117, 110, 99, 116, 105, 111, 110, 0, 0, 37, 117, 0, 0, 97, 115, 115, 101, 116, 0, 0, 0, 115, 99, 78, 97, 109, 101, 0, 0, 115, 99, 82, 101, 109, 111, 118, 101, 0, 0, 0, 0, 115, 99, 65, 100, 100, 0, 0, 0, 115, 99, 73, 100, 0, 0, 0, 0, 115, 99, 68, 101, 115, 99, 0, 0, 69, 118, 101, 110, 116, 83, 121, 115, 116, 101, 109, 0, 83, 0, 80, 0, 42, 0, 46, 0, 101, 0, 118, 0, 116, 0, 0, 0, 46, 0, 101, 0, 118, 0, 116, 0, 0, 0, 0, 0, 83, 0, 80, 0, 0, 0, 0, 0, 60, 47, 101, 118, 101, 110, 116, 115, 62, 10, 0, 0, 60, 101, 118, 101, 110, 116, 115, 62, 10, 0, 0, 0, 60, 47, 115, 116, 114, 105, 110, 103, 62, 10, 0, 0, 32, 32, 32, 32, 32, 32, 60, 115, 116, 114, 105, 110, 103, 62, 0, 0, 60, 47, 98, 111, 111, 108, 62, 10, 0, 0, 0, 0, 32, 32, 32, 32, 32, 32, 60, 98, 111, 111, 108, 62, 0, 0, 0, 0, 60, 47, 97, 114, 103, 62, 10, 0, 32, 32, 32, 32, 32, 32, 60, 97, 114, 103, 62, 0, 32, 32, 32, 60, 47, 101, 118, 101, 110, 116, 62, 10, 0, 0, 0, 0, 32, 32, 32, 60, 101, 118, 101, 110, 116, 32, 118, 101, 114, 98, 61, 34, 48, 120, 37, 48, 56, 120, 34, 32, 97, 115, 115, 101, 116, 105, 100, 61, 34, 48, 120, 37, 48, 49, 54, 73, 54, 52, 120, 34, 32, 116, 105, 109, 101, 115, 116, 97, 109, 112, 61, 34, 37, 52, 117, 45, 37, 48, 50, 117, 45, 37, 48, 50, 117, 84, 37, 48, 50, 117, 58, 37, 48, 50, 117, 58, 37, 48, 50, 117, 90, 34, 62, 10, 0, 0, 0, 0, 0, 0, 0, 0, 32, 32, 32, 60, 101, 118, 101, 110, 116, 32, 118, 101, 114, 98, 61, 34, 48, 120, 37, 48, 56, 120, 34, 32, 116, 105, 109, 101, 115, 116, 97, 109, 112, 61, 34, 37, 52, 117, 45, 37, 48, 50, 117, 45, 37, 48, 50, 117, 84, 37, 48, 50, 117, 58, 37, 48, 50, 117, 58, 37, 48, 50, 117, 90, 34, 62, 10, 0, 0, 0, 0, 0, 0, 0, -128, 0, -1, -1, 127, 127, 53, -6, -114, 60, -31, 46, 101, 66, 84, -8, 45, 64, -37, 15, 73, 64, -37, 15, -55, 63, -37, 15, 73, 63, 0, 0, 0, 52, 0, 0, -128, 127, 0, 0, 0, 0, 0, 0, -16, 127, 0, 0, 127, 67, -1, -1, 127, 127, -1, -1, -1, -1, 0, 0, 0, 63, 111, 18, -125, 58, -37, 15, 73, 64, 0, 0, 0, 52 };  // 0x013fc890
extern "C" char g_1479aac[] = "beta";  // 0x01479aac
Vector3 gDefaultMarkerPosition;  // 0x0169d620
Vector4 gDefaultMarkerOrientation;  // 0x0169d62c
