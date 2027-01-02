// Slice s00e6bf30 (batch gold1) — SP cell/poison-effect update + UI input helpers.
// Module "Spore" (VS2008 SP1). /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast.
// All functions here are free (__cdecl) functions.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include "types.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cObjectPool.h"
#include "SPEngine/RefPtr.h"
#include "cSPTransform.h"

// vtable slot fetch: obj is an object whose first dword is the vtable pointer.
static inline void* VFN(void* obj, int off) { return *(void**)(*(unsigned int*)obj + off); }

extern "C" {
    extern unsigned int DAT_016b3c28, DAT_016b3c2c, DAT_016b3c30;
    extern unsigned int DAT_016b3dac, DAT_016b3db0, DAT_016b3db4, DAT_016b3db8;
    extern unsigned int DAT_016b3dbc, DAT_016b3dc0, DAT_016b3dc4, DAT_016b3dc8, DAT_016b3dcc;
    extern unsigned int DAT_016b44c8, DAT_016b44a0, DAT_016b44a4, DAT_016b44a8, DAT_016b44ac;
    extern unsigned int DAT_016b44b0, DAT_016b44b4, DAT_016b44b8, DAT_016b44bc, DAT_016b44c0, DAT_016b44c4;
    extern unsigned int DAT_016b4498, DAT_016b449c;
    extern unsigned int DAT_016b3c0c;                // cLocalInputState* base (as int)
    extern unsigned int g_CellGame;                  // 0x016b3c04 base of SP::gspCellGame
    extern unsigned int g_CellGfx;                   // 0x016b3c08 base of SP::gspCellGfx
    extern double g_RandomState;               // 0x01601760 EA::Random singleton
}

extern "C" {
    int   FUN_00e679e0(unsigned int, unsigned int, unsigned int);
    void  FUN_00628450(unsigned int, unsigned int, unsigned int, void*);   // 0x00628450 CreateEffectSafe
    char  FUN_00e5afc0(unsigned int);
    void  FUN_00e68000(unsigned int, unsigned int, void*);
    void  FUN_00e63480(unsigned int, unsigned int, void*);   // 0x00e63480 SP::sPartIntersectTarget
    void  FUN_00e65a00(unsigned int);
    int   FUN_00b72210(unsigned int);
    int __fastcall FUN_00e4ee60(int, int);      // 0x00e4ee60 SP::sGetSourceLevel (level in edx)
    int   FUN_00e4ce40(void*);
    void  FUN_00743b50();
    void  FUN_00e82130();
    int   FUN_00e87200(unsigned int, void*, void*, void*, unsigned int, float);   // 0x00e87200 collectSphere
    char  FUN_00e62120(void*, unsigned int);
    char  FUN_00e6b500(void*);
    unsigned int SP_App();
    extern float g_14851e8;   // 0x014851e8
    void  FUN_00e643e0(unsigned int);
    bool  FUN_00e85190();
    unsigned int FUN_00e510f0(bool);
    void  FUN_00e82a10(unsigned int);
    void  FUN_00e50d50(float);
    void  SP_sUpdateZoomButtons(float);
    void  FUN_00e67be0(float);
    void  FUN_00e52d80(float);
    void  FUN_00e62500(float);
    void  FUN_00e58730(float);
    float FUN_00e5bfa0();
    void  FUN_00e5c1a0();
    void* FUN_00b3d400();
    void* FUN_0067cae0();
    int   FUN_00932e80(const char*, unsigned int, int);   // 0x00932e80 FNV1_String8 (hash of a name)
    void  FUN_007c4900(void*, void*);
}
struct ObjRef { int a, b, c; };                       // 12-byte model key, passed by value
double FUN_00e696a0(int def, ObjRef key);             // 0x00e696a0
double FUN_00e69740(int def, ObjRef key);             // 0x00e69740
// The vector-grow helper at 0x004558a0 is a thiscall member: ecx is the vector,
// the stack args are (insertion slot, const value&).  Original mangled name:
// ?DoInsertValue@?$SimpleVector@I@SP@@QAEXPAIABI@Z.
struct eastl_vector_uint
{
    void DoInsertValue(unsigned int* slot, const unsigned int& value);   // 0x004558a0
};

