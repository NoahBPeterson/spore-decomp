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

// ---- items of slice s00671840 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VObj { void** vt; };
typedef void (__thiscall *FnV1)(void*);
typedef void* (__thiscall *FnV0)(void*);
typedef void* (__thiscall *FnV0i)(void*, int);
void AddRefObj(void* p) { if (p) ((FnV1)((VObj*)p)->vt[0])(p); }
void ReleaseObj(void* p) { if (p) ((FnV1)((VObj*)p)->vt[1])(p); }

struct EString {
  void Assign(unsigned short* s);   // 0x005c3d90 (equiv t3)
  void Assign(unsigned short* a, unsigned short* b);   // 0x00672750
  void Detok8f40();
  long long Find(unsigned short* sub, int pos);
  EString* AssignFrom(EString* other);
};
struct FrameSet {
  void Ctor(int a); void Dtor(); void* GetFrame(void* key); void Clear(); void Release();
  void SetCursors(unsigned a, unsigned b, unsigned c, unsigned d);   // 0x00996280
  bool FindFrames(void* a, unsigned key);                            // 0x009979f0
};
void operator_delete_(void* p);
void SetScrollbarDrawable(void* frame, int a, void* drawable);
struct WinXHTMLStub {
  void SetXHTMLFlag(unsigned flag, bool v);   // 0x00992dc0
};
void* interface_cast(void* p); // 0x0081d780
void CStringDetokenizer_ProcessString(void* self, unsigned short* a, unsigned short* b);
void* g_1528cfc;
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
  void Assign(void* begin, void* end);                    // 0x00423650
};
// ---- items of slice s00671840 end

// ---- items of slice s00673c50 begin (TODO(rewrite): local stubs, replace by canonical classes)
void DeleteObj(void* p);   // 0x00f47380
struct EStr {
    unsigned short* mpBegin;     // +0x00
    unsigned short* mpEnd;       // +0x04
    unsigned short* mpCapacity;  // +0x08
    void*           mpAlloc;     // +0x0c
    unsigned short* mpInline;    // +0x10
    unsigned short  mBuf[0x20];  // +0x14 .. +0x54

