// src/game/RenderWare/_at_013c0000.cpp -- static cleanup / atexit routines of the engine's shutdown module
// (0x013c0100 .. 0x013c31a0), moved from match/slices/s013bed20 and its single-function slices.
// Each is a "destroy the file-scope global" routine. Each function keeps its '// @ 0xVA' marker.

#include "types.h"
#include <new>   // operator delete[]
#include "EA/Messaging/HandlerHelpers.h"
#include "cSPUILayout.h"
struct CS { ~CS(); };
#include "EA/Variant.h"
struct OSGlobalNode;
bool ReleaseOSGlobal(OSGlobalNode*);
void ShutdownOSGlobalSystem();
void Shutdown2DSystem();
namespace EA { namespace Trace { void SetTraceDialogEnabled(bool); } }
namespace EA { namespace Allocator { void ShutdownSharedAllocator(); } }
extern "C" void* g_1403934[];
extern unsigned long g_hkThreadMemoryTlsIndex;
extern "C" void* g_13eb394[];
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// ---- imports ----
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
typedef void* HMODULE;
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(HMODULE);
extern "C" __declspec(dllimport) int __stdcall WSACleanup(void);
extern "C" __declspec(dllimport) void* __cdecl memset(void*, int, unsigned int);

// ---- shared helpers ----

struct Method { void M(); };
struct Method1 { void M(void*); };
struct MethodI { void M(int); };
struct HT {
    char pad0[4];
    void* mBegin;    // +4
    unsigned mEnd;   // +8
    unsigned mCount; // +0xc
    char pad1[0xc];
    void* mAlloc;    // +0x1c
    void DoFreeNodes(void*, void*);
};
struct VecB { void* mBegin; int mEnd; int mPad; void* mAlloc; void Free(void*, void*); };
struct Alloc {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void dealloc(void*, unsigned);
};

struct V4 { virtual void a(); virtual void b(); virtual void c(); virtual void d(); };
struct Obj10 { virtual void a(); virtual void b(); };
struct Ref {
    virtual void Release(int);
    int count;  // +4
};
struct DDC { void Dispose(int); };
struct MI {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual void e(int);
};
struct WideHashtable { void DoFreeNodes(void**, unsigned int); };
struct HT2 {
    char pad0[4];
    void* mBegin;      // +4
    unsigned mCount;   // +8
    unsigned mFieldC;  // +0xc
};
struct BehaviorPairVector { void Clear(); };
struct Obj_013c0320 {
    void Clear() { reinterpret_cast<BehaviorPairVector*>(this)->Clear(); }
};
struct HTb { void* mBegin; unsigned mEnd; void DoFreeNodes(void*, void*); };

// ---- globals ----
extern char vtbl_1414ba0[];
extern char vtbl_1417694[];
extern char vtbl_1417804[];
extern char vtbl_1417790[];
extern char vtbl_13ec458[];
extern char vtbl_13eb938[];
extern char vtbl_145ed3c[];
extern char vtbl_143e0e4[];
extern char vtbl_147f198[];
extern char vtbl_1480344[];
extern char vtbl_1480338[];
extern char vtbl_148b708[];
extern char vtbl_149953c[];
extern char vtbl_1416f14[];
extern char vtbl_1499570[];
extern char vtbl_14996d4[];
// A static fixed-capacity string or vector: begin, end and capacity start at the inline buffer.
template <int N> struct StaticFixedString { char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator; char* mpPoolBegin; char mBuffer[N]; };
template <int N> struct StaticFixedVector { char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator; char* mpPoolBegin; int mPad; char mBuffer[N]; };
struct ListNode { ListNode* mpNext; ListNode* mpPrev; };
struct ListOwner { int mPad; ListNode mList; };
#define STATIC_FIXED(type, name, n) type<n> name = { name.mBuffer, name.mBuffer, name.mBuffer + n, 0, name.mBuffer }
extern unsigned char g_16029c0;
extern char g_16029b0[];
extern char g_162a386[];
extern wchar_t gEmptyString16[];   // 0x01667bac, EASTL empty string
char* g_1540de8[3] = { (char*)gEmptyString16, (char*)gEmptyString16, (char*)gEmptyString16 + 1 };   // begin, end, capacity
extern int g_1687104, g_16870fc;
STATIC_FIXED(StaticFixedVector, g_154744c, 0x3c);
STATIC_FIXED(StaticFixedString, g_15671b0, 0x20);
STATIC_FIXED(StaticFixedString, g_1568584, 0x10);
STATIC_FIXED(StaticFixedString, g_156c5bc, 0x20);
extern "C" { char g_16679d0[32]; }
extern char g_1667bc0[];
void* g_1668f1c;
extern void* g_1638280;
char g_1638254[0x2c];
void* g_1542214;
void* g_154220c = vtbl_1414ba0;
void* g_164b410;
extern Obj_013c0320 g_0164b414;
extern char g_164c078[];
extern void* g_164c0b4, *g_164c0b0, *g_164c094, *g_164c080;
void* g_1544138 = vtbl_1417804;
void* g_1544140 = vtbl_1417790;
extern char g_1544184[];
extern unsigned char g_1544194;
extern char g_1547f54[];
extern char g_1547f78[];
extern char g_16519a8[];
char g_1651994p[16];
extern int g_165199c;
int g_1667b24;
int g_1668e9c;
int g_1668ea4;
extern int g_166b0f0;
extern unsigned char g_166aa7c;
extern HMODULE g_166aa80;
ListNode g_154ed20 = { &g_154ed20, &g_154ed20 };
void* g_154df80 = vtbl_143e0e4;
extern void* g_154df84;
extern unsigned char g_154df88;
extern void* g_154df8c;
extern void* g_154df90;
extern int g_166b170;
char g_166b140[48];
char g_166b190[32];
extern char g_166d9a0[];
extern unsigned char g_166d9b0;
ListOwner g_1567e2c = { 0, { &g_1567e2c.mList, &g_1567e2c.mList } };
extern int g_1567e38;
ListOwner g_1568568 = { 0, { &g_1568568.mList, &g_1568568.mList } };
extern int g_1568574;
ListNode g_167bef0;
int g_1679e8c;
extern char g_167c30c[];
extern char g_167c31c[];
extern char g_168bd4c[];

