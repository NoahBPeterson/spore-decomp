#include "vector_copy.h"
// src/game/SPAudio/SPAudioObjectPixie.cpp -- migrated from slice(s) s00a3ec00, s00a3dbd0, s00a3cbb0 by tools/migrate/rewrite.py
// Object file: SPAudio/SPAudioObjectPixie.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "EA/EAString.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct tItem;
tItem* CopyForwardItems(tItem*, tItem*, tItem*);  // 0x00a3f4d0
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310
namespace EA { namespace Audio { namespace Eapd { void freebytes(void*, unsigned int); } } }  // 0x00a49650

extern "C" __declspec(dllimport) long   __cdecl _wtol(const wchar_t* s);            // 0x013cc4ec
extern "C" __declspec(dllimport) double __cdecl strtod(const char* s, char** end);  // 0x013cc4b0
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)

void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete(void*);
void  operator delete[](void*);
inline void* operator new(unsigned int, void* p) { return p; }
inline void  operator delete(void*, void*) {}

#define kEastlFile \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
extern char    kEastlTag[];          // 0x013f2150 "EASTL"
extern wchar_t gEmptyString16[];      // 0x01667bac eastl::gEmptyString16

#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define VP virtual void CAT(slot_, __COUNTER__)();

// One retail symbol is a (hash, name) pair; keeping both views lets the int-half uses (outlet_new) and the
// t_symbol-by-value uses (class_new / class_addmethod) share the same storage without casts.
union SymbolStorage {
    EA::Audio::Eapd::t_symbol sym;
    int parts[2];
};

struct tEapdSyms {
    EA::Audio::Eapd::t_class* mClass;  // +0x00 (0x0166eeb8)
    SymbolStorage mBang;      // +0x04
    SymbolStorage mPixie;     // +0x0c
    SymbolStorage mRead;      // +0x14
    SymbolStorage mList;      // +0x1c
    SymbolStorage mBangDummy; // +0x24
    SymbolStorage mUse;       // +0x2c
};
tEapdSyms spEapdSyms;          // 0x0166eeb8

char kTagPixie[] = "EAPd/Pixie";              // 0x01453a98 "EAPd/Pixie"
char kSymList[] = "list";               // 0x01409070 "list"
char kSymPixie[] = "pixie";              // 0x01453ab4 "pixie"
char kSymRead[] = "read";               // 0x01453aac "read"
extern char kSymUse[];                // 0x01453a40 "use"
char kSymBang[] = "bang";               // 0x01453aa4 "bang"

namespace EA {
namespace Audio {
namespace Eapd {
struct PdObj {
    VP VP                                                                          // slots 0..1
    virtual void   Slot2();                                                        // +0x08
    VP VP VP                                                                       // slots 3..5
    virtual void*  Slot6();                                                         // +0x18
    VP VP                                                                          // slots 7..8
    virtual void   Slot9();                                                        // +0x24
    VP VP VP                                                                       // slots 10..12
    virtual bool   Slot13(void* self, void** out, int a, int b, int c, int d);     // +0x34
    VP VP VP VP VP VP VP VP                                                        // slots 14..21
    virtual PdObj* Slot22(void* self);                                             // +0x58
    VP VP VP VP VP VP VP VP                                                        // slots 23..30
    virtual void   Slot31(void* self, void* s);                                    // +0x7c
};

extern "C" int      __cdecl pd_new(void* cls) throw(...);                                                // 0x00a49390

                           

extern "C" void*    __cdecl getbytes(int n, const char* tag) throw(...);                                 // 0x00a49610
int      __cdecl outlet_new(void* self, int a, int b);                             // 0x00a49d30

namespace Debug {
PdObj* __cdecl ObjectError(void);                                                  // 0x008de1a0
}  // namespace Debug
}  // namespace Eapd
}  // namespace Audio

void* __cdecl ConvertToString8Impl(void* out, const wchar_t* s, unsigned n);       // 0x0093c440

void* __cdecl ConvertToString16Impl(void* out, const char* s, unsigned int n);     // 0x0093c5a0
}  // namespace EA

void  __fastcall String8TrimLeft(int* self, int);                                  // 0x0061eba0 (thiscall: ecx = string)
void  __fastcall String8TrimRight(int* self, int);                                 // 0x0061ec30 (thiscall: ecx = string)
int*  __fastcall String8Prefix(int* self, int, int* out, int n);                   // 0x00608310 (thiscall: string::left(out, n))
void  __fastcall eastl_string_assign(int* self, int, char* a, char* b);            // 0x00454cb0 (thiscall: self.assign(a, b))
int*  __fastcall eastl_string_substr(int* self, int, char** out, int pos, int len); // 0x006082a0 (thiscall: string::substr(out, pos, len))
void* __cdecl MemCopyRange(void* dst, const void* src, unsigned n);                // 0x011e0744
void* __cdecl UninitCopyPixieSlots(void* first, void* last, void* dst);            // 0x00a3e040
int   __stdcall GetToken(int* str, int* out);                                        // 0x00a3d920
int   __cdecl DestroyPixieSlotRangeCount(unsigned* first, unsigned* last, int acc); // 0x00a3d8a0
void  __stdcall DestroyPixieSlotRange(unsigned* first, unsigned* last);            // 0x00a3da70
static __forceinline char* CopyText(const char* first, const char* last, char* destination)
{
    MemCopyRange(destination, first, (int)(last - first));
    return destination + (last - first);
}

