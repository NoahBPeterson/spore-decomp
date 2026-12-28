// src/game/SPGonzago/SPCinematicManager.cpp
// Object file: SPGonzago/SPCinematicManager.obj.  Types, members and virtual calls use the canonical headers under
// src/game/include where they exist; the local stand-ins below are kept until their canonical classes are migrated.
// Each function keeps its '// @ 0xVA' marker.

#include "EA/ArgScript/cCommandBase.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <stdarg.h>
#include <intrin.h>
#include <string.h>
#include "EA/Messaging/Server.h"
#include "EA/Messaging/IHandler.h"
#include <new>
#include <math.h>
#include "sse_helpers.h"
#include "EA/Variant.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cEditorResource.h"
#include "SP/cPropertyList.h"
#include "SP/cSPEditorBlock.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cSPEditorUI.h"
#include "EA/UTFWinControls/IButtonDrawable.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPPaletteCategory.h"
#include "SP/cSPPaletteCategoryUI.h"
#include "SP/cSPPaletteSubCategoryUI.h"
#include "SP/cSPPaletteUI.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "eastl/string.h"
#include "SP/SlotMessage.h"
#include "SP/DirtyState.h"
#include "SP/GlobalProperty.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/StrWriter.h"
#include "Spui/SPUIHelpers.h"
#include "SP/MathUtilities.h"
#include "SP/PropertyHelpers.h"
#include "SP/cViewer.h"
#include "cSPTransform.h"
#include "EA/DateTime/DateTime.h"
#include "SP/EditorBaseHelpers.h"
namespace SP { bool GetPropertyAsText(cPropertyList*, unsigned int, cString*); }
extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...);   // SPEngine/SPPropertyHelpers.cpp
namespace SP { __forceinline bool GetPropertyAsKey(cPropertyList const* list, unsigned int id, EA::ResourceMan::Key* key) { return GetPropertyAsKey_006a1250(list, id, key); } }
extern "C" void* __fastcall ZeroLocalInputState(void* p) throw(...);      // SPEngine/_at_00690000.cpp
extern "C" void* GetImageFromLayout_008061c0(cSPUILayout* layout, int id) throw(...);   // Spui/SPUIHelpers.cpp
namespace Resource_s0040_4660 { class ThreadedObject_s0040_4660 { public: virtual int Release(); }; }   // SPBake/SPEditorBaker.cpp
struct Counted { int Release(); };                                        // SPGonzago/SPFruitManager.cpp
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }         // SPGonzago/_at_00420000.cpp
struct RawVec8 { void dealloc(); };                                       // SPBake/_at_00450000.cpp
struct MapStr { void RangeInitialize(const char* first, const char* last); };   // SPGonzago/InteractionAgent.cpp
namespace mig_s004e3e10 {                                                 // SPBake/_at_004e0000.cpp
struct DefaultRefCounted_s004e_3e10;
template <class T> struct intrusive_ptr_s004e_3e10 { intrusive_ptr_s004e_3e10& operator=(const intrusive_ptr_s004e_3e10& ip); };
}
namespace eastl {
class allocator_s0057_bfb0;
template <typename T, typename Allocator> class basic_string_s0057_bfb0 { public: void RangeInitialize(const T* p); };   // SPEditors/SPAppModeEditorBase.cpp
struct Word32;
template <class I, class O, class R> R uninitialized_copy_ptr_s004d_06e0(I first, I last, R dest);   // SPBake/SPEditorSpeciesManager.cpp
template <class I, class O, class R> R uninitialized_copy_ptr(I first, I last, R dest);              // SPGonzago/SPStarManager.cpp
}
float AngleStepToward(float, float, float);
int Sprintf8(char *, char const *, ...);
void WriteFloatArray(int, char const *, float const *, unsigned int);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct WString;
struct RawVec64 {  // defined in SPBake/SmallFunctions.cpp
    void F();  // 0x0045d750
};
struct TripleVector_004e19a0 {  // defined in SPBake/SmallFunctions.cpp
    void F();  // 0x00540520
};
int Vsnprintf16(short*, unsigned int, wchar_t const*, char*);  // 0x00939950
unsigned short* WSearch(unsigned short*, unsigned short*, unsigned short*, unsigned short*);  // 0x004297f0

struct WStr {
    const wchar_t* mBegin;
    const wchar_t* mEnd;
    uint32_t mCap;
    WStr(const wchar_t* s, int unused);
    void Assign(const wchar_t* b, const wchar_t* e);        // 0x00423820
    int rfind(wchar_t c, uint32_t pos);
    void AppendVPrintf(const wchar_t* fmt, va_list args);   // 0x004234b0
};

extern "C" char vtbl_cLocaleChangeMessage[];
extern "C" char vtbl_UI_BehaviorMessage[];           // 0x013eb90c
extern "C" char vtbl_SlotMessage[];                  // 0x013eb844
struct Holder {
    uint32_t pad[3];
    uint32_t mValue;
    void Set(uint32_t a, uint32_t b);
};
struct MessageHeader { uint32_t data[10]; uint32_t arg; };

struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;

    wchar_t* begin() { return mpBegin; }
    wchar_t* end() { return mpEnd; }
    wchar_t* at(int i) { return mpBegin + i; }
    unsigned size() { return (unsigned)(mpEnd - mpBegin); }
    unsigned capacity() { return (unsigned)(mpCapacity - mpBegin); }
    unsigned remaining() { return (unsigned)(mpCapacity - mpEnd); }

    WString& AppendSprintfVa(const wchar_t* fmt, va_list args);   // 0x004234b0
    unsigned Find(const wchar_t* s, unsigned pos, unsigned n);    // 0x00423700
    void FreeBuffer();                                            // 0x004237d0
    void AllocateSelf(const wchar_t* first, const wchar_t* last); // 0x00423820

    void reserve(unsigned n);                                      // 0x00429520
    void AllocateBuf(unsigned n);                                  // 0x00429760
    void Append(const wchar_t* first, const wchar_t* last);        // 0x00429580
    void Erase(wchar_t* first, wchar_t* last);                     // 0x0042e2f0
    void Swap(WString&);  // 0x0042f620
};

static const char g_EditorName[] = "Editor";     // "Editor"
static const char g_AllocatorHdr[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";   // ".../EASTL/include/EASTL/allocator.h"
typedef uint16_t wchar16;
template <class T> static inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
static inline wchar16* WCopy(const wchar16* first, const wchar16* last, wchar16* dest)
{
    memcpy(dest, first, (last - first) * 2);
    return dest + (last - first);
}
static inline wchar16* WAlloc(uint32_t n)
{
    void* p = operator new[](n * 2, g_EditorName, 0, 0, g_AllocatorHdr, 0xd1);
    return (wchar16*)p;
}
static inline void Nop3() { volatile int u1, u2, u3; }
struct WStr_s0042_92a0 {
    wchar16* mBegin; wchar16* mEnd; wchar16* mCap;
    void Erase(wchar16* first, wchar16* last);
    void AppendFill(uint32_t n, wchar16 c);
    void FreeBuffer();
    void Resize(uint32_t n);
    WStr_s0042_92a0* Append(const wchar16* first, const wchar16* last);
    void AllocateSelf(uint32_t n);
};

#pragma intrinsic(_InterlockedIncrement)
struct Alloc {
    uint32_t pad;
    const char* mpName;
    Alloc& operator=(const Alloc& x)
    {
        mpName = x.mpName;
        return *this;
    }
};
struct WString_s0042_f160 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    Alloc mAllocator;

    WString_s0042_f160(const WString_s0042_f160& x);
    void AllocateSelf(const uint16_t* b, const uint16_t* e);  // 0x00423820
    void FreeBuffer();                                         // 0x004237d0
    void Resize(uint32_t n);                                   // 0x00429520
    void SetCapacity(uint32_t n);                              // 0x0042f360
    WString_s0042_f160& AssignRange(const uint16_t* b, const uint16_t* e);    // 0x0042f920
    void Assign(const uint16_t* b, const uint16_t* e);         // 0x00423650
    void EraseRange(uint16_t* b, uint16_t* e);                 // 0x0042e2f0
    void AppendRange(const uint16_t* b, const uint16_t* e);    // 0x0042f9d0
};
inline void DeadHelper()
{
    uint32_t dead[3];
}
inline uint16_t* DoAllocate(uint32_t n)
{
    uint16_t* p = (uint16_t*)operator new[](
        n * 2, "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    return p;
}
inline uint16_t* UninitializedCopy16(const uint16_t* first, const uint16_t* last, uint16_t* dest)
{
    memcpy(dest, first, (last - first) * 2);
    return dest + (last - first);
}

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);
struct VecPair {
    Vector3 mA;
    Vector3 mB;
    VecPair& operator=(const VecPair& o);
};

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void  operator delete[](void* p);
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}
#define PV_s005c_a070(n) virtual void pv##n();
class cAudioSystem {
 public:
  PV_s005c_a070(0) PV_s005c_a070(1) PV_s005c_a070(2) PV_s005c_a070(3) PV_s005c_a070(4) PV_s005c_a070(5) PV_s005c_a070(6) PV_s005c_a070(7) PV_s005c_a070(8) PV_s005c_a070(9) PV_s005c_a070(10) PV_s005c_a070(11) PV_s005c_a070(12) PV_s005c_a070(13)
  virtual void SetId(int id);              // +0x38
  virtual void SetFloat(int id, float v);  // +0x3c
  virtual void SetInt(int id, int v);      // +0x40
  PV_s005c_a070(17) PV_s005c_a070(18) PV_s005c_a070(19) PV_s005c_a070(20) PV_s005c_a070(21)
  virtual void Flush();                    // +0x58
};
extern "C" cAudioSystem* GetSystemAT() throw(...);  // 0x00a206f0

// ---- items of slice s00423110 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char const kEditorAllocName[];
extern wchar_t gEmptyString16[];
template <class T> inline const T& Max_s0042_3110(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> inline const T& Min(const T& a, const T& b) { return (a < b) ? a : b; }
// ---- items of slice s00423110 end

// ---- items of slice s004292a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem24 {
    char* mBegin; char* mEnd; char* mCap; int pad; char* mFixed;
    void ReleaseHeap();
    Elem24* DeletingDtor(uint32_t flags);
    Elem24* Identity(int unused);
    void DoFree(char* p, int n) { if (p && p != mFixed) { char* q = p; operator delete[](q); } }
    void DoFreeNoFixed(char* p, int n) { if (p) { char* q = p; operator delete[](q); } }
};
extern "C" wchar16* __cdecl RFindChar(wchar16* first, wchar16* last, wchar16 c) throw(...);
// ---- items of slice s004292a0 end

// ---- items of slice s0042dee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
template<int N> inline void padfn() { uint32_t pad[N]; }
template<class T> struct It {
    T* p;
    It(T* q) : p(q) {}
    T& operator*() const { return *p; }
    It& operator++() { ++p; return *this; }
};
template<class T> inline bool operator!=(It<T> a, It<T> b) { return a.p != b.p; }
struct WString_s0042_dee0 {
    wchar_t* mBegin;
    wchar_t* mEnd;
    wchar_t* mCapEnd;
    wchar_t* erase(wchar_t* first, wchar_t* last);
    void reserve_internal(size_t n);  // 0x0042F360
    void reserve(size_t n);
};
template<class T> inline const T& eastl_max(const T& a, const T& b)
{
    padfn<15>();
    return (a < b) ? b : a;
}
// ---- items of slice s0042dee0 end

// ---- items of slice s0045aa70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VAlloc { char b; };              // empty allocator tag (distinct temp per member)
struct AllocObj {                       // allocator sub-object at +0xc of a vector
    uint32_t mA, mB;                    // +0x00, +0x04
    void ctor(const VAlloc& alloc);     // 0x429360
};
struct VecHdr {                         // vector header + sp_vector_allocator (0x14 bytes)
    void*    mpBegin;                   // +0x00
    void*    mpEnd;                     // +0x04
    void*    mpCapacity;                // +0x08
    AllocObj mAllocator;                // +0x0c
    VecHdr() { ctor(VAlloc()); }
    VecHdr(const VAlloc& alloc) { ctor(alloc); }
    void ctor(const VAlloc& alloc);     // 0x540470  (empty the three pointers)
    __forceinline void dtor4() { ((mig_s00425240::ObjectVector*)this)->Free(); }   // 4-byte elements
    __forceinline void dtor8() { ((RawVec8*)this)->dealloc(); }                    // 8-byte elements
    void dtor12();                      // 0x5156b0  (12-byte elements: Vector3)
    void dtor16();                      // 0x554b10  (16-byte elements: Vector4f)
};
struct PadVec {                         // 0x14: vector whose allocator is constructed separately
    void*    mpBegin;                   // +0x00
    void*    mpEnd;                     // +0x04
    void*    mpCapacity;                // +0x08
    AllocObj mAllocator;                // +0x0c
    PadVec() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; mAllocator.ctor(VAlloc()); }
};
struct WString_s0045_aa70 {
    void*    mpBegin;                   // +0x00
    void*    mpEnd;                     // +0x04
    void*    mpCapacity;                // +0x08
    uint32_t mAllocator;                // +0x0c
    WString_s0045_aa70() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; SetEmpty(); }
    void SetEmpty();                    // 0x45dac0
    void Free();                        // 0x4237d0
};
struct ColladaExport {
    WString_s0045_aa70  mName;                     // +0x000
    VecHdr   mPositions;                // +0x010
    VecHdr   mNormals;                  // +0x024
    VecHdr   mUVs;                      // +0x038
    VecHdr   mTangents;                 // +0x04c
    VecHdr   mBinormals;                // +0x060
    VecHdr   mBoneIndices;              // +0x074
    VecHdr   mBoneWeights;              // +0x088
    VecHdr   mPosIndices;               // +0x09c
    VecHdr   mNormalIndices;            // +0x0b0
    VecHdr   mUVIndices;                // +0x0c4
    VecHdr   mBoneNames;                // +0x0d8
    VecHdr   mBoneParents;              // +0x0ec
    VecHdr   mBindMatrices;             // +0x100
    PadVec   mPad114;                   // +0x114
    VecHdr   mBoneMatrices;             // +0x128
    PadVec   mPad13c;                   // +0x13c

    ColladaExport();
    ~ColladaExport();
};
// ---- items of slice s0045aa70 end

// ---- items of slice s0045d2c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int  Vsnprintf8(char* buf, unsigned int count, const char* fmt, char* args);  // 0x938400
struct DStr {
    char* begin;
    char* end;
    char* cap;
    void resize(unsigned int n);                        // 0x45ebd0
};
struct Str : public DStr {
    Str* SprintfCore(const char* fmt, void* args);
    void ResetAndFormat(const char* fmt, void* args);   // 0x45da50
};
template <typename T>
static inline const T& max_alt(const T& a, const T& b)
{
    return a < b ? b : a;
}
static inline int Vsnprintf(char* dst, unsigned int count, const char* fmt, void* args)
{
    return Vsnprintf8(dst, count, fmt, (char*)args);
}
// ---- items of slice s0045d2c0 end

