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
#include "SP/SPUILayoutHelpers.h"
#include "EA/EAString.h"
#include "EA/UTFWinExtras/WinXHTML.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
inline void* operator new(unsigned int, void* storage);  // placement new, defined below (used by SporeGuidePage::Init)
struct Str16 {  // defined in SPEditors/MoreSmallFunctions.cpp
    Str16& f(wchar_t const*, wchar_t const*);  // 0x00672750
};
struct UrlString_s0059_9bb0 {  // defined in SPEditors/SmallFunctions.cpp
    void AppendString(wchar_t const*);  // 0x00599bb0
};
void operator delete[](void*);  // 0x00f47380
namespace SP {
class cDirectPropertyList { public:  // defined in SPEngine/SPPropertyList.cpp
    bool BoolProp(unsigned int) const;  // 0x006a25a0
}; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
struct RawFixed {  // defined in Spui/SPUIXHTMLTools.cpp
    RawFixed* AssignCStr(wchar_t const*);  // 0x008369e0
};
struct cArguments {  // defined in UTFSpore_Win32/Arguments.cpp
    ~cArguments();  // 0x00837fa0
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

namespace eastl { struct string16_s006b_5770; }
namespace App {   // SPEngine/SPStringDetokenizer.cpp
struct SPCString;
struct TokenEntry;
struct ITokenTranslator {
    virtual void* DeletingDestructor(unsigned) { return 0; }
    virtual int AddRef() { return 1; }
    virtual int Release() { return 0; }
    virtual void* Cast(uint32_t) { return 0; }
    virtual bool TranslateToken(unsigned short const*, eastl::string16_s006b_5770&) { return false; }
};
struct cStringDetokenizer : ITokenTranslator {
    virtual void func18h();
    virtual void AddTranslator(ITokenTranslator*);
    virtual void RemoveTranslator(ITokenTranslator*);
    virtual bool HasTokens(unsigned short const*);
    virtual bool func28h(void*, eastl::string16_s006b_5770&);
    virtual bool ProcessString(unsigned short const*, eastl::string16_s006b_5770&);
    virtual bool func30h(SPCString*, TokenEntry*, uint32_t);
    virtual void func34h(unsigned short const*, uint32_t);
    virtual bool ProcessStringEx(unsigned short const*, eastl::string16_s006b_5770&, TokenEntry*, uint32_t);
    virtual bool FindTokenTranslation(unsigned short const*, eastl::string16_s006b_5770&);
    virtual bool TranslateToken(unsigned short const*, eastl::string16_s006b_5770&);
    cStringDetokenizer();                                                      // 0x006b6490
    uint32_t mData[0x58 / 4];
};
}
struct EString {
  void Assign(unsigned short* s);   // 0x005c3d90 (equiv t3)
  __forceinline void Assign(unsigned short* a, unsigned short* b) { ((Str16*)this)->f((wchar_t const*)a, (wchar_t const*)b); }   // 0x00672750
  void Detok8f40();
  long long Find(unsigned short* sub, int pos);
  EString* AssignFrom(EString* other);
};
// cXHTMLFrameSet (embedded in SporeGuidePage at +8); every member reads `this` in ecx.
struct FrameSet {
  void Ctor(int a); void Dtor(); void Release();
};
void* FUN_006723e0(VObj* pObject);  // 0x006723e0, defined in SPEditors/SmallFunctions.cpp
void CStringDetokenizer_ProcessString(void* self, unsigned short* a, unsigned short* b);
extern "C" void* g_1528cfc;  // 0x01528cfc (pointer to the frame name)
struct SporeGuidePage {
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
  __forceinline bool ProcessString(const unsigned short* a, void* b) { return ((App::cStringDetokenizer*)this)->App::cStringDetokenizer::ProcessString(a, *(eastl::string16_s006b_5770*)b); }   // 0x006b5bd0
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
};
struct WString;
// ---- items of slice s00673c50 end

// ---- items of slice s00674640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                          // 0x01667bac (shared empty eastl string)
#pragma intrinsic(strlen, wcscmp, wcslen)
struct WString {                       // eastl::basic_string<wchar_t, eastl::allocator>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCap;
    int      mAlloc;
    void append(const wchar_t* p);                    // 0x005c3d90
    void assign_n(unsigned n, wchar_t c);             // 0x00674230 (fill assign)
    WString& append(unsigned int n, unsigned short c);             // 0x0042d2e0
};
struct TWStrLocal : WString {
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
    void Construct(const wchar_t* src);   // 0x006743f0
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
    const char*& operator[](unsigned i) { return *(mpBegin + i); }
    ~TArgList() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct TString {                     // SP::cString, 0x14 bytes
    unsigned mData[5];
    TString();                                            // 0x006b5060
    ~TString();                                           // 0x006b5240
    bool Load(unsigned table, unsigned inst, const wchar_t* def);   // 0x006b54b0
    const wchar_t* GetText();                             // 0x006b55c0
};
extern "C" void __cdecl GetDirString(unsigned id, WString* out, int flag) throw(...);                 // 0x00688830
WString* __cdecl ConvertToString16T(WString* out, const char* s, int n);          // 0x0093c5a0
inline void AssignLit(WString& s, const wchar_t* lit) { const wchar_t* p = lit; while (*p) ++p; ((eastl::basic_string<wchar_t, eastl::allocator>*)&s)->assign(lit, lit + (p - lit)); }
struct Detokenizer_s0067_4640 {
    char    pad0[0x60];
    int     mState;            // +0x60
    char    pad64[0x10];
    WString   str74;             // +0x74
    WString   str84;             // +0x84
    char    pad94[4];
    TVar*   mpCurVar;          // +0x98
    TVar*   mpCurAux;          // +0x9c
    TVarVec vars;              // +0xa0
    char    padB0[0x6478 - 0xb0];
    TVar*   mpDefsBegin;       // +0x6478
    TVar*   mpDefsEnd;         // +0x647c

    TVar* FindVar(TVarVec* v, const wchar_t* key);   // 0x006741b0
    bool  TranslateToken(const wchar_t* token, WString& out);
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

