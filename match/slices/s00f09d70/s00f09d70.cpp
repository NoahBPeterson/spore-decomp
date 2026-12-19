// Scenario-tutorial UI update helpers: element copy loops, random scenario
// pick, best-scenario selection, and a set of manager wrappers.
// /O2, x87 floats.
//
// Flags: /O2 /MD /Gy /TP

#include <math.h>
#include <new>

typedef unsigned int  uint32_t;
typedef unsigned char uint8_t;

// ---------------------------------------------------------------------------
// globals
// ---------------------------------------------------------------------------
extern char* g_pMagic;   // 0x016c7aa4
extern char* g_pTable;   // 0x016c7d90  (scenario table singleton)
extern int  ScenarioTutorials_GetActive();       // 0x00efc520

// object at *(g_pMagic+0x78)
struct GameData78 {
    char pad[0xb8];
    int  mFieldB8;   // +0xb8
};
inline GameData78* GD78() { return (GameData78*)*(char**)(g_pMagic + 0x78); }

// object at *(g_pTable + 4) : scenario manager
struct ScenarioMgr {
    char pad0[0x20];
    uint8_t mFlag;   // +0x20
    char pad1[0x4f];
    char* mBegin;    // +0x70
    char* mEnd;      // +0x74
};
inline ScenarioMgr* SMgr() { return (ScenarioMgr*)*(char**)(g_pTable + 4); }
inline char* SMgrBegin() { return SMgr()->mBegin; }
inline int ScenarioCount() { return (int)(SMgr()->mEnd - SMgr()->mBegin) / 0x4e0; }

// 0x44-byte element with a sub-object at +4 and a dword at +0x40
struct Sub { void assign(Sub* other); };   // 0x00dfb280
struct Elem44 { int mKey; char sub[0x3c]; int mField40; };

// SP::cGameData accessor 0x00b18530; thiscall, this = the scenario object.
struct CGameDataFns {
    int __thiscall GetRec();          // 0x00b18530
};
// HashTbl::TaskGroupLookup 0x00f09c90; thiscall, this = global hashtable @ 0x015ad558.
struct HashTbl {
    int* __thiscall TaskGroupLookup(int* key);        // 0x00f09c90
    int* __thiscall FindOrInsertTextStyle(int* key);  // 0x00f09bf0
};
#define g_pHashTbl ((HashTbl*)0x015ad558)
extern char** g_pp7d88;   // 0x016c7d88 (pointer to a 2-pointer global table)
// SP::NounManager 0x00b3d300; cGameNounManager::GetAvatar 0x00b1fdb0 (thiscall).
struct NounMgr {
    int __thiscall GetAvatar();   // 0x00b1fdb0
};
extern NounMgr* NounManager_();   // 0x00b3d300

// ---------------------------------------------------------------------------
// 0x00f09d70  copy n elements
// ---------------------------------------------------------------------------
// 0x00f09d70: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f09d70/s00f09d70_lifted.cpp
void FUN_00f09d70(Elem44* dst, unsigned n, Elem44* src)
{
    if (n > 0) {
        do {
            if (dst) {
                dst->mKey = src->mKey;
                ((Sub*)(dst->sub))->assign((Sub*)(src->sub));
                dst->mField40 = src->mField40;
            }
            ++dst;
            --n;
        } while (n > 0);
    }
}

// ---------------------------------------------------------------------------
// 0x00f09db0  copy range
// ---------------------------------------------------------------------------
// @ 0x00f09db0
Elem44* FUN_00f09db0(Elem44* first, Elem44* last, Elem44* out)
{
    if (first != last) {
        do {
            if (out) {
                out->mKey = first->mKey;
                ((Sub*)(out->sub))->assign((Sub*)(first->sub));
                out->mField40 = first->mField40;
            }
            ++first;
            ++out;
        } while (first != last);
    }
    return out;
}

// ---------------------------------------------------------------------------
// 0x00f09e00  pick a scenario index (mode 1 = collect+random, mode 2 = counter)
// ---------------------------------------------------------------------------
// cSPUILayout (this in ecx): FindWindowByID(id, recursive) pops 8.
struct UILayoutW {
    void* FindWindowByID(unsigned id, bool recursive);          // 0x008105b0
};
// FUN_00f26380: thiscall, this = element sub-object at elem+4.
struct ElemSub {
    int __thiscall IsValid();   // 0x00f26380
};
extern uint32_t g_Random;                    // 0x016c7f50
extern int   g_Mode;                         // 0x015ad4f8 (DAT_015ad4f8)
extern void  FUN_00f47380(void*);            // 0x00f47380 (operator delete)