// =====================================================================
// @ 0x013C0100
void f_013c0100() {
    if (g_1638280) {
        FreeLibrary((HMODULE)g_1638280);
        g_1638280 = 0;
        memset(g_1638254, 0, 0x2c);
    }
}

// @ 0x013C0230
void f_013c0230() {
    if ((g_1540de8[2] - g_1540de8[0]) > 1 && g_1540de8[0]) operator delete[](g_1540de8[0]);
}

// @ 0x013C0250
void f_013c0250() {
    void* p = g_1542214;
    g_154220c = vtbl_1414ba0;
    if (p) ((V4*)p)->d();
}

// @ 0x013C0300 (/Od: reloads the global for `this` after the null test)
// Reached through an __stdcall thunk (0x00935a70): argument cleanup is the callee's.
void __stdcall f_013c0300() {    struct LocalAutoRef {
        V4* mpObject;
        __forceinline void ReleaseForDestruction() {
            if (mpObject)
                mpObject->b();
        }
    };
    ((LocalAutoRef*)&g_164b410)->ReleaseForDestruction();
}

// @ 0x013c0320
void FUN_013c0320()
{
    int unused0;
    int unused1;
    g_0164b414.Clear();
}

// @ 0x013C0510
void f_013c0510() {
    *(void**)g_164c078 = vtbl_1417694;
    ((DDC*)g_164c078)->Dispose(0);
    if (g_164c0b4) ((V4*)g_164c0b4)->b();
    if (g_164c0b0) ((V4*)g_164c0b0)->b();
    if (g_164c094) ((V4*)g_164c094)->b();
    if (g_164c080) ((V4*)g_164c080)->b();
}

// @ 0x013C0570
void f_013c0570() {
    g_1544138 = vtbl_1417804;
    g_1544140 = vtbl_1417790;
    ((MI*)&g_1544140)->e(0);
    if (g_1544194 & 4) ((EA::Variant*)g_1544184)->Destruct(false);
    g_1544138 = vtbl_13ec458;
    g_1544140 = vtbl_13eb938;
}

// @ 0x013C08E0
void f_013c08e0() {
    if (g_154744c.mpBegin && g_154744c.mpBegin != g_154744c.mpPoolBegin) operator delete[](g_154744c.mpBegin);
}

// @ 0x013c0900
void FUN_013c0900() { Shutdown2DSystem(); }

// @ 0x013C0950
void f_013c0950() {
    HT* h = (HT*)g_1547f54;
    h->DoFreeNodes(h->mBegin, (void*)h->mEnd);
    unsigned n = h->mEnd;
    h->mCount = 0;
    if (n > 1) ((Alloc*)h->mAlloc)->dealloc(h->mBegin, n * 4 + 4);
}

// @ 0x013C09A0
void f_013c09a0() {
    HT* h = (HT*)g_1547f78;
    h->DoFreeNodes(h->mBegin, (void*)h->mEnd);
    unsigned n = h->mEnd;
    h->mCount = 0;
    if (n > 1) ((Alloc*)h->mAlloc)->dealloc(h->mBegin, n * 4 + 4);
}

// @ 0x013C0BA0
void f_013c0ba0() {
    VecB* v = (VecB*)g_1651994p;
    v->Free(v->mBegin, (void*)v->mEnd);
    if (v->mBegin)
        ((Alloc*)v->mAlloc)->dealloc(v->mBegin, (unsigned)(((g_165199c - (int)v->mBegin) / 0x14) * 0x14));
}

// @ 0x013C0C00
void f_013c0c00() {
    HT* h = (HT*)g_16519a8;     // the table starts 4 bytes before its mBegin
    h->DoFreeNodes(h->mBegin, (void*)h->mEnd);
    unsigned n = h->mEnd;
    h->mCount = 0;
    if (n > 1) ((Alloc*)h->mAlloc)->dealloc(h->mBegin, n * 4 + 4);
}

// @ 0x013C0C50
void f_013c0c50() { DeleteCriticalSection(g_16679d0); }