// ---- items of slice s0045df90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* EaAlloc(unsigned int n, const char* tag, int a, int b, const char* file, int line);   // 0xf473a0
struct FixedAlloc_s0045edf0 {
    uint32_t mOverflowAllocator;
    char* mpPoolBegin;
    FixedAlloc_s0045edf0& operator=(const FixedAlloc_s0045edf0& other)
    {
        mpPoolBegin = other.mpPoolBegin;
        return *this;
    }
    void* allocate(unsigned int n)
    {
        return EaAlloc(n, "Editor", 0, 0,
                       "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
};
inline bool operator==(const FixedAlloc_s0045edf0& a, const FixedAlloc_s0045edf0& b) { return &a == &b; }
inline bool operator!=(const FixedAlloc_s0045edf0& a, const FixedAlloc_s0045edf0& b) { return &a != &b; }
struct BasicString {
    char* begin;
    char* end;
    char* cap;
    FixedAlloc_s0045edf0 mAllocator;
    BasicString(const BasicString& o);
    char* erase(char* first, char* last);
};
struct DStr_s0045_df90 {
    char* begin;
    char* end;
    char* cap;
    void  append(unsigned int n, int value);        // 0x45efa0
    void  resize(unsigned int n);                   // 0x45ebd0 (defined below)
};
namespace rw {
namespace math {
namespace fpu {
template <class T, int A>
class Vector4Template_s0045_df90 { public:
    T mX, mY, mZ, mW;
    Vector4Template_s0045_df90() {}
    Vector4Template_s0045_df90(T x, T y, T z, T w) : mX(x), mY(y), mZ(z), mW(w) {}
    Vector4Template_s0045_df90(const Vector4Template_s0045_df90& v) : mX(v.mX), mY(v.mY), mZ(v.mZ), mW(v.mW) {}
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
template <class T, int A>
class Matrix44Template_s0045_df90 { public:
    Vector4Template_s0045_df90<T, A> xAxis, yAxis, zAxis, wAxis;
    Matrix44Template_s0045_df90() {}
    Matrix44Template_s0045_df90(T m00, T m01, T m02, T m03,
                     T m10, T m11, T m12, T m13,
                     T m20, T m21, T m22, T m23,
                     T m30, T m31, T m32, T m33)
        : xAxis(m00, m01, m02, m03), yAxis(m10, m11, m12, m13),
          zAxis(m20, m21, m22, m23), wAxis(m30, m31, m32, m33) {}
    // Inline, but cl /Ob1 declines it (called out of line; its
    // reserved frame stays behind as a hole in each caller scope).
// @ 0x0045dca0
    __declspec(noinline) Matrix44Template_s0045_df90(const Matrix44Template_s0045_df90& m)
    {
        xAxis = Vector4Template_s0045_df90<T, A>(m.xAxis);
        yAxis = Vector4Template_s0045_df90<T, A>(m.YAxis());
        zAxis = Vector4Template_s0045_df90<T, A>(m.ZAxis());
        wAxis = Vector4Template_s0045_df90<T, A>(m.WAxis());
    }
    const Vector4Template_s0045_df90<T, A>& YAxis() const { return yAxis; }
    const Vector4Template_s0045_df90<T, A>& ZAxis() const { return zAxis; }
    const Vector4Template_s0045_df90<T, A>& WAxis() const { return wAxis; }
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
typedef Matrix44Template_s0045_df90<float, 0> Matrix44f;
}
}
}
namespace rw {
namespace math {
namespace fpu {
float Determinant(const Matrix44f& m) throw(...);  // @ 0x45ec30
}
}
}
namespace rw {
namespace math {
namespace fpu {
#define M(i) ((const float*)&m)[i]
}
}
}
// ---- items of slice s0045df90 end

// @ 0x0041df50
WStr::WStr(const wchar_t* s, int unused)
{
    mBegin = 0;
    mEnd = 0;
    mCap = 0;
    const wchar_t* p = s;
    while (*p) ++p;
    ((WString*)this)->AllocateSelf(s, s + (p - s));
}

// Declarations the functions below use (from _at_00410000.cpp).
struct WStr6 {
    const wchar_t* mBegin;
    const wchar_t* mEnd;
    uint32_t mCap;
    WStr6(const wchar_t* s, int unused);
    void Assign(const wchar_t* b, const wchar_t* e);        // 0x00423820
    int rfind(wchar_t c, uint32_t pos);
    void AppendVPrintf(const wchar_t* fmt, va_list args);   // 0x004234b0
};

wchar_t *__cdecl FindLast(wchar_t *end, wchar_t *begin, wchar_t c);

// @ 0x0041dfc0
int WStr6::rfind(wchar_t c, uint32_t pos)
{
    uint32_t n = mEnd - mBegin;
    if (n) {
        uint32_t last = n - 1;
        const uint32_t* m = (pos < last) ? &pos : &last;
        const wchar_t* p = mBegin + (*m + 1);
        const wchar_t* res = FindLast((wchar_t *)p, (wchar_t *)mBegin, c);
        if (res != mBegin)
            return (res - 1) - mBegin;
    }
    return -1;
}

// @ 0x0041e050
template <> eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::sprintf(const wchar_t* fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    mpEnd = mpBegin;
    ((WString*)this)->AppendSprintfVa(fmt, args);
    va_end(args);
    return *this;
}

// @ 0x00421c80
SlotMessage* SlotMessage::Construct(uint32_t arg)
{
    MessageHeader* pHdr = (MessageHeader*)((char*)this + 8);
    pHdr->arg = arg;
    vptr = vtbl_cLocaleChangeMessage;
    vptr = vtbl_UI_BehaviorMessage;
    volatile long* pRefCount = &refCount;
    _InterlockedExchange(pRefCount, 0);
    vptr = vtbl_UI_BehaviorMessage;
    vptr = vtbl_SlotMessage;
    body[12] = 0;
    return this;
}

// @ 0x00421e80
void Holder::Set(uint32_t a, uint32_t b)
{
    mValue = b;
    ((EA::ArgScript::cCommandBase*)this)->cCommandBase::OnRegister((EA::ArgScript::cIParser*)a, (EA::ArgScript::cState*)b);
}

template <> __declspec(noinline) void eastl::basic_string<wchar_t>::resize(uint32_t n);  // 0x00429520

// @ 0x004234b0
WString& WString::AppendSprintfVa(const wchar_t* fmt, va_list args)
{
    const int nInitialSize = (int)size();
    int nReturnValue;

    if (mpBegin == ((wchar_t*)gEmptyString16)) {
        nReturnValue = Vsnprintf16((short*)(end()), 0, fmt, args);
    } else {
        nReturnValue = Vsnprintf16((short*)(end()), (int)remaining(), fmt, args);
    }

    if (nReturnValue >= (int)remaining()) {
        ((eastl::basic_string<wchar_t>*)this)->resize(nInitialSize + nReturnValue);
        nReturnValue = Vsnprintf16((short*)(at(nInitialSize)), nReturnValue + 1, fmt, args);
    } else if (nReturnValue < 0) {
        unsigned nLocalBufferSize = Max_s0042_3110<unsigned>(7, size() << 1);
        for (; nReturnValue < 0 && nLocalBufferSize < 1000000; nLocalBufferSize <<= 1) {
            ((eastl::basic_string<wchar_t>*)this)->resize(nLocalBufferSize);
            nReturnValue = Vsnprintf16((short*)(at(nInitialSize)), nLocalBufferSize + 1 - nInitialSize, fmt, args);
        }
    }

    if (nReturnValue >= 0)
        mpEnd = mpBegin + nInitialSize + nReturnValue;
    return *this;
}

// @ 0x00423650
template <> __declspec(noinline) inline eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last)
{
    const unsigned n = (unsigned)(last - first);
    if (n <= (unsigned)(mpEnd - mpBegin)) {
        memcpy(mpBegin, first, n * 2);
        erase(mpBegin + n, mpEnd);
    } else {
        memcpy(mpBegin, first, (mpEnd - mpBegin) * 2);
        append(first + (mpEnd - mpBegin), last);
    }
    return *this;
}

// @ 0x00423700
unsigned WString::Find(const wchar_t* s, unsigned pos, unsigned n)
{
    const unsigned nLength = (unsigned)(mpEnd - mpBegin);
    if (n <= nLength) {
        if (n != 0) {
            wchar_t* const pEnd = mpBegin + Min(pos, nLength - n) + n;
            wchar_t* const pResult = (wchar_t*)WSearch((unsigned short*)mpBegin, (unsigned short*)pEnd, (unsigned short*)s, (unsigned short*)(s + n));
            if (pResult != pEnd)
                return (unsigned)(pResult - mpBegin);
        } else {
            return Min(pos, nLength);
        }
    }
    return (unsigned)-1;
}

// @ 0x004237d0
void WString::FreeBuffer()
{
    int n;
    wchar_t* pData;
    wchar_t* pMem;
    if ((mpCapacity - mpBegin) > 1) {
        n = (int)(mpCapacity - mpBegin);
        pData = mpBegin;
        if (pData) {
            pMem = pData;
            operator delete[](pMem);
        }
    }
}

// @ 0x00423820
void WString::AllocateSelf(const wchar_t* first, const wchar_t* last)
{
    const unsigned n = (unsigned)(last - first);
    ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
    wchar_t* pNew = mpBegin;
    memcpy(pNew, first, (last - first) * 2);
    mpEnd = pNew + (last - first);
    *mpEnd = 0;
}

// @ 0x00429300
void Elem24::ReleaseHeap()
{
    if ((mCap - mBegin) > 1) DoFree(mBegin, mCap - mBegin);
}

// @ 0x00429360
Elem24* Elem24::Identity(int) { return this; }

// Declarations the functions below use (from _at_00420000.cpp).
struct RefCounted_s0042_9370 { virtual void AddRef(); virtual void Release(); };

struct RcPtr_s0042_9370 {
    RefCounted_s0042_9370* p;
    void Assign(const RcPtr_s0042_9370& o)
    {
        RefCounted_s0042_9370* old; RefCounted_s0042_9370* np = o.p;
        if (np != p) { old = p; if (np) np->AddRef(); p = np; if (old) old->Release(); }
    }
};

struct Record_s0042_9370 {
    cSPTransform a; cSPTransform b; int f70;
    RcPtr_s0042_9370 f74; mig_s004e3e10::intrusive_ptr_s004e_3e10<mig_s004e3e10::DefaultRefCounted_s004e_3e10> f78;
    Record_s0042_9370& Assign(const Record_s0042_9370& o);
};

static inline void Nop5_s0042_9370() { volatile int d0, d1, d2, d3, d4; }

// @ 0x00429370
Record_s0042_9370& Record_s0042_9370::Assign(const Record_s0042_9370& o)
{
    a = o.a;
    b = o.b;
    f70 = o.f70;
    f74.Assign(o.f74);
    Nop5_s0042_9370();
    f78 = o.f78;
    return *this;
}

// Declarations the functions below use (from _at_00420000.cpp).
inline void FreeBlock(void* p) { operator delete[](p); }

void __cdecl FreeBlock(void* p);

namespace RcVecImpl {
namespace rc_42a220 {
inline void FreeBlock(void* p, uint32_t) { void* pBlock = p; ::FreeBlock(pBlock); }
}}

namespace mig_s00424010 {
}

namespace mig_s00424010 {
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    ::operator delete[](pBlock);
}
}

namespace mig_s00425240 {
}

namespace mig_42ab80 {
void __cdecl AllocatorDeallocate_ab80(void* block);
}

namespace mig_42ab80 {
namespace rp_42aeb0 {
inline void FreeBlock(void* p, uint32_t) { void* pBlock = p; AllocatorDeallocate_ab80(pBlock); }
}}

namespace mig_s0042cbf0 {
}

namespace mig_s0042d560 {
}

// @ 0x00429410
Elem24* Elem24::DeletingDtor(uint32_t flags)
{
    if ((mCap - mBegin) > 1) DoFreeNoFixed(mBegin, mCap - mBegin);
    if (flags & 1) FreeBlock(this);
    return this;
}

// Declarations the functions below use (from _at_00420000.cpp).

struct ByteVec_s0042_9480 {
    char* mBegin; char* mEnd; char* mCap; int pad;
    void DoFree(char* p, int n) { if (p) { char* q = p; ::operator delete[](q); } }
    ~ByteVec_s0042_9480() { if ((mCap - mBegin) > 1) DoFree(mBegin, mCap - mBegin); }
};

struct Elem32Vec { uint32_t a[4]; ~Elem32Vec() throw(); };

struct Elem56 {
    ByteVec_s0042_9480 a; ByteVec_s0042_9480 b; Elem32Vec c;
    ~Elem56();
};

namespace RcVecImpl {
struct RcObj {
    int pad; int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    void Release();   // 0x00453540
};
}

namespace RcVecImpl {
struct RcPtr {
    RcObj* p;
    RcPtr(const RcPtr& o) : p(o.p) { if (p) p->AddRef(); }
    ~RcPtr() { if (p) p->Release(); }
    void Reset(RcObj* v);          // 0x0041CC60
    RcPtr& operator=(const RcPtr& o);  // 0x004E4350
};
}

namespace RcVecImpl {
namespace rc_42a220 {
inline void DoFree(RcPtr* p, uint32_t n)
{ if (p && ((uint32_t*)p)[-1]) FreeBlock(p, n * sizeof(RcPtr)); }
}}

namespace mig_s00424010 {
// ============================================================================= ref-counted pointers
struct DefaultRefCounted { void Release(); };
}

namespace mig_s00424010 {
struct RcPtr {
    DefaultRefCounted* p;
    RcPtr& operator=(const RcPtr& o);                                              // 0x004e4350
};
}

namespace mig_42ab80 {
struct RefObject_ab80 { virtual void AddRef(); virtual void Release(); };
}

namespace mig_42ab80 {
struct RefPtr_ab80
{
    RefObject_ab80* mp;
    RefPtr_ab80(const RefPtr_ab80& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    RefPtr_ab80(RefObject_ab80* p);   // 0x004535d0
    ~RefPtr_ab80() { if (mp) mp->Release(); }
};
}

namespace mig_42ab80 {
namespace rp_42aeb0 {
inline void DoFree(RefPtr_ab80* p, uint32_t n)
{ if (p && ((uint32_t*)p)[-1]) FreeBlock(p, n * sizeof(RefPtr_ab80)); }
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline void FreeBlockN(void* p, uint32_t)
{
    void* pBlock = p;
    FreeBlock(pBlock);
}
}}

namespace mig_s0042b9e0 {
namespace u32_42b9e0 {
inline void DoFree(uint32_t* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlockN(p, n * sizeof(uint32_t));
}
}}

// @ 0x00429480
Elem56::~Elem56() { volatile int d0, d1, d2, d3, d4, d5, d6, d7, d8; }

// @ 0x00429520
template <> void eastl::basic_string<wchar_t>::resize(uint32_t n)
{
    uint32_t sz = mpEnd - mpBegin;
    if (n < sz) erase(mpBegin + n, mpEnd);
    else if (n > sz) append(n - sz, 0);
}

// @ 0x00429580
WStr_s0042_92a0* WStr_s0042_92a0::Append(const wchar16* first, const wchar16* last)
{
    uint32_t nOldSize; int n; uint32_t capacity; wchar16* yfv; int k; wchar16* pNewBegin; const wchar16* tvi;
    // Local names are load-bearing: /Od frame slot order follows the symbol table.
    if (first != last) {
        nOldSize = mEnd - mBegin;
        n = last - first;
        capacity = (mCap - mBegin) - 1;
        if (nOldSize + n > capacity) {
            uint32_t nRequired = nOldSize + n;
            uint32_t nGrow = (capacity > 8) ? capacity * 2 : 8;
            k = Max(nGrow, nRequired) + 1;
            pNewBegin = WAlloc(k);
            yfv = pNewBegin;
            yfv = WCopy(mBegin, mEnd, pNewBegin);
            yfv = WCopy(first, last, yfv);
            *yfv = 0;
            Nop3();
            ((WString*)this)->FreeBuffer();
            mBegin = pNewBegin; mEnd = yfv; mCap = pNewBegin + k;
        } else {
            tvi = first; ++tvi;
            WCopy(tvi, last, mEnd + 1);
            mEnd[n] = 0; *mEnd = *first; mEnd = mEnd + n;
        }
    }
    return this;
}

// @ 0x00429760
void WStr_s0042_92a0::AllocateSelf(uint32_t n)
{
    if (n > 1) {
        void* p = operator new[](n * 2, g_EditorName, 0, 0, g_AllocatorHdr, 0xd1);
        mBegin = (wchar16*)p;
        mEnd = mBegin;
        mCap = mBegin + n;
    } else {
        mBegin = ((wchar16*)gEmptyString16);
        mEnd = mBegin;
        mCap = mBegin + 1;
    }
}

// @ 0x004297f0
wchar16* WSearch(wchar16* first1, wchar16* last1, wchar16* first2, wchar16* last2)
{
    if (first1 == last1 || first2 == last2) return first1;
    if (first2 + 1 == last2) return RFindChar(first1, last1, *first2);
    if ((last2 - first2) > (last1 - first1)) return last1;
    wchar16* cur = last1 - (last2 - first2) + 1;
    while (cur != first1) {
        wchar16* found = RFindChar(first1, cur, *first2);
        if (found == cur) return last1;
        wchar16* p = first2;
        while (*found++ == *p++) {
            if (p == last2) return found - (last2 - first2);
        }
        --cur;
    }
    return last1;
}

// @ 0x0042e2f0
wchar_t* WString_s0042_dee0::erase(wchar_t* first, wchar_t* last)
{
    if (first != last) {
        memmove(first, last, (mEnd - last + 1) * sizeof(wchar_t));
        wchar_t* newEnd = mEnd - (last - first);
        mEnd = newEnd;
    }
    return first;
}

// Declarations the functions below use (from _at_00420000.cpp).
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);

namespace mig_s0042cbf0 {
typedef unsigned int size_t;
}

namespace mig_s0042dee0 {
template<int N> inline void padfn_s0042dee0() { uint32_t pad[N]; }
}

namespace mig_s0042dee0 {
void* EASTL_Allocate(void*, size_t n, size_t align, size_t offset);
}

namespace mig_s0042dee0 {
__forceinline uint32_t* CopyRange32(uint32_t* first, uint32_t* last, uint32_t* dest)
{
    typedef eastl::Word32* W;
    return (uint32_t*)eastl::uninitialized_copy_ptr_s004d_06e0<W, W, W>((W)first, (W)last, (W)dest);
}
}

namespace mig_s0042dee0 {
struct VecBase_s0042dee0 { uint32_t pad[3]; uint32_t allocator; };
}

namespace mig_s0042dee0 {
struct Vec2Base_s0042dee0 : VecBase_s0042dee0 { uint32_t* AllocCopy(size_t n, uint32_t* first, uint32_t* last); };
}

namespace mig_s0042dee0 {
// @ 0x0042e350
uint32_t* Vec2Base_s0042dee0::AllocCopy(size_t n, uint32_t* first, uint32_t* last)
{
    uint32_t* p = n ? (uint32_t*)EASTL_Allocate(&allocator, n * 4, 2, 0) : 0;
    padfn_s0042dee0<11>();
    CopyRange32(first, last, p);
    return p;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042dee0 {
struct Elem16_s0042dee0 {
    void Copy(const Elem16_s0042dee0& o);
    Elem16_s0042dee0(const Elem16_s0042dee0& o) { Copy(o); }
    uint32_t d[4];
};
}

namespace mig_s0042dee0 {
Elem16_s0042dee0* UninitializedCopy16(Elem16_s0042dee0* first, Elem16_s0042dee0* last, Elem16_s0042dee0* dest);
}

namespace mig_s0042dee0 {
struct Vec16Base_s0042dee0 : VecBase_s0042dee0 { Elem16_s0042dee0* AllocCopy(size_t n, Elem16_s0042dee0* first, Elem16_s0042dee0* last); };
}

namespace mig_s0042dee0 {
// @ 0x0042e3b0
Elem16_s0042dee0* Vec16Base_s0042dee0::AllocCopy(size_t n, Elem16_s0042dee0* first, Elem16_s0042dee0* last)
{
    Elem16_s0042dee0* p = n ? (Elem16_s0042dee0*)EASTL_Allocate(&allocator, n * 16, 4, 0) : 0;
    padfn_s0042dee0<13>();
    UninitializedCopy16(first, last, p);
    return p;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042dee0 {
template<class T> struct It_s0042dee0 {
    T* p;
    It_s0042dee0(T* q) : p(q) {}
    T& operator*() const { return *p; }
    It_s0042dee0& operator++() { ++p; return *this; }
};
}

namespace mig_s0042dee0 {
template<class T> inline bool operator!=(It_s0042dee0<T> a, It_s0042dee0<T> b) { return a.p != b.p; }
}

namespace mig_s0042dee0 {
template<class T, int N> __forceinline It_s0042dee0<T> uninitialized_copy_impl_s0042dee0(It_s0042dee0<T> first, It_s0042dee0<T> last, It_s0042dee0<T> dest)
{
    It_s0042dee0<T> cur(dest);
    for (; first != last; ++first, ++cur)
        ::new((void*)&*cur) T(*first);
    padfn_s0042dee0<N>();
    return cur;
}
}

namespace mig_s0042dee0 {
// @ 0x0042e410
Elem16_s0042dee0* UninitializedCopy16(Elem16_s0042dee0* first, Elem16_s0042dee0* last, Elem16_s0042dee0* dest)
{
    const It_s0042dee0<Elem16_s0042dee0> i(uninitialized_copy_impl_s0042dee0<Elem16_s0042dee0, 1>(It_s0042dee0<Elem16_s0042dee0>(first), It_s0042dee0<Elem16_s0042dee0>(last), It_s0042dee0<Elem16_s0042dee0>(dest)));
    Elem16_s0042dee0* unused;
    return i.p;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s00425a80 {
// ---------------------------------------------------------------------------
// Vec56
// ---------------------------------------------------------------------------
struct Rec56 {
    uint32_t data[14];
    Rec56() {}
    Rec56(const Rec56& src) throw();                      // 0x0040ce80
    Rec56& operator=(const Rec56& src) throw();           // 0x00537dc0
};
}

namespace mig_s00425a80 {
Rec56* __cdecl UninitCopyA56(Rec56* first, Rec56* last, Rec56* dest);
}

namespace mig_s0042dee0 {
struct Elem56_s0042dee0 { Elem56_s0042dee0(const Elem56_s0042dee0& o); uint32_t d[14]; };
}

namespace mig_s0042dee0 {
Elem56_s0042dee0* UninitCopyA56(Elem56_s0042dee0* first, Elem56_s0042dee0* last, Elem56_s0042dee0* dest);
}

namespace mig_s0042dee0 {
struct TransformVec : VecBase_s0042dee0 { Elem56_s0042dee0* AllocCopy(size_t n, Elem56_s0042dee0* first, Elem56_s0042dee0* last); };
}

namespace mig_s0042dee0 {
// @ 0x0042e4b0
Elem56_s0042dee0* TransformVec::AllocCopy(size_t n, Elem56_s0042dee0* first, Elem56_s0042dee0* last)
{
    Elem56_s0042dee0* p = n ? (Elem56_s0042dee0*)EASTL_Allocate(&allocator, n * 56, 4, 0) : 0;
    padfn_s0042dee0<25>();
    UninitCopyA56(first, last, p);
    return p;
}
}

namespace mig_s0042dee0 {
// @ 0x0042e510
Elem56_s0042dee0* UninitCopyA56(Elem56_s0042dee0* first, Elem56_s0042dee0* last, Elem56_s0042dee0* dest)
{
    const It_s0042dee0<Elem56_s0042dee0> i(uninitialized_copy_impl_s0042dee0<Elem56_s0042dee0, 14>(It_s0042dee0<Elem56_s0042dee0>(first), It_s0042dee0<Elem56_s0042dee0>(last), It_s0042dee0<Elem56_s0042dee0>(dest)));
    Elem56_s0042dee0* unused;
    return i.p;
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042dee0 {
__forceinline uint32_t* CopyRange32b(uint32_t* first, uint32_t* last, uint32_t* dest)
{
    return eastl::uninitialized_copy_ptr<uint32_t*, uint32_t*, uint32_t*>(first, last, dest);
}
}

namespace mig_s0042dee0 {
struct IntVector_s00568d10 : VecBase_s0042dee0 {
    uint32_t* AllocCopyA(size_t n, uint32_t* first, uint32_t* last);
    uint32_t* AllocCopyB(size_t n, uint32_t* first, uint32_t* last);
};
}

namespace mig_s0042dee0 {
// @ 0x0042e5b0
uint32_t* IntVector_s00568d10::AllocCopyB(size_t n, uint32_t* first, uint32_t* last)
{
    uint32_t* p = n ? (uint32_t*)EASTL_Allocate(&allocator, n * 4, 4, 0) : 0;
    padfn_s0042dee0<17>();
    CopyRange32b(first, last, p);
    return p;
}
}

// @ 0x0042e610
void WString_s0042_dee0::reserve(size_t n)
{
    size_t size = mEnd - mBegin;
    n = eastl_max(n, size) + 1;
    if (n > (size_t)(mCapEnd - mBegin))
        ((WString_s0042_f160*)this)->SetCapacity(n);
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042dee0 {
struct Tag_s0042dee0 {};
}

namespace mig_s0042dee0 {
// @ 0x0042e680
void UninitializedFillN56(It_s0042dee0<Elem56_s0042dee0> first, size_t n, const Elem56_s0042dee0* value, Tag_s0042dee0)
{
    It_s0042dee0<Elem56_s0042dee0> cur(first);
    for (; n > 0; --n, ++cur)
        ::new((void*)&*cur) Elem56_s0042dee0(*value);
    padfn_s0042dee0<14>();
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042dee0 {
struct Counted_s0042dee0 { uint32_t pad[16]; int refCount; };
}

namespace mig_s0042dee0 {
struct CountedRef_s0042dee0 {
    Counted_s0042dee0* p;
    CountedRef_s0042dee0& operator=(Counted_s0042dee0* x)
    {
        if (x != p) {
            Counted_s0042dee0* old = p;
            if (x)
                x->refCount = x->refCount + 1;
            p = x;
            if (old)
                ((Counted*)old)->Release();
        }
        padfn_s0042dee0<2>();
        return *this;
    }
};
}

namespace mig_s0042dee0 {
template<class R> inline R* copy_backward_impl_s0042dee0(R* first, R* last, R* dest)
{
    while (last != first) {
        --last;
        --dest;
        *dest = (*last).p;
    }
    return dest;
}
}

namespace mig_s0042dee0 {
// @ 0x0042e6e0
CountedRef_s0042dee0* CopyBackwardCounted(CountedRef_s0042dee0* first, CountedRef_s0042dee0* last, CountedRef_s0042dee0* dest)
{
    const bool tag = false;
    return copy_backward_impl_s0042dee0(first, last, dest);
}
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042dee0 {
struct ThreadedObject_s0042dee0 {
    uint32_t pad;
    volatile long refCount;
    void AddRef() { _InterlockedIncrement(&refCount); }
    };
}

namespace mig_s0042dee0 {
struct ThreadedRef_s0042dee0 {
    ThreadedObject_s0042dee0* p;
    ThreadedRef_s0042dee0(const ThreadedRef_s0042dee0& o) : p(o.p)
    {
        if (p)
            p->AddRef();
    }
    ThreadedRef_s0042dee0& operator=(ThreadedObject_s0042dee0* x)
    {
        if (x != p) {
            ThreadedObject_s0042dee0* old = p;
            if (x)
                _InterlockedIncrement(&x->refCount);
            p = x;
            if (old)
                ((Resource_s0040_4660::ThreadedObject_s0040_4660*)old)->Resource_s0040_4660::ThreadedObject_s0040_4660::Release();
        }
        padfn_s0042dee0<3>();
        return *this;
    }
};
}

namespace mig_s0042dee0 {
// @ 0x0042e760
ThreadedRef_s0042dee0* CopyBackRefs(ThreadedRef_s0042dee0* first, ThreadedRef_s0042dee0* last, ThreadedRef_s0042dee0* dest)
{
    const bool tag = false;
    return copy_backward_impl_s0042dee0(first, last, dest);
}
}

namespace mig_s0042dee0 {
// @ 0x0042e7e0
void UninitializedFillNThreaded(It_s0042dee0<ThreadedRef_s0042dee0> first, size_t n, const ThreadedRef_s0042dee0* value, Tag_s0042dee0)
{
    It_s0042dee0<ThreadedRef_s0042dee0> cur(first);
    for (; n > 0; --n, ++cur)
        ::new((void*)&*cur) ThreadedRef_s0042dee0(*value);
}
}

// @ 0x0042f360
void WString_s0042_f160::SetCapacity(uint32_t n)
{
    uint32_t dead0;
    if (n == (uint32_t)-1 || n <= (uint32_t)(mpEnd - mpBegin)) {
        if (n < (uint32_t)(mpEnd - mpBegin))
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->resize(n);
        struct { uint16_t* b; uint16_t* e; uint16_t* c; } tmp = {0, 0, 0};
        ((WString*)&tmp)->AllocateSelf((wchar_t const*)mpBegin, (wchar_t const*)mpEnd);
        ((::WString*)this)->Swap((*(WString*)&(*(WString_s0042_f160*)&tmp)));
        ((WString*)&tmp)->FreeBuffer();
    } else {
        uint16_t* pNew;
        uint16_t* pEnd;
        {
            uint32_t dead1[3];
            pNew = DoAllocate(n);
            pEnd = pNew;
            pEnd = UninitializedCopy16(mpBegin, mpEnd, pNew);
            *pEnd = 0;
            ((WString*)this)->FreeBuffer();
            mpBegin = pNew;
            mpEnd = pEnd;
            mpCapacity = pNew + n;
            DeadHelper();
        }
    }
}

// 0x0045b9a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0045b9a0/s0045b9a0.cpp
ColladaExport::~ColladaExport()
{
    ((RawVec64*)&mPad13c)->F();
    ((RawVec64*)&mBoneMatrices)->F();
    ((RawVec64*)&mPad114)->F();
    ((RawVec64*)&mBindMatrices)->F();
    mBoneParents.dtor4();
    mBoneNames.dtor4();
    mUVIndices.dtor4();
    mNormalIndices.dtor4();
    mPosIndices.dtor4();
    mBoneWeights.dtor16();
    mBoneIndices.dtor8();
    mBinormals.dtor12();
    mTangents.dtor12();
    mUVs.dtor8();
    mNormals.dtor12();
    ((TripleVector_004e19a0*)&mPositions)->F();
    ((WString*)&mName)->FreeBuffer();
}

// @ 0x0045de10
Str* Str::SprintfCore(const char* fmt, void* args)
{
    unsigned int nInitialSize = (unsigned int)(end - begin);
    int nReturnValue;
    if (begin == &(*(char*)&gEmptyString16)) {
        nReturnValue = Vsnprintf(end, 0, fmt, args);
    } else {
        nReturnValue = Vsnprintf(end, (unsigned int)(cap - end), fmt, args);
    }
    if (nReturnValue >= (int)(cap - end)) {
        ((DStr_s0045_df90*)this)->resize(nInitialSize + nReturnValue);
        nReturnValue = Vsnprintf(begin + nInitialSize, nReturnValue + 1, fmt, args);
    } else if (nReturnValue < 0) {
        unsigned int n = max_alt((unsigned int)7, (unsigned int)((end - begin) * 2));
        for (; nReturnValue < 0 && n < 1000000; n = n * 2) {
            ((DStr_s0045_df90*)this)->resize(n);
            nReturnValue = Vsnprintf(begin + nInitialSize, (n + 1) - nInitialSize, fmt, args);
        }
    }
    if (nReturnValue >= 0) {
        end = begin + nInitialSize + nReturnValue;
    }
    return this;
}

// @ 0x0045df90
namespace rw { namespace math { namespace fpu {
Matrix44f Inverse(const Matrix44f& m, float& det)
{
    det = Determinant(m);
    if (det == 0.0f) {
        Matrix44f zero;
        return zero;
    } else {
        Matrix44f result(
            (((M(10) * M(15) - M(11) * M(14)) * M(5) + (M(13) * M(11) - M(9) * M(15)) * M(6)) + (M(9) * M(14) - M(13) * M(10)) * M(7)) / det,
            (((M(2) * M(15) - M(3) * M(14)) * M(9) + (M(3) * M(13) - M(1) * M(15)) * M(10)) + (M(1) * M(14) - M(2) * M(13)) * M(11)) / det,
            (((M(2) * M(7) - M(3) * M(6)) * M(13) + (M(3) * M(5) - M(1) * M(7)) * M(14)) + (M(1) * M(6) - M(2) * M(5)) * M(15)) / det,
            (((M(7) * M(10) - M(6) * M(11)) * M(1) + (M(5) * M(11) - M(7) * M(9)) * M(2)) + (M(6) * M(9) - M(5) * M(10)) * M(3)) / det,
            (((M(8) * M(15) - M(12) * M(11)) * M(6) + (M(12) * M(10) - M(8) * M(14)) * M(7)) + (M(11) * M(14) - M(10) * M(15)) * M(4)) / det,
            (((M(0) * M(15) - M(12) * M(3)) * M(10) + (M(12) * M(2) - M(0) * M(14)) * M(11)) + (M(3) * M(14) - M(2) * M(15)) * M(8)) / det,
            (((M(0) * M(7) - M(4) * M(3)) * M(14) + (M(4) * M(2) - M(0) * M(6)) * M(15)) + (M(3) * M(6) - M(2) * M(7)) * M(12)) / det,
            (((M(8) * M(7) - M(4) * M(11)) * M(2) + (M(4) * M(10) - M(8) * M(6)) * M(3)) + (M(6) * M(11) - M(7) * M(10)) * M(0)) / det,
            (((M(8) * M(13) - M(12) * M(9)) * M(7) + (M(9) * M(15) - M(13) * M(11)) * M(4)) + (M(12) * M(11) - M(8) * M(15)) * M(5)) / det,
            (((M(0) * M(13) - M(12) * M(1)) * M(11) + (M(1) * M(15) - M(3) * M(13)) * M(8)) + (M(12) * M(3) - M(0) * M(15)) * M(9)) / det,
            (((M(0) * M(5) - M(4) * M(1)) * M(15) + (M(1) * M(7) - M(3) * M(5)) * M(12)) + (M(4) * M(3) - M(0) * M(7)) * M(13)) / det,
            (((M(8) * M(5) - M(4) * M(9)) * M(3) + (M(7) * M(9) - M(5) * M(11)) * M(0)) + (M(4) * M(11) - M(8) * M(7)) * M(1)) / det,
            (((M(13) * M(10) - M(9) * M(14)) * M(4) + (M(8) * M(14) - M(12) * M(10)) * M(5)) + (M(12) * M(9) - M(8) * M(13)) * M(6)) / det,
            (((M(2) * M(13) - M(1) * M(14)) * M(8) + (M(0) * M(14) - M(12) * M(2)) * M(9)) + (M(12) * M(1) - M(0) * M(13)) * M(10)) / det,
            (((M(2) * M(5) - M(1) * M(6)) * M(12) + (M(0) * M(6) - M(4) * M(2)) * M(13)) + (M(4) * M(1) - M(0) * M(5)) * M(14)) / det,
            (((M(5) * M(10) - M(6) * M(9)) * M(0) + (M(8) * M(6) - M(4) * M(10)) * M(1)) + (M(4) * M(9) - M(8) * M(5)) * M(2)) / det);
        return result;
    }
}
}}}  // namespace rw::math::fpu

// ---- items of slice s0045df90 (BuildMatrix 0x0045eac0) begin
template <int N> inline void UnusedSlots_s0045eac0() { unsigned int slots[N]; }
struct MatrixRow_s0045eac0 { int x, y, z, w; MatrixRow_s0045eac0() {} };
struct RowMatrix_s0045eac0 {
    MatrixRow_s0045eac0 mRow0, mRow1, mRow2, mRow3;
    RowMatrix_s0045eac0(const MatrixRow_s0045eac0& r0, const MatrixRow_s0045eac0& r1, const MatrixRow_s0045eac0& r2, const MatrixRow_s0045eac0& r3) { mRow0 = r0; mRow1 = r1; mRow2 = r2; mRow3 = r3; }
    __forceinline RowMatrix_s0045eac0(const RowMatrix_s0045eac0& m)
    {
        typedef rw::math::fpu::Matrix44Template_s0045_df90<float, 0> M;
        ((M*)this)->M::Matrix44Template_s0045_df90(*(const M*)&m);
    }
};
extern "C" int __cdecl TransformRow(int out, int row, int matrix);   // 0x0045edf0
typedef MatrixRow_s0045eac0 (__cdecl* TransformRowFn_s0045eac0)(const MatrixRow_s0045eac0& row, void* arg);
// @ 0x0045eac0
RowMatrix_s0045eac0 BuildMatrix(const RowMatrix_s0045eac0& m, void* arg)
{
    RowMatrix_s0045eac0 result(((TransformRowFn_s0045eac0)&TransformRow)(m.mRow0, arg), ((TransformRowFn_s0045eac0)&TransformRow)(m.mRow1, arg), ((TransformRowFn_s0045eac0)&TransformRow)(m.mRow2, arg), ((TransformRowFn_s0045eac0)&TransformRow)(m.mRow3, arg));
    UnusedSlots_s0045eac0<19>();
    return result;
}
// ---- items of slice s0045df90 end

// @ 0x0045ebd0
void DStr_s0045_df90::resize(unsigned int n)
{
    unsigned int cur = (unsigned int)(end - begin);
    if (n < cur) {
        ((BasicString*)this)->erase(begin + n, end);
    } else if (n > cur) {
        append(n - cur, 0);
    }
    return;
}

namespace rw { namespace math { namespace fpu {
// @ 0x0045ec30
float __cdecl Determinant(const Matrix44f& m) throw(...)
{
    return
        M(0) * ((M(10) * M(15) - M(11) * M(14)) * M(5)
              + (M(13) * M(11) - M(9) * M(15)) * M(6)
              + (M(9) * M(14) - M(13) * M(10)) * M(7))
      + M(1) * ((M(11) * M(14) - M(10) * M(15)) * M(4)
              + (M(8) * M(15) - M(12) * M(11)) * M(6)
              + (M(12) * M(10) - M(8) * M(14)) * M(7))
      + M(2) * ((M(9) * M(15) - M(13) * M(11)) * M(4)
              + (M(12) * M(11) - M(8) * M(15)) * M(5)
              + (M(8) * M(13) - M(12) * M(9)) * M(7))
      + M(3) * ((M(13) * M(10) - M(9) * M(14)) * M(4)
              + (M(8) * M(14) - M(12) * M(10)) * M(5)
              + (M(12) * M(9) - M(8) * M(13)) * M(6));
}
}}}

// ---- items of slice s0045edf0 (lifted matrix * vector 0x0045edf0) begin
__forceinline float il2c_idf(float v) { return v; }
#pragma optimize("y", off)
// @ 0x0045edf0
extern "C" int __cdecl TransformRow(int a4, int a8, int a12)
{
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    float v_l28;
    float v_l36_i;
    float v_l32;
    v_l36_i = (float)(il2c_idf((float)((float)((float)(*(float*)(char*)a12 * (float)*(float*)(char*)a8) + (float)(*(float*)((char*)a12 + 16) * (float)*(float*)((char*)a8 + 4))) + (float)(*(float*)((char*)a12 + 32) * (float)*(float*)((char*)a8 + 8))) + (float)(*(float*)((char*)a12 + 48) * (float)*(float*)((char*)a8 + 12))));
    v_l32 = (float)(il2c_idf((float)((float)((float)(*(float*)((char*)a12 + 4) * (float)*(float*)(char*)a8) + (float)(*(float*)((char*)a12 + 20) * (float)*(float*)((char*)a8 + 4))) + (float)(*(float*)((char*)a12 + 36) * (float)*(float*)((char*)a8 + 8))) + (float)(*(float*)((char*)a12 + 52) * (float)*(float*)((char*)a8 + 12))));
    v_l28 = (float)(il2c_idf((float)((float)((float)(*(float*)((char*)a12 + 8) * (float)*(float*)(char*)a8) + (float)(*(float*)((char*)a12 + 24) * (float)*(float*)((char*)a8 + 4))) + (float)(*(float*)((char*)a12 + 40) * (float)*(float*)((char*)a8 + 8))) + (float)(*(float*)((char*)a12 + 56) * (float)*(float*)((char*)a8 + 12))));
    v_l24 = (float)(il2c_idf((float)((float)((float)(*(float*)((char*)a12 + 12) * (float)*(float*)(char*)a8) + (float)(*(float*)((char*)a12 + 28) * (float)*(float*)((char*)a8 + 4))) + (float)(*(float*)((char*)a12 + 44) * (float)*(float*)((char*)a8 + 8))) + (float)(*(float*)((char*)a12 + 60) * (float)*(float*)((char*)a8 + 12))));
    v_l20_q = (float)v_l36_i;
    v_l16_i = (float)v_l32;
    v_l12_40 = (float)v_l28;
    v_l8 = (float)v_l24;
    *(float*)(char*)a4 = (float)v_l20_q;
    *(float*)((char*)a4 + 4) = (float)v_l16_i;
    *(float*)((char*)a4 + 8) = (float)v_l12_40;
    *(float*)((char*)a4 + 12) = (float)v_l8;
    return a4;
}
#pragma optimize("", on)
// ---- items of slice s0045edf0 end

// ---- items of slice s0045efa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct D_0045f0e0 { void FUN_0045f0e0(int); };
#pragma pack(push, 1)
struct Fr0_0045efa0 {
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_0045efa0 { int FUN_0045efa0(int a4, int a8); };
// ---- items of slice s0045efa0 end

// @ 0x0045efa0
int D_0045efa0::FUN_0045efa0(int a4, int a8)
{
    Fr0_0045efa0 fb;
    fb.v_l8 = (int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this);
    fb.v_l12 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) - 1);
    if ((unsigned int)(fb.v_l8 + a4) > (unsigned int)fb.v_l12) {
        fb.v_l16 = fb.v_l8 + a4;
        fb.v_l20 = (int)(int)((unsigned int)fb.v_l12 > (unsigned int)8 ? fb.v_l12 << 1 : 8);
        fb.v_l24 = (int)(int)((unsigned int)fb.v_l20 < (unsigned int)fb.v_l16 ? (int)&fb.v_l16 : (int)&fb.v_l20);
        ((D_0045f0e0*)(int)this)->FUN_0045f0e0((unsigned int)(int)*(int*)(char*)fb.v_l24);
    }
    if ((unsigned int)a4 > (unsigned int)0) {
        fb.v_l32 = a4 - 1;
        fb.v_l28 = (int)(int)((int)*(int*)((char*)(int)this + 4) + 1);
        ((int (__cdecl *)(...))&memset)((unsigned int)fb.v_l28, (unsigned int)(int)(unsigned char)a8, (unsigned int)fb.v_l32);
        *(unsigned char*)(char*)(int)*(int*)((char*)(int)this + 4) = (unsigned char)(unsigned char)(unsigned char)a8;
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + a4);
        *(unsigned char*)(char*)(int)*(int*)((char*)(int)this + 4) = (unsigned char)0;
    }
    return (int)this;
}

// ---- items of slice s0045f430 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char const kEastlAllocFile[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
struct VecD { int FUN_0045f430(int a4, int a8); };
// ---- items of slice s0045f430 end

// @ 0x0045f430
int VecD::FUN_0045f430(int a4, int a8)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int dead_0_d[3];
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    int v_l72;
    if (a4 != a8) {
        v_l8 = (int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this);
        v_l12_40 = a8 - a4;
        v_l16_i = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) - 1);
        if ((unsigned int)(v_l8 + v_l12_40) > (unsigned int)v_l16_i) {
            v_l36_i = v_l8 + v_l12_40;
            v_l40 = (int)(int)((unsigned int)v_l16_i > (unsigned int)8 ? v_l16_i << 1 : 8);
            v_l44_e = (int)(int)((unsigned int)v_l40 < (unsigned int)v_l36_i ? (int)&v_l36_i : (int)&v_l40);
            v_l24 = (int)(int)((int)*(int*)(char*)v_l44_e + 1);
            v_l48_y = (int)(int)::operator new[]((unsigned int)((unsigned int)v_l24), (const char*)((unsigned int)(int)kEditorAllocName), (int)((unsigned int)0), (unsigned int)((unsigned int)0), (const char*)((unsigned int)(int)kEastlAllocFile), (int)((unsigned int)209));
            v_l28 = v_l48_y;
            v_l20_q = v_l28;
            v_l56_b = (int)(int)*(int*)((char*)(int)this + 4);
            v_l52 = (int)(int)*(int*)(char*)(int)this;
            ((void (__cdecl *)(...))&memcpy)((unsigned int)v_l28, (unsigned int)v_l52, (unsigned int)(v_l56_b - v_l52));
            v_l20_q = v_l56_b - v_l52 + v_l28;
            ((void (__cdecl *)(...))&memcpy)((unsigned int)v_l20_q, (unsigned int)a4, (unsigned int)(a8 - a4));
            v_l20_q = a8 - a4 + v_l20_q;
            *(unsigned char*)(char*)v_l20_q = (unsigned char)0;
            ((Elem24*)(int)this)->ReleaseHeap();
            *(int*)(char*)(int)this = v_l28;
            *(int*)((char*)(int)this + 4) = v_l20_q;
            *(int*)((char*)(int)this + 8) = v_l28 + v_l24;
        } else {
            v_l32 = a4;
            v_l32 = v_l32 + 1;
            v_l72 = (int)(int)((int)*(int*)((char*)(int)this + 4) + 1);
            ((void (__cdecl *)(...))&memcpy)((unsigned int)v_l72, (unsigned int)v_l32, (unsigned int)(a8 - v_l32));
            *(unsigned char*)((char*)(int)*(int*)((char*)(int)this + 4) + v_l12_40) = (unsigned char)0;
            *(unsigned char*)(char*)(int)*(int*)((char*)(int)this + 4) = (unsigned char)(unsigned char)*(unsigned char*)(char*)a4;
            *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + v_l12_40);
        }
    }
    return (int)this;
}

// ---- items of slice s004ae3b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots_s004ae3b0() { uint32_t s[N]; }

struct Vec3_s004ae3b0 { float x, y, z; };
struct Mat3_s004ae3b0 { uint32_t m[9]; Mat3_s004ae3b0() {} };
struct Mat3R_s004ae3b0 : Mat3_s004ae3b0 {
    Mat3R_s004ae3b0& operator=(const Mat3_s004ae3b0& o) { *(Mat3_s004ae3b0*)this = o; return *this; }
};

template <typename T> struct ARC_s004ae3b0 {
    T* mp;
    ARC_s004ae3b0() : mp(0) {}
    ARC_s004ae3b0(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ARC_s004ae3b0(const ARC_s004ae3b0& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ~ARC_s004ae3b0() { if (mp) mp->Release(); }
    ARC_s004ae3b0& operator=(T* p)
    {
        if (p != mp) {
            T* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
    ARC_s004ae3b0& operator=(const ARC_s004ae3b0& o) { return operator=(o.mp); }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
    T** AsOut()
    {
        if (mp) {
            T* p = mp;
            mp = 0;
            p->Release();
        }
        return &mp;
    }
};

struct ResKey_s004ae3b0 { uint32_t instance, type, group; };
struct IResource_s004ae3b0 {
    virtual int AddRef();
    virtual int Release();
};
struct IModelInfo_s004ae3b0 {
    const wchar_t* GetName();
    uint32_t GetDescription();
};
IModelInfo_s004ae3b0* GetModelInfo(ARC_s004ae3b0<IResource_s004ae3b0>* res);
struct IResourceManager_s004ae3b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool GetResource(const ResKey_s004ae3b0* key, IResource_s004ae3b0** out, int a, int b, int c, int d);
};
namespace EA { namespace ResourceMan { IResourceManager_s004ae3b0* GetManager(); } }

struct Property_s004ae3b0 {
    uint32_t pad00[4];
    uint16_t pad10;
    uint16_t mType;
    uint32_t* GetValueUInt32();
};
struct IPropertyList_s004ae3b0 {
    virtual int AddRef();
    virtual int Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s004ae3b0** out);
};
struct IPropertyManager_s004ae3b0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual void GetPropertyList(int config, uint32_t group, IPropertyList_s004ae3b0** out);
};
struct PropListRef_s004ae3b0 {
    IPropertyList_s004ae3b0* mp;
    PropListRef_s004ae3b0() : mp(0) {}
    ~PropListRef_s004ae3b0() { if (mp) mp->Release(); }
    IPropertyList_s004ae3b0** Out();
    IPropertyList_s004ae3b0** AsOut() { return Out(); }
};
namespace SP {
class cIPropertyManager;
cIPropertyManager* PropertyManager();
bool GetPropertyAsUint32(IPropertyList_s004ae3b0* list, uint32_t id, uint32_t* out);
namespace Editor { int GetConfigFromModelType(int modelType); }
}
extern uint32_t gPropertyGroup;

struct WString_s004ae3b0 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    uint32_t mAllocator;
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};

struct Bitset60_s004ae3b0 {
    uint32_t w[2];
    uint32_t& Word(uint32_t n) { return w[n >> 5]; }
    __forceinline void set(uint32_t pos, bool val)
    {
        if (pos < 60) {
            if (val)
                Word(pos) |= 1u << (pos % 32);
            else
                Word(pos) &= ~(1u << (pos % 32));
        }
    }
};

struct false_type_s004ae3b0 {};
struct is_integral_ptr_s004ae3b0 : false_type_s004ae3b0 {};
struct input_iterator_tag_s004ae3b0 {};
struct forward_iterator_tag_s004ae3b0 : input_iterator_tag_s004ae3b0 {};
struct bidirectional_iterator_tag_s004ae3b0 : forward_iterator_tag_s004ae3b0 {};
struct random_access_iterator_tag_s004ae3b0 : bidirectional_iterator_tag_s004ae3b0 {};
struct FixedAlloc_s004ae3b0 { FixedAlloc_s004ae3b0(int) {} };

struct CountVecBase_s004ae3b0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mFixedPad[2];
    uint32_t mOverflow;
    CountVecBase_s004ae3b0(const FixedAlloc_s004ae3b0& alloc);
    ~CountVecBase_s004ae3b0();
};
struct __declspec(align(4)) AlignedBuffer512_s004ae3b0 { uint32_t buffer[128]; };
struct CountVec_s004ae3b0 : CountVecBase_s004ae3b0 {
    AlignedBuffer512_s004ae3b0 mBuffer;
    CountVec_s004ae3b0() : CountVecBase_s004ae3b0(FixedAlloc_s004ae3b0(0)) { InitFixed(); }
    ~CountVec_s004ae3b0()
    {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {
        }
    }
    void InitFixed();
    void resize(uint32_t n, uint32_t value);
    uint32_t& operator[](int i) { return mpBegin[i]; }
};

class cSPEditorModel_s004ae3b0;
class cSPEditorBlock_s004ae3b0;
struct BlockList_s004ae3b0 {
    ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>* mpBegin;
    ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>* mpEnd;
    ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>* mpCapacity;
    void erase(ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>* first, ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>* last);
    void DoInsertValues(ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>* pos, uint32_t n, const ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>& v);
    void DoInsertValueEnd(const ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>& v);
    int size() const { return (int)(mpEnd - mpBegin); }
    void clear() { erase(mpBegin, mpEnd); }
    void insert(ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>* pos, uint32_t n, const ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>& v) { DoInsertValues(pos, n, v); }
    void resize(uint32_t n)
    {
        if (n > (uint32_t)size())
            insert(mpEnd, n - size(), ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>());
        else
            erase(mpBegin + n, mpEnd);
    }
    void push_back(const ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>& v)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>(v);
        else
            DoInsertValueEnd(v);
    }
    ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>& operator[](int i) { return mpBegin[i]; }
    void reserve(uint32_t n);
};
struct WordVec_s004ae3b0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void DoAssignFromIterator(const uint32_t* first, const uint32_t* last, random_access_iterator_tag_s004ae3b0);
    void DoAssign(const uint32_t* first, const uint32_t* last, false_type_s004ae3b0) { DoAssignFromIterator(first, last, random_access_iterator_tag_s004ae3b0()); }
    void assign(const uint32_t* first, const uint32_t* last) { DoAssign(first, last, is_integral_ptr_s004ae3b0()); }
};
struct AttachEntry_s004ae3b0 {
    uint32_t id;
    Vec3_s004ae3b0 a;
    Vec3_s004ae3b0 b;
};
struct AttachVec_s004ae3b0 {
    uint32_t pad[3];
    AttachEntry_s004ae3b0* AddEntry(const uint32_t* key);
};

class cSPEditorBlock_s004ae3b0 {
public:
    cSPEditorBlock_s004ae3b0();
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad04[(0x1c - 0x04) / 4];
    uint32_t mField1c;
    uint32_t mField20;
    uint32_t pad24[1];
    cSPEditorModel_s004ae3b0* mpModel;
    uint32_t pad2c[(0x48 - 0x2c) / 4];
    Vec3_s004ae3b0 mOffset;
    uint32_t pad54[(0x60 - 0x54) / 4];
    Mat3R_s004ae3b0 mMatrix;
    uint32_t pad84[(0xa8 - 0x84) / 4];
    Mat3_s004ae3b0 mMatrixA;
    uint32_t pada8[(0xf0 - 0xcc) / 4];
    Mat3_s004ae3b0 mMatrixB;
    uint32_t pad114[(0x1cc - 0x114) / 4];
    uint32_t mField1cc;
    float mField1d0;
    float mScale;
    float mField1d8;
    uint32_t pad1dc[(0x33c - 0x1dc) / 4];
    ARC_s004ae3b0<cSPEditorBlock_s004ae3b0> mpParent;
    BlockList_s004ae3b0 mChildren;
    uint32_t pad34c[(0x3a0 - 0x34c) / 4];
    Vec3_s004ae3b0 mVecA;
    Vec3_s004ae3b0 mVecB;
    uint32_t pad3b8[(0x3e0 - 0x3b8) / 4];
    ARC_s004ae3b0<cSPEditorBlock_s004ae3b0> mpMirror;
    ARC_s004ae3b0<cSPEditorBlock_s004ae3b0> mpMirrorSource;
    uint32_t pad3e8[(0x4c8 - 0x3e8) / 4];
    AttachVec_s004ae3b0 mAttachments;
    uint32_t pad4d4[(0x704 - 0x4d4) / 4];
    WordVec_s004ae3b0 mWordsA;
    uint32_t pad710[(0x73c - 0x710) / 4];
    WordVec_s004ae3b0 mWordsB;
    uint32_t pad748[(0xdc8 - 0x748) / 4];
    Bitset60_s004ae3b0 mFlags;
    uint32_t paddd0[(0xe08 - 0xdd0) / 4];
};

struct ModelBlockEntry_s004ae3b0 {
    uint32_t id;
    uint32_t field04;
    uint32_t parent;
    uint32_t mirror;
    float field10;
    Vec3_s004ae3b0 offset;
    Vec3_s004ae3b0 vecA;
    Vec3_s004ae3b0 vecB;
    Mat3_s004ae3b0 matA;
    Mat3_s004ae3b0 matB;
    uint8_t flagA;
    uint8_t flagB;
    uint8_t pad82[2];
    uint32_t field84;
    float field88;
    float scale;
    uint32_t wordCount;
    uint32_t wordsA[8];
    uint32_t wordsB[8];
    uint32_t attachCount;
    uint32_t attachKeys[8];
    uint32_t attachIds[8];
    Vec3_s004ae3b0 attachA[8];
    Vec3_s004ae3b0 attachB[8];
    uint32_t GetParent() const { return parent; }
};
struct BlockEntryVec_s004ae3b0 {
    ModelBlockEntry_s004ae3b0* mpBegin;
    ModelBlockEntry_s004ae3b0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    ModelBlockEntry_s004ae3b0& operator[](int i) { return mpBegin[i]; }
};
struct ModelHeader_s004ae3b0 {
    uint32_t type;
    uint32_t zcorp;
    uint32_t skinEffects[3];
    uint32_t skinSeeds[3];
    Vec3_s004ae3b0 skinColors[3];
};
struct EditorModelData_s004ae3b0 {
    uint32_t pad00[2];
    ResKey_s004ae3b0 key;
    uint32_t pad14[1];
    ModelHeader_s004ae3b0 header;
    uint32_t pad5c[(0x98 - 0x5c) / 4];
    BlockEntryVec_s004ae3b0 blocks;
};
namespace { EditorModelData_s004ae3b0* WriteBinaryEditorModel(void* model); }
Mat3_s004ae3b0 operator*(const Mat3_s004ae3b0& a, const Mat3_s004ae3b0& b);

struct cISPEditorNameProvider_s004ae3b0 {
    virtual void SetName(const wchar_t* name);
    virtual void v1();
    virtual void SetDescription(uint32_t desc);
};
struct RefCountBase_s004ae3b0 { virtual int AddRef(); virtual int Release(); int mRefCount; };

extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)

class cSPEditorModel_s004ae3b0 : public cISPEditorNameProvider_s004ae3b0 {
public:
    uint32_t pad04[2];
    ResKey_s004ae3b0 mKey;
    BlockList_s004ae3b0 mBlockList;
    uint32_t pad24[(0x54 - 0x24) / 4];
    uint32_t mModelTranslationOptions;
    uint32_t mModelType;
    WString_s004ae3b0 mName;
    WString_s004ae3b0 mDescription;
    WString_s004ae3b0 mCleanName;
    uint32_t mSkinEffects[3];
    uint32_t mSkinEffectSeeds[3];
    Vec3_s004ae3b0 mSkinColors[3];
    uint32_t padc8[(0xdc - 0xc8) / 4];
    uint32_t mZCorpScore;

    bool LoadFromBinary(void* source);
};
// ---- items of slice s004ae3b0 end

// @ 0x004ae3b0
bool cSPEditorModel_s004ae3b0::LoadFromBinary(void* source)
{
    cSPEditorModel_s004ae3b0* pSelf = this;
    EditorModelData_s004ae3b0* data = WriteBinaryEditorModel(source);
    if (!data)
        return false;

    ModelHeader_s004ae3b0* modelHeader = &data->header;
    int numBlocks = data->blocks.size();

    pSelf->mModelType = modelHeader->type;
    pSelf->mModelTranslationOptions = 0;
    int configId = SP::Editor::GetConfigFromModelType((int)pSelf->mModelType);
    if (configId != -1) {
        const uint32_t kPropId = 0x51ce36a;
        PropListRef_s004ae3b0 list;
        ((IPropertyManager_s004ae3b0*)SP::PropertyManager())->GetPropertyList(configId, gPropertyGroup, list.AsOut());
        SP::GetPropertyAsUint32(list.mp, kPropId, &pSelf->mModelTranslationOptions);
        ScratchSlots_s004ae3b0<3>();
    }

    mName.clear();
    mDescription.clear();
    mCleanName.clear();

    ResKey_s004ae3b0 nameKey = data->key;
    nameKey.type = 0x30bdee3;
    ARC_s004ae3b0<IResource_s004ae3b0> res;
    if (EA::ResourceMan::GetManager()->GetResource(&nameKey, res.AsOut(), 0, 0, 0, 0)) {
        IModelInfo_s004ae3b0* info = GetModelInfo(&res);
        if (info) {
            const wchar_t* name = info->GetName();
            uint32_t description = info->GetDescription();
            if (wcscmp(name, L"") != 0)
                SetName(name);
            SetDescription(description);
        }
    }

    for (int i = 0; i < 3; ++i) {
        pSelf->mSkinEffects[i] = modelHeader->skinEffects[i];
        pSelf->mSkinEffectSeeds[i] = modelHeader->skinSeeds[i];
        pSelf->mSkinColors[i] = modelHeader->skinColors[i];
    }
    pSelf->mZCorpScore = modelHeader->zcorp;

    pSelf->mBlockList.clear();
    pSelf->mBlockList.resize(numBlocks);

    {
        CountVec_s004ae3b0 childCounts;
        childCounts.resize(numBlocks, 0);

        for (int i = 0; i < numBlocks; ++i) {
            if (data->blocks.mpBegin[i].parent < (uint32_t)numBlocks)
                childCounts[data->blocks[i].parent]++;
        }

        for (int i = 0; i < numBlocks; ++i) {
            cSPEditorBlock_s004ae3b0* block = new ("Editor", 0, 0, 0, 0) cSPEditorBlock_s004ae3b0();
            pSelf->mBlockList.mpBegin[i] = block;
            block->mChildren.reserve(childCounts[i]);
        }
    }

    for (int i = 0; i < numBlocks; ++i) {
        cSPEditorBlock_s004ae3b0* block = pSelf->mBlockList[i];
        ModelBlockEntry_s004ae3b0* entry = &data->blocks.mpBegin[i];

        block->mpModel = pSelf;
        bool isFlagB = entry->flagB ? true : false;
        block->mFlags.set(0x39, isFlagB);

        if (entry->mirror != (uint32_t)-1) {
            if (isFlagB)
                block->mpMirror = 0;
            else
                block->mpMirror = pSelf->mBlockList.mpBegin[entry->mirror];
            block->mpMirrorSource = pSelf->mBlockList.mpBegin[entry->mirror];
        }
        if (entry->parent != (uint32_t)-1) {
            block->mpParent = pSelf->mBlockList.mpBegin[entry->parent];
            block->mpParent->mChildren.push_back(ARC_s004ae3b0<cSPEditorBlock_s004ae3b0>(block));
        }

        block->mField20 = entry->id;
        block->mField1c = entry->field04;
        block->mField1d8 = entry->field10;
        block->mOffset = entry->offset;
        block->mMatrixA = entry->matA;
        block->mMatrixB = entry->matB;
        block->mMatrix = block->mMatrixB * block->mMatrixA;
        block->mVecA = entry->vecA;
        block->mVecB = entry->vecB;
        block->mField1cc = entry->field84;
        block->mField1d0 = entry->field88;
        block->mScale = entry->scale == 0.0f ? 1.0f : entry->scale;
        block->mFlags.set(0xc, entry->flagA ? true : false);

        block->mWordsA.assign(entry->wordsA, entry->wordsA + entry->wordCount);
        block->mWordsB.assign(entry->wordsB, entry->wordsB + entry->wordCount);

        for (int j = 0, n = (int)entry->attachCount; j < n; ++j) {
            AttachEntry_s004ae3b0* a = block->mAttachments.AddEntry(&entry->attachKeys[j]);
            ScratchSlots_s004ae3b0<23>();
            a->id = entry->attachIds[j];
            a->a = entry->attachA[j];
            a->b = entry->attachB[j];
        }
    }

    pSelf->mKey = data->key;
    return true;
}

// @ 0x00571d40
void DirtyState::SetKey(const DirtyStateKey& k)
{
    mKey = k;
    mDirtyFlags |= 4;
    mRevision++;
}

// @ 0x00571d60
VecPair& VecPair::operator=(const VecPair& o)
{
    mB = o.mB;
    mA = o.mA;
    return *this;
}

// @ 0x00571d90
void OwnerHandle::Notify()
{
    mpTarget->Notify(this, 0);
}

// @ 0x00571db0
namespace EA {
namespace Messaging {
bool RemoveHandler(Server * server, IHandler * handler, unsigned int const * ids, unsigned int count, int priority)
{
    bool result = true;
    for (uint32_t i = 0; i < count; ++i)
        if (!server->RemoveHandler(handler, ids[i], priority))
            result = false;
    return result;
}
}
}  // namespace EA::Messaging

// @ 0x00571e00
int __cdecl Strlen16(const wchar_t* p)
{
    const wchar_t* s = p;
    while (*s)
        ++s;
    return s - p;
}

// @ 0x00571e20
wchar_t* __cdecl Memset16(wchar_t* p, int n, wchar_t c)
{
    wchar_t* const end = p + n;
    while (p < end)
        *p++ = c;
    return end;
}

// @ 0x00571e60
uint64_t __cdecl GetStopwatchCycle()
{
    int64_t t;
    QueryPerformanceCounter(&t);
    return (uint64_t)t;
}

// @ 0x0057cb60
template <> eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const basic_string<wchar_t>& x)
{
    if (&x != this)
        assign(x.mpBegin, x.mpEnd);
    return *this;
}

// ---- items of slice s00599040 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Rect_s00599040 {
    float left, top, right, bottom;
    float GetWidth() const { return right - left; }
    float GetHeight() const { return bottom - top; }
    Rect_s00599040() {}
    Rect_s00599040(const Rect_s00599040& r) : left(r.left), top(r.top), right(r.right), bottom(r.bottom) {}
};
struct ResourceKey_s00599040 { unsigned instanceID, typeID, groupID; };
struct cSpaceInventory_s00599040 {
    char pad0[0xc];
    cSPUILayout mLayout;                    // +0xc
    char pad10[0x78 - 0x0c - sizeof(cSPUILayout)];
    Rect_s00599040 mArea;                             // +0x78
    Rect_s00599040 mTitleArea;                        // +0x88
    Rect_s00599040 mDescriptionArea;                  // +0x98
    __declspec(noinline) void FUN_00599730(void* window, void* keyPtr);    // 0x00599730
    __declspec(noinline) void FUN_005997f0(int a, int b, int c, int d, int e);   // 0x005997f0
    void ShowRolloverA(int a);   // 0x00599be0
    void ShowRolloverB(int a);   // 0x00599c10
};
// ---- items of slice s00599040 end

// @ 0x00599be0
void cSpaceInventory_s00599040::ShowRolloverA(int a)
{
    FUN_005997f0(a, 0xf865c777, 0x54d95160, 0x54d95161, 0x54d95162);
}

// @ 0x00599c10
void cSpaceInventory_s00599040::ShowRolloverB(int a)
{
    FUN_005997f0(a, 0x449505af, 0xd4d959e0, 0xd4d959e1, 0xd4d959e2);
}

// ---- items of slice s00599c40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cMessageServer_s00599c40 {
    void AddListener(void* listener, uint32_t messageID);   // +0x24
};
struct AutoHandler_s00599c40 {
    AutoHandler_s00599c40() : mpServer(0), mpListener(0), mpIDs(0), mnCount(0), mnPriority(0) {}
    cMessageServer_s00599c40* mpServer;
    void* mpListener;
    const uint32_t* mpIDs;
    uint32_t mnCount;
    int mnPriority;
    void Remove()
    {
        if (mpServer) {
            cMessageServer_s00599c40* server = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mpListener, mpIDs, mnCount, mnPriority);
        }
    }
    ~AutoHandler_s00599c40() { Remove(); }
};
struct cSPUILayout_s00599c40 {
    virtual void Destroy();
    virtual int AddRef();
    virtual int Release();
    void Shutdown(bool b);   // 0x00811ad0
};
namespace EA {
template <typename T>
class AutoRefCount_s00599c40 { public:
    T* mpObject;
    AutoRefCount_s00599c40() : mpObject(0) {}
    ~AutoRefCount_s00599c40() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    AutoRefCount_s00599c40& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
}  // namespace EA
struct cSPUIAnimTarget_s0059a320 { virtual ~cSPUIAnimTarget_s0059a320(); void* mpWindow; };
struct cSPUIWindowAnimation_s0059a320 {
    virtual ~cSPUIWindowAnimation_s0059a320();
    int mType;
    cSPUIAnimTarget_s0059a320 mTarget;
    uint32_t mParams[(0x80 - 0x10) / 4];
};
struct cSPUIAnimator_s0059a320 {
    char data[0x20];
    cSPUIAnimator_s0059a320();                     // 0x007f83e0
    ~cSPUIAnimator_s0059a320();                    // 0x007f8c20
    void AddAnimation(cSPUIWindowAnimation_s0059a320* anim, void* window, int flags);
    bool HasAnimation(void* window, int flags);
    void Update();
};
class cEditorPanelBase0_s0059a320 { public: virtual void Base0Fn() = 0; ~cEditorPanelBase0_s0059a320() {} };
class IMessageListener_s0059a320 { public: virtual void Listener0() = 0; virtual bool HandleMessage(uint32_t id, void* m) = 0; IMessageListener_s0059a320() {} ~IMessageListener_s0059a320() {} };
class cEditorPanelBase2_s0059a320 { public: virtual void Base2Fn() = 0; cEditorPanelBase2_s0059a320() : mpOwner(0) {} ~cEditorPanelBase2_s0059a320() {} void* mpOwner; };
class cSPEditorStatsPanel
    : public cEditorPanelBase0_s0059a320
    , public IMessageListener_s0059a320
    , public cEditorPanelBase2_s0059a320 {
public:
    AutoHandler_s00599c40 mMessageHandler;                          // +0x10
    EA::AutoRefCount_s00599c40<cSPUILayout_s00599c40> mLayout;       // +0x24
    float mBarWidth;                                                 // +0x28
    float mBarHeight;                                                // +0x2c
    cSPUIAnimator_s0059a320 mAnimator;                               // +0x30
    float mTimeBarWidth;                                             // +0x50
    float mTimeBarHeight;                                            // +0x54
    int mComplexityLevel;                                            // +0x58
    int mCostLevel;                                                  // +0x5c
    float mValue;                                                    // +0x60
    float mMaxValue;                                                 // +0x64
    float mFillRate;                                                 // +0x68
    float mTime;                                                     // +0x6c
    float mMaxTime;                                                  // +0x70
    float mTimeFillRate;                                             // +0x74
    float mTimeExtraRate;                                            // +0x78
    bool mbReset;                                                    // +0x7c
    ~cSPEditorStatsPanel();   // 0x0059a320
    void Shutdown();   // 0x0059a3b0
};
// ---- items of slice s00599c40 end

// @ 0x0059a3b0
void cSPEditorStatsPanel::Shutdown()
{
    mMessageHandler.Remove();
    if (mLayout) {
        mLayout->Shutdown(true);
        mLayout = 0;
    }
}

// ---- items of slice s005a2600 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13eb384[];   // 0x013eb384
extern "C" char g_13eb394[];   // 0x013eb394
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char g_13f69c8[];   // 0x013f69c8
extern "C" char g_13f69b8[];   // 0x013f69b8
extern "C" char g_13f69b4[];   // 0x013f69b4
extern float const kOne;
extern float kDiv_150f2c4;     // 0x0150f2c4  pi/2 (SPEditors/_at_005a0000.cpp)
static float g_015e6c58 = -kDiv_150f2c4;   // 0x015e6c58  lowest pitch, -pi/2
static float g_015e6c30 = kDiv_150f2c4;   // 0x015e6c30  highest pitch, pi/2
extern float g_01473c70;       // 0x01473c70  10.0f  (default zoom)
extern float g_013f69a4;       // 0x013f69a4  5.0f
extern float g_013f69a8;       // 0x013f69a8  25.0f
extern float g_013eb1bc;       // 0x013eb1bc  -1.0f
extern float g_013f6964;       // 0x013f6964  57.29578f
struct cLocalInputState_s005a2600 {
    char pad[0x40];
    bool OnMouseDown(int a, float x, float y, int b);
    bool OnMouseUp(int a, float x, float y, int b);
    __forceinline void Init() { ZeroLocalInputState(this); }
    unsigned int OnMouseWheel2(float x, float y, int delta);
};
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
extern float k0_1_150f2c8;     // 0x0150f2c8  SPEditors/_at_005a0000.cpp
extern "C" const float g_014853e0;   // 0x014853e0  4.0f (SPCreatureAnim/GlobalConstants.cpp)
extern float g_13f6a28;        // 0x013f6a28  -4.0f (SPEditors/_at_005b0000.cpp)
extern "C" float kDefaultFloatValue;
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float Abs_s005a2600(float x) { return (float)fabs(x); }
void __fastcall FUN_007c4180(void* viewer, int dummy, void* out, void* src);   // 0x007c4180 thiscall, ret 8
void __fastcall FUN_007c4010(void* viewer, int dummy, unsigned* out);          // 0x007c4010 thiscall, ret 4
struct cPropertyList_s005a2600 {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual bool HasProperty(unsigned id);
    virtual void v20();
    virtual bool QueryProperty(unsigned id, void** out);
    virtual void* GetProperty(unsigned id);
};
struct cTerrainPoint {
    float x, y, z;
    cTerrainPoint() {}
    cTerrainPoint(const cTerrainPoint& p) : x(p.x), y(p.y), z(p.z) {}
    cTerrainPoint& operator=(const cTerrainPoint& p) { x = p.x; y = p.y; z = p.z; return *this; }
    cTerrainPoint(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cTerrainPoint& operator+=(const cTerrainPoint& p) { x += p.x; y += p.y; z += p.z; return *this; }
    cTerrainPoint operator*(float s) const { return cTerrainPoint(x * s, y * s, z * s); }
};
namespace EA { namespace Swarm {
struct cTransform_s005a2600 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    float mOffset[3];
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    void PreRotateX(float angle);   // 0x005a2d90
    void PreRotateY(float angle);   // 0x004099b0
    void PreTranslateBy(const cTerrainPoint& v) { PreTranslateBy(mScale, v); }
    void PreTranslateBy(const float& s, const cTerrainPoint& v)
    {
        cTerrainPoint t;
        t.x = s * v.x;
        t.y = s * v.y;
        t.z = s * v.z;
        *(cTerrainPoint*)mOffset += Rotate(t);
        mFlags |= 4;
        mModificationCount = mModificationCount + 1;
    }
    cTerrainPoint Rotate(const cTerrainPoint& v) const
    {
        cTerrainPoint r;
        r.x = (mRotation.yAxis.x * v.y + mRotation.zAxis.x * v.z) + mRotation.xAxis.x * v.x;
        r.y = (mRotation.yAxis.y * v.y + mRotation.zAxis.y * v.z) + mRotation.xAxis.y * v.x;
        r.z = (mRotation.yAxis.z * v.y + mRotation.zAxis.z * v.z) + mRotation.xAxis.z * v.x;
        return r;
    }
    void PostTranslateBy(const cTerrainPoint& v)
    {
        cTerrainPoint* tr = (cTerrainPoint*)mOffset;
        float x = tr->x + v.x;
        float y = tr->y + v.y;
        float z = tr->z + v.z;
        tr->x = x;
        tr->y = y;
        tr->z = z;
        mFlags |= 4;
        mModificationCount = mModificationCount + 1;
    }
};
}}
cTerrainPoint g_15e6a6c;   // 0x015e6a6c  fixed reference point
struct cTerrainCameraState {
    float mPitch, mYaw, mZoom, mPosX, mPosY;
};
class ITerrainInputHandler {
public:
    virtual ~ITerrainInputHandler() {}
};
class ITerrainRefCounted {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
class cTerrainRefCount {
public:
    cTerrainRefCount() : mRefCount(0) {}
    virtual ~cTerrainRefCount() {}
    int mRefCount;
};
struct cTerrainConfigRef {
    cPropertyList_s005a2600* mpObject;
    cTerrainConfigRef(cPropertyList_s005a2600* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    operator cPropertyList_s005a2600*() const { return mpObject; }
    cPropertyList_s005a2600* operator->() const { return mpObject; }
};
struct Cam : ITerrainInputHandler, ITerrainRefCounted, cTerrainRefCount {
    virtual int AddRef() = 0;
    virtual int Release();
    cTerrainConfigRef mConfig;                             // +0x10
    float mSpeedX, mSpeedY, mSpeedZoom;                    // +0x14
    float mDeltaX, mDeltaY;                                // +0x20
    float mTargetZoom;                                     // +0x28
    bool mbMoving;                                         // +0x2c
    cTerrainCameraState mCurrent;                          // +0x30
    cTerrainCameraState mTarget;                           // +0x44
    float mMinZoom, mMaxZoom;                              // +0x58
    float mMinPitch, mMaxPitch;                            // +0x60
    float mNearClip, mFarClip;                             // +0x68
    float mFieldOfView;                                    // +0x70
    cTerrainPoint mEye;                                    // +0x74
    cTerrainPoint mLookAt;                                 // +0x80
    float mScale;                                          // +0x8c
    bool mb90;                                             // +0x90
    float m94, m98;                                        // +0x94
    bool mbConfigured;                                     // +0x9c
    char pad9d[3];
    cLocalInputState_s005a2600 mInput;                     // +0xa0
    char pade0[0xe8 - 0xa0 - sizeof(cLocalInputState_s005a2600)];
    void* mViewer;                                         // +0xe8
    __declspec(noinline) void FUN_005a2b30(char flag);       // 0x005a2b30
    void ZoomBy(float factor);                              // 0x005a2200
    bool OnMouseDown(int a, float x, float y, int b);       // 0x005a2f20
    bool OnMouseWheel(float x, float y, int delta);         // 0x005a2f80
    void Command(int cmd, float x, float y);                // 0x005a2c00
    void ConfigUpdated();                                   // 0x005a2600
    void UpdateTransform(EA::Swarm::cTransform_s005a2600* t); // 0x005a3080
    Cam(cPropertyList_s005a2600* config);   // 0x005a3220
    void* ScalarDelete(unsigned flags);                     // 0x005a2ed0
    __forceinline bool GetConfigFloat(unsigned id, float& out) {
        if (!mConfig->HasProperty(id))
            return false;
        unsigned* rec = (unsigned*)mConfig->GetProperty(id);
        unsigned short t = *(unsigned short*)((char*)rec + 0x12);
        float* p;
        if (t == 0xd || t == 0x10) {
            if (*(unsigned char*)((char*)rec + 0x10) & 0x30)
                p = (float*)(size_t)(*rec);
            else
                p = (float*)(size_t)((t ? 0xffffffffu : 0u) & (unsigned)(size_t)rec);
        } else {
            p = &kDefaultFloatValue;
        }
        out = *p;
        return true;
    }
};
// ---- items of slice s005a2600 end

// @ 0x005a3220
Cam::Cam(cPropertyList_s005a2600* config)
    : mConfig(config)
{
    mSpeedX = 1.0f;
    mSpeedY = 1.0f;
    mSpeedZoom = 1.0f;
    mDeltaX = 0.0f;
    mDeltaY = 0.0f;
    mTargetZoom = 1.0f;
    mbMoving = false;
    mCurrent.mPitch = 0.0f;
    mCurrent.mYaw = 0.0f;
    mCurrent.mZoom = 10.0f;
    mCurrent.mPosX = 0.0f;
    mCurrent.mPosY = 0.0f;
    mTarget.mPitch = 0.0f;
    mTarget.mYaw = 0.0f;
    mTarget.mZoom = 0.0f;
    mTarget.mPosX = 0.0f;
    mTarget.mPosY = 0.0f;
    mMinZoom = 5.0f;
    mMaxZoom = 25.0f;
    mMinPitch = g_015e6c58;
    mMaxPitch = g_015e6c30;
    mNearClip = -1.0f;
    mFarClip = -1.0f;
    mFieldOfView = 57.29578f;
    mEye = g_15e6a6c;
    mLookAt = g_15e6a6c;
    mScale = 1.0f;
    mb90 = false;
    m94 = 0.0f;
    m98 = 0.0f;
    mbConfigured = false;
    mInput.Init();
    mViewer = 0;
    if (mConfig)
        ConfigUpdated();
}

// @ 0x005a2f20
bool Cam::OnMouseDown(int a, float x, float y, int b)
{
    ((cLocalInputState_s005a2600*)((char*)this + 0xa0))->OnMouseDown(a, x, y, b);
    if (*(char*)((char*)this + 0x90))
        FUN_005a2b30(1);
    *(float*)((char*)this + 0x20) = x;
    *(char*)((char*)this + 0x2c) = 1;
    *(float*)((char*)this + 0x24) = y;
    return true;
}

// @ 0x005a2f80
bool Cam::OnMouseWheel(float x, float y, int delta)
{
    ((cLocalInputState_s005a2600*)((char*)this + 0xa0))->OnMouseWheel2(x, y, delta);
    if (delta == 0 || *(char*)((char*)this + 0x2c) == 0)
        return false;
    float speed;
    int cmd;
    if (*(int*)(*(int*)((char*)SP::sAppProperties + 0x3c) + 0x114) == 0 ||
        !(delta == 0x11 || delta == 0x12 || delta == 9 || delta == 10 ||
          delta == 0x21 || delta == 0x22)) {
        if (delta == 0x21 || delta == 0x11) {
            speed = *(float*)((char*)this + 0x14);
            cmd = 3;
        } else {
            speed = *(float*)((char*)this + 0x1c);
            cmd = 0;
        }
    } else {
        speed = *(float*)((char*)this + 0x18);
        cmd = 1;
    }
    Command(cmd, ((x - *(float*)((char*)this + 0x20)) * speed) * 0.0025f,
            ((y - *(float*)((char*)this + 0x24)) * speed) * 0.0025f);
    *(float*)((char*)this + 0x20) = x;
    *(float*)((char*)this + 0x24) = y;
    return true;
}

// @ 0x005a2c00
void Cam::Command(int cmd, float x, float y)
{
    struct Vec2 {
        float x, y;
        Vec2(float x_, float y_) : x(x_), y(y_) {}
        __forceinline Vec2 operator*(float k) const { return Vec2(x * k, y * k); }
    };

    switch (cmd) {
    case 1: {
        *(float*)((char*)this + 0x3c) += x * 4.0f;
        *(float*)((char*)this + 0x40) += y * 4.0f;
        break;
    }
    case 2: {
        float f = (x * 4.0f + 1.0f) * *(float*)((char*)this + 0x38);
        float t = *(float*)((char*)this + 0x5c);
        *(float*)((char*)this + 0x38) = f;
        if (t < f || (t = *(float*)((char*)this + 0x58), f < t))
            *(float*)((char*)this + 0x38) = t;
        *(char*)((char*)this + 0x9c) = 1;
        break;
    }
    case 3: {
        float f = (1.0f - y * 4.0f) * *(float*)((char*)this + 0x38);
        float t = *(float*)((char*)this + 0x5c);
        *(float*)((char*)this + 0x38) = f;
        if (t < f || (t = *(float*)((char*)this + 0x58), f < t))
            *(float*)((char*)this + 0x38) = t;
        *(char*)((char*)this + 0x9c) = 1;
        break;
    }
    case 4:
        if (Abs_s005a2600(y) > Abs_s005a2600(x))
            ZoomBy(y * -4.0f);
        else
            ZoomBy(x * -4.0f);
        break;
    case 0: {
        if (*(char*)((char*)this + 0x90)) {
            FUN_005a2b30(0);
            return;
        }
        Vec2 d = Vec2(x, y) * k0_1_150f2c8;
        *(float*)((char*)this + 0x30) += d.x;
        *(float*)((char*)this + 0x34) -= d.y;
        if (*(float*)((char*)this + 0x34) < *(float*)((char*)this + 0x60))
            *(float*)((char*)this + 0x34) = *(float*)((char*)this + 0x60);
        if (*(float*)((char*)this + 0x34) > *(float*)((char*)this + 0x64))
            *(float*)((char*)this + 0x34) = *(float*)((char*)this + 0x64);
        break;
    }
    default:
        break;
    }
}

// A cSPVector3 by value, with the operators the original inlines into the row rotations.
struct RowVector3 : rw::math::fpu::Vector3Template<float, 0> {
    RowVector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    RowVector3(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; }
};
inline RowVector3 operator*(const float& s, const RowVector3& v) { return RowVector3(s * v.x, s * v.y, s * v.z); }
inline RowVector3 operator+(const RowVector3& a, const RowVector3& b) { return RowVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x005a2d90
void EA::Swarm::cTransform_s005a2600::PreRotateX(float angle)
{
    const float s = sinf(angle);
    const float c = cosf(angle);
    const RowVector3 yAxis = mRotation.yAxis;
    const RowVector3 zAxis = mRotation.zAxis;
    mRotation.yAxis = c * yAxis + s * zAxis;
    mRotation.zAxis = -s * yAxis + c * zAxis;
    mFlags |= 2;
    mModificationCount++;
}

// @ 0x005a2600
void Cam::ConfigUpdated()
{
    float f;
    *(char*)((char*)this + 0x9c) = 0;
    if (GetConfigFloat(0xc7c4f8, *(float*)((char*)this + 0x14))) {}
    if (GetConfigFloat(0xc7c4fa, *(float*)((char*)this + 0x18))) {}
    if (GetConfigFloat(0xc7c4f9, *(float*)((char*)this + 0x1c))) {}
    if (GetConfigFloat(0xc7c4fb, f)) {
        *(float*)((char*)this + 0x28) = f;
        *(float*)((char*)this + 0x38) = f;
        *(float*)((char*)this + 0x4c) = f;
    }
    if (GetConfigFloat(0xc7c4fc, f)) {
        float d = f * 0.017453292f;
        *(float*)((char*)this + 0x34) = d;
        *(float*)((char*)this + 0x48) = d;
    }
    if (GetConfigFloat(0xc7c4fd, f)) {
        float d = f * 0.017453292f;
        *(float*)((char*)this + 0x30) = d;
        *(float*)((char*)this + 0x44) = d;
    }
    if (GetConfigFloat(0x6fda2e1c, f)) {
        *(float*)((char*)this + 0x3c) = f;
        *(float*)((char*)this + 0x50) = f;
    }
    if (GetConfigFloat(0x8fda2e23, f)) {
        *(float*)((char*)this + 0x40) = f;
        *(float*)((char*)this + 0x54) = f;
    }
    if (GetConfigFloat(0xfe23b2, *(float*)((char*)this + 0x58))) {}
    if (GetConfigFloat(0xfe2437, *(float*)((char*)this + 0x5c))) {}
    if (GetConfigFloat(0xfe243b, f))
        *(float*)((char*)this + 0x60) = f * 0.017453292f;
    if (GetConfigFloat(0xfe243f, f))
        *(float*)((char*)this + 0x64) = f * 0.017453292f;

    if (mConfig != 0) {
        void* rec;
        if (((bool(__thiscall*)(void*, unsigned, void**))(*(void***)mConfig.mpObject)[0x24 / 4])(mConfig.mpObject, 0x1102b20, &rec)
            && *(unsigned short*)((char*)rec + 0x12) == 0xd)
            *(float*)((char*)this + 0x68) = *((EA::Variant*)rec)->GetFloat();
    }
    if (mConfig != 0) {
        void* rec;
        if (((bool(__thiscall*)(void*, unsigned, void**))(*(void***)mConfig.mpObject)[0x24 / 4])(mConfig.mpObject, 0x1102b2f, &rec)
            && *(unsigned short*)((char*)rec + 0x12) == 0xd)
            *(float*)((char*)this + 0x6c) = *((EA::Variant*)rec)->GetFloat();
    }
    if (GetConfigFloat(0x44c6220, f))
        *(float*)((char*)this + 0x70) = f * 57.29578f;
    else
        *(float*)((char*)this + 0x70) = 57.29578f;
}

// @ 0x005a2ed0
void* Cam::ScalarDelete(unsigned flags)
{
    *(void**)((char*)this + 0) = (void*)g_13f69c8;
    *(void**)((char*)this + 4) = (void*)g_13f69b8;
    *(void**)((char*)this + 8) = (void*)g_13f69b4;
    _ReadWriteBarrier();
    cPropertyList_s005a2600* cfg = *(cPropertyList_s005a2600**)((char*)this + 0x10);
    if (cfg)
        ((void(__thiscall*)(void*))(*(void***)cfg)[4 / 4])(cfg);
    *(void**)((char*)this + 8) = (void*)kRefCountBaseVtbl;
    *(void**)((char*)this + 4) = (void*)g_13eb394;
    *(void**)((char*)this + 0) = (void*)vtbl_cEditorResource;
    if (flags & 1)
        operator delete(this);
    return this;
}

static inline cTerrainPoint TerrainPoint(float x, float y, float z) { cTerrainPoint p; p.x = x; p.y = y; p.z = z; return p; }
static inline float ClampZoom(float v, float lo, float hi)
{
    if (v > hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}

// @ 0x005a3080
void Cam::UpdateTransform(EA::Swarm::cTransform_s005a2600* t)
{
    float scale = 0.52f / mScale;
    float zoom = mTarget.mZoom;
    if (zoom > mMaxZoom)
        zoom = mMaxZoom;
    else if (mMinZoom > zoom)
        zoom = mMinZoom;
    t->PreRotateY(-mTarget.mPitch);
    t->PreRotateX(mTarget.mYaw);
    t->PreTranslateBy(TerrainPoint(-(mTarget.mPosX * zoom * scale), -zoom, mTarget.mPosY * zoom * scale));
    t->PostTranslateBy(mEye);
}

// @ 0x005a2b30
void Cam::FUN_005a2b30(char flag)
{
    if (*(SP::cViewer**)((char*)this + 0xe8) == 0)
        return;
    cSPVector3 pt = (*(SP::cViewer**)((char*)this + 0xe8))->ProjectPoint(*(const cSPVector3*)&g_15e6a6c);
    EA::RectT<int> v = (*(SP::cViewer**)((char*)this + 0xe8))->GetViewport();
    int w = v.mRight - v.mLeft; int h = v.mBottom - v.mTop;
    float ax = (pt.x + 1.0f) * (float)w * 0.5f - *(float*)((char*)this + 0xcc);
    float ay = (1.0f - pt.y) * (float)h * 0.5f - *(float*)((char*)this + 0xd0);
    float r = (float)atan2(ax, ay);
    if (flag) {
        *(float*)((char*)this + 0x94) = r;
        *(float*)((char*)this + 0x98) = *(float*)((char*)this + 0x44);
    } else {
        *(float*)((char*)this + 0x30) = r - *(float*)((char*)this + 0x94) + *(float*)((char*)this + 0x98);
    }
}

// @ 0x005ca880
void SetGlobalProperty(int value, float scale)
{
    cAudioSystem* sys = GetSystemAT();
    if (sys) {
        sys->SetId(0x3cdd1a9);
        sys->SetInt(0x34753a7, value);
        sys->SetFloat(0x34753aa, scale);
        sys->Flush();
    }
}

// ---- items of slice s00618150 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13fc748[];   // 0x013fc748
extern "C" char g_13fc744[];   // 0x013fc744

struct string8_s00618150 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    __forceinline void RangeInit(const char* p) { ((eastl::basic_string_s0057_bfb0<char, eastl::allocator_s0057_bfb0>*)this)->RangeInitialize(p); }
};
struct IMsgBaseA_s00618150 {
    virtual void a0();
};
struct IMsgBaseB_s00618150 {
    virtual void b0();
    long mRefCount;
};
struct cMsgString8_s00618150 : IMsgBaseA_s00618150, IMsgBaseB_s00618150 {
    string8_s00618150 mString;   // +0xc
    virtual int AddRef();
    virtual int Release();
};
struct IRef2_s00618150 {
    virtual int AddRef();
    virtual int Release();
};
struct MsgSlot_s00618150 {
    IRef2_s00618150* mpObject;
    uint32_t mPad;
};
struct MsgHolder_s00618150 {
    uint32_t pad[2];
    MsgSlot_s00618150 mSlots[6];
    uint32_t mMask;
};
// ---- items of slice s00618150 end

namespace SP {
namespace Pollen {
// @ 0x00618bd0
void SetMessageString8(MsgHolder_s00618150* holder, int idx, const char* str)
{
    cMsgString8_s00618150* msg = (cMsgString8_s00618150*)operator new(sizeof(cMsgString8_s00618150), "App", 0, 0, 0, 0);
    if (msg) {
        string8_s00618150* s = &msg->mString;
        s->mpBegin = 0;
        s->mpEnd = 0;
        s->mpCapacity = 0;
        s->RangeInit(str);
        *(void**)msg = (void*)vtbl_cEditorResource;
        *((void**)msg + 1) = (void*)kRefCountBaseVtbl;
        _InterlockedExchange(&msg->mRefCount, 0);
        *(void**)msg = (void*)g_13fc748;
        *((void**)msg + 1) = (void*)g_13fc744;
    } else {
        msg = 0;
    }

    if (holder->mMask & (1u << idx)) {
        if (holder->mSlots[idx].mpObject) holder->mSlots[idx].mpObject->Release();
    }
    holder->mSlots[idx].mpObject = (IRef2_s00618150*)msg;
    if (msg) ((IRef2_s00618150*)msg)->AddRef();
    holder->mMask |= (1u << idx);
}
}  // namespace Pollen
}  // namespace SP

// ---- items of slices s0045b9a0/s0045dc00/s0045f140/s0045edf0/s0045f2a0/s0045f390 begin (lifted byte-exact)
struct C_004237d0 { int FUN_004237d0(); };
struct C_005156b0 { void FUN_005156b0(); };
struct C_00554b10 { void FUN_00554b10(); };
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }
__forceinline bool il2c_cc_e(int a, int b) { return a == b; }
#pragma pack(push, 1)
struct Fr0_0045b9a0 {
    int v_l108; int v_l104; int v_l100; int v_l96; int v_l92; int v_l88; int v_l84; int v_l80;
    int v_l76; int v_l72; int v_l68; int v_l64; int v_l60; int v_l56; int v_l52; int v_l48;
    int v_l44; int v_l40; int v_l36; int v_l32; int v_l28; int v_l24; int dead0[4];
};
struct Fr0_0045dc00 {
    int v_l132; int v_l128; int v_l124; int v_l120; int dead0[19];
    int v_l40; int v_l36; int v_l32; int v_l28; int v_l24; int v_l20; int v_l16; int dead1[1]; int v_l8;
};
struct Fr0_0045f140 {
    int dead0[2]; int v_l60; int v_l56; int v_l52; int dead1[4];
    int v_l32; int v_l28; int v_l24[5];
};
struct Fr1_0045f140 { int dead0[1]; };
struct Fr0_0045f2a0 {
    int dead0[4]; int v_l52; int v_l48; int v_l44; int v_l40; int v_l36; int v_l32;
    int v_l28; int v_l24; int v_l20; int dead1[3];
};
struct Fr0_0045f390 { int v_l8; };
#pragma pack(pop)

struct D_0045b9a0 { void FUN_0045b9a0(); };
struct D_0045f140 { void FUN_0045f140(int a4); };
struct D_0045f2a0 { void FUN_0045f2a0(int a4); };
struct D_0045f390 { int FUN_0045f390(int a4, int a8); };

// @ 0x0045b9a0
void D_0045b9a0::FUN_0045b9a0()
{
    Fr0_0045b9a0 fb;
    ((RawVec64*)((int)this + 316))->F();
    ((RawVec64*)((int)this + 296))->F();
    ((RawVec64*)((int)this + 276))->F();
    ((RawVec64*)((int)this + 256))->F();
    fb.v_l28 = (int)this + 236;
    fb.v_l24 = (int)(int)*(int*)(char*)fb.v_l28;
    for (; (unsigned int)fb.v_l24 < (unsigned int)*(int*)((char*)fb.v_l28 + 4); fb.v_l24 = fb.v_l24 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l28)->Free();
    fb.v_l36 = (int)this + 216;
    fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l36;
    for (; (unsigned int)fb.v_l32 < (unsigned int)*(int*)((char*)fb.v_l36 + 4); fb.v_l32 = fb.v_l32 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l36)->Free();
    fb.v_l44 = (int)this + 196;
    fb.v_l40 = (int)(int)*(int*)(char*)fb.v_l44;
    for (; (unsigned int)fb.v_l40 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l40 = fb.v_l40 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l44)->Free();
    fb.v_l52 = (int)this + 176;
    fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l52;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l52 + 4); fb.v_l48 = fb.v_l48 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l52)->Free();
    fb.v_l60 = (int)this + 156;
    fb.v_l56 = (int)(int)*(int*)(char*)fb.v_l60;
    for (; (unsigned int)fb.v_l56 < (unsigned int)*(int*)((char*)fb.v_l60 + 4); fb.v_l56 = fb.v_l56 + 4) {
    }
    ((mig_s00425240::ObjectVector*)fb.v_l60)->Free();
    fb.v_l68 = (int)this + 136;
    fb.v_l64 = (int)(int)*(int*)(char*)fb.v_l68;
    for (; (unsigned int)fb.v_l64 < (unsigned int)*(int*)((char*)fb.v_l68 + 4); fb.v_l64 = fb.v_l64 + 16) {
    }
    ((C_00554b10*)fb.v_l68)->FUN_00554b10();
    fb.v_l76 = (int)this + 116;
    fb.v_l72 = (int)(int)*(int*)(char*)fb.v_l76;
    for (; (unsigned int)fb.v_l72 < (unsigned int)*(int*)((char*)fb.v_l76 + 4); fb.v_l72 = fb.v_l72 + 8) {
    }
    ((RawVec8*)fb.v_l76)->dealloc();
    fb.v_l84 = (int)this + 96;
    fb.v_l80 = (int)(int)*(int*)(char*)fb.v_l84;
    for (; (unsigned int)fb.v_l80 < (unsigned int)*(int*)((char*)fb.v_l84 + 4); fb.v_l80 = fb.v_l80 + 12) {
    }
    ((C_005156b0*)fb.v_l84)->FUN_005156b0();
    fb.v_l92 = (int)this + 76;
    fb.v_l88 = (int)(int)*(int*)(char*)fb.v_l92;
    for (; (unsigned int)fb.v_l88 < (unsigned int)*(int*)((char*)fb.v_l92 + 4); fb.v_l88 = fb.v_l88 + 12) {
    }
    ((C_005156b0*)fb.v_l92)->FUN_005156b0();
    fb.v_l100 = (int)this + 56;
    fb.v_l96 = (int)(int)*(int*)(char*)fb.v_l100;
    for (; (unsigned int)fb.v_l96 < (unsigned int)*(int*)((char*)fb.v_l100 + 4); fb.v_l96 = fb.v_l96 + 8) {
    }
    ((RawVec8*)fb.v_l100)->dealloc();
    fb.v_l108 = (int)this + 36;
    fb.v_l104 = (int)(int)*(int*)(char*)fb.v_l108;
    for (; (unsigned int)fb.v_l104 < (unsigned int)*(int*)((char*)fb.v_l108 + 4); fb.v_l104 = fb.v_l104 + 12) {
    }
    ((C_005156b0*)fb.v_l108)->FUN_005156b0();
    ((TripleVector_004e19a0*)((int)this + 16))->F();
    ((C_004237d0*)(int)this)->FUN_004237d0();
    return;
}

// Declarations the functions below use (from _at_00450000.cpp).
// ---- s0045bc20 free-list unlink -------------------------------------------
struct FreeList { char pad[0xec]; int* next; void Unlink(int index); };

// @ 0x0045bc20
void FreeList::Unlink(int index)
{
    int prev = -1;
    int cur = index;
    while (cur != -1) {
        int nxt = next[cur];
        next[cur] = prev;
        prev = cur;
        cur = nxt;
    }
    return;
}

// Declarations the functions below use (from _at_00450000.cpp).
// ---- s0045bc20 influence compaction (nonmatching) -------------------------
struct Infl { int16_t j0, j1, j2, j3; };

struct Weights { float w0, w1, w2, w3; };

struct Skel {
    char pad0[0x74];
    Infl* infl[2];
    char pad1[0x0c];
    Weights* weights;
    void Compact();
};

struct SkinIndices { int16_t mBone0, mBone1, mBone2, mBone3; };
struct SkinWeights {
    float mWeight[4];
    float& operator[](int i) { return mWeight[i]; }
};
template <class T> struct SkinArray {
    T* mpBegin;
    T* mpEnd;
    int mRest[3];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct SkinData {
    char pad00[0x74];
    SkinArray<SkinIndices> mIndices;      // +0x74
    SkinArray<SkinWeights> mWeights;      // +0x88
};

// Adds up the weights of influences that name the same bone twice, and closes the gaps.
// @ 0x0045bc80
void Skel::Compact()
{
    SkinIndices* pIndices = ((SkinData*)this)->mIndices.mpBegin;
    SkinWeights* pWeights = ((SkinData*)this)->mWeights.mpBegin;
    for (uint32_t i = 0; i < ((SkinData*)this)->mIndices.size(); ++i) {
        if (pIndices[i].mBone3 == pIndices[i].mBone0) {
            pWeights[i][0] += pWeights[i][3];
            pIndices[i].mBone3 = -1;
            pWeights[i][3] = 0.0f;
        } else if (pIndices[i].mBone3 == pIndices[i].mBone1) {
            pWeights[i][1] += pWeights[i][3];
            pIndices[i].mBone3 = -1;
            pWeights[i][3] = 0.0f;
        } else if (pIndices[i].mBone3 == pIndices[i].mBone2) {
            pWeights[i][2] += pWeights[i][3];
            pIndices[i].mBone3 = -1;
            pWeights[i][3] = 0.0f;
        }
        if (pIndices[i].mBone2 == pIndices[i].mBone0) {
            pWeights[i][0] += pWeights[i][2];
            pIndices[i].mBone2 = pIndices[i].mBone3;
            pWeights[i][2] = pWeights[i][3];
            pIndices[i].mBone3 = -1;
            pWeights[i][3] = 0.0f;
        } else if (pIndices[i].mBone2 == pIndices[i].mBone1) {
            pWeights[i][1] += pWeights[i][2];
            pIndices[i].mBone2 = pIndices[i].mBone3;
            pWeights[i][2] = pWeights[i][3];
            pIndices[i].mBone3 = -1;
            pWeights[i][3] = 0.0f;
        }
        if (pIndices[i].mBone1 == pIndices[i].mBone0) {
            pWeights[i][0] += pWeights[i][1];
            pIndices[i].mBone1 = pIndices[i].mBone2;
            pWeights[i][1] = pWeights[i][2];
            pIndices[i].mBone2 = pIndices[i].mBone3;
            pWeights[i][2] = pWeights[i][3];
            pIndices[i].mBone3 = -1;
            pWeights[i][3] = 0.0f;
        }
    }
}

// Declarations the functions below use (from _at_00450000.cpp).
// ---- s0045c0f0 lifted finalize --------------------------------------------
struct D_0045d790 { int FUN_0045d790(int); };

extern "C" int __cdecl FUN_0045da80(...);

int __cdecl FUN_0045daa0(int a, int b, int c);

struct Fr0_0045c0f0 {
    int v_l260, v_l256, v_l252, v_l248, v_l244, v_l240, v_l236, v_l232, v_l228, v_l224, v_l220, v_l216;
    int v_l212[16]; int v_l148[16]; int v_l84[16];
    int v_l20, v_l16, v_l12, v_l8;
};

struct Fr1_0045c0f0 { int v_l264; };

struct S16 { int m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11, m12, m13, m14, m15; };

struct D_0045c0f0 { void FUN_0045c0f0(); };

int FUN_0045da80(int a, int b);

// @ 0x0045c0f0
void D_0045c0f0::FUN_0045c0f0()
{
    Fr0_0045c0f0 fb;
    Fr1_0045c0f0 fa;
    ((D_0045d790*)((int)this + 276))->FUN_0045d790((unsigned int)((int)this + 256));
    ((D_0045d790*)((int)this + 316))->FUN_0045d790((unsigned int)((int)this + 296));
    fb.v_l12 = 0;
    fb.v_l216 = (int)this + 276;
    fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)fb.v_l216 + 4) - (int)*(int*)(char*)fb.v_l216) >> 6);
    for (; (unsigned int)fb.v_l12 < (unsigned int)fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
        fb.v_l220 = (int)(int)((fb.v_l12 << 6) + (int)*(int*)((char*)(int)this + 276));
        fb.v_l224 = (int)(int)((fb.v_l12 << 6) + (int)*(int*)((char*)(int)this + 276));
        fb.v_l228 = (int)(int)FUN_0045da80((unsigned int)(int)&fb.v_l84, (unsigned int)fb.v_l220);
        *(S16*)fb.v_l224 = *(S16*)fb.v_l228;
        fb.v_l232 = (int)(int)((fb.v_l12 << 6) + (int)*(int*)((char*)(int)this + 316));
        fb.v_l236 = (int)(int)((fb.v_l12 << 6) + (int)*(int*)((char*)(int)this + 316));
        fb.v_l240 = (int)(int)FUN_0045da80((unsigned int)(int)&fb.v_l148, (unsigned int)fb.v_l232);
        *(S16*)fb.v_l236 = *(S16*)fb.v_l240;
    }
    fb.v_l20 = 0;
    fb.v_l244 = (int)this + 296;
    fb.v_l16 = (int)(int)((int)((int)*(int*)((char*)fb.v_l244 + 4) - (int)*(int*)(char*)fb.v_l244) >> 6);
    for (; (unsigned int)fb.v_l20 < (unsigned int)fb.v_l16; fb.v_l20 = fb.v_l20 + 1) {
        if ((int)*(int*)((char*)(int)*(int*)((char*)(int)this + 236) + fb.v_l20 * 4) >= 0) {
            fb.v_l248 = (int)(int)((int)*(int*)((char*)(int)this + 236) + (fb.v_l20 << 2));
            fb.v_l252 = (int)(int)((int)((int)*(int*)((char*)fb.v_l248) << 6) + (int)*(int*)((char*)(int)this + 316));
            fb.v_l256 = (int)(int)((fb.v_l20 << 6) + (int)*(int*)((char*)(int)this + 296));
            fb.v_l260 = (int)(int)((fb.v_l20 << 6) + (int)*(int*)((char*)(int)this + 296));
            fa.v_l264 = (int)(int)FUN_0045daa0((unsigned int)(int)&fb.v_l212, (unsigned int)fb.v_l256, (unsigned int)fb.v_l252);
            *(S16*)fb.v_l260 = *(S16*)fa.v_l264;
        }
    }
    return;
}