// Random::RandomLinearCongruential::RandomUint32Uniform 0x00a68fb0
struct RandomLCG {
    uint32_t __thiscall RandomUint32Uniform(uint32_t n);   // 0x00a68fb0
};
#define g_pRandomGlobal ((RandomLCG*)0x01601760)

// @ 0x00f09e00
int __fastcall FUN_00f09e00(void* p)
{
    int key = GD78()->mFieldB8;
    int chosen = -1;
    void* obj = 0;
    if (p)
        obj = (void*)(*(int(__thiscall**)(void*, int))((char*)*(void**)p + 0xb8))(p, 0x17f243b);
    int rec = ((CGameDataFns*)obj)->GetRec();
    if (rec == 0)
        return 0;
    char* scen = (char*)(key * 0x4e0 + *(int*)(rec + 0x70));
    char* base = *(char**)(scen + 4);
    if (g_Mode == 1) {
        int* buf[256];
        int** first = buf;
        int** last  = buf;
        int** end   = buf + 256;
        int total = (int)(*(int*)(scen + 8) - *(int*)(scen + 4)) / 0x44;
        for (int i = 0; i < total; ++i) {
            char* elem = base + i * 0x44;
            if (((ElemSub*)(elem + 4))->IsValid() != 0) {
                if (last < end)
                    *last++ = (int*)i;
            }
        }
        if (first != last) {
            uint32_t r = g_pRandomGlobal->RandomUint32Uniform((uint32_t)(last - first));
            chosen = (int)first[r];
        }
        if (first != buf && first)
            FUN_00f47380(first);
    } else if (g_Mode == 2) {
        int total = (int)(*(int*)(scen + 8) - *(int*)(scen + 4)) / 0x44;
        if (total == 0)
            return 0;
        for (int i = 0; i < total; ++i) {
            chosen = (int)(g_Random % (uint32_t)total);
            ++g_Random;
            char* elem = base + chosen * 0x44;
            if (((ElemSub*)(elem + 4))->IsValid() != 0)
                break;
        }
    } else {
        return 0;
    }
    if (chosen == -1)
        return 0;
    return (key + 1) * 1000 + chosen;
}

// ---------------------------------------------------------------------------
// 0x00f09fc0  choose the nearest scenario (time based)
// ---------------------------------------------------------------------------
extern float SPUIHelpers_GetElapsedSeconds();     // 0x00805080
extern void* FUN_00b3d240();                      // 0x00b3d240 -> global UI manager object
// PanelHasFlaggedEntry takes the window in ecx (thiscall-style) and returns bool.
extern bool  __fastcall FUN_00f07e90(void* pWnd); // 0x00f07e90
extern bool  FUN_00f07e10(void* pWnd);            // 0x00f07e10 CanOpenProgressPanel
extern float FUN_00f08350(void*, void*);          // 0x00f08350 ScoreFacing
extern void* __fastcall FUN_006c0200(void* pObj); // 0x006c0200 -> pObj->m18
extern float g_fScoreSeed;                        // 0x013ef654 initial best score
extern float g_fSearchRadius;                     // 0x014853bc distance limit handed to vf0x2c

// cached selection at 0x016c7d88: the chosen window and its scenario index
struct WndSel {
    void* mpWnd;      // +0x00
    int   mIndex;     // +0x04
};
inline WndSel* Sel() { return (WndSel*)g_pp7d88; }

// candidate list filled by Wnd::vf0x2c: begin/end/cap over an inline buffer
struct WndSearch {
    void**   mpBegin;      // +0x00
    void**   mpEnd;        // +0x04
    void**   mpCap;        // +0x08
    char     mPad0c[8];    // +0x0c
    uint32_t mnFlags;      // +0x14
    void*    maWnd[50];    // +0x18
};

// header the list allocator keeps in front of every block it hands out
struct AllocHeader {
    uint32_t mnOwner;   // -0x04, zero for a block the allocator did not own
};