// The random helper at 0x009360d0 is a thiscall member: the original sets ecx to the
// EA::Random singleton (mov ecx, 0x1601760) before calling it.
class RandomLinearCongruential { public: double RandomDoubleUniform(); };   // 0x009360d0

// Cell-game grid lookup at 0x00b721d0: thiscall (this = gspCellGame + 0x1c), one stack key.
struct SP_cCellGameGrid
{
    int FUN_00b721d0(unsigned int key);   // 0x00b721d0
    struct cCellObject* FUN_00b72210(int handle);   // 0x00b72210
};

// The 0x38-byte transform copy at 0x0040ce80 (cXfCopy / cSwarmCopy): ecx is the
// destination, the stack arg is the source.  Layout:
//   +0x00 u16  +0x02 i16  +0x04 f32  +0x08 f32  +0x0c f32  +0x10 f32
//   +0x14 3x3 matrix (9 floats)
struct SP_cXfCopy
{
    unsigned short f00;
    short          f02;
    float          f04;
    float          f08;
    float          f0c;
    float          f10;
    float          mat[9];
    void copyFrom(const void* src);   // 0x0040ce80
};

// @ 0x00e6bf30
void SP_sUpdatePoisonReleaseEffect(unsigned int param_1, int* param_2, unsigned int param_3,
                                   unsigned int* param_4, unsigned int param_5, int param_6,
                                   char param_7, char param_8, char param_9)
{
    unsigned int uVar5 = 0;
    if (param_7 != 0)
    {
        int local_6c = FUN_00e679e0(param_4[0], param_4[1], param_4[2]);
        int local_78 = 0;
        if (0 < *(int*)(local_6c + 0x1274))
        {
            unsigned int* local_7c = (unsigned int*)(local_6c + 0x1278);
            do
            {
                unsigned int local_70 = *local_7c;
                int* local_80 = (int*)0;
                if (uVar5 < (unsigned int)((param_2[1] - *param_2) >> 2))
                {
                    int* piVar2 = *(int**)(*param_2 + uVar5 * 4);
                    if (piVar2 != 0)
                    {
                        ((void(__thiscall*)(void*))VFN(piVar2, 0))(piVar2);
                        local_80 = piVar2;
                    }
                }
                else
                {
                    if (param_8 != 0)
                        FUN_00628450(param_1, 0x54c94a74u, 0, &local_80);
                    int* piVar2 = local_80;
                    if (param_9 == 0)
                    {
                        if (local_80 != 0)
                        {
                            local_80 = 0;
                            ((void(__thiscall*)(void*))VFN(piVar2, 4))(piVar2);
                        }
                        FUN_00628450(param_1, 0x9cfd5e8au, 0, &local_80);
                        char cVar4 = FUN_00e5afc0(param_3);
                        if (cVar4 != 0)
                            ((void(__thiscall*)(void*, int, const char*, int))VFN(local_80, 0x44))
                                (local_80, 4, "333?333@cell_ending", 1);
                    }
                    else if (param_6 == 1)
                    {
                        if (local_80 != 0) { local_80 = 0; ((void(__thiscall*)(void*))VFN(piVar2, 4))(piVar2); }
                        FUN_00628450(param_1, 0xf8eb2d4du, 0, &local_80);
                    }
                    else if (param_6 == 2)
                    {
                        if (local_80 != 0) { local_80 = 0; ((void(__thiscall*)(void*))VFN(piVar2, 4))(piVar2); }
                        FUN_00628450(param_1, 0x71877630u, 0, &local_80);
                    }
                    else if (param_6 == 3)
                    {
                        if (local_80 != 0) { local_80 = 0; ((void(__thiscall*)(void*))VFN(piVar2, 4))(piVar2); }
                        FUN_00628450(param_1, 0xa3572f53u, 0, &local_80);
                    }
                    ((void(__thiscall*)(void*, int))VFN(local_80, 8))(local_80, 1);
                    ((void(__thiscall*)(void*))VFN((void*)param_4, 0))((void*)param_4);
                    unsigned int* puVar1 = (unsigned int*)param_2[1];
                    if (puVar1 < (unsigned int*)param_2[2])
                    {
                        param_2[1] = (int)(puVar1 + 1);
                        if (puVar1 != 0) *puVar1 = (unsigned int)local_80;
                    }
                    else
                    {
                        ((eastl_vector_uint*)param_2)->DoInsertValue(puVar1, *(const unsigned int*)&local_80);
                    }
                }

                unsigned char target[0x40];
                *(unsigned int*)(target + 0x04) = DAT_016b3c28;
                *(unsigned int*)(target + 0x08) = DAT_016b3c2c;
                *(float*)(target + 0x0c) = *(float*)&DAT_016b3c30;
                *(unsigned int*)(target + 0x10) = 0x3f800000u;
                *(unsigned int*)(target + 0x14) = DAT_016b3dac;
                *(unsigned int*)(target + 0x18) = DAT_016b3db0;
                *(unsigned int*)(target + 0x1c) = DAT_016b3db4;
                *(unsigned int*)(target + 0x20) = DAT_016b3db8;
                *(unsigned int*)(target + 0x24) = DAT_016b3dbc;
                *(unsigned int*)(target + 0x28) = DAT_016b3dc0;
                *(unsigned int*)(target + 0x2c) = DAT_016b3dc4;
                *(unsigned int*)(target + 0x30) = DAT_016b3dc8;
                *(unsigned int*)(target + 0x34) = DAT_016b3dcc;
                *(unsigned short*)(target + 0x00) = 0;
                *(unsigned short*)(target + 0x02) = 0;

                FUN_00e68000(param_3, local_70, target);
                *(unsigned int*)(target + 0x24) = *(unsigned int*)(target + 0x04);
                float fVar3 = (float)(int)uVar5;
                *(unsigned int*)(target + 0x28) = *(unsigned int*)(target + 0x08);
                if ((int)uVar5 < 0) fVar3 = fVar3 + 4.2949673e+09f;
                *(short*)(target + 0x02) = *(short*)(target + 0x02) + 1;
                *(float*)(target + 0x0c) = fVar3 * 0.1f + *(float*)(target + 0x0c);
                *(unsigned short*)(target + 0x00) = *(unsigned short*)(target + 0x00) | 4;
                local_70 = uVar5;
                FUN_00e63480((unsigned int)local_80, param_5, target);
                uVar5 = uVar5 + 1;
                if (local_80 != 0)
                    ((void(__thiscall*)(void*))VFN(local_80, 4))(local_80);
                local_7c = local_7c + 1;
                local_78 = local_78 + 1;
            } while (local_78 < *(int*)(local_6c + 0x1274));
        }
    }
    int iVar6 = (param_2[1] - *param_2) >> 2;
    while (iVar6 = iVar6 - 1, (int)uVar5 <= iVar6)
    {
        FUN_00e65a00(*param_2 + iVar6 * 4);
        param_2[1] = param_2[1] - 4;
    }
}