struct TeString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    int   mAlloc;       // +0x0c

    void RangeInitialize(const char* s);   // 0x0057cc10
    void RangeInit(int n);                 // 0x00475ab0
    void TrimLeft();                       // 0x0061eba0
    void TrimRight();                      // 0x0061ec30
    TeString* Left(TeString* out, int n);              // 0x00608310
    TeString* Substr(TeString* out, int pos, int n);   // 0x006082a0

    TeString() {}
    TeString(const TeString& s) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        const char* const first = s.mpBegin;
        const char* const last = s.mpEnd;
        RangeInit((int)(last - first) + 1);
        mpEnd = CopyText(first, last, mpBegin);
        *mpEnd = 0;
    }
    ~TeString() throw()
    {
        char* p = mpBegin;
        if (1 < static_cast<int>(mpCapacity - p) && p != 0)
            operator delete(p);
    }
};

struct TeString8 : eastl::string8 {  // eastl::string8 with TeString's deallocating destructor
    ~TeString8() throw()
    {
        char* p = mpBegin;
        if (1 < static_cast<int>(mpCapacity - p) && p != 0)
            operator delete(p);
    }
};

struct TrackVec {
    int*     mpBegin;    // +0x00
    int*     mpEnd;      // +0x04
    int*     mpCapacity; // +0x08
    int      mA1;        // +0x0c
    int      mA2;        // +0x10
    int      m14;        // +0x14
    TeString mStr;       // +0x18

    void DoInsertValue(int* pos, int* value);     // 0x00a3d6e0
    void Erase(int* a, int* b);                   // 0x011e0744
    void Dtor();                                  // 0x00a3d690
};

struct TrackVecStorage {
    int* mpBegin;    // +0x00
    int* mpEnd;      // +0x04
    int* mpCapacity; // +0x08
    int  mA1;        // +0x0c
    int  mA2;        // +0x10

    TrackVecStorage() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~TrackVecStorage();
};

struct TrackName {
    void* mpBegin;     // +0x00
    void* mpEnd;       // +0x04
    void* mpCapacity;  // +0x08

    TrackName(const char* s) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        reinterpret_cast<TeString*>(this)->RangeInitialize(s);
    }
    ~TrackName();
};

struct TrackVecObj {
    TrackVecStorage mVec;   // +0x00
    int             m14;    // +0x14
    TrackName       mStr;   // +0x18

    TrackVecObj(int a, const char* b);
};

union tAtomValue {
    int   i;
    float f;
    void* p;
    const char* pName;
};

struct Atom {           // 0xc
    int        a_type;  // +0x00
    tAtomValue w0;      // +0x04
    tAtomValue w1;      // +0x08
};

struct VecAtom {
    Atom* mpBegin;      // +0x00
    Atom* mpEnd;        // +0x04
    Atom* mpCapacity;   // +0x08
    int   mA1;          // +0x0c
    int   mA2;          // +0x10

    Atom* erase(Atom* first, Atom* last);                // 0x009e0480
    void  resize(int n);                                 // 0x00a6f010
    ~VecAtom() throw();                                  // 0x007a41a0
    void push_back(const Atom& value)
    {
        Atom* e = mpEnd;
        if (e < mpCapacity) {
            mpEnd = e + 1;
            *e = value;
            return;
        }
        Atom tmp = value;
        ((TrackVec*)this)->DoInsertValue((int*)e, (int*)&tmp);
    }
};

struct tItem {          // 0x20 (3 dwords + vector<Atom>)
    uint32_t a, b;
    const char* c;      // symbol name (was stored as a dword)
    VecAtom  v;         // +0x0c
};

struct VecTItem {
    tItem* mpBegin;     // +0x00
    tItem* mpEnd;       // +0x04
    tItem* mpCapacity;  // +0x08
    int    mA1;         // +0x0c
    int    mA2;         // +0x10

    tItem*    AllocCopy(int n, tItem* first, tItem* last); // 0x00a3daf0
    void      DestroyItems(tItem* first, tItem* last);     // 0x00bdc770
    VecTItem* AssignItems(const VecTItem* x);              // 0x00a3e130
    void      PushBackDefault();                           // 0x00a3fb00
    VecTItem(const VecTItem& s);                           // 0x00a3db50
    ~VecTItem() throw()
    {
        DestroyItems(mpBegin, mpEnd);
        if (mpBegin != 0 && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            operator delete(mpBegin);
    }
};

struct PixieSlot {      // 0x28
    VecTItem mItems;    // +0x00
    int      mNumber;   // +0x14
    TeString mName;     // +0x18

    PixieSlot(int number, const char* name);              // 0x00a3d630
    PixieSlot(const PixieSlot& src);
};

struct VecPixieSlot {
    PixieSlot* mpBegin;    // +0x00
    PixieSlot* mpEnd;      // +0x04
    PixieSlot* mpCapacity; // +0x08
    int        mA1;        // +0x0c
    int        mA2;        // +0x10