// vtable slot helpers for the window objects (raw vfptr dispatch)
inline void* WndAttr(void* pWnd, int nId)
{
    return (*(void*(__thiscall**)(void*, int))((char*)*(void**)pWnd + 0xb8))(pWnd, nId);
}
inline void WndAddRef(void* pWnd)
{
    (*(void(__thiscall**)(void*))((char*)*(void**)pWnd + 0xbc))(pWnd);
}
inline void WndRelease(void* pWnd)
{
    (*(void(__thiscall**)(void*))((char*)*(void**)pWnd + 0xc0))(pWnd);
}

// @ 0x00f09fc0
uint8_t FUN_00f09fc0(void* owner, float* outT, void** outObj)
{
    void** ppOutWnd = (void**)outT;
    int*   pnOutIndex = (int*)outObj;
    float  fElapsed = SPUIHelpers_GetElapsedSeconds();
    WndSel* pSel = Sel();
    *ppOutWnd = 0;
    if (pSel->mIndex != 0) {
        *ppOutWnd = pSel->mpWnd;
        *pnOutIndex = pSel->mIndex;
        return 1;
    }
    WndSearch search;
    search.mpBegin = search.maWnd;
    search.mpEnd = search.maWnd;
    search.mpCap = search.maWnd + 50;
    search.mnFlags = 0;

    void* pMgr = FUN_00b3d240();
    void* pFocus = (*(void*(__thiscall**)(void*, float, WndSearch*, int, int, int))
                    ((char*)*(void**)owner + 0x2c))(owner, g_fSearchRadius, &search, 0, 0, 0);
    (*(void(__thiscall**)(void*, void*))((char*)*(void**)pMgr + 0x48))(pMgr, pFocus);

    float fBest = g_fScoreSeed;
    for (void** it = search.mpBegin; it != search.mpEnd; ++it) {
        void* pWnd = *it;
        void* pRec = 0;
        if (pWnd)
            pRec = WndAttr(pWnd, 0x17f243b);
        if (FUN_006c0200(pRec) == 0 || pWnd == owner ||
            !FUN_00f07e90(pWnd) || !FUN_00f07e10(pWnd))
            continue;
        // the score table is keyed by the window pointer; the entry is filled on
        // first lookup and compared against the elapsed time
        int* pKey = (int*)pWnd;
        bool bSkip;
        WndAddRef(pWnd);
        bSkip = *(float*)g_pHashTbl->FindOrInsertTextStyle(pKey) > fElapsed;
        WndRelease(pWnd);
        if (bSkip)
            continue;
        float fScore = FUN_00f08350(owner, pWnd);
        if (fScore > fBest) {
            fBest = fScore;
            *ppOutWnd = pWnd;
        }
    }
    if (*ppOutWnd != 0)
        *pnOutIndex = FUN_00f09e00(*ppOutWnd);
    for (void** it = search.mpBegin; it != search.mpEnd; ++it) {
        if (*it)
            WndRelease(*it);
    }
    AllocHeader* pHeader = (AllocHeader*)search.mpBegin - 1;
    if (search.mpBegin != 0 && pHeader->mnOwner != 0)
        FUN_00f47380(search.mpBegin);
    return 0;
}

// ---------------------------------------------------------------------------
// 0x00f0a1e0  per-scenario UI refresh
// ---------------------------------------------------------------------------
extern int   GetTriggerMgr();                      // 0x00b3d4d0
extern void* FUN_007f8290(void*, void*, int, int, int, int); // 0x007f8290
// cSPUIAnimator, the global object at 0x016c7f30 (this in ecx).
struct SPUIAnimator {
    void AddAnimation(void* anim, void* win, int id);           // 0x007f8d10 (ret 12)
    char HasAnimation(void* win, unsigned id);                  // 0x007f62c0 (ret 8)
    void Update();                                              // 0x007f63b0
};
extern "C" char g_16c7f30[];                                    // 0x016c7f30 cSPUIAnimator
extern float g_ShadeAlpha;                         // 0x015ad4e8
extern float g_ShadeDur;                           // 0x015ad4e4

