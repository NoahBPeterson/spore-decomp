// Slice s00b335d0 -- unnamed gameplay/front-end state class (vtable at +0,
// state field +0x84, ref-counted client +0x88, flags +0x10e/+0x10f), the
// star-database reload loop, a heap sift-up helper, and a terrain-height query.
// No dev-PDB symbols exist for this module; names are FUN_<va>.

#include "types.h"
#include <string.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

typedef unsigned char  u8;
typedef unsigned int   u32;

// ---------------------------------------------------------------------------
// Out-of-line callees (named by retail VA so the difftest resolver can bind).
// ---------------------------------------------------------------------------
void* __cdecl   FUN_00b3d340();
void* __cdecl   FUN_00b3d2a0();                       // SP::StarManager
void* __cdecl   SP_ObjectTemplateDB();
void* __cdecl   SP_PlanetModel();
void* __cdecl   Fn436ce0(float* out, int x);
void* __cdecl   Fn449c20(float* out, int x);          // SP::normalized_safe

struct TFn0  { void  f(); };                          // 0x00b28c20
struct TFn1  { void  f(); };                          // 0x00bb8b20
struct TFn2  { int   f(); };                          // 0x00bb9b80
struct TFn3  { void  f(int); };                       // 0x00b3d520
struct TFnH  { float f(int); };                       // 0x00f927c0
struct TFnN  { void* f(float*); };                    // 0x00f92c20

// ---------------------------------------------------------------------------
// Common object: vptr +0, state tag +0x84, owned object +0x88.
// ---------------------------------------------------------------------------
struct RefObj {
    virtual void v00();
    virtual void Release();          // slot 1 (+0x04)
};

struct StateObj {
    virtual void s00();              // +0x00
    virtual void s01();              // +0x04
    virtual void s02();              // +0x08
    virtual void s03();              // +0x0c
    virtual void s04();              // +0x10
    virtual void s05();              // +0x14
    virtual void s06();              // +0x18
    virtual void s07();              // +0x1c
    virtual void s08();              // +0x20
    virtual void s09();              // +0x24
    virtual void s10();              // +0x28
    virtual void s11();              // +0x2c
    virtual void s12();              // +0x30
    virtual void s13();              // +0x34
    virtual void s14();              // +0x38
    virtual void s15();              // +0x3c
    virtual void s16();              // +0x40
    virtual void s17();              // +0x44
    virtual void s18();              // +0x48
    virtual void s19();              // +0x4c
    virtual void s20();              // +0x50
    virtual void s21();              // +0x54
    virtual void s22();              // +0x58
    virtual void s23(int, int, int, int, int, float);  // +0x5c
    char  mPad0[0x84 - 4];
    void* mState;                    // +0x84
    RefObj* mRef;                    // +0x88
    char  mPad1[0x10e - 0x8c];
    u8    m10e;                      // +0x10e
    u8    m10f;                      // +0x10f

    void FUN_00b33d00();
    void FUN_00b33d20();
    void FUN_00b33d40(void* state);
    void FUN_00b33dd0();
    u8   FUN_00b33e10(unsigned id);
};

// @ 0x00b33d20
void StateObj::FUN_00b33d20()
{
    mState = (void*)0x1654c00;
    s06();
}

// @ 0x00b33e10
u8 StateObj::FUN_00b33e10(unsigned id)
{
    switch (id) {
    case 0x2399be55: return m10e;
    case 0x24682294:
    case 0x476a98c7: return m10f;
    default: return 0;
    }
}

// ---------------------------------------------------------------------------
// 0x00b338f0 -- reload the star database and notify every registered template.
// ---------------------------------------------------------------------------
struct StarManager {
    char  mPad[0xf0];
    int*  mpBegin;                    // +0xf0
    int*  mpEnd;                      // +0xf4
};

// @ 0x00b338f0
void __cdecl FUN_00b338f0()
{
    void* a = FUN_00b3d340();
    ((TFn0*)a)->f();
    StarManager* sm = (StarManager*)FUN_00b3d2a0();
    ((TFn1*)sm)->f();
    StarManager* sm2 = (StarManager*)FUN_00b3d2a0();
    int count = (int)(sm2->mpEnd - sm2->mpBegin);
    for (int i = 0; i < count; i++) {
        int* db = (int*)SP_ObjectTemplateDB();
        int obj = sm2->mpBegin[i];
        int v = ((TFn2*)(void*)obj)->f();
        typedef void (__thiscall* Fn)(void*, int);
        (*(Fn)(*(char**)db + 0x60))(db, v);
    }
}

