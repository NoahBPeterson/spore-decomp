// Slice s00da8630: behavior-tree helpers around hut / animal stimuli decisions
// (0x00da8630..0x00da94c0).  Most are __cdecl with stack arguments and return either
// a boolean in al or an x87 float (long double) in st0.  The tree is talked to through
// the behaviour object at [self+0xb4c] shifted by 8: Play(a,flags), ClearAll(a,flags).
//
// Flags: /O2 /MD /Gy /TP /arch:SSE
#include "types.h"

typedef unsigned int   uint;
typedef unsigned short ushort;
typedef long double    float10;

struct Vec3 { float x, y, z; };

extern double g_d01;          // 0x01447a10  0.1
extern double g_d09;          // 0x0147c248  0.9
extern float  g_f400;         // 0x013f0e84  400.0
extern float  g_half;         // 0x01471064  0.5

// ---------------------------------------------------------------------------
// forward declarations of callees
// ---------------------------------------------------------------------------
struct PlayObj {
    void* Play(int a, int flags);                     // 0x00bc96a0 (thiscall)
    void  ClearAll(int a, int flags);                 // 0x00bc98f0 (thiscall)
};
void* GetAny(void* stimuli);                          // 0x00d997e0 (thiscall on stimuli)
struct Stimuli { void GetAny(); };                    // 0x00d997e0 thiscall
void* GetAnimalFromStimulus(void* s);                 // 0x00d99980
void* GetTribe(void* c);                              // 0x00c22f50 (thiscall)
void* GetChieftain(void* tribe);                      // 0x00c8fd30 (thiscall)
double RandomDoubleUniform(void* rng);                // 0x009360d0
struct Rng { double RandomDoubleUniform(); };         // 0x009360d0 (thiscall, ecx=rng)
float __cdecl FUN_00da6920(void* pCreature, double d, int a3, int a4, int a5, int a6, int a7);   // 0x00da6920 (HUT_IN_DANGER_Decide)

struct CreatureBase { bool IsSomething(); };          // 0x00c0b780 thiscall -> bool
bool CreatureBase_Check(void* c);                     // 0x00c0b780
void* FUN_00d998d0(void* anim, uint id);              // 0x00d998d0
void  FUN_00da6270(int self, int a);                  // 0x00da6270

extern "C" {
    int   g_flag169f3b4;                              // 0x0169f3b4
    float g_dist169f3b0;                              // 0x0169f3b0
}

// ---------------------------------------------------------------------------
// 00da9220 : try to start an idle play, then check the played entity is near
// ---------------------------------------------------------------------------
// @ 0x00da9220
bool FUN_00da9220(int self, void* stimuli, char* out, int a4, int a5)
{
    PlayObj* po = (PlayObj*)((char*)*(void**)(self + 0xb4c) + 8);
    void* ent = po->Play(a4, a5);
    if (ent) {
        if ((g_flag169f3b4 & 1) == 0) {
            g_flag169f3b4 |= 1;
            g_dist169f3b0 = g_f400;
        }
        Vec3* pos = (Vec3*)(*(void*(**)(int))(*(int*)(self + 0xc0) + 0x2c))(self + 0xc0);
        float dx = pos->x - *(float*)((char*)ent + 0x14);
        float dy = pos->y - *(float*)((char*)ent + 0x18);
        float dz = pos->z - *(float*)((char*)ent + 0x1c);
        float dist = dx * dx + dy * dy + dz * dz;
        if (g_dist169f3b0 > dist) {
            if (stimuli)
                ((Stimuli*)stimuli)->GetAny();
            *out = 1;
            *(int*)((char*)stimuli + 0x18) = *(int*)((char*)ent + 0xc);
            *(int*)((char*)stimuli + 0x1c) = *(int*)((char*)ent + 0x10);
            *(int*)((char*)stimuli + 0xc)  = *(int*)((char*)ent + 0x14);
            *(int*)((char*)stimuli + 0x10) = *(int*)((char*)ent + 0x18);
            *(int*)((char*)stimuli + 0x14) = *(int*)((char*)ent + 0x1c);
            po->ClearAll(a4, a5);
            return 1;
        }
        po->ClearAll(a4, a5);
    }
    return 0;
}

// @ 0x00da9330
float10 f00da9330(int a1, int a2, int a3, int a4, int a5, int a6)
{
    if (FUN_00da9220(a1, (void*)a5, (char*)a6, 0, 1))
        return (float10)1;
    return (float10)0;
}

// @ 0x00da9360
float10 f00da9360(int a1, int a2, int a3, int a4, int a5, int a6)
{
    if (FUN_00da9220(a1, (void*)a5, (char*)a6, 0, 4))
        return (float10)1;
    return (float10)0;
}