// Declarations the functions below use (from _at_00450000.cpp).
extern "C" void WriterFmt(int out, const char* fmt, ...);

void WriterStr(int out, const char* s);

void WriteVec3Array(int out, const char* name, const float* data, unsigned int count);

void WriteVec2Array(int out, const char* name, const float* data, unsigned int count);

void WriteNameArray(int out, const char* name, const int* data, unsigned int count);

void WriterStr(int out, const char* s);

struct DateTime_s0045c350 {
    uint32_t mData[3];
    __forceinline DateTime_s0045c350(int timeFrame) { ((EA::DateTime::DateTime*)this)->Set((EA::DateTime::TimeFrame)timeFrame); }
    int GetParameter(int which);
};

void FormatDate(char* out, DateTime_s0045c350* t);

void WriteVec3Array(int out, const char* name, const float* data, unsigned int count);

void WriteVec2Array(int out, const char* name, const float* data, unsigned int count);

void WriteNameArray(int out, const char* name, const int* data, unsigned int count);

// ---- s0045c350 top-level writer -------------------------------------------
void WriteInvBindPose(int out, const char* name, const void* mats, unsigned int count);


void WriteJointNodes(int out, const void* names, const void* parents, const void* xforms, unsigned int count);

template <typename T>
struct ExportVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T* data() { return mpBegin; }
    T& operator[](unsigned int i) { return mpBegin[i]; }
};