// @ 0x00f0a1e0
void FUN_00f0a1e0(void* b)
{
    float elapsed = SPUIHelpers_GetElapsedSeconds();
    char* p = (char*)0x016c7df4;
    do {
        if (*(void**)p == 0) {
            p += 0x20;
            continue;
        }
        void* win = ((UILayoutW*)*(void**)(p - 4))->FindWindowByID(0x73926f8, true);
        char self = (b != 0 && *(void**)p != b) ? 1 : 0;
        if ((*(int(__thiscall**)(void*))((char*)*(void**)win + 0x28))(win) & 1) {
            bool keep = false;
            if (elapsed <= *(float*)(p + 4) && !self) {
                if (FUN_00f07e10(*(void**)p)) {
                    int tr = GetTriggerMgr();
                    int st = *(int*)(tr + 0x2c);
                    if (st != 1 && st != 2)
                        keep = true;
                }
            }
            if (!keep) {
                {
                int* tbl = (int*)g_pp7d88;
                int* cur = (int*)tbl[0];
                if (*(int**)p == cur) {
                    if (cur) {
                        tbl[0] = 0;
                        (*(void(__thiscall**)(void*))((char*)*(void**)cur + 0xc0))(cur);
                    }
                    tbl[1] = 0;
                }
            }
            (*(void(__thiscall**)(void*, int, int))((char*)*(void**)win + 0x7c))(win, 1, 0);
            {
                void* raw[8];
                FUN_007f8290(raw, win, 0, (int)elapsed | 0, 0, (int)&g_ShadeAlpha);
                float dur = *(float*)(p + 4) - elapsed;
                ((SPUIAnimator*)g_16c7f30)->AddAnimation(raw, win, 0x73cf0d8);
            }
            }
        }
        if (((*(int(__thiscall**)(void*))((char*)*(void**)win + 0x28))(win) & 1) == 0) {
            (void)((SPUIAnimator*)g_16c7f30)->HasAnimation(win, (unsigned)-1);
        }
        p += 0x20;
    } while (p < (char*)0x016c7f34);
}