namespace rw { namespace math { namespace fpu {
// 0x0041cb40, defined in SPGonzago/SPBlobShadow.cpp: only writes this matrix, which retail's callers rely on.
template <> inline Matrix33Template<float, 0>& Matrix33Template<float, 0>::Assign(const Matrix33Template<float, 0>& m)
{
    xAxis = Vector3Template<float, 0>(m.xAxis);
    yAxis = Vector3Template<float, 0>(m.yAxis);
    zAxis = Vector3Template<float, 0>(m.zAxis);
    return *this;
}
} } }
// Retail's copies of these dev-only members; the copy constructor is also at 0x0040ce80.
inline EA::Swarm::cTransform::cTransform() {}
inline EA::Swarm::cTransform::cTransform(const EA::Swarm::cTransform& other)
    : mFlags(other.mFlags), mModificationCount(other.mModificationCount), mTranslation(other.mTranslation),
      mScale(other.mScale)
{
    mRotation.Assign(other.mRotation);
}
inline EA::Swarm::cTransform& EA::Swarm::cTransform::operator=(const EA::Swarm::cTransform& other)
{
    mFlags = other.mFlags;
    mModificationCount = other.mModificationCount;
    mTranslation.x = other.mTranslation.x;
    mTranslation.y = other.mTranslation.y;
    mTranslation.z = other.mTranslation.z;
    mScale = other.mScale;
    mRotation.Assign(other.mRotation);
    return *this;
}
inline void EA::Swarm::cTransform::SetScale(float scale)
{
    mScale = scale;
    ++mModificationCount;
}
namespace EA { namespace Hash { unsigned int FNV1_String8(const char* str, unsigned int hash, int mode); } }   // 0x00932e80
struct cXfInvert_s00a7_d770 { void Invert(); };      // 0x00a7d770, on a copied transform

