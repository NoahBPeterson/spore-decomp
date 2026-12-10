// Slice s00b26fb0 -- SP::Simulator saved-game / editor-command helpers.
//
// Object: Simulator (EA framework). Reconstructed from annotated disassembly
// and Ghidra decompiles (work/match/scratch_s00b26fb0_cards.txt).
// Compiled __thiscall / cdecl, MSVC 2008 /O2.
//
// Absolute data addresses are accessed through reinterpret_cast<T*>(0x...),
// matching the convention used elsewhere in this project.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_145fa98[];
extern "C" char g_145faa8[];
extern "C" char g_145fb0c[];

#include <intrin.h>

typedef unsigned char  uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int   uint32_t;
typedef int            int32_t;

template <class T> static inline T& At(uint32_t a) { return *reinterpret_cast<T*>(a); }
static inline uint32_t Addr(const void* p) { return (uint32_t)(int)p; }

// Absolute-address objects (declared as extern objects so taking their
// address yields the original immediate constants).
extern uint8_t  DAT_015689ac;
extern uint32_t DAT_015689a8;
extern uint8_t  DAT_0167df50;
extern void*    DAT_0167df60;
extern void*    DAT_0167df64;
extern uint8_t  gDefaultSavedGameFilename;   // 0x0167df50, eastl::wstring
extern uint8_t  DAT_01654c00;
extern uint8_t  DAT_01654c01;
extern uint8_t  DAT_01654c02;
extern uint8_t  DAT_01654c04;
extern uint8_t  DAT_01654c05;
extern uint8_t  DAT_01654c08;
extern uint8_t  DAT_013ec460;

// --- external engine entry points ------------------------------------------
extern "C" {
void  WStr_AllocateSelf(void*, void*);                   // 0x00429760
void* EAAllocate(unsigned int, const char*, int, int, int, int); // 0x00f473a0
void  operator_delete(void*);                            // 0x00f47380
}

// 0x00423650 -- eastl wide-string assign (__thiscall: ecx = this, 2 stack
// args). Declared as a struct member so the call sequence matches exactly.
struct WStringFwd {
    void Assign(const void* first, const void* last);    // 0x00423650
};
#define WString_Assign(t, a, b) (((WStringFwd*)(t))->Assign((a), (b)))
// Singleton getters return the object whose method the caller then runs with it in ECX.
struct cPlayModeMgr {
    bool SetPlayMode(const void* name);                  // 0x00b1e410 (thiscall, ret 4)
};
extern cPlayModeMgr* FUN_00b3d320();                     // 0x00b3d320 (returns the global manager, no arguments)
struct cStarManager {
    void LoadFromObject(void* saved);                    // 0x00bad940 (thiscall, ret 4)
};
extern cStarManager* SP_StarManager();                   // 0x00b3d2a0
struct cTerrainSphereSM {
    void FUN_00c75a20(const void* v3);                   // 0x00c75a20 (thiscall, ret 4)
    void SetTheme(uint32_t theme);                       // 0x00c75580 (thiscall, ret 4)
    void FUN_00c75410(int kind);                         // 0x00c75410 (thiscall, ret 4)
};
struct cNounManagerSM {
    cTerrainSphereSM* GetCurrentTerrainSphere();         // 0x00f67d90 (thiscall field getter)
};
extern cNounManagerSM* SP_NounManager();                 // 0x00b3d300
struct cAchievements {
    void Reset();                                        // 0x00675590 (thiscall, no arguments)
};
extern cAchievements* AchievementsController();          // 0x00675250
extern void* FUN_0057cba0(void*, const void*, const void*); // 0x0057cba0
struct SavedGameTreeNode;
struct SavedGameTree {
    uint32_t mPrefix_00[3];
    SavedGameTreeNode* mpRoot_0c;
    void DoNukeSubtree(SavedGameTreeNode* root);           // 0x009a9600
    ~SavedGameTree() { DoNukeSubtree(mpRoot_0c); }
};
extern void* SP_GetSaveArea(uint32_t);                   // 0x006b1f90
struct SavedGameString {
    wchar_t* begin;
    wchar_t* end;
    wchar_t* capacity;
    void* allocator;
    void CopyFrom(const SavedGameString* source); // 0x0056e2d0
    void RangeInitialize(const wchar_t* text);   // 0x00579a90
};
struct SavedGamePath {
    char prefix[0x34];
    SavedGameString path;
    bool hasPath;
    SavedGameString* GetSavedGamePath(SavedGameString* out);
    bool ValidateSavedGameFile(const wchar_t* name, uint32_t* out1, uint32_t* out2);   // 0x00b275a0 (ret 0xc)
    void LoadSavedGameStream(const wchar_t* name);                                     // 0x00b279e0 (ret 4)
};
struct SaveAreaPath {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual const wchar_t* GetPath(); // +0x28
};