// ---------------------------------------------------------------------------
// 0x00b34280 -- terrain height / water height query with optional normal.
// ---------------------------------------------------------------------------
typedef struct S0_v6 { float x; float y; float z; } S0_v6;

struct S0_vt;
struct S0_vt {
    void* v0;                            // +0x00
    void* v1;                            // +0x04
    void* v2;                            // +0x08
    void* v3;                            // +0x0c
};

struct S0_v3 {
    char pad[0x34];
    float m34;                           // +0x34
    float m38;                           // +0x38
    float m3c;                           // +0x3c
    S0_v6* GetNormalAt(S0_v6* out, int x);  // 0x00f92c20
    float  GetHeightAt(int x);           // 0x00f927c0
};

typedef void* (__thiscall* S0_Gf)(void*);

// @ 0x00b34280
float __cdecl FUN_00b34280(int, int, int x, float* out, char useWater, char waterOnly)
{
    int pm = (int)SP_PlanetModel();
    if (pm == 0)
        return 0.0f;
    int* tm = *(int**)(pm + 0x24);
    if (tm == 0)
        return 0.0f;
    S0_v3* map = (S0_v3*)((S0_Gf)(*(void***)tm)[3])(tm);
    if (waterOnly)
        return map->m3c * map->m38 + map->m34;

    float h = map->GetHeightAt(x);
    if (useWater) {
        float w = map->m3c * map->m38 + map->m34;
        if (w >= h) {
            h = w;
            if (out != 0) {
                S0_v6 v;
                S0_v6* r = (S0_v6*)Fn436ce0(&v.x, x);
                memcpy(out, r, sizeof(S0_v6));
            }
            return h;
        }
    }
    if (out != 0) {
        S0_v6 v;
        S0_v6* r = (*(char*)(pm + 0xf0) != 0) ? (S0_v6*)Fn449c20(&v.x, x)
                                             : map->GetNormalAt(&v, x);
        memcpy(out, r, sizeof(S0_v6));
    }
    return h;
}

// ---------------------------------------------------------------------------
// Front-end state-transition dispatchers and render-state handlers.
// ---------------------------------------------------------------------------
#define VSLOT(p, off, T) ((T)(*(void***)(p))[(off) / 4])

// Engine singletons / managers reached through their retail VA thunks.
void* __cdecl FUN_00b3d3e0();          // SP::EventLog
void* __cdecl FUN_00b3d4f0();
void* __cdecl FUN_00b3d300();          // SP::NounManager
void* __cdecl FUN_00b3d4b0();
void* __cdecl FUN_00b3d470();
void* __cdecl FUN_00b3d400();
void* __cdecl FUN_00b3d320();          // global app object
void* __cdecl FUN_00b3d310();
void* __cdecl FUN_00b3d240();
void* __cdecl FUN_00b3d430();          // SP::TerraformingManager
void* __cdecl FUN_00b3d3b0();
void* __cdecl FUN_00b3d330();          // SP::SimTicker
void* __cdecl FUN_00b3d410();
void* __cdecl FUN_00b3d3c0();
void* __cdecl FUN_00b3d250();          // SP::GameInputManager
void* __cdecl FUN_00b3d520();          // SP::GonzagoModelWorld
void* __cdecl FUN_00fd9c60();
void* __cdecl FUN_0067dd40();

// thiscall methods on those singletons (declared cdecl, called through a cast).
void FUN_00d00440();
void FUN_00e15b60();
void FUN_00b5a390();
void FUN_00b18dd0();
void FUN_00b2f680();
void FUN_00801400();   // SimTicker byte getter