    __forceinline void assign(const T* first, const T* last) { ((::Str16*)this)->f((wchar_t const*)first, (wchar_t const*)last); } // 0x00672750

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

struct il2c_vc0_s00672480 {
    virtual void s0();
};
struct il2c_vc1_s00672480 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00672480 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00672480 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct EStr;
EStr * MoveAssignBackward(EStr *, EStr *, EStr *);
EStr * UninitCopy(EStr *, EStr *, EStr *);
EStr * DestroyValues(EStr *, EStr *, EStr *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
extern "C" unsigned char g_01528cfc[];
extern "C" unsigned char g_01529058[];
// @ 0x00672480
bool SporeGuidePage::Init(void* a)
{
    int v_l24[6];
    if ((int)a != 0) {
        int t1006 = (int)this + 8;
        ((EA::UTFWinExtras::cXHTMLFrameSet*)t1006)->SetCursors(4098, 4102, 4099, 4132);
        if ((unsigned char)((int)((EA::UTFWinExtras::cXHTMLFrameSet*)t1006)->Attach((WindowOps *)a, 93094136)) != (unsigned char)0) {
            int t1017 = (int)((EA::UTFWinExtras::cXHTMLFrameSet*)t1006)->GetFrame((wchar_t const *)(*(int*)g_01528cfc));
            int t1020 = *(int*)&mFrame;
            if (t1017 != t1020) {
                if (t1017 != 0) {
                    ((il2c_vc0_s00672480*)t1017)->s0();
                }
                *(int*)&mFrame = t1017;
                if (t1020 != 0) {
                    ((il2c_vc1_s00672480*)t1020)->s1();
                }
            }
            ((cSPUILayout*)&v_l24)->cSPUILayout::cSPUILayout();
            if ((int)mFrame != 0) {
                int t1039 = (int)((cSPUILayout*)&v_l24)->Init(*(EA::ResourceMan::Key const*)g_01529058, false, 95787258);
                if ((unsigned char)t1039 != (unsigned char)0) {
                    int t1043 = (int)((cSPUILayout*)&v_l24)->FindWindowByID(78339696, true);
                    if (t1043 != 0) {
                        int t1049 = (int)((il2c_vc2_s00672480*)t1043)->s3(787531909);
                        if (t1049 != 0) {
                            int t1058 = (int)((int(__cdecl*)(...))&FUN_006723e0)((unsigned int)(((int)((il2c_vc3_s00672480*)t1049)->s24())));
                            if (t1058 != 0) {
                                ((EA::UTFWinExtras::WinXHTML*)(*(int*)&mFrame))->SetScrollbarDrawable((EA::UTFWinExtras::WinXHTML::tScrollbar)1, (EA::UTFWinControls::IScrollbarDrawable *)t1058);
                                ((EA::UTFWinExtras::WinXHTML*)(*(int*)&mFrame))->SetXHTMLFlag(1, false);
                            }
                        }
                    }
                    ((LayoutHelper*)&v_l24)->DestroyLayout();
                    return true;
                }
            }
            ((LayoutHelper*)&v_l24)->DestroyLayout();
        }
    }
    return false;
}

// @ 0x006725a0
bool SporeGuidePage::OnRelease()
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

struct cVectorBase { void DtorSharedLibVec(); };    // 0x005c7f10
struct Sub24 { void f(); __forceinline void BaseDtor() { f(); } }; // 0x005725a0
struct CDetok_s0067_2960 {
    void* vt;          // +0x00
    char  pad4[0x18];  // +0x04
    char  strs[0x40];  // +0x1c, four 0x10-byte fixed strings
    void* m5c;         // +0x5c
    void  Destroy();
};

extern "C" unsigned char g_01400f40[];
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00672960
void CDetok_s0067_2960::Destroy()
{
    int t1004 = (int)this;
    *(int*)t1004 = (int)g_01400f40;
    int t1005 = t1004 + 92;
    int t1006 = 3;
    do {
        t1005 = t1005 - 16;
        int t1007 = *(int*)t1005;
        if (((((int)(*(int*)((char*)t1005 + 8))) - t1007) & (-2)) > 2) {
            if (t1007 != 0) {
                operator delete[]((void *)t1007);
            }
        }
        t1006 = t1006 - 1;
    } while (t1006 >= 0);
    ((cVectorBase*)(t1004 + 8))->DtorSharedLibVec();
    ((Sub24*)t1004)->f();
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
    (void)a;
    unsigned short* local[4];
    local[0] = (unsigned short*)gEmptyString16;
    local[1] = (unsigned short*)gEmptyString16;
    local[2] = (unsigned short*)(gEmptyString16 + 1);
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
    ((::Str16*)&mName)->f(other.mName.mpBegin, other.mName.mpEnd);
    mValue = other.mValue;
}

struct FixedStringBase32_s0067_2db0 {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    int      mAllocator;   // +0x0c
    wchar_t* mpPoolBegin;  // +0x10
    FixedStringBase32_s0067_2db0(wchar_t* p) : mpPoolBegin(p) {}
};
struct FixedString32_s0067_2db0 : FixedStringBase32_s0067_2db0 {
    wchar_t  mBuffer[32];  // +0x14
    __forceinline void Assign(const wchar_t* b, const wchar_t* e) { ((::Str16*)this)->f(b, e); }   // 0x00672750
    FixedString32_s0067_2db0(const FixedString32_s0067_2db0& x) : FixedStringBase32_s0067_2db0(mBuffer) {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 32;
        *mpBegin = 0;
        Assign(x.mpBegin, x.mpEnd);
    }
};
struct Rec58_s0067_2db0 {
    FixedString32_s0067_2db0 mName;  // +0x00, 0x54 bytes
    int                      mValue; // +0x54
};

// @ 0x00672db0
Rec58_s0067_2db0* FUN_00672db0(Rec58_s0067_2db0* first, Rec58_s0067_2db0* last, Rec58_s0067_2db0* dest)
{
    for (; first != last; ++first, ++dest) {
        if (dest) {
            new (dest) Rec58_s0067_2db0(*first);
        }
    }
    return dest;
}

// @ 0x00672f00
DetokenizerAction** CopyUninitializedDetokenizerActions( DetokenizerAction** result, DetokenizerActionIterator first, DetokenizerActionIterator last, DetokenizerAction* destination)
{
    *result = destination;
    for (; first != last; ++first, ++*result)
        new (static_cast<void*>(*result)) DetokenizerAction(*first.mIterator);
    return result;
}

struct TWStr_s0067_2f70 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
};
struct Detokenizer_s0067_2f70 {
    char pad0[0x84];                    // vptr, base padding, props, state, temp, scratch
    TWStr_s0067_2f70 mText;             // +0x84
    void*             mpTextResult;     // +0x94
    __forceinline void Detokenize(const wchar_t* text, void* out) { ((App::cStringDetokenizer*)this)->App::cStringDetokenizer::ProcessString((const unsigned short*)text, *(eastl::string16_s006b_5770*)out); }   // 0x006b5bd0
    void token_action_replace(TVar* var, const wchar_t* const* args);
};
struct EmptyStr_s0067_2f70 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    EmptyStr_s0067_2f70()
    {
        mpBegin    = gEmptyString16;
        mpEnd      = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    ~EmptyStr_s0067_2f70()
    {
        wchar_t* p = mpBegin;
        int n = (int)((char*)mpCapacity - (char*)p);
        if (((n & ~1) > 2) && p)
            operator delete[](p);
    }
};
struct VarStr_s0067_2f70 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    __forceinline void append(const wchar_t* first, const wchar_t* last) { ((::Str16*)this)->f(first, last); }   // 0x00672750
};

// @ 0x00672f70
void Detokenizer_s0067_2f70::token_action_replace(TVar* var, const wchar_t* const* args)
{
    EmptyStr_s0067_2f70 s;
    Detokenize(*args, &s);
    VarStr_s0067_2f70* d = (VarStr_s0067_2f70*)((char*)var + 0x58);
    const wchar_t* sb = s.mpBegin;
    if (d->mpBegin != sb) {
        if (d->mpBegin != d->mpEnd) {
            *d->mpBegin = 0;
            d->mpEnd = d->mpBegin;
        }
        const wchar_t* p = sb;
        while (*p)
            ++p;
        d->append(sb, sb + (p - sb));
    }
    Detokenize(mText.mpBegin, mpTextResult);
}

struct TrivialTag_6731e0 { TrivialTag_6731e0() {} };
struct DetokString_s0067_31e0 { char data[0x54]; };
struct DetokStringVector_s0067_31e0 {
    DetokString_s0067_31e0* mpBegin;
    DetokString_s0067_31e0* mpEnd;
    DetokString_s0067_31e0* mpCapacity;
    int   mAllocator;
    void* mpPoolBegin;                                                        // +0x10: the fixed buffer
    DetokString_s0067_31e0* DoRealloc(unsigned int n, const DetokString_s0067_31e0* first, const DetokString_s0067_31e0* last);   // 0x00673120
    void DoDestroyValues(DetokString_s0067_31e0* first, DetokString_s0067_31e0* last);                                           // 0x00672d70
    void DoAssignFromIterator(const DetokString_s0067_31e0* first, const DetokString_s0067_31e0* last, int tag);
};
struct cAction_s0067_3570 { char data[0x58]; };
struct cActionVector_s0067_3570 {
    cAction_s0067_3570* mpBegin;
    cAction_s0067_3570* mpEnd;
    cAction_s0067_3570* mpCapacity;
    int   mAllocator;
    void* mpPoolBegin;
    cAction_s0067_3570* DoRealloc(unsigned int n, const cAction_s0067_3570* first, const cAction_s0067_3570* last);   // 0x00673180
    void DoDestroyValues(cAction_s0067_3570* first, cAction_s0067_3570* last);                                       // 0x00672d30
    void DoAssignFromIterator(const cAction_s0067_3570* first, const cAction_s0067_3570* last, int tag);
};
template <class P> struct GenIt_6731e0 {
    P mIterator;
    explicit GenIt_6731e0(P p) : mIterator(p) {}
};
extern "C" void* __cdecl FUN_00672c90(void* first, void* last, void* dest);
GenIt_6731e0<DetokString_s0067_31e0*> __cdecl FUN_00672c30(GenIt_6731e0<const DetokString_s0067_31e0*> first, GenIt_6731e0<const DetokString_s0067_31e0*> last, GenIt_6731e0<DetokString_s0067_31e0*> dest, TrivialTag_6731e0);   // 0x00672c30
GenIt_6731e0<cAction_s0067_3570*> __cdecl FUN_00672f00(GenIt_6731e0<const cAction_s0067_3570*> first, GenIt_6731e0<const cAction_s0067_3570*> last, GenIt_6731e0<cAction_s0067_3570*> dest, TrivialTag_6731e0);   // 0x00672f00
inline DetokString_s0067_31e0* UCP_6731e0(const DetokString_s0067_31e0* first, const DetokString_s0067_31e0* last, DetokString_s0067_31e0* result)
{
    const GenIt_6731e0<DetokString_s0067_31e0*> i(FUN_00672c30(GenIt_6731e0<const DetokString_s0067_31e0*>(first), GenIt_6731e0<const DetokString_s0067_31e0*>(last), GenIt_6731e0<DetokString_s0067_31e0*>(result), TrivialTag_6731e0()));
    return i.mIterator;
}
inline cAction_s0067_3570* UCP_673570(const cAction_s0067_3570* first, const cAction_s0067_3570* last, cAction_s0067_3570* result)
{
    const GenIt_6731e0<cAction_s0067_3570*> i(FUN_00672f00(GenIt_6731e0<const cAction_s0067_3570*>(first), GenIt_6731e0<const cAction_s0067_3570*>(last), GenIt_6731e0<cAction_s0067_3570*>(result), TrivialTag_6731e0()));
    return i.mIterator;
}

// @ 0x006731e0
void DetokStringVector_s0067_31e0::DoAssignFromIterator(const DetokString_s0067_31e0* first, const DetokString_s0067_31e0* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        DetokString_s0067_31e0* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        DetokString_s0067_31e0* const pNewEnd = (DetokString_s0067_31e0*)FUN_00672910((void*)first, (void*)last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const DetokString_s0067_31e0* const pMid = first + (mpEnd - mpBegin);
        FUN_00672910((void*)first, (void*)pMid, mpBegin);
        mpEnd = UCP_6731e0(pMid, last, mpEnd);
    }
}

// @ 0x00673570
void cActionVector_s0067_3570::DoAssignFromIterator(const cAction_s0067_3570* first, const cAction_s0067_3570* last, int)
{
    const unsigned int n = (unsigned int)(last - first);
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        cAction_s0067_3570* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned int)(mpEnd - mpBegin)) {
        cAction_s0067_3570* const pNewEnd = (cAction_s0067_3570*)FUN_00672c90((void*)first, (void*)last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const cAction_s0067_3570* const pMid = first + (mpEnd - mpBegin);
        FUN_00672c90((void*)first, (void*)pMid, mpBegin);
        mpEnd = UCP_673570(pMid, last, mpEnd);
    }
}

namespace detok_s0067_3870 {

inline void* operator new(unsigned int, void* p) { return p; }

namespace std {
struct input_iterator_tag {};
struct bidirectional_iterator_tag {};
struct random_access_iterator_tag_s0067_3870 : bidirectional_iterator_tag {};
template <class T> struct iterator_traits;
template <class T> struct iterator_traits<T*> {
    typedef T value_type; typedef int difference_type; typedef T* pointer; typedef T& reference;
    typedef random_access_iterator_tag_s0067_3870 iterator_category;
};
}

template <int ES, int N, int ALIGN, int OFF, bool OV> class fixed_vector_allocator_s0067_3870;
#define FIXED_ALLOC_3870(ES, N) \
    template <> class fixed_vector_allocator_s0067_3870<ES, N, 4, 0, true> { \
    public: \
        int   mPad0; void* mpBegin; int mPad1; char mBuffer[ES * N]; \
        unsigned capacity() const { return N; } \
        void deallocate(void* p, unsigned) { if (p) operator delete[](p); } \
    }
FIXED_ALLOC_3870(88, 8);
FIXED_ALLOC_3870(84, 8);
#undef FIXED_ALLOC_3870

class allocator_s0067_3870 {
public:
    int mPad;
    void deallocate(void* p, unsigned n) { if (((int)(n & ~1) > 2) && p) operator delete[](p); }
};

template <class T, class A> class basic_string {
public:
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    basic_string() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~basic_string() {
        T* pBegin = mpBegin;
        int n = (int)((char*)mpCapacity - (char*)pBegin);
        if (((n & ~1) > 2) && pBegin) mAllocator.deallocate(pBegin, (unsigned)n);
    }
};

template <class T, int N, bool B> class fixed_string {
public:
    T* mpBegin; T* mpEnd; T* mpCapacity;
    struct Alloc { int pad; T* mpBegin; T mBuffer[N]; } mAlloc;
    fixed_string() {
        T* p = mAlloc.mBuffer; mAlloc.mpBegin = p; mpEnd = p; mpBegin = p; mpCapacity = p + N; *p = 0;
    }
    fixed_string(const fixed_string& x) {
        T* p = mAlloc.mBuffer; mAlloc.mpBegin = p; _ReadWriteBarrier();
        mpCapacity = p + N; mpEnd = p; mpBegin = p; *p = 0;
        assign(x.mpBegin, x.mpEnd);
    }
    ~fixed_string() {
        int n = (int)((char*)mpCapacity - (char*)mpBegin);
        if (((n & ~1) > 2) && mpBegin && (mpBegin != mAlloc.mpBegin)) operator delete[](mpBegin);
    }
    __forceinline void assign(const T* first, const T* last) { ((::Str16*)this)->f((wchar_t const*)first, (wchar_t const*)last); }   // 0x00672750
    fixed_string& operator=(const fixed_string& x) {
        if (this != &x) {
            if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; }
            assign(x.mpBegin, x.mpEnd);
        }
        return *this;
    }
};
template <int B, class Tag> struct copy_impl {
    template <class II, class OI> static OI do_copy(II first, II last, OI result) {
        for (; first != last; ++first, ++result) *result = *first;
        return result;
    }
};
template <int B, class Tag> struct copy_backward_impl {
    template <class II, class OI> static OI do_copy(II first, II last, OI result) {
        while (last != first) { --last; --result; *result = *last; }
        return result;
    }
};
template <int B, class Tag> struct uninitialized_move_impl {
    template <class F, class D> static D do_move_start(F first, F last, D dest) {
        typedef typename std::iterator_traits<F>::value_type value_type;
        for (; first != last; ++first, ++dest) ::new((void*)&*dest) value_type(*first);
        return dest;
    }
    template <class F, class D> static D do_move_commit(F first, F last, D dest) {
        typedef typename std::iterator_traits<F>::value_type value_type;
        for (; first != last; ++first, ++dest) (*first).~value_type();
        return dest;
    }
};
template <class Iterator, class Container = void> class generic_iterator {
public:
    Iterator mIterator;
    generic_iterator() {}
    generic_iterator(const Iterator& x) : mIterator(x) {}
    generic_iterator(const generic_iterator& x) : mIterator(x.mIterator) {}
    Iterator base() const { return mIterator; }
    generic_iterator& operator=(const generic_iterator& x) { mIterator = x.mIterator; return *this; }
};
template <int B, class Tag> struct uninitialized_copy_impl {
    template <class II, class F> static generic_iterator<F> do_copy(II first, II last, F dest) {
        typedef typename std::iterator_traits<II>::value_type value_type;
        generic_iterator<F> result(dest);
        for (; first != last; ++first, ++result.mIterator) ::new((void*)&*result.mIterator) value_type(*first);
        return result;
    }
};
template <class First, class Last, class Result> inline Result uninitialized_copy_ptr(First first, Last last, Result result) {
    return uninitialized_copy_impl<0, std::random_access_iterator_tag_s0067_3870>::do_copy(first, last, result).base();
}

template <class T, class A> class vector {
public:
    typedef unsigned int size_type;
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    vector() {
        mAllocator.mpBegin = mAllocator.mBuffer;
        T* p = (T*)mAllocator.mBuffer; mpEnd = p; mpBegin = p; mpCapacity = p + mAllocator.capacity();
    }
    ~vector() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((void*)mpBegin != mAllocator.mpBegin)) operator delete[](mpBegin);
    }
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    size_type capacity() const { return (size_type)(mpCapacity - mpBegin); }
    void DoFree(T* p, size_type) { if (p && ((void*)p != mAllocator.mpBegin)) operator delete[](p); }
    __forceinline T* erase(T* first, T* last) {
        T* position = copy_impl<0, std::random_access_iterator_tag_s0067_3870>::do_copy(last, mpEnd, first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    template <class It> void assign(It first, It last) { DoAssignFromIterator(first, last, std::random_access_iterator_tag_s0067_3870()); }
    T* DoAllocate(size_type n) {
        if (n == 0) return 0;
        return (T*)operator new[]((unsigned)(n * sizeof(T)), "Editor", 0, 0,
                              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    template <class It> T* DoRealloc(size_type n, It first, It last) {
        T* p = DoAllocate(n); uninitialized_copy_ptr(first, last, p); return p;
    }
    template <class It> void DoAssignFromIterator(It first, It last, std::random_access_iterator_tag_s0067_3870) {
        const size_type n = (size_type)(last - first);
        if (n > capacity()) {
            T* pNewData = DoRealloc(n, first, last);
            DoDestroyValues(mpBegin, mpEnd); DoFree(mpBegin, capacity());
            mpBegin = pNewData; mpEnd = mpBegin + n; mpCapacity = mpEnd;
        } else if (n <= size()) {
            T* pNewEnd = copy_impl<0, std::random_access_iterator_tag_s0067_3870>::do_copy(first, last, mpBegin);
            DoDestroyValues(pNewEnd, mpEnd); mpEnd = pNewEnd;
        } else {
            It position = first + size();
            copy_impl<0, std::random_access_iterator_tag_s0067_3870>::do_copy(first, position, mpBegin);
            mpEnd = uninitialized_copy_ptr(position, last, mpEnd);
        }
    }
    void DoInsertValue(T* position, const T& value) {
        if (mpEnd != mpCapacity) {
            const T* pValue = &value;
            if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
            ::new((void*)mpEnd) T(*(mpEnd - 1));
            copy_backward_impl<0, std::random_access_iterator_tag_s0067_3870>::do_copy(position, mpEnd - 1, mpEnd);
            *position = *pValue; ++mpEnd;
        } else {
            const size_type nPosSize = (size_type)(position - mpBegin);
            const size_type nPrevSize = size();
            const size_type nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
            T* const pNewData = DoAllocate(nNewSize);
            T* pNewEnd = uninitialized_move_impl<0, std::random_access_iterator_tag_s0067_3870>::do_move_start(mpBegin, position, pNewData);
            uninitialized_move_impl<0, std::random_access_iterator_tag_s0067_3870>::do_move_commit(mpBegin, position, pNewData);
            ::new((void*)pNewEnd) T(value); ++pNewEnd;
            T* pNewEnd2 = uninitialized_move_impl<0, std::random_access_iterator_tag_s0067_3870>::do_move_start(position, mpEnd, pNewEnd);
            uninitialized_move_impl<0, std::random_access_iterator_tag_s0067_3870>::do_move_commit(position, mpEnd, pNewEnd);
            DoFree(mpBegin, capacity());
            mpBegin = pNewData; mpEnd = pNewEnd2; mpCapacity = pNewData + nNewSize;
        }
    }
    void DoDestroyValues(T* first, T* last);
};
// The two destroy loops are out of line in retail (0x00672d30, 0x00672d70), defined below.
template <class T, class A> __forceinline void vector<T, A>::DoDestroyValues(T* first, T* last) {
    DestroyValuesOf(this, first, last);
}
template <class T, int N, bool B> class fixed_vector : public vector<T, fixed_vector_allocator_s0067_3870<sizeof(T), N, 4, 0, B> > {
public:
    typedef vector<T, fixed_vector_allocator_s0067_3870<sizeof(T), N, 4, 0, B> > base_type;
    fixed_vector() {}
    fixed_vector(const fixed_vector& x) : base_type() {
        this->DoAssignFromIterator(x.mpBegin, x.mpEnd, std::random_access_iterator_tag_s0067_3870());
    }
    // Out of line in retail for both of cVar's vectors (strings, then actions).
    // @ 0x006736b0
    // @ 0x00673810
    fixed_vector& operator=(const fixed_vector& x) {
        if (this != &x) { this->erase(this->mpBegin, this->mpEnd); this->assign(x.mpBegin, x.mpEnd); }
        return *this;
    }
};

class cVar {
public:
    class cAction {
    public:
        fixed_string<wchar_t, 32, true> mString;   // +0x00
        int                             mX;        // +0x54
        cAction() {}
    };
    int                                                             mId;       // +0x00
    fixed_string<wchar_t, 32, true>                                 mName;     // +0x04
    fixed_string<wchar_t, 32, true>                                 mValue;    // +0x58
    fixed_vector<cAction, 8, true>                                  mActions;  // +0xac
    fixed_vector<fixed_string<wchar_t, 32, true>, 8, true>          mStrings;  // +0x384
    __forceinline cVar() {}
    __forceinline ~cVar() {}
    cVar(const cVar& x);
    cVar& operator=(const cVar& x);
};

__forceinline void DestroyValuesOf(void* self, cVar::cAction* first, cVar::cAction* last) {
    ((::cActionVector_s0067_3570*)self)->DoDestroyValues((::cAction_s0067_3570*)first, (::cAction_s0067_3570*)last);
}
__forceinline void DestroyValuesOf(void* self, fixed_string<wchar_t, 32, true>* first, fixed_string<wchar_t, 32, true>* last) {
    ((::DetokStringVector_s0067_31e0*)self)->DoDestroyValues((::DetokString_s0067_31e0*)first, (::DetokString_s0067_31e0*)last);
}

} // namespace detok_s0067_3870

// @ 0x00672bd0
extern "C" __declspec(noinline) detok_s0067_3870::cVar::cAction* FUN_00672bd0(detok_s0067_3870::cVar::cAction* first,
    detok_s0067_3870::cVar::cAction* last, detok_s0067_3870::cVar::cAction* result)
{
    while (last != first) {
        --last;
        --result;
        *result = *last;
    }
    return result;
}

// @ 0x00672c90
extern "C" __declspec(noinline) void* __cdecl FUN_00672c90(void* first, void* last, void* dest)
{
    typedef detok_s0067_3870::cVar::cAction Action;
    Action*& it = (Action*&)first;
    Action*& result = (Action*&)dest;
    for (; it != (Action*)last; ++it, ++result)
        *result = *it;
    return result;
}

// @ 0x00672d30
__declspec(noinline) void cActionVector_s0067_3570::DoDestroyValues(cAction_s0067_3570* first, cAction_s0067_3570* last)
{
    detok_s0067_3870::cVar::cAction* it = (detok_s0067_3870::cVar::cAction*)first;
    for (; it < (detok_s0067_3870::cVar::cAction*)last; ++it)
        it->~cAction();
}

// @ 0x00672d70
__declspec(noinline) void DetokStringVector_s0067_31e0::DoDestroyValues(DetokString_s0067_31e0* first, DetokString_s0067_31e0* last)
{
    typedef detok_s0067_3870::fixed_string<wchar_t, 32, true> String;
    String* it = (String*)first;
    for (; it < (String*)last; ++it)
        it->~String();
}

// @ 0x00672e10
extern "C" __declspec(noinline) detok_s0067_3870::cVar::cAction* FUN_00672e10(detok_s0067_3870::cVar::cAction* first,
    detok_s0067_3870::cVar::cAction* last, detok_s0067_3870::cVar::cAction* dest)
{
    for (; first != last; ++first, ++dest)
        first->~cAction();
    return dest;
}

// cVar's default constructor and destructor, under the names TVar's users call.
// @ 0x006732e0
__declspec(noinline) TVar* TVar::Init()
{
    ((detok_s0067_3870::cVar*)this)->detok_s0067_3870::cVar::cVar();
    return this;
}

// @ 0x00673360
__declspec(noinline) void TVar::Destroy()
{
    ((detok_s0067_3870::cVar*)this)->detok_s0067_3870::cVar::~cVar();
}

// @ 0x00673870
__declspec(noinline) detok_s0067_3870::cVar::cVar(const cVar& x)
    : mId(x.mId), mName((_ReadWriteBarrier(), x.mName)), mValue(x.mValue), mActions(x.mActions), mStrings(x.mStrings)
{
}

// @ 0x00673940
detok_s0067_3870::cVar& detok_s0067_3870::cVar::operator=(const cVar& x)
{
    mId = x.mId;
    mName = x.mName;
    mValue = x.mValue;
    mActions = x.mActions;
    mStrings = x.mStrings;
    return *this;
}

extern "C" unsigned char g_013eb430[];
extern "C" char const kEastlAllocFile[];          // 0x013ebb38
extern "C" void __cdecl FUN_00673670(...);
struct C_00673940_s0067_3b00 { void FUN_00673940(unsigned int); };
extern "C" int __cdecl FUN_006739d0(...);
extern "C" void __cdecl FUN_00673a50(...);

struct il2c_m1_00673b00 {
    __forceinline void f() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if (t1064 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void*)(t1064));
            }
        }
    }
};