// @ 0x013C0CE0
void f_013c0ce0() {
    bool ok = ReleaseOSGlobal((OSGlobalNode*)g_1667b24);
    if (ok) {
        int v = g_1667b24;
        if (!g_1667b24) return;
        Ref* r = *(Ref**)(g_1667b24 + 0x10);
        if (r) {
            int n = (*(volatile int*)&r->count += -1);
            if (n == 0) {
                r->count = 1;
                _ReadWriteBarrier();
                r->Release(1);
            }
        }
        operator delete[]((void*)v);
    }
}

// @ 0x013c0d30
void FUN_013c0d30() {}

// @ 0x013C0D40
void f_013c0d40() {
    ((MethodI*)g_1667bc0)->M(1);
    DeleteCriticalSection(g_1667bc0 + 0x40);
}

// @ 0x013C0DA0
void f_013c0da0() {    if (ReleaseOSGlobal((OSGlobalNode*)g_1668e9c)) {
        int v = g_1668e9c;
        if (!g_1668e9c) return;
        Obj10* m = *(Obj10**)(g_1668e9c + 0x10);
        if (m) m->b();
        operator delete[]((void*)v);
    }
}

// @ 0x013C0DE0
void f_013c0de0() {    if (ReleaseOSGlobal((OSGlobalNode*)g_1668ea4)) {
        int v = g_1668ea4;
        if (!g_1668ea4) return;
        Obj10* m = *(Obj10**)(g_1668ea4 + 0x10);
        if (m) m->b();
        operator delete[]((void*)v);
    }
}

// @ 0x013C0E80
void f_013c0e80() { EA::Trace::SetTraceDialogEnabled(false); }

// @ 0x013C0E90
void f_013c0e90() {    g_154df80 = vtbl_143e0e4;
    if (g_154df88) {
        if (g_154df8c) {
            ((void(__cdecl*)(void*, void*, void*))g_154df8c)(&g_154df80, g_154df84,
                                                             g_154df90);
            g_154df80 = ((char*)g_1403934);
            return;
        }
        void* p = g_154df84;
        if (g_154df84) {
            ((Method*)g_154df84)->M();  // ~GeneralAllocatorDebug(this)
            operator delete[](p);
        }
    }
    g_154df80 = ((char*)g_1403934);
}

// @ 0x013c0f00
void FUN_013c0f00() {}

// @ 0x013C0F40
void f_013c0f40() { FreeLibrary(g_1668f1c); }

// @ 0x013c0f50
void FUN_013c0f50() { ShutdownOSGlobalSystem(); }

// @ 0x013C0FC0
void f_013c0fc0() {
    if (g_166aa7c) WSACleanup();
}

// atexit callback: release the dynamically loaded library held in g_166aa80.
// @ 0x013c0fd0
void FUN_013c0fd0()
{
    if (g_166aa80) {
        FreeLibrary(g_166aa80);
        g_166aa80 = 0;
    }
}

// @ 0x013C1060
void f_013c1060() {    if (ReleaseOSGlobal((OSGlobalNode*)g_166b0f0)) {
        int v = g_166b0f0;
        if (!g_166b0f0) return;
        Obj10* m = *(Obj10**)(g_166b0f0 + 0x10);
        if (m) m->b();
        operator delete[]((void*)v);
    }
}

// @ 0x013C10C0
void f_013c10c0() {
    if (g_154ed20.mpNext != &g_154ed20) {
        ListNode* p = g_154ed20.mpNext;
        do {
            ListNode* n = p->mpNext;
            p->mpPrev = 0;
            p->mpNext = 0;
            p = n;
        } while (p != &g_154ed20);
    }
    g_154ed20.mpNext = 0;
    g_154ed20.mpPrev = 0;
}

// @ 0x013C1110
void f_013c1110() {
    if (g_166b170 && *(int*)(g_166b170 - 4) != 0) operator delete[]((void*)g_166b170);
    ((Method*)g_166b140)->M();
}

// @ 0x013C1150
void f_013c1150() {
    HT* h = (HT*)g_166b190;
    h->DoFreeNodes(h->mBegin, (void*)h->mEnd);
    unsigned n = h->mEnd;
    h->mCount = 0;
    if (n > 1) ((Alloc*)h->mAlloc)->dealloc(h->mBegin, n * 4 + 4);
}

// @ 0x013C1760
void f_013c1760() {
    if (g_166d9b0 & 4) ((EA::Variant*)g_166d9a0)->Destruct(false);
}

// @ 0x013C1B90
void f_013c1b90() {
    if (g_1679e8c && *(int*)(g_1679e8c - 4) != 0) operator delete[]((void*)g_1679e8c);
}

// @ 0x013c1bb0
void FUN_013c1bb0() {}

// @ 0x013c1bf0
void FUN_013c1bf0() {}

// @ 0x013C1E00
void f_013c1e00() {
    int d = g_15671b0.mpCapacity - g_15671b0.mpBegin;
    if (((d & ~1) > 2) && g_15671b0.mpBegin && g_15671b0.mpBegin != g_15671b0.mpPoolBegin) operator delete[](g_15671b0.mpBegin);
}

// @ 0x013c1e30
void FUN_013c1e30() {}

// @ 0x013C1EA0
void f_013c1ea0() {
    ((Method1*)&g_1567e2c)->M((void*)g_1567e38);
}