    void DestroyRange(uint32_t* first, uint32_t* last);                   // 0x00a3da70
    void DoInsertValue(PixieSlot* pos, const PixieSlot& value);           // 0x00a3e280
    void push_back(const PixieSlot& value);                               // 0x00a3e440
    ~VecPixieSlot() throw()
    {
        DestroyRange(reinterpret_cast<uint32_t*>(mpBegin), reinterpret_cast<uint32_t*>(mpEnd));
        if (mpBegin != 0 && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            operator delete(mpBegin);
    }
};

struct XmlReader {
    VP VP VP
    virtual bool Read();                    // +0x0c
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP
    const wchar_t* GetAttribute(const wchar_t* name);   // 0x00900720
    int            NodeType();                     // 0x00900660
    const wchar_t* Name();                         // 0x00900690
};

struct XmlTextReader : XmlReader {
    char mData[0x78];
    XmlTextReader(int a);              // 0x00900b30
    ~XmlTextReader();                  // 0x00900b70
    void SetSource(void* src, int a);  // 0x00901440
    bool Read();                       // 0x009013e0
};

struct Pixie {          // 0x34
    int          mKey0;          // +0x00
    int          mKey1;          // +0x04
    int          mKey2;          // +0x08
    void*        mpObject;       // +0x0c
    TeString     mResourceName;  // +0x10
    VecPixieSlot mSlots;         // +0x20

    PixieSlot* FindByIndex(int key);   // 0x00a3d430
    PixieSlot* FindByName(int key);    // 0x00a3d480
    bool ReadSlot(XmlReader* r);
    bool Read();                       // 0x00a3e930
    ~Pixie() throw()
    {
        mSlots.~VecPixieSlot();
        mResourceName.~TeString();
    }
};

struct t_pixie {
    uint32_t mPdHeader[10]; // +0x00
    Pixie*   mpPixie;       // +0x28
    void*    mpOutlet1;     // +0x2c
    void*    mpOutlet2;     // +0x30
};

struct PdSys {
    VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP VP   // 0..19
    VP VP VP VP VP VP VP VP VP VP                                 // 20..29
    virtual char Slot78(void* key, void* name, int a, int b);     // +0x78
};

struct TrackMember {
    TrackMember(const TrackMember& o);   // 0x00a3d5b0
    int d[5];
};

struct TrackEntryCopy {
    int a, b, c;
    TrackMember m;   // +0xc
    static void* operator new(unsigned int, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};

struct TrackIt {
    TrackEntryCopy* p;
    TrackIt(TrackEntryCopy* q) : p(q) {}
    TrackEntryCopy& operator*() const { return *p; }
    TrackIt& operator++() { ++p; return *this; }
    bool operator!=(const TrackIt& o) const { return p != o.p; }
};

// @ 0x00a3d630
TrackVecObj::TrackVecObj(int a, const char* b)
    : m14(a), mStr(b)
{
}

// @ 0x00a3d690
void TrackVec::Dtor()
{
    void* i = mStr.mpBegin;
    if (1 < (int)((char*)mStr.mpCapacity - (char*)i) && i != 0) operator delete[](i);
    Erase(mpBegin, mpEnd);
    int b = (int)mpBegin;
    if (b != 0 && *(int*)(b - 4) != 0) operator delete[]((void*)b);
}

// @ 0x00a3d6e0
void TrackVec::DoInsertValue(int* pos, int* value)
{
    int* end = mpEnd;
    if (end != mpCapacity) {
        if (pos <= value && value < end) value += 3;
        if (end) {
            end[0] = end[-3];
            end[1] = end[-2];
            end[2] = end[-1];
        }
        int* dst = mpEnd;
        int* src = mpEnd - 3;
        if (src != pos) {
            do {
                src -= 3;
                dst -= 3;
                dst[0] = src[0];
                dst[1] = src[1];
                dst[2] = src[2];
            } while (src != pos);
        }
        pos[0] = value[0];
        pos[1] = value[1];
        pos[2] = value[2];
        mpEnd = mpEnd + 3;
        return;
    }
    int n = static_cast<int>(end - mpBegin) / 3;
    int* nd;
    if (n == 0) {
        n = 1;
        nd = static_cast<int*>(::operator new(n * 0xc, "EASTL", 0, 0, kEastlFile, 0xd1));
    } else {
        n = n * 2;
        if (n == 0) nd = 0;
        else nd = static_cast<int*>(::operator new(n * 0xc, "EASTL", 0, 0, kEastlFile, 0xd1));
    }
    int* r = (int*)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)mpBegin, (rw::audio::core::PlugInConfig const*)pos, (rw::audio::core::PlugInConfig*)nd);
    if (r) {
        r[0] = value[0];
        r[1] = value[1];
        r[2] = value[2];
    }
    int* ni = (int*)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)pos, (rw::audio::core::PlugInConfig const*)mpEnd, (rw::audio::core::PlugInConfig*)(r + 3));
    if (mpBegin != 0 && mpBegin[-1] != 0)
        operator delete[](mpBegin);
    mpBegin = nd;
    mpEnd = ni;
    mpCapacity = nd + n * 3;
}

// @ 0x00a3d810
extern "C" TrackIt __cdecl TrackUninitCopy(TrackIt first, TrackIt last, TrackIt dest,
                                           VectorCopy::Tag tag) throw(...)
{
    (void)tag;
    TrackIt result(dest);
    for (; first != last; ++first, ++result)
        new (&*result) TrackEntryCopy(*first);
    return result;
}

// @ 0x00a3d8a0
int DestroyPixieSlotRangeCount(unsigned* first, unsigned* last, int acc)
{
    if (first != last) {
        do {
            unsigned u = first[6];
            if (1 < static_cast<int>(first[8] - u) && u != 0)
                operator delete[](reinterpret_cast<void*>(u));
            unsigned e = first[1];
            for (unsigned i = *first; i < e; i += 0x20) {
                int j = *reinterpret_cast<int*>(i + 0xc);
                if (j != 0 && *reinterpret_cast<int*>(j - 4) != 0)
                    operator delete[](reinterpret_cast<void*>(j));
            }
            unsigned b = *first;
            if (b != 0 && *reinterpret_cast<int*>(b - 4) != 0)
                operator delete[](reinterpret_cast<void*>(b));
            first += 10;
            acc += 0x28;
        } while (first != last);
    }
    return acc;
}