struct ExportString16 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    const wchar_t* c_str() const { return mpBegin; }
};

struct ExportVec2 { float x, y; };

struct ExportVec3 { float x, y, z; };

struct ExportVec4 { float x, y, z, w; };

struct ExportMatrix4 { float m[16]; };

struct ExportBoneIndices { int16_t j[4]; };

struct cColladaExporter {
    ExportString16 mName;
    ExportVector<ExportVec3> mPositions;
    ExportVector<ExportVec3> mNormals;
    ExportVector<ExportVec2> mTexCoords;
    ExportVector<ExportVec3> mTangents;
    ExportVector<ExportVec3> mBitangents;
    ExportVector<ExportBoneIndices> mBoneIndices;
    ExportVector<ExportVec4> mBoneWeights;
    ExportVector<int> mPosIndices;
    ExportVector<int> mNormalIndices;
    ExportVector<int> mTexIndices;
    ExportVector<const char*> mJointNames;
    ExportVector<int> mJointParents;
    ExportVector<int> mUnused100;
    ExportVector<ExportMatrix4> mInvBindPoses;
    ExportVector<ExportMatrix4> mJointXforms;
    bool Write(int out);
};

void WriteInvBindPose(int out, const char* name, const void* mats, unsigned int count);

// @ 0x0045c350
bool cColladaExporter::Write(int out)
{
    DateTime_s0045c350 v_n25(1);
    char v_other[64];
    unsigned int v_p36;
    unsigned int v_n3;
    unsigned int v_k;
    FormatDate(v_other, &v_n25);
    WriterFmt(out, "<?xml version=\"1.0\" encoding=\"utf-8\"?>\n<COLLADA xmlns=\"http://www.collada.org/2005/11/COLLADASchema\" version=\"1.4.1\">\n\n<asset>\n  <created>%s</created>\n  <modified>%s</modified>\n  <up_axis>Z_UP</up_axis>\n</asset>\n\n",
              v_other, v_other);
    WriterFmt(out, "<library_images>\n  <image id=\"diffuse-image\" name=\"diffuse\">\n    <init_from>./%ls__diffuse.tga</init_from>\n  </image>\n  <image id=\"normal-image\" name=\"normal\">\n    <init_from>./%ls__normal.tga</init_from>\n  </image>\n  <image id=\"specular-image\" name=\"specular\">\n    <init_from>./%ls__specular.tga</init_from>\n  </image>\n</library_images>\n\n",
              mName.c_str(), mName.c_str(), mName.c_str());
    WriterFmt(out, "<library_materials>\n  <material id=\"Asset_Material\">\n    <instance_effect url=\"#Asset-fx\"/>\n  </material>\n</library_materials>\n\n");
    WriterFmt(out,
        "<library_effects>\n  <effect id=\"Asset-fx\">\n    <profile_COMMON>\n"
        "      <newparam sid=\"diffuse-surface\">\n        <surface type=\"2D\">\n          <init_from>diffuse-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n"
        "      <newparam sid=\"diffuse-sampler\">\n        <sampler2D>\n          <source>diffuse-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n"
        "      <newparam sid=\"normal-surface\">\n        <surface type=\"2D\">\n          <init_from>normal-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n"
        "      <newparam sid=\"normal-sampler\">\n        <sampler2D>\n          <source>normal-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n"
        "      <newparam sid=\"specular-surface\">\n        <surface type=\"2D\">\n          <init_from>specular-image</init_from>\n          <format>A8</format>\n        </surface>\n      </newparam>\n"
        "      <newparam sid=\"specular-sampler\">\n        <sampler2D>\n          <source>specular-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n"
        "      <technique sid=\"common\">\n        <phong>\n"
        "          <emission><color>0 0 0 1</color></emission>\n"
        "          <ambient><color>0 0 0 1</color></ambient>\n"
        "          <diffuse><texture texture=\"diffuse-sampler\" texcoord=\"TEX0\"/></diffuse>\n"
        "          <specular><texture texture=\"specular-sampler\" texcoord=\"TEX0\"/></specular>\n"
        "          <shininess><float>80</float></shininess>\n"
        "          <reflective><color>0 0 0 1</color></reflective>\n"
        "          <reflectivity><float>0</float></reflectivity>\n"
        "          <transparent><color>0 0 0 1</color></transparent>\n"
        "          <transparency><float>1</float></transparency>\n"
        "          <index_of_refraction><float>0</float></index_of_refraction>\n"
        "        </phong>\n        <extra>\n          <technique profile=\"FCOLLADA\">\n            <bump>\n"
        "              <texture texture=\"normal-sampler\" texcoord=\"TEX0\">\n                <extra>\n                  <technique profile=\"MAYA\">\n"
        "                    <wrapU>1</wrapU>\n                    <wrapV>1</wrapV>\n"
        "                    <mirrorU>0</mirrorU>\n                    <mirrorV>0</mirrorV>\n"
        "                    <coverageU>1</coverageU>\n                    <coverageV>1</coverageV>\n"
        "                    <translateFrameU>0</translateFrameU>\n                    <translateFrameV>0</translateFrameV>\n"
        "                    <rotateFrame>0</rotateFrame>\n                    <stagger>0</stagger>\n                    <fast>0</fast>\n"
        "                    <repeatU>1</repeatU>\n                    <repeatV>1</repeatV>\n"
        "                    <offsetU>0</offsetU>\n                    <offsetV>0</offsetV>\n"
        "                    <rotateUV>0</rotateUV>\n                    <noiseU>0</noiseU>\n                    <noiseV>0</noiseV>\n"
        "                    <blend_mode>NONE</blend_mode>\n                  </technique>\n"
        "                  <technique profile=\"MAX3D\">\n                    <amount>0.1</amount>\n                    <bumpInterp>1</bumpInterp>\n                  </technique>\n"
        "                </extra>\n              </texture>\n            </bump>\n          </technique>\n        </extra>\n      </technique>\n"
        "    </profile_COMMON>\n  </effect>\n</library_effects>\n\n");
    WriterFmt(out, "<library_geometries>\n  <geometry id=\"mesh\" name=\"mesh\">\n    <mesh>\n", v_other, v_other);
    WriteVec3Array(out, "position", (const float*)mPositions.data(), mPositions.size());
    WriteVec3Array(out, "normal", (const float*)mNormals.data(), mNormals.size());
    WriteVec2Array(out, "texcoord", (const float*)mTexCoords.data(), mTexCoords.size());
    WriteVec3Array(out, "tangent", (const float*)mTangents.data(), mTangents.size());
    WriteVec3Array(out, "bitangent", (const float*)mBitangents.data(), mBitangents.size());
    WriterFmt(out, "      <vertices id=\"verts\">\n        <input semantic=\"POSITION\" source=\"#position\"/>\n      </vertices>\n      <triangles material=\"Asset_Body\" count=\"%d\">\n",
              mPosIndices.size() / 3);
    WriterStr(out,
        "        <input semantic=\"VERTEX\" source=\"#verts\" offset=\"0\"/>\n"
        "        <input semantic=\"NORMAL\" source=\"#normal\" offset=\"1\"/>\n"
        "        <input semantic=\"TEXCOORD\" source=\"#texcoord\" offset=\"2\"/>\n"
        "        <input semantic=\"TEXTANGENT\" source=\"#tangent\" offset=\"2\"/>\n"
        "        <input semantic=\"TEXBINORMAL\" source=\"#bitangent\" offset=\"2\"/>\n");
    WriterFmt(out, "        <p>\n          ");
    for (v_p36 = 0; v_p36 + 2 < mPosIndices.size(); v_p36 += 3) {
        WriterFmt(out, "%d %d %d %d %d %d %d %d %d ",
                  mPosIndices[v_p36], mNormalIndices[v_p36], mTexIndices[v_p36],
                  mPosIndices[v_p36 + 1], mNormalIndices[v_p36 + 1], mTexIndices[v_p36 + 1],
                  mPosIndices[v_p36 + 2], mNormalIndices[v_p36 + 2], mTexIndices[v_p36 + 2]);
    }
    WriterStr(out, "\n        </p>\n      </triangles>\n    </mesh>\n  </geometry>\n</library_geometries>\n\n<library_controllers>\n  <controller id=\"skin\" name=\"skin\">\n    <skin source=\"#mesh\">\n");
    WriteNameArray(out, "jointnames", (const int*)mJointNames.data(), mInvBindPoses.size());
    WriteInvBindPose(out, "invbindpose", mInvBindPoses.data(), mInvBindPoses.size());
    WriteFloatArray(out, "weights", (const float *)mBoneWeights.data(), mBoneWeights.size() * 4);
    WriterStr(out, "      <joints>\n        <input semantic=\"JOINT\" source=\"#jointnames\"/>\n        <input semantic=\"INV_BIND_MATRIX\" source=\"#invbindpose\"/>\n      </joints>\n");
    WriterFmt(out, "      <vertex_weights count=\"%d\">\n", mPositions.size());
    WriterStr(out, "        <input semantic=\"JOINT\" source=\"#jointnames\" offset=\"0\"/>\n        <input semantic=\"WEIGHT\" source=\"#weights\" offset=\"1\"/>\n        <vcount>\n          ");
    for (v_n3 = 0; v_n3 < mBoneIndices.size(); v_n3++) {
        if (mBoneIndices[v_n3].j[0] == -1)
            WriterStr(out, "0 ");
        else if (mBoneIndices[v_n3].j[1] == -1)
            WriterStr(out, "1 ");
        else if (mBoneIndices[v_n3].j[2] == -1)
            WriterStr(out, "2 ");
        else if (mBoneIndices[v_n3].j[3] == -1)
            WriterStr(out, "3 ");
        else
            WriterStr(out, "4 ");
    }
    WriterStr(out, "\n        </vcount>\n        <v>\n          ");
    for (v_k = 0; v_k < mBoneIndices.size(); v_k++) {
        if (mBoneIndices[v_k].j[0] == -1)
            WriterStr(out, " ");
        else if (mBoneIndices[v_k].j[1] == -1)
            WriterFmt(out, "%d %d ", mBoneIndices[v_k].j[0], v_k * 4);
        else if (mBoneIndices[v_k].j[2] == -1)
            WriterFmt(out, "%d %d %d %d ", mBoneIndices[v_k].j[0], v_k * 4, mBoneIndices[v_k].j[1], v_k * 4 + 1);
        else if (mBoneIndices[v_k].j[3] == -1)
            WriterFmt(out, "%d %d %d %d %d %d ", mBoneIndices[v_k].j[0], v_k * 4, mBoneIndices[v_k].j[1], v_k * 4 + 1,
                      mBoneIndices[v_k].j[2], v_k * 4 + 2);
        else
            WriterFmt(out, "%d %d %d %d %d %d %d %d ", mBoneIndices[v_k].j[0], v_k * 4, mBoneIndices[v_k].j[1], v_k * 4 + 1,
                      mBoneIndices[v_k].j[2], v_k * 4 + 2, mBoneIndices[v_k].j[3], v_k * 4 + 3);
    }
    WriterStr(out, "\n        </v>\n      </vertex_weights>\n    </skin>\n  </controller>\n</library_controllers>\n\n<library_visual_scenes>\n  <visual_scene id=\"scene\">\n    <node id=\"sroot\" type=\"JOINT\">\n");
    WriteJointNodes(out, mJointNames.data(), mJointParents.data(), mJointXforms.data(), mJointParents.size());
    WriterStr(out,
        "    </node>\n    <node>\n      <instance_controller url=\"#skin\">\n        <skeleton>#sroot</skeleton>\n"
        "        <bind_material>\n          <technique_common>\n"
        "            <instance_material symbol=\"Asset_Body\" target=\"#Asset_Material\">\n"
        "              <bind_vertex_input semantic=\"TEX0\" input_semantic=\"TEXCOORD\" input_set=\"0\"/>\n"
        "            </instance_material>\n          </technique_common>\n        </bind_material>\n"
        "      </instance_controller>\n    </node>\n  </visual_scene>\n</library_visual_scenes>\n\n"
        "<scene>\n  <instance_visual_scene url=\"#scene\"/>\n</scene>\n\n</COLLADA>\n");
    return true;
}