struct cRegNode {
    cRegNode* Construct(void* p);                        // 0x00692f60 (thiscall, ret 4)
    bool IsResolved();                                   // 0x00ab30c0 (thiscall, no arguments)
    bool Resolve();                                      // 0x00692850 (thiscall, no arguments)
};
extern cRegNode g_167e080;
extern cRegNode g_167e06c;
extern void* SP_GetDataDir();                            // 0x00688cb0
struct Stopwatch {
    void SetUnits(int units);                            // 0x0093a1a0 (thiscall, ret 4)
};
extern Stopwatch g_167df70;
extern Stopwatch g_167df88;
extern void* SP_MessageServer();                         // 0x0067dcc0
extern void  FUN_013c2240();                             // 0x013c2240 atexit callback
extern void  FUN_013c2230();                             // 0x013c2230 atexit callback
extern "C" int atexit(void (*)(void));
extern void* FUN_00688f00(void* out, void* a, void* b);  // 0x00688f00 path normalize
extern void* FUN_00b3d230(void);                         // 0x00b3d230
extern void  FUN_00ba7dc0();                             // 0x00ba7dc0
extern void  FUN_00b5cd90(void*);                        // 0x00b5cd90
extern void  FUN_00b22960();                             // 0x00b22960
extern void* SP_NounManager2();                          // 0x00b3d300
extern void* FUN_00f48a80();                             // 0x00f48a80
extern void  FUN_00675250(void*);                        // 0x00675250
extern void  FUN_006768b0(void*, void*);                 // 0x006768b0
extern void  FUN_00e61510(void*);                        // 0x00e61510
struct cCreatureModeMgr {
    void FUN_00d414e0(const void* name);                 // 0x00d414e0 (thiscall, ret 4; the call goes through the thunk at 0x00d45700)
};
extern cCreatureModeMgr* GetCreatureModeMgr();           // 0x00d38840
extern void* PropertyManager();                          // 0x00b3d260
extern uint32_t g_dat_1568b08;                           // 0x01568b08
extern void  operator_delete__(void*);                   // 0xf47380
extern int   File_Exists(const void*);                   // 0x004e5b70-ish EA::IO::File::Exists
extern void* ZoneObject_New(unsigned size, const char* pool, int a, int b, int c, int d);
struct DatabasePackedFile {
    DatabasePackedFile* Construct(const wchar_t* path, void* alloc);   // 0x008d9f80 (thiscall, ret 8)
};
struct cObjectDatabase {
    cObjectDatabase* Construct(void* packedFile);        // 0x0069fa60 (thiscall, ret 4)
};
// The serialized-stream cursor the object database hands out.
struct C3Cursor {
    void* f00;
    void* f04;
    void* stream;                                        // +0x08
    void* f0c;
    C3Cursor* ctorA(void* db, void* a, void* b, void* c);   // 0x00693cd0 (thiscall, ret 0x10)
    void FUN_00692ec0(uint32_t packed);                  // 0x00692ec0 (thiscall, ret 4)
    void FUN_00692ea0();                                 // 0x00692ea0 (thiscall, no arguments)
    void Destroy();                                      // 0x00693900 (thiscall, no arguments)
};
// The object cVarListSerializer reads the saved-game header into (a cSavedGameHeader local).
struct SaveHeaderTarget {
    uint32_t pad00[3];
    uint32_t major;                                      // +0x0c
    uint32_t minor;                                      // +0x10
    uint32_t pad14[0x13];
};
struct cVarListSerializer {
    char pad[0x20];
    cVarListSerializer* Construct(const void* target, void* table, uint32_t id);   // 0x00692f90 (thiscall, ret 0xc)
    bool Serialize(void* stream);                        // 0x00693e10 (thiscall, ret 4)
};
extern "C" char g_1897c18[];

