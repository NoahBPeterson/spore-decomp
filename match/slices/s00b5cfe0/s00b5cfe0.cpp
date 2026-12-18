// Slice s00b5cfe0 (batch bfs1) — 18 functions.
// Module "Spore"; SP::cGonzagoMode and Gonzago UI helpers.  Each block starts with
// its original address.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ebb38[];
extern "C" char g_13f09b4[];
extern "C" char g_1667bad[];
extern "C" char g_1462818[], g_1462810[], g_13eb394[], g_13ef094[];

#include "s00b5cfe0.h"
#include <intrin.h>

extern "C" void* operator_new_ea(unsigned, const char*, int, int, int, int);
extern "C" int   atexit(void (*)(void));
extern "C" void  FUN_013c29f0(void);
extern "C" void  FUN_0060c4a0(void*);       // eastl list DoClear
extern "C" void  DoClear_571db0(void*, void*, void*, void*, void*);
extern "C" void  operator_delete_00f47380(void*);
extern "C" void  RemoveHandler_571db0(void*, void*, void*, void*, void*);
extern "C" void  FUN_00ae6970(void*);

extern unsigned g_168710c;
extern int g_16870fc, g_1687100, g_1687104;
extern char g_1667bac;
extern char g_vt0dummy, g_vt1dummy, g_vt2dummy, g_vt3dummy;

static inline void* g_vt(void* p) { return *(void**)p; }
static inline void* g_vfn(void* p, int off) { return *(void**)((char*)g_vt(p) + off); }

// @ 0x00b5d3f0
void FUN_00b5d3f0(int* param)
{
    void* p = operator_new_ea(4, "App", 0, 0, 0, 0);
    if (p) *(void**)p = &g_vt2dummy;
    else p = 0;
    ((void(__thiscall*)(void*, void*, void*, const char*))g_vfn(param, 0x20))
        (param, p, (void*)0x1654c08, "LoadGame");
}

// @ 0x00b5d760
void __stdcall FUN_00b5d760(int)
{
    if ((g_168710c & 1) == 0)
    {
        g_168710c |= 1;
        g_16870fc = (int)&g_1667bac;
        g_1687100 = (int)&g_1667bac;
        g_1687104 = (int)g_1667bad;
        atexit(FUN_013c29f0);
    }
}

// @ 0x00b5d7a0
void __stdcall FUN_00b5d7a0(int* p)
{
    p[0] = 0x412402d0;
    p[1] = 0x2f7d0004;
    p[2] = 0xca14de92;
}

// ---------------------------------------------------------------------------
// SP::cGonzagoMode
// ---------------------------------------------------------------------------

// @ 0x00b5d510
bool cGonzagoMode::FUN_00b5d510(int param)
{
    char* head = (char*)this + 0x20;
    char* n = *(char**)head;
    while (n != head)
    {
        if (*(int*)(n + 8) == param) return true;
        n = *(char**)n;
    }
    return false;
}

// @ 0x00b5d7c0 (destructor)
struct RefVector_b5d7c0 { void Destroy(); };                    // 0x00ae6970
struct RecordList_b5d7c0 { void DoClear(); };                   // 0x0060c4a0
struct HandlerReg_b5d7c0 { void* mpServer; void* mpHandler; void* mpIds; uint32_t mnCount; int mnFlag; };
struct IRefA_b5d7c0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void Release(); };
struct IRefB_b5d7c0 { virtual void v00(); virtual void v04(); virtual void Release(); };
cGonzagoMode::~cGonzagoMode()
{
    vt0 = (void**)g_1462818;
    vt4 = (void**)g_1462810;
    ((RefVector_b5d7c0*)((char*)this + 0x5c))->Destroy();
    HandlerReg_b5d7c0* r = (HandlerReg_b5d7c0*)((char*)this + 0x48);
    if (void* srv = r->mpServer)
    {
        r->mpServer = 0;
        RemoveHandler_571db0(srv, r->mpHandler, r->mpIds, (void*)r->mnCount, (void*)r->mnFlag);
    }
    r = (HandlerReg_b5d7c0*)((char*)this + 0x34);
    if (void* srv = r->mpServer)
    {
        r->mpServer = 0;
        RemoveHandler_571db0(srv, r->mpHandler, r->mpIds, (void*)r->mnCount, (void*)r->mnFlag);
    }
    ((RecordList_b5d7c0*)((char*)this + 0x20))->DoClear();
    if (IRefA_b5d7c0* a = *(IRefA_b5d7c0**)((char*)this + 0x1c))
        a->Release();
    if (IRefB_b5d7c0* b = *(IRefB_b5d7c0**)((char*)this + 0x18))
        b->Release();
    vt0 = (void**)g_13eb394;
    _ReadWriteBarrier();
    vt4 = (void**)g_13ef094;
}

