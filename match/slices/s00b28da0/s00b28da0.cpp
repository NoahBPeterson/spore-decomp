// Slice s00b28da0 (batch gold7).  Region 0x00b28da0-0x00b2981a.
// SP::Simulator save-game bootstrap: rebuild the two simulator data vectors,
// then the full save-bootstrap (00b28ec0) and the reload/stats path (00b294c0).
// Flags: /O2 /Ob2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
#include "s00b28da0.h"

extern "C" void _ReadWriteBarrier(void);

// ---------------------------------------------------------------------------
// typed views of the (opaque) game objects the two big paths walk
// ---------------------------------------------------------------------------
struct HomeObj {                    // "player home planet" object
    uint8_t  pad00[0x2c];
    uint32_t m2c;                   // +0x02c  flags
    uint8_t  pad30[0x194 - 0x30];
    uint32_t m194;                  // +0x194  selected game-mode slot
};

struct PlanetIface {                // interface reached through PlanetModel+0x24
    virtual void     v00();
    virtual void     v04();
    virtual uint32_t v08();
    virtual void     v0c();
    virtual void     v10();
    virtual void     v14();
    virtual void     v18();
    virtual void     v1c();
    virtual void     v20();
    virtual void     v24();
    virtual void     v28();
    virtual void     v2c();
    virtual void     v30();
    virtual void     v34();
    virtual void     v38();
    virtual void     v3c();
    virtual void     v40();
    virtual void     v44();
    virtual void     v48();
    virtual void     v4c();
    virtual void     v50();
    virtual void     v54();
    virtual void     v58();
    virtual void     v5c();
    virtual void     v60();
    virtual void     v64();
    virtual void     v68();
    virtual void     v6c();
    virtual void     v70();
    virtual void     v74();
    virtual void     v78();
    virtual void     v7c();
    virtual void     v80();
    virtual uint32_t v84();
};

struct PlanetObj {
    uint8_t        pad00[0x24];
    PlanetIface*   mp24;            // +0x24
};
typedef PlanetObj ForeignModel;

struct PropListIface {              // SP::cPropertyList (0x38 bytes)
    virtual uint32_t v00();
    virtual void     v04();
    virtual void     v08();
    virtual void     v0c();
    virtual void     v10();
    virtual void     v14();
    virtual void     v18();
    virtual void     v1c();
    virtual void     v20();
    virtual void     v24();
    virtual void     v28();
    virtual void     v2c(uint32_t src);
};

struct PropMgrIface {               // SP::PropertyManager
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
    virtual void v34(void* list, uint32_t keyA, uint32_t keyB);
};

// ===========================================================================
// 0x00b28da0 - rebuild the simulator tribe / sim-object data vectors
// ===========================================================================
struct VecView {
    uint32_t* mBegin;
    uint32_t* mEnd;
};

// @ 0x00b28da0
void __cdecl FUN_00b28da0(void* self)
{
    C710Owner* o = (C710Owner*)self;
    o->FUN_00c710e0();
    o->FUN_00c71100();

    NounMgr* nm = NounManager();
    GDVec* vec = (GDVec*)nm->GetGameDataVector((void*)&FUN_00cd7d10,
                                               (void*)&FUN_00d3d420,
                                               (void*)&FUN_00accbb0,
                                               (void*)&FUN_00b1e500,
                                               (void*)&g_18c6d19);
    VecView* view = (VecView*)&vec->mBegin;
    int n = (int)(view->mEnd - view->mBegin);
    int i = 0;
    if (n > 0) {
        do {
            TribeData* raw = (TribeData*)FUN_00f473a0(0x18, "Simulator", 0, 0, 0, 0);
            void* made;
            if (raw) {
                uint32_t owner = view->mBegin[i];
                made = (void*)raw->Ctor(owner);
            } else {
                made = 0;
            }
            o->FUN_00c710f0(made);
            ++i;
        } while (i < n);
    }

    NounMgr* nm2 = NounManager();
    GDVec* vec2 = (GDVec*)nm2->GetGameDataVector((void*)&FUN_00b21080,
                                                 (void*)&FUN_00d3d420,
                                                 (void*)&FUN_00b236c0,
                                                 (void*)&FUN_00b1e500,
                                                 (void*)&g_18c816a);
    VecView* view2 = (VecView*)&vec2->mBegin;
    int n2 = (int)(view2->mEnd - view2->mBegin);
    int j = 0;
    if (n2 > 0) {
        do {
            SimObjData* raw = (SimObjData*)FUN_00f473a0(0x50, "Simulator", 0, 0, 0, 0);
            void* made;
            if (raw) {
                uint32_t owner = view2->mBegin[j];
                made = (void*)raw->Ctor(owner);
            } else {
                made = 0;
            }
            o->FUN_00c710b0(made);
            ++j;
        } while (j < n2);
    }

    C4F030Obj* r = StarManager()->FUN_00c4f030((uint32_t)FUN_010212f0());
    r->FUN_00d056c0();
    _ReadWriteBarrier();
}