template<class R> static inline R vc0(void* o, int off)
{ return ((R(__thiscall*)(void*))(*(void***)o)[off / 4])(o); }
template<class R, class A> static inline R vc1(void* o, int off, A a)
{ return ((R(__thiscall*)(void*, A))(*(void***)o)[off / 4])(o, a); }
template<class R, class A, class B> static inline R vc2(void* o, int off, A a, B b)
{ return ((R(__thiscall*)(void*, A, B))(*(void***)o)[off / 4])(o, a, b); }

static const uint32_t ADDR_df50 = 0x0167df50;
static const uint32_t ADDR_df60 = 0x0167df60;
static const uint32_t ADDR_df64 = 0x0167df64;
static const uint32_t ADDR_c00  = 0x01654c00;
static const uint32_t ADDR_c01  = 0x01654c01;
static const uint32_t ADDR_c02  = 0x01654c02;
static const uint32_t ADDR_c04  = 0x01654c04;
static const uint32_t ADDR_c05  = 0x01654c05;
static const uint32_t ADDR_c08  = 0x01654c08;
static const uint32_t ADDR_3ec460 = 0x013ec460;

// ===========================================================================
// 0x00b26fb0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00b26fb0/s00b26fb0_lifted.cpp  copy-assign a cSavedGameHeader-like block
// ===========================================================================
void* SavedGameHeader_Assign(void* pself, void* src)
{
    void* pself_ = pself;    uint8_t* d = (uint8_t*)pself;
    uint8_t* s = (uint8_t*)src;

    if (s != d)
        WString_Assign(d, *(void**)s, *(void**)(s + 4));
    if (s + 0x10 != d + 0x10)
        WString_Assign(d + 0x10, *(void**)(s + 0x10), *(void**)(s + 0x14));
    if (s + 0x20 != d + 0x20)
        WString_Assign(d + 0x20, *(void**)(s + 0x20), *(void**)(s + 0x24));

    *(uint32_t*)(d + 0x30) = *(uint32_t*)(s + 0x30);
    *(uint32_t*)(d + 0x34) = *(uint32_t*)(s + 0x34);
    *(uint32_t*)(d + 0x38) = *(uint32_t*)(s + 0x38);
    *(uint32_t*)(d + 0x3c) = *(uint32_t*)(s + 0x3c);
    *(uint32_t*)(d + 0x40) = *(uint32_t*)(s + 0x40);
    *(uint32_t*)(d + 0x44) = *(uint32_t*)(s + 0x44);
    *(uint32_t*)(d + 0x48) = *(uint32_t*)(s + 0x48);
    *(uint32_t*)(d + 0x4c) = *(uint32_t*)(s + 0x4c);
    *(uint32_t*)(d + 0x50) = *(uint32_t*)(s + 0x50);
    *(uint32_t*)(d + 0x54) = *(uint32_t*)(s + 0x54);
    *(uint32_t*)(d + 0x58) = *(uint32_t*)(s + 0x58);
    *(uint32_t*)(d + 0x5c) = *(uint32_t*)(s + 0x5c);
    *(uint32_t*)(d + 0x60) = *(uint32_t*)(s + 0x60);
    *(uint32_t*)(d + 0x64) = *(uint32_t*)(s + 0x64);
    *(uint32_t*)(d + 0x68) = *(uint32_t*)(s + 0x68);
    *(uint32_t*)(d + 0x6c) = *(uint32_t*)(s + 0x6c);
    *(uint32_t*)(d + 0x70) = *(uint32_t*)(s + 0x70);
    *(uint32_t*)(d + 0x74) = *(uint32_t*)(s + 0x74);
    *(uint32_t*)(d + 0x78) = *(uint32_t*)(s + 0x78);
    *(uint32_t*)(d + 0x7c) = *(uint32_t*)(s + 0x7c);
    *(uint32_t*)(d + 0x80) = *(uint32_t*)(s + 0x80);
    *(uint32_t*)(d + 0x84) = *(uint32_t*)(s + 0x84);
    *(uint32_t*)(d + 0x88) = *(uint32_t*)(s + 0x88);
    *(uint32_t*)(d + 0x8c) = *(uint32_t*)(s + 0x8c);
    *(uint32_t*)(d + 0x90) = *(uint32_t*)(s + 0x90);
    *(uint32_t*)(d + 0x94) = *(uint32_t*)(s + 0x94);
    *(uint32_t*)(d + 0x98) = *(uint32_t*)(s + 0x98);
    *(uint32_t*)(d + 0x9c) = *(uint32_t*)(s + 0x9c);
    *(uint32_t*)(d + 0xa0) = *(uint32_t*)(s + 0xa0);
    *(uint32_t*)(d + 0xa4) = *(uint32_t*)(s + 0xa4);
    *(uint32_t*)(d + 0xa8) = *(uint32_t*)(s + 0xa8);
    d[0xac] = s[0xac];
    d[0xad] = s[0xad];
    *(uint32_t*)(d + 0xb0) = *(uint32_t*)(s + 0xb0);
    *(uint32_t*)(d + 0xb4) = *(uint32_t*)(s + 0xb4);
    *(uint32_t*)(d + 0xb8) = *(uint32_t*)(s + 0xb8);
    (void)pself_;
    return pself;
}