// Intrusive list node used by the cGonzagoMode sample/key list at this+0x20 (EASTL layout).
struct cGonzagoNode {
    cGonzagoNode* mpNext;   // +0x00
    cGonzagoNode* mpPrev;   // +0x04
    void*         mpValue;  // +0x08 (key compared as an int, then virtual-called)
};

// @ 0x00b5db40
bool cGonzagoMode::FUN_00b5db40(int param)
{    struct NodeIt {
        cGonzagoNode* p;
        NodeIt(cGonzagoNode* n) : p(n) {}
        NodeIt(const NodeIt& o) : p(o.p) {}
    };
    struct ListOps {
        static __forceinline NodeIt erase(NodeIt it) {
            it.p = it.p->mpNext;
            cGonzagoNode* node = it.p->mpPrev;
            node->mpPrev->mpNext = node->mpNext;
            node->mpNext->mpPrev = node->mpPrev;
            void* data = node->mpValue;
            if (data)
                ((void(__thiscall*)(void*))g_vfn(data, 8))(data);
            operator_delete_00f47380(node);
            return it;
        }
    };
    cGonzagoNode* head = (cGonzagoNode*)((char*)this + 0x20);
    for (NodeIt it(head->mpNext); it.p != head; it.p = it.p->mpNext)
    {
        if (*(int*)&it.p->mpValue == param)
        {
            ListOps::erase(it);
            return true;
        }
    }
    return false;}

// @ 0x00b5db90
void cGonzagoMode::FUN_00b5db90()
{
    char* l = (char*)this + 0x20;
    ((void(__thiscall*)(void*))FUN_0060c4a0)(l);
    *(void**)l = l;
    *(void**)(l + 4) = l;
}

// @ 0x00b5df90 (constructor)
cGonzagoMode::cGonzagoMode()
{
    vt4 = (void**)&g_vt1dummy;
    m08 = 0;
    vt0 = (void**)&g_vt0dummy;
    vt4 = (void**)&g_vt1dummy;
    b0c = b0d = b0e = 0;
    f10 = 0.0f;
    f14 = 0.0f;
    m18 = 0;
    m1c = 0;
    void** l = &listHead;
    listHead = l;
    listTail = l;
    b2c = 0;
    m30 = m34 = m38 = m3c = m40 = m44 = m48 = m4c = 0;
    m50 = m54 = m58 = m5c = m60 = m64 = 0;
}

// ---------------------------------------------------------------------------
// Reworked bodies.
//
// Retail callees are named after their address, so the equivalence harness can bind the
// symbol back to the original code.  A thunk-shaped callee is declared __fastcall with a
// spare second slot (a free __thiscall is C3865): cl then passes `this` in ecx and the real
// argument on the stack, with the callee popping it, exactly as the original call sites do.
// ---------------------------------------------------------------------------

struct EastlString8  { char* begin; char* end; char* cap; };
struct EastlString16 { unsigned short* begin; unsigned short* end; unsigned short* cap; };
struct EAVariant     { char raw[0x14]; };