// @ 0x00673b00
extern "C" void __fastcall FUN_00673b00(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1033;
    int t1069;
    int t1035;
    int t1070;
    int t1042;
    int t1043;
    int t1047;
    int t1052;
    int t1056;
    int t1057;
    int t1071;
    int t1072;
    int t1073;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)1596);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-1596));
            ((detok_s0067_3870::cVar*)(t1004))->detok_s0067_3870::cVar::cVar(*(const detok_s0067_3870::cVar*)(t1009));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-1596));
        FUN_00673a50((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((C_00673940_s0067_3b00*)(t1018))->FUN_00673940((unsigned int)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)1596;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1025 / (int)1596);
    if (t1033 != (int)0) {
        t1069 = (int)(t1033 + t1033);
    } else {
        t1069 = (int)((int)1);
    }
    if (t1069 != (int)0) {
        t1035 = (int)(t1069 * (int)1596);
        t1070 = (int)operator new[]((unsigned int)(t1035), (char const*)g_013eb430, 0, 0, kEastlAllocFile, 209);
    } else {
        t1070 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)FUN_006739d0((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    t1047 = (int)(t1043);
    FUN_00673670((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    if (t1047 != (int)0) {
        t1052 = (int)(t1047);
        ((detok_s0067_3870::cVar*)(t1052))->detok_s0067_3870::cVar::cVar(*(const detok_s0067_3870::cVar*)((int)(a8)));
    }
    t1057 = (int)(t1047 + (int)1596);
    t1056 = (int)(*(int*)((char*)(t1003) + 4));
    t1072 = (int)FUN_006739d0((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    FUN_00673670((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    ((il2c_m1_00673b00*)(t1003))->f();
    t1071 = (int)(t1069 * (int)1596);
    t1073 = (int)(t1071 + t1070);
    *(int*)((char*)(t1003)) = (int)(t1070);
    *(int*)((char*)(t1003) + 4) = (int)(t1072);
    *(int*)((char*)(t1003) + 8) = (int)(t1073);
    return;
}

// @ 0x00674170
extern "C" void* FillN_00674170(unsigned short* first, unsigned n, unsigned short value) throw(...)
{
    unsigned short* p = first;
    unsigned short* end = first + n;
    while (p < end) *p++ = value;
    return first;
}

#pragma intrinsic(wcscmp)
// @ 0x006741b0
int __stdcall FindRange(int* p, unsigned short* key)
{
    int t1001 = *(int*)(char*)p;
    int t9 = *(int*)((char*)p + 4);
    if (t1001 != t9) {
        do {
            int t1008 = *(int*)((char*)t1001 + 900);
            int t1009 = *(int*)((char*)t1001 + 904);
            if (t1008 != t1009) {
                do {
                    if ((int)wcscmp((const wchar_t*)(*(int*)t1008), (const wchar_t*)(int)key) == 0) {
                        return t1001;
                    }
                    t1008 = t1008 + 84;
                } while (t1008 != t1009);
            }
            t1001 = t1001 + 1596;
        } while (t1001 != t9);
    }
    t1001 = 0;
    return t1001;
}

// @ 0x00674230
__declspec(noinline) unsigned* FillVec::FillInsert(unsigned count, unsigned value)
{
    unsigned short** p = (unsigned short**)this;
    if (count <= (unsigned)(p[1] - p[0])) {
        unsigned short* begin = p[0];
        unsigned short* mid = begin + count;
        for (unsigned short* it = begin; it < mid; ++it) {
            *it = (unsigned short)value;
        }
        unsigned short* dst = p[0] + count;
        unsigned short* src = p[1];
        if (dst != src) {
            unsigned short* end = p[1];
            memmove(dst, src, ((end - src) + 1) * 2);
            p[1] -= (src - dst);
        }
    } else {
        unsigned short* begin = p[0];
        unsigned short* end = begin + (p[1] - p[0]);
        for (unsigned short* it = begin; it < end; ++it) {
            *it = (unsigned short)value;
        }
        ((WString*)this)->append(count - (p[1] - p[0]), (unsigned short)value);
    }
    return (unsigned*)p;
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
            ((::Str16*)dst)->f((wchar_t const*)last->mpBegin, (wchar_t const*)last->mpEnd);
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
            ((::Str16*)dst)->f((wchar_t const*)first->mpBegin, (wchar_t const*)first->mpEnd);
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
__declspec(noinline) EStr* EStr::Construct(const unsigned short* src)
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
    ((::Str16*)this)->f((wchar_t const*)((unsigned short*)src), (wchar_t const*)((unsigned short*)src + (p - src)));
    return this;
}

extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00674440 {
    __forceinline void f_s00674440(int t1004) {
        int t1011;
        char* op2 = (char*)(t1004) + 16;
        *(int*)(op2) = (int)((int)this);
        *(int*)((char*)(t1004) + 8) = (int)(((int)((int)this + (int)64)));
        *(int*)((char*)(t1004) + 4) = (int)((int)this);
        *(int*)((char*)(t1004)) = (int)((int)this);
        t1011 = (int)((int)0);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1011));
    }
};
struct il2c_m2_00674440 {
    __forceinline void f_s00674440(int t1054) {
        int t1061;
        char* op3 = (char*)(t1054) + 16;
        *(int*)(op3) = (int)((int)this);
        *(int*)((char*)(t1054) + 4) = (int)((int)this);
        *(int*)((char*)(t1054)) = (int)((int)this);
        *(int*)((char*)(t1054) + 8) = (int)(((int)((int)this + (int)64)));
        t1061 = (int)((int)0);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1061));
    }
};
struct il2c_m3_00674440 {
    __forceinline void f_s00674440() {
        int t1077;
        t1077 = (int)(*(int*)((char*)this));
        if (t1077 != (int)0) {
            if (t1077 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1077);
            }
        }
    }
};
// @ 0x00674440
void EStrVec::DoInsertValueSkeleton(EStr* pos, const EStr* v)
{
    int t1084, t1083;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)v;
        if ((unsigned int)v >= (unsigned int)pos) {
            if ((unsigned int)v < t1004) {
                t1008 = (int)v + 84;
            }
        }
        if (t1004 != 0) {
            ((il2c_m1_00674440*)((int)(t1004 + 20)))->f_s00674440(t1004);
            char* op1 = (char*)t1004 - 84;
            ((Str16*)t1004)->f((wchar_t const *)(((int)(*(int*)op1))), (wchar_t const *)(((int)(*(int*)((char*)t1004 - 80)))));
        }
        int t1017 = *(int*)((char*)t1003 + 4);
        MoveAssignBackward((EStr *)pos, (EStr *)(t1017 + (-84)), (EStr *)t1017);
        if ((int)pos != t1008) {
            int t1022 = *(int*)(char*)pos;
            if (t1022 != *(int*)((char*)pos + 4)) {
                *(unsigned short*)t1022 = (unsigned short)(0);
                *(int*)((char*)pos + 4) = (int)(((int)(*(int*)(char*)pos)));
            }
            ((Str16*)pos)->f((wchar_t const *)(((int)(*(int*)t1008))), (wchar_t const *)(((int)(*(int*)((char*)t1008 + 4)))));
        }
        *(int*)((char*)t1003 + 4) += 84;
        return;
    }
    int t1041 = (t1004 - *(int*)t1003) / 84;
    if (t1041 != 0) {
        t1084 = t1041 + t1041;
    } else {
        t1084 = 1;
    }
    if (t1084 != 0) {
        int t1043 = t1084 * 84;
        t1083 = (int)operator new[]((unsigned int)t1043, (char const *)(*(unsigned char(*)[1])&g_013eb430), 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1083 = 0;
    }
    int t1050 = *(int*)t1003;
    int t1051 = (int)UninitCopy((EStr *)t1050, (EStr *)pos, (EStr *)t1083);
    DestroyValues((EStr *)t1050, (EStr *)pos, (EStr *)t1083);
    if (t1051 != 0) {
        ((il2c_m2_00674440*)((int)(t1051 + 20)))->f_s00674440(t1051);
        ((Str16*)t1051)->f((wchar_t const *)(((int)(*(int*)(char*)v))), (wchar_t const *)(((int)(*(int*)((char*)v + 4)))));
    }
    int t1070 = t1051 + 84;
    int t1069 = *(int*)((char*)t1003 + 4);
    int t1082 = (int)UninitCopy((EStr *)pos, (EStr *)t1069, (EStr *)t1070);
    DestroyValues((EStr *)pos, (EStr *)t1069, (EStr *)t1070);
    ((il2c_m3_00674440*)t1003)->f_s00674440();
    *(int*)((char*)t1003 + 4) = t1082;
    *(int*)t1003 = t1083;
    *(int*)((char*)t1003 + 8) = ((t1084 * 84) + t1083);
}

// @ 0x006745d0
__declspec(noinline) void EStrVec::push_back(const EStr& v)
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
            ((::Str16*)e)->f((wchar_t const*)v.mpBegin, (wchar_t const*)v.mpEnd);
        }
        return;
    }
    DoInsertValue(e, &v);
}