// ===========================================================================
// @ 0x00b27170  reset the default saved-game filename and notify
// ===========================================================================
bool ResetDefaultSavedGame()
{
    if ((void*)&DAT_0167df60 != (void*)&gDefaultSavedGameFilename) {
        ((WStringFwd*)&gDefaultSavedGameFilename)->Assign(DAT_0167df60, DAT_0167df64);
    }
    FUN_00b3d320()->SetPlayMode(&DAT_01654c08);
    return true;
}

// Prefix view of the saved-game cleanup object. Its tree starts at +0x14;
// the deleting wrapper takes its receiver in ECX and returns that same pointer.
struct SavedGameCleanup {
    void* mpPrimaryTable_00;
    void* mpSecondaryTable_04;
    uint32_t mPrefix_08[3];
    SavedGameTree mTree_14;
    void* Destroy(uint32_t flags);
};

// @ 0x00b271b0
void* SavedGameCleanup::Destroy(uint32_t flags)
{
    mpPrimaryTable_00 = (void*)g_145faa8;
    mpSecondaryTable_04 = (void*)g_145fa98;
    mTree_14.~SavedGameTree();
    mpSecondaryTable_04 = (void*)g_13ec458;
    mpPrimaryTable_00 = (void*)g_13eb938;
    if (flags & 1)
        operator_delete(this);
    return this;
}

// ===========================================================================
// @ 0x00b271f0  load the saved game named by the command string
// ===========================================================================
void __stdcall LoadSavedGame(void* p)
{
    uint8_t* s = (uint8_t*)p;
    At<uint8_t>(0x015689ac) = 1;
    uint8_t* name = (uint8_t*)ADDR_c00;

    if (*(void**)s == *(void**)(s + 4)) {
        WString_Assign((void*)ADDR_3ec460, (void*)ADDR_3ec460, (void*)ADDR_3ec460);
    } else {
        uint32_t tmp[3];
        void* r = FUN_0057cba0(tmp, s, (void*)At<uint32_t>(0x015689a8));
        if (r != (void*)ADDR_df60) {
            WString_Assign((void*)ADDR_df60, r, *(void**)((uint8_t*)r + 4));
        }
        if (2 < (int)((tmp[2] - tmp[0]) & 0xfffffffeu) && tmp[0] != 0) {
            operator_delete((void*)tmp[0]);
        }
    }

    switch (*(uint32_t*)(s + 0xa4)) {
    case 0: name = (uint8_t*)ADDR_c00; break;
    case 1: name = (uint8_t*)ADDR_c01; break;
    case 2: name = (uint8_t*)ADDR_c02; break;
    case 3: name = (uint8_t*)ADDR_c00; break;
    case 4: name = (uint8_t*)ADDR_c04; break;
    case 5: name = (uint8_t*)ADDR_c05; break;
    default: name = (uint8_t*)ADDR_c00; break;
    }

    SP_StarManager()->LoadFromObject(p);
    if (SP_NounManager()->GetCurrentTerrainSphere() != 0) {
        SP_NounManager()->GetCurrentTerrainSphere()->FUN_00c75a20(s + 0x58);
        SP_NounManager()->GetCurrentTerrainSphere()->SetTheme(*(uint32_t*)(s + 0xb0));
        uint32_t k = *(uint32_t*)(s + 0xa0);
        if (k == 0) {
            SP_NounManager()->GetCurrentTerrainSphere()->FUN_00c75410(0);
        } else if (k == 1) {
            SP_NounManager()->GetCurrentTerrainSphere()->FUN_00c75410(1);
        } else if (k == 2) {
            SP_NounManager()->GetCurrentTerrainSphere()->FUN_00c75410(2);
        }
    }

    AchievementsController()->Reset();
    FUN_00b3d320()->SetPlayMode(name);
}