    void  assign(unsigned short* first, unsigned short* last);  // 0x00672750
    EStr* Construct(const unsigned short* src);
};
struct EStrVec {
    EStr* mpBegin;     // +0x00
    EStr* mpEnd;       // +0x04
    EStr* mpCapacity;  // +0x08
    int   mAlloc;      // +0x0c
    void* mpInlineStore;   // +0x10 storage that is not freed
    void DoInsertValue(EStr* pos, const EStr* v);   // 0x00674440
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
    void operator_assign(const TWStr* o);             // 0x0057cb60 (operator=)
    void assign(const wchar_t* b, const wchar_t* e);  // 0x00423650
    void resize(unsigned n);                          // 0x00429520
    void appendPtr(const wchar_t* p);                 // 0x00599bb0 (operator+=)
    void assign_n(unsigned n, wchar_t c);             // 0x00674230 (fill assign)
    void append_n(unsigned n, wchar_t c);             // 0x0042d2e0
};
struct TWStrLocal : TWStr {
    ~TWStrLocal() { if ((((char*)mpCap - (char*)mpBegin) & ~1) > 2 && mpBegin) DeleteObj(mpBegin); }
};
struct TCStr {                       // narrow string, begin/end/cap
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    ~TCStr() { if ((mpCap - mpBegin) > 1 && mpBegin) DeleteObj(mpBegin); }
};
struct TFStr32 {                     // eastl::fixed_string<wchar_t,32,1>, 0x54 bytes
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCap;
    int      mAlloc;
    wchar_t* mpInline;
    wchar_t  mBuf[32];
    void Construct(const wchar_t* s);                 // 0x006743f0
    void AssignCStr(const wchar_t* s);                // 0x008369e0
};
struct TFStrLocal : TFStr32 {
    ~TFStrLocal() { if ((((char*)mpCap - (char*)mpBegin) & ~1) > 2 && mpBegin && mpBegin != mpInline) DeleteObj(mpBegin); }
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
class TArgs {                        // EA::ArgScript::cArguments, 0x38 bytes
public:
    char mData[0x40];
    TArgs(const char* text);                                                  // 0x008386d0
    void GatherUnprocessed(void* outList);                                    // 0x00838350
    const char** OptionArguments(const char* name, int* pCount, int a, int b);   // 0x00838130
    ~TArgs();                                                                 // 0x00837fa0
};
struct TArgList {                    // eastl::vector<const char*, sp_vector_allocator>
    const char** mpBegin;
    const char** mpEnd;
    const char** mpCap;
    int          mAlloc;
    ~TArgList() { if (mpBegin && ((int*)mpBegin)[-1]) DeleteObj(mpBegin); }
};
struct TPropList { bool GetDescription(unsigned id); };   // 0x006a25a0
extern TPropList* g_pAppProperties;                       // [0x015fd918]
struct TString {                     // SP::cString, 0x1c bytes
    unsigned mData[7];
    TString();                                            // 0x006b5060
    ~TString();                                           // 0x006b5240
    bool Load(unsigned table, unsigned inst, const wchar_t* def);   // 0x006b54b0
    const wchar_t* GetText();                             // 0x006b55c0
};
int  __cdecl Sprintf16T(wchar_t* dst, const wchar_t* fmt, ...);               // 0x009399c0
void __cdecl GetDataPathT(unsigned id, TWStr* out, int flag);                 // 0x00688830
TWStr* __cdecl ConvertToString16T(TWStr* out, const char* s, int n);          // 0x0093c5a0
TCStr* __cdecl ConvertToString8T(TCStr* out, const TWStr* s);                 // 0x0093c570
unsigned __cdecl FNV1_String8T(const char* s, unsigned basis, int flag);      // 0x00932e80
inline void AssignLit(TWStr& s, const wchar_t* lit) { const wchar_t* p = lit; while (*p) ++p; s.assign(lit, lit + (p - lit)); }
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
    void  Resize(int n);                               // 0x00429520
    void  Assign(unsigned short* b, unsigned short* e); // 0x00423650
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
    void detokenize();    // 0x006729d0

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

    void assign(const wchar_t* first, const wchar_t* last);  // 0x00672750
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
  ((FrameSet*)((char*)this + 8))->SetCursors(0x1002, 0x1006, 0x1003, 0x1024);
  if (!((FrameSet*)((char*)this + 8))->FindFrames(a, 0x58c80f8)) return false;
  void* fr = ((FrameSet*)((char*)this + 8))->GetFrame(g_1528cfc);
  void* old = mFrame;
  if (fr != old) {
    if (fr) AddRefObj(fr);
    mFrame = fr;
    ReleaseObj(old);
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
      void* dr = interface_cast(d);
      if (dr) {
        SetScrollbarDrawable(mFrame, 1, dr);
        ((WinXHTMLStub*)mFrame)->SetXHTMLFlag(1, false);
      }
    }
  }
  return true;
}