extern "C" void* GameTimeManager_b3d380();
extern "C" void* App_67dd10();
extern "C" void* FUN_67dd50();
extern "C" void* EffectsMgr_67ddd0();
extern "C" void* MessageServer_67dcc0();
extern "C" void* FUN_67cab0();
extern "C" void* Telemetry_67de90();
extern "C" void* PlanetModel_b3d350();
extern "C" void* GetGameTerrainCursor_b30d70();
extern "C" void* FUN_b3d240();
extern "C" void* FUN_b3d320();
extern "C" void* FUN_bc8000();
extern "C" void* cCreatureModeStrategy_d38840();
extern "C" void* cTribeModeStrategy_cd40b0();
extern "C" void* cCivModeStrategy_cf74c0();
extern "C" void* FUN_fd9c60();
extern "C" void* GetEditSelection_d1bf00();
extern "C" void  FUN_b335d0(unsigned, unsigned);
extern "C" void* operator_new_0xf473a0(unsigned, const char*, int, int, const char*, int);
extern "C" void* memcpy_11e0744(void*, const void*, unsigned);
extern "C" int   eastlEq_555020(const void*, const char*);
extern "C" void  FUN_b1f960(int);
extern "C" void  FUN_c2e4e0(int);
extern "C" void* FUN_91ba90(void*, void*, const char*);
extern "C" void* GetSetting9_401090(void);
extern "C" void* ConvertToString8_93c570(void*, void*);
extern "C" int   IsModifierKeyDown_8d2fb0(int);
extern "C" void* g_appProps_15fd918;
extern "C" float g_1686b00, g_1686b04, g_1686b08;

int   __fastcall MainArguments_838020(void*, void*, int*, int, int);
void* __fastcall Args_OptionArguments_838330(void*, void*, const char*, int);
void  __fastcall GameTimeUpdate_b31a90(void*);
unsigned __fastcall GameTimeArg_b31c60(void*, void*, unsigned);
void  __fastcall SetEdgeDistance_b0f930(void*, void*, float*);
void  __fastcall MoveCamera_b148c0(void*, void*, float, float, float, float);
void  __fastcall Minimap_b8c330(void*, void*, int, int, int);
void  __fastcall FUN_bc7ac0(void*, void*, unsigned);
void* __fastcall FUN_b5d1b0(void*, void*, unsigned);
bool  __fastcall Variant_Construct_93dd80(void*, void*, unsigned short, unsigned short,
                                          const void*, unsigned, unsigned);
void  __fastcall Variant_Destruct_93db80(void*, void*, int);
void  __fastcall CmdLine_ctor_92c210(void*, void*, int);
void  __fastcall CmdLine_fini_5d7450(void*);
void  __fastcall cArguments_ctor_8386d0(void*, void*, int);
void  __fastcall cArguments_dtor_837fa0(void*);
int   __fastcall FindSwitch_92b300(void*, void*, const void*, int, void*, int);
void  __fastcall eastlAssign_454cb0(void*, void*, const char*, const char*);
bool  __fastcall GetEditorName_5805e0(void*, void*, void*);
void  __fastcall SetAvatarSpecies_4df310(void*, void*, void*);
void* __fastcall BuildSurfaceOrientation_b7f190(void*);
void  __fastcall FlushTelemetry_7ebce0(void*, void*, unsigned);
bool  __fastcall FindLocal_801bb0(void*, void*, unsigned);
bool  __fastcall Set_8017f0(void*, void*, void*);
void* __fastcall HashtableFind_645ed0(void*, void*, void*, const int*);
void  __fastcall FUN_c15fd0(void*, void*, void*, void*, void*);