struct SimSavedGameHost { void SimSavedGameHandler2(); };   // thiscall: the handler receives the simulator object in ECX

// ===========================================================================
// @ 0x00b27360  (large) simulator saved-game handler
// ===========================================================================
void SimSavedGameHost::SimSavedGameHandler2()
{
    uint8_t* self = (uint8_t*)this;
    static uint32_t s_flag094 = 0;

    if ((s_flag094 & 1) == 0) {
        s_flag094 |= 1;
        g_167e080.Construct(0);
        *(void**)(0x0167e080) = (void*)0x0145f948;
        atexit(FUN_013c2240);
    }
    if (!g_167e080.IsResolved())
        g_167e080.Resolve();

    if ((s_flag094 & 2) == 0) {
        s_flag094 |= 2;
        g_167e06c.Construct(0);
        *(void**)(0x0167e06c) = (void*)0x0145f958;
        atexit(FUN_013c2230);
    }
    if (!g_167e06c.IsResolved())
        g_167e06c.Resolve();

    uint16_t* dir = (uint16_t*)SP_GetDataDir();
    uint16_t* end = dir;
    while (*end != 0)
        ++end;
    ((WStringFwd*)dir)->Assign(dir, end);

    int local_10[2];
    int local_8;
    void* r = FUN_0057cba0(local_10, self + 0x30, L"TestScripts\\");
    if (r != (void*)(self + 0x30))
        ((WStringFwd*)(*(void**)r))->Assign(*(void**)r, *(void**)((char*)r + 4));
    if (((local_8 - local_10[0]) & 0xfffffffeu) > 2 && local_10[0] != 0)
        operator_delete((void*)local_10[0]);

    g_167df70.SetUnits(4);
    g_167df88.SetUnits(4);

    int iVar1 = (int)self - 4;
    int* msgSrv = (int*)SP_MessageServer();
    *(int*)(self + 0x1c) = (int)msgSrv;
    *(int*)(self + 0x20) = iVar1;
    *(uint32_t*)(self + 0x24) = 0x0145f8e0;
    *(uint32_t*)(self + 0x28) = 4;
    *(uint32_t*)(self + 0x2c) = 0;
    if (msgSrv != 0 && iVar1 != 0) {
        uint32_t off = 0;
        do {
            vc2<void, int, int>(msgSrv, 0x24, iVar1, *(int*)(0x0145f8e0 + off));
            off += 4;
        } while (off < 0x10);
    }
}

// ===========================================================================
// @ 0x00b274e0  factory: allocate + construct a 0x68-byte saved-game header
// ===========================================================================
void* __stdcall CreateSavedGameHeader(int, int)
{
    uint8_t* o = (uint8_t*)EAAllocate(0x68, (const char*)g_145fb0c, 0, 0, 0, 0);
    if (o != 0) {
        *(uint32_t*)(o + 8) = 0;
        *(void* volatile*)(o + 4) = (void*)g_13ec458;
        *(void**)(o) = (void*)g_145faa8;
        *(void**)(o + 4) = (void*)g_145fa98;
        _ReadWriteBarrier();

        uint8_t* c = o + 0x18;
        struct Zero12 { uint32_t a, b, d; };
        *(Zero12*)(c + 4) = Zero12();
        *(uint32_t*)(o + 0x20) = 0;
        o[0x24] = 0;
        *(uint32_t*)(o + 0x28) = 0;
        *(uint32_t*)(c) = (uint32_t)(int)c;
        *(uint32_t*)(o + 0x1c) = (uint32_t)(int)c;
        _ReadWriteBarrier();
        *(uint32_t*)(o + 0x5c) = 0;
        *(uint32_t*)(o + 0x60) = 0;
        *(uint32_t*)(o + 0x64) = 0;
        return o;
    }
    return 0;
}

