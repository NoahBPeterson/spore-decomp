// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13fa29c[];
extern "C" char g_1489008[];
extern "C" char g_1489028[];
extern "C" char g_1489048[];
extern "C" char g_148906c[];
extern "C" char g_148907c[];
extern "C" char g_1489090[];
extern "C" char g_148918c[];
extern "C" char g_13eb394[];
extern "C" char g_14426a0[];
extern "C" char g_148917c[];
extern "C" char g_14891f4[];
extern "C" char g_14891ec[];
extern "C" char g_14891d0[];
extern "C" char g_14891c4[];
extern "C" char g_14891b4[];

#include <intrin.h>
// Slice s00ec40b0 -- Spore UI: Sporepedia timeline card / asset view + the introsort + binary-heap
// template family it instantiates over 8-byte {Key,Value} pairs.
//
// Everything here is EA/Spore game code (not Havok). No PDB symbols survive for this VA range, so the
// names below are reconstructed from the string literals ("Sporepedia", "Simulator"), the vtable stores
// and the Ghidra/EA-slice conventions. The original was built with MSVC 2005-era /O2 /MD /arch:SSE.
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

typedef unsigned char  uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int   uint32_t;
typedef unsigned int   uintptr_t;
typedef int            int32_t;

typedef int            hkBool;

// --------------------------------------------------------------------------------------- opaque bits
struct hkWorld; struct hkCollisionDispatcher; struct hkEntity; struct hkSimulationIsland;
struct hkAgentNnEntry; struct hkConstraintInstance;
class cImportExport; class Controller;

// cSPUILayout is a real Spore class; only the members this slice touches are declared.
class cSPUILayout
{
public:
    static void Init(void* self, const void* key, int a, unsigned int b);
    static void* FindWindowByID(void* self, unsigned int id, int a);
    static void Shutdown(void* self, int a);
};
namespace EA { namespace ResourceMan { struct Key_; } namespace Messaging { void RemoveHandler(); } }
namespace SP { namespace Thumbnail { class cImportExport; } namespace Achievements { class Controller; } }

// EAAllocate(size, tag, a,b,c,d) -- 0x00f473a0; operator_new is the game's tagged allocator.
extern "C" void* EAAllocate(unsigned int size, const char* tag, int, int, int, int);   // 0x00f473a0
extern "C" void  FUN_0066b050(void* p);                                                 // 0x0066b050
extern "C" void* FUN_00ef19f0();                                                        // 0x00ef19f0
extern "C" void  FUN_00e3e350(int a, void* b, int c);                                   // 0x00e3e350
extern "C" void* SP_MessageServer();                                                    // 0x0067dcc0
extern "C" void  UI_CalloutMessageBox(void* self, const char* text);                    // 0x00809db0
extern "C" void  FUN_00f2b3d0();                                                        // 0x00f2b3d0
void  FUN_00ec4e50_move(void* dst, const void* src, unsigned int n);                     // memmove-equivalent
void  FUN_00f2b340();                                                                    // 0x00f2b340
extern "C" void* FUN_005f7930();                                                        // 0x005f7930
namespace SP { namespace Achievements {
class Controller
{
public:
    bool AwardAchievement(uint32_t id);   // 0x00676710
    void AutoTest(uint32_t id, int count); // 0x00676e90
};
} }
SP::Achievements::Controller* AchievementsController(); // 0x00675250
extern "C" void  EA_ResourceMan_GetManager_v();                                         // (thunk used via vtable)
extern "C" void* EA_ResourceMan_GetManager();                                           // 0x00e2.. (manager getter)

void operator_delete_(void* p) { ::operator delete(p); }

// --------------------------------------------------------------------------------- heap/introsort ABI
// All the sort templates below operate on arrays of 8-byte records {uint32_t key; uint32_t value;}
// compared by (value, key) ascending -- the cut/copy sort family instantiated for EA::ResourceMan::Key_.

namespace SPUIHelpers
{
    void* CenterWindowInRect();                                     // 0x.. CenterWindowInRect
    void  BeginModal(void* window, int a, int b);                   // 0x.. BeginModal
    void  EndModal(void* window);                                   // 0x.. EndModal
}

// (cSPUILayout members declared above.)

#include <new>
namespace EA { class Stopwatch { public: void Construct(int units, bool startImmediately);   // 0x0093a560 (the constructor)
    char mData[0x18]; }; }