// Declarations the functions below use (from _at_00450000.cpp).
// ---- s0045cd90 lifted formatted writer -----------------------------------
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual int s14(int, int);
};

struct D_0045d6f0 { int FUN_0045d6f0(); };

struct C_0045da50 { void FUN_0045da50(unsigned int, unsigned int); };

// @ 0x0045cd90
extern "C" bool __cdecl FUN_0045cd90(int a4, int a8, int a12)
{
    int v_l8;
    int dead_5_b[15]; int dead_4[15]; int dead_3_46[15]; int dead_2_10[15];
    int dead_1_33[15]; int dead_0[15]; int dead_6[15]; int dead_8_39[15];
    int dead_7[15]; int dead_10_j[15]; int dead_9[15];
    int v_l800_18;
    int dead_13_b[2]; int dead_12_h[15]; int dead_11[15];
    int v_l804;
    int dead_18_i[3];
    int v_l828_c; int v_l824_11;
    int dead_17[3];
    char dead_16_d; char dead_15_i; char dead_14;
    unsigned char v_l805;
    ((D_0045d6f0*)(int)&v_l804)->FUN_0045d6f0();
    v_l8 = (int)&a12;
    ((C_0045da50*)(int)&v_l804)->FUN_0045da50((unsigned int)a8, (unsigned int)v_l8);
    v_l8 = 0;
    v_l824_11 = v_l800_18 - v_l804;
    v_l828_c = v_l804;
    v_l805 = (unsigned char)(unsigned char)((il2c_vc0*)a4)->s14(v_l828_c, v_l824_11);
    ((Elem24*)(int)&v_l804)->ReleaseHeap();
    return *(bool*)&v_l805;
}