// Retail thiscall members of the singletons reached above (ecx = the object).
struct SingletonOps {
    void FUN_00dd6d70();            // 0x00dd6d70 cSPUIEventLog::clear_events
    void FUN_00e30680();            // 0x00e30680 cSPUIAssetDiscoveryManager::Reset
    void FUN_00b225b0();            // 0x00b225b0 cGameNounManager::Dummy225b0
    void FUN_00b28990();            // 0x00b28990 GameModeSave
    void FUN_01035900();            // 0x01035900 cSPSpaceGfx::InitForGame
    void FUN_00e15b70();            // 0x00e15b70 cUIMissionCardPanel::ShowAllCards
    void FUN_00b1dfc0();            // 0x00b1dfc0 RefHolder::Reset
    void FUN_00fdf8e0();            // 0x00fdf8e0 cAppModeSpace::ExitPlanetTransition
    void FUN_00e44200(int);         // 0x00e44200 cSPUITimeline::Show
    void FUN_00b72640(void*);       // 0x00b72640 cModeTuning::UpdateFromGameMode
    void FUN_00bc20e0(void*);       // 0x00bc20e0 CityDisplayOwner::SetSubject
    void FUN_010829f0(int);         // 0x010829f0
};

#define TC1(fn, T)  ((T)(fn))
#define TCV(fn)     ((void (__thiscall*)(void*))(fn))
#define TCVi(fn)    ((void (__thiscall*)(void*, int))(fn))
#define TCVp(fn)    ((void (__thiscall*)(void*, void*))(fn))

// Free transition helpers.
void __cdecl FUN_00b32a10(void*, void*);
void __cdecl FUN_00b328e0(void*);
void __cdecl FUN_00b32970(void*, void*);
void __cdecl FUN_00b33540();
void __cdecl FUN_00b33130(void*);
void __cdecl FUN_00b33030(void*);
void __cdecl FUN_00b32e80(void*);
void __cdecl FUN_00b32b20(void*);
void __cdecl FUN_00b32ce0(void*);
void __cdecl FUN_00b334e0();
void __cdecl FUN_00b33350(void*);
void __cdecl FUN_00b330e0(void*);
void __cdecl FUN_00b32f60(void*);
void __cdecl FUN_00b32dd0(void*);
void __cdecl FUN_00b32aa0(void*);
void __cdecl FUN_00b32c60(void*);
void __cdecl FUN_006b2350();           // SP_SomethingAllSaveAreas
void __cdecl FUN_006ad800(int);
void __cdecl FUN_00bca6f0();           // cAgentOrderManager::RegisterClassCallbacks

// The state after v (0x00b32890). Static as in SPGonzago/_at_00b318d0_b.cpp: cl passes v in eax.
static int NextStateEnum(int v)
{
    switch (v) {
    case 0x1654c00: return 0x1654c01;
    case 0x1654c01: return 0x1654c02;
    case 0x1654c02: return 0x1654c04;
    case 0x1654c04: return 0x1654c05;
    default:        return -1;
    }
}

struct FlagObj {                       // object returned by FUN_00b3d320
    char mPad[0x29];
    u8   m29;                          // +0x29
};

extern void*  g_015e4ef0;              // active UI root object
extern void*  g_016f89d0;              // IDirect3DDevice9 wrapper

// The six "front-end" state tags.
static bool IsFrontState(int v)
{
    switch (v) {
    case 0x1654c00:
    case 0x1654c01:
    case 0x1654c02:
    case 0x1654c04:
    case 0x1654c05:
    case 0x1654c10:
        return true;
    default:
        return false;
    }
}

