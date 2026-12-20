// src/game/UTFSpore_Win32/Image.cpp -- migrated from slice(s) s009579f0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Image.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Thread/Mutex.h"
#include "EA/UTFWin/WindowMgr.h"
#include <intrin.h>
#include <xmmintrin.h>
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
void operator delete[](void*);  // 0x00f47380
#pragma intrinsic(_InterlockedIncrement, _InterlockedExchange)

// ---- items of slice s009579f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uchar;
#define B(p)     ((char*)(p))
int  __cdecl EA_atexit(void*);                       // 0x011E07EF atexit
struct Ext {
    void* ctor(int, int);                                    // 0x009222A0 Mutex::Mutex
    void  tp3(float* out, const float* in);                  // 0x0095EEB0 TransformPoint3
    void  tp4(float* out, const float* in);                  // 0x0095F1C0 TransformPoint4
    void  bb80(void*);                                       // 0x0095BB80
    void  bd60(void*, void*);                                // 0x0095BD60
    void  Splice1(void*);                                    // 0x0099A9D0 XmlReaderState::Splice
    void  ba90(void*);                                       // 0x0095BA90
    void* ba70(void*);                                       // 0x0095BA70
    void  ea0();                                             // 0x00961AE0
    void  r2db_dtor();                                       // 0x00952F80 Renderable2DBuilder::~Renderable2DBuilder
    void  iba0();                                            // 0x00951BA0
};
struct VTab {
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void  v0c(int);
    virtual void  v10(int, int);
    virtual void  v14();
    virtual void  v18(int, int, void*);
    virtual void  v1c();
    virtual char  v20(void*);
    virtual void  v24();
    virtual void  v28();
    virtual void  v2c();
    virtual void  v30();
    virtual void  v34();
    virtual void  v38();
    virtual void  v3c();
    virtual void  v40();
    virtual void  v44();
    virtual void  v48();
    virtual void  v4c();
    virtual void  v50();
    virtual void  v54();
    virtual void  v58(int, int);
    virtual void  v5c();
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual void  v6c();
    virtual void  v70();
    virtual char  v74(void*, int);
    virtual void  v78(void*, int);
    virtual void  v7c();
};
extern "C" char g_14405d0[];
struct SimpleVec {
    unsigned* begin;
    unsigned* end;
    unsigned* cap;
    void push_back(const unsigned& v) {
        if (end < cap) {
            unsigned* p = end;
            end = p + 1;
            if (p) *p = v;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(end, v);
        }
    }
};
struct ImageTable {
    char      _m[0x30];
    unsigned* begin;             // +0x30
    unsigned* end;               // +0x34
    unsigned* cap;               // +0x38
    void Add(void* obj, uchar k);    // 0x00957BB0
};
char  __fastcall Fn00957c40(void* self);     // 0x00957C40
void* __cdecl    GetGlobalImageTable();                  // 0x00957B00
void  __cdecl    ProcessPendingTextures();               // 0x00957D30
// ---- items of slice s009579f0 end

// the function-local static ImageTable (0x0166b140), its guard bits (0x0166b188) and the cached pointer (0x0166b130)
extern ImageTable  g_imageTable_166b140;
unsigned g_imageTableGuard_166b188 = 0;
ImageTable* g_imageTablePtr_166b130 = 0;
extern "C" void __cdecl ImageTableAtExit();  // 0x013c1110 the table's atexit destructor

// @ 0x00957840
const char* __stdcall FUN_00957840(int) { return "Image"; }

// @ 0x00957b00
void* __cdecl GetGlobalImageTable()
{
    ImageTable* r = g_imageTablePtr_166b130;
    if (r == 0) {
        if ((g_imageTableGuard_166b188 & 1) == 0) {
            g_imageTableGuard_166b188 |= 1;
            ((Ext*)&g_imageTable_166b140)->ctor(0, 1);
            g_imageTable_166b140.begin = 0;
            g_imageTable_166b140.end = 0;
            g_imageTable_166b140.cap = 0;
            EA_atexit((void*)&ImageTableAtExit);
        }
        r = &g_imageTable_166b140;
        g_imageTablePtr_166b130 = r;
    }
    return r;
}

