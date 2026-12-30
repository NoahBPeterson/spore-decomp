// src/game/SPAudio/SPAudioObjectTrixie.cpp -- migrated from slice(s) s00a3fde0, s00a3ec00, s00a40cd0 by tools/migrate/rewrite.py
// Object file: SPAudio/SPAudioObjectTrixie.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Record.h"
#include "EA/EAString.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include <intrin.h>
#include "EA/ResourceMan/Manager.h"
#include <string.h>
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
namespace EA { namespace Audio { namespace Eapd { void freebytes(void *, unsigned int); }}}
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct TrackVec {  // defined in SPAudio/SPAudioObjectPixie.cpp
    void DoInsertValue(int*, int*);  // 0x00a3d6e0
};
namespace EA { namespace IO { class IStream; } }
struct XmlTextReader {  // defined in SPGonzago/MemoryMan.cpp
    int mData[0x88 / 4];
    XmlTextReader(void* a);  // 0x00900b30
    ~XmlTextReader();        // 0x00900b70
    bool NextToken();  // 0x009013e0
    char SetSource(EA::IO::IStream* stream, int flags);  // 0x00901440
};

void operator delete(void*) throw();
void operator delete[](void*);
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(pad_, __COUNTER__)();
#define VP4  VP VP VP VP
#define VP8  VP4 VP4
#define VP16 VP8 VP8

typedef unsigned int u32;
typedef unsigned int size_type;

extern wchar_t gEmptyString16[];  // 0x01667bac eastl::gEmptyString16
static __forceinline char* EmptyString8() { return reinterpret_cast<char*>(gEmptyString16); }
extern "C" char kEastlAllocFile[];      // 0x013ebb38 "...EASTL/allocator.h"
char kEastlTag[] = "EASTL";       // 0x013f2150 "EASTL"

// One retail symbol is a (hash, name) pair; keeping both views lets the int-half uses (outlet_new) and the
// t_symbol-by-value uses (class_new / class_addmethod) share the same storage without casts.
union SymbolStorage {
    EA::Audio::Eapd::t_symbol sym;
    int parts[2];
};
EA::Audio::Eapd::t_class* gTrixieClass = 0;   // 0x0166ef44
SymbolStorage gSymOutlet1;  // 0x0166ef24
SymbolStorage gSymOutlet2;  // 0x0166ef14
SymbolStorage gSymDefault;  // 0x0166ef2c
SymbolStorage gSymClass;    // 0x0166ef0c
SymbolStorage gSymRead;     // 0x0166ef1c
SymbolStorage gSymUse;      // 0x0166ef3c
SymbolStorage gSymAttrA;    // 0x0166ef04
SymbolStorage gSymAttrB;    // 0x0166ef34

char kStrSymDefault[] = "list";  // 0x01409070
char kStrSymRead[] = "read";     // 0x01453aac
extern char kStrSymUse[];      // 0x01453a40
char kStrSymOutlet2[] = "bang";  // 0x01453aa4
char kStrSymAttrA[] = "shuffler";    // 0x01453b84
char kStrSymAttrB[] = "rhythm";    // 0x01453b7c
char kStrSymTrixie[] = "trixie";   // 0x01453b90

extern "C" int wcscmp(const wchar_t*, const wchar_t*);
extern "C" __declspec(dllimport) double atof(const char*);

void* __cdecl ConvertToString8Impl(void* out, const void* in, unsigned n);  // 0x0093c440

struct Trixie;
struct TrixieObject;
struct TrackEntry;
struct Track;
struct tItem;

struct ResourceManagerObj {
    VP16 VP4 VP VP                                                  // slots 0..21
    virtual EA::ResourceMan::Database* FindDatabase(Trixie* key);   // +0x58 (slot 22)
    VP8                                                             // slots 23..30
    virtual void GetNameFromKey(Trixie* key, void* outName);        // +0x7c (slot 31)
};

namespace EA {
int* ConvertToString16(int* out, int str, int len);  // 0x0093c5a0
namespace Audio {
namespace Eapd {
extern "C" TrixieObject* pd_new(EA::Audio::Eapd::t_class* klass) throw(...);              // 0x00a49390
extern "C" Trixie* getbytes(int size, const char* tag) throw(...);                        // 0x00a49610
struct t_object;
struct t_outlet;
t_outlet* outlet_new(t_object* owner, t_symbol s);                                       // 0x00a49d30
namespace Debug {
}  // namespace Debug
}  // namespace Eapd
}  // namespace Audio
}  // namespace EA

void __cdecl trixie_read(int self, int sym, int b, int argc, int* argv);  // 0x00a3f090
void trixie_free(TrixieObject* self);  // 0x00a3fdc0

TrackEntry** __cdecl UninitCopyTrackEntriesOut(TrackEntry** out, TrackEntry* first, TrackEntry* last,
                                               TrackEntry* dst, const void* ctx);   // 0x00a3f660
extern "C" void* __cdecl FUN_00bda890(tItem* first, tItem* last, tItem* dst) throw(...);              // 0x00bda890
TrackEntry* __cdecl CopyBackwardTrackEntries(TrackEntry* first, TrackEntry* last,
                                             TrackEntry* dst);                      // 0x00a3fcd0
