#include <string.h>
#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include <new>
#include "SP/cViewer.h"
#include "cSPVector3.h"
#include "RwRGBARealTag.h"
#include "eastl/vector_map_search.h"   // lower_bound for unsigned int: 0x00555a20
#include "SP/cIMaterialManager.h"
#include "SP/cGameNounManager.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cEmpire.h"
#include "SP/GonzagoSystems.h"
namespace SP { void* GetUFOSimulator(); }
namespace SP { class cSPCreatureAnimal; }
struct cTribeList {  // begin and end of the vector of star records
    void** mpBegin;
    void** mpEnd;
    int size() const { return mpEnd - mpBegin; }
    void* operator[](int i) const { return mpBegin[i]; }
};
struct cCivilization_s00be_f6c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();  // 0x00bef6c0
};
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { class cIMaterialManager; }
namespace SP { ::SP::cIMaterialManager* MaterialManager(); }  // 0x0067dd70

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
namespace SP { namespace cStarMap { void* Instance(); } }  // 0x01046fc0
#include "EA/AutoRefCount.h"
#include "eastl/vector.h"
#include "SP/cStarManager.h"
namespace SP { cStarManager* StarManager(); }  // 0x00b3d2a0
namespace EA { namespace Trace { class ILogReporter; } }
class cUIMissionCardPanel { public: bool ShouldShow(unsigned int slot); };  // 0x00e18c70 (_at_00e10000.cpp)
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int id);  // 0x00ba9370
};
struct cSPColorRGB_s00c3_2980 { float r, g, b; };
namespace SP { class cEmpire_s00c3_2980 {  // defined in SPGonzago/SPEmpire.cpp
public:
    cSPColorRGB_s00c3_2980 GetColor();  // 0x00c32cd0
}; }
namespace s00547e90 { struct IntVec_5481d0 {  // defined in SPBake/SPFeedXml.cpp
    void DoInsertValue(int* pos, int const& value);  // 0x005481d0
}; }
namespace eastl {
template <class T> struct less_s554f20 { bool operator()(const T& a, const T& b) const { return a < b; } };
}
struct ViewerHolder {
    void* mpUnk0;          // +0x00
    SP::cViewer* mpViewer; // +0x04
};

typedef unsigned char      u8;
typedef unsigned int       u32;
typedef signed int         i32;
#define MOPS(p) ((COps*)(p))
static inline void** vtbl(const void* p) { return *(void***)p; }
extern "C" i32   __cdecl   FUN_006dde90(int n, void** out, void* a, void* b) throw(...); // 0x006dde90
void  __cdecl   FUN_006ddee0();                        // 0x006ddee0
void  __cdecl   FUN_006ddef0(void* mesh);              // 0x006ddef0
extern "C" void  __cdecl   FUN_006dde30(int a, int b, void* mat) throw(...); // 0x006dde30
struct COps
{
    u8  FUN_00bb9c00();                    // 0x00bb9c00
    u8  FUN_00c31c50();                    // 0x00c31c50
    u8  FUN_00c31bc0();                    // 0x00c31bc0
    u8  IsSlotSet(u32 arg);             // 0x010449e0
    void FUN_00c32cd0(float* out);         // 0x00c32cd0
    void* FUN_00c308d0();                  // 0x00c308d0
    void* FUN_00bef6c0();                  // 0x00bef6c0
    float* FUN_005c65e0();                 // 0x005c65e0
};
class cEmpireLayer
{
public:
    u8    pad0[0x04];                  // +0x00
    SP::cViewer* mpViewer;             // +0x04

    void DrawEmpire(void* empire, void* mesh);
};
struct QuadVert
{
    float x, y, z;        // +0x00
    u32   color;          // +0x0c
    float uv0[2];         // +0x10
    float uv1[2];         // +0x18
    float uv2[2];         // +0x20
};

typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
extern unsigned int gSoftStateDirty;                   // 0x016f9528
extern RwRGBARealTag gColor;                           // 0x016f96a8
extern "C" cSPVector3 g_16dac14;                       // 0x016dac14  start value of the camera position and target
// ---- items of slice s00feb120 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned __int64   u64;
#define MOPS_s00fe_b120(p) ((cStarMap_s0104_4360*)(p))
void* __stdcall FUN_00b3d2a0(void* arg);               // 0x00b3d2a0
i32   __cdecl   atexit(void (*fn)(void));              // 0x011e07ef
namespace SP { struct cStarMap_s0104_4360
{
    bool FUN_00bb9c00();                  // 0x00bb9c00
    void* FUN_00bfc5f0();                  // 0x00bfc5f0
    u8  FUN_00fe4180();                    // 0x00fe4180
    bool FUN_00c31c50();                  // 0x00c31c50
    bool FUN_00c31bc0(void* other);        // 0x00c31bc0
    u8  FUN_00e18c70();                    // 0x00e18c70
    u8  FUN_00feba90();                    // 0x00feba90
    int FUN_01044bf0(struct cCivData_s0104_4360* civ);  // 0x01044bf0
    bool IsSlotSet(int arg);             // 0x010449e0
    i32  FUN_00dd5d80(u32 a, u32 b);       // 0x00dd5d80
    void FUN_00dd6d10(u32 a, u32 b);       // 0x00dd6d10
    void FUN_00695b40(void* a, void* b, void* c); // 0x00695b40
    void FUN_00bc3110();                   // 0x00bc3110
    void FUN_00bb1080();                   // 0x00bb1080
    void FUN_00e25bd0(void* begin, void* end); // 0x00e25bd0
    i32  FUN_00c317a0();                   // 0x00c317a0
    void* FUN_00c8b360();                  // 0x00c8b360
    float* FUN_005c65e0();                 // 0x005c65e0
    float FUN_00ffbfd0();                  // 0x00ffbfd0
    double FUN_009360d0();                 // 0x009360d0
    u64  FUN_00bc3190();                   // 0x00bc3190
}; } using ::SP::cStarMap_s0104_4360;
void FUN_013ca260(void);                   // 0x013ca260
void FUN_013ca240(void);                   // 0x013ca240
class cEmpireLayer_s00fe_b120
{
public:
    u8    pad0[0x04];                  // +0x00
    SP::cViewer* mpViewer;             // +0x04

    void DrawEmpire(void* empire, void* mesh);  // 0x00feb510 (cEmpireLayer::DrawEmpire)
    void DrawLayer(void* arg1, u32 layer, SP::cViewer** viewer, void* mesh);
};
struct SpaceQuery
{
    u32   a;
    u32   b;
    u32   c;
    float d;
    float e;
    float f;
    u32   g;
};
// ---- items of slice s00feb120 end

// @ 0x00feb060
void __fastcall FUN_00feb060(ViewerHolder* self)
{
    // cViewer is sizeof 0x174 (SP::cViewer), allocated from the "Simulator" pool.
    // The alignment changes nothing here. It is for DrawStarLine below: with a 16-byte aligned local anywhere in the file
    // the compiler passes no static function's argument in ebx, so star A stays on the stack as in the original. Which
    // function of the original file has the aligned local is not known.
    __declspec(align(16)) SP::cViewer* viewer = new ("Simulator", 0, 0, 0, 0) SP::cViewer();
    self->mpViewer = viewer;
    viewer->Init(false);
}

// @ 0x00feb0b0
bool __stdcall FUN_00feb0b0(uint32_t empireID)
{
    SP::GetPlayerEmpireID();
    if (((SP::cStarMap_s0104_4360*)SP::cStarMap::Instance())->IsSlotSet(1))
        return true;
    if (((SP::cStarMap_s0104_4360*)SP::cStarMap::Instance())->IsSlotSet(0)) {
        if (empireID == (uint32_t)(size_t)SP::GetPlayerEmpire())
            return true;
    }
    return false;
}

// @ 0x00feb0f0
void __fastcall FUN_00feb0f0(ViewerHolder* self)
{
    if (self->mpViewer) {
        self->mpViewer->Shutdown();
        SP::cViewer* viewer = self->mpViewer;
        if (viewer) {
            viewer->~cViewer();
            operator delete[](viewer);
        }
    }
}