// @ 0x00b5cfe0
void cGonzagoMode::FUN_00b5cfe0(unsigned t)
{
    GameTimeUpdate_b31a90(GameTimeManager_b3d380());
    unsigned ticks = GameTimeArg_b31c60(GameTimeManager_b3d380(), 0, t);

    void* p = App_67dd10();
    p = ((void* (__thiscall*)(void*))g_vfn(p, 0x50))(p);
    if (p)
    {
        p = ((void* (__thiscall*)(void*))g_vfn(p, 0x38))(p);
        if (p)
        {
            void* b = ((void* (__thiscall*)(void*, int))g_vfn(p, 0xc))(p, 0x11966ed);
            if (b)
            {
                void* m = FUN_67dd50();
                int* q = (int*)((int* (__thiscall*)(void*))g_vfn(m, 0x1c))(m);
                int w = q[0], h = q[1], x = q[2], y = q[3];
                float ex = 0.0f, ey = 0.0f;
                if (x >= 0 && x < w)
                {
                    if (x > w / 2) x -= w;
                    if (y >= 0 && y < h)
                    {
                        if (y > h / 2) y -= h;
                        ex = (float)x + 0.01f;
                        ey = (float)y + 0.01f;
                    }
                }
                float edge[2];
                edge[0] = ex;
                edge[1] = ey;
                SetEdgeDistance_b0f930(b, 0, edge);

                double dt = (double)(int)t;
                if ((int)t < 0) dt += 4294967296.0;
                MoveCamera_b148c0(b, 0, 0.0f, 0.0f, 0.0f,
                    (float)(dt * 0.001000000047497451305389404296875));
            }
        }
    }

    int n = (*(int*)((char*)this + 0x60) - *(int*)((char*)this + 0x5c)) >> 2;
    for (int i = 0; i < n; ++i)
    {
        void* e = (*(void***)((char*)this + 0x5c))[i];
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(e, 0x38))(e, t, ticks);
    }
}

// @ 0x00b5d130
struct cGameTimeManager_b5d130 { unsigned GetTicks(unsigned t); };              // 0x00b31c60
struct cPlanetModel_b5d130 { void UpdateMinimap(unsigned t, int a, int b); };   // 0x00b8c330
struct WERef_b5d130 { void FUN_00bc7ac0(unsigned ticks); };                     // 0x00bc7ac0
struct IMode_b5d130 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void Update(unsigned t);                          // +0x34
};
struct ILayer_b5d130 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void Update(unsigned t, unsigned ticks);          // +0x3c
};
void cGonzagoMode::FUN_00b5d130(unsigned t)
{
    unsigned ticks = ((cGameTimeManager_b5d130*)GameTimeManager_b3d380())->GetTicks(t);
    ((IMode_b5d130*)this)->Update(t);
    ((cPlanetModel_b5d130*)PlanetModel_b3d350())->UpdateMinimap(t, 0, 0);

    unsigned n = (unsigned)((*(int*)((char*)this + 0x60) - *(int*)((char*)this + 0x5c)) >> 2);
    for (unsigned i = 0; i < n; ++i)
        (*(ILayer_b5d130***)((char*)this + 0x5c))[i]->Update(t, ticks);
    ((WERef_b5d130*)FUN_bc8000())->FUN_00bc7ac0(ticks);
}

// @ 0x00b5d220
void __fastcall FUN_00b5d220(void* self, void* dummy, unsigned n)
{
    void* nb = FUN_b5d1b0(self, 0, n);
    int count = *(int*)((char*)self + 8);
    for (int i = 0; i < count; ++i)
    {
        void** buckets = *(void***)((char*)self + 4);
        void* node = buckets[i];
        while (node)
        {
            unsigned key = *(unsigned*)node;
            void* next = *(void**)((char*)node + 8);
            buckets[i] = next;
            unsigned r = key % n;
            *(void**)((char*)node + 8) = ((void**)nb)[r];
            ((void**)nb)[r] = node;
            node = buckets[i];
        }
    }

    unsigned old = *(unsigned*)((char*)self + 4);
    if (count > 1 && old != *(unsigned*)((char*)self + 0x30))
    {
        if (old >= *(unsigned*)((char*)self + 0x24) &&
            old <  *(unsigned*)((char*)self + 0x28))
        {
            *(unsigned*)old = *(unsigned*)((char*)self + 0x1c);
            *(unsigned*)((char*)self + 0x1c) = old;
        }
        else
        {
            operator_delete_00f47380((void*)old);
        }
    }
    *(void**)((char*)self + 4) = nb;
    *(int*)((char*)self + 8) = (int)n;
}