// @ 0x013c1ec0
void FUN_013c1ec0() {}

// @ 0x013C1F50
void f_013c1f50() {
    if (g_167bef0.mpNext != &g_167bef0) {
        ListNode* p = g_167bef0.mpNext;
        do {
            ListNode* n = p->mpNext;
            p->mpPrev = 0;
            p->mpNext = 0;
            p = n;
        } while (p != &g_167bef0);
    }
    g_167bef0.mpNext = 0;
    g_167bef0.mpPrev = 0;
}

// @ 0x013C20F0
void f_013c20f0() {
    HT2* h = (HT2*)g_167c31c;
    *(void**)g_167c30c = vtbl_145ed3c;
    ((WideHashtable*)h)->DoFreeNodes((void**)h->mBegin, h->mCount);
    h->mFieldC = 0;
    if (h->mCount > 1) operator delete[](h->mBegin);
    *(void**)g_167c30c = ((char*)g_1403934);
}

// @ 0x013C2140
void f_013c2140() {
    if ((g_1568584.mpCapacity - g_1568584.mpBegin) > 1 && g_1568584.mpBegin && g_1568584.mpBegin != g_1568584.mpPoolBegin)
        operator delete[](g_1568584.mpBegin);
}

// @ 0x013C21D0
void f_013c21d0() { ((Method1*)&g_1568568)->M(*(void**)&g_1568574); }

// @ 0x013c21f0
void FUN_013c21f0() {}

// @ 0x013c2200
void FUN_013c2200() {}

// @ 0x013c23e0
void FUN_013c23e0() {}

// @ 0x013C29F0
void f_013c29f0() {
    if ((g_1687104 - g_16870fc) > 1 && g_16870fc) operator delete[]((void*)g_16870fc);
}

// @ 0x013C3020
void f_013c3020() {
    int d = g_156c5bc.mpCapacity - g_156c5bc.mpBegin;
    if (((d & ~1) > 2) && g_156c5bc.mpBegin && g_156c5bc.mpBegin != g_156c5bc.mpPoolBegin) operator delete[](g_156c5bc.mpBegin);
}

// @ 0x013c3050
void FUN_013c3050() {}

// @ 0x013c3060
void FUN_013c3060() {}

// @ 0x013C31A0
void f_013c31a0() {
    HTb* h = (HTb*)g_168bd4c;
    h->DoFreeNodes(h->mBegin, (void*)h->mEnd);
    if (h->mBegin && *(int*)((char*)h->mBegin - 4) != 0) operator delete[](h->mBegin);
}


// ---- 0x013c31d0 .. 0x013ca6f0 ----
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedDecrement(volatile long*);
extern "C" long _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement, _InterlockedIncrement)
struct R45ScatterResource {
    void* image;
    unsigned flags;
    volatile long refCount;
    __forceinline int Release() {
        _InterlockedDecrement(&refCount);
        if (_InterlockedExchangeAdd(&refCount, 0) < 1) {
            _InterlockedIncrement(&refCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&refCount, 0);
    }
};

extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned long);

struct VR {
    virtual ~VR();
    int count;
    int Release() {
        int n = count - 1;
        count = count - 1;
        if (n) return n;
        count = 1;
        delete this;
        return 0;
    }
};
struct AutoVR {
    VR* mp;
    ~AutoVR() { if (mp) mp->Release(); }
};
struct V2 { virtual void a(); virtual void b(); };
struct V3 { virtual void a(); virtual void b(); virtual void c(); };
struct VBig {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66();
};
// The table at 0x015b7458 has one more dword in front: its buffer pointer is at +4 and its end at +8 (retail reads 0x015b745c/0x015b7460).
struct HTbP { unsigned m00; void* mBegin; unsigned mEnd; void DoFreeNodes(void*, void*); };
struct Str { ~Str(); };

#define DBGFREE(p) do { if ((p) && *(int*)((char*)(p) - 4) != 0) operator delete[]((void*)(p)); } while (0)

extern char g_168cb28[];
extern char g_168db30[];
extern char g_168dc98[];
extern int g_168e7cc;
extern int g_168e754;
extern char g_168f010[];
extern char g_1699a0c[];
STATIC_FIXED(StaticFixedVector, g_157abb0, 0xc00);
extern void* g_169d2a8;
STATIC_FIXED(StaticFixedString, g_15821cc, 0x20);
extern void* g_169e2d4;
void* g_169e2d0;
int g_169e2a8;
extern char g_169f200[];
void* g_16a15f8;
extern void* g_15a4878;
void* g_15a51b4 = vtbl_1480344;
void* g_15a51b8 = vtbl_1480338;
char g_15a51bc[24];
extern char g_16b4178[];
extern char g_16b4278[];
extern char g_15accb8[];
extern char g_15accbc[];
STATIC_FIXED(StaticFixedString, g_15ace38, 0x20);
unsigned char g_16c7c08[4];
extern int g_16c7c14;
char g_16c7df0[0x140];   // ten 0x20-byte entries, destroyed from the end
STATIC_FIXED(StaticFixedString, g_15ad7cc, 0x20);
extern int g_16c89c4, g_16c89c8;
extern unsigned char g_16c8b48;
extern int g_16c9f54, g_16c9f5c;
int g_16c9f58;
extern "C" { char g_16d6d30[0x40]; }   // sixteen pointers, released from the end
extern char g_16d6db0[];
AutoVR g_16d714c;
AutoVR g_16d7150;
extern void* g_15b7478;
extern char g_15b7458[];
void* g_15b749c = vtbl_149953c;
extern void* g_15b74a4;
void* g_15b7510 = vtbl_1499570;
void* g_15b7518;
void* g_15b7648 = vtbl_14996d4;
extern void* g_15b7650;
extern int g_15b7654;
extern char g_16df428[];
extern char g_15b7b2c[];
extern char g_15b79b8[];
extern "C" char g_15b7844[];
extern char g_15b7840[];
extern void* g_15b8508;
extern EA::Messaging::Server* g_15b84f4;
extern EA::Messaging::IHandler* g_15b84f8;
extern unsigned int const* g_15b84fc;
extern unsigned int g_15b8500;
extern int g_15b8504;
extern char g_15b84f0[];
int g_16e0d04;
int* g_169a104;