TrackEntry* __cdecl CopyForwardTrackEntries(TrackEntry* first, TrackEntry* last,
                                            TrackEntry* dst);                       // 0x00a3fd20
struct TETag_a3ffa0 { TETag_a3ffa0() {} };
template <class P> struct TEIt_a3ffa0 {
    P mIterator;
    explicit TEIt_a3ffa0(P p) : mIterator(p) {}
};
TEIt_a3ffa0<TrackEntry*> __cdecl TEUninitCopy_a3ffa0(TEIt_a3ffa0<TrackEntry*> first, TEIt_a3ffa0<TrackEntry*> last,
                                                     TEIt_a3ffa0<TrackEntry*> dest, TETag_a3ffa0);   // 0x00a3f660
inline TrackEntry* TEUCP_a3ffa0(TrackEntry* first, TrackEntry* last, TrackEntry* result)
{
    const TEIt_a3ffa0<TrackEntry*> i(TEUninitCopy_a3ffa0(TEIt_a3ffa0<TrackEntry*>(first), TEIt_a3ffa0<TrackEntry*>(last),
                                                         TEIt_a3ffa0<TrackEntry*>(result), TETag_a3ffa0()));
    return i.mIterator;
}
TrackEntry* __cdecl UninitCopyTrackEntries(TrackEntry* first, TrackEntry* last,
                                           TrackEntry* dst);                        // 0x00a3f6e0
int __cdecl DestroyTrackEntryRange(TrackEntry* first, TrackEntry* last, int acc);   // 0x00a3f3f0
namespace eastl { template <typename T> T* uninitialized_copy_ptr(T* first, T* last, T* dest); }  // 0x00a3fc40
extern "C" int __cdecl FUN_00a3f840(Track* first, Track* last, int acc) throw(...);                  // 0x00a3f840
Track* __cdecl CopyBackwardTracks(Track* first, Track* last, Track* dst);           // 0x00a401d0

struct RawStr {
    char* b;  // +0x00
    char* e;  // +0x04
    char* c;  // +0x08
    int   a;  // +0x0c
};

static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
struct WString : eastl::string16 {
    WString() {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    void DeallocateSelf();  // 0x00933960
    ~WString() throw() {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin != 0)
            operator delete(mpBegin);
    }
};

struct cString8 {
    char* mpBegin;     // +0x00
    char* mpEnd;       // +0x04
    char* mpCapacity;  // +0x08
    int   mAlloc;      // +0x0c
    void RangeInitialize(int n);                 // 0x00475ab0 (eastl RangeInitialize)
    cString8() {}
    __forceinline cString8(const cString8& s) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        const char* const pEnd = s.mpEnd;
        const char* const pBegin = s.mpBegin;
        const unsigned n = (unsigned)(pEnd - pBegin);
        RangeInitialize(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    cString8& operator=(const cString8& x) {
        if (&x != this) ((BasicString*)this)->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    ~cString8() throw() {
        char* p = mpBegin;
        if (1 < (int)(mpCapacity - p) && p != 0) operator delete(p);
    }
};

struct _atom {
    int a_type;  // +0x00
    union {
        float f;            // +0x04
        SymbolStorage sym;  // +0x04 (a t_symbol, or two int halves)
    };
};

struct tAtomVec {
    _atom* mpBegin;     // +0x00
    _atom* mpEnd;       // +0x04
    _atom* mpCapacity;  // +0x08
    int    mA1;         // +0x0c
    int    mA2;         // +0x10
    tAtomVec() {}
    tAtomVec(const tAtomVec& s);                           // 0x00a3d5b0 (vector<_atom> copy ctor)
    void CopyCtor(const tAtomVec& s);                      // 0x00a3d5b0 (vector<_atom> copy ctor)
    void AssignItems(const tAtomVec& s);                        // 0x00a6a6a0 (vector<_atom>::operator=)
    tAtomVec& operator=(const tAtomVec& s) { AssignItems(s); return *this; }
    _atom* back() { return mpEnd - 1; }
    void PushBackDefault() {
        _atom* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            if (e) { e->a_type = 0; e->sym.parts[0] = 0; e->sym.parts[1] = 0; }
            return;
        }
        _atom local;
        local.a_type = 0; local.sym.parts[0] = 0; local.sym.parts[1] = 0;
        ((TrackVec*)this)->DoInsertValue((int*)e, (int*)&local);
    }
};

struct tItem {          // 0x20 (3 dwords + vector<_atom>)
    u32 a, b, c;
    tAtomVec v;         // +0x0c
};

struct VecTItem {
    tItem* mpBegin;     // +0x00
    tItem* mpEnd;       // +0x04
    tItem* mpCapacity;  // +0x08
    int    mA1;         // +0x0c
    int    mA2;         // +0x10
    tItem* back() { return mpEnd - 1; }
    void DestroyItems(tItem* first, tItem* last) throw();  // 0x00bdc770 (destroy range<tItem>)
    VecTItem* AssignItems(const VecTItem* x);                   // 0x00a3e130 (vector<tItem>::operator=)
    VecTItem& operator=(const VecTItem& s) { AssignItems(&s); return *this; }
    void DoInsertAtom(tItem* pos, const tItem* value);     // 0x00a3f880
    void PushBackDefault();                                // 0x00a3fb00
    VecTItem() {}
    VecTItem(const VecTItem& s);                           // 0x00a3db50
    ~VecTItem() throw() {
        DestroyItems(mpBegin, mpEnd);
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin);
    }
};

