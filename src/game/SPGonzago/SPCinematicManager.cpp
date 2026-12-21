// src/game/SPGonzago/SPCinematicManager.cpp
// Object file: SPGonzago/SPCinematicManager.obj.  Types, members and virtual calls use the canonical headers under
// src/game/include where they exist; the local stand-ins below are kept until their canonical classes are migrated.
// Each function keeps its '// @ 0xVA' marker.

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
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct WString;
struct R0045d750 {  // defined in SPBake/SmallFunctions.cpp
    void F();  // 0x0045d750
};
struct R00540520 {  // defined in SPBake/SmallFunctions.cpp
    void F();  // 0x00540520
};
struct cIMetaCommand_s0083_c7f0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void OnRegister(int, int);  // 0x0083c7f0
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

extern char vtbl_App_cLocaleChangeMessage[];     // 0x013eb918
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
extern wchar16    g_EmptyWStr[];      // shared 1-char empty string storage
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
extern wchar_t gEmptyWString[];   // 0x01667BAC
template <class T> inline const T& Max_s0042_3110(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> inline const T& Min(const T& a, const T& b) { return (a < b) ? a : b; }
// ---- items of slice s00423110 end

// ---- items of slice s004292a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ByteFixedBuf {
    char* mBegin; char* mEnd; char* mCap; int pad; char* mFixed;
    void ReleaseHeap();
    ByteFixedBuf* DeletingDtor(uint32_t flags);
    ByteFixedBuf* Identity(int unused);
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
    void dtor4();                       // 0x425990  (4-byte elements: int/uint32/pointer)
    void dtor8();                       // 0x45daf0  (8-byte elements)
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
extern char g_sentinel;                                      // 0x01667bac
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
struct DStr_s0045_df90 {
    char* begin;
    char* end;
    char* cap;
    void  trim(char* first, char* last);            // 0x45f080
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
    Matrix44Template_s0045_df90(const Matrix44Template_s0045_df90& m)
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
struct WStr_s0041dfc0 {
    const wchar_t* mBegin;
    const wchar_t* mEnd;
    uint32_t mCap;
    WStr_s0041dfc0(const wchar_t* s, int unused);
    void Assign(const wchar_t* b, const wchar_t* e);        // 0x00423820
    int rfind(wchar_t c, uint32_t pos);
    void AppendVPrintf(const wchar_t* fmt, va_list args);   // 0x004234b0
};

const wchar_t* __cdecl FindLast(const wchar_t* end, const wchar_t* begin, wchar_t c);

// @ 0x0041dfc0
int WStr_s0041dfc0::rfind(wchar_t c, uint32_t pos)
{
    uint32_t n = mEnd - mBegin;
    if (n) {
        uint32_t last = n - 1;
        const uint32_t* m = (pos < last) ? &pos : &last;
        const wchar_t* p = mBegin + (*m + 1);
        const wchar_t* res = FindLast(p, mBegin, c);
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
    append_sprintf_va(fmt, args);
    va_end(args);
    return *this;
}

// @ 0x00421c80
SlotMessage* SlotMessage::Construct(uint32_t arg)
{
    MessageHeader* pHdr = (MessageHeader*)((char*)this + 8);
    pHdr->arg = arg;
    vptr = vtbl_App_cLocaleChangeMessage;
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
    ((cIMetaCommand_s0083_c7f0*)this)->OnRegister(a, b);
}

// @ 0x004234b0
WString& WString::AppendSprintfVa(const wchar_t* fmt, va_list args)
{
    const int nInitialSize = (int)size();
    int nReturnValue;

    if (mpBegin == gEmptyWString) {
        nReturnValue = Vsnprintf16((short*)(end()), 0, fmt, args);
    } else {
        nReturnValue = Vsnprintf16((short*)(end()), (int)remaining(), fmt, args);
    }

    if (nReturnValue >= (int)remaining()) {
        reserve(nInitialSize + nReturnValue);
        nReturnValue = Vsnprintf16((short*)(at(nInitialSize)), nReturnValue + 1, fmt, args);
    } else if (nReturnValue < 0) {
        unsigned nLocalBufferSize = Max_s0042_3110<unsigned>(7, size() << 1);
        for (; nReturnValue < 0 && nLocalBufferSize < 1000000; nLocalBufferSize <<= 1) {
            reserve(nLocalBufferSize);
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
void ByteFixedBuf::ReleaseHeap()
{
    if ((mCap - mBegin) > 1) DoFree(mBegin, mCap - mBegin);
}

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
        mBegin = g_EmptyWStr;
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

// @ 0x0042e610
void WString_s0042_dee0::reserve(size_t n)
{
    size_t size = mEnd - mBegin;
    n = eastl_max(n, size) + 1;
    if (n > (size_t)(mCapEnd - mBegin))
        ((WString_s0042_f160*)this)->SetCapacity(n);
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
    ((R0045d750*)&mPad13c)->F();
    ((R0045d750*)&mBoneMatrices)->F();
    ((R0045d750*)&mPad114)->F();
    ((R0045d750*)&mBindMatrices)->F();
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
    ((R00540520*)&mPositions)->F();
    ((WString*)&mName)->FreeBuffer();
}

// @ 0x0045de10
Str* Str::SprintfCore(const char* fmt, void* args)
{
    unsigned int nInitialSize = (unsigned int)(end - begin);
    int nReturnValue;
    if (begin == &g_sentinel) {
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
    RowMatrix_s0045eac0(const RowMatrix_s0045eac0& m);                          // 0x0045dca0
};
MatrixRow_s0045eac0 TransformRow_s0045eac0(const MatrixRow_s0045eac0& row, void* arg);    // 0x0045edf0
// @ 0x0045eac0
RowMatrix_s0045eac0 BuildMatrix(const RowMatrix_s0045eac0& m, void* arg)
{
    RowMatrix_s0045eac0 result(TransformRow_s0045eac0(m.mRow0, arg), TransformRow_s0045eac0(m.mRow1, arg), TransformRow_s0045eac0(m.mRow2, arg), TransformRow_s0045eac0(m.mRow3, arg));
    UnusedSlots_s0045eac0<19>();
    return result;
}
// ---- items of slice s0045df90 end

// @ 0x0045ebd0
void DStr_s0045_df90::resize(unsigned int n)
{
    unsigned int cur = (unsigned int)(end - begin);
    if (n < cur) {
        trim(begin + n, end);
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
extern "C" int __cdecl FUN_0045edf0(int a4, int a8, int a12)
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
struct C_0045f0e0 { void FUN_0045f0e0(unsigned int); };
extern "C" int __cdecl FUN_011e073e(...);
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
        ((C_0045f0e0*)(int)this)->FUN_0045f0e0((unsigned int)(int)*(int*)(char*)fb.v_l24);
    }
    if ((unsigned int)a4 > (unsigned int)0) {
        fb.v_l32 = a4 - 1;
        fb.v_l28 = (int)(int)((int)*(int*)((char*)(int)this + 4) + 1);
        FUN_011e073e((unsigned int)fb.v_l28, (unsigned int)(int)(unsigned char)a8, (unsigned int)fb.v_l32);
        *(unsigned char*)(char*)(int)*(int*)((char*)(int)this + 4) = (unsigned char)(unsigned char)(unsigned char)a8;
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + a4);
        *(unsigned char*)(char*)(int)*(int*)((char*)(int)this + 4) = (unsigned char)0;
    }
    return (int)this;
}

// ---- items of slice s0045f430 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct C_00429300 { void FUN_00429300(); };
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" void __cdecl FUN_011e0744(...);
struct D_0045f430 { int FUN_0045f430(int a4, int a8); };
// ---- items of slice s0045f430 end

// @ 0x0045f430
int D_0045f430::FUN_0045f430(int a4, int a8)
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
            v_l48_y = (int)(int)FUN_00f473a0((unsigned int)v_l24, (unsigned int)(int)g_013eb430, (unsigned int)0, (unsigned int)0, (unsigned int)(int)g_013ebb38, (unsigned int)209);
            v_l28 = v_l48_y;
            v_l20_q = v_l28;
            v_l56_b = (int)(int)*(int*)((char*)(int)this + 4);
            v_l52 = (int)(int)*(int*)(char*)(int)this;
            FUN_011e0744((unsigned int)v_l28, (unsigned int)v_l52, (unsigned int)(v_l56_b - v_l52));
            v_l20_q = v_l56_b - v_l52 + v_l28;
            FUN_011e0744((unsigned int)v_l20_q, (unsigned int)a4, (unsigned int)(a8 - a4));
            v_l20_q = a8 - a4 + v_l20_q;
            *(unsigned char*)(char*)v_l20_q = (unsigned char)0;
            ((C_00429300*)(int)this)->FUN_00429300();
            *(int*)(char*)(int)this = v_l28;
            *(int*)((char*)(int)this + 4) = v_l20_q;
            *(int*)((char*)(int)this + 8) = v_l28 + v_l24;
        } else {
            v_l32 = a4;
            v_l32 = v_l32 + 1;
            v_l72 = (int)(int)((int)*(int*)((char*)(int)this + 4) + 1);
            FUN_011e0744((unsigned int)v_l72, (unsigned int)v_l32, (unsigned int)(a8 - v_l32));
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
IPropertyManager_s004ae3b0* PropertyManager();
bool GetPropertyAsUint32(IPropertyList_s004ae3b0* list, uint32_t id, uint32_t* out);
namespace Editor { int GetConfigFromModelType(uint32_t modelType); }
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
    int configId = SP::Editor::GetConfigFromModelType(pSelf->mModelType);
    if (configId != -1) {
        const uint32_t kPropId = 0x51ce36a;
        PropListRef_s004ae3b0 list;
        SP::PropertyManager()->GetPropertyList(configId, gPropertyGroup, list.AsOut());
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
struct Rect_s00599040 { float left, top, right, bottom; };
struct ResourceKey_s00599040 { unsigned instanceID, typeID, groupID; };
struct cSPUILayout_s00599040 { void* FindWindowByID(int id, int b); };   // 0x008105b0
struct cSpaceInventory_s00599040 {
    char pad0[0xc];
    cSPUILayout_s00599040 mLayout;                    // +0xc
    char pad10[0x78 - 0x0c - sizeof(cSPUILayout_s00599040)];
    Rect_s00599040 mArea;                             // +0x78
    Rect_s00599040 mTitleArea;                        // +0x88
    Rect_s00599040 mDescriptionArea;                  // +0x98
    void FUN_00599730(void* window, void* keyPtr);    // 0x00599730
    __declspec(noinline) void FUN_005997f0(int a, int b, int c, int d, int e);   // 0x005997f0
    void FUN_00599be0(int a);   // 0x00599be0
    void FUN_00599c10(int a);   // 0x00599c10
};
// ---- items of slice s00599040 end

// @ 0x00599be0
void cSpaceInventory_s00599040::FUN_00599be0(int a)
{
    FUN_005997f0(a, 0xf865c777, 0x54d95160, 0x54d95161, 0x54d95162);
}

// @ 0x00599c10
void cSpaceInventory_s00599040::FUN_00599c10(int a)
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
class cEditorPanelBase0_s0059a320 { public: virtual void Base0Fn(); ~cEditorPanelBase0_s0059a320() {} };
class IMessageListener_s0059a320 { public: virtual void Listener0(); virtual bool HandleMessage(uint32_t id, void* m); IMessageListener_s0059a320() {} ~IMessageListener_s0059a320() {} };
class cEditorPanelBase2_s0059a320 { public: virtual void Base2Fn(); cEditorPanelBase2_s0059a320() : mpOwner(0) {} ~cEditorPanelBase2_s0059a320() {} void* mpOwner; };
class cEditorBudgetPanel_s00599c40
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
    ~cEditorBudgetPanel_s00599c40();   // 0x0059a320
    void Shutdown();   // 0x0059a3b0
};
// ---- items of slice s00599c40 end

// @ 0x0059a3b0
void cEditorBudgetPanel_s00599c40::Shutdown()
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
extern "C" char g_13eb938[];   // 0x013eb938
extern "C" char g_13ef094[];   // 0x013ef094
extern "C" char g_13f69c8[];   // 0x013f69c8
extern "C" char g_13f69b8[];   // 0x013f69b8
extern "C" char g_13f69b4[];   // 0x013f69b4
extern float g_01485720;       // 0x01485720  1.0f  (_HK_REAL_ONE)
extern float g_015e6a6c[];     // 0x015e6a6c  fixed reference point
extern float g_015e6c58;       // 0x015e6c58  default pitch limit
extern float g_015e6c30;       // 0x015e6c30  default pitch limit
extern float g_01473c70;       // 0x01473c70  10.0f  (default zoom)
extern float g_013f69a4;       // 0x013f69a4  5.0f
extern float g_013f69a8;       // 0x013f69a8  25.0f
extern float g_013eb1bc;       // 0x013eb1bc  -1.0f
extern float g_013f6964;       // 0x013f6964  57.29578f
struct cLocalInputState_s005a2600 {
    char pad[0x40];
    bool OnMouseDown(int a, float x, float y, int b);
    bool OnMouseUp(int a, float x, float y, int b);
    void Init();   // 0x00697960
    unsigned int OnMouseWheel2(float x, float y, int delta);
};
extern void* sAppProperties;   // 0x015fd918
extern float g_0150f2c8;       // 0x0150f2c8  0.1f
extern float g_014853e0;       // 0x014853e0  4.0f
extern float g_013f6a28;       // 0x013f6a28  -4.0f
extern float g_015d1168;       // 0x015d1168
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float Abs_s005a2600(float x) { return (float)fabs(x); }
float* __fastcall Property_GetFloat(void* prop);   // 0x0041ea70 thiscall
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
namespace EA { namespace Swarm {
struct cTransform_s005a2600 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    float mOffset[3];
    float mScale;
    float mRotation[9];
    void PreRotateX(float angle);   // 0x005a2d90
    void PreRotateY(float angle);   // 0x004099b0
};
}}
struct TerrainViewer_s005a2600 {
    void ProjectPoint(float* out, const float* point);   // 0x007c4180
    void GetViewport(int* out);                          // 0x007c4010
};
struct cTerrainUI_s005a2600 {
    void* mVtbl0;                                          // +0x00
    void* mVtbl1;                                          // +0x04
    void* mVtbl2;                                          // +0x08
    void* mUnk0c;                                          // +0x0c
    cPropertyList_s005a2600* mConfig;                      // +0x10
    char pad14[0xe8 + 4 - 0x14];
    __declspec(noinline) void FUN_005a2b30(char flag);       // 0x005a2b30
    void ZoomBy(float factor);                              // 0x005a2200
    bool OnMouseDown(int a, float x, float y, int b);       // 0x005a2f20
    bool OnMouseWheel(float x, float y, int delta);         // 0x005a2f80
    void Command(int cmd, float x, float y);                // 0x005a2c00
    void ConfigUpdated();                                   // 0x005a2600
    void UpdateTransform(EA::Swarm::cTransform_s005a2600* t); // 0x005a3080
    cTerrainUI_s005a2600(cPropertyList_s005a2600* config);   // 0x005a3220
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
            p = &g_015d1168;
        }
        out = *p;
        return true;
    }
};
// ---- items of slice s005a2600 end

// @ 0x005a3220
cTerrainUI_s005a2600::cTerrainUI_s005a2600(cPropertyList_s005a2600* config)
{
    *(void**)((char*)this + 4) = (void*)g_13eb384;
    *(void**)((char*)this + 8) = (void*)g_13ef094;
    *(void**)((char*)this + 0xc) = (void*)0;
    *(void**)((char*)this + 0) = (void*)g_13f69c8;
    *(void**)((char*)this + 4) = (void*)g_13f69b8;
    *(void**)((char*)this + 8) = (void*)g_13f69b4;
    *(cPropertyList_s005a2600**)((char*)this + 0x10) = config;
    if (config)
        ((void(__thiscall*)(void*))(*(void***)config)[0 / 4])(config);
    float zero = 0.0f;
    float one = g_01485720;
    float c;
    c = g_01473c70;
    *(float*)((char*)this + 0x38) = c;
    c = g_013f69a4;
    *(float*)((char*)this + 0x58) = c;
    c = g_013f69a8;
    *(float*)((char*)this + 0x5c) = c;
    c = g_015e6c58;
    *(float*)((char*)this + 0x60) = c;
    c = g_015e6c30;
    *(float*)((char*)this + 0x64) = c;
    c = g_013eb1bc;
    *(float*)((char*)this + 0x68) = c;
    *(float*)((char*)this + 0x6c) = c;
    c = one;
    *(float*)((char*)this + 0x14) = c;
    *(float*)((char*)this + 0x18) = c;
    *(float*)((char*)this + 0x1c) = c;
    c = zero;
    *(float*)((char*)this + 0x20) = c;
    *(float*)((char*)this + 0x24) = c;
    c = one;
    *(float*)((char*)this + 0x28) = c;
    *(char*)((char*)this + 0x2c) = 0;
    c = zero;
    *(float*)((char*)this + 0x30) = c;
    *(float*)((char*)this + 0x34) = c;
    *(float*)((char*)this + 0x3c) = c;
    *(float*)((char*)this + 0x40) = c;
    *(float*)((char*)this + 0x44) = c;
    *(float*)((char*)this + 0x48) = c;
    *(float*)((char*)this + 0x4c) = c;
    *(float*)((char*)this + 0x50) = c;
    *(float*)((char*)this + 0x54) = c;
    c = g_013f6964;
    *(float*)((char*)this + 0x70) = c;
    *(float*)((char*)this + 0x74) = g_015e6a6c[0];
    *(float*)((char*)this + 0x78) = g_015e6a6c[1];
    *(float*)((char*)this + 0x7c) = g_015e6a6c[2];
    *(float*)((char*)this + 0x80) = g_015e6a6c[0];
    *(float*)((char*)this + 0x84) = g_015e6a6c[1];
    *(float*)((char*)this + 0x88) = g_015e6a6c[2];
    c = one;
    *(float*)((char*)this + 0x8c) = c;
    *(char*)((char*)this + 0x90) = 0;
    c = zero;
    *(float*)((char*)this + 0x94) = c;
    *(float*)((char*)this + 0x98) = c;
    *(char*)((char*)this + 0x9c) = 0;
    ((cLocalInputState_s005a2600*)((char*)this + 0xa0))->Init();
    *(void**)((char*)this + 0xe8) = (void*)0;
    if (*(cPropertyList_s005a2600**)((char*)this + 0x10))
        ConfigUpdated();
}

// @ 0x005a2f20
bool cTerrainUI_s005a2600::OnMouseDown(int a, float x, float y, int b)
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
bool cTerrainUI_s005a2600::OnMouseWheel(float x, float y, int delta)
{
    ((cLocalInputState_s005a2600*)((char*)this + 0xa0))->OnMouseWheel2(x, y, delta);
    if (delta == 0 || *(char*)((char*)this + 0x2c) == 0)
        return false;
    float speed;
    int cmd;
    if (*(int*)(*(int*)((char*)sAppProperties + 0x3c) + 0x114) == 0 ||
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
void cTerrainUI_s005a2600::Command(int cmd, float x, float y)
{
    switch (cmd) {
    case 0:
        if (*(char*)((char*)this + 0x90)) {
            FUN_005a2b30(0);
            return;
        }
        *(float*)((char*)this + 0x30) = x * g_0150f2c8 + *(float*)((char*)this + 0x30);
        {
            float v = *(float*)((char*)this + 0x34) - y * g_0150f2c8;
            *(float*)((char*)this + 0x34) = v;
            if (v < *(float*)((char*)this + 0x60))
                *(float*)((char*)this + 0x34) = *(float*)((char*)this + 0x60);
            if (*(float*)((char*)this + 0x64) < *(float*)((char*)this + 0x34))
                *(float*)((char*)this + 0x34) = *(float*)((char*)this + 0x64);
        }
        break;
    case 1:
        *(float*)((char*)this + 0x3c) = x * g_014853e0 + *(float*)((char*)this + 0x3c);
        *(float*)((char*)this + 0x40) = y * g_014853e0 + *(float*)((char*)this + 0x40);
        break;
    case 2: {
        float f = (x * g_014853e0 + g_01485720) * *(float*)((char*)this + 0x38);
        float t = *(float*)((char*)this + 0x5c);
        *(float*)((char*)this + 0x38) = f;
        if (t < f || (t = *(float*)((char*)this + 0x58), f < t))
            *(float*)((char*)this + 0x38) = t;
        *(char*)((char*)this + 0x9c) = 1;
        break;
    }
    case 3: {
        float f = (g_01485720 - y * g_014853e0) * *(float*)((char*)this + 0x38);
        float t = *(float*)((char*)this + 0x5c);
        *(float*)((char*)this + 0x38) = f;
        if (t < f || (t = *(float*)((char*)this + 0x58), f < t))
            *(float*)((char*)this + 0x38) = t;
        *(char*)((char*)this + 0x9c) = 1;
        break;
    }
    case 4:
        if (Abs_s005a2600(x) < Abs_s005a2600(y))
            x = y;
        ZoomBy(x * g_013f6a28);
        break;
    default:
        break;
    }
}

// @ 0x005a2d90
void EA::Swarm::cTransform_s005a2600::PreRotateX(float angle)
{
    float a1 = mRotation[4];
    float a2 = mRotation[5];
    float a0 = mRotation[3];
    float b0 = mRotation[6];
    float b1 = mRotation[7];
    float b2 = mRotation[8];
    float s = (float)sinf(angle);
    float c = (float)cosf(angle);
    mRotation[3] = a0 * c + b0 * s;
    mRotation[4] = a1 * c + b1 * s;
    mRotation[5] = a2 * c + b2 * s;
    s = -s;
    mFlags |= 2;
    mModificationCount++;
    mRotation[6] = a0 * s + b0 * c;
    union FI { float f; int i; } u1, u2;
    u1.f = a1 * s + b1 * c;
    u2.f = a2 * s + b2 * c;
    *(int*)((char*)this + 0x30) = u1.i;
    *(int*)((char*)this + 0x34) = u2.i;
}

// @ 0x005a2600
void cTerrainUI_s005a2600::ConfigUpdated()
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
        if (((bool(__thiscall*)(void*, unsigned, void**))(*(void***)mConfig)[0x24 / 4])(mConfig, 0x1102b20, &rec)
            && *(unsigned short*)((char*)rec + 0x12) == 0xd)
            *(float*)((char*)this + 0x68) = *Property_GetFloat(rec);
    }
    if (mConfig != 0) {
        void* rec;
        if (((bool(__thiscall*)(void*, unsigned, void**))(*(void***)mConfig)[0x24 / 4])(mConfig, 0x1102b2f, &rec)
            && *(unsigned short*)((char*)rec + 0x12) == 0xd)
            *(float*)((char*)this + 0x6c) = *Property_GetFloat(rec);
    }
    if (GetConfigFloat(0x44c6220, f))
        *(float*)((char*)this + 0x70) = f * 57.29578f;
    else
        *(float*)((char*)this + 0x70) = 57.29578f;
}

// @ 0x005a2ed0
void* cTerrainUI_s005a2600::ScalarDelete(unsigned flags)
{
    *(void**)((char*)this + 0) = (void*)g_13f69c8;
    *(void**)((char*)this + 4) = (void*)g_13f69b8;
    *(void**)((char*)this + 8) = (void*)g_13f69b4;
    _ReadWriteBarrier();
    cPropertyList_s005a2600* cfg = *(cPropertyList_s005a2600**)((char*)this + 0x10);
    if (cfg)
        ((void(__thiscall*)(void*))(*(void***)cfg)[4 / 4])(cfg);
    *(void**)((char*)this + 8) = (void*)g_13ef094;
    *(void**)((char*)this + 4) = (void*)g_13eb394;
    *(void**)((char*)this + 0) = (void*)g_13eb938;
    if (flags & 1)
        operator delete(this);
    return this;
}

// @ 0x005a3080
void cTerrainUI_s005a2600::UpdateTransform(EA::Swarm::cTransform_s005a2600* t)
{
    EA::Swarm::cTransform_s005a2600* tr = t;
    float k = 0.52f / *(float*)((char*)this + 0x8c);
    float v = *(float*)((char*)this + 0x4c);
    if (v > *(float*)((char*)this + 0x5c))
        v = *(float*)((char*)this + 0x5c);
    else if (*(float*)((char*)this + 0x58) > v)
        v = *(float*)((char*)this + 0x58);
    tr->PreRotateY(-*(float*)((char*)this + 0x44));
    tr->PreRotateX(*(float*)((char*)this + 0x48));
    float ax = -*(float*)((char*)this + 0x50) * v * k;
    float ay = -v;
    float az = *(float*)((char*)this + 0x54) * v * k;
    float s = tr->mScale;
    ax *= s;
    ay *= s;
    az *= s;
    float* m = tr->mRotation;
    tr->mOffset[0] += m[6] * az + m[3] * ay + m[0] * ax;
    tr->mOffset[1] += m[7] * az + m[4] * ay + m[1] * ax;
    tr->mOffset[2] += m[8] * az + m[5] * ay + m[2] * ax;
    tr->mFlags |= 4;
    tr->mModificationCount++;
    tr->mOffset[0] += *(float*)((char*)this + 0x74);
    tr->mOffset[1] += *(float*)((char*)this + 0x78);
    tr->mOffset[2] += *(float*)((char*)this + 0x7c);
    tr->mFlags |= 4;
    tr->mModificationCount++;
}

// @ 0x005a2b30
void cTerrainUI_s005a2600::FUN_005a2b30(char flag)
{
    if (*(TerrainViewer_s005a2600**)((char*)this + 0xe8) == 0)
        return;
    float pt[3];
    int v[4];
    (*(TerrainViewer_s005a2600**)((char*)this + 0xe8))->ProjectPoint(pt, g_015e6a6c);
    (*(TerrainViewer_s005a2600**)((char*)this + 0xe8))->GetViewport(v);
    int w = v[2] - v[0]; int h = v[3] - v[1];
    float ax = (pt[0] + 1.0f) * (float)w * 0.5f - *(float*)((char*)this + 0xcc);
    float ay = (1.0f - pt[1]) * (float)h * 0.5f - *(float*)((char*)this + 0xd0);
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
extern "C" char g_13eb938[];   // 0x013eb938
extern "C" char g_13ef094[];   // 0x013ef094
extern "C" char g_13fc748[];   // 0x013fc748
extern "C" char g_13fc744[];   // 0x013fc744

struct string8_s00618150 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
    void RangeInit(const char* p);   // 0x0057cc10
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
        *(void**)msg = (void*)g_13eb938;
        *((void**)msg + 1) = (void*)g_13ef094;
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
struct C_00425990 { void FUN_00425990(); };
struct C_0045d750_s0045b9a0 { void FUN_0045d750(); };
struct C_0045daf0 { void FUN_0045daf0(); };
struct C_005156b0 { void FUN_005156b0(); };
struct C_00540520_s0045b9a0 { void FUN_00540520(); };
struct C_00554b10 { void FUN_00554b10(); };
struct C_0045dca0 { void FUN_0045dca0(unsigned int); };
struct C_0045ebd0 { void FUN_0045ebd0(unsigned int); };
struct C_0045f240 { void FUN_0045f240(unsigned int); };
struct C_0045f2a0 { void FUN_0045f2a0(unsigned int); };
struct C_0045f390 { void FUN_0045f390(unsigned int, unsigned int); };
struct C_0045f080 { void FUN_0045f080(unsigned int, unsigned int); };
struct C_0045f430 { void FUN_0045f430(unsigned int, unsigned int); };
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
    ((C_0045d750_s0045b9a0*)((int)this + 316))->FUN_0045d750();
    ((C_0045d750_s0045b9a0*)((int)this + 296))->FUN_0045d750();
    ((C_0045d750_s0045b9a0*)((int)this + 276))->FUN_0045d750();
    ((C_0045d750_s0045b9a0*)((int)this + 256))->FUN_0045d750();
    fb.v_l28 = (int)this + 236;
    fb.v_l24 = (int)(int)*(int*)(char*)fb.v_l28;
    for (; (unsigned int)fb.v_l24 < (unsigned int)*(int*)((char*)fb.v_l28 + 4); fb.v_l24 = fb.v_l24 + 4) {
    }
    ((C_00425990*)fb.v_l28)->FUN_00425990();
    fb.v_l36 = (int)this + 216;
    fb.v_l32 = (int)(int)*(int*)(char*)fb.v_l36;
    for (; (unsigned int)fb.v_l32 < (unsigned int)*(int*)((char*)fb.v_l36 + 4); fb.v_l32 = fb.v_l32 + 4) {
    }
    ((C_00425990*)fb.v_l36)->FUN_00425990();
    fb.v_l44 = (int)this + 196;
    fb.v_l40 = (int)(int)*(int*)(char*)fb.v_l44;
    for (; (unsigned int)fb.v_l40 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l40 = fb.v_l40 + 4) {
    }
    ((C_00425990*)fb.v_l44)->FUN_00425990();
    fb.v_l52 = (int)this + 176;
    fb.v_l48 = (int)(int)*(int*)(char*)fb.v_l52;
    for (; (unsigned int)fb.v_l48 < (unsigned int)*(int*)((char*)fb.v_l52 + 4); fb.v_l48 = fb.v_l48 + 4) {
    }
    ((C_00425990*)fb.v_l52)->FUN_00425990();
    fb.v_l60 = (int)this + 156;
    fb.v_l56 = (int)(int)*(int*)(char*)fb.v_l60;
    for (; (unsigned int)fb.v_l56 < (unsigned int)*(int*)((char*)fb.v_l60 + 4); fb.v_l56 = fb.v_l56 + 4) {
    }
    ((C_00425990*)fb.v_l60)->FUN_00425990();
    fb.v_l68 = (int)this + 136;
    fb.v_l64 = (int)(int)*(int*)(char*)fb.v_l68;
    for (; (unsigned int)fb.v_l64 < (unsigned int)*(int*)((char*)fb.v_l68 + 4); fb.v_l64 = fb.v_l64 + 16) {
    }
    ((C_00554b10*)fb.v_l68)->FUN_00554b10();
    fb.v_l76 = (int)this + 116;
    fb.v_l72 = (int)(int)*(int*)(char*)fb.v_l76;
    for (; (unsigned int)fb.v_l72 < (unsigned int)*(int*)((char*)fb.v_l76 + 4); fb.v_l72 = fb.v_l72 + 8) {
    }
    ((C_0045daf0*)fb.v_l76)->FUN_0045daf0();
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
    ((C_0045daf0*)fb.v_l100)->FUN_0045daf0();
    fb.v_l108 = (int)this + 36;
    fb.v_l104 = (int)(int)*(int*)(char*)fb.v_l108;
    for (; (unsigned int)fb.v_l104 < (unsigned int)*(int*)((char*)fb.v_l108 + 4); fb.v_l104 = fb.v_l104 + 12) {
    }
    ((C_005156b0*)fb.v_l108)->FUN_005156b0();
    ((C_00540520_s0045b9a0*)((int)this + 16))->FUN_00540520();
    ((C_004237d0*)(int)this)->FUN_004237d0();
    return;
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
            ((C_0045dca0*)fb.v_l32)->FUN_0045dca0((unsigned int)fb.v_l40);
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
            ((C_0045ebd0*)(int)this)->FUN_0045ebd0((unsigned int)a4);
        }
        ((C_0045f240*)(int)&fb.v_l24)->FUN_0045f240((unsigned int)(int)this);
        ((C_0045f2a0*)(int)this)->FUN_0045f2a0((unsigned int)(int)&fb.v_l24);
        ((C_00429300*)(int)&fb.v_l24)->FUN_00429300();
    } else {
        fb.v_l52 = (int)(int)FUN_00f473a0((unsigned int)a4, (unsigned int)(int)g_013eb430, (unsigned int)0, (unsigned int)0, (unsigned int)(int)g_013ebb38, (unsigned int)209);
        fb.v_l32 = fb.v_l52;
        fb.v_l28 = fb.v_l32;
        fb.v_l60 = (int)(int)*(int*)((char*)(int)this + 4);
        fb.v_l56 = (int)(int)*(int*)(char*)(int)this;
        FUN_011e0744((unsigned int)fb.v_l32, (unsigned int)fb.v_l56, (unsigned int)(fb.v_l60 - fb.v_l56));
        fb.v_l28 = fb.v_l60 - fb.v_l56 + fb.v_l32;
        *(unsigned char*)(char*)fb.v_l28 = (unsigned char)0;
        ((C_00429300*)(int)this)->FUN_00429300();
        *(int*)(char*)(int)this = fb.v_l32;
        *(int*)((char*)(int)this + 4) = fb.v_l28;
        *(int*)((char*)(int)this + 8) = fb.v_l32 + a4;
    }
    return;
}

// ---- items of slice s0045edf0 (byte-exact StrBuf copy ctor) begin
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
struct StrBuf_s0045edf0 {
    char* begin;
    char* end;
    char* cap;
    FixedAlloc_s0045edf0 mAllocator;
    StrBuf_s0045edf0(const StrBuf_s0045edf0& o);
    char* erase(char* first, char* last);
    void RangeInitialize_0047d390(const char* first, const char* last);
};
// @ 0x0045f240
StrBuf_s0045edf0::StrBuf_s0045edf0(const StrBuf_s0045edf0& other)
{
    begin = 0;
    end = 0;
    cap = 0;
    mAllocator = other.mAllocator;
    RangeInitialize_0047d390(other.begin, other.end);
}
// @ 0x0045f080
char* StrBuf_s0045edf0::erase(char* first, char* last)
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
        ((C_0045f240*)(int)&fb.v_l24)->FUN_0045f240((unsigned int)(int)this);
        if (a4 != (int)this) {
            ((C_0045f390*)(int)this)->FUN_0045f390((unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
        }
        if ((int)&fb.v_l24 != a4) {
            ((C_0045f390*)a4)->FUN_0045f390((unsigned int)fb.v_l24, (unsigned int)fb.v_l20);
        }
        ((C_00429300*)(int)&fb.v_l24)->FUN_00429300();
    }
    return;
}

// @ 0x0045f390
int D_0045f390::FUN_0045f390(int a4, int a8)
{
    Fr0_0045f390 fb;
    fb.v_l8 = a8 - a4;
    if ((unsigned int)fb.v_l8 <= (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this)) {
        FUN_011e0744((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)fb.v_l8);
        ((C_0045f080*)(int)this)->FUN_0045f080((unsigned int)(int)((int)*(int*)(char*)(int)this + fb.v_l8), (unsigned int)(int)*(int*)((char*)(int)this + 4));
    } else {
        FUN_011e0744((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this));
        ((C_0045f430*)(int)this)->FUN_0045f430((unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) + a4), (unsigned int)a8);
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
void* FUN_008061c0(void* layout, int id);                                    // 0x008061c0
char FUN_00806230(void* key, void** out, int a, int width, int height);       // 0x00806230
char FUN_008068d0(void* window, void* image, int a);                          // 0x008068d0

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
struct cPropertyList_s00599040 {
    virtual void AddRef();
    virtual void Release();
    virtual bool GetProperty(unsigned id, Property_s00599040** out);
};
struct cPropertyManager_s00599040 {
    virtual bool GetPropertyList(unsigned instanceID, unsigned groupID,
                                 EA::AutoRefCount_s00599c40<cPropertyList_s00599040>& out);
};
cPropertyManager_s00599040* PropertyManager_s00599040();                     // 0x0067de30
bool GetPropertyAsText_s00599040(cPropertyList_s00599040* list, unsigned id, cString_s00599040& out);          // 0x006a1360
struct cString_s00599c40;
bool GetPropertyAsText_s00599040(cPropertyList_s00599040* list, unsigned id, cString_s00599c40& out);          // 0x006a1360
bool GetPropertyAsKey_s00599040(cPropertyList_s00599040* list, unsigned id, ResourceKey_s00599040* out);       // 0x006a1250

// @ 0x00599730
void cSpaceInventory_s00599040::FUN_00599730(void* window, void* keyPtr)
{
    ResourceKey_s00599040* key = (ResourceKey_s00599040*)keyPtr;
    InventoryImageRef_s00599040 image((InventoryImage_s00599040*)FUN_008061c0(&mLayout, key->instanceID));
    if (!image.image) {
        const Rect_s00599040* area = (const Rect_s00599040*)((void*(__thiscall*)(void*))(*(void***)window)[0x34 / 4])(window);
        int height = SseRoundToInt(area->bottom - area->top);
        int width = SseRoundToInt(area->right - area->left);
        FUN_00806230(key, (void**)image.Out(), 0, width, height);
    }
    FUN_008068d0(window, image.image, 0);
}

// @ 0x005997f0
void cSpaceInventory_s00599040::FUN_005997f0(int a, int b, int c, int d, int e)
{
    void* root = mLayout.FindWindowByID(0, 1);
    Rect_s00599040 area = mArea;
    float height = mDescriptionArea.bottom - mDescriptionArea.top;
    EA::AutoRefCount_s00599c40<cPropertyList_s00599040> props;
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

    if (PropertyManager_s00599040()->GetPropertyList(a, b, props = 0)) {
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
            GetPropertyAsText_s00599040(props, c, title);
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
            GetPropertyAsKey_s00599040(props, e, &key);
            if (key.instanceID)
                FUN_00599730(iconWindow, &key);
        }

        if (descWindow) {
            cString_s00599040 description;
            GetPropertyAsText_s00599040(props, d, description);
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
cEditorBudgetPanel_s00599c40::~cEditorBudgetPanel_s00599c40()
{
}

namespace eastl {
struct wstring_s00599c40 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    wstring_s00599c40(const wchar_t* p);
    ~wstring_s00599c40();
    wstring_s00599c40& append(const wchar_t* first, const wchar_t* last);
    wstring_s00599c40& operator+=(const wchar_t* p) { return append(p, p + wcslen(p)); }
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
    virtual void* GetComponent(unsigned id);
    virtual void SetArea(const Rect_s00599040* area);
    virtual void SetFlag(int flag, bool value);
    virtual void SetCaption(const wchar_t* text);
};
struct cSPUILayout_s00599c40b {
    IWindow_s00599c40* FindWindowByID(uint32_t id, bool recursive);   // 0x008105b0
};
struct cSPEditorVerbIcon_s00599c40 {
    char pad0[0xc];
    cSPUILayout_s00599c40b mLayout;                    // +0xc
    char pad24[0x78 - 0x10];
    Rect_s00599040 mArea;                              // +0x78
    Rect_s00599040 mTitleArea;                         // +0x88
    Rect_s00599040 mDescriptionArea;                   // +0x98
    void SetIcon(IWindow_s00599c40* window, const ResourceKey_s00599040& key);   // 0x00599730
    void SetupTooltip(int verbID, uint32_t propertyID);   // 0x00599c40
};
extern const wchar_t kVerbTitleSeparator[];                          // 0x013f639c
bool GetPropertyAsKeyInstance_s00599c40(cPropertyList_s00599040* list, unsigned id, unsigned* out);   // 0x006a12a0

// @ 0x00599c40
void cSPEditorVerbIcon_s00599c40::SetupTooltip(int verbID, uint32_t propertyID)
{
    cSPUILayout_s00599c40b* layout = &mLayout;
    IWindow_s00599c40* rootWindow = layout->FindWindowByID(0, true);
    EA::AutoRefCount_s00599c40<cPropertyList_s00599040> verbProps;
    cString_s00599c40 name;
    Rect_s00599040 area = mArea;
    if (rootWindow)
        rootWindow->SetArea(&mArea);

    IWindow_s00599c40* descWindow = layout->FindWindowByID(0x331cc0f, true);
    if (descWindow)
        descWindow->SetArea(&mDescriptionArea);

    if (PropertyManager_s00599040()->GetPropertyList(verbID, 0xf865c777, verbProps = 0))
        GetPropertyAsText_s00599040(verbProps, 0x54d95160, name);

    EA::AutoRefCount_s00599c40<cPropertyList_s00599040> props;
    if (PropertyManager_s00599040()->GetPropertyList(propertyID, 0x449505af, props = 0)) {
        IWindow_s00599c40* iconWindow = layout->FindWindowByID(0x677f65f, true);
        if (iconWindow) {
            ResourceKey_s00599040 key;
            key.instanceID = 0;
            key.typeID = 0;
            key.groupID = 0;
            GetPropertyAsKey_s00599040(props, 0xd4d959e2, &key);
            if (key.instanceID)
                SetIcon(iconWindow, key);
        }

        IWindow_s00599c40* titleWindow = layout->FindWindowByID(0x331cc0e, true);
        if (titleWindow) {
            cString_s00599c40 title;
            GetPropertyAsText_s00599040(props, 0xd4d959e0, title);
            eastl::wstring_s00599c40 text(name.c_str());
            text += kVerbTitleSeparator;
            text += title.c_str();
            titleWindow->SetCaption(text.c_str());
            Rect_s00599040 bounds;
            ((IWindowComponent_s00599c40*)titleWindow->GetComponent(0xf15f4bd))->GetTextBounds(&bounds, 0, 0);
            float textWidth = bounds.right - bounds.left;
            if (textWidth > mTitleArea.right - mTitleArea.left)
                area.right += textWidth - (mTitleArea.right - mTitleArea.left);
        }

        if (rootWindow)
            rootWindow->SetArea(&area);

        GetPropertyAsKeyInstance_s00599c40(props, 0xd4d959e3, (unsigned*)&verbID);
        IWindow_s00599c40* w;
        if ((w = layout->FindWindowByID(0x6133600, true)) != 0) w->SetFlag(1, false);
        if ((w = layout->FindWindowByID(0x6133601, true)) != 0) w->SetFlag(1, false);
        if ((w = layout->FindWindowByID(0x6133602, true)) != 0) w->SetFlag(1, false);
        if ((w = layout->FindWindowByID(0x6133603, true)) != 0) w->SetFlag(1, false);

        uint32_t categoryWindow = 0;
        switch (verbID) {
        case 0xad56080c: categoryWindow = 0x6133600; break;
        case 0xf71fa311: categoryWindow = 0x6133601; break;
        case 0xbeb528cb: categoryWindow = 0x6133602; break;
        case 0x2db6dad3: categoryWindow = 0x6133603; break;
        default: break;
        }
        if (categoryWindow && (w = layout->FindWindowByID(categoryWindow, true)) != 0)
            w->SetFlag(1, true);

        IWindow_s00599c40* typeWindow = layout->FindWindowByID(0x4d97710, true);
        if (typeWindow) {
            typeWindow->SetFlag(1, true);
            uint32_t textID = 0;
            switch (verbID) {
            case 0xbeb528cb: textID = 0x67775e7; break;
            case 0xad56080c: textID = 0x67775b1; break;
            case 0xf71fa311: textID = 0x67775d9; break;
            case 0x2db6dad3: textID = 0x67775fa; break;
            default: break;
            }
            if (textID) {
                cString_s00599c40 typeName;
                typeName.Load(0x9a5acf10, textID, 0);
                typeWindow->SetCaption(typeName.c_str());
            }
        }

        if (descWindow) {
            cString_s00599c40 description;
            GetPropertyAsText_s00599040(props, 0xd4d959e1, description);
            descWindow->SetCaption(description.c_str());
            Rect_s00599040 bounds;
            ((IWindowComponent_s00599c40*)descWindow->GetComponent(0xf15f4bd))->GetTextBounds(&bounds, 1, 0);
            area.bottom += (bounds.bottom - bounds.top) - (mDescriptionArea.bottom - mDescriptionArea.top);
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
extern float kOne_1485720;       // 0x01485720  1.0f
extern float kHalfPi_150f2c4;    // 0x0150f2c4  1.5707964f
extern float kSmooth_13f6a34;    // 0x013f6a34  0.37f
extern "C" float WrapAngle(float base, float value);                // 0x00699730
extern "C" float SP_AngleClamp(float cur, float base, float delta); // 0x0069b840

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
class cSPEditorModel_s005a33c0 { public:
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
class cEditorCameraController_s005a33c0 {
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
    void UpdateAutoZoom(cSPEditorModel_s005a33c0* model, uint32_t deltaMs);
    void Update(int nDeltaTime, App::cViewer_s005a33c0* pViewer);
    void FUN_005a3080(EA::Swarm::cTransform_s005a33c0* xf);
};

// @ 0x005a33c0
void cEditorCameraController_s005a33c0::UpdateAutoZoom(cSPEditorModel_s005a33c0* model, uint32_t deltaMs)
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
void cEditorCameraController_s005a33c0::Update(int nDeltaTime, App::cViewer_s005a33c0* pViewer)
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
    float pr = Abs_s005a33c0(mPitch) / kHalfPi_150f2c4;
    float pitchOffset = (0.1f - pr * 0.5f) * mEditorScale;
    mZoom = (mTargetCameraZoom - z) * rate + z;
    mPitch = SP_AngleClamp(mPitch, mInitialPitch, WrapAngle(mInitialPitch, mPitch) * rate);
    mHeading = SP_AngleClamp(mHeading, mInitialHeading, WrapAngle(mInitialHeading, mHeading) * rate);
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
    xf.mScale = kOne_1485720;
    xf.mRotation.Assign(&gDefaultRotation);
    FUN_005a3080(&xf);
    pViewer->SetBasis(&xf);
}
}  // namespace SP
// ---- items of slice s005a33c0 end

// ---- items of slice s00849f70 begin (lifted byte-exact IME helpers)
void EASTL_allocator_deallocate(void* p);   // 0x00f47380
struct WString_s00849f70 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocPad;
    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
};
inline void FreeWString_s00849f70(WString_s00849f70& s) {
    int n = (int)((char*)s.mpCapacity - (char*)s.mpBegin);
    if ((n & ~1) > 2) {
        if (s.mpBegin)
            EASTL_allocator_deallocate(s.mpBegin);
    }
}
struct WStringVector_s00849f70 {
    WString_s00849f70* mpBegin;
    WString_s00849f70* mpEnd;
    WString_s00849f70* mpCapacity;
    void DoDestroyValues(WString_s00849f70* first, WString_s00849f70* last);   // 0x0084aad0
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
void WStringVector_s00849f70::DoDestroyValues(WString_s00849f70* first, WString_s00849f70* last)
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