struct CellKey { int a, b, c; };
int FUN_00e679e0(CellKey key);                       // 0x00e679e0  the parts of the cell's creature
void __fastcall FUN_00e82130(int* it);               // 0x00e82130  drops a definition reference
namespace SP {
struct IEffectsT_s00628450;
void* GlobalsGet(void* retainedHandle);              // 0x00e4ce40
void __cdecl CreateEffectSafe(IEffectsT_s00628450* pEffects, unsigned effectId, int unused, int arg);   // 0x00628450

// 0x00e63480: a visible copy of the function in SPGonzago/SPCellGame.cpp, which has its row.
// Seeing that it keeps the part's address and not the target's decides the caller's stack slots and dead stores.
__declspec(noinline) void sPartIntersectTarget(EA::Swarm::cIVisualEffect* target, const cSPTransform* partA,
                                               const EA::Swarm::cTransform* partB)
{
    const EA::Swarm::cTransform& part = *(const EA::Swarm::cTransform*)partA;
    EA::Swarm::cTransform inv(part);
    ((cXfInvert_s00a7_d770*)&inv)->Invert();
    EA::Swarm::cTransform t(*partB);
    t.PostTransformBy(inv);
    target->SetSourceTransform(t);
    target->SetRigidTransform(part);
}
}

extern "C" int gLvlTable1000[];                      // 0x01483e60
extern "C" int gLvlTableA[];                         // 0x01483c14, stride 7 dwords
extern "C" int gLvlTableB[];                         // 0x01483c34
static inline int* SP_LevelEntry(int level)
{
    if (level == 1000)
        return gLvlTable1000;
    int i = 0;
    if (level >= 0)
    {
        int* p = gLvlTableB;
        do { p += 7; ++i; } while (level >= *p);
    }
    return &gLvlTableA[i * 7];
}
// SP::sGetSourceLevel (0x00e4ee60) is a static of the original translation unit: its callers pass only the level, in
// EDX. A static copy gets that private convention (docs/codegen.md 6.3).
static __declspec(noinline) int __fastcall SP_sGetSourceLevel(int, int level) { return *SP_LevelEntry(level); }   // 0x00e4ee60

typedef EA::AutoRefCount<EA::Swarm::cIVisualEffect> VisualEffectRef;
// What 0x00e6c330 reads of SP::cCellGame and SP::cCellGFX.
struct cCellGameView_s00e6_c330
{
    char pad0000[0x1c];
    cObjectPool cells;                               // +0x1c
    char pad0038[0x411c - 0x38];
    unsigned int playerCell;                         // +0x411c
    char pad4120[0x5190 - 0x4120];
    struct Data { char pad[0x1c]; int level; }* data;        // +0x5190
};
struct cCellGfxView_s00e6_c330
{
    char pad0000[0x164];
    VisualEffectRef effect;                          // +0x164    the cell hero's decorations
    char pad0168[0x161c8 - 0x168];
    SP::IEffectsT_s00628450* effectsWorld;           // +0x161c8
    char pad161cc[0x16258 - 0x161cc];
    int effectLevel;                                 // +0x16258  the level the effect was made for
};
#define CELL_GAME ((cCellGameView_s00e6_c330*)g_CellGame)
#define CELL_GFX ((cCellGfxView_s00e6_c330*)g_CellGfx)