// ---------------------------------------------------------------------------
// 0x00f0a440  update new-grow progress UI
// ---------------------------------------------------------------------------
extern int  GameTimeManager();          // 0x00b3d380
extern int  GetTriggerMgr();            // 0x00b3d4d0
extern void FUN_00f07fd0(void*, void*, char);   // 0x00f07fd0
// The avatar's sub-object at +0xc0, held by reference while the progress UI is updated.
struct ProgressTarget_f0a440 {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28(), v2c(), v30(), v34(), v38(), v3c(), v40(), v44(), v48(), v4c(), v50(), v54(), v58(), v5c(), v60(), v64(), v68(), v6c(), v70(), v74(), v78(), v7c(), v80(), v84(), v88(), v8c(), v90(), v94(), v98(), v9c(), va0(), va4(), va8(), vac(), vb0(), vb4(), vb8();
    virtual void AddRef();     // +0xbc
    virtual void Release();    // +0xc0
};
struct Avatar_f0a440 {
    char pad00[0xc0];
    ProgressTarget_f0a440 mTarget;   // +0xc0
};
// What a progress panel's window answers to the 0x17f243b query.
struct ProgressRecord_f0a440 {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28();
    virtual char IsFinished();   // +0x2c
};
struct ProgressWindow_f0a440 {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28(), v2c(), v30(), v34(), v38(), v3c(), v40(), v44(), v48(), v4c(), v50(), v54(), v58(), v5c(), v60(), v64(), v68(), v6c(), v70(), v74(), v78(), v7c(), v80(), v84(), v88(), v8c(), v90(), v94(), v98(), v9c(), va0(), va4(), va8(), vac(), vb0(), vb4();
    virtual ProgressRecord_f0a440* Query(unsigned id);   // +0xb8
};
// eastl::hashtable node and iterator of the open progress panels (the table at 0x015ad538).
struct ProgressNode_f0a440 {
    ProgressWindow_f0a440* mpWindow;   // +0x00
    int mValue;                        // +0x04
    ProgressNode_f0a440* mpNext;       // +0x08
};
struct ProgressIter_f0a440 {
    ProgressNode_f0a440* mpNode;
    ProgressNode_f0a440** mpBucket;
    ProgressIter_f0a440(ProgressNode_f0a440* node, ProgressNode_f0a440** bucket) : mpNode(node), mpBucket(bucket) {}
    ProgressIter_f0a440(const ProgressIter_f0a440& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    explicit ProgressIter_f0a440(ProgressNode_f0a440** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct ProgressTable_f0a440 {
    int pad00;
    ProgressNode_f0a440** mpBucketArray;   // +0x04 (0x015ad53c)
    int mnBucketCount;                     // +0x08 (0x015ad540)
    __declspec(noinline) ProgressIter_f0a440 begin()          // 0x00594410
    {
        ProgressIter_f0a440 i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    ProgressIter_f0a440 erase(ProgressIter_f0a440 position);  // 0x00f09170
    ProgressNode_f0a440* end_node() { return mpBucketArray[mnBucketCount]; }
};
extern "C" ProgressTable_f0a440 g_15ad538;   // 0x015ad538
extern int  GameTimeManager();          // 0x00b3d380
extern int  GetTriggerMgr();            // 0x00b3d4d0
extern void FUN_00f07fd0(void*, void*, char);   // 0x00f07fd0
// The parts of the game-time and trigger managers this file reads.
struct GameTimeState_f0a440 {
    char pad00[0x48];
    uint8_t mPauseFlags;   // +0x48, bit 0: paused
};
struct TriggerState_f0a440 {
    char pad00[0x2c];
    int mState;            // +0x2c
};

// @ 0x00f0a440
void FUN_00f0a440()
{
    if ((((GameTimeState_f0a440*)GameTimeManager())->mPauseFlags & 1) != 0)
        return;
    Avatar_f0a440* avatar = (Avatar_f0a440*)NounManager_()->GetAvatar();
    if (avatar == 0)
        return;
    ProgressTarget_f0a440* target = &avatar->mTarget;
    if (!target)
        return;
    target->AddRef();
    int state = ((TriggerState_f0a440*)GetTriggerMgr())->mState;
    bool busy = state == 1 || state == 2;
    if (busy) {
        target->Release();
        return;
    }
    void* wnd = 0;
    char found;
    void* obj;
    found = (char)FUN_00f09fc0(target, (float*)(void*)&wnd, &obj);
    if (wnd)
        FUN_00f07fd0(wnd, obj, found);
    FUN_00f0a1e0(wnd);
    // close every progress panel whose record reports that it is finished
    ProgressIter_f0a440 it = g_15ad538.begin();
    while (it.mpNode != g_15ad538.end_node()) {
        ProgressWindow_f0a440* window = it.mpNode->mpWindow;
        ProgressRecord_f0a440* record = window ? window->Query(0x17f243b) : 0;
        if (record->IsFinished() == 1)
            it = g_15ad538.erase(it);
        else
            it.increment();
    }
    ((SPUIAnimator*)g_16c7f30)->Update();
    target->Release();
}

// ---------------------------------------------------------------------------
// 0x00f0a5a0
// ---------------------------------------------------------------------------
extern void FUN_00f08680(int, void*);    // 0x00f08680
extern void FUN_00f086d0(int, void*);    // 0x00f086d0
extern int  FUN_00f084b0(int, int);      // 0x00f084b0
extern void FUN_00f08630(int, void*);    // 0x00f08630

// @ 0x00f0a5a0
int FUN_00f0a5a0(int param_1)
{
    int gd = ((CGameDataFns*)param_1)->GetRec();
    int* slot = g_pHashTbl->TaskGroupLookup((int*)(param_1 + 0x1c));
    int* p = slot + 1;
    if (*p == -1)
        return -1;
    if (*p != 0) {
        if (*p / 1000 - 1 < GD78()->mFieldB8)
            FUN_00f08680(gd, p);
        int v = *p;
        while (v != -1 && !FUN_00f084b0(gd, v)) {
            FUN_00f08630(gd, p);
            v = *p;
        }
        return *p;
    }
    FUN_00f086d0(gd, p);
    return *p;
}

// ---------------------------------------------------------------------------
// 0x00f0a640
// ---------------------------------------------------------------------------
// @ 0x00f0a640
char FUN_00f0a640(int param_1)
{
    if (((CGameDataFns*)param_1)->GetRec() != 0) {
        int v = FUN_00f0a5a0(param_1);
        if (v != -1)
            return (char)(v / 1000 - 1 <= GD78()->mFieldB8);
    }
    return 0;
}

// ---------------------------------------------------------------------------
// 0x00f0a690
// ---------------------------------------------------------------------------
struct Mgr18 { bool FUN_00f1b360(void* p); };
extern int FUN_00f1b360();   // placeholder

// @ 0x00f0a690
bool FUN_00f0a690(void* p)
{
    if (((Mgr18*)GD78())->FUN_00f1b360(p))
        return true;
    return (bool)FUN_00f0a640((int)p);
}

// ---------------------------------------------------------------------------
// 0x00f0a6c0
// ---------------------------------------------------------------------------
// @ 0x00f0a6c0
struct TutWnd_f0a6c0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual TutWnd_f0a6c0* Cast(uint32_t typeId);                       // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual void AddRef();                                         // +0xbc
    virtual void Release();                                        // +0xc0
};
struct TutSel_f0a6c0 {
    TutWnd_f0a6c0* mpWnd;     // +0x00
    int            mIndex;    // +0x04
};
extern "C" HashTbl g_15ad558;    // 0x015ad558
static inline void AssignWnd_f0a6c0(TutWnd_f0a6c0*& dst, TutWnd_f0a6c0* p)
{
    TutWnd_f0a6c0* old = dst;
    if (p != old) {
        if (p)
            p->AddRef();
        dst = p;
        if (old)
            old->Release();
    }
}
void FUN_00f0a6c0(int* obj)
{
    AssignWnd_f0a6c0(((TutSel_f0a6c0*)g_pp7d88)->mpWnd,
                     obj ? ((TutWnd_f0a6c0*)obj)->Cast(0x1186577) : 0);
    ((TutSel_f0a6c0*)g_pp7d88)->mIndex = FUN_00f0a5a0((int)obj);
    int gd = ((CGameDataFns*)obj)->GetRec();
    int* e = g_15ad558.TaskGroupLookup(obj + 7);   // obj + 0x1c
    *e = e[1];
    FUN_00f086d0(gd, e + 1);
}

// ---------------------------------------------------------------------------
// 0x00f0a750
// ---------------------------------------------------------------------------
extern const float g_148ba04; // native maximum range
struct cCreatureAnimal {
    void* PlayAnimation(unsigned __int64 flags, float range, int, int, void*, int); // 0x00c03190
};

// FUN_00f1b360 / FUN_00f1b2f0: thiscall, this = GD78() object.
struct GameData78Methods {
    bool __thiscall FUN_00f1a070(void* p);   // 0x00f1a070
    bool __thiscall FUN_00f1b360(void* p);   // 0x00f1b360
    bool __thiscall FUN_00f1b2f0(void* p);   // 0x00f1b2f0
};

// @ 0x00f0a750
void FUN_00f0a750(void* p)
{
    if (!((GameData78Methods*)GD78())->FUN_00f1a070(p)) {
        cCreatureAnimal* avatar = (cCreatureAnimal*)NounManager_()->GetAvatar();
        void* stimulus = avatar->PlayAnimation(0x4000000000000ui64, g_148ba04, 10, 0, p, 0);
        *(int*)((char*)stimulus + 0x10) = 0x100;
        return;
    }
    if (((GameData78Methods*)GD78())->FUN_00f1b360(p))
        ((GameData78Methods*)GD78())->FUN_00f1b2f0(p);
    else if (FUN_00f0a640((int)p))
        FUN_00f0a6c0((int*)p);
}

// ---------------------------------------------------------------------------
// 0x00f0a7e0
// ---------------------------------------------------------------------------
extern int   FUN_00f08850(int, int);     // 0x00f08850
// A 0x44-byte day-list record; its cString at +4 carries the helpers below (this in ecx).
struct CStrObj {
    char raw[0x14];
    CStrObj* Assign(const CStrObj* other);                      // 0x006b5430 (ret 4)
    CStrObj* fn28c10(int* value);                               // 0x00f28c10 (ret 4)
    CStrObj* Assign(int value);                                 // 0x00f28c10, the string by value
    char     fn263b0(const CStrObj* other);                     // 0x00f263b0 (ret 4)
    void     Destroy();                                         // 0x00f280f0
};
struct WStr12 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    WStr12*  Assign(const wchar_t* first, const wchar_t* last); // 0x00423650 (ret 8)
};
struct Rec44 {
    int      id;                                                // +0x00
    CStrObj  str4;                                              // +0x04
    WStr12   w18;                                               // +0x18
    int      f24, f28, f2c;                                     // +0x24
    WStr12   w30;                                               // +0x30
    int      f3c;                                               // +0x3c
    int      f40;                                               // +0x40
    Rec44*   init();                                            // 0x00f28b30
};

struct TutRow {
    void* win;                                                  // +0x00
    int   index;                                                // +0x04
    int   id;                                                   // +0x08
    int   f40;                                                  // +0x0c
};
struct TutTable {
    char   pad00[0x10];                                         // +0x00
    TutRow rows[5];                                             // +0x10
};
// @ 0x00f0a7e0
bool FUN_00f0a7e0(int a, int b)
{
    for (int i = 0; i < 5; ++i) {
        TutRow* row = &((TutTable*)g_pTable)->rows[i];
        int* base = (int*)FUN_00f08850(a, b);
        Rec44* e = (Rec44*)(*base + row->index * 0x44);
        Rec44 tmp;
        tmp.init();
        tmp.id = row->id;
        tmp.f40 = row->f40;
        int* w = (int*)(*(int(__thiscall**)(void*, int, int))((char*)*(void**)row->win + 0xf0))(row->win, 0xcefa1100, 1);
        int val = (*(int(__thiscall**)(void*))((char*)*(void**)w + 0x3c))(w);
        tmp.str4.Assign(val);
        if (tmp.f40 != e->f40 || tmp.id != e->id || !tmp.str4.fn263b0(&e->str4)) {
            tmp.str4.Destroy();
            return 1;
        }
        tmp.str4.Destroy();
    }
    return 0;
}

// ---------------------------------------------------------------------------
// 0x00f0a8b0
// ---------------------------------------------------------------------------
// @ 0x00f0a8b0
bool FUN_00f0a8b0(void* p)
{
    struct Elem4e0 { char pad[0x4e0]; };
    struct Vec70 {
        Elem4e0* mpBegin;
        Elem4e0* mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
    };
    struct Mgr70 {
        char pad0[0x20];
        uint8_t mFlag;
        char pad1[0x4f];
        Vec70 mVec;
    };
    if (((Mgr70*)SMgr())->mFlag != 0) {
        for (int i = 0; i < ((Mgr70*)SMgr())->mVec.size(); ++i) {
            if (FUN_00f0a7e0(i, (int)p))
                return true;
        }
    } else {
        int active = ScenarioTutorials_GetActive();
        if (FUN_00f0a7e0(active, (int)p))
            return true;
    }
    return false;
}

// ---------------------------------------------------------------------------
// 0x00f0a950
// ---------------------------------------------------------------------------

struct RowWide { int mpBegin; int mpEnd; int m_08;
    RowWide& operator=(const RowWide& other)
    {
        if (&other != this)
            ((WStr12*)this)->Assign((const wchar_t*)other.mpBegin, (const wchar_t*)other.mpEnd);
        return *this;
    }
};
struct RowText {                                                // 0x3c bytes
    int     m_text[5];                                          // +0x00
    CStrObj& Text() { return *(CStrObj*)m_text; }
    RowWide m_title;                                            // +0x14
    int     m_pad20[1];
    int     m_24;                                               // +0x24
    int     m_28;                                               // +0x28
    RowWide m_body;                                             // +0x2c
    int     m_pad38[1];
    ~RowText() { Text().Destroy(); }
    RowText& operator=(const RowText& other)
    {
        Text().Assign((CStrObj*)other.m_text);
        m_title = other.m_title;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_body = other.m_body;
        return *this;
    }
};
struct RowRecord {                                              // 0x44 bytes
    int     m_id;
    RowText m_text;
    int     m_40;
    RowRecord() { ((Rec44*)this)->init(); }
    RowRecord& operator=(const RowRecord& other) { m_id = other.m_id; m_text = other.m_text; m_40 = other.m_40; return *this; }
};
struct RowRecords { RowRecord* m_begin; RowRecord* m_end; };
// @ 0x00f0a950
void FUN_00f0a950(int scenario, int which)
{
    char* const act = SMgr()->mBegin + scenario * 0x4e0;
    RowRecords* records;
    switch (which) {
    case 1:  records = (RowRecords*)(act + 0x170); break;
    case 2:  records = (RowRecords*)(act + 4); break;
    case 3:  records = (RowRecords*)(*(char**)(g_pTable + 8) + 0x18); break;
    default: records = 0; break;
    }
    for (int i = 0; i < 5; ++i) {
        TutRow& row = ((TutTable*)g_pTable)->rows[i];
        RowRecord record;
        record.m_id = row.id;
        record.m_40 = row.f40;
        int* const field = (int*)(*(int(__thiscall**)(void*, int, int))((char*)*(void**)row.win + 0xf0))(row.win, 0xcefa1100, 1);
        record.m_text.Text().Assign((*(int(__thiscall**)(void*))((char*)*(void**)field + 0x3c))(field));
        records->m_begin[row.index] = record;
    }
}

// ---------------------------------------------------------------------------
// 0x00f0aa80
// ---------------------------------------------------------------------------
// FUN_00f45970 / FUN_00f45a80: thiscall, this = *(g_pMagic + 0x74).
struct TutorialMgr {
    void __thiscall FUN_00f45970();   // 0x00f45970
    void __thiscall FUN_00f45a80();   // 0x00f45a80
};
inline TutorialMgr* TMgr() { return (TutorialMgr*)*(void**)(g_pMagic + 0x74); }

// @ 0x00f0aa80
void FUN_00f0aa80()
{
    if (!FUN_00f0a8b0(*(void**)(g_pTable + 0xc)))
        return;
    TMgr()->FUN_00f45970();
    ScenarioMgr* mgr = SMgr();
    if (mgr->mFlag == 0) {
        FUN_00f0a950(ScenarioTutorials_GetActive(), *(int*)(g_pTable + 0xc));
    } else {
        int i = 0;
        if ((int)(mgr->mEnd - mgr->mBegin) / 0x4e0 > 0) {
            do {
                FUN_00f0a950(i, *(int*)(g_pTable + 0xc));
                ++i;
            } while (i < (int)(SMgr()->mEnd - SMgr()->mBegin) / 0x4e0);
        }
    }
    TMgr()->FUN_00f45a80();
}

// ---------------------------------------------------------------------------
// 0x00f0ab50
// ---------------------------------------------------------------------------
extern int  WindowManager();                        // 0x0067caa0

// 0x00f0ab50: not byte-exact; the byte-exact version is the lifted one in match/slices/s00f0ab50/s00f0ab50.cpp
void FUN_00f0ab50(int* p)
{
    int v = (*(int(__thiscall**)(int*))(*(int**)p + 0x1c))(p);
    char* tbl = g_pTable;
    char* te = *(char**)(tbl + 0x70);
    *(int*)(te + 0xc) = v + 0xf8bd3420;
    FUN_00f0aa80();
    char* e = *(char**)(g_pTable + 0x70);
    int* w = (int*)e;
    void* w1 = (void*)(*(int(__thiscall**)(void*, int, int))((char*)*(void**)w + 0xf0))(w, 0x742bdd0, 0);
    if (w1) {
        void* w2 = (void*)(*(int(__thiscall**)(void*, int))((char*)*(void**)w1 + 0xc))(w1, 0x8ed27e7a);
        if (w2)
            (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w2 + 0x28))(w2, 4, 0);
    }
    *(int*)(g_pTable + 0x74) = 0;
    void* im = (void*)(*(int(__thiscall**)(void*, int, int))((char*)*(void**)w + 0xf0))(w, 0xcefa1100, 0);
    int* wm = (int*)WindowManager();
    (*(void(__thiscall**)(void*, int, void*))((char*)*(void**)wm + 0x4c))(wm, 0, im);
    void* f1 = ((UILayoutW*)*(void**)g_pTable)->FindWindowByID(0x1742be59, true);
    (*(void(__thiscall**)(void*, int, int))((char*)*(void**)f1 + 0x7c))(f1, 1, 0);
    void* f2 = ((UILayoutW*)*(void**)g_pTable)->FindWindowByID(0x1742be58, true);
    (*(void(__thiscall**)(void*, int, int))((char*)*(void**)f2 + 0x7c))(f2, 1, 0);
    *(int*)(g_pTable + 0x70) = 0;
}