// The object g_16c7c14 points at owns one interface pointer, released in its destructor.
struct Holder_13c9030 {
    V2* mpObj;
    ~Holder_13c9030() { if (mpObj) mpObj->b(); }
    static void operator delete(void* p) { operator delete[](p); }
};

// @ 0x013c31d0
void FUN_013c31d0() {}

// @ 0x013c33a0
void f_013c33a0() {
    char* end = g_168cb28 + 0x1c;
    for (int i = 2; i >= 0; --i) {
        void* node = *(void**)(end - 0x10);
        end -= 0x1c;
        while (node) {
            ((MethodI*)end)->M(*(int*)node);
            void* next = *(void**)((char*)node + 4);
            operator delete[](node);
            node = next;
        }
    }
}

// @ 0x013c3550
void f_013c3550() {
    char* p = g_168db30;
    for (int i = 5; i >= 0; i--) {
        p -= 0x44;
        ((Method*)p)->M();
    }
}

// @ 0x013c35b0
void f_013c35b0() {
    char* p = g_168dc98;
    for (int i = 1; i >= 0; i--) {
        p -= 0x44;
        ((Method*)p)->M();
    }
}

// @ 0x013c3900
void f_013c3900() {
    DBGFREE(g_168e7cc);
    DBGFREE(g_168e754);
}

// @ 0x013c3a20
void f_013c3a20() {
    char* p = g_168f010;
    for (int i = 9; i >= 0; i--) {
        p -= 0x14;
        ((Str*)p)->~Str();
    }
}

// @ 0x013c42d0
void f_013c42d0() {    int i = 0x5f;
    char* p = g_1699a0c;
    while (i >= 0) {
        p -= 0xb8;
        void* q = *(void**)p;
        if (q) ((V2*)q)->b();
        void* d = *(void**)(p - 0x14);
        DBGFREE(d);
        i--;
    }}

// @ 0x013c43b0
void f_013c43b0() {
    HTb* h = (HTb*)&g_157abb0;
    h->DoFreeNodes(h->mBegin, (void*)h->mEnd);
    if (h->mBegin && h->mBegin != g_157abb0.mpPoolBegin) operator delete[](h->mBegin);
}

// @ 0x013c43e0
void FUN_013c43e0() {
    int* p = g_169a104;
    if (p && p[-1]) {
        operator delete[](p);
    }
}

// @ 0x013c4c00
void FUN_013c4c00() {}

// @ 0x013c4c10
void f_013c4c10() {
    if (g_169d2a8) ((V2*)g_169d2a8)->b();
}

// @ 0x013c4c30
void FUN_013c4c30() {}

// @ 0x013c4f20
void f_013c4f20() {
    int d = g_15821cc.mpCapacity - g_15821cc.mpBegin;
    if (((d & ~1) > 2) && g_15821cc.mpBegin && g_15821cc.mpBegin != g_15821cc.mpPoolBegin) operator delete[](g_15821cc.mpBegin);
}

// @ 0x013c4f50
void FUN_013c4f50() {}

// @ 0x013c4f60
void FUN_013c4f60() {}

// @ 0x013c4f70
void FUN_013c4f70() {}

// @ 0x013c52d0
void f_013c52d0() {
    if (g_169e2d4) ((V2*)g_169e2d4)->b();
    if (g_169e2d0) ((V2*)g_169e2d0)->b();
    DBGFREE(g_169e2a8);
}

// @ 0x013c5790
void f_013c5790() {
    char* p = g_169f200;
    for (int i = 3; i >= 0; i--) {
        p -= 0x44;
        ((Method*)p)->M();
    }
}

// @ 0x013c6b00
void f_013c6b00() {
    if (g_16a15f8) ((V2*)g_16a15f8)->b();
}

// @ 0x013c6b20
void FUN_013c6b20() {}

// @ 0x013c6e20
void f_013c6e20() {
    g_15a4878 = vtbl_147f198;
    (&g_15a4878)[1] = 0;
}

// @ 0x013c70e0
void FUN_013c70e0() {}