// @ 0x00b5d2c0
void __fastcall FUN_00b5d2c0(void* self, void* dummy, void* args)
{
    float v[4];
    v[0] = v[1] = v[2] = v[3] = 1.0f;

    // MainArguments() writes the parsed arg array back through &args (the incoming slot), so the
    // handle used for the follow-up calls is the value the caller passed in, captured up front.
    void* self0 = args;
    MainArguments_838020(args, dummy, (int*)&args, 0, 1);

    int* opt = (int*)Args_OptionArguments_838330(self0, dummy, (const char*)0x14626b4, 1);
    if (opt)
    {
        float scratch[4];
        void* sec = *(void**)((char*)self + 4);
        float* q = (float*)((void* (__thiscall*)(void*, float*, int))g_vfn(sec, 0xb4))
                        (sec, scratch, *opt);
        v[0] = q[0];
        v[1] = q[1];
        v[2] = q[2];
        v[3] = 1.0f;
    }

    EAVariant var;
    *(unsigned short*)((char*)&var + 0x10) = 0;
    *(unsigned short*)((char*)&var + 0x12) = 0;
    Variant_Construct_93dd80(&var, dummy, 0x34, 0, v, 0x10, 1);

    void* g = g_appProps_15fd918;
    ((void (__thiscall*)(void*, unsigned, void*))g_vfn(g, 0x14))(g, 0x5d2c54b, &var);

    if (((unsigned char*)&var)[0x10] & 4)
        Variant_Destruct_93db80(&var, dummy, 0);
}

// @ 0x00b5d430
void cGonzagoMode::FUN_00b5d430(int mode)
{
    char* head = (char*)this + 0x20;
    b2c = 1;
    bool found = false;
    for (void* nd = *(void**)head; nd != head && !found; nd = *(void**)nd)
    {
        void* o = *(void**)((char*)nd + 8);
        if (((bool (__thiscall*)(void*, int))g_vfn(o, 0x10))(o, mode))
            found = true;
    }
    b2c = 0;

    if (IsModifierKeyDown_8d2fb0(0x3e9))
        return;

    void* pm = FUN_b3d240();
    char out1[12];
    ((void (__thiscall*)(void*, void*, int, float, float, float))g_vfn(pm, 0x38))
        (pm, out1, 0, g_1686b00, g_1686b04, g_1686b08);

    void* cur = GetGameTerrainCursor_b30d70();
    void* o34 = (char*)cur + 0x34;
    char out2[12];
    ((void (__thiscall*)(void*, void*))g_vfn(o34, 0x38))(o34, out2);

    void* cur2 = GetGameTerrainCursor_b30d70();
    void* o2 = (char*)cur2 + 0x34;
    void* bs = BuildSurfaceOrientation_b7f190(PlanetModel_b3d350());
    char out3[12], out4[12];
    ((void (__thiscall*)(void*, void*, void*, void*))g_vfn(o2, 0x3c))(o2, bs, out3, out4);
}

// base-class pointer adjust: a null instance stays null
static inline void* AdjustBase(void* p, int off) { return p ? (char*)p + off : 0; }