// @ 0x00a3d920
int __stdcall GetToken(int* str, int* out)
{
    if (str[1] == *str) return 0;
    String8TrimLeft(str, 0);
    String8TrimRight(str, 0);
    char* end = reinterpret_cast<char*>(str[1]);
    char* begin = reinterpret_cast<char*>(*str);
    char* space;
    if (end != begin && (space = begin, begin != end)) {
        do {
            if (*space == ' ') break;
            ++space;
        } while (space != end);
        int len = static_cast<int>(space - begin);
        if (space != end && len != -1) {
            int prefix[2];
            int* sub = String8Prefix(str, 0, prefix, len);
            if (sub != out)
                eastl_string_assign(out, 0, reinterpret_cast<char*>(*sub), reinterpret_cast<char*>(sub[1]));
            if (1 < prefix[1] - prefix[0] && prefix[0] != 0)
                operator delete[](reinterpret_cast<void*>(prefix[0]));
            char* rest[2];
            sub = eastl_string_substr(str, 0, rest, len, -1);
            if (sub != str)
                eastl_string_assign(str, 0, reinterpret_cast<char*>(*sub), reinterpret_cast<char*>(sub[1]));
            if (1 < static_cast<int>(rest[1] - rest[0]) && rest[0] != 0)
                operator delete[](rest[0]);
            return 1;
        }
    }
    if (str != out) eastl_string_assign(out, 0, begin, end);
    if (reinterpret_cast<char*>(*str) != reinterpret_cast<char*>(str[1])) {
        *reinterpret_cast<char*>(*str) = 0;
        str[1] = *str;
    }
    return 1;
}

// @ 0x00a3da70
void __stdcall DestroyPixieSlotRange(unsigned* first, unsigned* last)
{
    for (; first < last; first += 10) {
        unsigned u = first[6];
        if (1 < static_cast<int>(first[8] - u) && u != 0)
            operator delete[](reinterpret_cast<void*>(u));
        unsigned e = first[1];
        for (unsigned i = *first; i < e; i += 0x20) {
            int j = *reinterpret_cast<int*>(i + 0xc);
            if (j != 0 && *reinterpret_cast<int*>(j - 4) != 0)
                operator delete[](reinterpret_cast<void*>(j));
        }
        unsigned b = *first;
        if (b != 0 && *reinterpret_cast<int*>(b - 4) != 0)
            operator delete[](reinterpret_cast<void*>(b));
    }
}

struct TrackCopyElem_00a3db50 {
    int pad[8];
};
struct TrackCopyAlloc_00a3db50 {
    int mA1;
    int mA2;
};
struct TrackCopyBase_00a3db50 {
    TrackCopyElem_00a3db50* mpBegin;
    TrackCopyElem_00a3db50* mpEnd;
    TrackCopyElem_00a3db50* mpCapacity;
    TrackCopyAlloc_00a3db50 mAllocator;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    TrackCopyBase_00a3db50(unsigned n, const TrackCopyAlloc_00a3db50& alloc);   // 0x00a3d4c0
    ~TrackCopyBase_00a3db50();
};
struct false_type_00a3db50 {
    false_type_00a3db50() {}
};
template <typename T>
struct generic_iterator_00a3db50 {
    T* mIterator;
    explicit generic_iterator_00a3db50(T* x) : mIterator(x) {}
    T* base() const { return mIterator; }
};
generic_iterator_00a3db50<TrackCopyElem_00a3db50> FUN_00a3d810_00a3db50(
    generic_iterator_00a3db50<const TrackCopyElem_00a3db50> first,
    generic_iterator_00a3db50<const TrackCopyElem_00a3db50> last,
    generic_iterator_00a3db50<TrackCopyElem_00a3db50> dest,
    false_type_00a3db50);   // 0x00a3d810
struct TrackCopy : TrackCopyBase_00a3db50 {
    TrackCopy(const TrackCopy& src);            // 0x00a3db50
};

// @ 0x00a3db50
TrackCopy::TrackCopy(const TrackCopy& src)
    : TrackCopyBase_00a3db50(src.size(), src.mAllocator)
{
    const generic_iterator_00a3db50<TrackCopyElem_00a3db50> i(
        FUN_00a3d810_00a3db50(
            generic_iterator_00a3db50<const TrackCopyElem_00a3db50>(src.mpBegin),
            generic_iterator_00a3db50<const TrackCopyElem_00a3db50>(src.mpEnd),
            generic_iterator_00a3db50<TrackCopyElem_00a3db50>(mpBegin),
            false_type_00a3db50()));
    mpEnd = i.base();
}

namespace EA { namespace Audio { namespace Eapd {
extern "C" void  __cdecl outlet_list(void* o, int a, int b, int n, void* list);      // 0x00a49e40
extern "C" void  __cdecl outlet_bang(void* o);                                       // 0x00a49da0
} } }