// @ 0x013c72d0
void f_013c72d0() {
    g_15a51b4 = vtbl_1480344;
    g_15a51b8 = vtbl_1480338;
    ((cSPUILayout*)g_15a51bc)->Shutdown(true);
    ((CS*)g_15a51bc)->~CS();
    g_15a51b4 = vtbl_13eb938;
}

// @ 0x013c7db0
void f_013c7db0() {
    char* p = g_16b4178;
    for (int i = 5; i >= 0; i--) {
        p -= 0x98;
        ((Method*)p)->M();
    }
}

// @ 0x013c7de0
void FUN_013c7de0() {}

// @ 0x013c7df0
void FUN_013c7df0() {}

// @ 0x013c7e00
void FUN_013c7e00() {}

// @ 0x013c7e10
void FUN_013c7e10() {}

// @ 0x013c7e80
void f_013c7e80() {
    char* p = g_16b4278;
    for (int i = 0x3f; i >= 0; i--) {
        p -= 4;
        void* q = *(void**)p;
        if (q) ((V3*)q)->c();
    }
}

// @ 0x013c8d90
void f_013c8d90() {
    *(void**)g_15accbc = vtbl_13ec458;
    *(void**)g_15accb8 = vtbl_13eb938;
}

// @ 0x013c8f60
void f_013c8f60() {
    int d = g_15ace38.mpCapacity - g_15ace38.mpBegin;
    if (((d & ~1) > 2) && g_15ace38.mpBegin && g_15ace38.mpBegin != g_15ace38.mpPoolBegin) operator delete[](g_15ace38.mpBegin);
}

// @ 0x013c8f90
void FUN_013c8f90() {}

// @ 0x013c9030
void f_013c9030() {
    Holder_13c9030* p = (Holder_13c9030*)g_16c7c14;
    *(void**)g_16c7c08 = vtbl_148b708;
    delete p;
    g_16c7c14 = 0;
}

// @ 0x013c9140
void f_013c9140() {
    char* p = g_16c7df0 + 0x140;
    for (int i = 9; i >= 0; i--) {
        void* q = *(void**)(p - 0x1c);
        p -= 0x20;
        if (q) ((VBig*)q)->v48();
        void* r = *(void**)p;
        if (r) ((V3*)r)->c();
    }
}

// @ 0x013c9400
void f_013c9400() {
    int d = g_15ad7cc.mpCapacity - g_15ad7cc.mpBegin;
    if (((d & ~1) > 2) && g_15ad7cc.mpBegin && g_15ad7cc.mpBegin != g_15ad7cc.mpPoolBegin) operator delete[](g_15ad7cc.mpBegin);
}

// @ 0x013c9430
void FUN_013c9430() {}

// @ 0x013c9910
void f_013c9910() {
    char* e = (char*)g_16c89c8;
    for (char* p = (char*)g_16c89c4; p < e; p += 0x44)
        ((Method*)(p + 4))->M();
    DBGFREE(g_16c89c4);
}

// @ 0x013c9950
void f_013c9950() {
    if (g_16c8b48) EA::Allocator::ShutdownSharedAllocator();
}

// @ 0x013c9a30
void FUN_013c9a30() {}

// @ 0x013c9c30
void f_013c9c30() {
    if (g_16c9f54) ((R45ScatterResource*)g_16c9f54)->Release();
}

// @ 0x013c9c70
void f_013c9c70() {
    if (g_16c9f58) ((R45ScatterResource*)g_16c9f58)->Release();
}

// @ 0x013c9cb0
void f_013c9cb0() {
    if (g_16c9f5c) ((R45ScatterResource*)g_16c9f5c)->Release();
}

// @ 0x013c9dd0
void f_013c9dd0() {
    char* p = g_16d6d30 + 0x40;
    for (int i = 0xf; i >= 0; i--) {
        p -= 4;
        void* q = *(void**)p;
        if (q) ((V2*)q)->b();
    }
}

// @ 0x013c9e00
void f_013c9e00() {
    char* p = g_16d6db0;
    for (int i = 0xf; i >= 0; i--) {
        p -= 4;
        void* q = *(void**)p;
        if (q) ((V2*)q)->b();
    }
}

// @ 0x013c9e70
void FUN_013c9e70() {}

// @ 0x013c9f40
void f_013c9f40() {
    g_16d714c.~AutoVR();
}

// @ 0x013c9f70
void f_013c9f70() {
    g_16d7150.~AutoVR();
}

// @ 0x013ca670
void f_013ca670() {
    if (g_15b7478) ((V2*)g_15b7478)->b();
    HTbP* h = (HTbP*)g_15b7458;
    h->DoFreeNodes(h->mBegin, (void*)h->mEnd);
    unsigned n = h->mEnd;
    *(unsigned*)((char*)h + 0xc) = 0;
    if (n > 1) operator delete[](h->mBegin);
}

// @ 0x013ca6c0
void f_013ca6c0() {
    void* p = g_15b74a4;
    g_15b749c = vtbl_149953c;
    if (p) ((V2*)p)->b();
    g_15b749c = vtbl_1416f14;
}

// @ 0x013ca6f0
void f_013ca6f0() {
    void* p = g_15b7518;
    g_15b7510 = vtbl_1499570;
    if (p) {
        g_15b7518 = 0;
        ((V2*)p)->b();
        void* q = g_15b7518;
        if (q) ((V2*)q)->b();
    }
    g_15b7510 = vtbl_1416f14;
}