// ===========================================================================
// 0x00b28ec0 - save-game bootstrap: emit the "saving" wrap, apply the mode
// switch, build the eastl save path, run the FTP job, start the async save.
// ===========================================================================
// the "message wrap" object the original pushes as the message payload: two
// vtable pointers followed by the two payload dwords.
struct MsgWrapObj {
    void*    vtbl0;      // +0x00
    void*    vtbl1;      // +0x04
    uint32_t a;          // +0x08
    uint32_t b;          // +0x0c
};

// @ 0x00b28ec0
void __fastcall FUN_00b28ec0(void* self, void* dummy, const void* name, uint8_t flag)
{
    (void)self;
    (void)dummy;
    if (name == 0)
        return;
    if (((const wchar_t*)name)[0] == 0)
        return;

    // --- emit the "message begin" wrap (key 0x1a0219e) --------------------
    MsgWrapObj wrap;
    wrap.vtbl0 = g_vtblRefBaseA22b;
    wrap.vtbl1 = 0;
    wrap.a = 1;
    wrap.b = 0;
    void* ms = MessageServerv();
    {
        typedef void (__thiscall *TEmit)(void*, uint32_t, void*, uint32_t);
        TEmit emit = (TEmit)(*(void***)ms)[5];
        emit(ms, 0x1a0219e, &wrap, 0);
    }

    void* avatar = ((void* (__thiscall*)(void*))FUN_004df420v)(GetSetting9v());

    if (flag != 0)
    {
        HomeObj* home = (HomeObj*)((void* (*)(void))FUN_01021300)();
        if (home != 0)
        {
            void* key = FUN_00c30c60v();
            StarMgr* sm = StarManager();
            sm->FUN_00c4f030((uint32_t)key);
            FUN_00bb3750v();
            void* t = FUN_01021230v();
            (void)t;
            if (avatar != 0)
                FUN_00c8b570v(avatar);

            HomeObj* h2 = (HomeObj*)FUN_01021370v();
            uint32_t mode = GetCurrentGameMode();
            switch (mode)
            {
            case 0x1654c00:
                FUN_00c8b590v(0);
                h2->m194 = 0;
                break;
            case 0x1654c01:
                FUN_00c8b590v(1);
                h2->m194 = 1;
                break;
            case 0x1654c02:
                FUN_00c8b590v(2);
                h2->m194 = 2;
                FUN_00ae9790v();
                (void)h2;
                break;
            case 0x1654c04:
                FUN_00c8b590v(4);
                h2->m194 = 4;
                FUN_00ae9790v();
                (void)h2;
                break;
            case 0x1654c05:
                FUN_00c8b590v(5);
                h2->m194 = 5;
                break;
            }
            FUN_00baecc0v(0, flag);
            if (h2 != 0)
                ((void (__thiscall*)(void*))(*(void***)h2)[1])(h2);
        }
    }

    // --- build the eastl save path: <name>.tmp ---------------------------
    EWStr base;
    base.mBegin = 0;
    base.mEnd = 0;
    base.mCap = 0;
    base.range_initialize((const wchar_t*)name);
    EWStr ext;
    ext.mBegin = 0;
    ext.mEnd = 0;
    ext.mCap = 0;
    ext.range_initialize((const wchar_t*)&g_wstrLtmp);

    EWStr out;
    out.mBegin = 0;
    out.mEnd = 0;
    out.mCap = 0;
    EWStr* picked = (EWStr*)PathPickv(&out, &base, &ext);
    if (picked != &out)
        out.assign(picked->mBegin, picked->mEnd);
    if (out.mCap != 0 && out.mCap != out.mBegin)
        FUN_00f47380v(out.mBegin);

    // --- FTP job + achievements + the async handoff ----------------------
    void* job = (void*)FUN_00ecdba0v();
    if (job != 0)
    {
        FUN_00692ea0v();
        FUN_00b268a0v(0);
        void* cnt = FUN_00b3d230v();
        ((void (__thiscall*)(void*, uint32_t))(*(void***)cnt)[0x48 / 4])(cnt, 0);
        FUN_00675250v(0);
        FUN_006755c0v(0);
        if (GetCurrentGameMode() == 0x1654c00)
            FUN_00e5c4d0v(0);
        FUN_00693900v();
    }
    FUN_006b4840v();
}