// ===========================================================================
// @ 0x00b27540  build the saved-game path string (copy ctor or save-area name)
// ===========================================================================
SavedGameString* SavedGamePath::GetSavedGamePath(SavedGameString* out)
{
    if (hasPath) {
        out->CopyFrom(&path);
        return out;
    }
    SaveAreaPath* area = (SaveAreaPath*)SP_GetSaveArea(0x4729a47);
    const wchar_t* name = area->GetPath();
    out->begin = 0;
    out->end = 0;
    out->capacity = 0;
    out->RangeInitialize(name);
    return out;
}

static inline void FreeSavedGameString(const SavedGameString& str)
{
    unsigned bytes = (unsigned)((char*)str.capacity - (char*)str.begin) & 0xfffffffeu;
    if ((int)bytes > 2 && str.begin != 0)
        operator_delete__(str.begin);
}

// ===========================================================================
// @ 0x00b275a0  validate a saved-game file, reporting its version through out1 / out2
// ===========================================================================
bool SavedGamePath::ValidateSavedGameFile(const wchar_t* name, uint32_t* out1, uint32_t* out2)
{
    SavedGameString nameStr;
    nameStr.begin = 0; nameStr.end = 0; nameStr.capacity = 0;
    nameStr.RangeInitialize(name);

    void* local_aa0 = 0; void* local_a9c = 0; int local_a98 = 0;
    GetSavedGamePath((SavedGameString*)&local_aa0);
    void* src = local_aa0;
    int len = ((int)local_a9c - (int)local_aa0) >> 1;

    wchar_t buf[520];
    for (int i = 0; i < len; ++i)
        buf[i] = ((wchar_t*)src)[i];
    buf[len] = 0;

    void* norm = FUN_00688f00(&buf, &buf, 0);
    if (norm != &buf)
        ((WStringFwd*)(*(void**)norm))->Assign(*(void**)norm,
                                              *(void**)((char*)norm + 4));

    if (File_Exists(buf) == 0) {
        *out1 = 0;
        *out2 = 0;
        if (src) operator_delete__(src);
        FreeSavedGameString(nameStr);
        return false;
    }

    void* pHdr = ZoneObject_New(0x388, "Simulator", 0, 0, 0, 0);
    DatabasePackedFile* res = 0;
    if (pHdr != 0) {
        res = ((DatabasePackedFile*)pHdr)->Construct(0, 0);
        if (res != 0)
            vc0<void>((char*)res + 4, 0);
    }
    void* pDb = ZoneObject_New(0x24, "Simulator", 0, 0, 0, 0);
    cObjectDatabase* piVar9 = 0;
    if (pDb != 0) {
        piVar9 = ((cObjectDatabase*)pDb)->Construct(res);
        if (piVar9 != 0)
            vc0<void>(piVar9, 0);
    }
    void* sub = (char*)piVar9 + 4;
    vc0<void>(sub, 4);
    vc1<void, wchar_t*>(sub, 0x2c, buf);
    char ok = vc2<char, int, int>(piVar9, 0x3c, 1, 0);
    bool valid = false;
    if (ok != 0) {
        C3Cursor c3;
        c3.ctorA(piVar9, g_1897c18, g_1897c18, g_1897c18);
        void* serial = c3.stream;
        SaveHeaderTarget hdr = {};
        char sz[0x40];
        ((cVarListSerializer*)sz)->Construct(&hdr, &g_dat_1568b08, 0x1a80d26);
        ((cVarListSerializer*)sz)->Serialize(serial);
        c3.Destroy();
        vc0<void>(sub, 0x1c);
        vc0<void>(sub, 8);
        *out1 = hdr.major;
        *out2 = hdr.minor;
        valid = *out1 >= 0x21;
        vc0<void>(piVar9, 4);
        if (res != 0)
            vc0<void>((char*)res + 4, 4);
        if (src) operator_delete__(src);
        FreeSavedGameString(nameStr);
        return valid;
    }
    *out1 = 0;
    *out2 = 0;
    vc0<void>(piVar9, 4);
    if (res != 0)
        vc0<void>((char*)res + 4, 4);
    if (src) operator_delete__(src);
    FreeSavedGameString(nameStr);
    return false;
}