// @ 0x00b335d0
void __cdecl FUN_00b335d0(void* from, void* to)
{
    int fromv = (int)from;
    int tov = (int)to;
    bool dl = IsFrontState(fromv);
    bool cl = IsFrontState(tov);
    bool f14 = cl && fromv == 0xdbdba1;
    bool f18 = fromv == 0xdbdba1 && tov == 0x2ccd1d2;
    bool fe = fromv == 0x1654c08;
    bool fa = dl && cl && tov == NextStateEnum(fromv);
    bool fb = ((fromv == 0x2ccd1d2 || fromv == -1) && cl) || (fromv == 0x1654c11 && tov == 0x1654c00);
    bool fc = dl && tov == 0x2ccd1d2;
    bool fd = dl && tov == -1;
    bool fm1 = fromv == -1;
    bool ff = tov == 0x1654c08;
    bool f8 = fromv == 0x1654c05 && tov == 0x1654c10;
    bool f9 = fromv == 0x1654c10 && tov == 0x1654c05;

    FUN_00b32970(from, to);
    if (FUN_00b3d3e0() != 0)
        ((SingletonOps*)FUN_00b3d3e0())->FUN_00dd6d70();
    ((SingletonOps*)FUN_00b3d4f0())->FUN_00e30680();
    ((SingletonOps*)FUN_00b3d300())->FUN_00b225b0();
    ((SingletonOps*)FUN_00b3d300())->FUN_00b225b0();
    if (fromv != 0xdbdba1 && tov != 0xdbdba1)
        TCV(FUN_00d00440)(FUN_00b3d4b0());
    if (tov == 0x1654c08)
        ((SingletonOps*)FUN_00b3d340())->FUN_00b28990();
    if (fm1) {
        ((SingletonOps*)FUN_00b3d470())->FUN_01035900();
        FUN_00bca6f0();
    }
    if (f14)
        ((SingletonOps*)FUN_00b3d400())->FUN_00e15b70();
    if (f18)
        ((SingletonOps*)FUN_00b3d320())->FUN_00b1dfc0();
    if (f8)
        FUN_00b33540();
    if (f9) {
        TCV(FUN_00b5a390)(FUN_00b3d310());
        ((SingletonOps*)FUN_00fd9c60())->FUN_00fdf8e0();
    }
    if (fe)
        FUN_00b33130(to);
    if (fa)
        FUN_00b33030(to);
    if (fb)
        FUN_00b32e80(to);
    if (fc)
        FUN_00b32b20(from);
    if (fd)
        FUN_00b32ce0(from);
    if (ff) {
        ((SingletonOps*)FUN_00b3d430())->FUN_00bc20e0(to);
        TCVp(FUN_00b2f680)(FUN_00b3d3b0(), to);
        if (tov == 0x1654c00) {
            // unreachable in practice; the original still emitted this branch
            ((StateObj*)FUN_00b3d240())->FUN_00b33dd0();
        }
    }
    FUN_006b2350();
    FlagObj* g = (FlagObj*)FUN_00b3d320();
    if (g->m29 != 0)
        FUN_006ad800(1);
    g = (FlagObj*)FUN_00b3d320();
    g->m29 = 0;
    u8 tick = ((u8 (__thiscall*)(void*))FUN_00801400)(FUN_00b3d330());
    ((SingletonOps*)FUN_00b3d330())->FUN_010829f0(tick);
}

// @ 0x00b33970
void __cdecl FUN_00b33970(void* from, void* to)
{
    int fromv = (int)from;
    int tov = (int)to;
    u8 dl = IsFrontState(fromv);
    u8 cl = IsFrontState(tov);

    u8 f1c = (dl && tov == 0xdbdba1);
    u8 f20 = (cl && fromv == 0xdbdba1);
    u8 f0f = (fromv == 0x2ccd1d2 && tov == 0xdbdba1);
    u8 f10 = (fromv == 0xdbdba1 && tov == 0x2ccd1d2);
    u8 f16 = (tov == 0x1654c08);
    u8 f17 = (fromv == 0x1654c08);

    u8 f12 = dl && cl && tov == NextStateEnum(fromv);
    u8 f13 = ((fromv == 0x2ccd1d2 || fromv == -1) && cl)
            || (fromv == 0x1654c11 && tov == 0x1654c00);
    u8 f14 = (dl && tov == 0x2ccd1d2);
    u8 f15 = (dl && tov == -1);
    u8 f11 = (fromv == 0x1654c05 && tov == 0x1654c10);

    FUN_00b32a10(from, to);
    FUN_00b328e0(to);
    ((SingletonOps*)FUN_00b3d410())->FUN_00e44200(0);
    ((SingletonOps*)FUN_00b3d3c0())->FUN_00b72640(to);
    TCV(FUN_00b18dd0)(FUN_00b3d250());
    if (fromv == -1)
        FUN_00b338f0();
    if (f1c) {
        if (fromv != 0x1654c00) {
            void* o = FUN_00b3d240();
            VSLOT(o, 0x18, void(__thiscall*)(void*))(o);
        }
        TCV(FUN_00e15b60)(FUN_00b3d400());
    }
    if (f20) {
        if (tov != 0x1654c00) {
            void* o = FUN_00b3d240();
            VSLOT(o, 0x14, void(__thiscall*)(void*))(o);
        }
    }
    if (f0f)
        VSLOT(g_015e4ef0, 0x58, void(__thiscall*)(void*))(g_015e4ef0);
    if (f10)
        VSLOT(g_015e4ef0, 0x54, void(__thiscall*)(void*))(g_015e4ef0);
    if (f11)
        FUN_00b334e0();
    if (f16)
        FUN_00b33350(from);
    if (f17)
        FUN_00b330e0(to);
    if (f12)
        FUN_00b32f60(from);
    if (f13)
        FUN_00b32dd0(to);
    if (f14)
        FUN_00b32aa0(from);
    if (f15)
        FUN_00b32c60(from);
}