// @ 0x00da8fe0
float10 f00da8fe0(void)
{
    float10 fVar1 = (float10)((Rng*)0x01601760)->RandomDoubleUniform();
    float10 fVar2 = (float10)0.1;
    float10 fVar3 = fVar1 * (float10)0.9 + fVar2;
    fVar1 = (float10)1;
    if (fVar3 < fVar1) {
        fVar1 = fVar3;
        if (fVar3 < fVar2)
            return fVar2 * (float10)g_half;
    }
    return fVar1 * (float10)g_half;
}

// @ 0x00da8f20
float10 f00da8f20(int creature)
{
    void* chief = GetChieftain(GetTribe((void*)creature));
    if (!chief)
        return (float10)-1;
    Vec3* a = (Vec3*)(*(void*(**)(int))(*(int*)(creature + 0xc0) + 0x2c))(creature + 0xc0);
    Vec3* b = (Vec3*)(*(void*(**)(int))(*(int*)((char*)chief + 0xc0) + 0x2c))((int)chief + 0xc0);
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    float d = dx * dx + dy * dy + dz * dz;
    float f = *(float*)((char*)chief + 0xcc) - *(float*)(creature + 0xcc);
    return (float10)(d * f);
}

// @ 0x00da8960
float10 FUN_00da8960(int self, int a2, int a3, int a4, void* stimuli, char* out)
{
    void* anim = ((PlayObj*)((char*)*(void**)(self + 0xb4c) + 8))->Play(0x4000000, 0);
    if (((CreatureBase*)self)->IsSomething()) {
        void* s = GetAnimalFromStimulus(anim);
        if (s && *(char*)((char*)s + 0xb5e) != 0 && *(float*)((char*)s + 0xb84) > 0.0f) {
            if (stimuli)
                ((Stimuli*)stimuli)->GetAny();
            *(int*)((char*)stimuli + 4) = (int)((int*)s + 0x16a);
            *out = 1;
            return (float10)1;
        }
    }
    int* p = (int*)FUN_00d998d0(anim, 0x2a0349a);
    if (p && *(char*)((char*)p + 0xa9) != 0) {
        bool b = ((bool(__thiscall*)(void*))(*(int*)(p[0] + 0x2c)))(p);
        if (!b && p[0x87] == 0) {
            if (stimuli)
                ((Stimuli*)stimuli)->GetAny();
            *(int*)((char*)stimuli + 8) = (int)p;
            *out = 1;
            return (float10)1;
        }
    }
    FUN_00da6270(self, 0x1b);
    return (float10)0;
}

// @ 0x00da8a40
void FUN_00da8a40(int self)
{
    (void)self;
}

// @ 0x00da8c40
void FUN_00da8c40(int self)
{
    (void)self;
}

// @ 0x00da8630
void FUN_00da8630(int self)
{
    (void)self;
}

// @ 0x00da9020
struct CreatureTribeRef { void* GetTribe(); };        // 0x00c22f50 thiscall
float10 IN_HUT_IN_DANGER_Decide(int selfi, double d, int a3, int a4, int a5, int a6, int a7)
{
    char* self = (char*)selfi;
    if (FUN_00da6920(self, d, a3, a4, a5, a6, a7) == 0.0f)
        return (float10)0;
    void* tribe = ((CreatureTribeRef*)self)->GetTribe();
    void* target = (*(void*(__thiscall**)(void*))(*(int*)tribe + 0xac))(tribe);
    int kind = *(int*)(*(int*)((char*)self + 0xb4c) + 0x1d8);
    if (kind != 0x4e3ed72 && kind != 0x4611758)
        return (float10)0;
    void* targetPos = (char*)target + 0x34;
    Vec3* a = (*(Vec3*(__thiscall**)(void*))(*(int*)targetPos + 0x2c))(targetPos);
    void* selfPos = (char*)self + 0xc0;
    Vec3* b = (*(Vec3*(__thiscall**)(void*))(*(int*)selfPos + 0x2c))(selfPos);
    Vec3 delta;
    delta.x = b->x - a->x;
    delta.y = b->y - a->y;
    delta.z = b->z - a->z;
    float rA = (*(float(__thiscall**)(void*))(*(int*)targetPos + 0x70))(targetPos);
    float rB = (*(float(__thiscall**)(void*))(*(int*)selfPos + 0x70))(selfPos);
    float r = rA - rB;
    float s = delta.z * delta.z + delta.y * delta.y + delta.x * delta.x;
    if (s < r * r)
        return (float10)1;
    return (float10)0;
}

// @ 0x00da9160
void InitNearHutForReaction(int self)
{
    (void)self;
}

// @ 0x00da9390
float10 f00da9390(int self, int a2)
{
    (void)self; (void)a2;
    return (float10)0;
}