// ===========================================================================
// @ 0x00b279e0  (large) load saved game from stream
// ===========================================================================
void SavedGamePath::LoadSavedGameStream(const wchar_t* name)
{
    uint32_t local_adc = 0;
    uint32_t local_ae0 = 0;

    ValidateSavedGameFile(name, &local_adc, &local_ae0);

    SavedGameString nameStr;
    nameStr.begin = 0; nameStr.end = 0; nameStr.capacity = 0;
    nameStr.RangeInitialize(name);

    void* local_aa0 = 0; void* local_a9c = 0; int local_a98 = 0;
    GetSavedGamePath((SavedGameString*)&local_aa0);
    void* src = local_aa0;
    int len = ((int)local_a9c - (int)local_aa0) >> 1;

    wchar_t buf[520];
    for (int i = 0; i < len; ++i)
        buf[i] = ((wchar_t*)src)[i];
    buf[len] = 0;

    void* norm = FUN_00688f00(&buf, &buf, 0);
    if (norm != &buf)
        ((WStringFwd*)(*(void**)norm))->Assign(*(void**)norm,
                                              *(void**)((char*)norm + 4));

    void* pHdr = ZoneObject_New(0x388, "Simulator", 0, 0, 0, 0);
    DatabasePackedFile* res = 0;
    if (pHdr != 0) {
        res = ((DatabasePackedFile*)pHdr)->Construct(0, 0);
        local_adc = (uint32_t)res;
        if (res != 0)
            vc0<void>((char*)res + 4, 0);
    }
    void* pDb = ZoneObject_New(0x24, "Simulator", 0, 0, 0, 0);
    cObjectDatabase* piVar6 = 0;
    if (pDb != 0) {
        piVar6 = ((cObjectDatabase*)pDb)->Construct(res);
        if (piVar6 != 0)
            vc0<void>(piVar6, 0);
    }
    void* piVar1 = (char*)piVar6 + 4;
    vc0<void>(piVar1, 4);
    vc1<void, wchar_t*>(piVar1, 0x2c, buf);
    vc2<char, int, int>(piVar6, 0x3c, 1, 0);

    C3Cursor c3;
    c3.ctorA(piVar6, g_1897c18, g_1897c18, g_1897c18);
    void* serial = c3.stream;
    SaveHeaderTarget hdr = {};
    char sz[0x40];
    ((cVarListSerializer*)sz)->Construct(&hdr, &g_dat_1568b08, 0x1a80d26);
    ((cVarListSerializer*)sz)->Serialize(serial);

    uint32_t packed = (hdr.major << 16) | hdr.minor;
    c3.FUN_00692ec0(packed);
    c3.FUN_00692ea0();
    GetCreatureModeMgr()->FUN_00d414e0(name);

    char ok = vc1<char, uint32_t>(piVar6, 0x20, packed);
    if (ok != 0) {
        int* piVar7 = (int*)PropertyManager();
        (*(char(**)(int*, uint32_t, void*))(*piVar7 + 0x2c))(piVar7, 0xbb3685dc, 0);
        void* nm = (void*)FUN_00b3d230();
        (*(void(**)(void*, void*))(*(int*)nm + 0x4c))(nm, src);
        c3.Destroy();
    }
    c3.Destroy();
    vc0<void>(piVar1, 0x1c);
    vc0<void>(piVar1, 8);
    vc0<void>(piVar6, 4);
    if (res != 0)
        vc0<void>((char*)res + 4, 4);
    if (src) operator_delete__(src);
    FreeSavedGameString(nameStr);
}