// @ 0x006725a0
bool GuidePage::OnRelease()
{
  ((FrameSet*)((char*)this + 8))->Clear();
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
  char* self = (char*)this;
  ((DetokSink*)this)->ProcessString(*(unsigned short**)(self + 0x84),
                                    *(void**)(self + 0x94));
  void* p94 = *(void**)(self + 0x94);
  if (p94 != self + 0x84)
    ((DetokSink*)(self + 0x84))->Assign(*(void**)p94, *(void**)((char*)p94 + 4));
  if (*(int*)(self + 0x60) != 1)
    return true;
  int off = 0;
  for (int i = 0;
       i < (int)(*(char**)(self + 0xa4) - *(char**)(self + 0xa0)) / 0x63c; ++i) {
    char* outer = *(char**)(self + 0xa0) + off;
    *(void**)(self + 0x98) = outer;
    for (int j = 0;
         j < (int)(*(char**)(outer + 0xb0) - *(char**)(outer + 0xac)) / 0x58; ++j) {
      char* inner = *(char**)(*(char**)(self + 0x98) + 0xac) + j * 0x58;
      *(void**)(self + 0x9c) = inner;
      ((void (__thiscall*)(void*, void*, void*))*(void**)(inner + 0x54))(
          self, *(void**)(self + 0x98), inner);
      void* q = *(void**)(self + 0x94);
      if (q != self + 0x84)
        ((DetokSink*)(self + 0x84))->Assign(*(void**)q, *(void**)((char*)q + 4));
    }
    off += 0x63c;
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
    sink->Assign(local[0], local[0] + (e - local[0]));
    if ((((int)((char*)local[2] - (char*)local[0]) & ~1) > 2) && local[0])
        DeleteObj(local[0]);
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
    mName.assign(other.mName.mpBegin, other.mName.mpEnd);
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
void* FillN(unsigned short* first, unsigned n, unsigned short value)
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
            dst->assign(last->mpBegin, last->mpEnd);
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
            dst->assign(first->mpBegin, first->mpEnd);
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
            DeleteObj(b);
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
    assign((unsigned short*)src, (unsigned short*)src + (p - src));
    return this;
}

extern "C" char g_13eb430[];   // 0x013eb430 kEditorAllocName
extern "C" char g_13ebb38[];   // 0x013ebb38
void* __cdecl EAAllocate_s0067_4440(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0

// @ 0x00674440
void EStrVec::DoInsertValue(EStr* pos, const EStr* v)
{
    if (mpEnd != mpCapacity) {
        const EStr* value = v;
        if (v >= pos && v < mpEnd)
            value = v + 1;
        EStr* last = mpEnd;
        if (last) {
            unsigned short* inl = (unsigned short*)((char*)last + 0x14);
            last->mpInline = inl;
            _ReadWriteBarrier();
            last->mpCapacity = inl + 0x20;
            last->mpEnd = inl;
            last->mpBegin = inl;
            _ReadWriteBarrier();
            *inl = 0;
            last->assign(last[-1].mpBegin, last[-1].mpEnd);
        }
        MoveAssignBackward(pos, mpEnd - 1, mpEnd);
        if (pos != value) {
            if (pos->mpBegin != pos->mpEnd) {
                *pos->mpBegin = 0;
                pos->mpEnd = pos->mpBegin;
            }
            pos->assign(value->mpBegin, value->mpEnd);
        }
        ++mpEnd;
    } else {
        unsigned count = (unsigned)(mpEnd - mpBegin);
        unsigned newCount = count ? count * 2 : 1;
        EStr* newData;
        if (newCount)
            newData = (EStr*)EAAllocate_s0067_4440(newCount * sizeof(EStr), g_13eb430, 0, 0, g_13ebb38, 0xd1);
        else
            newData = 0;
        EStr* begin = mpBegin;
        EStr* newEnd = UninitCopy(begin, pos, newData);
        DestroyValues(begin, pos, newData);
        if (newEnd) {
            unsigned short* inl = (unsigned short*)((char*)newEnd + 0x14);
            newEnd->mpInline = inl;
            _ReadWriteBarrier();
            newEnd->mpEnd = inl;
            newEnd->mpBegin = inl;
            newEnd->mpCapacity = inl + 0x20;
            *inl = 0;
            newEnd->assign(v->mpBegin, v->mpEnd);
        }
        EStr* tail = newEnd + 1;
        EStr* oldEnd = mpEnd;
        EStr* newLast = UninitCopy(pos, oldEnd, tail);
        DestroyValues(pos, oldEnd, tail);
        if (mpBegin && mpBegin != (EStr*)mpInlineStore)
            DeleteObj(mpBegin);
        mpEnd = newLast;
        mpBegin = newData;
        mpCapacity = newData + newCount;
    }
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
            e->assign(v.mpBegin, v.mpEnd);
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
        if (g_pAppProperties->GetDescription(0x61b67b6)) {
            TString s;
            wchar_t buf[260];
            s.Load(0x19f76d11, 0x5ca8d97, L"My Spore Creations");
            Sprintf16T(buf, L"%s", s.GetText());
            out.append(buf);
        } else {
            TWStrLocal path;
            path.mpBegin = gEmptyWStr;
            path.mpEnd = gEmptyWStr;
            path.mpCap = gEmptyWStr + 1;
            GetDataPathT(0xa0214b, &path, 0);
            out.append(path.mpBegin);
        }
        return true;
    }
    if (wcscmp(token, L"mac_save_append") == 0) {
        if (g_pAppProperties->GetDescription(0x61b67b6)) {
            TString s;
            wchar_t buf[260];
            s.Load(0x19f76d11, 0x61b68c1, L"***");
            Sprintf16T(buf, L" %s", s.GetText());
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
        args.GatherUnprocessed(&list);
        for (unsigned idx = 0; idx < (unsigned)(list.mpEnd - list.mpBegin); ++idx) {
            TVar tmp;
            TVar* t = tmp.Init();
            if (vars.mpEnd < vars.mpCap) {
                TVar* e = vars.mpEnd;
                vars.mpEnd = e + 1;
                if (e)
                    e->CopyConstruct(t);
            } else {
                vars.DoInsertValue(vars.mpEnd, t);
            }
            tmp.Destroy();
            TVar* v = vars.mpEnd - 1;
            v->id = FNV1_String8T(list.mpBegin[idx], 0x811c9dc5, 1);
            int count;
            const char** vals = args.OptionArguments(list.mpBegin[idx], &count, 0, 0x7fffffff);
            for (int j = 0; j < count; ++j) {
                if (j == 0) {
                    TWStrLocal w;
                    const char* s = vals[0];
                    v->value.AssignCStr(ConvertToString16T(&w, s, (int)strlen(s))->mpBegin);
                } else {
                    TWStrLocal w;
                    const char* s = vals[j];
                    TFStrLocal fs;
                    fs.Construct(ConvertToString16T(&w, s, (int)strlen(s))->mpBegin);
                    v->params.push_back(&fs);
                }
            }
            for (TVar* d = mpDefsBegin; d != mpDefsEnd; d = (TVar*)((char*)d + 0x63c)) {
                if (d->id == v->id) {
                    v->actions.assign(&d->actions);
                    break;
                }
            }
        }
        out.resize(0);
        mpCurAux = 0;
        mpCurVar = 0;
        mState = 1;
        return true;
    }
    if (mState == 1 && mpCurVar && mpCurAux) {
        if (wcscmp(token, L"text") == 0) {
            out.operator_assign(&str84);
            return true;
        }
        if (wcscmp(token, L"value") == 0) {
            if (mpCurVar->value.mpBegin != mpCurVar->value.mpEnd) {   // not empty
                out.append(mpCurVar->value.mpBegin);
                return true;
            }
        } else if (FindVar(&vars, token) == mpCurVar) {
            out.append(mpCurVar->text.mpBegin);
            return true;
        }
    }
    out.assign_n(1, L'~');
    out.appendPtr(token);
    out.append_n(1, L'~');
    return true;
}

// @ 0x00674d30
void Detok2::Detokenize(const unsigned short* s, void* a2)
{
    mp94 = 0;
    str84.Resize(0);
    str74.Resize(0);
    vecA0.erase(vecA0.mpBegin, vecA0.mpEnd);
    m60 = 0;
    const unsigned short* p = s;
    while (*p) ++p;
    str84.Assign((unsigned short*)s, (unsigned short*)(s + (p - s)));
    mp94 = a2;
    detokenize();
}

struct IRef_s0067_4dc0 {
    virtual void v0();
    virtual void Release();   // +4
};
struct IResMgr_s0067_4dc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual void Get(unsigned type, unsigned inst, IRef_s0067_4dc0** out);   // +0x2c
};
struct IPropFile_s0067_4dc0 : IRef_s0067_4dc0 {
    virtual void GetItem();   // +8
    virtual IRef_s0067_4dc0* Find(unsigned id);   // +0xc
};
struct IPropListLike_s0067_4dc0 : IRef_s0067_4dc0 {
    virtual void v08();
    virtual IRef_s0067_4dc0* Find(unsigned id);   // +0xc
};
struct IPropErr_s0067_4dc0 {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void Load(void* key, IRef_s0067_4dc0** out, int a, int b, int c, int d);   // +0xc
};
struct IIter_s0067_4dc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18();
    virtual bool Next(void* out, void* a, void* b);   // +0x1c
};
struct BuildDetok_s0067_4dc0 : Detok2 {
    char rest[0xc864 - sizeof(Detok2)];
    void Ctor(void* props);     // 0x00673c50
    void Dtor();                // 0x00673710
};
struct EStrOut_s0067_4dc0 {
    void Reset(unsigned n);                                 // 0x006726f0
    void Assign(const unsigned short* b, const unsigned short* e);   // 0x00672750
};
struct ResKey_s0067_4dc0 { void* mProps; unsigned mA; unsigned mB; };
IResMgr_s0067_4dc0* __cdecl FUN_0067de30();   // 0x0067de30 (returns the manager at 0x015fd8a8)
IPropErr_s0067_4dc0* __cdecl ObjectError();   // 0x008de1a0 (returns the global at 0x01667aa0)
void __cdecl GetPropStr16_s0067_4dc0(void* props, unsigned key, void* out);   // 0x006a1400
extern "C" unsigned short g_1667bac[];   // 0x01667bac
struct TmpStr16_s0067_4dc0 {
    unsigned short* mpBegin; unsigned short* mpEnd; unsigned short* mpCap;
    void Init() { mpBegin = g_1667bac; mpEnd = g_1667bac; mpCap = g_1667bac + 1; }
    void Free() { if ((((char*)mpCap - (char*)mpBegin) & ~1) > 2 && mpBegin) DeleteObj(mpBegin); }
};
static void Rel_s0067_4dc0(IRef_s0067_4dc0*& r) { if (r) { IRef_s0067_4dc0* t = r; r = 0; t->Release(); } }