// ---- declarations for 0x013ca7f0 .. 0x013cb960 ----
void UnregisterHooksA();   // 0x011eaa80
void UnregisterHooksB();   // 0x011eaad0
unsigned long g_016e42a0[5]; // TLS slots; one-past end is 0x016e42b4
int g_16e42b8;
extern int g_16f2974;
extern int g_16f2978;
struct RwHashMap;
RwHashMap* g_16f4998;
char g_16f4e18[128];
extern char g_16f4e98[];
struct S8 { int a; unsigned char b; char pad[3]; };
extern S8 g_015d07b0[2]; // index-format records; one-past end is 0x015d07c0
extern char g_170a6b9[];
extern char g_170a79c[];
typedef int(__stdcall* TlsFreeFn)(unsigned long);
struct VcA { virtual void s0(); virtual void s1(); };
struct VcB { virtual void s0(); virtual int s1(); };

// @ 0x013CA7F0
extern "C" int __cdecl FUN_013ca7f0(void)
{
    int t1000;
    int t1001;
    int t1007;
    int t1012;
    t1000 = (int)((int)(*(int*)&g_15b7650));
    g_15b7648 = vtbl_14996d4;
    if (t1000 != (int)0) {
        t1001 = (int)(t1000);
        t1000 = (int)((int)0);
        *(int*)&g_15b7650 = (int)(t1000);
        if (t1001 != (int)0) {
            ((VcA*)(t1001))->s1();
            t1000 = (int)((int)(*(int*)&g_15b7650));
        }
    }
    t1007 = (int)((int)(*(int*)&g_15b7654));
    if (t1007 != (int)0) {
        if ((int)*(int*)((char*)(t1007) - 4) != (int)0) {
            operator delete[]((void*)(t1007));
            t1000 = (int)((int)(*(int*)&g_15b7650));
        }
    }
    if (t1000 != (int)0) {
        t1012 = (int)(t1000);
        t1000 = (int)((VcB*)(t1012))->s1();
    }
    g_15b7648 = vtbl_1416f14;
    return (int)(t1000);
}

// @ 0x013CA8F0
void f_013ca8f0() {
    char* p = g_16df428;
    for (int i = 3; i >= 0; i--) {
        p -= 0x14;
        if (p[0x10] & 4) ((EA::Variant*)p)->Destruct(false);
    }
}

// @ 0x013CA920
void f_013ca920() {
    ((Method*)g_15b7b2c)->M();
    ((Method*)g_15b79b8)->M();
    ((Method*)g_15b7844)->M();
    *(void**)g_15b7840 = vtbl_13eb938;
}

// @ 0x013CAAB0
void f_013caab0() {
    DBGFREE(g_15b8508);
    EA::Messaging::Server* h = g_15b84f4;
    if (h) {
        g_15b84f4 = 0;
        EA::Messaging::RemoveHandler(h, g_15b84f8, g_15b84fc, g_15b8500, g_15b8504);
    }
    *(void**)g_15b84f0 = ((char*)g_13eb394);
}

// @ 0x013CAB40
void FUN_013cab40() {}

// @ 0x013CAB50
void f_013cab50() {
    void* p = (void*)g_16e0d04;
    if (p) {
        g_16e0d04 = 0;
        ((V2*)p)->b();
        void* q = (void*)g_16e0d04;
        if (q) ((V2*)q)->b();
    }
}

// @ 0x013CB250
void f_013cb250() { TlsFree((*(int*)&g_hkThreadMemoryTlsIndex)); }

// @ 0x013CB260
void f_013cb260() {
    TlsFreeFn pf = TlsFree;
    unsigned long* p = g_016e42a0 + 5;
    unsigned n = 5;
    do {
        p--;
        pf(*p);
    } while (--n);
}

// @ 0x013CB290
void f_013cb290() { TlsFree(g_16e42b8); }

// @ 0x013CB300
void f_013cb300() {
    int n = g_16f2974;
    --n;
    g_16f2974 = n;
    if (n == 0) UnregisterHooksA();
}

// @ 0x013CB320
void f_013cb320() {
    int n = g_16f2978;
    --n;
    g_16f2978 = n;
    if (n == 0) UnregisterHooksB();
}

// One slot of the arena id map (rwarena.cpp has the rest of the class); mnKey is 0xffffffff in an empty one.
struct AtomTableEntry { unsigned int mnKey; unsigned int mnValue; };

// The arena id map (the dictionary of rwarena.cpp's ArenaManager).
struct RwHashMap {
    AtomTableEntry* mpEntries;   // +0x00
    unsigned int mnCount;    // +0x04
    unsigned int mnUsed;     // +0x08

    __forceinline void Clear() {
        AtomTableEntry* first = mpEntries;
        AtomTableEntry* last = mpEntries + mnCount;
        const AtomTableEntry empty = { 0xffffffffu, 0 };
        for (; first < last; ++first)
            *first = empty;
        mnUsed = 0;
    }
};

__forceinline void ClearIdMap(RwHashMap* map) {
    if (map)
        map->Clear();
}