// Declarations the functions below use (from _at_00450000.cpp).

// @ 0x0045ce20
void FormatDate(char* out, DateTime_s0045c350* t)
{
    Sprintf8(out, "%04d-%02d-%02dT%02d:%02d:%02dZ",
             t->GetParameter(1), t->GetParameter(2), t->GetParameter(6),
             t->GetParameter(8), t->GetParameter(9), t->GetParameter(10));
    return;
}

// Declarations the functions below use (from _at_00450000.cpp).
struct Vec3Elem { float v[3]; inline const float& operator[](int i) const { return v[i]; } };

// @ 0x0045ce80
void WriteVec3Array(int out, const char* name, const float* data, unsigned int count)
{
    WriterFmt(out, "      <source id=\"%s\">\n        <float_array id=\"%s-array\" count=\"%d\">\n          ",
              name, name, count * 3);
    for (unsigned int i = 0; i < count; i = i + 1) {
        WriterFmt(out, "%f %f %f ", ((const Vec3Elem*)data)[i][0], ((const Vec3Elem*)data)[i][1], ((const Vec3Elem*)data)[i][2]);
    }
    WriterFmt(out,
        "\n        </float_array>\n        <technique_common>\n          <accessor source=\"#%s-array\" count=\"%d\" stride=\"3\">\n            <param name=\"X\" type=\"float\"/>\n            <param name=\"Y\" type=\"float\"/>\n            <param name=\"Z\" type=\"float\"/>\n          </accessor>\n        </technique_common>\n      </source>\n",
        name, count);
    return;
}