// @ 0x00674dc0
bool sBuildXHTMLDocument(void* a, void* b)
{
    EStrOut_s0067_4dc0* out = (EStrOut_s0067_4dc0*)a;
    IRef_s0067_4dc0* list;
    IRef_s0067_4dc0* doc;
    out->Reset(0);
    doc = 0;
    IResMgr_s0067_4dc0* mgr = FUN_0067de30();
    Rel_s0067_4dc0(doc);
    mgr->Get(0x3bc56e83, 0x41bbeb9, &doc);
    ResKey_s0067_4dc0 key;
    key.mProps = b;
    key.mA = 0x2fac0b6;
    key.mB = 0x2fabf01;
    list = 0;
    IPropErr_s0067_4dc0* err = ObjectError();
    Rel_s0067_4dc0(list);
    err->Load(&key, &list, 0, 0, 0, 0);
    if (list) {
        IIter_s0067_4dc0* it = (IIter_s0067_4dc0*)((IPropListLike_s0067_4dc0*)list)->Find(0x30410fc);
        if (it) {
            BuildDetok_s0067_4dc0 detok;
            detok.Ctor(doc);
            TmpStr16_s0067_4dc0 s1;
            s1.Init();
            GetPropStr16_s0067_4dc0(list, 0x14d9cf40, &s1);
            const unsigned short* e = s1.mpBegin;
            while (*e) ++e;
            out->Assign(s1.mpBegin, e);
            char junk = 0;
            (void)junk;
            TmpStr16_s0067_4dc0 s2;
            s2.Init();
            int i1 = 0, i2 = 0;
            while (it->Next(&s2, &i1, &i2)) {
                detok.Detokenize(s2.mpBegin, &i1);
                const unsigned short* e2 = s2.mpBegin;
                while (*e2) ++e2;
                out->Assign(s2.mpBegin, e2);
            }
            TmpStr16_s0067_4dc0 s3;
            s3.Init();
            GetPropStr16_s0067_4dc0(list, 0x1f92fc44, &s3);
            const unsigned short* e3 = s3.mpBegin;
            while (*e3) ++e3;
            out->Assign(s3.mpBegin, e3);
            s3.Free();
            s2.Free();
            s1.Free();
            detok.Dtor();
            Rel_s0067_4dc0(list);
            Rel_s0067_4dc0(doc);
            return true;
        }
        Rel_s0067_4dc0(list);
    }
    Rel_s0067_4dc0(doc);
    return false;
}

// @ 0x00675080
void SP::cSPUISporeGuidePage::LoadSporeGuidePage(unsigned int a)
{ (void)a; }