// @ 0x013CB370
// Static cleanup of the arena manager's data: empties the arena id map.
void f_013cb370() {
    ClearIdMap(g_16f4998);
}

// @ 0x013CB3B0
void FUN_013cb3b0() {}

// @ 0x013CB620
void f_013cb620() {
    ((MethodI*)g_16f4e18)->M(1);
    DeleteCriticalSection(g_16f4e98);
}

// @ 0x013CB750
void FUN_013cb750() {}

// @ 0x013CB780
void f_013cb780() {
    S8* p = g_015d07b0 + 2;
    unsigned n = 2;
    do {
        p--;
        p->a = 0;
        p->b = 0;
    } while (--n);
}

// @ 0x013CB7D0
void f_013cb7d0() { ((Method*)g_170a6b9)->M(); }

// @ 0x013CB7E0
void FUN_013cb7e0() {}

// @ 0x013CB7F0
void FUN_013cb7f0() {}

// @ 0x013CB800
void FUN_013cb800() {}

// @ 0x013CB830
void FUN_013cb830() {}

// @ 0x013CB850
void f_013cb850() { ((Method*)g_170a79c)->M(); }

// @ 0x013CB860
void FUN_013cb860() {}

// @ 0x013CB870
void FUN_013cb870() {}

// @ 0x013CB880
void FUN_013cb880() {}

// @ 0x013CB8B0
void FUN_013cb8b0() {}

// @ 0x013CB960
void FUN_013cb960() {}

// Globals this file owns
char g_1544184[16];   // 0x01544184
unsigned char g_1544194;   // 0x01544194
void* g_154df84;   // 0x0154df84
unsigned char g_154df88;   // 0x0154df88
void* g_154df8c;   // 0x0154df8c
void* g_154df90;   // 0x0154df90
int g_1567e38;   // 0x01567e38
int g_1568574;   // 0x01568574
char g_15b7458[4];   // 0x015b7458
void* g_15b7478;   // 0x015b7478
void* g_15b74a4;   // 0x015b74a4
void* g_15b7650;   // 0x015b7650
int g_15b7654;   // 0x015b7654
char g_15b79b8[372];   // 0x015b79b8
char g_15b7b2c[372];   // 0x015b7b2c
void* g_15b8508;   // 0x015b8508
void* g_1638280;   // 0x01638280
Obj_013c0320 g_0164b414;   // 0x0164b414
char g_164c078[4];   // 0x0164c078
int g_165199c;   // 0x0165199c
char g_16519a8[4];   // 0x016519a8
char g_1667bc0[64];   // 0x01667bc0
unsigned char g_166aa7c;   // 0x0166aa7c
HMODULE g_166aa80;   // 0x0166aa80
int g_166b0f0;   // 0x0166b0f0
int g_166b170;   // 0x0166b170
char g_166d9a0[16];   // 0x0166d9a0
unsigned char g_166d9b0;   // 0x0166d9b0
char g_167c30c[16];   // 0x0167c30c
char g_167c31c[4];   // 0x0167c31c
char g_168bd4c[4];   // 0x0168bd4c
char g_168cb28[28];   // 0x0168cb28
char g_168db30[36];   // 0x0168db30
char g_168dc98[4];   // 0x0168dc98
int g_168e754;   // 0x0168e754
int g_168e7cc;   // 0x0168e7cc
char g_168f010[33];   // 0x0168f010
char g_1699a0c[4];   // 0x01699a0c
void* g_169d2a8;   // 0x0169d2a8
void* g_169e2d4;   // 0x0169e2d4
char g_169f200[4];   // 0x0169f200
char g_16b4178[256];   // 0x016b4178
char g_16b4278[64];   // 0x016b4278
int g_16c7c14;   // 0x016c7c14
unsigned char g_16c8b48;   // 0x016c8b48
char g_16d6db0[40];   // 0x016d6db0
char g_16df428[4];   // 0x016df428
int g_16f2974;   // 0x016f2974
int g_16f2978;   // 0x016f2978
char g_16f4e98[24];   // 0x016f4e98
char g_170a6b9[3];   // 0x0170a6b9
char g_170a79c[1];   // 0x0170a79c

// Globals this file owns
EA::Messaging::Server* g_15b84f4;   // 0x015b84f4
EA::Messaging::IHandler* g_15b84f8;   // 0x015b84f8
unsigned int const* g_15b84fc;   // 0x015b84fc
unsigned int g_15b8500;   // 0x015b8500
int g_15b8504;   // 0x015b8504
void* g_164c080;   // 0x0164c080
void* g_164c094;   // 0x0164c094
void* g_164c0b0;   // 0x0164c0b0
void* g_164c0b4;   // 0x0164c0b4
int g_16c89c4;   // 0x016c89c4
int g_16c89c8;   // 0x016c89c8
int g_16c9f54;   // 0x016c9f54
int g_16c9f5c;   // 0x016c9f5c

// The static arena object whose destructor this is; Release (0x011e2080) ignores the pointer in ECX.
extern "C" char g_0171e6e5;
extern "C" void __cdecl FUN_011e2080();

// @ 0x013cbf20
void FUN_013cbf20()
{
    ((void (__fastcall*)(void*))FUN_011e2080)(&g_0171e6e5);
}
