// src/game/SPEditors/SPUISporeGuide.cpp -- migrated from slice(s) s00672f00, s00672cf0, s00672c30, s00674640, s00673c50, s00671840 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUISporeGuide.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPUISporeGuidePage.h"
#include "SP/cSPUISearchBox.h"
#include "SP/cTribeTool.h"
#include <intrin.h>
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
extern "C" EA::ResourceMan::Key g_1529058;  // 0x01529058
#include <string.h>
#include "EA/ArgScript/cArguments.h"
#include "SP/cString.h"
#include "SP/cVarListSerializer.h"
#include <wchar.h>
#include "SP/cSPEditorModelValidity.h"
struct S_00672750 {  // defined in SPEditors/MoreSmallFunctions.cpp
    S_00672750& f(wchar_t const*, wchar_t const*);  // 0x00672750
};
struct UrlString_s0059_9bb0 {  // defined in SPEditors/SmallFunctions.cpp
    void AppendString(wchar_t const*);  // 0x00599bb0
};
void operator delete[](void*);  // 0x00f47380
namespace SP {
struct cDirectPropertyList {  // defined in SPEngine/SPPropertyList.cpp
    bool BoolProp(unsigned int) const;  // 0x006a25a0
}; }
struct RawFixed {  // defined in Spui/SPUIXHTMLTools.cpp
    RawFixed* AssignCStr(wchar_t const*);  // 0x008369e0
};
struct cArguments {  // defined in UTFSpore_Win32/Arguments.cpp
    void GatherUnprocessed(void*);  // 0x00838350
};
extern "C" int Sprintf16(short*, wchar_t const*, ...) throw(...);  // 0x009399c0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// ---- items of slice s00671840 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
typedef void* (__thiscall *FnV0)(void*);
typedef void* (__thiscall *FnV0i)(void*, int);
inline void AddRefObj(void* p) { if (p) ((FnV1)((VObj*)p)->vt[0])(p); }
inline void ReleaseObj(void* p) { if (p) ((FnV1)((VObj*)p)->vt[1])(p); }

struct EString {
  void Assign(unsigned short* s);   // 0x005c3d90 (equiv t3)
  void Assign(unsigned short* a, unsigned short* b);   // 0x00672750
  void Detok8f40();
  long long Find(unsigned short* sub, int pos);
  EString* AssignFrom(EString* other);
};
// cXHTMLFrameSet (embedded in GuidePage at +8); every member reads `this` in ecx.
struct FrameSet {
  void Ctor(int a); void Dtor(); void Release();
};
// UTFWinExtras::WinXHTML (the frame GuidePage keeps at +0x6c); both members are thiscall.
struct WinXHTML {
  void SetScrollbarDrawable(int which, void* drawable);  // 0x009941e0
};
extern "C" void* FUN_006723e0(void* pObject);  // 0x006723e0, cdecl: interface_cast<IScrollbarDrawable>(pObject)
void operator_delete_(void* p);
void CStringDetokenizer_ProcessString(void* self, unsigned short* a, unsigned short* b);
extern "C" void* g_1528cfc;  // 0x01528cfc (pointer to the frame name)
struct GuidePage {
  char pad[8];
  void* mFrameSet;      // +8
  char padC[0x60];
  void* mFrame;         // +0x6c
  bool Init(void* a);
  bool OnRelease();
};
struct Detokenizer {
  bool detokenize();
  void token_action_copy(void* a, unsigned short* b);
};
struct DetokSink {
  bool ProcessString(const unsigned short* a, void* b);   // 0x006b5bd0
};
// ---- items of slice s00671840 end