// @ 0x00b5d540
bool cGonzagoMode::FUN_00b5d540()
{
    bool res = true;

    int n = (*(int*)((char*)this + 0x60) - *(int*)((char*)this + 0x5c)) >> 2;
    for (int i = 0; i < n; ++i)
    {
        void* e = (*(void***)((char*)this + 0x5c))[i];
        int a = *(int*)((char*)FUN_b3d320() + 0x20);
        if (!((bool (__thiscall*)(void*, int))g_vfn(e, 0x24))(e, a))
            res = false;
    }

    {   // SP::cCreatureModeStrategy::Instance() + 8
        void* o = AdjustBase(cCreatureModeStrategy_d38840(), 8);
        int a = *(int*)((char*)FUN_b3d320() + 0x20);
        bool r = ((bool (__thiscall*)(void*, int))g_vfn(o, 0x24))(o, a);
        res = r && res;
    }
    {   // SP::cTribeModeStrategy::Instance() + 0xc
        void* o = AdjustBase(cTribeModeStrategy_cd40b0(), 0xc);
        int a = *(int*)((char*)FUN_b3d320() + 0x20);
        bool r = ((bool (__thiscall*)(void*, int))g_vfn(o, 0x24))(o, a);
        res = r && res;
    }
    {   // SP::cCivModeStrategy::Get() + 4
        void* o = AdjustBase(cCivModeStrategy_cf74c0(), 4);
        int a = *(int*)((char*)FUN_b3d320() + 0x20);
        bool r = ((bool (__thiscall*)(void*, int))g_vfn(o, 0x24))(o, a);
        res = r && res;
    }
    {   // FUN_00fd9c60() + 8
        void* o = AdjustBase(FUN_fd9c60(), 8);
        int a = *(int*)((char*)FUN_b3d320() + 0x20);
        bool r = ((bool (__thiscall*)(void*, int))g_vfn(o, 0x24))(o, a);
        res = r && res;
    }
    {   // GetEditSelection() + 8
        void* o = AdjustBase(GetEditSelection_d1bf00(), 8);
        int a = *(int*)((char*)FUN_b3d320() + 0x20);
        bool r = ((bool (__thiscall*)(void*, int))g_vfn(o, 0x24))(o, a);
        res = r && res;
    }
    return res;
}

struct GonzagoListInterface {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0a();
    virtual void Slot0b();
    virtual void Slot0c();
    virtual void Slot0d();
    virtual void Slot0e();
    virtual bool Contains(void* value);
};
struct GonzagoValue {
    virtual void Slot0();
    virtual unsigned AddRef();
    virtual unsigned Release();
};
static inline void RetainGonzagoValue(void* value)
{
    if (value) ((GonzagoValue*)value)->AddRef();
}
static inline void ReleaseGonzagoValue(void* value)
{
    if (value) ((GonzagoValue*)value)->Release();
}
static __forceinline void InsertGonzagoValue(cGonzagoNode* anchor, void* value)
{
    cGonzagoNode* node = (cGonzagoNode*)operator_new_0xf473a0(
        sizeof(cGonzagoNode), (const char*)g_13f09b4, 0, 0,
        (const char*)g_13ebb38, 0xd1);
    void** storage = &node->mpValue;
    if (storage) {
        *storage = value;
        RetainGonzagoValue(value);
    }
    node->mpNext = anchor;
    node->mpPrev = anchor->mpPrev;
    anchor->mpPrev->mpNext = node;
    anchor->mpPrev = node;
}

// @ 0x00b5da50
void cGonzagoMode::FUN_00b5da50(void* p, char head)
{
    if (((GonzagoListInterface*)this)->Contains(p))
        return;
    if (head) {
        RetainGonzagoValue(p);
        InsertGonzagoValue((cGonzagoNode*)&listHead, p);
        ReleaseGonzagoValue(p);
    } else {
        RetainGonzagoValue(p);
        InsertGonzagoValue((cGonzagoNode*)listHead, p);
        ReleaseGonzagoValue(p);
    }
}