struct TrackEntry {     // 0x24
    cString8 mName;     // +0x00
    VecTItem mItems;    // +0x10
    TrackEntry() {}
    TrackEntry(const TrackEntry& src);  // 0x00a3f5d0
    ~TrackEntry() throw();              // 0x00a3f3a0
};

struct VecTE {
    TrackEntry* mpBegin;     // +0x00
    TrackEntry* mpEnd;       // +0x04
    TrackEntry* mpCapacity;  // +0x08
    int         mA1;         // +0x0c
    int         mA2;         // +0x10
    TrackEntry* back() { return mpEnd - 1; }
    void DestroyRange(TrackEntry* first, TrackEntry* last);  // 0x00a3f520
    TrackEntry* Allocate(int n, TrackEntry* first, TrackEntry* last);  // 0x00a3f7e0
    VecTE() {}
    VecTE& operator=(const VecTE& src);
    void DoInsertValue(TrackEntry* pos, const TrackEntry& value);
    void PushBackDefault();
    VecTE(const VecTE& src);  // 0x00a3fa50
    ~VecTE() throw() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin);
    }
};

struct Track {          // 0x38
    cString8 mName;     // +0x00
    VecTE    mShufflers;// +0x10
    VecTE    mRythms;   // +0x24
    Track() {
        mName.mpBegin = EmptyString8();
        mName.mpEnd = EmptyString8();
        mName.mpCapacity = EmptyString8() + 1;
        mShufflers.mpBegin = 0;
        mShufflers.mpEnd = 0;
        mShufflers.mpCapacity = 0;
        mRythms.mpBegin = 0;
        mRythms.mpEnd = 0;
        mRythms.mpCapacity = 0;
    }
    static void* operator new(size_t, void* p) throw() { return p; }
    static void operator delete(void*, void*) throw() {}
    Track(const Track& src);  // 0x00a3fb90
    ~Track() throw();         // 0x00a3f770
};

struct VecTrack {
    Track* mpBegin;     // +0x00
    Track* mpEnd;       // +0x04
    Track* mpCapacity;  // +0x08
    int    mA1;         // +0x0c
    int    mA2;         // +0x10
    Track* back() { return mpEnd - 1; }
    void DoInsertValue(Track* pos, const Track& value);
    void PushBackDefault();
    ~VecTrack() throw() {
        Track* p = mpBegin;
        Track* e = mpEnd;
        for (; p < e; p += 1) p->~Track();
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin);
    }
};

struct XmlReader {
    VP VP VP                           // +0x00..0x08
    virtual bool Next();               // +0x0c
    int GetTokenType();                // 0x00900660
    const wchar_t* Name();             // 0x00900690
    int GetTokenCount();               // 0x009006a0
    int GetEntryA(int i);              // 0x009006c0
    int GetEntryB(int i);              // 0x009006f0
    const wchar_t* AttrName(int i) { return reinterpret_cast<const wchar_t*>(GetEntryA(i)); }
    const wchar_t* AttrValue(int i) { return reinterpret_cast<const wchar_t*>(GetEntryB(i)); }
    const wchar_t* GetAttribute(const wchar_t* n);  // 0x00900720
};

struct Trixie {          // 0x34
    int       mKey0;          // +0x00
    int       mKey1;          // +0x04
    int       mKey2;          // +0x08
    void*     mpObject;       // +0x0c
    cString8  mResourceName;  // +0x10
    VecTrack  mTracks;        // +0x20
    bool ReadTrack(XmlReader* r);  // 0x00a404d0 (Trixie::ReadTrack)
    bool Read();                   // 0x00a40a00 (Trixie::Read)
    __declspec(noinline) ~Trixie() throw();             // 0x00a3fd70
};

struct TrixieObject {
    int mHeader[10];      // +0x00..+0x27
    Trixie* mpTrixie;     // +0x28
    EA::Audio::Eapd::t_outlet* mOutlet1;  // +0x2c
    EA::Audio::Eapd::t_outlet* mOutlet2;  // +0x30
};

// @ 0x00a3f300
tItem* UninitCopyItems(tItem* first, tItem* last, tItem* dst)
{
    if (first != last) {
        do {
            ::new (dst) tItem(*first);
            first += 1;
            dst += 1;
        } while (first != last);
    }
    return dst;
}

// @ 0x00a3f3a0
TrackEntry::~TrackEntry() throw()
{
}

// @ 0x00a3f3f0
int DestroyTrackEntryRange(TrackEntry* first, TrackEntry* last, int acc)
{
    if (first != last) {
        do {
            tItem* e = first->mItems.mpEnd;
            for (tItem* it = first->mItems.mpBegin; it < e; it += 1) {
                _atom* j = it->v.mpBegin;
                if (j != 0 && ((int*)j)[-1] != 0) operator delete(j);
            }
            tItem* b = first->mItems.mpBegin;
            if (b != 0 && ((int*)b)[-1] != 0) operator delete(b);
            char* a = first->mName.mpBegin;
            if (1 < (int)(first->mName.mpCapacity - a) && a != 0) operator delete(a);
            first += 1;
            acc += sizeof(TrackEntry);
        } while (first != last);
    }
    return acc;
}