// @ 0x00957bb0
void ImageTable::Add(void* obj, uchar k)
{
    EA::Thread::Mutex* const pMutex = (EA::Thread::Mutex*)this;
    pMutex->Lock((*(unsigned int const*)(g_14405d0)));
    ((SimpleVec*)&begin)->push_back((unsigned)obj + (unsigned)k);
    ((VTab*)obj)->v00();
    pMutex->Unlock();
}

// @ 0x00957c20
extern "C" void __cdecl Fn00957c20(int a, int b) throw(...)
{
    ((ImageTable*)GetGlobalImageTable())->Add((void*)a, (uchar)b);
}

extern "C" void* __cdecl FPMemCopy(void* dst, const void* src, unsigned n);   // 0x011e0744 memcpy

// A texture entry is a tagged pointer: bit 0 picks which of the two virtuals runs before Release.
struct PendingEntry {
    virtual void v00();
    virtual void Release();                                  // slot 1, +0x04
    virtual void v08();
    virtual void v0c();
    virtual void RunTagged();                                // slot 4, +0x10
    virtual void RunUntagged();                              // slot 5, +0x14
};

// eastl::vector of tagged entries (OTFLookup pointers) with the member the retail copy uses.
struct LookupPtrVector {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    unsigned  mPad0c;
    void*     mpFixedBuffer;
    void AssignRange(const unsigned* first, const unsigned* last, unsigned allocator);   // 0x008a1db0
};
struct PendingSnapshot {
    unsigned        mAllocator;   // passed by value to AssignRange
    LookupPtrVector mVec;
    unsigned        mBuffer[64];
};

struct RangeTag_00957c40 {};
struct EntryVector_00957c40 {
    unsigned* mpBegin;   // +0x00
    unsigned* mpEnd;   // +0x04
    unsigned* mpCapacity;   // +0x08
    bool empty() const { return mpBegin == mpEnd; }
    unsigned* begin() { return mpBegin; }
    unsigned* end() { return mpEnd; }
    void erase(unsigned* first, unsigned* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct FixedEntryVector_00957c40 : EntryVector_00957c40 {
    unsigned mnOverflowAllocator;   // +0x0c
    unsigned* mpPoolBegin;   // +0x10
    unsigned mnReserved;   // +0x14
    unsigned mBuffer[64];   // +0x18
    FixedEntryVector_00957c40()
    {
        mpPoolBegin = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + 64;
    }
    ~FixedEntryVector_00957c40()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void AssignRange(unsigned* first, unsigned* last, RangeTag_00957c40);   // 0x008a1db0
    template <typename It> void assign(It first, It last) 
    {
        RangeTag_00957c40 tag;
        AssignRange(first, last, tag);
    }
};
struct PendingTable_00957c40 {
    char mLock[0x30];
    EntryVector_00957c40 mEntries;   // +0x30
};
// @ 0x00957c40
char __fastcall Fn00957c40(void* self)
{
    PendingTable_00957c40* const table = (PendingTable_00957c40*)self;
    FixedEntryVector_00957c40 pending;
    EA::Thread::Mutex* const pMutex = (EA::Thread::Mutex*)self;
    pMutex->Lock((*(unsigned int const*)(g_14405d0)));
    if (!table->mEntries.empty()) {
        pending.assign(table->mEntries.begin(), table->mEntries.end());
        table->mEntries.clear();
    }
    pMutex->Unlock();
    unsigned* it = pending.begin();
    unsigned* const end = pending.end();
    for (; it != end; ++it) {
        const unsigned tagged = *it;
        PendingEntry* const entry = (PendingEntry*)(tagged & ~1u);
        if (tagged & 1)
            entry->RunTagged();
        else
            entry->RunUntagged();
        entry->Release();
    }
    return it != end;
}

// @ 0x00957d30
void __cdecl ProcessPendingTextures()
{
    Fn00957c40(GetGlobalImageTable());
}

// globals this file uses, with the values the game starts with
ImageTable g_imageTable_166b140;  // 0x0166b140