// @ 0x00b5dbb0
void cGonzagoMode::FUN_00b5dbb0(unsigned a1, unsigned a2)
{
    void* em = EffectsMgr_67ddd0();
    ((void (__thiscall*)(void*))g_vfn(em, 0x48))(em);

    void* ms = MessageServer_67dcc0();
    ((void (__thiscall*)(void*, unsigned, void*, void*))g_vfn(ms, 0x14))(ms, 0x685f4af, 0, 0);

    bool flush = false;
    if (a2 == 0x2ccd1d2)
    {
        if (a1 == 0xdbdba1 || a1 == 0x1654c00 || a1 == 0x1654c01 ||
            a1 == 0x1654c02 || a1 == 0x1654c04 || a1 == 0x1654c05)
            flush = true;
    }
    else if (a2 == 0x1654c01 || a2 == 0x1654c02 || a2 == 0x1654c04 || a2 == 0x1654c05)
    {
        if (a1 == 0x1654c00 || a1 == 0x1654c01 || a1 == 0x1654c02 || a1 == 0x1654c04)
            flush = true;
    }
    if (flush)
        FlushTelemetry_7ebce0(Telemetry_67de90(), 0, 0xffffffffu);

    void* cm = FUN_67cab0();
    FindLocal_801bb0(cm, 0, 0x1002);
    Set_8017f0(cm, 0, 0);

    {
        void* o = (char*)cCreatureModeStrategy_d38840() + 8;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }
    {
        void* o = (char*)cTribeModeStrategy_cd40b0() + 0xc;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }
    {
        void* o = (char*)cCivModeStrategy_cf74c0() + 4;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }
    {
        void* o = (char*)FUN_fd9c60() + 8;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }
    {
        void* o = (char*)GetEditSelection_d1bf00() + 8;
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(o, 0x18))(o, a1, a2);
    }

    FUN_b335d0(a1, a2);

    int n = (*(int*)((char*)this + 0x60) - *(int*)((char*)this + 0x5c)) >> 2;
    for (int i = 0; i < n; ++i)
    {
        void* e = (*(void***)((char*)this + 0x5c))[i];
        ((void (__thiscall*)(void*, unsigned, unsigned))g_vfn(e, 0x18))(e, a1, a2);
    }

    EastlString8 str;
    str.begin = str.end = (char*)0x1667bac;                  // eastl::gEmptyString
    str.cap = (char*)0x1667bad;

    if ((a1 == 0x2ccd1d2 || a1 == 0xdbdba1) && a2 - 0x1654c00 <= 0x10)
    {
        switch (a2 - 0x1654c00)
        {
        case 0x0: eastlAssign_454cb0(&str, 0, (const char*)0x145d940, (const char*)0x145d948); break;
        case 0x1: eastlAssign_454cb0(&str, 0, (const char*)0x145d930, (const char*)0x145d93c); break;
        case 0x2: eastlAssign_454cb0(&str, 0, (const char*)0x145d924, (const char*)0x145d92d); break;
        case 0x4: eastlAssign_454cb0(&str, 0, (const char*)0x145d910, (const char*)0x145d920); break;
        case 0x5: eastlAssign_454cb0(&str, 0, (const char*)0x145d904, (const char*)0x145d90d); break;
        case 0xd: eastlAssign_454cb0(&str, 0, (const char*)0x146289c, (const char*)0x14628a8); break;
        case 0x10: eastlAssign_454cb0(&str, 0, (const char*)0x146289c, (const char*)0x14628a8); break;
        default: break;
        }
    }

    if (a2 == 0x2ccd1d2)
    {
        eastlAssign_454cb0(&str, 0, (const char*)0x146288c, (const char*)0x146289b);
        unsigned local[3];
        local[0] = local[1] = local[2] = 0;
        SetAvatarSpecies_4df310(GetSetting9_401090(), 0, local);
    }
    else if (a2 == 0xdbdba1)
    {
        void* app = App_67dd10();
        void* ed = ((void* (__thiscall*)(void*))g_vfn(app, 0x2c))(app);
        if (ed)
        {
            EastlString16 ws;
            ws.begin = ws.end = (unsigned short*)0x1667bac;  // eastl::gEmptyString16
            ws.cap = (unsigned short*)0x1667bae;

            if (GetEditorName_5805e0(ed, 0, &ws))
            {
                EastlString8 out;
                void* p = ConvertToString8_93c570(&out, &ws);
                if (p != (void*)&str)
                    eastlAssign_454cb0(&str, 0, ((char**)p)[0], ((char**)p)[1]);
                if (out.end - out.begin > 1 && out.begin)
                    operator_delete_00f47380(out.begin);

                void* p2 = FUN_91ba90(&out, &str, (const char*)0x13eb430);
                if (p2 != (void*)&str)
                    eastlAssign_454cb0(&str, 0, ((char**)p2)[0], ((char**)p2)[1]);
                if (out.end - out.begin > 1 && out.begin)
                    operator_delete_00f47380(out.begin);
            }
            if ((((char*)ws.end - (char*)ws.begin) & ~1) > 2 && ws.begin)
                operator_delete_00f47380(ws.begin);
        }
    }

    ((void (__thiscall*)(void*))g_vfn(this, 0x58))(this);

    if (str.end - str.begin > 1 && str.begin)
        operator_delete_00f47380(str.begin);
}