// ---- items of slice s00673c50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct EStr {
    unsigned short* mpBegin;     // +0x00
    unsigned short* mpEnd;       // +0x04
    unsigned short* mpCapacity;  // +0x08
    void*           mpAlloc;     // +0x0c
    unsigned short* mpInline;    // +0x10
    unsigned short  mBuf[0x20];  // +0x14 .. +0x54

    EStr* Construct(const unsigned short* src);
};
struct EStrVec {
    EStr* mpBegin;     // +0x00
    EStr* mpEnd;       // +0x04
    EStr* mpCapacity;  // +0x08
    char  padC[8];     // +0x0c
    void DoInsertValue(EStr* pos, const EStr* v);   // 0x00674440 (defined elsewhere)
    void DoInsertValueSkeleton(EStr* pos, const EStr* v);
    void  push_back(const EStr& v);
};
struct FillVec {
    unsigned* FillInsert(unsigned count, unsigned value);
    void append_n_char(unsigned count, unsigned value);  // 0x0042d2e0
};
struct Detokenizer_s0067_3c50 {
    void Ctor();
};
// ---- items of slice s00673c50 end

// ---- items of slice s00674640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyWStr[];                              // 0x01667bac (shared empty eastl string)
#pragma intrinsic(strlen, wcscmp, wcslen)
struct TWStr {                       // eastl::basic_string<wchar_t, eastl::allocator>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCap;
    int      mAlloc;
    void append(const wchar_t* p);                    // 0x005c3d90
    void assign_n(unsigned n, wchar_t c);             // 0x00674230 (fill assign)
    void append_n(unsigned n, wchar_t c);             // 0x0042d2e0
};
struct TWStrLocal : TWStr {
    ~TWStrLocal() { if ((((char*)mpCap - (char*)mpBegin) & ~1) > 2 && mpBegin) operator delete[](mpBegin); }
};
struct TCStr {                       // narrow string, begin/end/cap
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    int   mAlloc;
    ~TCStr() { if ((mpCap - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
struct TFStr32 {                     // eastl::fixed_string<wchar_t,32,1>, 0x54 bytes
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCap;
    int      mAlloc;
    wchar_t* mpInline;
    wchar_t  mBuf[32];
    void Construct(const wchar_t* s);                 // 0x006743f0
};
struct TFStrLocal : TFStr32 {
    ~TFStrLocal() { if ((((char*)mpCap - (char*)mpBegin) & ~1) > 2 && mpBegin && mpBegin != mpInline) operator delete[](mpBegin); }
};
struct TVar;
struct TVarVec {                     // fixed_vector of TVar (begin/end/cap)
    TVar* mpBegin;
    TVar* mpEnd;
    TVar* mpCap;
    int   mAlloc;
    void DoInsertValue(TVar* pos, const TVar* v);     // 0x00673b00
};
struct TFStrVec {                    // fixed_vector<TFStr32,8,1> at TVar+0x384
    char hdr[0x18];
    void push_back(const TFStr32* s);                 // 0x006745d0
};
struct TActionVec {                  // fixed_vector<cAction,8,1> at TVar+0xac
    char hdr[0x18];
    void assign(const TActionVec* o);                 // 0x00673810
};
struct TVar {                        // cBuildXHTMLDetokenizer::cVar, 0x63c bytes
    int        id;                   // +0x00
    TFStr32    value;                // +0x04
    TFStr32    text;                 // +0x58
    TActionVec actions;              // +0xac
    char       actBuf[0x2c0];
    TFStrVec   params;               // +0x384
    char       parBuf[0x2a0];
    TVar* Init();                    // 0x006732e0 (default ctor, returns this)
    void CopyConstruct(const TVar* o);   // 0x00673870
    void Destroy();                  // 0x00673360
};
class TArgs {                        // EA::ArgScript::cArguments, 0x44 bytes
public:
    char mData[0x44];
    TArgs(const char* text);                                                  // 0x008386d0
    ~TArgs();                                                                 // 0x00837fa0
};
struct TArgList {                    // eastl::vector<const char*, sp_vector_allocator>
    const char** mpBegin;
    const char** mpEnd;
    const char** mpCap;
    int          mAlloc[2];
    ~TArgList() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct TPropList { };   // 0x006a25a0
extern TPropList* g_pAppProperties;                       // [0x015fd918]
struct TString {                     // SP::cString, 0x14 bytes
    unsigned mData[5];
    TString();                                            // 0x006b5060
    ~TString();                                           // 0x006b5240
    bool Load(unsigned table, unsigned inst, const wchar_t* def);   // 0x006b54b0
    const wchar_t* GetText();                             // 0x006b55c0
};
extern "C" void __cdecl GetDirString(unsigned id, TWStr* out, int flag) throw(...);                 // 0x00688830
TWStr* __cdecl ConvertToString16T(TWStr* out, const char* s, int n);          // 0x0093c5a0
TCStr* __cdecl ConvertToString8T(TCStr* out, const TWStr* s);                 // 0x0093c570
inline void AssignLit(TWStr& s, const wchar_t* lit) { const wchar_t* p = lit; while (*p) ++p; ((eastl::basic_string<wchar_t, eastl::allocator>*)&s)->assign(lit, lit + (p - lit)); }
struct Detokenizer_s0067_4640 {
    char    pad0[0x60];
    int     mState;            // +0x60
    char    pad64[0x10];
    TWStr   str74;             // +0x74
    TWStr   str84;             // +0x84
    char    pad94[4];
    TVar*   mpCurVar;          // +0x98
    TVar*   mpCurAux;          // +0x9c
    TVarVec vars;              // +0xa0
    char    padB0[0x6478 - 0xb0];
    TVar*   mpDefsBegin;       // +0x6478
    TVar*   mpDefsEnd;         // +0x647c

    TVar* FindVar(TVarVec* v, const wchar_t* key);   // 0x006741b0
    bool  TranslateToken(const wchar_t* token, TWStr& out);
};
struct EString16 {
    void* mpBegin;    // +0
    void* mpEnd;      // +4
    void* mpCapacity; // +8
    void* mAlloc;     // +0xc
};
struct CVarVec {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    void  erase(void* first, void* last);              // 0x00673a90
};
struct Detok2 {
    char pad0[0x60];
    int  m60;             // +0x60
    char pad64[0x10];     // +0x64..0x74
    EString16 str74;      // +0x74
    EString16 str84;      // +0x84
    void* mp94;           // +0x94
    char pad98[8];        // +0x98..0xa0
    CVarVec vecA0;        // +0xa0

    void Detokenize(const unsigned short* s, void* a2);
};
// ---- items of slice s00674640 end

// ---- items of slice s00672c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(unsigned int, void* storage) { return storage; }
namespace eastl {
template <class T, int N, bool Overflow> class fixed_string {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    struct Allocator {
        int mPadding;
        T* mpBegin;
        T mBuffer[N];
    } mAllocator;

    void assign(const T* first, const T* last); // 0x00672750

    __forceinline fixed_string(const fixed_string& source)
    {
        T* buffer = mAllocator.mBuffer;
        mAllocator.mpBegin = buffer;
        _ReadWriteBarrier();
        mpCapacity = buffer + N;
        mpEnd = buffer;
        mpBegin = buffer;
        *buffer = 0;
        assign(source.mpBegin, source.mpEnd);
    }
};
}
namespace eastl {
template <class T> struct iterator_traits;
}
namespace eastl {
template <class T> struct iterator_traits<T*> {
    typedef T value_type;
    typedef T* pointer;
    typedef T& reference;
};
}
namespace eastl {
template <class Iterator, class = void> class generic_iterator {
public:
    Iterator mIterator;

    generic_iterator(const Iterator& x) : mIterator(x) {}
    generic_iterator(const generic_iterator& x) : mIterator(x.mIterator) {}

    Iterator base() const { return mIterator; }
    typename iterator_traits<Iterator>::reference operator*() const { return *mIterator; }
    generic_iterator& operator++() { ++mIterator; return *this; }
    bool operator==(const generic_iterator& x) const { return mIterator == x.mIterator; }
    bool operator!=(const generic_iterator& x) const { return mIterator != x.mIterator; }
};
}
namespace eastl {
template <class I, class V> struct iterator_traits<generic_iterator<I, V> > {
    typedef typename iterator_traits<I>::value_type value_type;
};
}
typedef eastl::fixed_string<wchar_t, 32, true> DetokenizerString;
typedef eastl::generic_iterator<DetokenizerString*> DetokenizerStringIterator;
// ---- items of slice s00672c30 end

// ---- items of slice s00672cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct FixedPoolAllocator_s0067_2cf0 {
    int      mOverflow;    // +0x0c in the string
    wchar_t* mpPoolBegin;  // +0x10 in the string

    FixedPoolAllocator_s0067_2cf0(wchar_t* pool) : mpPoolBegin(pool) {}
};
struct FixedWString_s0067_2cf0 {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    FixedPoolAllocator_s0067_2cf0 mAllocator;  // +0x0c
    wchar_t  mBuffer[32];  // +0x14

    FixedWString_s0067_2cf0() : mAllocator(mBuffer)
    {
        mpCapacity = mAllocator.mpPoolBegin + 32;
        mpEnd = mAllocator.mpPoolBegin;
        mpBegin = mAllocator.mpPoolBegin;
        *mpBegin = 0;
    }

};
struct Record_s0067_2cf0 {
    FixedWString_s0067_2cf0 mName;  // +0x00
    int mValue;                     // +0x54

    Record_s0067_2cf0(const Record_s0067_2cf0& other);
};
// ---- items of slice s00672cf0 end

// ---- items of slice s00672f00 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace {
class cBuildXHTMLDetokenizer {
public:
    class cVar {
    public:
        struct cAction {
            eastl::fixed_string<wchar_t, 32, true> mString;
            int mX;

            __forceinline cAction(const cAction& source)
                : mString(source.mString), mX(source.mX) {}
        };
    };
};
}
typedef cBuildXHTMLDetokenizer::cVar::cAction DetokenizerAction;
struct DetokenizerActionIterator {
    DetokenizerAction* mIterator;

    DetokenizerActionIterator(DetokenizerAction* position) : mIterator(position) {}

    bool operator!=(const DetokenizerActionIterator& other) const
    {
        return mIterator != other.mIterator;
    }

    DetokenizerActionIterator& operator++()
    {
        ++mIterator;
        return *this;
    }
};
// ---- items of slice s00672f00 end

// @ 0x00672480
bool GuidePage::Init(void* a)
{
  if (!a) return false;
  FrameSet* frames = (FrameSet*)((char*)this + 8);
  ((EA::UTFWinExtras::cXHTMLFrameSet*)frames)->SetCursors(0x1002, 0x1006, 0x1003, 0x1024);
  if (!((EA::UTFWinExtras::cXHTMLFrameSet*)frames)->Attach((WindowOps*)a, 0x58c80f8)) return false;
  void* fr = ((EA::UTFWinExtras::cXHTMLFrameSet*)frames)->GetFrame((wchar_t const*)g_1528cfc);
  void* old = mFrame;
  if (fr != old) {
    if (fr) ((FnV1)((VObj*)fr)->vt[0])(fr);
    mFrame = fr;
    if (old) ((FnV1)((VObj*)old)->vt[1])(old);
  }
  cSPUILayout layout;
  if (!mFrame)
    return false;
  if (!layout.Init(g_1529058, false, 0x5b598fa))
    return false;
  void* w = layout.FindWindowByID(0x4ab5e70, true);
  if (w) {
    void* p2 = (void*)((FnV0i)((VObj*)w)->vt[3])(w, 0x2ef0c885);
    if (p2) {
      void* d = (void*)((FnV0)((VObj*)p2)->vt[0x60 / 4])(p2);
      void* dr = FUN_006723e0(d);
      if (dr) {
        ((WinXHTML*)mFrame)->SetScrollbarDrawable(1, dr);
        ((EA::UTFWinExtras::WinXHTML*)mFrame)->SetXHTMLFlag(1, false);
      }
    }
  }
  return true;
}

// @ 0x006725a0
bool GuidePage::OnRelease()
{
  ((EA::UTFWinExtras::cXHTMLFrameSet*)((char*)this + 8))->Reset();
  if (mFrame) {
    void* p = mFrame; mFrame = 0; ReleaseObj(p);
  }
  return true;
}

// @ 0x00672880
EString* EString::AssignFrom(EString* other)
{
  if (this != other) {
    unsigned short** a = (unsigned short**)this;
    if (a[0] != (unsigned short*)a[1]) { *a[0] = 0; a[1] = a[0]; }
    unsigned short** b = (unsigned short**)other;
    Assign(b[0], b[1]);
  }
  return this;
}

// @ 0x00672910
void* FUN_00672910(void* first, void* last, void* dst)
{
  if (first != last) {
    do {
      if (dst != first) {
        unsigned short** d = (unsigned short**)dst;
        if (d[0] != (unsigned short*)d[1]) { *d[0] = 0; d[1] = d[0]; }
        unsigned short** f = (unsigned short**)first;
        ((EString*)dst)->Assign(f[0], f[1]);
      }
      first = (char*)first + 0x54;
      dst = (char*)dst + 0x54;
    } while (first != last);
  }
  return dst;
}

// @ 0x006729d0
bool Detokenizer::detokenize()
{
  struct Outer;
  struct Inner {
    char pad[0x54];
    void (__thiscall *mpFn)(void*, Outer*, Inner*);
  };
  struct InnerVec {
    Inner* mpBegin;
    Inner* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  };
  struct Outer {
    char pad0[0xac];
    InnerVec mInnerVec;
    char pad1[0x63c - 0xb4];
  };
  struct OuterVec {
    Outer* mpBegin;
    Outer* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
  };
  struct Self {
    char pad0[0x60];
    int mMode;
    char pad1[0x20];
    eastl::basic_string<wchar_t, eastl::allocator> mStr;
    eastl::basic_string<wchar_t, eastl::allocator>* mpOutStr;
    Outer* mpCurrentOuter;
    Inner* mpCurrentInner;
    OuterVec mOuterVec;
  };
  Self* self = (Self*)this;
  ((DetokSink*)this)->ProcessString((unsigned short*)self->mStr.mpBegin, self->mpOutStr);
  if (self->mpOutStr != &self->mStr)
    self->mStr.assign(self->mpOutStr->mpBegin, self->mpOutStr->mpEnd);
  if (self->mMode == 1) {
    for (unsigned int i = 0; i < self->mOuterVec.size(); ++i) {
      self->mpCurrentOuter = &self->mOuterVec.mpBegin[i];
      for (unsigned int j = 0; j < self->mpCurrentOuter->mInnerVec.size(); ++j) {
        self->mpCurrentInner = &self->mpCurrentOuter->mInnerVec.mpBegin[j];
        self->mpCurrentInner->mpFn(self, self->mpCurrentOuter, self->mpCurrentInner);
        if (self->mpOutStr != &self->mStr)
          self->mStr.assign(self->mpOutStr->mpBegin, self->mpOutStr->mpEnd);
      }
    }
  }
  return true;
}

// @ 0x00672b50
void Detokenizer::token_action_copy(void* a, unsigned short* b)
{
    extern wchar_t g_emptyStr;     // 0x1667bac
    extern wchar_t g_emptyCap;     // 0x1667bae
    (void)a;
    unsigned short* local[4];
    local[0] = (unsigned short*)&g_emptyStr;
    local[1] = (unsigned short*)&g_emptyStr;
    local[2] = (unsigned short*)&g_emptyCap;
    ((DetokSink*)this)->ProcessString(*(unsigned short**)b, local);
    DetokSink* sink = (DetokSink*)*(void**)((char*)this + 0x94);
    unsigned short* e = local[0];
    while (*e) ++e;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)sink)->assign((wchar_t const*)local[0], (wchar_t const*)(local[0] + (e - local[0])));
    if ((((int)((char*)local[2] - (char*)local[0]) & ~1) > 2) && local[0])
        operator delete[](local[0]);
}

// @ 0x00672c30
DetokenizerStringIterator CopyUninitializedDetokenizerStrings( DetokenizerStringIterator first, DetokenizerStringIterator last, DetokenizerStringIterator destination)
{
    typedef eastl::iterator_traits<DetokenizerStringIterator>::value_type value_type;
    DetokenizerStringIterator currentDest(destination);
    for (; first != last; ++first, ++currentDest)
        ::new ((void*)&*currentDest) value_type(*first);
    return currentDest;
}

// @ 0x00672cf0
Record_s0067_2cf0::Record_s0067_2cf0(const Record_s0067_2cf0& other)
{
    ((::S_00672750*)&mName)->f(other.mName.mpBegin, other.mName.mpEnd);
    mValue = other.mValue;
}

// @ 0x00672f00
DetokenizerAction** CopyUninitializedDetokenizerActions( DetokenizerAction** result, DetokenizerActionIterator first, DetokenizerActionIterator last, DetokenizerAction* destination)
{
    *result = destination;
    for (; first != last; ++first, ++*result)
        new (static_cast<void*>(*result)) DetokenizerAction(*first.mIterator);
    return result;
}

// @ 0x00673c50
void Detokenizer_s0067_3c50::Ctor()
{ }

// @ 0x00674170
extern "C" void* FillN_00674170(unsigned short* first, unsigned n, unsigned short value) throw(...)
{
    unsigned short* p = first;
    unsigned short* end = first + n;
    while (p < end) *p++ = value;
    return first;
}

// @ 0x006741b0
int __stdcall FindRange(int* p, unsigned short* key)
{
    int i = p[0];
    for (;;) {
        if (i == p[1]) return 0;
        unsigned* q = *(unsigned**)(i + 900);
        unsigned* qEnd = *(unsigned**)(i + 0x388);
        for (; q != qEnd; q += 0x15) {
            unsigned short* s = (unsigned short*)*q;
            unsigned short* k = key;
            int cmp;
            for (;;) {
                unsigned short a = *s, b = *k;
                if (a != b) { cmp = (b < a) ? 1 : -1; break; }
                if (a == 0) { cmp = 0; break; }
                a = s[1]; b = k[1];
                if (a != b) { cmp = (b < a) ? 1 : -1; break; }
                s += 2; k += 2;
                if (a == 0) { cmp = 0; break; }
            }
            if (cmp == 0) return i;
        }
        i += 0x63c;
    }
}

// @ 0x00674230
unsigned* FillVec::FillInsert(unsigned count, unsigned value)
{
    unsigned* p = (unsigned*)this;
    unsigned* begin = (unsigned*)p[0];
    unsigned have = (p[1] - (unsigned)begin) >> 1;
    if (have < count) {
        unsigned* oldEnd = (unsigned*)((char*)begin + have * 2);
        for (unsigned* it = begin; it < oldEnd; ) {
            unsigned cnt = ((unsigned)((char*)oldEnd - (char*)it - 1) >> 1) + 1;
            unsigned i = cnt >> 1;
            while (i--) { *it++ = value & 0xffff | value << 0x10; }
            for (i = cnt & 1; i; --i) { *(unsigned short*)it = (unsigned short)value; it = (unsigned*)((char*)it + 2); }
        }
        // The binary grows the (wide-string) vector with WString::append_n_char rather than a
        // plain fill: have < count means the existing buffer can't hold the range.
        append_n_char(count - have, value);
    } else {
        unsigned* mid = (unsigned*)((char*)begin + count * 2);
        for (unsigned* it = begin; it < mid; ) {
            unsigned cnt = ((unsigned)((char*)mid - (char*)it - 1) >> 1) + 1;
            unsigned i = cnt >> 1;
            while (i--) { *it++ = value & 0xffff | value << 0x10; }
            for (i = cnt & 1; i; --i) { *(unsigned short*)it = (unsigned short)value; it = (unsigned*)((char*)it + 2); }
        }
        void* src = (void*)p[1];
        void* dst = (void*)(p[0] + count * 2);
        if (dst != src) {
            memmove(dst, src, 2);
            p[1] = p[1] + (((char*)src - (char*)dst) >> 1) * -2;
        }
    }
    return p;
}

// @ 0x006742f0
EStr* MoveAssignBackward(EStr* first, EStr* last, EStr* dst)
{
    while (last != first) {
        --last;
        --dst;
        if (dst != last) {
            unsigned short* b = dst->mpBegin;
            if (b != dst->mpEnd) { *b = 0; dst->mpEnd = dst->mpBegin; }
            ((::S_00672750*)dst)->f((wchar_t const*)last->mpBegin, (wchar_t const*)last->mpEnd);
        }
    }
    return dst;
}

// @ 0x00674340
EStr* UninitCopy(EStr* first, EStr* last, EStr* dst)
{
    while (first != last) {
        if (dst) {
            unsigned short* inl = (unsigned short*)((char*)dst + 0x14);
            dst->mpInline = inl;
            dst->mpEnd = inl;
            dst->mpBegin = inl;
            dst->mpCapacity = inl + 0x20;
            *inl = 0;
            ((::S_00672750*)dst)->f((wchar_t const*)first->mpBegin, (wchar_t const*)first->mpEnd);
        }
        ++first; ++dst;
    }
    return dst;
}

// @ 0x006743a0
EStr* DestroyValues(EStr* first, EStr* last, EStr* dst)
{
    while (first != last) {
        unsigned short* b = first->mpBegin;
        if ((((char*)first->mpCapacity - (char*)b) & ~1) > 2 && b && b != first->mpInline)
            operator delete[](b);
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x006743f0
EStr* EStr::Construct(const unsigned short* src)
{
    unsigned short* inl = (unsigned short*)((char*)this + 0x14);
    mpInline = inl;
    _ReadWriteBarrier();
    mpCapacity = inl + 0x20;
    mpEnd = inl;
    mpBegin = inl;
    *inl = 0;
    const unsigned short* p = src;
    while (*p) ++p;
    ((::S_00672750*)this)->f((wchar_t const*)((unsigned short*)src), (wchar_t const*)((unsigned short*)src + (p - src)));
    return this;
}

// @ 0x00674440
void EStrVec::DoInsertValueSkeleton(EStr* pos, const EStr* v)
{
    (void)pos; (void)v;
}

// @ 0x006745d0
void EStrVec::push_back(const EStr& v)
{
    EStr* e = mpEnd;
    if (e < mpCapacity) {
        mpEnd = e + 1;
        if (e) {
            unsigned short* inl = (unsigned short*)((char*)e + 0x14);
            e->mpInline = inl;
            _ReadWriteBarrier();
            e->mpCapacity = inl + 0x20;
            e->mpEnd = inl;
            e->mpBegin = inl;
            *inl = 0;
            ((::S_00672750*)e)->f((wchar_t const*)v.mpBegin, (wchar_t const*)v.mpEnd);
        }
        return;
    }
    DoInsertValue(e, &v);
}

// @ 0x00674640
bool Detokenizer_s0067_4640::TranslateToken(const wchar_t* token, TWStr& out)
{
    if (wcscmp(token, L"br") == 0) {
        AssignLit(out, L"<br/>");
        return true;
    }
    if (wcscmp(token, L"p") == 0) {
        AssignLit(out, L"<p/>");
        return true;
    }
    if (wcscmp(token, L"save_path") == 0) {
        if (((SP::cDirectPropertyList*)g_pAppProperties)->BoolProp(0x61b67b6)) {
            TString s;
            wchar_t buf[260];
            s.Load(0x19f76d11, 0x5ca8d97, L"My Spore Creations");
            Sprintf16((short*)buf, L"%s", s.GetText());
            out.append(buf);
        } else {
            TWStrLocal path;
            path.mpBegin = gEmptyWStr;
            path.mpEnd = gEmptyWStr;
            path.mpCap = gEmptyWStr + 1;
            GetDirString(0xa0214b, &path, 0);
            out.append(path.mpBegin);
        }
        return true;
    }
    if (wcscmp(token, L"mac_save_append") == 0) {
        if (((SP::cDirectPropertyList*)g_pAppProperties)->BoolProp(0x61b67b6)) {
            TString s;
            wchar_t buf[260];
            s.Load(0x19f76d11, 0x61b68c1, L"***");
            Sprintf16((short*)buf, L" %s", s.GetText());
            out.append(buf);
        } else {
            out.append(L"");
        }
        return true;
    }

    if (mState == 0) {
        const wchar_t* colon = wcschr(token, L':');
        if (colon && wcsncmp(token, L"guide", colon - token) != 0)
            token = colon + 1;
        str74.append(token);
        TCStr narrow;
        ConvertToString8T(&narrow, &str74);
        TArgs args(narrow.mpBegin);
        TArgList list;
        list.mpBegin = 0; list.mpEnd = 0; list.mpCap = 0;
        ((cArguments*)&args)->GatherUnprocessed(&list);
        for (unsigned idx = 0; idx < (unsigned)(list.mpEnd - list.mpBegin); ++idx) {
            TVar tmp;
            TVar* t = tmp.Init();
            TVarVec& vvec = vars;
            if (vvec.mpEnd < vvec.mpCap) {
                TVar* e = vvec.mpEnd;
                vvec.mpEnd = e + 1;
                if (e)
                    e->CopyConstruct(t);
            } else {
                vvec.DoInsertValue(vvec.mpEnd, t);
            }
            tmp.Destroy();
            TVar* v = vars.mpEnd - 1;
            const char** pOpt = (const char**)((char*)list.mpBegin + idx * 4);
            v->id = EA::Hash::FNV1_String8(*pOpt, 0x811c9dc5, 1);
            int count;
            const char* const* vals = ((EA::ArgScript::cArguments*)&args)->OptionArguments(*(const char**)((char*)list.mpBegin + idx * 4), &count, 0, 0x7fffffff);
            for (int j = 0; j < count; ++j) {
                if (j == 0) {
                    TWStrLocal w;
                    const char* s = vals[0];
                    ((RawFixed*)&v->value)->AssignCStr(ConvertToString16T(&w, s, (int)strlen(s))->mpBegin);
                } else {
                    TWStrLocal w;
                    const char* s = vals[j];
                    TFStrLocal fs;
                    fs.Construct(ConvertToString16T(&w, s, (int)strlen(s))->mpBegin);
                    v->params.push_back(&fs);
                }
            }
            TVar* d = mpDefsBegin;
            TVar* defEnd = mpDefsEnd;
            for (; d != defEnd; d = (TVar*)((char*)d + 0x63c)) {
                if (d->id == v->id) {
                    v->actions.assign(&d->actions);
                    break;
                }
            }
        }
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&out)->resize(0);
        mpCurAux = 0;
        mpCurVar = 0;
        mState = 1;
        return true;
    }
    if (mState == 1 && mpCurVar && mpCurAux) {
        if (wcscmp(token, L"text") == 0) {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&out)->assign((*(eastl::basic_string<wchar_t, eastl::allocator> const*)(&str84)));
            return true;
        }
        if (wcscmp(token, L"value") == 0) {
            if (!((eastl::basic_string<wchar_t, eastl::allocator>*)&mpCurVar->value)->empty()) {
                out.append(((eastl::basic_string<wchar_t, eastl::allocator>*)&mpCurVar->value)->c_str());
                return true;
            }
        } else if (FindVar(&vars, token) == mpCurVar) {
            out.append(mpCurVar->text.mpBegin);
            return true;
        }
    }
    out.assign_n(1, L'~');
    ((UrlString_s0059_9bb0*)&out)->AppendString(token);
    out.append_n(1, L'~');
    return true;}

// @ 0x00674d30
void Detok2::Detokenize(const unsigned short* s, void* a2)
{
    mp94 = 0;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&str84)->resize(0);
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&str74)->resize(0);
    vecA0.erase(vecA0.mpBegin, vecA0.mpEnd);
    m60 = 0;
    const unsigned short* p = s;
    while (*p) ++p;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&str84)->assign((wchar_t const*)((unsigned short*)s), (wchar_t const*)((unsigned short*)(s + (p - s))));
    mp94 = a2;
    ((Detokenizer*)this)->detokenize();
}

// @ 0x00674dc0
void sBuildXHTMLDocument(void* a, void* b)
{ (void)a; (void)b; }

// @ 0x00675080
void SP::cSPUISporeGuidePage::LoadSporeGuidePage(unsigned int a)
{ (void)a; }