// =====================================================================================================
// 0x00EC40B0 -- Sporepedia message registrar: allocate six tiny 3-slot messages and hand each to
// FUN_0066b050, which stores them in the Sporepedia messaging table.
// =====================================================================================================
// @ 0x00ec40b0
extern "C" void FUN_00ec40b0()
{
    // Each block is {vptr, refcount, payload}; the vptr is the class's vtable (retail addresses 0x1489008/28/48).
    // Written as `new T(...)` expands: the pointer is null-checked and the constructor stores run only if non-null.
    struct Blk { void* vptr; void* refcount; uint32_t payload; };
    const char* tag = (const char*)g_13fa29c;

    Blk* a = (Blk*)EAAllocate(8, tag, 0, 0, 0, 0);
    a = a ? (a->refcount = 0, a->vptr = (void*)g_1489008, a) : 0;
    FUN_0066b050(a);

    Blk* b = (Blk*)EAAllocate(8, tag, 0, 0, 0, 0);
    b = b ? (b->refcount = 0, b->vptr = (void*)g_1489028, b) : 0;
    FUN_0066b050(b);

    Blk* c = (Blk*)EAAllocate(12, tag, 0, 0, 0, 0);
    c = c ? (c->refcount = 0, c->vptr = (void*)g_1489048, c->payload = 0x190e18aa, c) : 0;
    FUN_0066b050(c);

    Blk* d = (Blk*)EAAllocate(12, tag, 0, 0, 0, 0);
    d = d ? (d->refcount = 0, d->vptr = (void*)g_1489048, d->payload = 0x35c95bc4, d) : 0;
    FUN_0066b050(d);

    Blk* e = (Blk*)EAAllocate(12, tag, 0, 0, 0, 0);
    e = e ? (e->refcount = 0, e->vptr = (void*)g_1489048, e->payload = 0x11576eea, e) : 0;
    FUN_0066b050(e);

    Blk* f = (Blk*)EAAllocate(12, tag, 0, 0, 0, 0);
    f = f ? (f->refcount = 0, f->vptr = (void*)g_1489048, f->payload = 0x5bd7a6a4, f) : 0;
    FUN_0066b050(f);
}

// =====================================================================================================
// UI::TimelineSporepediaCardData -- Sporepedia card window (size 0x8c).
//   +0x00 vptr  +0x10 vptr  +0x14 vptr  +0x18 ..  +0x78..0x7c flags  +0x80 int  +0x84 int  +0x88 int
// =====================================================================================================
namespace UI
{
    struct CardDataBase
    {
        void reinit();                               // placeholder for the 0x00642100 base constructor
    };
    class TimelineSporepediaCardData
    {
    public:
        TimelineSporepediaCardData();
    };
    void TimelineSporepediaCardData_ctor(void* self);   // 0x00642100 (base ctor)
}

// 0x00642100 is __thiscall (this in ecx) and returns `this` in eax. 0x00ec41e0 is its only in-slice caller and
// cl inlined it there: the source is the base constructor's body, called as a member of the object.

// @ 0x00ec41e0
UI::TimelineSporepediaCardData* __fastcall UI_TimelineSporepediaCardData_ctor(UI::TimelineSporepediaCardData* self, int /*unused*/)
{
    void* p = self;
    ((UI::CardDataBase*)p)->reinit();

    uint8_t* b = (uint8_t*)p;
    b[0x78] = 0; b[0x79] = 0; b[0x7a] = 0; b[0x7b] = 0; b[0x7c] = 0;

    void** w = (void**)p;
    w[0x00 / 4] = (void*)g_1489090;
    w[0x10 / 4] = (void*)g_148907c;
    w[0x14 / 4] = (void*)g_148906c;
    _ReadWriteBarrier();

    *(int*)(b + 0x80) = -1;
    *(int*)(b + 0x84) = 0x7fffffff;
    *(int*)(b + 0x88) = 0x7fffffff;
    return self;
}

// @ 0x00ec42f0
void __fastcall UI_TimelineSporepediaCardData_sendMessage(void* self, int /*unused*/, uint32_t /*unused2*/)
{
    int* srv = (int*)SP_MessageServer();
    typedef void (__thiscall *Fn)(void*, unsigned int, unsigned int, unsigned int);
    ((Fn)(*(void***)srv)[0x14 / 4])(srv, 0xcc0bf725, *(unsigned int*)((char*)self + 0x80), 0);
}