// ---------------------------------------------------------------------------
// 0x00b33f50 -- render one viewer target: 0xf copy, 0x11 render, 0x1a capture.
// ---------------------------------------------------------------------------
struct Color4 {
    void*    mpViewer;                 // +0x00
    unsigned m1;                       // +0x04
    unsigned m2;                       // +0x08
    unsigned m3;                       // +0x0c
};

struct ViewerHost {
    char     mPad0[0xe8];
    void*    mpWorld;                  // +0xe8
    void*    mpViewerA;                // +0xec
    void*    mpViewerB;                // +0xf0
    char     mPad1[4];
    unsigned mClear;                   // +0xf8
    char     mPad2[0x108 - 0xfc];
    void*    mpExtra;                  // +0x108
};

void __cdecl FUN_011f21a0();  // rw::graphics::GlobalState::D3D9Sync

struct ViewerOps {
    void FUN_007c50b0(void*, int, int);   // 0x007c50b0 cViewer::Copy
    void FUN_007c3ce0(int, int);          // 0x007c3ce0 cViewer::SetRenderType
    void FUN_007c3c50(unsigned);          // 0x007c3c50 cViewer::Clear
    void FUN_007c3cc0(unsigned);          // 0x007c3cc0 cViewer::Clear variant
    void FUN_007c3c20(const void*);       // 0x007c3c20 cViewer::SetClearColor
    void FUN_007c4be0(int*, int);         // 0x007c4be0 cViewer::SetRaster
};

#define TV4(fn) ((void (__thiscall*)(void*, void*, int, int))(fn))
#define TV2i(fn) ((void (__thiscall*)(void*, int, int))(fn))
#define TV1u(fn) ((void (__thiscall*)(void*, unsigned))(fn))
#define TV1p(fn) ((void (__thiscall*)(void*, const void*))(fn))
#define TVr(fn) ((void (__thiscall*)(void*, int*, int))(fn))

typedef void (__stdcall* DevStateFn)(void*, unsigned, unsigned);

static inline void SetDeviceState(unsigned state, unsigned value)
{
    ((DevStateFn)VSLOT(g_016f89d0, 0xe4, void*))(g_016f89d0, state, value);
}

extern u32 gRenderStates[];              // 0x016f91e0  one word per D3DRENDERSTATETYPE
extern u32 gRenderStateDirty[];          // 0x016fa38c  one bit per state, from D3DRS_ZENABLE (7) on