// ---- the ribbon between two stars
struct TexCoord {
    float u, v;
    TexCoord(float pu, float pv) : u(pu), v(pv) {}
};
struct LineVertex {
    cSPVector3 position;  // +0x00
    u32        color;     // +0x0c
    TexCoord   uv0;       // +0x10
    TexCoord   uv1;       // +0x18
    TexCoord   uv2;       // +0x20
};
inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 CrossProduct(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
inline float LengthSquared(const cSPVector3& v) { return v.z * v.z + (v.y * v.y) + v.x * v.x; }
inline float Magnitude(const cSPVector3& v) { return sqrtf(LengthSquared(v)); }
inline void ScaleInPlace(cSPVector3& v, float scale) { v.x *= scale; v.y *= scale; v.z *= scale; }
inline float BiasedLengthSquared(const cSPVector3& v) { return v.z * v.z + (v.x * v.x) + v.y * v.y + 1e-8f; }
inline cSPVector3 UnitVector(const cSPVector3 v)
{
    cSPVector3 r(v);
    ScaleInPlace(r, 1.0f / sqrtf(BiasedLengthSquared(v)));
    return r;
}
inline void SetPosition(LineVertex& vertex, const cSPVector3& p)
{
    vertex.position.x = p.x;
    vertex.position.y = p.y;
    vertex.position.z = p.z;
}
// Scales the half width in place and returns the corner next to a star position.
inline cSPVector3 ScaleAndOffset(const cSPVector3& position, cSPVector3& offset, float scale)
{
    cSPVector3 r;
    offset.x *= scale;
    r.x = position.x + offset.x;
    offset.y *= scale;
    r.y = position.y + offset.y;
    offset.z *= scale;
    r.z = position.z + offset.z;
    return r;
}
static inline u8 IsOnStarMap(void* star)
{
    return (u8)MOPS_s00fe_b120(SP::cStarMap::Instance())->FUN_01044bf0((SP::cCivData_s0104_4360*)star);
}
// True when the star is known, explored, or the map shows everything.
static inline bool IsStarVisible(void* star, bool known)
{
    return known || MOPS_s00fe_b120(star)->FUN_00bb9c00() || *(bool*)SP::cStarMap::Instance();
}

// @ 0x00feb120
// Draws the ribbon from star A to star B, facing the camera direction.
static void DrawStarLine(void* mesh, void* starA, void* starB, const cSPVector3& direction, float t, bool known)
{
    const cSPVector3& a = *(const cSPVector3*)MOPS_s00fe_b120(starA)->FUN_005c65e0();
    const cSPVector3& b = *(const cSPVector3*)MOPS_s00fe_b120(starB)->FUN_005c65e0();
    const float length = Magnitude(Difference(b, a));
    const u8 alphaA = IsOnStarMap(starA) && IsStarVisible(starA, known) ? 0xff : 0;
    const u8 alphaB = IsOnStarMap(starB) && IsStarVisible(starB, known) ? 0xff : 0;
    if (alphaA || alphaB) {
        LineVertex* buffer;
        u32 stride;
        if (FUN_006dde90(4, (void**)&buffer, &stride, mesh)) {
            LineVertex* const v = buffer;
            const cSPVector3 delta = Difference(b, a);
            const cSPVector3 unit = UnitVector(delta);
            const cSPVector3 along(unit);
            cSPVector3 offset = CrossProduct(direction, along);
            SetPosition(v[0], ScaleAndOffset(a, offset, 0.3f));
            SetPosition(v[1], Sum(b, offset));
            SetPosition(v[2], Difference(b, offset));
            SetPosition(v[3], Difference(a, offset));

            const u32 colorA = ((u32)alphaA << 24) | 0xffffff;
            const u32 colorB = ((u32)alphaB << 24) | 0xffffff;
            v[0].color = colorA;
            v[1].color = colorB;
            v[2].color = colorB;
            v[3].color = colorA;

            v[0].uv0 = TexCoord(0.0f, 0.0f);
            v[1].uv0 = TexCoord(1.0f, 0.0f);
            v[2].uv0 = TexCoord(1.0f, 1.0f);
            v[3].uv0 = TexCoord(0.0f, 1.0f);

            v[0].uv1 = TexCoord(t, length);
            v[1].uv1 = TexCoord(t, length);
            v[2].uv1 = TexCoord(t, length);
            v[3].uv1 = TexCoord(t, length);

            v[0].uv2 = TexCoord(0.0f, 0.0f);
            v[1].uv2 = TexCoord(0.0f, 0.0f);
            v[2].uv2 = TexCoord(0.0f, 0.0f);
            v[3].uv2 = TexCoord(0.0f, 0.0f);
        }
        FUN_006ddee0();
    }
}

inline RwRGBARealTag MakeColor(float red, float green, float blue, float alpha)
{
    RwRGBARealTag color;
    color.red = red;
    color.green = green;
    color.blue = blue;
    color.alpha = alpha;
    return color;
}
inline void SetImmediateColor(const RwRGBARealTag& color)
{
    gSoftStateDirty |= 0x10;
    gColor = color;
}
inline float LengthSquaredBiased(const Vector3f& v) { return v.x * v.x + (v.y * v.y) + v.z * v.z + 1e-8f; }
inline Vector3f Scaled(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline cSPVector3 Normalized(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(LengthSquaredBiased(v));
    return Scaled(v, inverse);
}

// @ 0x00feb510
// Draws a line for every star of the empire that has a partner in the second list.
void cEmpireLayer_s00fe_b120::DrawEmpire(void* empire, void* mesh)
{
    const cTribeList* stars = (const cTribeList*)&((SP::cEmpire*)empire)->GetStars();
    const cTribeList* others = ((cCivilization_s00be_f6c0*)empire)->GetTribes();
    const int count = stars->size();
    bool drew = false;

    if (MOPS_s00fe_b120(empire)->FUN_00c31c50())
        return;

    cSPVector3 position;
    cSPVector3 target;
    position.x = g_16dac14.x;
    position.y = g_16dac14.y;
    position.z = g_16dac14.z;
    target.x = g_16dac14.x;
    target.y = g_16dac14.y;
    target.z = g_16dac14.z;
    if (mpViewer != 0)
        mpViewer->GetCameraLocationInfo(&position, &target, 0, 0);
    const cSPVector3 direction = Normalized(target);

    const bool known = MOPS_s00fe_b120(SP::GetPlayerEmpire())->FUN_00c31bc0(empire);
    void* material = SP::MaterialManager()->GetMaterial(0x71f30f82);

    for (i32 i = 0; i < count; i++)
    {
        void* a = (*stars)[i];
        void* b = (*others)[i];
        if (a == 0 || b == 0 || a == b)
            continue;

        if (MOPS_s00fe_b120(a)->FUN_00bb9c00() || MOPS_s00fe_b120(b)->FUN_00bb9c00() ||
            *(bool*)SP::cStarMap::Instance() || known)
        {
            if (!drew)
            {
                const cSPColorRGB_s00c3_2980 color = ((SP::cEmpire_s00c3_2980*)empire)->GetColor();
                drew = true;
                SetImmediateColor(MakeColor(color.r, color.g, color.b, 1.0f));
                FUN_006dde30(3, 10, material);
            }
            DrawStarLine(mesh, a, b, direction, (float)i / (float)count, known);
        }
    }

    if (drew)
        FUN_006ddef0(mesh);
}

// eastl::vector / vector_set as this file's function statics need them: zeroed by the constructor.
typedef eastl::vector<EA::AutoRefCount<SP::cStarRecord>, eastl::sp_vector_allocator> StarRecordVector;
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> LogReporterRefs;
struct StarRecordList : public StarRecordVector {
    StarRecordList() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    // the erase(first, last) of every vector of counted references is one function (0x00e25bd0)
    void clear() { LogReporterRefs& refs = (LogReporterRefs&)*this; refs.erase(refs.mpBegin, refs.mpEnd); }
};
struct EmpireIDSet {
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;
    u32  mAllocatorSlot[2];
    eastl::less_s554f20<u32> mCompare;

    EmpireIDSet() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~EmpireIDSet() { if (mpBegin) operator delete[](mpBegin); }
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    const u32& operator[](u32 i) const { return mpBegin[i]; }
    u32* erase(u32* first, u32* last)
    {
        memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    __forceinline void insert(u32* position, const u32& value)
    {
        if (position == mpEnd && mpEnd != mpCapacity)
            ::new (mpEnd++) u32(value);
        else
            ((s00547e90::IntVec_5481d0*)this)->DoInsertValue((int*)position, (int&)value);
    }
    __forceinline void insert(const u32& value)
    {
        u32* const lower = eastl::lower_bound(mpBegin, mpEnd, value, mCompare);
        if (lower == mpEnd || mCompare(value, *lower))
            insert(lower, value);
    }
};

// @ 0x00feb770
// Draws the lines of every empire that owns a star within the UFO's range.
void cEmpireLayer_s00fe_b120::DrawLayer(void* arg1, u32 layer, SP::cViewer** viewer, void* mesh)
{
    if (layer != 0x17)
        return;

    mpViewer->Copy(*viewer, false, false);
    if (mpViewer->BeginUpdate()) {
        static StarRecordList sStars;
        SP::cStarManager::tStarSearchCriteria criteria;
        criteria.acceptableStarTypes = 0x1fff;
        criteria.miscFilters = 0;
        criteria.numJumps = 0;
        criteria.acceptableSolarTech = 1 << 5;
        criteria.minRadius = 0.0f;
        criteria.maxRadius = MOPS_s00fe_b120(SP::GetUFOSimulator())->FUN_00ffbfd0();
        sStars.clear();
        SP::StarManager()->GetStarRecords(
            *(const cSPVector3*)MOPS_s00fe_b120((void*)SP::GetActiveStarID())->FUN_00c8b360(), criteria, sStars);

        static EmpireIDSet sEmpireIDs;
        sEmpireIDs.clear();
        const u32 starCount = sStars.size();
        for (u32 i = 0; i < starCount; ++i)
            sEmpireIDs.insert((u32)((SP::cGameNounManager*)sStars[i].mpObject)->GetAvatar());   // the star's empire ID

        const u32 empireCount = sEmpireIDs.size();
        for (u32 i = 0; i < empireCount; ++i) {
            const u32& empireID = sEmpireIDs[i];
            const int empire = ((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID);
            if (FUN_00feb0b0(empire) && !((cUIMissionCardPanel*)SP::MissionUI())->ShouldShow(0))
                DrawEmpire((void*)empire, mesh);
        }
        mpViewer->EndUpdate();
    }
}