// ===========================================================================
// 0x00b294c0 - reload / stats path: resolve the save name (defaulting to the
// global, sanitising path separators), rebuild the singleton + property list,
// then run the bootstrap and the GameModeSave.
// ===========================================================================
// eastl wstring with real wide characters (three pointers; assign is out of line)
struct WideStr {
    wchar_t* mBegin;
    wchar_t* mEnd;
    wchar_t* mCap;
    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
};
extern "C" WideStr g_167df60;                                  // 0x0167df60  saved-game name being resolved

struct StarMgrSave {                                           // SP::cStarManager's save-state calls
    uint8_t FUN_00baad00();                                    // 0x00baad00
    void*   FUN_00bb9950();                                    // 0x00bb9950
};
StarMgrSave* __cdecl StarManagerSave();                        // 0x00b3d2a0
struct GameModeSaveT {
    uint8_t FUN_00b282e0();                                    // 0x00b282e0
    uint8_t FUN_00b28750();                                    // 0x00b28750
};
struct PlanetRecT { WideStr* FUN_00ecdba0(); };                // 0x00ecdba0 (GetName)
struct PlanetsSelT {
    void FUN_00bb9ad0(uint32_t a);                             // 0x00bb9ad0
    void FUN_00bb9b00(uint32_t a, uint32_t b);                 // 0x00bb9b00
};
struct SimSingletonT {
    SimSingletonT* FUN_00ae5c30();                             // 0x00ae5c30 (ctor)
    void           FUN_00ae5930();                             // 0x00ae5930 (ShutdownEntries)
};
struct PropListCtor { PropListCtor* FUN_006a1c40(); };         // 0x006a1c40 (cPropertyList ctor)
struct SaveBootstrapT { void FUN_00b28ec0(const wchar_t* name, uint8_t flag); };  // 0x00b28ec0 (ret 8)
extern "C" SimSingletonT* g_167a60c;                           // 0x0167a60c


// the local string also carries its allocator word (0x10 bytes)
struct WideStrA : WideStr { void* mAlloc; };
static inline uint32_t ModeVecCount(NounMgr* nm)
{
    GDVec* v = (GDVec*)nm->GetGameDataVector((void*)&FUN_00cd7d10, (void*)&FUN_00d3d420, (void*)&FUN_00acdff0,
                                             (void*)&FUN_00b1e500, (void*)&g_18c43e8);
    VecView* view = (VecView*)&v->mBegin; return (uint32_t)(view->mEnd - view->mBegin); }