// =====================================================================================================
// 0x00EC4330 -- set a 3-dword "card id" through the global card store and reset the view's state.
// =====================================================================================================
extern char g_1654c10;                                   // 0x01654c10 game-mode object
struct cBigEditorObject_s00e3_dca0 {
    void Activate(char bOn, const void* pKey, char bFlag);   // 0x00e3e350
};
extern "C" cBigEditorObject_s00e3_dca0* FUN_00b3d410();    // 0x00b3d410
struct CardIdView_ec4330 {
    void FUN_00ec4330(uint32_t* id);
};
// @ 0x00ec4330
void CardIdView_ec4330::FUN_00ec4330(uint32_t* id)
{
    void* self = this;
    uint32_t* slot = (uint32_t*)FUN_00ef19f0();
    slot[0] = id[0];
    slot[1] = id[1];
    slot[2] = id[2];
    slot[9]  = 1;
    slot[10] = 0;
    *(uint8_t*)((char*)self + 0x24) = 0;
    FUN_00b3d410()->Activate(1, &g_1654c10, 1);
    *(uint32_t*)((char*)self + 0x28) = 10;
}

// =====================================================================================================
// 0x00EC4380 -- pick the callout text for a card state (3 bools) and show it.
// =====================================================================================================
// 0x00ec4380: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ec4380/s00ec4380.cpp
void FUN_00ec4380(void* self, char sel, char alt, char warn)
{
    void* box = (char*)self + 0x10;
    if (!sel)
    {
        *(uint32_t*)((char*)self + 0x90) = 3;
        if (warn) { UI_CalloutMessageBox(box, (const char*)0x015abc7c); return; }
        UI_CalloutMessageBox(box, (const char*)0x015abc70);
        return;
    }
    if (alt)
    {
        *(uint32_t*)((char*)self + 0x90) = 1;
        if (warn) { UI_CalloutMessageBox(box, (const char*)0x015abc4c); return; }
        UI_CalloutMessageBox(box, (const char*)0x015abc40);
        return;
    }
    *(uint32_t*)((char*)self + 0x90) = 2;
    if (warn) { UI_CalloutMessageBox(box, (const char*)0x015abc64); return; }
    UI_CalloutMessageBox(box, (const char*)0x015abc58);
}

// =====================================================================================================
// introsort / binary-heap templates over 8-byte {key,value} records, ordered by (value,key) ascending.
// =====================================================================================================
struct Rec { uint32_t key; uint32_t value; };

static inline bool less_rec(const Rec& a, const Rec& b)
{
    return a.value < b.value || (a.value == b.value && a.key < b.key);
}

// compare_pair: equal_pair predicate over the 8-byte {key, value} record
static inline bool equal_rec(const Rec& a, const Rec& b)
{
    return a.key == b.key && a.value == b.value;
}

// @ 0x00ec4430  -- find(first,last,val): the matching record's iterator, or last when none matches. The value's
// two dwords are hoisted into registers before the loop; the empty-range test loads `last` on the spot (the
// original's `mov edx,[esp+8]; cmp eax,edx; je done`) and returns it from the shared epilogue.
template <class It, class T>
static inline It find_rec(It first, It last, const T& val)
{
    for (; first != last; ++first)
        if (equal_rec(*first, val))
            return first;
    return last;
}

// @ 0x00ec4430  -- find(first,last,val): the matching record's iterator, or last when none matches (STL find).
Rec* FUN_00ec4430(Rec* first, Rec* last, const Rec* val)
{
    if (first != last)
    {
        const uint32_t key = val->key;
        const uint32_t value = val->value;
        do
        {
            if (*(volatile uint32_t*)&first->key == key && *(volatile uint32_t*)&first->value == value)
                break;
            ++first;
        } while (first != last);
    }
    return first;
}

// @ 0x00ec4460
bool FUN_00ec4460(const Rec* a, const Rec* b, const Rec* c)
{
    while (true)
    {
        if (a == b)
            return true;
        if (a->key != c->key || a->value != c->value)
            return false;
        ++a; ++c;
    }
}

// @ 0x00ec44a0  -- insertion sort
void FUN_00ec44a0(Rec* first_rec, Rec* last_rec)
{
    unsigned __int64* first = (unsigned __int64*)first_rec;
    unsigned __int64* last = (unsigned __int64*)last_rec;
    if (first != last)
    {
        for (unsigned __int64* cur = first + 1; cur != last; ++cur)
        {
            unsigned __int64 v = *cur;
            unsigned __int64* p = cur;
            while (p != first)
            {
                unsigned __int64 prev = *(p - 1);
                if (!(v < prev))
                    break;
                *p = prev;
                --p;
            }
            *p = v;
        }
    }
}