// The case-insensitive hash that names a variable.
inline unsigned int HashName(const char* name) { return EA::Hash::FNV1_String8(name, 0x811c9dc5, 1); }

// @ 0x00674640
bool Detokenizer_s0067_4640::TranslateToken(const wchar_t* token, WString& out)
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
        if (SP::sAppProperties->BoolProp(0x61b67b6)) {
            TString s;
            wchar_t buf[260];
            s.Load(0x19f76d11, 0x5ca8d97, L"My Spore Creations");
            Sprintf16((short*)buf, L"%s", s.GetText());
            out.append(buf);
        } else {
            TWStrLocal path;
            path.mpBegin = gEmptyString16;
            path.mpEnd = gEmptyString16;
            path.mpCap = gEmptyString16 + 1;
            GetDirString(0xa0214b, &path, 0);
            out.append(path.mpBegin);
        }
        return true;
    }
    if (wcscmp(token, L"mac_save_append") == 0) {
        if (SP::sAppProperties->BoolProp(0x61b67b6)) {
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
        union { TCStr* from; eastl::string8* to; } narrowView;
        union { const WString* from; const eastl::string16* to; } wideView;
        narrowView.from = &narrow;
        wideView.from = &str74;
        EA::ConvertToString8(narrowView.to, *wideView.to);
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
            v->id = HashName(list[idx]);
            int count;
            const char* const* vals = ((EA::ArgScript::cArguments*)&args)->OptionArguments(list[idx], &count, 0, 0x7fffffff);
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
    out.append(1, (unsigned short)L'~');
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

namespace SP { class cPropertyList; class cIPropertyManager; cIPropertyManager* PropertyManager(); }   // 0x0067de30
namespace SP { extern "C" bool GetPropertyAsString16(cPropertyList const* list, unsigned int key, eastl::basic_string<wchar_t, eastl::allocator>* out); }   // 0x006a1400
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } }                           // 0x008de1a0
namespace mig_s00b90480 { char* __fastcall FUN_00b90720(char* iterator); }                                 // 0x00b90720
struct cGuideObject {                                                          // a counted object, asked for an interface
    virtual int AddRef();
    virtual int Release();                                                     // +0x04
    virtual void v2();
    virtual void* AsInterface(unsigned id);                                    // +0x0c
};
template <class T> struct cGuideRef {
    T* mpObject;
    cGuideRef() : mpObject(0) {}
    ~cGuideRef() { if (mpObject) mpObject->Release(); }
    T** AsPointer()
    {
        if (mpObject) {
            T* const object = mpObject;
            mpObject = 0;
            object->Release();
        }
        return &mpObject;
    }
};
struct cGuidePropertyManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(unsigned instance, unsigned group, cGuideObject** out);                   // +0x2c
};
struct cGuideKey { unsigned mInstance, mType, mGroup; };
struct cGuideResourceManager {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const cGuideKey& key, cGuideObject** out, int, int, int, int);                // +0x0c
};
#pragma pack(push, 1)
struct cGuideIterator {                                                        // five bytes: the table's GetNext (0x006b65d0) keeps its pointer at +1
    bool        mStarted;
    const void* mpEntry;
    __forceinline cGuideIterator() { mig_s00b90480::FUN_00b90720((char*)this); }
};
#pragma pack(pop)
struct cGuideStringTable {                                                     // interface 0x30410fc of a string table
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool GetNext(cGuideIterator* iterator, const wchar_t** text, void** value);                    // +0x1c
};
struct cGuideString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    cGuideString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~cGuideString() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct cGuideDocument {                                                        // eastl::fixed_string<wchar_t, 1024>
    void FUN_006726f0(int length);                                             // 0x006726f0, resize
    void Append(const wchar_t* text)
    {
        const wchar_t* end = text;
        while (*end)
            ++end;
        ((Str16*)this)->f(text, text + (end - text));
    }
};
typedef detok_s0067_3870::cVar cDetokenizerVar;
typedef detok_s0067_3870::cVar::cAction cDetokenizerAction;
template <class T> inline const T& GuideMax(const T& a, const T& b) { return a < b ? b : a; }
struct WString_s0042_f160 { void SetCapacity(uint32_t n); };                    // 0x0042f360, defined in SPGonzago/SPCinematicManager.cpp
struct cGuideText {                                                            // a cGuideString that its owner frees
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;
    cGuideText() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void reserve(unsigned n)
    {
        n = GuideMax(n, size());
        if (n + 1 > (unsigned)(mpCapacity - mpBegin))
            ((WString_s0042_f160*)this)->SetCapacity(n + 1);
    }
};
template <class T> struct cGuideVector {                                       // eastl::vector<T, sp_vector_allocator>
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    cGuideVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cGuideVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    T& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    int mAllocator[2];
};
struct cGuideProperties : cGuideObject {
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void GetPropertyIDs(cGuideVector<unsigned>& ids);                  // +0x44
};
struct cGuidePropertiesRef {
    cGuideProperties* mpObject;
    cGuidePropertiesRef(cGuideProperties* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    cGuideProperties* operator->() const { return mpObject; }
};
struct cArgumentsEH {                                                          // EA::ArgScript::cArguments, built from a command line
    int mData[0x44 / 4];
    cArgumentsEH(int text);                                                    // 0x008386d0
    __forceinline ~cArgumentsEH() { ((cArguments*)this)->cArguments::~cArguments(); }
};
struct cDetokenizerVars {                                                      // eastl::fixed_vector<cVar, 16>, which its owner frees
    cDetokenizerVar* mpBegin;
    cDetokenizerVar* mpEnd;
    cDetokenizerVar* mpCapacity;
    int              mOverflowAllocator;
    void*            mpPoolBegin;
    int              mPad14;
    int              mBuffer[16 * sizeof(cDetokenizerVar) / sizeof(int)];
    cDetokenizerVars()
    {
        cDetokenizerVar* const pool = (cDetokenizerVar*)mBuffer;
        mpPoolBegin = pool;
        mpEnd = pool;
        mpBegin = pool;
        mpCapacity = pool + 16;
    }
};
typedef detok_s0067_3870::fixed_vector<cDetokenizerAction, 8, true> cDetokenizerActions;
extern "C" void __fastcall FUN_00673410(char* self, int edx_unused, int position, int value);   // 0x00673410, the actions' DoInsertValue
inline void PushBack(cDetokenizerVars& vars, const cDetokenizerVar& value)
{
    cDetokenizerVar* const end = vars.mpEnd;
    if (end < vars.mpCapacity) {
        vars.mpEnd = end + 1;
        if (end)
            end->detok_s0067_3870::cVar::cVar(value);
    } else {
        ((void(__thiscall*)(cDetokenizerVars*, cDetokenizerVar*, const cDetokenizerVar*))&FUN_00673b00)(&vars, end, &value);
    }
}
inline void PushBack(cDetokenizerActions& actions, const cDetokenizerAction& value)
{
    cDetokenizerAction* const end = actions.mpEnd;
    if (end < actions.mpCapacity) {
        actions.mpEnd = end + 1;
        ::new ((void*)end) cDetokenizerAction(value);
    } else {
        ((void(__thiscall*)(cDetokenizerActions*, cDetokenizerAction*, const cDetokenizerAction*))&FUN_00673410)(&actions, end, &value);
    }
}
inline void PopBack(cDetokenizerActions& actions)
{
    --actions.mpEnd;
    actions.mpEnd->~cAction();
}
inline void AssignText(detok_s0067_3870::fixed_string<wchar_t, 32, true>& to, const wchar_t* text)
{
    if (to.mpBegin != text) {
        if (to.mpBegin != to.mpEnd) {
            *to.mpBegin = 0;
            to.mpEnd = to.mpBegin;
        }
        const wchar_t* end = text;
        while (*end)
            ++end;
        to.assign(text, text + (end - text));
    }
}
// Replaces the guide's tokens. Its actions come from properties whose text starts with '-': an option and its argument.
struct cGuideDetokenizer : App::cStringDetokenizer {
    cGuidePropertiesRef mpProperties;                                          // +0x5c
    int                 mState;                                                // +0x60
    cGuideText          mActionText;                                           // +0x64
    cGuideText          mToken;                                                // +0x74
    cGuideText          mText;                                                 // +0x84
    void*               mpTextResult;                                          // +0x94
    cDetokenizerVar*    mpCurrentVar;                                          // +0x98
    void*               mpCurrentAction;                                       // +0x9c
    cDetokenizerVars    mVars;                                                 // +0xa0
    cDetokenizerVars    mDefinitions;                                          // +0x6478