// @ 0x00e6c330
void FUN_00e6c330(void)
{
    const unsigned int playerId = CELL_GAME->playerCell;
    cObjectPool* __restrict cells = &CELL_GAME->cells;
    const char* cell = (const char*)cells->Get(playerId);
    if (cell == 0)
        return;

    if ((DAT_016b44c8 & 1) == 0)
    {
        DAT_016b44c8 |= 1;
        DAT_016b44a0 = EA::Hash::FNV1_String8("cell_hero_L1_decorations", 0x811c9dc5u, 1);
        DAT_016b44a4 = EA::Hash::FNV1_String8("cell_hero_L2_decorations", 0x811c9dc5u, 1);
        DAT_016b44a8 = EA::Hash::FNV1_String8("cell_hero_L4_decorations", 0x811c9dc5u, 1);
        DAT_016b44ac = EA::Hash::FNV1_String8("cell_hero_L10_decorations", 0x811c9dc5u, 1);
        DAT_016b44b0 = EA::Hash::FNV1_String8("cell_hero_L20_decorations", 0x811c9dc5u, 1);
        DAT_016b44b4 = EA::Hash::FNV1_String8("cell_hero_L40_decorations", 0x811c9dc5u, 1);
        DAT_016b44b8 = EA::Hash::FNV1_String8("cell_hero_L100_decorations", 0x811c9dc5u, 1);
        DAT_016b44bc = EA::Hash::FNV1_String8("cell_hero_L200_decorations", 0x811c9dc5u, 1);
        DAT_016b44c0 = EA::Hash::FNV1_String8("cell_hero_L400_decorations", 0x811c9dc5u, 1);
        DAT_016b44c4 = EA::Hash::FNV1_String8("cell_hero_L400_decorations", 0x811c9dc5u, 1);
    }
    if ((DAT_016b44c8 & 2) == 0)
    {
        DAT_016b44c8 |= 2;
        DAT_016b449c = EA::Hash::FNV1_String8("cell_hero_NoEyes", 0x811c9dc5u, 1);
    }
    if ((DAT_016b44c8 & 4) == 0)
    {
        DAT_016b44c8 |= 4;
        DAT_016b4498 = EA::Hash::FNV1_String8("cell_hero_OnePairEyes", 0x811c9dc5u, 1);
    }

    typedef EA::Swarm::cIVisualEffect Effect;
    const int level = SP_sGetSourceLevel(0, CELL_GAME->data->level);
    EA::Swarm::cTransform target;
    EA::Swarm::cTransform part;
    if (CELL_GFX->effectLevel == level && CELL_GFX->effect.get() != 0)
    {
        if (!CELL_GFX->effect->IsRunning())
            CELL_GFX->effect->Start(Effect::kSoftTransition);

        // the running effect only moves: the part's place, and where the cell wants it
        EA::Swarm::cTransform part(*(const EA::Swarm::cTransform*)(cell + 0xc0));
        part.SetScale(1.0f);
        target = *(const EA::Swarm::cTransform*)(cell + 0x48);
        target.SetScale(1.0f);
        SP::sPartIntersectTarget(CELL_GFX->effect.get(), (const cSPTransform*)&part, &target);
    }
    else
    {
        CELL_GFX->effectLevel = level;
        const char* parts = (const char*)FUN_00e679e0(*(const CellKey*)(cell + 0xfc));
        EngineRefPtr globals;
        const int hasEyes = *(const int*)((const char*)SP::GlobalsGet(&globals) + 0xe4);
        FUN_00e82130((int*)&globals);

        unsigned int effectId;
        Effect* old;
        if (hasEyes == 0)
        {
            if (*(const int*)(parts + 0x1230) == 0)
                effectId = DAT_016b449c;
            else
                effectId = (&DAT_016b44a0)[level - 1];
            old = CELL_GFX->effect.get();
        }
        else
        {
            const int numEyes = *(const int*)(parts + 0x1230);
            if (numEyes == 0)
                effectId = DAT_016b449c;
            else if (numEyes <= 2)
                effectId = DAT_016b4498;
            else
                effectId = (&DAT_016b44a0)[level - 1];
            // a volatile read: the two arms load the pointer on their own
            old = (*(cCellGfxView_s00e6_c330* const volatile*)&g_CellGfx)->effect.mpObject;
        }
        if (old != 0)
        {
            old->Stop(Effect::kHardTransition);
            CELL_GFX->effect.Reset();
        }
        SP::CreateEffectSafe(CELL_GFX->effectsWorld, effectId, 0, (int)CELL_GFX->effect.AsPPTypeParam());
        CELL_GFX->effect->Start(Effect::kSoftTransition);

        part = *(const EA::Swarm::cTransform*)(cell + 0xc0);
        part.SetScale(1.0f);
        target = *(const EA::Swarm::cTransform*)(cell + 0x48);
        target.SetScale(1.0f);
        SP::sPartIntersectTarget(CELL_GFX->effect.get(), (const cSPTransform*)&part, &target);
    }
}