// @ 0x00ec4500  -- backwards insertion sort
void FUN_00ec4500(Rec* first, Rec* last)
{
    // eastl::insertion_sort_simple over 64-bit keys (value:key packed, compared as one 64-bit integer)
    unsigned __int64* f = (unsigned __int64*)first;
    unsigned __int64* l = (unsigned __int64*)last;
    for (unsigned __int64* current = f; current != l; ++current)
    {
        const unsigned __int64 value(*current);
        unsigned __int64* end = current;
        unsigned __int64* prev = current;
        for (--prev; value < *prev; --end, --prev)
            *end = *prev;
        *end = value;
    }
}

// @ 0x00ec4570  -- median-of-three (EASTL median(a,b,c,comp))
Rec* FUN_00ec4570(Rec* a, Rec* b, Rec* c)
{
    // eastl::median(a, b, c) over 64-bit keys (value:key packed, compared as one 64-bit integer)
    const unsigned __int64& x = *(const unsigned __int64*)a;
    const unsigned __int64& y = *(const unsigned __int64*)b;
    const unsigned __int64& z = *(const unsigned __int64*)c;
    if (x < y)
    {
        if (y < z) return b;
        else if (x < z) return c;
        else return a;
    }
    else if (x < z) return a;
    else if (y < z) return c;
    return b;
}