// @ 0x00a3f480
tItem* CopyBackwardItems(tItem* first, tItem* last, tItem* dst)
{
    if (last != first) {
        do {
            last -= 1;
            dst -= 1;
            dst->a = last->a;
            dst->b = last->b;
            dst->c = last->c;
            dst->v.AssignItems(last->v);
        } while (last != first);
    }
    return dst;
}

// @ 0x00a3f4d0
tItem* CopyForwardItems(tItem* first, tItem* last, tItem* dst)
{
    if (first != last) {
        do {
            dst->a = first->a;
            dst->b = first->b;
            dst->c = first->c;
            dst->v.AssignItems(first->v);
            first += 1;
            dst += 1;
        } while (first != last);
    }
    return dst;
}

// @ 0x00a3f520
void VecTE::DestroyRange(TrackEntry* first, TrackEntry* last)
{
    for (; first < last; first += 1) {
        tItem* e = first->mItems.mpEnd;
        tItem* it = first->mItems.mpBegin;
        for (; it < e; it += 1) {
            _atom* j = it->v.mpBegin;
            if (j != 0 && ((int*)j)[-1] != 0) operator delete(j);
        }
        tItem* b = first->mItems.mpBegin;
        if (b != 0 && ((int*)b)[-1] != 0) operator delete(b);
        char* q = first->mName.mpBegin;
        if (1 < (int)(first->mName.mpCapacity - q) && q != 0) operator delete(q);
    }
}

// @ 0x00a3f5d0
TrackEntry::TrackEntry(const TrackEntry& src)
: mName(src.mName), mItems(src.mItems) {
}

// @ 0x00a3f770
Track::~Track() throw()
{
}

static __forceinline tItem* UninitMoveItems(tItem* first, tItem* last, tItem* dest)
{
    tItem* const result = UninitCopyItems(first, last, dest);
    FUN_00bda890(first, last, dest);
    return result;
}