// ---- types of pixie_read ------------------------------------------------------
namespace port_00a3dbd0 {

using EA::Audio::Eapd::t_symbol;
using EA::Audio::Eapd::t_atom;
using EA::Audio::Eapd::A_FLOAT;
using EA::Audio::Eapd::A_SYMBOL;

void __cdecl Deallocate(void* p) throw();                  // 0x00f47380  operator delete[]

template <typename T> inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }

struct AtomVector {               // eastl::vector<t_atom>
    t_atom* mpBegin;              // +0x00
    t_atom* mpEnd;                // +0x04
    t_atom* mpCapacity;           // +0x08
    int     mAllocator[2];        // +0x0c

    AtomVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~AtomVector() { DoFree(mpBegin); }
    t_atom* begin() const { return mpBegin; }
    t_atom* end() const { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    void clear() { erase(mpBegin, mpEnd); }
    t_atom* erase(t_atom* pFirst, t_atom* pLast);          // 0x009e0480
    void resize(unsigned nCount);                          // 0x00a6f010
    static void DoFree(void* p)
    {
        if (p && ((int*)p)[-1])
            Deallocate(p);
    }
};

struct Item {                     // 0x20
    int        mKey[3];           // +0x00
    AtomVector mAtoms;            // +0x0c
};

struct ItemVector {               // eastl::vector<Item>
    Item* mpBegin;                // +0x00
    Item* mpEnd;                  // +0x04
    Item* mpCapacity;             // +0x08
    int   mAllocator[2];          // +0x0c

    Item* begin() { return mpBegin; }
    Item* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct Slot {                     // 0x28
    ItemVector mItems;            // +0x00
    int        mNumber;           // +0x14
    char       mName[16];         // +0x18  eastl::string
};

bool __cdecl StringEquals(const void* pString, const char* pText);   // 0x00555020

struct Pixie {
    char  mPad00[0x20];
    Slot* mpSlotsBegin;           // +0x20
    Slot* mpSlotsEnd;             // +0x24