    cGuideDetokenizer(cGuideProperties* properties);                           // 0x00673c50
    void FUN_00673710();                                                       // 0x00673710, the destructor
    virtual bool TranslateToken(unsigned short const* token, eastl::string16_s006b_5770& out)
    { return ((Detokenizer_s0067_4640*)this)->TranslateToken((const wchar_t*)token, (WString&)out); }
    virtual bool ProcessString(unsigned short const* text, eastl::string16_s006b_5770& out)
    { ((Detok2*)this)->Detokenize(text, &out); return true; }
};
typedef char cGuideDetokenizerSizeCheck[sizeof(cGuideDetokenizer) == 0xc850 ? 1 : -1];
struct __declspec(novtable) cLocalGuideDetokenizer : cGuideDetokenizer {       // one on the stack, destroyed with its scope
    __forceinline cLocalGuideDetokenizer(cGuideProperties* properties) : cGuideDetokenizer(properties) {}
    __forceinline ~cLocalGuideDetokenizer() { FUN_00673710(); }
};

// @ 0x00674dc0
// Build the guide's page: the header from the properties, each text of the string table with its tokens replaced, and the footer.
bool sBuildXHTMLDocument(unsigned instance, cGuideDocument* document)
{
    document->FUN_006726f0(0);
    cGuideRef<cGuideObject> properties;
    ((cGuidePropertyManager*)SP::PropertyManager())->GetPropertyList(0x3bc56e83, 0x41bbeb9, properties.AsPointer());

    cGuideKey key = { instance, 0x2fac0b6, 0x2fabf01 };
    cGuideRef<cGuideObject> resource;
    ((cGuideResourceManager*)EA::ResourceMan::GetManager())->GetResource(key, resource.AsPointer(), 0, 0, 0, 0);
    cGuideStringTable* const table = resource.mpObject ? (cGuideStringTable*)resource.mpObject->AsInterface(0x30410fc) : 0;
    if (!table)
        return false;

    cLocalGuideDetokenizer detokenizer((cGuideProperties*)properties.mpObject);
    cGuideString text;
    cGuideString header;
    SP::GetPropertyAsString16((const SP::cPropertyList*)properties.mpObject, 0x14d9cf40, (eastl::basic_string<wchar_t, eastl::allocator>*)&header);
    document->Append(header.mpBegin);

    cGuideIterator iterator;
    const wchar_t* source = 0;
    void* value = 0;
    while (table->GetNext(&iterator, &source, &value)) {
        ((Detok2*)&detokenizer)->Detokenize((const unsigned short*)source, &text);
        document->Append(text.mpBegin);
    }

    cGuideString footer;
    SP::GetPropertyAsString16((const SP::cPropertyList*)properties.mpObject, 0x1f92fc44, (eastl::basic_string<wchar_t, eastl::allocator>*)&footer);
    document->Append(footer.mpBegin);
    return true;
}

// @ 0x00673c50
__declspec(noinline) cGuideDetokenizer::cGuideDetokenizer(cGuideProperties* properties)
    : mpProperties(properties), mState(0), mpTextResult(0), mpCurrentVar(0), mpCurrentAction(0)
{
    mToken.reserve(1000);
    mText.reserve(1000);
    mActionText.reserve(1000);

    cGuideVector<unsigned> ids;
    mpProperties->GetPropertyIDs(ids);
    while (!ids.empty()) {
        const unsigned id = ids.back();
        ids.pop_back();
        SP::GetPropertyAsString16((const SP::cPropertyList*)mpProperties.mpObject, id, (eastl::basic_string<wchar_t, eastl::allocator>*)&mActionText);
        if (mActionText.empty() || *mActionText.mpBegin != L'-')
            continue;

        {
            TVar temp;
            PushBack(mDefinitions, *(const cDetokenizerVar*)temp.Init());
            temp.Destroy();
        }
        cDetokenizerVar* const definition = mDefinitions.mpEnd - 1;
        definition->mId = id;

        TCStr narrow;
        EA::ConvertToString8((eastl::string8*)&narrow, *(const eastl::string16*)&mActionText);
        cArgumentsEH arguments((int)narrow.mpBegin);
        cGuideVector<const char*> options;
        ((cArguments*)&arguments)->GatherUnprocessed(&options);
        for (unsigned i = 0; i < options.size(); ++i) {
            PushBack(definition->mActions, cDetokenizerAction());
            const char* const option = options.mpBegin[i];
            cDetokenizerAction& action = *(definition->mActions.mpEnd - 1);
            if (strcmp(option, "copy") == 0) {
                (void (Detokenizer::*&)(void*, unsigned short*))action.mX = &Detokenizer::token_action_copy;
            } else if (strcmp(option, "replace") == 0) {
                (void (Detokenizer_s0067_2f70::*&)(TVar*, const wchar_t* const*))action.mX = &Detokenizer_s0067_2f70::token_action_replace;
            } else {
                PopBack(definition->mActions);
                continue;
            }
            int count;
            const char* const* values = ((EA::ArgScript::cArguments*)&arguments)->OptionArguments(options.mpBegin[i], &count, 0, 0x7fffffff);
            if (count > 0) {
                TWStrLocal wide;
                AssignText(action.mString, EA::ConvertToString16((eastl::string16*)&wide, values[0], strlen(values[0]))->mpBegin);
            }
        }
    }
}

// The guide page's text: an eastl::fixed_string<wchar_t, 1024> (inline buffer).
struct GuidePageText_s00675080 : WString {
    wchar_t* mpInline;                                                          // +0x10
    wchar_t  mBuffer[1024];                                                     // +0x14
    GuidePageText_s00675080() {
        mpInline = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCap = mBuffer + 1024;
        mBuffer[0] = 0;
    }
    ~GuidePageText_s00675080() {
        if ((((char*)mpCap - (char*)mpBegin) & ~1) > 2 && mpBegin && mpBegin != mpInline)
            operator delete[](mpBegin);
    }
};
WString __cdecl PackDataIntoURIString(const uint8_t* data, uint32_t len, const wchar_t* mime, int encoding, char base64);   // 0x00837360
extern "C" void __fastcall FUN_00993490(char* self, int edx_unused, int a4);    // WinXHTML::SetScrollPosition

// @ 0x00675080
void SP::cSPUISporeGuidePage::LoadSporeGuidePage(unsigned int instance)
{
    if (!mpXHTMLWin)
        return;
    GuidePageText_s00675080 html;
    if (sBuildXHTMLDocument(instance, (cGuideDocument*)&html)) {
        TWStrLocal uri;
        int nbytes = (int)wcslen(html.mpBegin) * 2;
        // TWStrLocal is the WString that frees itself, so the result goes straight into it
        ((WString*(__cdecl*)(WString*, const uint8_t*, uint32_t, const wchar_t*, int, char))PackDataIntoURIString)(
            &uri, (const uint8_t*)html.mpBegin, nbytes, L"text/html", 0x10, 0);
        mFrameSet.HandleLocationChange(static_cast<EA::UTFWin::IWindow*>((EA::UTFWinExtras::WinXHTML*)mpXHTMLWin), uri.mpBegin, 0, false);
    }
    {
        float pos[2] = {0.0f, 0.0f};
        ((void(__thiscall*)(void*, float*))FUN_00993490)((EA::UTFWinExtras::WinXHTML*)mpXHTMLWin, pos);
    }
}