// @ 0x00b5e050
int __fastcall FUN_00b5e050(void* self, void* dummy, const int* key)
{
    typedef void* (__thiscall* FindFn)(void*, void*, const int*);
    typedef void (__thiscall* InsertFn)(void*, void*, void*, const int*);
    int it[2];
    ((FindFn)HashtableFind_645ed0)(self, it, key);

    if (it[0] != *(int*)(*(int*)((char*)self + 4) + *(int*)((char*)self + 8) * 4))
        return it[0] + 4;

    it[0] = *key;
    *(char*)&it[1] = 0;
    *(char*)&key = 0;
    int out[3];
    ((InsertFn)FUN_c15fd0)(self, out, it, key);
    return out[0] + 4;
}

// ---------------------------------------------------------------------------
// 0x00b5d870: the same code as 0x0083ca00, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00b5d870 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern char gEmptyString[2];
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)Allocate(n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
__declspec(noinline) bool __cdecl operator==(const String& a, const char* p)
{
    const unsigned nLength = strlen(p);
    return nLength == (unsigned)(a.mpEnd - a.mpBegin) && memcmp(a.mpBegin, p, nLength) == 0;
}
// eastl::string16
struct WideString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    __forceinline WideString()
    {
        mpBegin = (wchar_t*)gEmptyString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    __forceinline ~WideString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
};
struct CommandLine {
    int mData[14];
    CommandLine(int nArgument);                                         // 0x0092c210
    ~CommandLine();                                                     // 0x005d7450
    int FindSwitch(const wchar_t* pName, bool bCase, WideString* pValue, int nStart) const;     // 0x0092b300
};
struct Arguments {
    int mData[17];
    Arguments(const char* pText);                                       // 0x008386d0
    ~Arguments();                                                       // 0x00837fa0
    const char* const* MainArguments(int* pCount, int nMinimum, int nMaximum) const;            // 0x00838020
};
String __cdecl ConvertToString8(const WideString& text);                // 0x0093c570
void __cdecl ReloadNouns(bool b);                                       // 0x00b1f960
void __cdecl ReloadInput(bool b);                                       // 0x00c2e4e0

// @ 0x00b5d870
void __stdcall HandleGonzagoSwitch(int nArgument)
{
    CommandLine commandLine(nArgument);
    WideString value;
    if (commandLine.FindSwitch(L"gonzago", false, &value, 0) != -1) {
        const String text(ConvertToString8(value));
        const Arguments arguments(text.mpBegin);
        int nCount = 0;
        const char* const* const pNames = arguments.MainArguments(&nCount, 0, 0x7fffffff);
        for (int i = 0; i < nCount; ++i) {
            const String name(pNames[i]);
            if (name == "nouns")
                ReloadNouns(true);
            if (name == "input")
                ReloadInput(true);
        }
    }
}
}  // namespace port_00b5d870