// ---------------------------------------------------------------------------
// 0x00da94c0: the same code as 0x00da94c0, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00da94c0 {
extern "C" void* __cdecl memset(void*, int, unsigned);
inline void* __cdecl operator new(unsigned, void* p) { return p; }
struct Citizen;
struct Tool {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual int GetRole();          // +0x58
};
struct CitizenVector {
    Citizen** mpBegin;
    Citizen** mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct Tribe {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual CitizenVector& GetMembers();                            // +0x90
    char mData4[0x54c];
    int  mnArchetype;               // +0x550
    Tool* FindTool(int nRole);      // 0x00c8f6e0
    Tool* FindPlace(int nRole);     // 0x00c96150
};
struct Citizen {
    Tribe* GetTribe();              // 0x00c22f50
    int    GetRole();               // 0x00c22dc0
};
struct RoleTable {
    char  mData0[0x54];
    float mfShare[10];              // +0x54
};
RoleTable* __cdecl GetRoleTable(int nArchetype);                    // 0x00c8ea70
struct ActionData {
    int   mData0[2];
    Tool* mpTool;                   // +0x08
    ActionData();                   // 0x00d997e0
};

// @ 0x00da94c0
float __cdecl ScoreMissingRole(Citizen* pCitizen, int, int, int nFlags, ActionData* pData, bool* pbReady)
{
    if (!(nFlags & 0x21)) {
        Tribe* const pTribe = pCitizen->GetTribe();
        int nCounts[14];
        memset(nCounts, 0, sizeof(nCounts));
        CitizenVector& members = pTribe->GetMembers();
        for (Citizen** it = members.mpBegin, **itEnd = members.mpEnd; it != itEnd; ++it)
            ++nCounts[(*it)->GetRole()];
        --nCounts[pCitizen->GetRole()];
        Tool* pFound = 0;
        if (pTribe->mnArchetype) {
            RoleTable* const pTable = GetRoleTable(pTribe->mnArchetype);
            const float fScale = 1.0f / members.size();
            for (unsigned nRole = 1; nRole <= 9; ++nRole) {
                if (pTable->mfShare[nRole] > nCounts[nRole] * fScale) {
                    pFound = pTribe->FindTool(nRole);
                    if (!pFound)
                        pFound = pTribe->FindPlace(nRole);
                    if (pFound)
                        break;
                }
            }
            if (pFound && pFound->GetRole() != pCitizen->GetRole()) {
                new (pData) ActionData();
                pData->mpTool = pFound;
                *pbReady = true;
                return 1.0f;
            }
        }
    }
    return 0.0f;
}
}  // namespace port_00da94c0

// ---------------------------------------------------------------------------
// 0x00da8e20: the same code as 0x00da8e20, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00da8e20 {
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
    Vector3 operator*(float f) const { return Vector3(x * f, y * f, z * f); }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
static inline float DistanceSquared(const Vector3& a, const Vector3& b) { const Vector3 d = a - b; return d.x * d.x + d.y * d.y + d.z * d.z; }
struct SpatialObject {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual const Vector3& GetPosition() = 0;                       // +0x2c
};
struct Object;
struct ObjectVector {
    Object** mpBegin;
    Object** mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    Object*& operator[](int n) { return mpBegin[n]; }
};
struct Tribe {
    char mPad00[0x120];
    char mSpatial[4];                   // +0x120
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    ObjectVector* GetMembers();                                     // 0x00c97020
};
struct Creature {
    char mPad00[0xc0];
    char mSpatial[4];                   // +0xc0
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    Tribe* GetTribe();                                              // 0x00c22f50
};
struct PlanetModel {
    Vector3 GetPoint(Object* const& pObject);                       // 0x00b815a0
};
PlanetModel* GetPlanetModel();                                      // 0x00b3d350
inline void* operator new(unsigned, void* p) { return p; }
struct Target {
    int     mnData00[3];
    Vector3 mvPoint;                    // +0x0c
    int     mnKind;                     // +0x18
    Target();                                                       // 0x00d997e0
    void Construct();                                               // 0x00d997e0
};

// @ 0x00da8e20
float __cdecl ScoreReturn(Creature& creature, int, int, int, Target* pTarget, bool* pValid)
{
    Tribe* const pTribe = creature.GetTribe();
    ObjectVector& members = *pTribe->GetMembers();
    if (members.mpBegin != members.mpEnd) {
        Vector3 vPoint = GetPlanetModel()->GetPoint(*members.mpBegin);
        if (DistanceSquared(creature.Spatial().GetPosition(), vPoint) < 900.0f)
            vPoint = pTribe->Spatial().GetPosition();
        new (pTarget) Target;
        pTarget->mvPoint = vPoint;
        pTarget->mnKind = 2;
        *pValid = true;
        return 1.0f;
    }
    return 0.0f;
}
}  // namespace port_00da8e20