// @ 0x00b33f50
void __fastcall FUN_00b33f50(ViewerHost* self, int dummy, int flags, int code, Color4* color, void* arg4)
{
    switch (code) {
    case 0xf: {
        ((ViewerOps*)self->mpViewerA)->FUN_007c50b0(color->mpViewer, 0, 0);
        ((ViewerOps*)self->mpViewerA)->FUN_007c3ce0(0xf, 0);
        Color4 local;
        local.mpViewer = self->mpViewerA;
        local.m1 = color->m1;
        local.m2 = color->m2;
        local.m3 = color->m3;
        void* world = self->mpWorld;
        void* r = VSLOT(world, 0x13c, void*(__thiscall*)(void*))(world);
        VSLOT(r, 0xc, void(__thiscall*)(void*, int, int, Color4*, void*))(r, flags, 0xf, &local, arg4);
        void* extra = self->mpExtra;
        if (extra != 0)
            VSLOT(extra, 0xc, void(__thiscall*)(void*, int, int, Color4*, void*))(extra, flags, 0x10, &local, arg4);
        break;
    }
    case 0x11: {
        void* world = FUN_00b3d520();
        if (world != 0) {
            VSLOT(world, 0x0, void(__thiscall*)(void*))(world);
            if (self->mpViewerB != 0) {
                ((ViewerOps*)self->mpViewerB)->FUN_007c50b0(color->mpViewer, 0, 0);
                int raster[2];
                raster[0] = -1;
                raster[1] = -1;
                void* o = FUN_0067dd40();
                VSLOT(o, 0xa8, void(__thiscall*)(void*, int, int*, int))(o, 1, raster, 0);
                ((ViewerOps*)self->mpViewerB)->FUN_007c4be0(raster, 1);
                ((ViewerOps*)self->mpViewerB)->FUN_007c3cc0(self->mClear);
                float clear[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
                ((ViewerOps*)self->mpViewerB)->FUN_007c3c20(clear);
                ((ViewerOps*)self->mpViewerB)->FUN_007c3c50(7);
                Color4 local;
                local.mpViewer = self->mpViewerB;
                local.m1 = color->m1;
                local.m2 = color->m2;
                local.m3 = color->m3;
                void* r = VSLOT(world, 0x13c, void*(__thiscall*)(void*))(world);
                VSLOT(r, 0xc, void(__thiscall*)(void*, int, int, Color4*, void*))(r, flags, 0x11, &local, arg4);
            }
            VSLOT(world, 0x4, void(__thiscall*)(void*))(world);
        }
        break;
    }
    case 0x1a: {
        void* world = FUN_00b3d520();
        if (world != 0) {
            VSLOT(world, 0x0, void(__thiscall*)(void*))(world);
            const u32 oldState27 = gRenderStates[27];
            const u32 oldState171 = gRenderStates[171];
            const u32 oldState193 = gRenderStates[193];
            const u32 oldState19 = gRenderStates[19];
            const u32 oldState20 = gRenderStates[20];
            gRenderStateDirty[0] |= 0x100000;
            gRenderStates[27] = 1;
            gRenderStates[171] = 1;
            gRenderStateDirty[5] |= 0x4000010;
            gRenderStates[193] = 0x50505050;
            gRenderStates[19] = 5;
            gRenderStateDirty[0] |= 0x3000;
            gRenderStates[20] = 6;
            FUN_011f21a0();
            SetDeviceState(0x13, 0xe);
            SetDeviceState(0x14, 0xf);
            ((ViewerOps*)color->mpViewer)->FUN_007c3c50(6);
            unsigned modFlags = ((unsigned)flags & 0xfffff7ffu) | 0x7700u;
            void* r = VSLOT(world, 0x13c, void*(__thiscall*)(void*))(world);
            VSLOT(r, 0xc, void(__thiscall*)(void*, int, int, Color4*, void*))(r, (int)modFlags, 0x1a, color, arg4);
            SetDeviceState(0x13, oldState19);
            SetDeviceState(0x14, oldState20);
            gRenderStateDirty[0] |= 0x103000;
            gRenderStateDirty[5] |= 0x4000010;
            gRenderStates[19] = oldState19;
            gRenderStates[20] = oldState20;
            gRenderStates[27] = oldState27;
            gRenderStates[171] = oldState171;
            gRenderStates[193] = oldState193;
            VSLOT(world, 0x4, void(__thiscall*)(void*))(world);
        }
        break;
    }
    }
}

// ---------------------------------------------------------------------------
// 0x00b34380 -- per-noun draw/particle pass over the current draw list.
// ---------------------------------------------------------------------------
struct Vec3_b343 {
    float x, y, z;
    Vec3_b343() {}
    Vec3_b343(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_b343(const Vec3_b343& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_b343& operator=(const Vec3_b343& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3_b343 operator*(float s) const { return Vec3_b343(s * x, s * y, s * z); }
};

struct Quat_b343 {
    float x, y, z, w;
    Quat_b343(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};

struct Noun_b343 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Cast(unsigned id);
};

struct IPawn_b343 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual const Quat_b343& GetOrientation();
    virtual void v34();
    virtual void SetPosition(const Vec3_b343& position);
    virtual void SetOrientation(const Quat_b343& orientation);
    char pad04[0x71];
    bool m75;
    bool m76;
    bool m77;
};

template <class T> struct Ref_b343 {
    T* mpObject;
    operator T*() const { return mpObject; }
    bool operator!() const { return mpObject == 0; }
    T* operator->() const { return mpObject; }
};
typedef Ref_b343<Noun_b343> NounRef_b343;

struct NounOwner_b343 {
    char pad00[0x64];
    NounRef_b343 mpNoun;
};

struct DrawEnt {
    int   m0;
    Vec3_b343 mPosition;
    Quat_b343 mOrientation;
    Vec3_b343 mVelocity;
    char  pad2c[0x64 - 0x2c];
    bool  m64;
    char  pad65[0x180 - 0x65];
    NounOwner_b343* mpOwner;
};
typedef Ref_b343<DrawEnt> DrawRef_b343;

struct ObjVec {
    DrawRef_b343* mpBegin;
    DrawRef_b343* mpEnd;
    DrawRef_b343& operator[](unsigned i) { return mpBegin[i]; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};

struct DrawSource_b343 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();
    virtual ObjVec* GetEntries();
};

struct DrawMode_b343 {
    char pad00[0x2c];
    int  mMode;
};

struct Creature_b343 {
    char pad00[0xd04];
    int  md04;
};

struct MarkerOps {
    char pad00[0x1f0];
    int  m1f0;
    void FUN_00c446d0(const Vec3_b343& heading, int flag);
};

float __cdecl FUN_004885d0(const Vec3_b343& v);
Vec3_b343 __cdecl FUN_0059aed0(const Vec3_b343& v, const Quat_b343& q);
MarkerOps* __cdecl FUN_00b33e40(IPawn_b343* pawn);
Creature_b343* __cdecl FUN_00b33e60(IPawn_b343* pawn);
void* __cdecl FUN_00ae66f0(IPawn_b343* pawn);

inline IPawn_b343* CastPawn(const NounRef_b343& ref)
{
    return ref ? (IPawn_b343*)ref->Cast(0x1186577) : 0;
}

// @ 0x00b34380
void __cdecl FUN_00b34380(DrawSource_b343* source, float dt)
{
    const int mode = ((DrawMode_b343*)FUN_00b3d310())->mMode;
    ObjVec* list = source->GetEntries();
    const unsigned count = list->size();
    for (unsigned i = 0; i < count; ++i) {
        if (!(*list)[i])
            continue;
        DrawEnt* ent = (*list)[i];
        if (!ent->m64)
            continue;
        if (!(*list)[i]->mpOwner || !(*list)[i]->mpOwner->mpNoun)
            continue;
        IPawn_b343* pawn = CastPawn(ent->mpOwner->mpNoun);
        if (!pawn || !pawn->m75)
            continue;

        switch (mode) {
        case 1: {
            pawn->SetPosition(ent->mPosition);
            Quat_b343 q(ent->mOrientation.x, ent->mOrientation.y, ent->mOrientation.z, ent->mOrientation.w);
            Creature_b343* owner = FUN_00b33e60(pawn);
            if (FUN_00ae66f0(pawn) || (owner && owner->md04))
                q = Quat_b343(q.y, -q.x, q.w, -q.z);
            pawn->SetOrientation(q);
            break;
        }
        case 0:
            if (dt > 0.0f && FUN_004885d0(ent->mVelocity) > 1.5258789e-05f) {
                pawn->m77 = 0;
                MarkerOps* owner = FUN_00b33e40(pawn);
                if (owner) {
                    Vec3_b343 velocity = ent->mVelocity * (1.0f / dt);
                    velocity.x = -velocity.x;
                    velocity.y = -velocity.y;
                    Vec3_b343 heading;
                    heading = FUN_0059aed0(velocity, pawn->GetOrientation());
                    owner->FUN_00c446d0(heading, 1);
                    owner->m1f0 = 3;
                }
            }
            break;
        }
    }
}