// Declarations the functions below use (from _at_00450000.cpp).
struct Vec2Elem { float v[2]; inline const float& operator[](int i) const { return v[i]; } };

// @ 0x0045cf40
void WriteVec2Array(int out, const char* name, const float* data, unsigned int count)
{
    WriterFmt(out, "      <source id=\"%s\">\n        <float_array id=\"%s-array\" count=\"%d\">\n          ",
              name, name, count << 1);
    for (unsigned int i = 0; i < count; i = i + 1) {
        WriterFmt(out, "%f %f ", ((const Vec2Elem*)data)[i][0], ((const Vec2Elem*)data)[i][1]);
    }
    WriterFmt(out,
        "\n        </float_array>\n        <technique_common>\n          <accessor source=\"#%s-array\" count=\"%d\" stride=\"2\">\n            <param name=\"S\" type=\"float\"/>\n            <param name=\"T\" type=\"float\"/>\n          </accessor>\n        </technique_common>\n      </source>\n",
        name, count);
    return;
}

// Row-major 4x4 transform the Collada writers print column by column.
struct MatrixRow_s0045d2c0 { float v[4]; inline float& operator[](int i) { return v[i]; } };
struct Matrix44_s0045d2c0 {
    MatrixRow_s0045d2c0 mRows[4];
    Matrix44_s0045d2c0();                                 // 0x00402ab0
    inline MatrixRow_s0045d2c0& operator[](int i) { return mRows[i]; }
};
// Empty, but retail calls it: the linker merged it with every other `return this`.
__declspec(noinline) Matrix44_s0045d2c0::Matrix44_s0045d2c0() {}

// @ 0x0045d060
void WriteInvBindPose(int out, const char* name, const void* mats, unsigned int count)
{
    Matrix44_s0045d2c0 mat;
    WriterFmt(out,
        "    <source id=\"%s\">\n      <float_array id=\"%s-array\" count=\"%d\">\n        ",
        name, name, count * 16);
    for (unsigned int i = 0; i < count; i = i + 1) {
        mat = ((const Matrix44_s0045d2c0*)mats)[i];
        WriterFmt(out, "%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f ",
                  mat[0][0], mat[1][0], mat[2][0], mat[3][0],
                  mat[0][1], mat[1][1], mat[2][1], mat[3][1],
                  mat[0][2], mat[1][2], mat[2][2], mat[3][2],
                  mat[0][3], mat[1][3], mat[2][3], mat[3][3]);
    }
    WriterFmt(out,
        "\n      </float_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"16\">\n          <param name=\"TRANSFORM\" type=\"float4x4\"/>\n        </accessor>\n      </technique_common>\n    </source>\n",
        name, count);
    return;
}

// Declarations the functions below use (from _at_00450000.cpp).
void VecWriterLines(int out, int n);

// @ 0x0045d3e0
void WriteNode(int out, char** names, int* parents, Matrix44_s0045d2c0* mats,
               unsigned int count, int parentIdx, int depth)
{
    Matrix44_s0045d2c0 mat;
    for (unsigned int i = 0; i < count; i = i + 1) {
        if (parents[i] == parentIdx) {
            mat = mats[i];
            VecWriterLines(out, depth);
            WriterFmt(out, "<node name=\"%s%d\" sid=\"%s%d\" id=\"%s%d\" type=\"JOINT\">\n",
                      names[i], i, names[i], i, names[i], i);
            VecWriterLines(out, depth);
            WriterFmt(out, "  <matrix>%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f</matrix>\n",
                      mat[0][0], mat[1][0], mat[2][0], mat[3][0],
                      mat[0][1], mat[1][1], mat[2][1], mat[3][1],
                      mat[0][2], mat[1][2], mat[2][2], mat[3][2],
                      mat[0][3], mat[1][3], mat[2][3], mat[3][3]);
            WriteNode(out, names, parents, mats, count, (int)i, depth + 1);
            VecWriterLines(out, depth);
            WriterStr(out, "</node>\n");
        }
    }
    return;
}

// Declarations the functions below use (from _at_0045daa0.cpp).

// @ 0x0045daa0
int __cdecl FUN_0045daa0(int a, int b, int c)
{
    ((void (__cdecl*)(int, int, int))&BuildMatrix)(a, b, c);
    return a;
}

// @ 0x0045dc00
extern "C" int __cdecl FUN_0045dc00(int a4, int a8, int a12)
{
    Fr0_0045dc00 fb;
    fb.v_l16 = a12;
    fb.v_l20 = a8;
    fb.v_l24 = a4;
    fb.v_l128 = fb.v_l16;
    fb.v_l124 = fb.v_l20;
    fb.v_l120 = fb.v_l24;
    fb.v_l28 = fb.v_l128;
    for (; (int)(unsigned char)il2c_cc_ne(fb.v_l120, fb.v_l124) != 0; fb.v_l120 = fb.v_l120 + 64, fb.v_l28 = fb.v_l28 + 64) {
        fb.v_l36 = fb.v_l28;
        fb.v_l32 = fb.v_l36;
        if (fb.v_l32 != 0) {
            fb.v_l40 = fb.v_l120;
            ((rw::math::fpu::Matrix44Template_s0045_df90<float, 0>*)fb.v_l32)->rw::math::fpu::Matrix44Template_s0045_df90<float, 0>::Matrix44Template_s0045_df90(*(const rw::math::fpu::Matrix44Template_s0045_df90<float, 0>*)fb.v_l40);
            fb.v_l132 = fb.v_l32;
        } else {
            fb.v_l132 = 0;
        }
    }
    fb.v_l8 = fb.v_l28;
    return fb.v_l8;
}

// @ 0x0045f140
void D_0045f140::FUN_0045f140(int a4)
{
    Fr0_0045f140 fb;
    Fr1_0045f140 fa;
    if (a4 == -1 || (unsigned int)a4 <= (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this)) {
        if ((unsigned int)a4 < (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this)) {
            ((DStr_s0045_df90*)(int)this)->resize((unsigned int)a4);
        }
        ((BasicString*)(int)&fb.v_l24)->BasicString::BasicString(*(const BasicString*)(int)this);
        ((D_0045f2a0*)(int)this)->FUN_0045f2a0((int)&fb.v_l24);
        ((Elem24*)(int)&fb.v_l24)->ReleaseHeap();
    } else {
        fb.v_l52 = (int)(int)::operator new[]((unsigned int)((unsigned int)a4), (const char*)((unsigned int)(int)kEditorAllocName), (int)((unsigned int)0), (unsigned int)((unsigned int)0), (const char*)((unsigned int)(int)kEastlAllocFile), (int)((unsigned int)209));
        fb.v_l32 = fb.v_l52;
        fb.v_l28 = fb.v_l32;
        fb.v_l60 = (int)(int)*(int*)((char*)(int)this + 4);
        fb.v_l56 = (int)(int)*(int*)(char*)(int)this;
        ((void (__cdecl *)(...))&memcpy)((unsigned int)fb.v_l32, (unsigned int)fb.v_l56, (unsigned int)(fb.v_l60 - fb.v_l56));
        fb.v_l28 = fb.v_l60 - fb.v_l56 + fb.v_l32;
        *(unsigned char*)(char*)fb.v_l28 = (unsigned char)0;
        ((Elem24*)(int)this)->ReleaseHeap();
        *(int*)(char*)(int)this = fb.v_l32;
        *(int*)((char*)(int)this + 4) = fb.v_l28;
        *(int*)((char*)(int)this + 8) = fb.v_l32 + a4;
    }
    return;
}

// ---- items of slice s0045edf0 (byte-exact StrBuf copy ctor) begin
extern "C" void* EaAlloc(unsigned int n, const char* tag, int a, int b, const char* file, int line);   // 0xf473a0
// @ 0x0045f240
BasicString::BasicString(const BasicString& other)
{
    begin = 0;
    end = 0;
    cap = 0;
    mAllocator = other.mAllocator;
    ((MapStr*)this)->RangeInitialize(other.begin, other.end);
}
// @ 0x0045f080
char* BasicString::erase(char* first, char* last)
{
    if (first != last) {
        memmove(first, last, (unsigned int)((end - last) + 1));
        char* newEnd = end - (last - first);
        end = newEnd;
    }
    return first;
}
// ---- items of slice s0045edf0 end

// @ 0x0045f2a0
void D_0045f2a0::FUN_0045f2a0(int a4)
{
    Fr0_0045f2a0 fb;
    if ((int)(unsigned char)il2c_cc_e((int)this + 12, a4 + 12) != 0) {
        fb.v_l28 = (int)(int)*(int*)(char*)(int)this;
        *(int*)(char*)(int)this = (int)(int)*(int*)(char*)a4;
        *(int*)(char*)a4 = fb.v_l28;
        fb.v_l40 = a4 + 4;
        fb.v_l36 = (int)this + 4;
        fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l36;
        *(int*)(char*)fb.v_l36 = (int)(int)*(int*)(char*)fb.v_l40;
        *(int*)(char*)fb.v_l40 = fb.v_l32;
        fb.v_l52 = a4 + 8;
        fb.v_l48 = (int)this + 8;
        fb.v_l44 = (int)(int)*(int*)(char*)fb.v_l48;
        *(int*)(char*)fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l52;
        *(int*)(char*)fb.v_l52 = fb.v_l44;
    } else {
        ((BasicString*)(int)&fb.v_l24)->BasicString::BasicString(*(const BasicString*)(int)this);
        if (a4 != (int)this) {
            ((D_0045f390*)(int)this)->FUN_0045f390((int)(int)*(int*)(char*)a4, (int)(int)*(int*)((char*)a4 + 4));
        }
        if ((int)&fb.v_l24 != a4) {
            ((D_0045f390*)a4)->FUN_0045f390((int)fb.v_l24, (int)fb.v_l20);
        }
        ((Elem24*)(int)&fb.v_l24)->ReleaseHeap();
    }
    return;
}

// @ 0x0045f390
int D_0045f390::FUN_0045f390(int a4, int a8)
{
    Fr0_0045f390 fb;
    fb.v_l8 = a8 - a4;
    if ((unsigned int)fb.v_l8 <= (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this)) {
        ((void (__cdecl *)(...))&memcpy)((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)fb.v_l8);
        ((BasicString*)(int)this)->erase((char*)(int)((int)*(int*)(char*)(int)this + fb.v_l8), (char*)(int)*(int*)((char*)(int)this + 4));
    } else {
        ((void (__cdecl *)(...))&memcpy)((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this));
        ((VecD*)(int)this)->FUN_0045f430((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) + a4), (int)a8);
    }
    return (int)this;
}
// ---- items of slices s0045b9a0/s0045dc00/s0045f140/s0045edf0/s0045f2a0/s0045f390 end

// ---- items of slice s00599040 begin (byte-exact 00599730; complete layout refresh 005997f0)
struct InventoryImage_s00599040 {
    virtual void AddRef();
    virtual void Release();
};
struct InventoryImageRef_s00599040 {
    InventoryImage_s00599040* image;
    InventoryImageRef_s00599040(InventoryImage_s00599040* value) : image(value) {
        if (image) image->AddRef();
    }
    ~InventoryImageRef_s00599040() { if (image) image->Release(); }
    InventoryImage_s00599040** Out() {
        if (image) {
            InventoryImage_s00599040* old = image;
            image = 0;
            old->Release();
        }
        return &image;
    }
};
extern "C" bool __cdecl CreateImageFromResource2(int a4, int a8, int a12, int a16, int a20);

struct IWindow_s00599040;
struct IWindowComponent_s00599040 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual IWindow_s00599040* GetWindow();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void GetTextBounds(Rect_s00599040* bounds, int line, int flags);
};
struct IWindow_s00599040 {
    virtual void* GetComponent(unsigned id);
    virtual void SetArea(const Rect_s00599040* area);
    virtual void SetFlag(int flag, bool value);
    virtual void SetCaption(const wchar_t* text);
};
struct cString_s00599040 {
    uint32_t data[5];
    cString_s00599040();
    ~cString_s00599040();
    const wchar_t* c_str() const;
};
struct Property_s00599040 {
    char pad0[0x12];
    short mType;
    float* GetFloat();
    unsigned* GetUInt();
};
struct cPropertyManager_s00599040 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(unsigned instanceID, unsigned groupID,
                                 EA::AutoRefCount_s00599c40<SP::cPropertyList>& out);   // +0x2c
};
struct cString_s00599c40;

// @ 0x00599730
void cSpaceInventory_s00599040::FUN_00599730(void* window, void* keyPtr)
{
    ResourceKey_s00599040* key = (ResourceKey_s00599040*)keyPtr;
    InventoryImageRef_s00599040 image((InventoryImage_s00599040*)GetImageFromLayout_008061c0(&mLayout, key->instanceID));
    if (!image.image) {
        const Rect_s00599040* area = (const Rect_s00599040*)((void*(__thiscall*)(void*))(*(void***)window)[0x34 / 4])(window);
        int height = SseRoundToInt(area->bottom - area->top);
        int width = SseRoundToInt(area->right - area->left);
        CreateImageFromResource2((int)key, (int)((void**)image.Out()), 0, (int)width, (int)height);
    }
    SetWindowDrawableImage((UIWindowInterface *)window, image.image, 0);
}

// @ 0x005997f0
void cSpaceInventory_s00599040::FUN_005997f0(int a, int b, int c, int d, int e)
{
    void* root = mLayout.FindWindowByID(0, 1);
    Rect_s00599040 area = mArea;
    float height = mDescriptionArea.bottom - mDescriptionArea.top;
    EA::AutoRefCount_s00599c40<SP::cPropertyList> props;
    if (root)
        ((void(__thiscall*)(void*, const Rect_s00599040*))(*(void***)root)[0x6c / 4])(root, &mArea);

    void* descWindow = mLayout.FindWindowByID(0x331cc0f, 1);
    void* iconBackground = mLayout.FindWindowByID(0x4d982f8, 1);
    if (descWindow && iconBackground) {
        Rect_s00599040 descArea = *((const Rect_s00599040*)((void*(__thiscall*)(void*))(*(void***)descWindow)[0x38 / 4])(descWindow));
        descArea.top = ((const Rect_s00599040*)((void*(__thiscall*)(void*))(*(void***)iconBackground)[0x38 / 4])(iconBackground))->bottom;
        ((void(__thiscall*)(void*, const Rect_s00599040*))(*(void***)descWindow)[0x6c / 4])(descWindow, &descArea);
        height = descArea.bottom - descArea.top;
    }

    if (((cPropertyManager_s00599040*)SP::PropertyManager())->GetPropertyList(a, b, props = 0)) {
        void* window;
        if ((window = mLayout.FindWindowByID(0x6133600, 1)) != 0)
            ((void(__thiscall*)(void*, int, int))(*(void***)window)[0x7c / 4])(window, 1, 0);
        if ((window = mLayout.FindWindowByID(0x6133601, 1)) != 0)
            ((void(__thiscall*)(void*, int, int))(*(void***)window)[0x7c / 4])(window, 1, 0);
        if ((window = mLayout.FindWindowByID(0x6133602, 1)) != 0)
            ((void(__thiscall*)(void*, int, int))(*(void***)window)[0x7c / 4])(window, 1, 0);
        if ((window = mLayout.FindWindowByID(0x6133603, 1)) != 0)
            ((void(__thiscall*)(void*, int, int))(*(void***)window)[0x7c / 4])(window, 1, 0);
        if ((window = mLayout.FindWindowByID(0x4d97710, 1)) != 0)
            ((void(__thiscall*)(void*, int, int))(*(void***)window)[0x7c / 4])(window, 1, 0);

        void* titleWindow = mLayout.FindWindowByID(0x331cc0e, 1);
        if (titleWindow) {
            cString_s00599040 title;
            ((bool (*)(SP::cPropertyList* list, unsigned id, cString_s00599040& out))&SP::GetPropertyAsText)(props, c, title);
            ((void(__thiscall*)(void*, const wchar_t*))(*(void***)titleWindow)[0x80 / 4])(titleWindow, title.c_str());
            Rect_s00599040 bounds;
            IWindowComponent_s00599040* component =
                (IWindowComponent_s00599040*)((void*(__thiscall*)(void*, unsigned))(*(void***)titleWindow)[0x0c / 4])(titleWindow, 0xf15f4bd);
            component->GetTextBounds(&bounds, 0, 0);
            float textWidth = bounds.right - bounds.left;
            float titleWidth = mTitleArea.right - mTitleArea.left;
            if (textWidth > titleWidth)
                area.right += textWidth - titleWidth;
        }

        if (root)
            ((void(__thiscall*)(void*, const Rect_s00599040*))(*(void***)root)[0x6c / 4])(root, &area);

        void* iconWindow = mLayout.FindWindowByID(0x677f65f, 1);
        if (iconWindow) {
            ResourceKey_s00599040 key;
            key.instanceID = 0;
            key.typeID = 0;
            key.groupID = 0;
            SP::GetPropertyAsKey(props, e, (EA::ResourceMan::Key*)&key);
            if (key.instanceID)
                FUN_00599730(iconWindow, &key);
        }

        if (descWindow) {
            cString_s00599040 description;
            ((bool (*)(SP::cPropertyList* list, unsigned id, cString_s00599040& out))&SP::GetPropertyAsText)(props, d, description);
            ((void(__thiscall*)(void*, const wchar_t*))(*(void***)descWindow)[0x80 / 4])(descWindow, description.c_str());
            Rect_s00599040 bounds;
            IWindowComponent_s00599040* component =
                (IWindowComponent_s00599040*)((void*(__thiscall*)(void*, unsigned))(*(void***)descWindow)[0x0c / 4])(descWindow, 0xf15f4bd);
            component->GetTextBounds(&bounds, 1, 0);
            area.bottom += (bounds.bottom - bounds.top) - height;
        }
    }

    if (root)
        ((void(__thiscall*)(void*, const Rect_s00599040*))(*(void***)root)[0x6c / 4])(root, &area);
}
// ---- items of slice s00599040 end

// ---- items of slice s00599c40 begin (byte-exact dtor 0059a320; SetupTooltip 00599c40)
// @ 0x0059a320
cSPEditorStatsPanel::~cSPEditorStatsPanel()
{
}

void operator delete(void* p);                                                                                    // 0x00f47380
// 0x00579a90 (byte-exact in SPEditors/SPAppModeEditorBase.cpp). The string library's body is visible here as it was to the
// original, so the compiler knows the call does not keep the string's address.
inline void cWString::RangeInitialize(const wchar_t* s)
{
    const wchar_t* pEnd = s;
    while (*pEnd)
        ++pEnd;
    const unsigned n = (unsigned)(pEnd - s);
    ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
    memcpy(mpBegin, s, n * sizeof(wchar_t));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
}
namespace eastl {
struct allocator_s00599c40 {};
struct wstring_s00599c40 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    allocator_s00599c40 mAllocator;
    void RangeInitialize(const wchar_t* p) { ((cWString*)this)->RangeInitialize(p); }
    wstring_s00599c40(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~wstring_s00599c40()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete(mpBegin);
    }
    wstring_s00599c40& operator+=(const wchar_t* p)
    {
        const wchar_t* q = p;
        while (*q) ++q;
        ((WStr_s0042_92a0*)this)->Append((const wchar16*)p, (const wchar16*)(p + (q - p)));   // 0x00429580
        return *this;
    }
    const wchar_t* c_str() const { return mpBegin; }
};
}
struct cString_s00599c40 {
    uint32_t data[5];
    cString_s00599c40();
    ~cString_s00599c40();
    const wchar_t* c_str() const;
    bool Load(uint32_t tableID, uint32_t instanceID, int flags);
};
struct IWindow_s00599c40;
struct IWindowComponent_s00599c40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual IWindow_s00599c40* GetWindow();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void GetTextBounds(Rect_s00599040* bounds, int line, int flags);
};
struct IWindow_s00599c40 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* GetComponent(unsigned id);                                 // +0x0c
    virtual IWindow_s00599c40* GetParent();                                  // +0x10
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual const Rect_s00599040* GetArea();                                 // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual void SetArea(const Rect_s00599040* area);                        // +0x6c
    virtual void v70();
    virtual void SetSize(float width, float height);                         // +0x74
    virtual void v78();
    virtual void SetFlag(int flag, bool value);                              // +0x7c
    virtual void SetCaption(const wchar_t* text);                            // +0x80
};
struct cSPUILayout_s00599c40b {
    __forceinline IWindow_s00599c40* FindWindowByID(uint32_t id, bool recursive) { return (IWindow_s00599c40*)((cSPUILayout*)this)->FindWindowByID(id, recursive); }
};
struct cSPEditorVerbIcon_s00599c40 {
    char pad0[0xc];
    cSPUILayout_s00599c40b mLayout;                    // +0xc
    char pad24[0x78 - 0x10];
    Rect_s00599040 mArea;                              // +0x78
    Rect_s00599040 mTitleArea;                         // +0x88
    Rect_s00599040 mDescriptionArea;                   // +0x98
    __forceinline void SetIcon(IWindow_s00599c40* window, const ResourceKey_s00599040& key) { ((cSpaceInventory_s00599040*)this)->FUN_00599730(window, (void*)&key); }
    void SetupTooltip(int verbID, uint32_t propertyID);   // 0x00599c40
};
namespace SP {
}