// @ 0x00b294c0
uint8_t __fastcall FUN_00b294c0(void* self, void* dummy, const void* name, uint8_t flag)
{
    (void)dummy;
    if (StarManagerSave()->FUN_00baad00() == 0)
        return 0;
    if (flag != 0 && ((GameModeSaveT*)self)->FUN_00b282e0() == 0)
        return 0;

    if (name == 0)
    {
        WideStr* src = ((PlanetRecT*)FUN_01021370v())->FUN_00ecdba0();
        if (src != &g_167df60)
            g_167df60.assign(src->mBegin, src->mEnd);

        WideStrA joined;   // eastl::string16 local: begin/end/cap plus the allocator word
        WideStr* r = (WideStr*)PathJoinv(&joined, &g_167df60, g_u__spo_15689a8);
        if (r != &g_167df60)
            g_167df60.assign(r->mBegin, r->mEnd);
        if (((((char*)joined.mCap - (char*)joined.mBegin)) & ~1) > 2 && joined.mBegin != 0)
            FUN_00f47380v(joined.mBegin);
    }
    else
    {
        const wchar_t* p = (const wchar_t*)name;
        while (*p != 0)
            ++p;
        g_167df60.assign((const wchar_t*)name, (const wchar_t*)name + (p - (const wchar_t*)name));
    }

    // backslash / slash  ->  underscore  in the resolved save name
    for (uint32_t i = 0; i < (uint32_t)(g_167df60.mEnd - g_167df60.mBegin); ++i)
    {
        wchar_t ch = g_167df60.mBegin[i];
        if (ch == L'\\' || ch == L'/')
            g_167df60.mBegin[i] = L'_';
    }

    if (flag != 0)
    {
        void* ms = MessageServerv();
        typedef void (__thiscall *TEmit)(void*, uint32_t, void*, uint32_t);
        ((TEmit)(*(void***)ms)[5])(ms, 0x680c633, g_167df60.mBegin, 0);
    }

    if (GetCurrentGameMode() != (uint32_t)g_mode1654c04 || ModeVecCount(NounManager()) > 1)
    {
        SimSingletonT* s = g_167a60c;
        if (s == 0)
        {
            void* raw = FUN_00f473a0(0xc8, (const char*)g_str145f924, 0, 0, 0, 0);
            s = raw ? ((SimSingletonT*)raw)->FUN_00ae5c30() : 0;
            g_167a60c = s;
        }
        s->FUN_00ae5930();
    }

    FUN_006b2350v();

    if (flag != 0)
    {
        PlanetsSelT* planets = (PlanetsSelT*)StarManagerSave()->FUN_00bb9950();
        // the game-mode ids are the plain numbers 0x1654c00.. (not addresses); retail switches on them directly
        switch (GetCurrentGameMode())
        {
        case 0x1654c00: planets->FUN_00bb9ad0(1); planets->FUN_00bb9b00(0x80, 1); break;
        case 0x1654c01: planets->FUN_00bb9ad0(1); planets->FUN_00bb9b00(0x80, 0); break;
        case 0x1654c02: planets->FUN_00bb9ad0(2); planets->FUN_00bb9b00(0x80, 0); break;
        case 0x1654c04: planets->FUN_00bb9ad0(4); planets->FUN_00bb9b00(0x80, 0); break;
        case 0x1654c05: planets->FUN_00bb9ad0(5); planets->FUN_00bb9b00(0x80, 0); break;
        }
        planets->FUN_00bb9b00(2, 1);
        HomeObj* h = (HomeObj*)FUN_01021370v();
        if (h != 0)
            h->m2c |= 1;
    }

    FUN_006b4840v();

    {
        PlanetModelObj* pm = PlanetModelV();
        if (flag != 0)
        {
            if (pm->mp24 != 0)
            {
                PlanetModelObj* m = PlanetModelV();
                m->mp24->v84();
            }
        }
        else
        {
            if (pm->mp24 != 0)
            {
                PlanetModelObj* m = PlanetModelV();
                m->mp24->v80();
                PlanetModelObj* m2 = PlanetModelV();
                uint32_t key = ((PlanetIface*)m2->mp24)->v08();
                PropListIface* list = (PropListIface*)FUN_00f473a0(0x38, (const char*)g_str145ed5c, 0, 0, 0, 0);
                list = list ? (PropListIface*)((PropListCtor*)list)->FUN_006a1c40() : 0;
                if (list != 0)
                    list->v00();
                list->v2c(key);
                PropMgrIface* mgr = (PropMgrIface*)FUN_0067de30v();
                mgr->v34(list, 0xbb3685dc, 0x4729a47);
                list->v04();
            }
        }
    }

    ((SaveBootstrapT*)self)->FUN_00b28ec0(g_167df60.mBegin, flag);
    FUN_006b4840v();

    if (flag != 0)
    {
        if (StarManagerSave()->FUN_00baad00() != 0)
            return ((GameModeSaveT*)self)->FUN_00b28750();
        return 0;
    }
    return 1;
}