// @ 0x00a3f880
void VecTItem::DoInsertAtom(tItem* pos, const tItem* value)
{
    if (mpEnd != mpCapacity) {
        const tItem* v = value;
        if (v >= pos && v < mpEnd)
            ++v;
        ::new (mpEnd) tItem(*(mpEnd - 1));
        CopyBackwardItems(pos, mpEnd - 1, mpEnd);
        *pos = *v;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        tItem* const pNewData = nNewSize ? static_cast<tItem*>(operator new[](nNewSize * sizeof(tItem), kEastlTag, 0, 0, kEastlAllocFile, 0xd1)) : 0;
        tItem* pNewEnd = UninitMoveItems(mpBegin, pos, pNewData);
        ::new (pNewEnd) tItem(*value);
        ++pNewEnd;
        pNewEnd = UninitMoveItems(pos, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// VecTE's copy constructor as eastl writes it: VectorBase(n, allocator) inline, then
// mpEnd = uninitialized_copy_ptr(...) through 0x00a3f660, which is uninitialized_copy_impl(generic_iterator first,
// last, result, tag) returning a generic_iterator in a hidden slot.
struct Tag_a3fa50 {};
template <typename It> struct GenIter_a3fa50 {
    It mIterator;
    GenIter_a3fa50() : mIterator(It()) {}
    explicit GenIter_a3fa50(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
GenIter_a3fa50<TrackEntry*> __cdecl UninitCopy_a3fa50(GenIter_a3fa50<const TrackEntry*> first, GenIter_a3fa50<const TrackEntry*> last,
                                                     GenIter_a3fa50<TrackEntry*> result, Tag_a3fa50 tag);
static __forceinline TrackEntry* UninitCopyNoTag_a3fa50(const TrackEntry* first, const TrackEntry* last, TrackEntry* result)
{
    Tag_a3fa50 tag;
    const GenIter_a3fa50<TrackEntry*> i(UninitCopy_a3fa50(GenIter_a3fa50<const TrackEntry*>(first), GenIter_a3fa50<const TrackEntry*>(last),
                                                         GenIter_a3fa50<TrackEntry*>(result), tag));
    return i.base();
}
void* EastlAllocAligned_a3fa50(unsigned n, unsigned alignment, unsigned offset, int flags);
struct Alloc_a3fa50 {
    void* allocate(unsigned n, int flags = 0) { return operator new[](n, kEastlTag, flags, 0, kEastlAllocFile, 0xd1); }
    void* allocate(unsigned n, unsigned alignment, unsigned offset, int flags = 0) { return EastlAllocAligned_a3fa50(n, alignment, offset, flags); }
};
// eastl::allocate_memory.
static __forceinline void* AllocateMemory_a3fa50(Alloc_a3fa50& a, unsigned n, unsigned alignment, unsigned alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}
struct VecBase_a3fa50 {
    TrackEntry* mpBegin;
    TrackEntry* mpEnd;
    TrackEntry* mpCapacity;
    VecBase_a3fa50(unsigned n)
    {
        Alloc_a3fa50 a;
        mpBegin = n ? (TrackEntry*)AllocateMemory_a3fa50(a, n * sizeof(TrackEntry), 4, 0) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    ~VecBase_a3fa50()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct Vec_a3fa50 : VecBase_a3fa50 {
    Vec_a3fa50(const Vec_a3fa50& x);
};
// @ 0x00a3fa50
Vec_a3fa50::Vec_a3fa50(const Vec_a3fa50& x)
    : VecBase_a3fa50((unsigned)(x.mpEnd - x.mpBegin))
{
    mpEnd = UninitCopyNoTag_a3fa50(x.mpBegin, x.mpEnd, mpBegin);
}

// a default item built on the stack for the reallocating insert: its atom vector starts empty and frees its heap
// block when the temporary goes away (also if the insert throws)
struct tAtomVecTemp {
    _atom* mpBegin;
    _atom* mpEnd;
    _atom* mpCapacity;
    int    mA1;
    int    mA2;
    tAtomVecTemp() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~tAtomVecTemp() { _atom* lb = mpBegin; if (lb != 0 && ((int*)lb)[-1] != 0) operator delete(lb); }
};
struct tItemTemp {
    u32 a, b, c;
    tAtomVecTemp v;  // +0x0c
};

// @ 0x00a3fb00
void VecTItem::PushBackDefault()
{
    tItem* e = mpEnd;
    if (e < mpCapacity) {
        mpEnd = mpEnd + 1;
        if (e) {
            e->v.mpBegin = 0;
            e->v.mpEnd = 0;
            e->v.mpCapacity = 0;
        }
        return;
    }
    tItemTemp local;
    DoInsertAtom(e, (const tItem*)&local);
}

// @ 0x00a3fb90
Track::Track(const Track& src)
: mName(src.mName), mShufflers(src.mShufflers), mRythms(src.mRythms) {
}

// @ 0x00a3fcd0
TrackEntry* CopyBackwardTrackEntries(TrackEntry* first, TrackEntry* last, TrackEntry* dst)
{
    if (last != first) {
        do {
            last -= 1;
            dst -= 1;
            if (last != dst)
                ((BasicString*)&dst->mName)->assign(last->mName.mpBegin, last->mName.mpEnd);
            dst->mItems.AssignItems(&last->mItems);
        } while (last != first);
    }
    return dst;
}

// @ 0x00a3fd20
TrackEntry* CopyForwardTrackEntries(TrackEntry* first, TrackEntry* last, TrackEntry* dst)
{
    if (first != last) {
        do {
            if (first != dst)
                ((BasicString*)&dst->mName)->assign(first->mName.mpBegin, first->mName.mpEnd);
            dst->mItems.AssignItems(&first->mItems);
            first += 1;
            dst += 1;
        } while (first != last);
    }
    return dst;
}

// @ 0x00a3fd70
Trixie::~Trixie() throw()
{
}


// @ 0x00a3fdc0
void trixie_free(TrixieObject* self) {
    self->mpTrixie->~Trixie();
    EA::Audio::Eapd::freebytes(self->mpTrixie, 0x34);
}

static __forceinline TrackEntry* UninitMoveTrackEntries(TrackEntry* first, TrackEntry* last, TrackEntry* dest)
{
    TrackEntry* const result = UninitCopyTrackEntries(first, last, dest);
    DestroyTrackEntryRange(first, last, reinterpret_cast<int>(dest));
    return result;
}

// @ 0x00a3fde0
void VecTE::DoInsertValue(TrackEntry* pos, const TrackEntry& value)
{
    if (mpEnd != mpCapacity) {
        const TrackEntry* v = &value;
        if (v >= pos && v < mpEnd)
            ++v;
        ::new (mpEnd) TrackEntry(*(mpEnd - 1));
        CopyBackwardTrackEntries(pos, mpEnd - 1, mpEnd);
        *pos = *v;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        TrackEntry* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(TrackEntry);
            pNewData = static_cast<TrackEntry*>(operator new[](nBytes, kEastlTag, 0, 0, kEastlAllocFile, 0xd1));
        } else {
            pNewData = 0;
        }
        TrackEntry* pNewEnd = UninitMoveTrackEntries(mpBegin, pos, pNewData);
        ::new (pNewEnd) TrackEntry(value);
        pNewEnd = UninitMoveTrackEntries(pos, mpEnd, pNewEnd + 1);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00a3ffa0
VecTE& VecTE::operator=(const VecTE& src)
{
    if (&src != this) {
        const size_type n = (size_type)(src.mpEnd - src.mpBegin);
        if (n > (size_type)(mpCapacity - mpBegin)) {
            TrackEntry* const pNewData = Allocate(n, src.mpBegin, src.mpEnd);
            DestroyRange(mpBegin, mpEnd);
            if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete(mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (size_type)(mpEnd - mpBegin)) {
            CopyForwardTrackEntries(src.mpBegin, src.mpBegin + (mpEnd - mpBegin), mpBegin);
            TEUCP_a3ffa0(src.mpBegin + (mpEnd - mpBegin), src.mpEnd, mpEnd);
        } else {
            TrackEntry* const pNewEnd = CopyForwardTrackEntries(src.mpBegin, src.mpEnd, mpBegin);
            DestroyRange(pNewEnd, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

struct VecTItemTemp {
    tItem* mpBegin;
    tItem* mpEnd;
    tItem* mpCapacity;
    int    mA1;
    int    mA2;
    ~VecTItemTemp() throw() {
        tItem* p = mpBegin;
        reinterpret_cast<VecTItem*>(this)->DestroyItems(p, mpEnd);
        if (p != 0 && ((int*)p)[-1] != 0) operator delete(p);
    }
};
struct TrackEntryTemp {
    cString8 mName;
    VecTItemTemp mItems;
    TrackEntryTemp() {
        mName.mpBegin = EmptyString8();
        mName.mpEnd = EmptyString8();
        mName.mpCapacity = EmptyString8() + 1;
        mItems.mpBegin = 0;
        mItems.mpEnd = 0;
        mItems.mpCapacity = 0;
    }
    ~TrackEntryTemp() throw() {}
};

// @ 0x00a400f0
void VecTE::PushBackDefault()
{
    TrackEntry* e = mpEnd;
    if (e < mpCapacity) {
        mpEnd = e + 1;
        if (e) {
            e->mName.mpBegin = EmptyString8();
            e->mName.mpEnd = EmptyString8();
            e->mName.mpCapacity = EmptyString8() + 1;
            _ReadWriteBarrier();
            e->mItems.mpBegin = 0;
            e->mItems.mpEnd = 0;
            e->mItems.mpCapacity = 0;
        }
        return;
    }
    TrackEntryTemp local;
    DoInsertValue(e, *reinterpret_cast<const TrackEntry*>(&local));
}

// @ 0x00a401d0
Track* CopyBackwardTracks(Track* first, Track* last, Track* dst)
{
    if (last != first) {
        do {
            last -= 1;
            dst -= 1;
            if (last != dst)
                ((BasicString*)&dst->mName)->assign(last->mName.mpBegin, last->mName.mpEnd);
            dst->mShufflers = last->mShufflers;
            dst->mRythms = last->mRythms;
        } while (last != first);
    }
    return dst;
}

static __forceinline Track* UninitMoveTracks(Track* first, Track* last, Track* dest)
{
    Track* const result = eastl::uninitialized_copy_ptr<Track>(first, last, dest);
    FUN_00a3f840(first, last, reinterpret_cast<int>(dest));
    return result;
}

// @ 0x00a40230
void VecTrack::DoInsertValue(Track* pos, const Track& value)
{
    if (mpEnd != mpCapacity) {
        const Track* v = &value;
        if (v >= pos && v < mpEnd)
            ++v;
        ::new (mpEnd) Track(*(mpEnd - 1));
        CopyBackwardTracks(pos, mpEnd - 1, mpEnd);
        *pos = *v;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Track* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Track);
            pNewData = static_cast<Track*>(operator new[](nBytes, kEastlTag, 0, 0, kEastlAllocFile, 0xd1));
        } else {
            pNewData = 0;
        }
        Track* pNewEnd = UninitMoveTracks(mpBegin, pos, pNewData);
        ::new (pNewEnd) Track(value);
        pNewEnd = UninitMoveTracks(pos, mpEnd, pNewEnd + 1);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00a40410
void VecTrack::PushBackDefault()
{
    Track* e = mpEnd;
    if (e < mpCapacity) {
        mpEnd = e + 1;
        new (e) Track();
        return;
    }
    Track local;
    DoInsertValue(e, local);
}

// EA::ConvertToString8 returns its string by value; the constructor spells the return slot, and result is that address.
struct TrackText : RawStr {
    TrackText(const wchar_t* text, RawStr*& result)
    {
        result = (RawStr*)ConvertToString8Impl(this, text, 0xffffffff);
    }
    ~TrackText() throw() { if (c - b > 1 && b) operator delete(b); }
};
// The same for EA::Audio::Eapd::gensym.
struct SymbolText {
    int parts[2];
    SymbolText(const char* text, const SymbolStorage*& result) { result = (const SymbolStorage*)EA::Audio::Eapd::gensym(&((SymbolStorage*)this)->sym, text); }
};
// Track name: skipped when the converted string is the track's own.
static __forceinline void SetName(Track& track, const wchar_t* name)
{
    RawStr* text;
    TrackText storage(name, text);
    if (text != (RawStr*)&track.mName)
        ((BasicString*)&track.mName)->assign(text->b, text->e);
}
// A zeroed _atom, as tAtomVec::push_back() adds it.
struct AtomWords { u32 type, first, second; };
static __forceinline void PushAtom(tAtomVec& v)
{
    if (v.mpEnd < v.mpCapacity) {
        ::new (v.mpEnd++) AtomWords();
        return;
    }
    const AtomWords blank = AtomWords();
    ((TrackVec*)&v)->DoInsertValue((int*)v.mpEnd, (int*)&blank);
}
// eastl::string8::rfind(char, position)
template <class T> static inline const T& MinAlt(const T& a, const T& b) { return b < a ? b : a; }
static inline const char* RFindChar(const char* p, const char* first, char c)
{
    while (p > first) {
        if (p[-1] == c) return p;
        --p;
    }
    return first;
}
static inline unsigned RFind(const RawStr& s, char c, unsigned position = 0xffffffff)
{
    const unsigned length = (unsigned)(s.e - s.b);
    if (length) {
        const char* const end = s.b + MinAlt(length - 1, position) + 1;
        const char* const at = RFindChar(end, s.b, c);
        if (at != s.b) return (unsigned)((at - 1) - s.b);
    }
    return 0xffffffff;
}
static inline bool IsNumber(const char* p)
{
    for (; *p; ++p)
        if (*p != '.' && *p != '-' && (*p < '0' || *p > '9')) return false;
    return true;
}

// @ 0x00a404d0
bool Trixie::ReadTrack(XmlReader* r)
{
    const wchar_t* const name = r->GetAttribute(L"name");
    if (!r->Next()) return false;
    mTracks.PushBackDefault();
    Track* const track = mTracks.back();
    SetName(*track, name);
    for (;;) {
        if (r->GetTokenType() == 1) {
            TrackEntry* entry;
            if (wcscmp(r->Name(), L"shuffler") == 0) {
                track->mShufflers.PushBackDefault();
                entry = track->mShufflers.back();
            } else if (wcscmp(r->Name(), L"rhythm") == 0) {
                track->mRythms.PushBackDefault();
                entry = track->mRythms.back();
            } else {
                return false;
            }
            const int count = r->GetTokenCount();
            for (int i = 0; i < count; ++i) {
                const wchar_t* const key = r->AttrName(i);
                const wchar_t* const value = r->AttrValue(i);
                entry->mItems.PushBackDefault();
                tItem& item = *entry->mItems.back();
                item.a = 2;
                {
                    RawStr* text;
                    TrackText storage(key, text);
                    const SymbolStorage* symbol;
                    SymbolText buffer(text->b, symbol);
                    item.b = symbol->parts[0];
                    item.c = symbol->parts[1];
                }
                RawStr* result;
                const TrackText text(value, result);
                PushAtom(item.v);
                *item.v.back() = *(const _atom*)&item;
                const char* s = text.b;
                if (IsNumber(s)) {
                    PushAtom(item.v);
                    _atom& atom = *item.v.back();
                    atom.a_type = 1;
                    atom.f = (float)atof(text.b);
                } else if (wcscmp(L"beats", key) == 0) {
                    do {
                        PushAtom(item.v);
                        _atom& atom = *item.v.back();
                        atom.a_type = 1;
                        atom.f = *s == '.' ? 0.0f : 1.0f;
                        ++s;
                    } while (*s);
                } else {
                    const unsigned slash = RFind(text, '/');
                    if (slash != 0xffffffff) s += slash + 1;
                    PushAtom(item.v);
                    _atom& atom = *item.v.back();
                    atom.a_type = 2;
                    {
                        const SymbolStorage* symbol;
                        SymbolText buffer(s, symbol);
                        atom.sym.parts[0] = symbol->parts[0];
                        atom.sym.parts[1] = symbol->parts[1];
                    }
                }
            }
            if (!r->Next()) return false;
        } else if (r->GetTokenType() == 2) {
            if (wcscmp(r->Name(), L"track") == 0) {
                r->Next();
                return true;
            }
            r->Next();
        } else if (!r->Next()) {
            return false;
        }
    }
}

// @ 0x00a40a00
bool Trixie::Read()
{
    ResourceManagerObj* obj = reinterpret_cast<ResourceManagerObj*>(EA::ResourceMan::GetManager());
    if (!obj) return false;
    WString name;
    obj->GetNameFromKey(this, &name);
    {
        struct ResourceName : eastl::string8 {
            ResourceName(const WString& name, eastl::string8*& result) {
                result = EA::ConvertToString8(this, name);
            }
            ~ResourceName() throw() {
                if (mpCapacity - mpBegin > 1 && mpBegin)
                    operator delete(mpBegin);
            }
        };
        eastl::string8* s;
        ResourceName str(name, s);
        if (s != reinterpret_cast<eastl::string8*>(&mResourceName))
            ((BasicString*)&mResourceName)->assign(s->mpBegin, s->mpEnd);
    }
    EA::ResourceMan::Database* db = obj->FindDatabase(this);
    if (!db) return false;
    struct RecordPtr {
        EA::ResourceMan::Record* p;
        RecordPtr() : p(0) {}
        ~RecordPtr() { if (p) p->Release(); }
    } rec;
    const EA::ResourceMan::Key* key = reinterpret_cast<const EA::ResourceMan::Key*>(this);
    if (!db->OpenRecord(*key, &rec.p, 1, 6, 1, 0))
        return false;
    XmlTextReader reader(0);
    XmlReader* rd = reinterpret_cast<XmlReader*>(&reader);
    reader.SetSource(rec.p->GetStream(), 0);
    reader.NextToken();
    if (rd->GetTokenType() == 1 && wcscmp(rd->Name(), L"tracks") == 0) {
        reader.NextToken();
        bool result = true;
        for (;;) {
            if (rd->GetTokenType() == 1) {
                const wchar_t* tag = rd->Name();
                if (wcscmp(L"track", tag) != 0) { result = false; break; }
                if (!ReadTrack(rd)) { result = false; break; }
            } else {
                if (rd->GetTokenType() == 2) break;
                if (!reader.NextToken()) { result = false; break; }
            }
        }
        rec.p->RecordClose();
        return result;
    }
    rec.p->RecordClose();
    return false;
}

struct ResourceKey_00a40cd0 {
    int mnInstance;   // +0x00
    int mnType;   // +0x04
    int mnGroup;   // +0x08
    ResourceKey_00a40cd0() : mnInstance(0), mnType(0), mnGroup(0) {}
};
struct String16_00a40cd0 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    const char* mpAllocatorName;   // +0x0c
    ~String16_00a40cd0()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    const wchar_t* c_str() const { return mpBegin; }
};
String16_00a40cd0 ConvertToString16_00a40cd0(int text, int length);   // 0x0093c5a0
// @ 0x00a40cd0
void trixie_use(TrixieObject* self, int unused, int str)
{
    EA::ResourceMan::Manager* const manager = EA::ResourceMan::GetManager();
    if (manager) {
        ResourceKey_00a40cd0 key;
        const bool failed = !manager->GetKeyFromName(*(EA::ResourceMan::Key*)&key, (const wchar_t *)((int)ConvertToString16_00a40cd0(str, -1).c_str()), 0, 0);
        if (!failed) {
            if (key.mnGroup == 0 || key.mnGroup == -1)
                key.mnGroup = 0x21407ee;
            if (key.mnType == 0 || key.mnType == -1)
                key.mnType = 0x330a65e;
            *(ResourceKey_00a40cd0*)self->mpTrixie = key;
            self->mpTrixie->Read();
        }
    }
}

// @ 0x00a40dd0
TrixieObject* trixie_new(int a, int b, int argc, const _atom* argv)
{
    TrixieObject* __restrict s = EA::Audio::Eapd::pd_new(gTrixieClass);
    Trixie* p = EA::Audio::Eapd::getbytes(sizeof(Trixie), "EAPd/Trixie");
    s->mpTrixie = p;
    if (p != 0) {
        volatile Trixie* vp = p;
        vp->mKey0 = 0;
        vp->mKey1 = 0;
        vp->mKey2 = 0;
        vp->mpObject = s;
        char* base = EmptyString8();
        vp->mResourceName.mpBegin = base;
        vp->mResourceName.mpEnd = base;
        vp->mResourceName.mpCapacity = EmptyString8() + 1;
        vp->mTracks.mpBegin = 0;
        vp->mTracks.mpEnd = 0;
        vp->mTracks.mpCapacity = 0;
    } else {
        p = 0;
    }
    s->mpTrixie = p;
    s->mOutlet1 = EA::Audio::Eapd::outlet_new(reinterpret_cast<EA::Audio::Eapd::t_object*>(s), gSymOutlet1.sym);
    s->mOutlet2 = EA::Audio::Eapd::outlet_new(reinterpret_cast<EA::Audio::Eapd::t_object*>(s), gSymOutlet2.sym);
    if (argc == 1) {
        trixie_use(s, argv->sym.parts[0], argv->sym.parts[1]);
    }
    return s;
}

// @ 0x00a40e80
extern "C" bool SP_Audio_Trixie_Register() throw(...)
{
    SymbolStorage buf;
    EA::Audio::Eapd::t_symbol* __restrict g;
    EA::Audio::Eapd::t_symbol* g2;
    g = EA::Audio::Eapd::gensym(&buf.sym, kStrSymDefault);
    gSymDefault.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kStrSymTrixie);
    gSymClass.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kStrSymRead);
    gSymRead.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kStrSymUse);
    gSymUse.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kStrSymDefault);
    gSymOutlet1.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kStrSymOutlet2);
    gSymOutlet2.sym = *g;
    g2 = EA::Audio::Eapd::gensym(&buf.sym, kStrSymAttrA);
    gSymAttrA.sym = *g2;
    g2 = EA::Audio::Eapd::gensym(&buf.sym, kStrSymAttrB);
    gSymAttrB.sym = *g2;
    gTrixieClass = EA::Audio::Eapd::class_new(gSymClass.sym,
                                              trixie_new, trixie_free,
                                              0x38, 0, 9, 0);
    EA::Audio::Eapd::class_addmethod(gTrixieClass, trixie_read,
                                     gSymRead.sym, 9, 0);
    EA::Audio::Eapd::class_addmethod(gTrixieClass, trixie_use,
                                     gSymUse.sym, 2, 0);
    return true;
}

// globals this file uses, with the values the game starts with
char kStrSymUse[] = "use";  // 0x01453a40

#include "eastl/memory.h"

// @ 0x00a3f6e0
template TrackEntry* eastl::uninitialized_copy_ptr<TrackEntry>(TrackEntry*, TrackEntry*, TrackEntry*);

// @ 0x00a3fc40
template Track* eastl::uninitialized_copy_ptr<Track>(Track*, Track*, Track*);