// @ 0x00ec45f0  -- push_heap on [root, hole)
void FUN_00ec45f0(unsigned __int64* base, int root, int hole, unsigned __int64 val)
{
    int parent = (hole - 1) >> 1;
    while (hole > root && base[parent] < val)
    {
        base[hole] = base[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    base[hole] = val;
}

struct MsgServer_ec4650 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual void AddHandler(void* listener, uint32_t messageId);   // +0x24
};
struct MsgListenerOwner_ec4650 {
    void FUN_00ec4650();
};
// @ 0x00ec4650
void MsgListenerOwner_ec4650::FUN_00ec4650()
{
    void* ctx = (this != 0) ? (char*)this + 8 : 0;
    MsgServer_ec4650* srv = (MsgServer_ec4650*)SP_MessageServer();
    *(MsgServer_ec4650**)((char*)this + 0x94) = srv;
    *(void**)((char*)this + 0x98) = ctx;
    *(void**)((char*)this + 0x9c) = g_148918c;
    *(uint32_t*)((char*)this + 0xa0) = 10;
    *(uint32_t*)((char*)this + 0xa4) = 0;
    if (srv != 0 && ctx != 0)
    {
        for (uint32_t off = 0; off < 0x28; off += 4)
            srv->AddHandler(ctx, *(uint32_t*)(g_148918c + off));
    }
}

// @ 0x00ec46c0
char FUN_00ec46c0(void* self)
{
    if (*(int*)((char*)self + 0x18) == 0 || *(int*)(*(int*)((char*)self + 0x18) + 8) == 0)
        return 0;

    int* mgr = (int*)EA_ResourceMan_GetManager();
    int* obj = (int*)((int(*)(void*, void*))((int*)*mgr)[0x58 / 4])(mgr, (char*)*(int*)((char*)self + 0x18) + 8);
    if (obj == 0) return 0;

    if ((((unsigned int(*)(void*))((int*)*obj)[0x20 / 4])(obj) & 2) != 0)
    {
        FUN_00f2b3d0();
        FUN_00f2b340();
        int* mgr2 = (int*)EA_ResourceMan_GetManager();
        char r = (char)((int(*)(void*, void*, void*, void*, void*, void*))((int*)*mgr2)[0x20 / 4])(
                     mgr2, *(void**)((char*)self + 0x18), 0, obj, 0, 0);
        SP::Thumbnail::cImportExport* ie = (SP::Thumbnail::cImportExport*)FUN_005f7930();
        if (ie == 0) return 0;
        typedef void (*UpdFn)(void*, void*);
        ((UpdFn)(*(void***)ie)[1])(ie, (char*)*(int*)((char*)self + 0x18) + 8);
        return r;
    }
    return 0;
}

// @ 0x00ec4750
void FUN_00ec4750(void* self)
{
    if (*(int*)((char*)self + 0x1c) != 1 && *(int*)((char*)self + 0x1c) != 2)
        return;

    unsigned int key[3] = { 0x2d3d4971u, 0x0510a95bu, 0x40464100u };
    void* win = 0;
    void* mem = EAAllocate(0x18, "Simulator", 0, 0, 0, 0);
    if (mem) win = SPUIHelpers::CenterWindowInRect();

    void* old = *(void**)((char*)self + 0x74);
    if (win != old)
    {
        if (win) ((void(*)(void*))(*(void***)win)[1])(win);
        *(void**)((char*)self + 0x74) = win;
        if (old) ((void(*)(void*))(*(void***)old)[2])(old);
    }

    cSPUILayout::Init(*(void**)((char*)self + 0x74), key, 0, 0x5b598f7u);
    void* w1 = cSPUILayout::FindWindowByID(*(void**)((char*)self + 0x74), 0x75e0a00u, 1);
    void* w2 = cSPUILayout::FindWindowByID(*(void**)((char*)self + 0x74), 0x75e0a58u, 1);

    if (*(int*)((char*)self + 0x1c) == 1)
    {
        if (w1) ((void(*)(void*, int, int))(*(void***)w1)[0x7c / 4])(w1, 1, 1);
        if (!w2) goto done;
        if (w2) ((void(*)(void*, int, int))(*(void***)w2)[0x7c / 4])(w2, 1, 0);
    }
    else
    {
        if (*(int*)((char*)self + 0x1c) != 2) goto done;
        if (w1) ((void(*)(void*, int, int))(*(void***)w1)[0x7c / 4])(w1, 1, 0);
        if (!w2) goto done;
        ((void(*)(void*, int, int))(*(void***)w2)[0x7c / 4])(w2, 1, 1);
    }
done:
    {
        void* w3 = cSPUILayout::FindWindowByID(*(void**)((char*)self + 0x74), 0x7299020u, 1);
        if (w3 == 0)
        {
            cSPUILayout::Shutdown(*(void**)((char*)self + 0x74), 1);
            void* lay = *(void**)((char*)self + 0x74);
            if (lay)
            {
                *(void**)((char*)self + 0x74) = 0;
                ((void(*)(void*))(*(void***)lay)[2])(lay);
            }
        }
        else
        {
            ((void(*)(void*, void*))(*(void***)w3)[0x104 / 4])(w3, (char*)self + 0xc);
            SPUIHelpers::BeginModal(w3, 0, 1);
        }
    }
    int* srv = (int*)SP_MessageServer();
    typedef void (*Fn)(void*, unsigned int, unsigned int, unsigned int);
    ((Fn)((int*)*srv)[0x14 / 4])(srv, 0xcc0bf725u, 10, 0);
}

// @ 0x00ec48c0
int FUN_00ec48c0(int* a, int* b)
{
    if ((((b[1] - *b) ^ (a[1] - *a)) & 0xfffffff8u) == 0)
    {
        if (FUN_00ec4460((Rec*)*a, (Rec*)a[1], (Rec*)*b))
            return 0;
    }
    return 1;
}

// @ 0x00ec4900  -- adjust_heap
void FUN_00ec4900(Rec* base, int root, int len, int hole, uint32_t key, uint32_t value)
{
    int child = hole * 2 + 2;
    while (child < len)
    {
        if (less_rec(base[child], base[child - 1]))
            --child;
        base[hole] = base[child];
        hole = child;
        child = hole * 2 + 2;
    }
    if (child == len)
    {
        base[hole] = base[len - 1];
        hole = child - 1;
    }
    FUN_00ec45f0((unsigned __int64*)base, root, hole, ((unsigned __int64)value << 32) | key);
}

// 0x00ec4980 (byte-exact lifted version: match/slices/s00ec4980/s00ec4980.cpp)
void FUN_00ec4980(void* self)
{
    void** p = (void**)self;
    p[0] = (void*)0x014891f4;
    p[2] = (void*)0x014891ec;
    p[3] = (void*)0x014891d0;
    p[4] = (void*)0x014891c4;
    p[5] = (void*)0x014891b4;

    int h = (int)p[0x25];
    if (h != 0)
    {
        p[0x25] = 0;
        EA::Messaging::RemoveHandler();
    }
    if ((int*)p[0x1d] != 0)
        ((void(*)(void*))(*(void***)p[0x1d])[2])(p[0x1d]);

    int v;
    v = (int)p[0x18]; if (v != 0 && *(int*)(v - 4) != 0) operator_delete_((void*)v);
    v = (int)p[0x13]; if (v != 0 && *(int*)(v - 4) != 0) operator_delete_((void*)v);
    v = (int)p[0xd];  if (v != 0 && *(int*)(v - 4) != 0) operator_delete_((void*)v);
    if ((int*)p[6] != 0)
        ((void(*)(void*))(*(void***)p[6])[1])(p[6]);

    p[3] = (void*)0x01489180;   // vtbl_Editor::cEditorResource
    p[2] = (void*)0x0148918c;   // vtbl_Skinner::PaintSystem
    p[0] = (void*)0x014891f4;   // vtbl_Simulator::cContentValidationSummarizer
}

// @ 0x00ec4ac0  -- lower_bound over 8-byte records
void* FUN_00ec4ac0(void* first, void* last, const void* val)
{
    int len = (int)((char*)last - (char*)first) >> 3;
    while (len > 0)
    {
        int half = len >> 1;
        unsigned __int64* mid = (unsigned __int64*)first + half;
        if (*mid < *(const unsigned __int64*)val)
        {
            first = mid + 1;
            len -= half + 1;
        }
        else
        {
            len = half;
        }
    }
    return first;
}

// @ 0x00ec4b10  -- make_heap
void FUN_00ec4b10(void* first, void* last)
{
    const int count = (int)((char*)last - (char*)first) >> 3;
    if (count < 2)
        return;
    int remaining = ((count - 2) >> 1) + 1;
    do {
        --remaining;
        const Rec& item = ((Rec*)first)[remaining];
        const uint32_t value = item.value;
        const uint32_t key = item.key;
        FUN_00ec4900((Rec*)first, remaining, count, remaining, key, value);
    } while (remaining != 0);
}

// @ 0x00ec4b50  -- sort_heap
void FUN_00ec4b50(Rec* first, Rec* last)
{
    int n;
    for (; (n = (int)(last - first)) > 1; --last)
    {
        Rec v = last[-1];
        last[-1] = *first;
        FUN_00ec4900(first, 0, n - 1, 0, v.key, v.value);
    }
}

// @ 0x00ec4bb0
void* __fastcall FUN_00ec4bb0(void* self)
{
    void** p = (void**)self;
    p[1] = 0;
    void* volatile* vp = p;
    vp[2] = (void*)g_13eb394;
    vp[3] = (void*)g_14426a0;
    vp[5] = (void*)g_148917c;
    p[0] = (void*)g_14891f4;
    p[2] = (void*)g_14891ec;
    p[3] = (void*)g_14891d0;
    p[4] = (void*)g_14891c4;
    p[5] = (void*)g_14891b4;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    *(uint8_t*)(p + 9) = 0;
    p[10] = 0;
    p[0xb] = 0;
    *(uint8_t*)(p + 0xc) = 0;
    p[0xd] = 0;
    p[0xe] = 0;
    p[0xf] = 0;
    p[0x12] = 0;
    p[0x13] = 0;
    p[0x14] = 0;
    p[0x15] = 0;
    p[0x18] = 0;
    p[0x19] = 0;
    p[0x1a] = 0;
    p[0x1d] = 0;
    static_cast<EA::Stopwatch*>(static_cast<void*>(p + 0x1e))->Construct(4, false);
    p[0x24] = 0;
    p[0x25] = 0;
    p[0x26] = 0;
    p[0x27] = 0;
    p[0x28] = 0;
    p[0x29] = 0;
    return self;
}


struct ModalLayout {
    virtual void slot00();
    virtual void slot04();
    virtual void Release(); // +0x08
    void* FindWindowByID(unsigned id, int recursive); // 0x008105b0
    void Shutdown(bool releaseWindows); // 0x00811ad0
};
namespace SPUIHelpers { void EndModal(void* window, int result, bool close); } // 0x00809c50
struct ModalMessageServer {
    virtual void slot00(); virtual void slot04(); virtual void slot08();
    virtual void slot0c(); virtual void slot10();
    virtual void MessageSend(unsigned id, void* message, void* handler); // +0x14
};
extern char gMessageRCVtable[]; // 0x013eb90c
extern char gBasicMessage5Vtable[]; // 0x013eb844
struct ModalMessage {
    void* vtable;
    volatile long mRefCount;
    struct Data { unsigned low, high; } mData[5];
    unsigned mId;
    unsigned pad34;
    unsigned mRCFlags;
    unsigned pad3c;
    ModalMessage() {
        mId = 0;
        vtable = gMessageRCVtable;
        _InterlockedExchange(&mRefCount, 0);
        vtable = gBasicMessage5Vtable;
        mRCFlags = 0;
    }
    ~ModalMessage(); // 0x00421cf0
};
struct TimelineView {
    char pad00[0x74];
    ModalLayout* mpLayout;
    void Close();
};

// @ 0x00ec4c80
void TimelineView::Close()
{
    if (mpLayout) {
        SPUIHelpers::EndModal(mpLayout->FindWindowByID(0x7299020, 1), 0, true);
        mpLayout->Shutdown(true);
        ModalLayout* layout = mpLayout;
        if (layout) {
            mpLayout = 0;
            layout->Release();
        }
    }
    ModalMessage message;
    message.mData[0].low = 10;
    message.mData[1].low = (unsigned)-15;
    ((ModalMessageServer*)SP_MessageServer())->MessageSend(0xcc0bf724, &message, 0);
}

// @ 0x00ec4d30  -- upper_bound over 8-byte records
void* FUN_00ec4d30(void* first, void* last, uint32_t* val)
{
    void* lb = FUN_00ec4ac0(first, last, val);
    if (lb == last) return last;
    if (!less_rec(*(Rec*)val, *(Rec*)lb)) return lb;
    return last;
}

// @ 0x00ec4d70  -- partition; returns the final first-pointer
unsigned __int64* FUN_00ec4d70(unsigned __int64* first, unsigned __int64* last, unsigned __int64 pivot)
{
    while (true)
    {
        if (*first < pivot)
        {
            ++first;
            continue;
        }
        --last;
        while (pivot < *last)
            --last;
        if (!(first < last))
            return first;
        unsigned __int64 t = *first;
        *first = *last;
        *last = t;
        ++first;
    }
}

// @ 0x00ec4de0  -- partial_sort
void FUN_00ec4de0(Rec* first, Rec* middle, Rec* last)
{
    FUN_00ec4b10(first, middle);
    for (Rec* it = middle; it < last; ++it)
    {
        Rec v = *it;
        Rec f = *first;
        if (v.value <= f.value && (v.value < f.value || v.key < f.key))
        {
            *it = f;
            FUN_00ec4900(first, 0, (int)(middle - first), 0, v.key, v.value);
        }
    }
    FUN_00ec4b50(first, middle);
}

// @ 0x00ec4e50
struct Vec_00ec4e50 {
    char  pad_000[4];
    char* mpEnd;        // +0x04
    void* FUN(char* pos);
};

void* Vec_00ec4e50::FUN(char* pos)
{
    char* end = mpEnd;
    char* src = pos + 8;
    if (src < end)
        FUN_00ec4e50_move(pos, src, (unsigned int)(end - src));
    mpEnd -= 8;
    return pos;
}

// @ 0x00ec4e80  -- introsort loop
void FUN_00ec4e80(Rec* first, Rec* last, int depth)
{
    while ((char*)last - (char*)first > 0xe0 && depth > 0)
    {
        Rec* pivot = FUN_00ec4570(first, first + ((last - first) / 2), last - 1);
        Rec* mid = (Rec*)FUN_00ec4d70((unsigned __int64*)first, (unsigned __int64*)last, *(unsigned __int64*)pivot);
        --depth;
        FUN_00ec4e80(mid, last, depth);
        last = mid;
    }
    if (depth == 0)
        FUN_00ec4de0(first, last, last);
}

static inline int SortLog2(int x)
{
    int i;
    for (i = 0; x; ++i)
        x >>= 1;
    return i;
}

// @ 0x00ec4f00  -- sort dispatcher
void FUN_00ec4f00(Rec* first, Rec* last)
{
    if (first == last) return;
    FUN_00ec4e80(first, last, SortLog2((int)(last - first)) * 2 - 2);
    if ((int)(last - first) > 0x1c)
    {
        FUN_00ec44a0(first, first + 0x1c);   // 0xe0 bytes = 0x1c records
        FUN_00ec4500(first + 0x1c, last);
    }
    else
    {
        FUN_00ec44a0(first, last);
    }
}

// Prefix view of the Sporepedia asset controller. The retail reset and completion
// methods receive this object in ECX; the current state is at +0x48.
class SporepediaAssetController
{
public:
    uint32_t mPrefix_00[0x48 / 4];
    uint32_t mState_48;
    void Reset(char notify, int param); // 0x00ec4f70
    void Finish();
    void FUN_00ec5100();
};

// @ 0x00ec4f70
void SporepediaAssetController::Reset(char notify, int param)
{
    void* self = this;
    *(uint8_t*)((char*)self + 0x24) = 0;

    if (*(int*)((char*)self + 0x1c) == 1)
    {
        int* o = *(int**)((char*)self + 0x18);
        if (o) { *(void**)((char*)self + 0x18) = 0;
                 ((void(*)(void*))(*(void***)o)[1])(o); }
        *(uint32_t*)((char*)self + 0x1c) = 0;
        *(uint32_t*)((char*)self + 0x2c) = 6;
        char* b = *(char**)((char*)self + 0x38);
        char* e = *(char**)((char*)self + 0x34);
        *(char**)((char*)self + 0x38) = b + ((b - e) >> 3) * -8;
        if (*(void**)((char*)self + 0x74) != 0)
            ((TimelineView*)self)->Close();
        *(uint32_t*)((char*)self + 0x78) = 0;
        *(uint32_t*)((char*)self + 0x7c) = 0;
        *(uint32_t*)((char*)self + 0x80) = 0;
        *(uint32_t*)((char*)self + 0x84) = 0;
        if (param == 0) param = 1;
        *(int*)((char*)self + 0x20) = param;
        if (notify)
        {
            int* srv = (int*)SP_MessageServer();
            typedef void (*Fn)(void*, unsigned int, void*, unsigned int);
            ((Fn)((int*)*srv)[0x14 / 4])(srv, 0xcc0bf723u, &param, 0);
        }
    }
    else if (*(int*)((char*)self + 0x1c) == 2)
    {
        int o2 = *(int*)((char*)self + 0x18);
        uint32_t v0 = *(uint32_t*)(o2 + 8);
        uint32_t v1 = *(uint32_t*)(o2 + 0xc);
        uint32_t v2 = *(uint32_t*)(o2 + 0x10);
        int* o = *(int**)((char*)self + 0x18);
        if (o) { *(void**)((char*)self + 0x18) = 0;
                 ((void(*)(void*))(*(void***)o)[1])(o); }
        *(uint32_t*)((char*)self + 0x1c) = 0;
        *(uint32_t*)((char*)self + 0x48) = 5;

        char* e = *(char**)((char*)self + 0x50);
        char* b = *(char**)((char*)self + 0x4c);
        char* q = *(char**)((char*)self + 0x64);
        char* r = *(char**)((char*)self + 0x60);
        *(char**)((char*)self + 0x64) = q + ((q - r) >> 3) * -8;
        (void)e; (void)b;

        *(int*)((char*)self + 0x20) = param;
        if (notify)
        {
            uint32_t msg[4] = { 0, v0, v1, v2 };
            int* srv = (int*)SP_MessageServer();
            typedef void (*Fn)(void*, unsigned int, void*, unsigned int);
            ((Fn)((int*)*srv)[0x14 / 4])(srv, 0x068cd252u, msg, 0);
        }
        if (*(void**)((char*)self + 0x74) != 0)
            ((TimelineView*)self)->Close();
        *(uint32_t*)((char*)self + 0x78) = 0;
        *(uint32_t*)((char*)self + 0x7c) = 0;
        *(uint32_t*)((char*)self + 0x80) = 0;
        *(uint32_t*)((char*)self + 0x84) = 0;
    }
}

// @ 0x00ec5100
void SporepediaAssetController::FUN_00ec5100()
{
    void* self = this;
    int o = *(int*)((char*)self + 0x18);
    char flag = *(char*)((char*)self + 0x24);
    *(uint32_t*)((char*)self + 0x2c) = 6;

    uint32_t id[3] = { 0, 0, 0 };
    if (o != 0) { id[0] = *(uint32_t*)(o + 8); id[1] = *(uint32_t*)(o + 0xc); id[2] = *(uint32_t*)(o + 0x10); }

    Reset(1, 2);
    if (flag) ((CardIdView_ec4330*)this)->FUN_00ec4330(id);
}

// @ 0x00ec5160
void SporepediaAssetController::Finish()
{
    mState_48 = 5;
    Reset(0, 0);
    AchievementsController()->AwardAchievement(0x1881b6ecu);
    AchievementsController()->AutoTest(0x4a384f78u, 1);
}