    __declspec(noinline) Slot* FindByIndex(int nIndex);                // 0x00a3d430
    __declspec(noinline) Slot* FindByName(const char* pName);          // 0x00a3d480
};

// Both bodies are visible here (their matched copies are in _at_00a30000.cpp): the caller keeps the rounded
// index in xmm1 across the lookup, which is only possible when the compiler sees that the callee leaves it alone.
Slot* Pixie::FindByIndex(int nIndex)
{
    for (Slot *it = mpSlotsBegin, *itEnd = mpSlotsEnd; it != itEnd; ++it)
        if (it->mNumber == nIndex)
            return it;
    return 0;
}

Slot* Pixie::FindByName(const char* pName)
{
    for (Slot *it = mpSlotsBegin, *itEnd = mpSlotsEnd; it != itEnd; ++it)
        if (StringEquals(it->mName, pName))
            return it;
    return 0;
}

struct PixieObject {
    char   mPad00[0x28];          // +0x00  t_object
    Pixie* mpPixie;               // +0x28
    void*  mpListOutlet;          // +0x2c
    void*  mpBangOutlet;          // +0x30
};

extern t_symbol gListSymbol;                               // 0x0166eedc  "list"
void __cdecl outlet_list(void* pOutlet, t_symbol selector, int nCount, t_atom* pAtoms);   // 0x00a49e40
void __cdecl outlet_bang(void* pOutlet);                   // 0x00a49da0

}  // namespace port_00a3dbd0

// "read" message: one or two slots (by index or by name) and a blend factor. Sends every item of the slot as a
// list, blended with the second slot's items when there is one, then a bang.
// @ 0x00a3dbd0
void __cdecl pixie_read(port_00a3dbd0::PixieObject* pSelf, EA::Audio::Eapd::t_symbol, int argc,
                        EA::Audio::Eapd::t_atom* argv)
{
    using namespace port_00a3dbd0;

    if (argc < 1 || argc == 2)
        return;
    if (argv[0].a_type != A_SYMBOL && argv[0].a_type != A_FLOAT)
        return;
    if (argc > 1) {
        if (argv[1].a_type != A_SYMBOL && argv[1].a_type != A_FLOAT)
            return;
        if (argv[2].a_type != A_FLOAT)
            return;
    }

    Slot* pSlotA = 0;
    Slot* pSlotB = 0;
    float fBlend = 0.0f;
    switch (argv[0].a_type) {
    case A_FLOAT: {
        // a fractional index blends the two neighbouring slots
        const float fFloor = floorf(argv[0].a_w.w_float);
        pSlotA = pSelf->mpPixie->FindByIndex((int)fFloor);
        if (fFloor != argv[0].a_w.w_float) {
            fBlend = argv[0].a_w.w_float - fFloor;
            pSlotB = pSelf->mpPixie->FindByIndex((int)fFloor + 1);
        }
        break;
    }
    case A_SYMBOL: {
        const char* pName = argv[0].a_w.w_symbol.mpName;
        pSlotA = pSelf->mpPixie->FindByName(pName);
        break;
    }
    }

    if (argc > 1 && !pSlotB && fBlend == 0.0f) {
        switch (argv[1].a_type) {
        case A_FLOAT:
            pSlotB = pSelf->mpPixie->FindByIndex((int)floorf(argv[1].a_w.w_float));
            break;
        case A_SYMBOL: {
            const char* pName = argv[1].a_w.w_symbol.mpName;
            pSlotB = pSelf->mpPixie->FindByName(pName);
            break;
        }
        }
        fBlend = argv[2].a_w.w_float;
    }

    if (!pSlotA && !pSlotB)
        return;
    if (pSlotA && pSlotB) {
        if (fBlend == 0.0f)
            pSlotB = 0;
        else if (fBlend == 1.0f) {
            pSlotA = pSlotB;
            pSlotB = 0;
        }
    }

    if (pSlotA) {
        if (!pSlotB) {
            for (Item *it = pSlotA->mItems.begin(), *itEnd = pSlotA->mItems.end(); it != itEnd; ++it)
                outlet_list(pSelf->mpListOutlet, gListSymbol, it->mAtoms.size(), it->mAtoms.begin());
        } else {
            const int nItemsA = pSlotA->mItems.size();
            const int nItemsB = pSlotB->mItems.size();
            if (nItemsA != nItemsB)
                return;

            AtomVector atoms;
            Item* itB = pSlotB->mItems.begin();
            for (Item *itA = pSlotA->mItems.begin(), *itAEnd = pSlotA->mItems.end(); itA != itAEnd; ++itA, ++itB) {
                int nCount = itA->mAtoms.size();
                const int nCountB = itB->mAtoms.size();
                if (nCount != nCountB)
                    return;
                atoms.clear();
                nCount = Max(2, nCount);
                atoms.resize(nCount);

                const t_atom* pAtomB = itB->mAtoms.begin();
                t_atom* pOut = atoms.begin();
                for (t_atom *pAtomA = itA->mAtoms.begin(), *pEnd = itA->mAtoms.end(); pAtomA != pEnd;
                     ++pAtomA, ++pAtomB, ++pOut) {
                    if (pAtomA->a_type != pAtomB->a_type)
                        return;
                    *pOut = *pAtomA;
                    if (pAtomA->a_type == A_FLOAT) {
                        const float fA = pAtomA->a_w.w_float;
                        const float fB = pAtomB->a_w.w_float;
                        pOut->a_w.w_float = fA + (fB - fA) * fBlend;
                    }
                }
                outlet_list(pSelf->mpListOutlet, gListSymbol, nCount, atoms.begin());
            }
        }
    }
    outlet_bang(pSelf->mpBangOutlet);
}

// @ 0x00a3dfa0
PixieSlot::PixieSlot(const PixieSlot& src)
: mItems(src.mItems), mNumber(src.mNumber), mName(src.mName)
{
}

// @ 0x00a3e0d0
void pixie_free(t_pixie* self)
{
    Pixie* px = self->mpPixie;
    px->mSlots.~VecPixieSlot();
    px->mResourceName.~TeString();
    EA::Audio::Eapd::freebytes(self->mpPixie, 0x34);
}

// @ 0x00a3e130
VecTItem* VecTItem::AssignItems(const VecTItem* x)
{
    if (x != this) {
        const unsigned n = x->mpEnd - x->mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            tItem* data = AllocCopy(n, x->mpBegin, x->mpEnd);
            DestroyItems(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            CopyForwardItems(x->mpBegin, x->mpBegin + (mpEnd - mpBegin), mpBegin);
            tItem* dest = mpEnd;
            tItem* last = x->mpEnd;
            tItem* first = x->mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            TrackUninitCopy(TrackIt(reinterpret_cast<TrackEntryCopy*>(first)),
                            TrackIt(reinterpret_cast<TrackEntryCopy*>(last)),
                            TrackIt(reinterpret_cast<TrackEntryCopy*>(dest)),
                            VectorCopy::Tag());
        } else {
            tItem* tail = CopyForwardItems(x->mpBegin, x->mpEnd, mpBegin);
            DestroyItems(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

// @ 0x00a3e220
PixieSlot* CopyBackwardPixieSlot(PixieSlot* first, PixieSlot* last, PixieSlot* dst)
{
    if (last != first) {
        do {
            --last;
            --dst;
            dst->mItems.AssignItems(&last->mItems);
            dst->mNumber = last->mNumber;
            if (&last->mName != &dst->mName)
                ((BasicString*)&dst->mName)->assign(last->mName.mpBegin, last->mName.mpEnd);
        } while (last != first);
    }
    return dst;
}

static __forceinline PixieSlot* UninitializedMovePixieSlots(PixieSlot* first, PixieSlot* last, PixieSlot* dest)
{
    PixieSlot* const result = (PixieSlot*)UninitCopyPixieSlots(first, last, dest);
    DestroyPixieSlotRangeCount(reinterpret_cast<uint32_t*>(first), reinterpret_cast<uint32_t*>(last), reinterpret_cast<int>(dest));
    return result;
}

// @ 0x00a3e280
void VecPixieSlot::DoInsertValue(PixieSlot* pos, const PixieSlot& value)
{
    if (mpEnd != mpCapacity) {
        const PixieSlot* v = &value;
        if (v >= pos && v < mpEnd)
            ++v;
        ::new ((void*)mpEnd) PixieSlot(*(mpEnd - 1));
        CopyBackwardPixieSlot(pos, mpEnd - 1, mpEnd);
        pos->mItems.AssignItems(&v->mItems);
        pos->mNumber = v->mNumber;
        const TeString* srcName = &v->mName;
        TeString* dstName = &pos->mName;
        if (srcName != dstName)
            ((BasicString*)dstName)->assign(srcName->mpBegin, srcName->mpEnd);
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        PixieSlot* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(PixieSlot);
            pNewData = (PixieSlot*)operator new[](nBytes, kEastlTag, 0, 0, (char const*)(reinterpret_cast<int>(kEastlFile)), 0xd1);
        } else {
            pNewData = 0;
        }
        PixieSlot* pNewEnd = UninitializedMovePixieSlots(mpBegin, pos, pNewData);
        ::new ((void*)pNewEnd) PixieSlot(value);
        pNewEnd = UninitializedMovePixieSlots(pos, mpEnd, pNewEnd + 1);
        if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1])
            operator delete(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00a3e4c0
bool Pixie::ReadSlot(XmlReader* r)
{
    const wchar_t* pNum = r->GetAttribute(L"number");
    const wchar_t* pName = r->GetAttribute(L"name");
    if (!r->Read()) return false;
    int number = static_cast<int>(_wtol(pNum));
    {
        TeString str8;
        EA::ConvertToString8Impl(&str8, pName, 0xffffffff);
        PixieSlot slot(number, str8.mpBegin);
        mSlots.push_back(slot);
    }
    PixieSlot* sl = mSlots.mpEnd - 1;
    for (;;) {
        int type = r->NodeType();
        if (type == 1) {
            if (wcscmp(r->Name(), L"pattr") != 0) return false;
            const wchar_t* pn = r->GetAttribute(L"name");
            const wchar_t* pv = r->GetAttribute(L"value");
            sl->mItems.PushBackDefault();
            tItem* it = sl->mItems.mpEnd - 1;
            it->a = 2;
            {
                TeString sName;
                EA::ConvertToString8Impl(&sName, pn, 0xffffffff);
                EA::Audio::Eapd::t_symbol sym;
                EA::Audio::Eapd::gensym(&sym, sName.mpBegin);
                it->b = sym.mHash;
                it->c = sym.mpName;
            }
            Atom zeroAtom;
            zeroAtom.a_type = 0;
            zeroAtom.w0.i = 0;
            zeroAtom.w1.i = 0;
            it->v.push_back(zeroAtom);
            Atom* last = it->v.mpEnd - 1;
            last->a_type = 2;
            last->w0.i = it->b;
            last->w1.pName = it->c;
            {
                TeString sValue;
                EA::ConvertToString8Impl(&sValue, pv, 0xffffffff);
                TeString out16;
                out16.mpBegin = reinterpret_cast<char*>(gEmptyString16);
                out16.mpEnd = reinterpret_cast<char*>(gEmptyString16);
                out16.mpCapacity = reinterpret_cast<char*>(gEmptyString16) + 1;
                while (GetToken(reinterpret_cast<int*>(&sValue), reinterpret_cast<int*>(&out16))) {
                    it->v.push_back(zeroAtom);
                    Atom* at = it->v.mpEnd - 1;
                    bool numeric = true;
                    for (char* p = out16.mpBegin; *p != 0; ++p) {
                        if ((*p < '0' || *p > '9') && *p != '.') { numeric = false; break; }
                    }
                    if (numeric) {
                        at->a_type = 1;
                        at->w0.f = static_cast<float>(strtod(out16.mpBegin, 0));
                    } else {
                        at->a_type = 2;
                        EA::Audio::Eapd::t_symbol sym2;
                        EA::Audio::Eapd::gensym(&sym2, out16.mpBegin);
                        at->w0.i = sym2.mHash;
                        at->w1.pName = sym2.mpName;
                    }
                }
                r->Read();
            }
            continue;
        }
        if (type == 2) {
            if (wcscmp(r->Name(), L"slot") == 0) {
                r->Read();
                return true;
            }
        }
        if (!r->Read()) return false;
    }
}

// @ 0x00a3e930
bool Pixie::Read()
{
    EA::Audio::Eapd::PdObj* node = EA::Audio::Eapd::Debug::ObjectError();
    if (!node) return false;
    eastl::string16 s16;
    s16.mpBegin = gEmptyString16;
    s16.mpEnd = gEmptyString16;
    s16.mpCapacity = gEmptyString16 + 1;
    node->Slot31(this, &s16);
    {
        TeString8 str8;
        eastl::string8* s = EA::ConvertToString8(&str8, s16);
        if (s != reinterpret_cast<eastl::string8*>(&mResourceName)) ((BasicString*)&mResourceName)->assign(s->mpBegin, s->mpEnd);
    }
    EA::Audio::Eapd::PdObj* obj = node->Slot22(this);
    if (obj) {
        EA::Audio::Eapd::PdObj* out = 0;
        if (obj->Slot13(this, reinterpret_cast<void**>(&out), 1, 6, 1, 0)) {
            bool ok = false;
            {
                XmlTextReader reader(0);
                reader.SetSource(out->Slot6(), 0);
                reader.Read();
                if (reader.NodeType() == 1 && wcscmp(reader.Name(), L"pattrstorage") == 0) {
                    reader.Read();
                    ok = true;
                    for (;;) {
                        int type = reader.NodeType();
                        if (type == 1) {
                            if (wcscmp(reader.Name(), L"slot") != 0) { ok = false; break; }
                            if (!ReadSlot(&reader)) { ok = false; break; }
                        } else if (type == 2) {
                            break;
                        } else if (!reader.Read()) {
                            ok = false;
                            break;
                        }
                    }
                }
                out->Slot9();
            }
            if (out) out->Slot2();
            ((WideStr*)&s16)->DeallocateSelf();
            return ok;
        }
        if (out) out->Slot2();
    }
    ((WideStr*)&s16)->DeallocateSelf();
    return false;
}

namespace EA_00a3ec00 {
struct String16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned int mnAllocator;
    ~String16()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    const wchar_t* c_str() const { return mpBegin; }
};
String16 ConvertToString16(const char* text, int length);   // 0x0093c5a0
struct ResourceKey {
    unsigned int mnInstance;
    unsigned int mnType;
    unsigned int mnGroup;
    ResourceKey() : mnInstance(0), mnType(0), mnGroup(0) {}
};
struct ResourceManager {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6c();
    virtual void Slot70();
    virtual void Slot74();
    virtual bool GetKeyForName(ResourceKey& key, const wchar_t* name, int first, int second);   // +0x78
    static ResourceManager* Get();   // 0x008de1a0
};
struct Pixie {
    ResourceKey mKey;
    bool Read();   // 0x00a3e930
};
struct PixieObject {
    unsigned int mHeader[10];
    Pixie* mpPixie;   // +0x28
};
}
static inline bool IsUnset_00a3ec00(unsigned int value) { return value == 0 || value == 0xffffffff; }
// @ 0x00a3ec00
void pixie_use(t_pixie* self, void*, const char* name)
{
    EA_00a3ec00::PixieObject* const object = (EA_00a3ec00::PixieObject*)self;
    EA_00a3ec00::ResourceManager* const manager = EA_00a3ec00::ResourceManager::Get();
    if (!manager)
        return;
    EA_00a3ec00::ResourceKey key;
    if (!manager->GetKeyForName(key, EA_00a3ec00::ConvertToString16(name, -1).c_str(), 0, 0))
        return;
    if (IsUnset_00a3ec00(key.mnGroup))
        key.mnGroup = 0x021407ee;
    if (IsUnset_00a3ec00(key.mnType))
        key.mnType = 0x0330a65e;
    object->mpPixie->mKey = key;
    object->mpPixie->Read();
}

// @ 0x00a3ed00
int pixie_new(void* a, void* b, int argc, Atom* argv)
{
    struct PixieStrStorage {
        char* mpBegin;
        char* mpEnd;
        char* mpCapacity;
        int mAlloc;
        PixieStrStorage()
        : mpBegin(reinterpret_cast<char*>(gEmptyString16)),
          mpEnd(reinterpret_cast<char*>(gEmptyString16)),
          mpCapacity(reinterpret_cast<char*>(gEmptyString16) + 1) {}
    };
    struct PixieVecStorage {
        void* mpBegin;
        void* mpEnd;
        void* mpCapacity;
        int mA1;
        int mA2;
        PixieVecStorage() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    };
    struct PixieStorage {
        int mKey0;
        int mKey1;
        int mKey2;
        void* mpObject;
        PixieStrStorage mResourceName;
        PixieVecStorage mSlots;
        PixieStorage(void* obj) : mKey0(0), mKey1(0), mKey2(0), mpObject(obj) {}
    };
    struct PixieObjStorage {
        uint32_t      mPdHeader[10];
        PixieStorage* mpPixie;
        void*         mpOutlet1;
        void*         mpOutlet2;
    };
    (void)a; (void)b;
    PixieObjStorage* __restrict r =
        reinterpret_cast<PixieObjStorage*>(EA::Audio::Eapd::pd_new(reinterpret_cast<void*>(spEapdSyms.mClass)));
    void* mem = EA::Audio::Eapd::getbytes(0x34, kTagPixie);
    r->mpPixie = static_cast<PixieStorage*>(mem);
    r->mpPixie = new (mem) PixieStorage(r);
    r->mpOutlet1 = reinterpret_cast<void*>(EA::Audio::Eapd::outlet_new(r, spEapdSyms.mList.parts[0], spEapdSyms.mList.parts[1]));
    r->mpOutlet2 = reinterpret_cast<void*>(EA::Audio::Eapd::outlet_new(r, spEapdSyms.mBang.parts[0], spEapdSyms.mBang.parts[1]));
    if (argc == 1) {
        pixie_use(reinterpret_cast<t_pixie*>(r), argv->w0.p, static_cast<const char*>(argv->w1.p));
    }
    return reinterpret_cast<int>(r);
}

// @ 0x00a3edb0
extern "C" bool Pixie_Register(void) throw(...)
{
    SymbolStorage buf;
    EA::Audio::Eapd::t_symbol* __restrict g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kSymList);
    spEapdSyms.mBangDummy.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kSymPixie);
    spEapdSyms.mPixie.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kSymRead);
    spEapdSyms.mRead.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kSymUse);
    spEapdSyms.mUse.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kSymList);
    spEapdSyms.mList.sym = *g;
    g = EA::Audio::Eapd::gensym(&buf.sym, kSymBang);
    spEapdSyms.mBang.sym = *g;
    spEapdSyms.mClass = EA::Audio::Eapd::class_new(
        spEapdSyms.mPixie.sym, pixie_new, pixie_free, 0x38, 0, 9, 0);
    EA::Audio::Eapd::class_addmethod(
        spEapdSyms.mClass, pixie_read, spEapdSyms.mRead.sym, 9, 0);
    EA::Audio::Eapd::class_addmethod(
        spEapdSyms.mClass, pixie_use, spEapdSyms.mUse.sym, 2, 0);
    return true;
}

// globals this file uses, with the values the game starts with
char kSymUse[] = "use";  // 0x01453a40

#include "eastl/memory.h"

// @ 0x00a3e040
template PixieSlot* eastl::uninitialized_copy_ptr<PixieSlot>(PixieSlot*, PixieSlot*, PixieSlot*);