// @ 0x00599c40
void cSPEditorVerbIcon_s00599c40::SetupTooltip(int verbID, uint32_t propertyID)
{
    cSPUILayout_s00599c40b* layout = &mLayout;
    IWindow_s00599c40* rootWindow = layout->FindWindowByID(0, true);
    EA::AutoRefCount_s00599c40<SP::cPropertyList> verbProps;
    SP::cString name;
    Rect_s00599040 area = mArea;
    if (rootWindow)
        rootWindow->SetArea(&mArea);

    IWindow_s00599c40* descWindow = layout->FindWindowByID(0x331cc0f, true);
    if (descWindow)
        descWindow->SetArea(&mDescriptionArea);

    if (((cPropertyManager_s00599040*)SP::PropertyManager())->GetPropertyList(verbID, 0xf865c777, verbProps = 0))
        ((bool (*)(SP::cPropertyList* list, uint32_t id, SP::cString& out))&SP::GetPropertyAsText)(verbProps, 0x54d95160, name);

    EA::AutoRefCount_s00599c40<SP::cPropertyList> props;
    if (((cPropertyManager_s00599040*)SP::PropertyManager())->GetPropertyList(propertyID, 0x449505af, props = 0)) {
        IWindow_s00599c40* iconWindow = layout->FindWindowByID(0x677f65f, true);
        if (iconWindow) {
            ResourceKey_s00599040 key;
            key.instanceID = 0;
            key.typeID = 0;
            key.groupID = 0;
            SP::GetPropertyAsKey(props, 0xd4d959e2, (EA::ResourceMan::Key*)&key);
            if (key.instanceID)
                SetIcon(iconWindow, key);
        }

        IWindow_s00599c40* titleWindow = layout->FindWindowByID(0x331cc0e, true);
        if (titleWindow) {
            SP::cString title;
            ((bool (*)(SP::cPropertyList* list, uint32_t id, SP::cString& out))&SP::GetPropertyAsText)(props, 0xd4d959e0, title);
            eastl::wstring_s00599c40 text(name.c_str());
            text += L": ";
            text += title.c_str();
            titleWindow->SetCaption(text.c_str());
            Rect_s00599040 bounds;
            ((IWindowComponent_s00599c40*)titleWindow->GetComponent(0xf15f4bd))->GetTextBounds(&bounds, 0, 0);
            if (bounds.GetWidth() > mTitleArea.GetWidth())
                area.right += bounds.GetWidth() - mTitleArea.GetWidth();
        }

        if (rootWindow)
            rootWindow->SetArea(&area);

        SP::GetPropertyAsKeyInstance(props, 0xd4d959e3, (unsigned*)&verbID);
        IWindow_s00599c40* w;
        if ((w = layout->FindWindowByID(0x6133600, true)) != 0) w->SetFlag(1, false);
        if ((w = layout->FindWindowByID(0x6133601, true)) != 0) w->SetFlag(1, false);
        if ((w = layout->FindWindowByID(0x6133602, true)) != 0) w->SetFlag(1, false);
        if ((w = layout->FindWindowByID(0x6133603, true)) != 0) w->SetFlag(1, false);

        switch (verbID) {
        case 0xad56080c:
            if ((w = layout->FindWindowByID(0x6133600, true)) != 0) w->SetFlag(1, true);
            break;
        case 0xf71fa311:
            if ((w = layout->FindWindowByID(0x6133601, true)) != 0) w->SetFlag(1, true);
            break;
        case 0xbeb528cb:
            if ((w = layout->FindWindowByID(0x6133602, true)) != 0) w->SetFlag(1, true);
            break;
        case 0x2db6dad3:
            if ((w = layout->FindWindowByID(0x6133603, true)) != 0) w->SetFlag(1, true);
            break;
            }

        IWindow_s00599c40* typeWindow = layout->FindWindowByID(0x4d97710, true);
        if (typeWindow) {
            typeWindow->SetFlag(1, true);
            SP::cString typeName;
            uint32_t textID;
            do {
                switch (verbID) {
                case 0xbeb528cb: textID = 0x67775e7; break;
                case 0xad56080c: textID = 0x67775b1; break;
                case 0xf71fa311: textID = 0x67775d9; break;
                case 0x2db6dad3: textID = 0x67775fa; break;
                default: continue;
                }
                typeName.Load(0x9a5acf10, textID, 0);
                typeWindow->SetCaption(typeName.c_str());
            } while (0);
        }

        if (descWindow) {
            SP::cString description;
            ((bool (*)(SP::cPropertyList* list, uint32_t id, SP::cString& out))&SP::GetPropertyAsText)(props, 0xd4d959e1, description);
            descWindow->SetCaption(description.c_str());
            Rect_s00599040 bounds;
            ((IWindowComponent_s00599c40*)descWindow->GetComponent(0xf15f4bd))->GetTextBounds(&bounds, 1, 0);
            area.bottom += bounds.GetHeight() - mDescriptionArea.GetHeight();
        }
    }
    if (rootWindow)
        rootWindow->SetArea(&area);
}
// ---- items of slice s00599c40 end

// ---- items of slice s005a33c0 begin (lifted byte-exact: UpdateAutoZoom 005a33c0, Update 005a3e10)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float Abs_s005a33c0(float x) { float r = (float)fabs(x); return r; }
extern float kRate_13f6a30;      // 0x013f6a30  0.008f
extern float kClampLo_13eb960;   // 0x013eb960  0.01f
extern float kDiv_150f2c4;    // 0x0150f2c4  1.5707964f
extern float kSmooth_13f6a34;    // 0x013f6a34  0.37f

#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV_s005a33c0 virtual void PVCAT(pv_, __COUNTER__)();
#define PV2_s005a33c0 PV_s005a33c0 PV_s005a33c0
#define PV4_s005a33c0 PV2_s005a33c0 PV2_s005a33c0
#define PV8_s005a33c0 PV4_s005a33c0 PV4_s005a33c0
#define PV16_s005a33c0 PV8_s005a33c0 PV8_s005a33c0

struct IVtObj_s005a33c0 {
    PV4_s005a33c0
    virtual IVtObj_s005a33c0* GetObj();
    PV_s005a33c0
    PV4_s005a33c0
    virtual int Check();
    PV16_s005a33c0
    PV4_s005a33c0
    virtual void SetFlag(int a, bool b);
    PV16_s005a33c0
    PV8_s005a33c0
    PV2_s005a33c0
    virtual void DoE8(IVtObj_s005a33c0* w);
};
struct cSPVector3_s005a33c0 {
    float x, y, z;
    cSPVector3_s005a33c0() {}
    cSPVector3_s005a33c0(const cSPVector3_s005a33c0& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct GameInput_s005a33c0 {
    uint32_t keys[8];
    uint8_t pad_020[0x48 - 0x20];
    bool IsKeyDown(int vkey) const { return (keys[vkey >> 5] >> (vkey & 31)) & 1; }
};
struct cSwarmVec3_s005a33c0 {
    float x, y, z;
    cSwarmVec3_s005a33c0& operator=(const cSwarmVec3_s005a33c0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cSPMatrix3_s005a33c0 { float m[9]; void Assign(const void* src); };
namespace EA { namespace Swarm {
struct cTransform_s005a33c0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSwarmVec3_s005a33c0 mTranslation;
    float mScale;
    cSPMatrix3_s005a33c0 mRotation;
};
}}
extern cSwarmVec3_s005a33c0 gDefaultTranslation;   // 0x015e6a6c
extern cSPMatrix3_s005a33c0 gDefaultRotation;      // 0x015e6b9c
struct cSPTransform_s005a33c0;
struct cSPBoundingBox_s005a33c0 {
    cSPVector3_s005a33c0 mMin, mMax;
    bool IsEmpty() const { return mMin[0] > mMax[0]; }
    void Transform(const cSPTransform_s005a33c0* xf);
    void Add(const cSPBoundingBox_s005a33c0& o);
    void AddInline(const cSPBoundingBox_s005a33c0& o)
    {
        if (IsEmpty()) {
            mMin = o.mMin;
            mMax = o.mMax;
        } else {
            if (mMin[0] > o.mMin[0]) mMin[0] = o.mMin[0];
            if (mMax[0] < o.mMax[0]) mMax[0] = o.mMax[0];
            if (mMin[1] > o.mMin[1]) mMin[1] = o.mMin[1];
            if (mMax[1] < o.mMax[1]) mMax[1] = o.mMax[1];
            if (mMin[2] > o.mMin[2]) mMin[2] = o.mMin[2];
            if (mMax[2] < o.mMax[2]) mMax[2] = o.mMax[2];
        }
    }
};
struct cSPMatrix4_s005a33c0 { float m[16]; };
struct cSPTransform_s005a33c0 { uint32_t data[0x40 / 4]; };
struct cSPEditorModelObject_s005a33c0 {
    uint32_t pad_000[8 / 4];
    cSPTransform_s005a33c0 mTransform;
    uint32_t pad_048[(0x70 - 0x48) / 4];
    cSPBoundingBox_s005a33c0 mBBox;
};
namespace SP {
class cSPEditorHandle_s005a33c0 { public:
    bool IsFlagSet();
    cSPEditorModelObject_s005a33c0* GetModel();
};
class cSPEditorBlock_s005a33c0 { public:
    uint32_t pad_000[0x160 / 4];
    cSPEditorHandle_s005a33c0* mpBallHandle;
    uint32_t pad_164[(0xdc8 - 0x164) / 4];
    uint32_t mFlags;
    bool IsFlagSet(uint32_t bit) const { return ((mFlags >> bit) & 1) != 0; }
    cSPBoundingBox_s005a33c0 GetBBox(int type, bool a, bool b);
    cSPEditorHandle_s005a33c0* GetPinHandle(int i);
    int GetDeformHandleCount();
    cSPEditorHandle_s005a33c0* GetDeformHandle(int i);
};
class cSPEditorModel_s004a_c610 { public:
    int GetBlockCount();
    cSPEditorBlock_s005a33c0* GetBlock(int i);
};
class cFrustumCull_s005a33c0 { public:
    uint32_t data[0xf0 / 4];
    void Set(const cSPMatrix4_s005a33c0& viewProjection);
    signed char FrustumTestSphere(const cSPVector3_s005a33c0* mn, const cSPVector3_s005a33c0* mx, int flags);
};
}
namespace App {
struct cViewer_s005a33c0 {
    uint32_t pad_000[0xc0 / 4];
    cSPMatrix4_s005a33c0 mViewProjection;
    void SetViewAngle(float angle);
    void SetNearClip(float clip);
    void SetFarClip(float clip);
    void SetBasis(void* basis);
};
}
namespace SP {
class cEditorCameraController {
public:
    uint32_t pad_000[0x28 / 4];
    float mInitialCameraZoom;
    uint32_t pad_02c[(0x30 - 0x2c) / 4];
    float mInitialHeading;
    float mInitialPitch;
    float mTargetCameraZoom;
    float mTargetOffsetX;
    float mTargetOffsetY;
    float mHeading;
    float mPitch;
    float mZoom;
    float mOffsetX;
    float mOffsetY;
    float mCameraMinZoomDistance;
    float mCameraMaxZoomDistance;
    uint32_t pad_060[(0x68 - 0x60) / 4];
    float mfNearClip;
    float mfFarClip;
    float mFieldOfView;
    cSPVector3_s005a33c0 mCameraPosition;
    cSPVector3_s005a33c0 mTargetPosition;
    float mEditorScale;
    uint32_t pad_090[(0x9c - 0x90) / 4];
    bool mbFOVisCurrent;
    uint8_t pad_09d[3];
    GameInput_s005a33c0 mInput;
    App::cViewer_s005a33c0* mpViewer;
    void ClampTargetZoom()
    {
        if (mTargetCameraZoom > mCameraMaxZoomDistance)
            mTargetCameraZoom = mCameraMaxZoomDistance;
        else if (mTargetCameraZoom < mCameraMinZoomDistance)
            mTargetCameraZoom = mCameraMinZoomDistance;
    }
    void UpdateAutoZoom(cSPEditorModel_s004a_c610* model, uint32_t deltaMs);
    void Update(int nDeltaTime, App::cViewer_s005a33c0* pViewer);
};

// @ 0x005a33c0
void cEditorCameraController::UpdateAutoZoom(cSPEditorModel_s004a_c610* model, uint32_t deltaMs)
{
    if (mpViewer == 0 || mbFOVisCurrent)
        return;
    float rate = SseClamp((float)deltaMs * 0.008f, 0.01f, 1.0f);
    float fov = mFieldOfView;
    mpViewer->SetViewAngle(fov);
    cSPMatrix4_s005a33c0 wide = mpViewer->mViewProjection;
    mpViewer->SetViewAngle(fov * 0.9f);
    cSPMatrix4_s005a33c0 narrow = mpViewer->mViewProjection;
    mpViewer->SetViewAngle(fov);
    cFrustumCull_s005a33c0 wideCull;
    wideCull.Set(wide);
    cFrustumCull_s005a33c0 narrowCull;
    narrowCull.Set(narrow);
    for (int i = 0, count = model->GetBlockCount(); i < count; ++i) {
        cSPEditorBlock_s005a33c0* block = model->GetBlock(i);
        if (block == 0 || block->IsFlagSet(2))
            continue;
        cSPBoundingBox_s005a33c0 box = block->GetBBox(0, false, false);
        if (block->mpBallHandle && block->mpBallHandle->IsFlagSet()) {
            cSPBoundingBox_s005a33c0 hb = block->mpBallHandle->GetModel()->mBBox;
            hb.Transform(&block->mpBallHandle->GetModel()->mTransform);
            box.Add(hb);
        }
        for (int j = 0; j < 3; ++j) {
            if (block->GetPinHandle(j) && block->GetPinHandle(j)->IsFlagSet()) {
                cSPBoundingBox_s005a33c0 hb = block->GetPinHandle(j)->GetModel()->mBBox;
                hb.Transform(&block->GetPinHandle(j)->GetModel()->mTransform);
                box.AddInline(hb);
            }
        }
        int numDeform = block->GetDeformHandleCount();
        for (int j = 0; j < numDeform; ++j) {
            if (block->GetDeformHandle(j) && block->GetDeformHandle(j)->IsFlagSet()) {
                cSPBoundingBox_s005a33c0 hb = block->GetDeformHandle(j)->GetModel()->mBBox;
                hb.Transform(&block->GetDeformHandle(j)->GetModel()->mTransform);
                box.AddInline(hb);
            }
        }
        if ((wideCull.FrustumTestSphere(&box.mMin, &box.mMax, 0) & 0x80) == 0) {
            mTargetCameraZoom = mEditorScale * rate * 0.2f + mTargetCameraZoom;
            ClampTargetZoom();
            return;
        }
    }
    bool allOutside = true;
    for (int i = 0, count = model->GetBlockCount(); i < count; ++i) {
        cSPEditorBlock_s005a33c0* block = model->GetBlock(i);
        if (block == 0 || block->IsFlagSet(2))
            continue;
        cSPBoundingBox_s005a33c0 box = block->GetBBox(0, false, false);
        if (block->mpBallHandle && block->mpBallHandle->IsFlagSet()) {
            cSPBoundingBox_s005a33c0 hb = block->mpBallHandle->GetModel()->mBBox;
            hb.Transform(&block->mpBallHandle->GetModel()->mTransform);
            box.AddInline(hb);
        }
        for (int j = 0; j < 3; ++j) {
            if (block->GetPinHandle(j) && block->GetPinHandle(j)->IsFlagSet()) {
                cSPBoundingBox_s005a33c0 hb = block->GetPinHandle(j)->GetModel()->mBBox;
                hb.Transform(&block->GetPinHandle(j)->GetModel()->mTransform);
                box.AddInline(hb);
            }
        }
        int numDeform = block->GetDeformHandleCount();
        for (int j = 0; j < numDeform; ++j) {
            if (block->GetDeformHandle(j) && block->GetDeformHandle(j)->IsFlagSet()) {
                cSPBoundingBox_s005a33c0 hb = block->GetDeformHandle(j)->GetModel()->mBBox;
                hb.Transform(&block->GetDeformHandle(j)->GetModel()->mTransform);
                box.AddInline(hb);
            }
        }
        if ((narrowCull.FrustumTestSphere(&box.mMin, &box.mMax, 0) & 0x80) == 0)
            allOutside = false;
    }
    if (!allOutside)
        return;
    mTargetCameraZoom = mTargetCameraZoom - mEditorScale * rate * 0.2f;
    if (mTargetCameraZoom < mInitialCameraZoom)
        mTargetCameraZoom = mInitialCameraZoom;
    ClampTargetZoom();
}

// @ 0x005a3e10
void cEditorCameraController::Update(int nDeltaTime, App::cViewer_s005a33c0* pViewer)
{
    float fDelta = (float)(uint32_t)nDeltaTime;
    mpViewer = pViewer;
    float rate = SseClamp(fDelta * 0.008f, 0.01f, 1.0f);
    if (mfNearClip > 0.0f)
        pViewer->SetNearClip(mfNearClip);
    if (mfFarClip > 0.0f)
        pViewer->SetFarClip(mfFarClip);
    float zoomDelta = 0.0f;
    float headingDelta = 0.0f;
    if (mInput.IsKeyDown(188))
        headingDelta = rate * -0.2f;
    if (mInput.IsKeyDown(190))
        headingDelta = rate * 0.2f;
    if (mInput.IsKeyDown(187) || mInput.IsKeyDown(107)) {
        zoomDelta = rate * -0.05f;
        mbFOVisCurrent = 1;
    }
    if (mInput.IsKeyDown(189) || mInput.IsKeyDown(109)) {
        zoomDelta = rate * 0.05f;
        mbFOVisCurrent = 1;
    }
    mInitialHeading += headingDelta;
    mTargetCameraZoom = (zoomDelta + 1.0f) * mTargetCameraZoom;
    ClampTargetZoom();
    float z = mZoom;
    float pr = Abs_s005a33c0(mPitch) / kDiv_150f2c4;
    float pitchOffset = (0.1f - pr * 0.5f) * mEditorScale;
    mZoom = (mTargetCameraZoom - z) * rate + z;
    mPitch = AngleStepToward(mPitch, mInitialPitch, SP::DifferenceBetweenAnglesRad(mInitialPitch, mPitch) * rate);
    mHeading = AngleStepToward(mHeading, mInitialHeading, SP::DifferenceBetweenAnglesRad(mInitialHeading, mHeading) * rate);
    mOffsetX = (mTargetOffsetX - mOffsetX) * rate + mOffsetX;
    mOffsetY = ((mTargetOffsetY + pitchOffset) - mOffsetY) * rate + mOffsetY;
    float d[3];
    for (int i = 0; i < 3; i++)
        d[i] = (mTargetPosition[i] - mCameraPosition[i]) * rate;
    for (int i = 0; i < 3; i++)
        d[i] *= kSmooth_13f6a34;
    for (int i = 0; i < 3; i++)
        mCameraPosition[i] = mCameraPosition[i] + d[i];
    EA::Swarm::cTransform_s005a33c0 xf;
    xf.mFlags = 0;
    xf.mModificationCount = 0;
    xf.mTranslation = gDefaultTranslation;
    xf.mScale = kOne;
    xf.mRotation.Assign(&gDefaultRotation);
    ((Cam*)this)->UpdateTransform((EA::Swarm::cTransform_s005a2600*)&xf);
    pViewer->SetBasis(&xf);
}
}  // namespace SP
// ---- items of slice s005a33c0 end

// ---- items of slice s00849f70 begin (lifted byte-exact IME helpers)
struct WString_s00849f70 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocPad;
    __forceinline void assign(const wchar_t* first, const wchar_t* last) { ((eastl::basic_string<wchar_t>*)this)->assign(first, last); }
};
inline void FreeWString_s00849f70(WString_s00849f70& s) {
    int n = (int)((char*)s.mpCapacity - (char*)s.mpBegin);
    if ((n & ~1) > 2) {
        if (s.mpBegin)
            ::operator delete[](s.mpBegin);
    }
}
struct WStringVector {
    WString_s00849f70* mpBegin;
    WString_s00849f70* mpEnd;
    WString_s00849f70* mpCapacity;
    void DestroyValues(WString_s00849f70* first, WString_s00849f70* last);   // 0x0084aad0
};
struct IMEServerWin32_s00849f70 {
    char pad[0x34];
    WString_s00849f70 mStringData;   // +0x34
    bool AssignComposition(const wchar_t* s, int len);   // 0x0084aab0
};

// @ 0x0084aab0
bool IMEServerWin32_s00849f70::AssignComposition(const wchar_t* s, int len)
{
    mStringData.assign(s, s + len);
    return true;
}

// @ 0x0084aad0
void WStringVector::DestroyValues(WString_s00849f70* first, WString_s00849f70* last)
{
    for (; first < last; first = (WString_s00849f70*)((char*)first + 0x10)) {
        FreeWString_s00849f70(*first);
    }
}

// @ 0x0084ab10
void FillWStrings(WString_s00849f70* first, WString_s00849f70* last, const WString_s00849f70* value)
{
    for (; first != last; first = (WString_s00849f70*)((char*)first + 0x10)) {
        if (value != first)
            first->assign(value->mpBegin, value->mpEnd);
    }
}
// ---- items of slice s00849f70 end

// Globals this file owns
float kSmooth_13f6a34 = 0.37f;   // 0x013f6a34
cSwarmVec3_s005a33c0 gDefaultTranslation;   // 0x015e6a6c
cSPMatrix3_s005a33c0 gDefaultRotation;   // 0x015e6b9c
extern "C" char g_13f69b4[] = "0#Z";   // 0x013f69b4
