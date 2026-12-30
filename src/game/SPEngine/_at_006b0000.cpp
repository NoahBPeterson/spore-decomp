// src/game/SPEngine/_at_006b0000.cpp -- migrated from slice(s) s006bb1c0, s006ba2f0, s006b9510, s006b8680, s006b5770, s006b47a0, s006b37d0, s006b18c0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_006b0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cJob.h"
#include "SP/LoadSaveHelp.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Trace/LogReporterVector.h"

inline EA::IO::IStream* AsStream(void* p) { return (EA::IO::IStream*)p; }

// unnamed retail callees and globals (address in the comment)
uint8_t g_16046d8 = 0;
#include <intrin.h>
#include <wchar.h>
#include <string.h>
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include "EA/Thread/Mutex.h"
#include "SP/cEditorsTokenTranslator.h"
#include "EA/Swarm/cTransform.h"
#include "EA/ResourceMan/Database.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
#include "cSPTransform.h"
struct Matrix3_s005b_5110;
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Text { struct WStr; } }
namespace EA { namespace Text { int ConvertEncoding(const void*, unsigned int, int, void*, int*, int); } }
namespace EA { namespace Text { unsigned int ConvertEncoding(wchar_t const*, unsigned int, unsigned int, EA::Text::WStr*); } }  // 0x0093cfb0
int WideSpawn(wchar_t const*, wchar_t const* const const*, bool);  // 0x00935d60
struct Matrix3;
bool WideSearchEnvironmentPath(wchar_t const*, wchar_t*, wchar_t const*);  // 0x00935e00
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s006b37d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Counter40 {
  uint32_t pad[0x10];
  uint32_t m40;
  bool Inc();
};
// ---- items of slice s006b37d0 end

// ---- items of slice s006b47a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__declspec(dllimport) void* __cdecl SteamApps();
struct IRefCountedStub {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
};
struct ISteamApps {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual bool v6(const char* p);
};
struct CSink {
    uint32_t mField0;        // +0x0
    uint32_t mField4;        // +0x4
    EA::IO::IStream* mpStream;  // +0x8
    int      mEndian;        // +0xc
    bool     mField10;       // +0x10
    char     mPad11;         // +0x11

    CSink(EA::IO::IStream* stream, int endian);
    void Accumulate(bool b);
    void FUN_006b4fa0(EA::Variant* v);
    void FUN_006b4fd0(EA::Variant* v);
    void FUN_006b5000();
};
// ---- items of slice s006b47a0 end

// ---- items of slice s006b5770 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
extern "C" unsigned __cdecl wcslen(const wchar_t* s);
#pragma intrinsic(wcscmp, wcslen)
typedef unsigned short wchar16;
namespace eastl {
struct string16_s006b_5770 {
    wchar16* mpBegin;      // +0
    wchar16* mpEnd;        // +4
    wchar16* mpCapacity;   // +8
    int      mAllocator;   // +0xc

    void assign(const wchar16* first, const wchar16* last);     // 0x00423650
    void append(const wchar16* first, const wchar16* last);     // 0x00429580
    void append(const wchar16* s);                              // 0x005c3d90
    void push_back(wchar16 c);                                  // 0x004f6510
    void set_capacity(unsigned n);                              // 0x0042f360
    void reserve(unsigned n);                                   // 0x0042e610
    string16_s006b_5770& operator=(const string16_s006b_5770& o);                     // 0x0057cb60
    string16_s006b_5770& operator+=(const wchar16* s);                     // 0x00599bb0
    wchar16* FillInsert(unsigned n, unsigned ch);               // 0x00674230

    void clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
}
namespace App {
struct ITokenTranslator;
}
namespace App {
struct intrusive_ptr {
    ITokenTranslator* ptr;   // +0

    intrusive_ptr(ITokenTranslator* p);
    intrusive_ptr(ITokenTranslator* p, int) : ptr(p) {}   // adopts an existing reference
    intrusive_ptr(const intrusive_ptr& o);
    ~intrusive_ptr();
    intrusive_ptr& operator=(const intrusive_ptr& o);
};
}
namespace App {
struct TranslatorVector {
    intrusive_ptr* mpBegin;      // +0
    intrusive_ptr* mpEnd;        // +4
    intrusive_ptr* mpCapacity;   // +8

    __declspec(noinline) intrusive_ptr* erase(intrusive_ptr* pos);   // 0x006b5990
    intrusive_ptr* erase(intrusive_ptr* first, intrusive_ptr* last);   // 0x005c2170
    void push_back(const intrusive_ptr& v);                            // 0x006b5f80
    void DoInsertValue(intrusive_ptr* pos, const intrusive_ptr* pValue);
};
}
namespace App {
struct ITokenTranslator {
    virtual void Slot00();                                                     // +0x00
    virtual int  AddRef();                                                     // +0x04
    virtual int  Release();                                                    // +0x08
    virtual void* Cast(uint32_t typeID);                                       // +0x0c
    virtual bool TranslateToken(const wchar16* pToken, eastl::string16_s006b_5770& dst);  // +0x10
    virtual void func14h(int);                                                 // +0x14

    int mnRefCount;   // +0x04
};
}
namespace App {
inline intrusive_ptr::intrusive_ptr(ITokenTranslator* p) : ptr(p)
{
    if (ptr) ptr->AddRef();
}
}
namespace App {
inline intrusive_ptr::intrusive_ptr(const intrusive_ptr& o) : ptr(o.ptr)
{
    if (ptr) ptr->AddRef();
}
}
namespace App {
inline intrusive_ptr::~intrusive_ptr()
{
    if (ptr) ptr->Release();
}
}
namespace App {
inline intrusive_ptr& intrusive_ptr::operator=(const intrusive_ptr& o)
{
    ITokenTranslator* n = o.ptr;
    ITokenTranslator* old = ptr;
    if (n != old) {
        if (n) n->AddRef();
        ptr = n;
        if (old) old->Release();
    }
    return *this;
}
}
namespace App {
struct TokenEntry {
    uint32_t hash;          // +0
    eastl::string16_s006b_5770 str;    // +4
};
}
namespace App {
struct SPCString {
    void* vtbl;                  // +0x00
    eastl::string16_s006b_5770* mpOut;      // +0x04
    const wchar16* mpSrc;        // +0x08
    int pad0c;                   // +0x0c
    bool mbEnabled;              // +0x10
    bool mbDirty;                // +0x11
};
}
namespace App {
struct cStringDetokenizer : ITokenTranslator {
    virtual void func18h();                                                    // +0x18
    virtual void AddTranslator(ITokenTranslator*);                             // +0x1c
    virtual void RemoveTranslator(ITokenTranslator*);                          // +0x20
    virtual bool HasTokens(const wchar16* pStr);                               // +0x24
    virtual bool func28h(void* a, eastl::string16_s006b_5770& dst);                       // +0x28
    virtual bool ProcessString(const wchar16* pStr, eastl::string16_s006b_5770& dst);     // +0x2c
    virtual bool func30h(SPCString* s, TokenEntry* table, uint32_t count);      // +0x30
    virtual void func34h(const wchar16* pStr, uint32_t index);                 // +0x34
    virtual bool ProcessStringEx(const wchar16* pStr, eastl::string16_s006b_5770& dst, TokenEntry* table, uint32_t count); // +0x38
    virtual bool FindTokenTranslation(const wchar16* pToken, eastl::string16_s006b_5770& dst); // +0x3c
    // Override of ITokenTranslator::TranslateToken (slot +0x10).
    virtual bool TranslateToken(const wchar16* pToken, eastl::string16_s006b_5770& dst);

    void ctor();                         // 0x006b6490 (thiscall constructor)

    TranslatorVector mTranslators;       // +0x08 (begin/end/cap)
    uint32_t mPad14;                     // +0x14
    uint32_t mPad18;                     // +0x18
    eastl::string16_s006b_5770 mGenericTokens[4];   // +0x1c
};
}
namespace App {
void ITokenTranslator::Slot00() {}
}
namespace App {
inline int  ITokenTranslator::AddRef() { return 1; }
}
namespace App {
inline int  ITokenTranslator::Release() { return 0; }
}
namespace App {
inline void* ITokenTranslator::Cast(uint32_t) { return 0; }
}
namespace App {
inline bool ITokenTranslator::TranslateToken(const wchar16*, eastl::string16_s006b_5770&) { return false; }
}
// ---- items of slice s006b5770 end

// ---- items of slice s006b8680 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include <math.h>
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct ResKey;
bool SPKeyFromName(ResKey *, char const *, unsigned int, unsigned int);
extern "C" unsigned int __cdecl strlen(const char*);
extern float DAT_016062b8;
extern float DAT_016062bc;
extern float DAT_016062c0;
extern const char DAT_015311fc;
typedef unsigned int DWORD;
typedef unsigned int LCID;
extern "C" __declspec(dllimport) int __stdcall CompareStringW(LCID, DWORD, const wchar_t*, int, const wchar_t*, int);
extern "C" __declspec(dllimport) int __stdcall LCMapStringW(LCID, DWORD, const wchar_t*, int, wchar_t*, int);
extern "C" bool __cdecl FindLocale_s0087da90(void*, const void*);   // 0x0087da90
extern "C" int __cdecl FUN_006980c0(void*, void*) throw(...);               // 0x6980c0
extern "C" int __cdecl FUN_006980e0(void*, void*) throw(...);               // 0x6980e0
extern "C" int __cdecl FUN_00698120(void*, void*) throw(...);                // 0x698120
extern "C" int __cdecl FUN_00698140(void*, void*) throw(...);                // 0x698140
struct WString {                                                  // eastl::basic_string<wchar_t>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    const wchar_t* data() const { return mpBegin; }
    int length() const { return (int)(mpEnd - mpBegin); }
};
namespace SP {
// The vector of SPStringManager.cpp, which defines the out-of-line members.
extern "C" char const kEastlAllocFile[];   // the path of EASTL/allocator.h
template <class T> struct SPVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];

    SPVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SPVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    static void Free(T* p) { operator delete[](p); }
    void insert(T* pos, uint32_t n, const T& value);   // 0x006b6f80 for uint16_t
    void erase(T* first, T* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
    __forceinline void resize(uint32_t n)
    {
        const uint32_t size = mpEnd - mpBegin;
        const T zero = 0;
        if (n > size)
            insert(mpEnd, n - size, zero);
        else
            erase(mpBegin + n, mpEnd);
    }
};
// 0x006b6f80, the body of SPStringManager.cpp. It is here as well because the compiler saw it when it built
// LocaleStringToLower: it shows that the vector's address is not kept, so the members need not be read again after later calls.
namespace port_6f80 {
template <class T>
static __forceinline T* CopyWords(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
template <class T>
static __forceinline T* UninitCopyWords(const T* first, const T* last, T* dest)
{
    T* const result = CopyWords(first, last, dest);
    return result;
}
template <class T>
static __forceinline T* CopyWordsBackward(const T* first, const T* last, T* destEnd)
{
    return (T*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
template <class T>
static __forceinline void FillWords(T* first, T* last, const T& value)
{
    for (; first != last; ++first)
        *first = value;
}
template <class T>
static __forceinline void FillWordsN(T* first, unsigned n, const T& value)
{
    const T temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
template <class Vec, class T>
static __forceinline void InsertWords(Vec* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[]((int)(nNewSize * sizeof(T)), "App", 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && ((const int*)self->mpBegin)[-1] != 0)
            Vec::Free(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_6f80
template <class T> __declspec(noinline) void SPVector<T>::insert(T* pos, uint32_t n, const T& value)
{
    port_6f80::InsertWords(this, pos, n, value);
}
}  // namespace SP
static inline uint32_t CharStrlen(const wchar_t* text)
{
    const wchar_t* end = text;
    while (*end)
        ++end;
    return (uint32_t)(end - text);
}
struct MatX {
    uint16_t flags;
    uint16_t count;
    uint8_t  pad[0xc];
    float    m10;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    void Rotate(float angle);
};
struct Matrix3 {
    float m[9];
};
struct BasisM {
    uint16_t flags;      // +0x00
    uint16_t count;      // +0x02
    float    f4;         // +0x04
    float    f8;         // +0x08
    float    mc;         // +0x0c
    union {
        float    m10;     // +0x10
        int32_t  m10Bits; // +0x10, the integer spelling ReadInt32 uses
    };
    Matrix3  rot;        // +0x14  rows at +0x14, +0x20, +0x2c
    uint32_t Save(void* io);
    uint32_t Load(void* io);
    void     Build(float* out);
};
struct Matrix44Rows : rw::math::fpu::Matrix44Template<float, 0> {
    const rw::math::fpu::Vector3Template<float, 0>& Row(int i) const
    {
        return reinterpret_cast<const rw::math::fpu::Vector3Template<float, 0>&>((&xAxis)[i]);
    }
};
struct Basis3 {
    uint16_t flags;
    uint16_t count;
    rw::math::fpu::Vector3Template<float, 0> translation;  // +0x04
    float scale;                                           // +0x10
    rw::math::fpu::Vector3Template<float, 0> xAxis;        // +0x14
    rw::math::fpu::Vector3Template<float, 0> yAxis;        // +0x20
    rw::math::fpu::Vector3Template<float, 0> zAxis;        // +0x2c
    void SetFromMatrix(const Matrix44Rows& source);
};
// ---- items of slice s006b8680 end

// ---- items of slice s006b9510 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct XformKernel
{
    uint16_t flags;     // bit1: has matrix, bit2: has translation
    uint16_t pad;
    float    t[3];      // +4 translation
    float    s;         // +0x10 uniform scale
    float    m[9];      // +0x14 3x3 matrix (columns gathered as m[i], m[3+i], m[6+i])
};
static inline void RotElem(const XformKernel* xf, float* p)
{
    float x = p[0];
    float y = p[1];
    float z = p[2];
    float rx = (xf->m[3] * y + xf->m[6] * z) + x * xf->m[0];
    float ry = (xf->m[1] * x + xf->m[4] * y) + xf->m[7] * z;
    float rz = (xf->m[2] * x + xf->m[5] * y) + xf->m[8] * z;
    p[0] = rx;
    p[1] = ry;
    p[2] = rz;
}
static inline uint8_t Bit(uint16_t f, int n) { uint8_t b = (uint8_t)(f >> n); return b; }
static inline float* Adv(float* p, int stride) { return (float*)((char*)p + stride); }
// ---- items of slice s006b9510 end

// ---- items of slice s006ba2f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const wchar_t g_1667bae[];                                 // 0x1667bae
extern const float        DAT_01485720;                             // 0x1485720
typedef unsigned int UINT;
typedef void* HWND;
extern "C" __declspec(dllimport) int __stdcall MessageBoxW(HWND, const wchar_t*, const wchar_t*, UINT);
struct EStrW {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void* mpAllocator;
    EStrW() : mpBegin((wchar_t*)g_1667bae), mpEnd((wchar_t*)g_1667bae), mpCapacity((wchar_t*)g_1667bae + 1) {}
    ~EStrW() { if (((char*)mpCapacity - (char*)mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
int __cdecl EStrW_format(EStrW* s, const wchar_t* fmt, ...);
namespace EA { namespace Swarm { struct cTransform_s005a2600 { void PreRotateX(float angle); }; } }
struct cTransform {
    float    tx, ty, tz;
    uint16_t flags;
    uint16_t modCount;
    float    scale;
    Matrix3  rot;
    void PreRotate(Matrix3_s005b_5110 const&);  // 0x005b51b0
};
extern const float        DAT_016062bc_s006b_a2f0;                             // 0x16062bc
extern const unsigned int DAT_016062c0_s006b_a2f0;                             // 0x16062c0
extern "C" const Matrix3      DAT_016063f8_s006b_a2f0;                             // 0x16063f8
extern "C" void* __cdecl Matrix33FromAxisAngle(Matrix3*, int, float) throw(...);                   // builds a Matrix3
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromDirections(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& from, const rw::math::fpu::Vector3Template<float, 0>& to);   // 0x0069b1c0
}
// A matrix seen as three rows, and the one-pointer handle the multiply takes by value (the handle is inferred from
// how retail passes and reloads the pointer; its real name is unknown).
struct MatrixRow { float x, y, z; MatrixRow() {} };
struct MatrixRows { MatrixRow row[3]; MatrixRows() {} };
struct MatrixHandle { const MatrixRows* mpMatrix; };
MatrixRows& __cdecl FUN_006ba620(MatrixRows& dst, MatrixHandle other);   // 0x006ba620
// The transform callee sits in another translation unit in the original build, so callers see only
// its prototype: declared opaque here so the compiler keeps `this`/`other` in callee-saved registers.
Matrix3* __cdecl FUN_006ba620_ext(Matrix3* dst, const float* other);
namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x15fd918
struct MatOwner {
    void SetA(int, float);
    void SetB(int, int);
};
struct XForm2 {
    uint16_t flags;
    uint16_t count;
    float    m4, m8, mc;
    float    m10;
    Matrix3  rot;   // 0x14
    void Apply(const float* other);
    void SetA(int a, float b);
    void SetB(int a, int b);
    void PreRotateX(float angle);
    void PreRotateY(float angle);
};
__declspec(noinline)
// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------
// pre-rotate wrappers
// ---------------------------------------------------------------------------
void __cdecl PreRotateY(cTransform*, float);
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> LogReporterVector;
struct LogVector {
    EA::AutoRefCount<EA::Trace::ILogReporter>* mpBegin;   // 0x00
    EA::AutoRefCount<EA::Trace::ILogReporter>* mpEnd;     // 0x04
    EA::AutoRefCount<EA::Trace::ILogReporter>* mpCap;     // 0x08
};
struct ILogReporter;
struct ILogReporterVtbl {
    void (__thiscall* mSlot0)(ILogReporter*);
    void (__thiscall* mSlot1)(ILogReporter*);
};
struct ILogReporter {
    ILogReporterVtbl* mpVtbl;
};
struct LogStorage : LogVector {
    LogStorage() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
    ~LogStorage() { if (mpBegin) operator delete[](mpBegin); }
};
struct LogReporterPtr {
    ILogReporter* mpObject;
    LogReporterPtr() : mpObject(0) {}
    ~LogReporterPtr() { if (mpObject) mpObject->mpVtbl->mSlot1(mpObject); }
    void Reset(ILogReporter* p)
    {
        if (p != mpObject) {
            ILogReporter* old = mpObject;
            mpObject = p;
            if (old)
                old->mpVtbl->mSlot1(old);
        }
    }
};
struct LogManager {
    LogStorage    mVector;      // 0x00
    unsigned int  m0c;          // 0x0c
    unsigned int  m10;          // 0x10
    unsigned int  m14;          // 0x14
    unsigned int  m18;          // 0x18
    void*         m1c;          // 0x1c
    uint8_t       m20;          // 0x20
    uint8_t       mPad21[3];    // 0x21
    LogReporterPtr m24;          // 0x24
    LogManager(void* p);
};
// ---- items of slice s006ba2f0 end

// ---- items of slice s006bb1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   __cdecl memcmp(const void*, const void*, size_t);
#pragma intrinsic(memcmp)
typedef wchar_t wchar16_s006b_b1c0;
int   __cdecl Sprintf8(char* buf, const char* fmt, ...);                            // 0x00938470
namespace EA { eastl::string16* ConvertToString16(eastl::string16* pOut, const char* src, size_t count); }   // 0x0093c5a0
namespace eastl {
template <class It1, class It2> It1 search(It1 first1, It1 last1, It2 first2, It2 last2);   // 0x005e8ff0
template <class T> class basic_string_s005f_7da0 { public: __declspec(noalias) basic_string_s005f_7da0& replace(T* f1, T* l1, const T* f2, const T* l2); };   // 0x005f8400
}
// eastl::basic_string<wchar_t> as FUN_006bb1c0 uses it.
struct CWStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;

    __forceinline explicit CWStr(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        ((cWString*)this)->RangeInitialize(text);
    }
    __forceinline ~CWStr()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline uint32_t find(const wchar_t* text, uint32_t position, uint32_t n) const
    {
        if (((uint32_t)-1 - n) >= position && (position + n) <= (uint32_t)(mpEnd - mpBegin)) {
            wchar_t* const found = eastl::search<wchar_t*, const wchar_t*>(mpBegin + position, mpEnd, text, text + n);
            if (found != mpEnd || n == 0)
                return (uint32_t)(found - mpBegin);
        }
        return (uint32_t)-1;
    }
    __forceinline uint32_t find(const wchar_t* text, uint32_t position = 0) const
    {
        return find(text, position, Length(text));
    }
    __forceinline CWStr& replace(uint32_t position, uint32_t n, const wchar_t* text)
    {
        const uint32_t length = Smaller(n, (uint32_t)(mpEnd - mpBegin) - position);
        return (CWStr&)((eastl::basic_string_s005f_7da0<wchar_t>*)this)
            ->replace(mpBegin + position, mpBegin + position + length, text, text + Length(text));
    }
    __forceinline void ReplaceAll(const wchar_t* text, uint32_t n, const wchar_t* replacement)
    {
        uint32_t position;
        while ((position = find(text)) != (uint32_t)-1)
            replace(position, n, replacement);
    }
    static __forceinline uint32_t Length(const wchar_t* text)
    {
        const wchar_t* end = text;
        while (*end)
            ++end;
        return (uint32_t)(end - text);
    }
    static __forceinline const uint32_t& Smaller(const uint32_t& a, const uint32_t& b) { return b < a ? b : a; }
};
struct ResourceKeyWords {
    unsigned mInstance, mType, mGroup;
    __forceinline ResourceKeyWords() : mInstance(0), mType(0), mGroup(0) {}
};
namespace SP {
struct string16 { wchar16_s006b_b1c0* mpBegin; wchar16_s006b_b1c0* mpEnd; wchar16_s006b_b1c0* mpCapacity; int mAllocator; };
}
namespace SP {
struct IRefCounted {
virtual void AddRef();
virtual void Release();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
};
}
// ---- items of slice s006bb1c0 end

// ---- more items of slice s006bb1c0: drag/drop target + file-list message ----
struct IUnknownStub { void** vtbl; };
extern "C" {
    __declspec(dllimport) int  __stdcall OleInitialize(void*);
    __declspec(dllimport) int  __stdcall CoLockObjectExternal(void*, int, int);
    __declspec(dllimport) int  __stdcall RegisterDragDrop(void*, void*);
    __declspec(dllimport) unsigned __stdcall DragQueryFileW(void* hdrop, unsigned iFile, wchar16* buf, unsigned cch);
}
void  __cdecl VecWStrInsert(void* end, const void* val);                            // 0x00690c90
extern void*       g_vtbl_140a05c;       // 0x0140a05c cFileDropWin32 vtable

struct BaseA2 { virtual ~BaseA2() {} };
extern wchar_t gEmptyString16[];
struct WString_s00849f70 {
    wchar16* mpBegin;
    wchar16* mpEnd;
    wchar16* mpCapacity;
    int mAlloc;
    void assign(const wchar16* first, const wchar16* last) { ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((const wchar_t*)first, (const wchar_t*)last); }   // 0x00423650
    WString_s00849f70()
    {
        mpBegin    = (wchar16*)gEmptyString16;
        mpEnd      = (wchar16*)gEmptyString16;
        mpCapacity = (wchar16*)(gEmptyString16 + 2);
    }
};
struct WStringVector {
    WString_s00849f70* mpBegin;
    WString_s00849f70* mpEnd;
    WString_s00849f70* mpCapacity;
    void Reserve(unsigned count);                          // 0x006953b0
    void DestroyValues(WString_s00849f70* first, WString_s00849f70* last);       // 0x0084aad0
    void push_back()
    {
        if (mpEnd < mpCapacity) {
            WString_s00849f70* e = mpEnd;
            mpEnd = e + 1;
            if (e) {
                e->mpBegin    = (wchar16*)gEmptyString16;
                e->mpEnd      = (wchar16*)gEmptyString16;
                e->mpCapacity = (wchar16*)(gEmptyString16 + 2);
            }
        } else {
            WString_s00849f70 tmp;
            VecWStrInsert(mpEnd, &tmp);
        }
    }
};
struct VecBlockPrefix { uint32_t mField0; };  // EA sp_vector block header word
struct DropSource {
    void*  mpUnknown0;      // +0x00
    void*  mHDrop;          // +0x04
};
struct FileVec : WStringVector {
    FileVec() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~FileVec();
};
FileVec::~FileVec()
{
    DestroyValues(mpBegin, mpEnd);
    if (mpBegin && ((VecBlockPrefix*)mpBegin)[-1].mField0 != 0)
        operator delete[](mpBegin);
}
struct FileListMsg : BaseA2 {
    FileVec  mFiles;        // +0x04
    void*    mpField10;     // +0x10
    void*    mpField14;     // +0x14
    unsigned mField18;      // +0x18
    void*    mpField1c;     // +0x1c
    FileListMsg(DropSource* src);       // 0x006bbc90
    FileListMsg* Destroy(char flags);   // 0x006bbd80
    virtual ~FileListMsg() {}
};

// @ 0x006b1d40
extern "C" void SetSaveAreaFlag(uint8_t b) throw(...)
{
  g_16046d8 = b;
}

// @ 0x006b42f0
bool Counter40::Inc()
{
  if (m40 != 0) {
    ++m40;
    return true;
  }
  return false;
}

// @ 0x006b4f40
bool __cdecl FUN_006b4f40(const char* p)
{
    ISteamApps* pApps = (ISteamApps*)SteamApps();
    if (pApps != 0)
        return pApps->v6(p);
    return 0;
}

// @ 0x006b4f60
CSink::CSink(EA::IO::IStream* stream, int endian)
{
    mField0 = 0;
    mField4 = 0;
    mpStream = stream;
    mEndian = endian;
    mField10 = true;
}

// @ 0x006b4f90
void CSink::Accumulate(bool b)
{
    mField10 = mField10 & b;
}

// @ 0x006b4fa0
void CSink::FUN_006b4fa0(EA::Variant* v)
{
    if (mField10) {
        mField10 = mField10 & WriteVariant(mpStream, v, mEndian);
    }
}

// @ 0x006b4fd0
void CSink::FUN_006b4fd0(EA::Variant* v)
{
    if (mField10) {
        mField10 = mField10 & ReadVariant(mpStream, v, mEndian);
    }
}

// @ 0x006b5000
void CSink::FUN_006b5000()
{
    if (mField4 != 0) {
        ((IRefCountedStub*)mField4)->v9();
        ((IRefCountedStub*)mField4)->v2();
        mField4 = 0;
        mpStream = 0;
    }
}

// @ 0x006b57f0
bool App::cStringDetokenizer::func28h(void* a, eastl::string16_s006b_5770& dst)
{
    return ProcessString(*(const wchar16**)((char*)a + 8), dst);
}

// @ 0x006b5810
bool App::cStringDetokenizer::HasTokens(const wchar16* pStr)
{
    if (pStr != 0) {
        return wcschr((const wchar_t*)pStr, L'~') != 0;
    }
    return false;
}

// @ 0x006b5840
void App::ITokenTranslator::func14h(int arg)
{
    // The detokenizer overrides this; mTranslators lives at +0x08 of the
    // derived object, so this base view is shared with cStringDetokenizer.
    App::cStringDetokenizer* self = (App::cStringDetokenizer*)this;
    App::intrusive_ptr* it = self->mTranslators.mpBegin + 1;
    App::intrusive_ptr* end = self->mTranslators.mpEnd;
    while (it < end) {
        it->ptr->func14h(arg);
        ++it;
    }
}

// @ 0x006b8d60
int __cdecl FUN_006b8d60(const char* src, wchar_t* dst, int dstLen)
{
    int n = dstLen;
    if (n == 0) return 0;
    int len = (int)strlen(src);
    n = n - 1;
    EA::Text::ConvertEncoding(src, len, 8, dst, &n, 0x10);
    *(uint16_t*)(dst + n) = 0;
    return n;
}

// @ 0x006b8db0
int __cdecl WideToNarrow(const wchar_t* src, char* dst, int dstLen)
{
    int n = dstLen;
    if (n == 0) return 0;
    int len = (int)wcslen(src);
    n = n - 1;
    EA::Text::ConvertEncoding((const char*)src, len, 0x10, dst, &n, 8);
    dst[n] = 0;
    return n;
}

// @ 0x006b8e10
int __cdecl FUN_006b8e10(const wchar_t* a, int na, const wchar_t* b, int nb, uint32_t flags)
{
    DWORD cmpFlags = 0;
    LCID locale = 0x400;
    LCID local[2];
    if (FindLocale_s0087da90(local, &DAT_015311fc)) locale = local[0];
    if (flags & 0x20) locale = 0x7f;
    if (flags & 1) cmpFlags = 1;
    if (flags & 2) cmpFlags |= 0x10000;
    if (flags & 4) cmpFlags |= 2;
    if (flags & 8) cmpFlags |= 4;
    if (flags & 0x10) cmpFlags |= 0x20000;
    if (flags & 0x40) cmpFlags |= 0x1000;
    return CompareStringW(locale, cmpFlags, a, na, b, nb) - 2;
}

// @ 0x006b8ea0
void __cdecl FUN_006b8ea0(const wchar_t* a, const wchar_t* b, uint32_t flags)
{
    int nb = (int)wcslen(b);
    int na = (int)wcslen(a);
    FUN_006b8e10(a, na, b, nb, flags | 1);
}

// @ 0x006b8f00
int __cdecl FUN_006b8f00(const char* src, int* dst)
{
    int len = (int)strlen(src);
    EA::Text::ConvertEncoding((wchar_t const*)src, len, 8, (EA::Text::WStr*)dst);
    return (dst[1] - dst[0]) >> 1;
}

// @ 0x006b8f40
// Lower-cases the string in place, by the rules of the user's locale.
void __cdecl LocaleStringToLower(void* str)
{
    WString& dst = *(WString*)str;
    SP::SPVector<uint16_t> buffer;
    LCID locale = 0x400;                                          // LOCALE_USER_DEFAULT
    LCID found[2];                                                // unset when the lookup fails; retail passes it on below all the same
    if (FindLocale_s0087da90(found, &DAT_015311fc)) locale = found[0];

    const int length = LCMapStringW(locale, 0x100, dst.data(), dst.length(), 0, 0);
    buffer.resize(length + 1);
    LCMapStringW(found[0], 0x100, dst.data(), dst.length(), (wchar_t*)buffer.mpBegin, length);
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&dst)->assign((wchar_t*)buffer.mpBegin, (wchar_t*)buffer.mpBegin + CharStrlen((wchar_t*)buffer.mpBegin));
}

// A cSPVector3 by value, with the operators the original inlines into the row rotations.
struct RowVector3 : rw::math::fpu::Vector3Template<float, 0> {
    RowVector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    RowVector3(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; }
};
inline RowVector3 operator*(const float& s, const RowVector3& v) { return RowVector3(s * v.x, s * v.y, s * v.z); }
inline RowVector3 operator+(const RowVector3& a, const RowVector3& b) { return RowVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x006b9050
void MatX::Rotate(float angle)
{
    const float s = sinf(angle);
    const float c = cosf(angle);
    const RowVector3 zAxis = mRotation.zAxis;
    const RowVector3 xAxis = mRotation.xAxis;
    mRotation.zAxis = c * zAxis + s * xAxis;
    mRotation.xAxis = -s * zAxis + c * xAxis;
    flags |= 2;
    count++;
}

// @ 0x006b9190
uint32_t BasisM::Save(void* io)
{
    uint16_t f = flags;
    if (m10 != 1.0f) f |= 1;
    else             f &= 0xfffe;
    f |= 8;
    uint16_t local = f;
    EA::IO::WriteUint16(AsStream(io), &local, 1, 0);
    if (f & 1) {
        float v = m10;
        EA::IO::WriteUint32((EA::IO::IStream*)io, (const uint32_t*)&v, 1, 0);
    }
    if (f & 2) FUN_006980c0(io, &rot);
    if (f & 4) FUN_006980e0(io, &f4);
    return (uint32_t)io;
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream *, unsigned short *, unsigned int, int); } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }

struct il2c_so3_s006b9230 { int m0; int m1; int m2; };
extern "C" unsigned char g_016062b8[];
extern "C" unsigned char g_016062bc[];
extern "C" unsigned char g_016062c0[];
extern "C" unsigned char g_016063f8[];
// @ 0x006b9230
uint32_t BasisM::Load(void* io)
{
    int t1003 = (int)this;
    memcpy((void*)(t1003 + 20), (const void*)(int)g_016063f8, 36);
    *(float*)((char*)t1003 + 16) = 1.0f;
    *(il2c_so3_s006b9230*)((char*)t1003 + 4) = *(il2c_so3_s006b9230*)g_016062b8;
    *(unsigned short*)t1003 = (unsigned short)(0);
    *(unsigned short*)((char*)t1003 + 2) = (unsigned short)(0);
    EA::IO::ReadUint16((EA::IO::IStream *)io, (unsigned short *)t1003, 1, 0);
    if ((unsigned char)(*(unsigned char*)t1003 & 1) != 0) {
        EA::IO::ReadInt32((EA::IO::IStream *)io, (int *)(t1003 + 16), 1, 0);
    }
    if ((unsigned char)(*(unsigned char*)t1003 & 2) != 0) {
        ((void(__cdecl*)(...))&FUN_00698120)(io, (unsigned int)(t1003 + 20));
    }
    if ((unsigned char)(*(unsigned char*)t1003 & 4) != 0) {
        ((void(__cdecl*)(...))&FUN_00698140)(io, (unsigned int)(t1003 + 4));
    }
    return (uint32_t)(int)io;
}

typedef rw::math::fpu::Vector3Template<float, 0> AxisVector;
inline float AxisLength(const AxisVector& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline void DivideAxis(AxisVector& v, float length)
{
    const float inverse = 1.0f / length;
    v.x *= inverse;
    v.y *= inverse;
    v.z *= inverse;
}
// @ 0x006b92d0
void Basis3::SetFromMatrix(const Matrix44Rows& source)
{
    xAxis = source.Row(0);
    yAxis = source.Row(1);
    zAxis = source.Row(2);
    translation = source.Row(3);
    const float xLength = AxisLength(xAxis);
    const float yLength = AxisLength(yAxis);
    const float zLength = AxisLength(zAxis);
    DivideAxis(xAxis, xLength);
    DivideAxis(yAxis, yLength);
    DivideAxis(zAxis, zLength);
    scale = (zLength + yLength + xLength) * 0.33333334f;
}

#include "cSPMatrix4.h"
inline cSPVector3 Scaled(const cSPVector3& v, float s) { cSPVector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
inline void SetAxis(rw::math::fpu::Vector4Template<float, 0>& axis, const cSPVector3& v) { axis.x = v.x; axis.y = v.y; axis.z = v.z; }
// Like an inlined operator=: the returned reference decides where cl puts the address of the source.
inline cSPVector3& AssignVector(cSPVector3& destination, const cSPVector3& source) { destination = source; return destination; }
extern const float gOne_1485720;   // 1.0f
// @ 0x006b9440
void BasisM::Build(float* out)
{
    const cSPTransform& self = *(const cSPTransform*)this;
    cSPMatrix4& matrix = *(cSPMatrix4*)out;
    SetAxis(matrix.xAxis, Scaled((const cSPVector3&)self.mRotation.xAxis, self.mScale));
    SetAxis(matrix.yAxis, Scaled((const cSPVector3&)self.mRotation.yAxis, self.mScale));
    SetAxis(matrix.zAxis, Scaled((const cSPVector3&)self.mRotation.zAxis, self.mScale));
    AssignVector((cSPVector3&)matrix.wAxis, self.mTranslation);
    matrix.xAxis.w = 0.0f;
    matrix.yAxis.w = 0.0f;
    matrix.zAxis.w = 0.0f;
    matrix.wAxis.w = gOne_1485720;
}

static inline void SetRow(MatrixRow& row, float x, float y, float z) { row.x = x; row.y = y; row.z = z; }

// Transforms `count` points in place: rotation, scale and translation, or only the parts the transform has.
// @ 0x006b9510
void __cdecl FUN_006b9510(const XformKernel* xf, int count, float* p, int stride)
{
    uint16_t f = xf->flags;
    if (Bit(f, 1) & 1) {
        for (int i = 0; i < count; ++i) {
            MatrixRow& point = *(MatrixRow*)p;
            if (xf->flags & 2) {
                const float* matrix = xf->m;
                float z = point.z, y = point.y, x = p[0];   // x through `p`: decides the mulss operand order of the scaling
                MatrixRow result;
                result.x = (matrix[3] * y + matrix[6] * z) + x * matrix[0];
                result.y = matrix[1] * x + matrix[4] * y + matrix[7] * z;
                result.z = matrix[2] * x + matrix[5] * y + matrix[8] * z;
                SetRow(point, result.x, result.y, result.z);
            }
            MatrixRow& row = *(MatrixRow*)p;
            const float& scale = xf->s;
            SetRow(row, row.x * scale, row.y * scale, row.z * scale);
            const MatrixRow& offset = *(const MatrixRow*)xf->t;
            const MatrixRow& scaled = *(const MatrixRow*)p;
            SetRow(*(MatrixRow*)p, scaled.x + offset.x, scaled.y + offset.y, scaled.z + offset.z);
            p = Adv(p, stride);
        }
        return;
    }
    float s = xf->s;
    if (s != 1.0f && Bit(f, 2) & 1)
    {
        float t0 = xf->t[0], t1 = xf->t[1], t2 = xf->t[2];
        for (int i = 0; i < count; i++)
        {
            MatrixRow moved;
            moved.x = p[0] * s;
            moved.y = p[1] * s;
            moved.z = s * p[2];
            SetRow(*(MatrixRow*)p, moved.x + t0, moved.y + t1, moved.z + t2);
            p = Adv(p, stride);
        }
    }
    else if (xf->s != 1.0f)
    {
        for (int i = 0; i < count; i++)
        {
            p[0] = p[0] * s;
            p[1] = p[1] * s;
            p[2] = s * p[2];
            p = Adv(p, stride);
        }
    }
    else if (Bit(f, 2) & 1)
    {
        float t0 = xf->t[0], t1 = xf->t[1], t2 = xf->t[2];
        for (int i = 0; i < count; i++)
        {
            p[0] = p[0] + t0;
            p[1] = p[1] + t1;
            p[2] = t2 + p[2];
            p = Adv(p, stride);
        }
    }
}

// Rotates and scales `count` vectors in place, without the translation.
// @ 0x006b9dc0
void __cdecl FUN_006b9dc0(void* ctx, int count, char* data, int stride)
{
    const XformKernel* xf = (const XformKernel*)ctx;
    if (Bit(xf->flags, 1) & 1) {
        for (int i = 0; i < count; ++i) {
            MatrixRow& point = *(MatrixRow*)data;
            if (xf->flags & 2) {
                const float* matrix = xf->m;
                float z = point.z, y = point.y, x = *(const float*)data;   // x through `data`: decides the mulss operand order of the scaling
                MatrixRow result;
                result.x = (matrix[3] * y + matrix[6] * z) + x * matrix[0];
                result.y = matrix[1] * x + matrix[4] * y + matrix[7] * z;
                result.z = matrix[2] * x + matrix[5] * y + matrix[8] * z;
                SetRow(point, result.x, result.y, result.z);
            }
            MatrixRow& row = *(MatrixRow*)data;
            const float& scale = xf->s;
            SetRow(row, row.x * scale, row.y * scale, row.z * scale);
            data += stride;
        }
        return;
    }
    float scale = xf->s;
    if (scale != 1.0f) {
        for (int i = 0; i < count; ++i) {
            MatrixRow& row = *(MatrixRow*)data;
            row.x *= scale;
            row.y *= scale;
            row.z *= scale;
            data += stride;
        }
    }
}

// @ 0x006ba2f0
void __cdecl FUN_006ba2f0(void* ctx, int count, char* data, int stride)
{
    const XformKernel* xf = (const XformKernel*)ctx;
    if (!(Bit(xf->flags, 1) & 1)) return;

    for (int i = 0; i < count; ++i) {
        if (xf->flags & 2) {
            float* point = (float*)data;
            const float* matrix = xf->m;
            float z = point[2], y = point[1], x = point[0];
            MatrixRow result;
            result.x = (matrix[3] * y + matrix[6] * z) + x * matrix[0];
            result.y = matrix[1] * x + matrix[4] * y + matrix[7] * z;
            result.z = matrix[2] * x + matrix[5] * y + matrix[8] * z;
            point[0] = result.x;
            point[1] = result.y;
            point[2] = result.z;
        }
        data += stride;
    }
}

// @ 0x006ba620
MatrixRows& __cdecl FUN_006ba620(MatrixRows& dst, MatrixHandle other)   // dst = dst * other
{
    const MatrixRow& first = dst.row[0];
    MatrixRows product;
    product.row[0].x = first.x * other.mpMatrix->row[0].x + first.y * other.mpMatrix->row[1].x + first.z * other.mpMatrix->row[2].x;
    product.row[0].y = first.x * other.mpMatrix->row[0].y + first.y * other.mpMatrix->row[1].y + first.z * other.mpMatrix->row[2].y;
    product.row[0].z = first.x * other.mpMatrix->row[0].z + first.y * other.mpMatrix->row[1].z + first.z * other.mpMatrix->row[2].z;
    product.row[1].x = dst.row[1].x * other.mpMatrix->row[0].x + dst.row[1].y * other.mpMatrix->row[1].x + dst.row[1].z * other.mpMatrix->row[2].x;
    product.row[1].y = dst.row[1].x * other.mpMatrix->row[0].y + dst.row[1].y * other.mpMatrix->row[1].y + dst.row[1].z * other.mpMatrix->row[2].y;
    product.row[1].z = dst.row[1].x * other.mpMatrix->row[0].z + dst.row[1].y * other.mpMatrix->row[1].z + dst.row[1].z * other.mpMatrix->row[2].z;
    product.row[2].x = dst.row[2].x * other.mpMatrix->row[0].x + dst.row[2].y * other.mpMatrix->row[1].x + dst.row[2].z * other.mpMatrix->row[2].x;
    product.row[2].y = dst.row[2].x * other.mpMatrix->row[0].y + dst.row[2].y * other.mpMatrix->row[1].y + dst.row[2].z * other.mpMatrix->row[2].y;
    product.row[2].z = dst.row[2].x * other.mpMatrix->row[0].z + dst.row[2].y * other.mpMatrix->row[1].z + dst.row[2].z * other.mpMatrix->row[2].z;
    dst = product;
    return dst;
}

// @ 0x006ba800
void MatOwner::SetA(int a, float b)
{
    Matrix3 tmp;
    void* r = Matrix33FromAxisAngle(&tmp, a, b);
    Matrix3 m;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&m)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(r)));
    ((::cTransform*)this)->PreRotate((*(Matrix3_s005b_5110 const*)(&m)));
}

// @ 0x006ba840
void MatOwner::SetB(int a, int b)
{
    Matrix3 m;
    void* r = SP::Matrix3FromDirections((rw::math::fpu::Matrix33Template<float, 0>*)&m, *(const rw::math::fpu::Vector3Template<float, 0>*)a, *(const rw::math::fpu::Vector3Template<float, 0>*)b);
    ((::cTransform*)this)->PreRotate((*(Matrix3_s005b_5110 const*)((Matrix3*)r)));
}

struct Vec3_006ba870 {
    float x, y, z;
    Vec3_006ba870() {}
    Vec3_006ba870(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_006ba870& operator=(const Vec3_006ba870& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vec3_006ba870 Rotate_006ba870(const float* m, const Vec3_006ba870& v)
{
    return Vec3_006ba870(m[0] * v.x + m[3] * v.y + m[6] * v.z, m[1] * v.x + m[4] * v.y + m[7] * v.z, m[2] * v.x + m[5] * v.y + m[8] * v.z);
}
// @ 0x006ba870
void XForm2::Apply(const float* other)
{
    uint16_t f = flags;
    if (f & 2) {
        FUN_006ba620_ext(&rot, other);
    } else {
        rot = *(const Matrix3*)other;
        flags = (uint16_t)(f | 2);
    }
    Vec3_006ba870& position = *(Vec3_006ba870*)&m4;
    position = Rotate_006ba870(other, position);
    count = (uint16_t)(count + 1);
}

struct Vec3_006ba940 {
    float x, y, z;
    Vec3_006ba940() {}
    Vec3_006ba940(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_006ba940& operator=(const Vec3_006ba940& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3_006ba940(const Vec3_006ba940& o) : x(o.x), y(o.y), z(o.z) {}
};
// An identity transform with the layout of XForm2: no flags, the zero offset, scale one, the identity rotation.
struct Transform_006ba940 {
    uint16_t flags;
    uint16_t count;
    Vec3_006ba940 offset;
    float scale;
    Matrix3 rot;
    Transform_006ba940() { flags = 0; count = 0; offset = (*(const Vec3_006ba940*)&DAT_016062b8); scale = 1.0f; ((rw::math::fpu::Matrix33Template<float, 0>*)&rot)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&DAT_016063f8_s006b_a2f0); }
};
inline Vec3_006ba940 Rotate_006ba940(const Matrix3& mat, const Vec3_006ba940& v)
{
    Vec3_006ba940 r;
    r.x = mat.m[6] * v.z + mat.m[3] * v.y + mat.m[0] * v.x;
    r.y = mat.m[7] * v.z + mat.m[4] * v.y + mat.m[1] * v.x;
    r.z = mat.m[8] * v.z + mat.m[5] * v.y + mat.m[2] * v.x;
    return r;
}
// @ 0x006ba940
void XForm2::PreRotateX(float angle)
{
    Transform_006ba940 t;
    ((EA::Swarm::cTransform_s005a2600*)(void*)&t)->PreRotateX(angle);
    uint16_t f = flags;
    if (f & 2) {
        FUN_006ba620_ext(&rot, t.rot.m);
    } else {
        rot = t.rot;
        flags = (uint16_t)(f | 2);
    }
    Vec3_006ba940& position = *(Vec3_006ba940*)&m4;
    position = Rotate_006ba940(t.rot, position);
    count = (uint16_t)(count + 1);
}

struct Vec3_006baa70 {
    float x, y, z;
    Vec3_006baa70() {}
    Vec3_006baa70(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_006baa70& operator=(const Vec3_006baa70& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3_006baa70(const Vec3_006baa70& o) : x(o.x), y(o.y), z(o.z) {}
};
// An identity transform with the layout of XForm2: no flags, the zero offset, scale one, the identity rotation.
struct Transform_006baa70 {
    uint16_t flags;
    uint16_t count;
    Vec3_006baa70 offset;
    float scale;
    Matrix3 rot;
    Transform_006baa70() { flags = 0; count = 0; offset = (*(const Vec3_006baa70*)&DAT_016062b8); scale = 1.0f; ((rw::math::fpu::Matrix33Template<float, 0>*)&rot)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&DAT_016063f8_s006b_a2f0); }
};
inline Vec3_006baa70 Rotate_006baa70(const Matrix3& mat, const Vec3_006baa70& v)
{
    Vec3_006baa70 r;
    r.x = mat.m[6] * v.z + mat.m[3] * v.y + mat.m[0] * v.x;
    r.y = mat.m[7] * v.z + mat.m[4] * v.y + mat.m[1] * v.x;
    r.z = mat.m[8] * v.z + mat.m[5] * v.y + mat.m[2] * v.x;
    return r;
}
// @ 0x006baa70
void XForm2::PreRotateY(float angle)
{
    Transform_006baa70 t;
    ((cSPTransform*)(void*)&t)->PreRotateY(angle);
    uint16_t f = flags;
    if (f & 2) {
        FUN_006ba620_ext(&rot, t.rot.m);
    } else {
        rot = t.rot;
        flags = (uint16_t)(f | 2);
    }
    Vec3_006baa70& position = *(Vec3_006baa70*)&m4;
    position = Rotate_006baa70(t.rot, position);
    count = (uint16_t)(count + 1);
}

struct Vec3_006baba0 {
    float x, y, z;
    Vec3_006baba0() {}
    Vec3_006baba0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_006baba0& operator=(const Vec3_006baba0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vec3_006baba0 Rotate_006baba0(const float* m, const Vec3_006baba0& v)
{
    return Vec3_006baba0(m[0] * v.x + m[3] * v.y + m[6] * v.z, m[1] * v.x + m[4] * v.y + m[7] * v.z, m[2] * v.x + m[5] * v.y + m[8] * v.z);
}
// @ 0x006baba0
void XForm2::SetA(int a, float b)
{
    Matrix3 tmp;
    void* r = Matrix33FromAxisAngle(&tmp, a, b);
    Matrix3 m;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&m)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)(r)));

    uint16_t f = flags;
    if (f & 2) {
        FUN_006ba620_ext(&rot, (const float*)&m);
    } else {
        rot = m;
        flags = (uint16_t)(f | 2);
    }
    Vec3_006baba0& position = *(Vec3_006baba0*)&m4;
    position = Rotate_006baba0((const float*)&m, position);
    count = (uint16_t)(count + 1);
}

// @ 0x006bac90
void XForm2::SetB(int a, int b)
{
    Matrix3 m;
    const float* other = (const float*)SP::Matrix3FromDirections((rw::math::fpu::Matrix33Template<float, 0>*)&m, *(const rw::math::fpu::Vector3Template<float, 0>*)a, *(const rw::math::fpu::Vector3Template<float, 0>*)b);
    uint16_t f = flags;
    if (f & 2) {
        FUN_006ba620_ext(&rot, other);
    } else {
        rot = *(const Matrix3*)other;
        flags = (uint16_t)(f | 2);
    }
    Vec3_006ba870& position = *(Vec3_006ba870*)&m4;
    position = Rotate_006ba870(other, position);
    count = (uint16_t)(count + 1);
}

// @ 0x006badd0
LogManager::LogManager(void* p)
{
    m1c = p;
    m14 = 0;
    ((LogReporterVector*)&mVector)->erase(mVector.mpBegin, mVector.mpEnd);
    ++m18;
    m20 = 1;
    m24.Reset(0);
    m18 = 0;
}

// @ 0x006bae50
extern "C" void __cdecl FUN_006bae50(void) throw(...)
{
    SP::cDirectPropertyList* p = SP::sAppProperties;
    p->SetBoolProperty(2, 1);
    p->SetBoolProperty(3, 1);
    p->SetBoolProperty(4, 1);
    p->SetBoolProperty(5, 1);
    p->SetBoolProperty(6, 1);
    p->SetBoolProperty(0xb, 1);
    p->SetIntProperty(0x1c, 0x800);
    p->SetFloatProperty(0x1d, 3.0f);
}

extern "C" unsigned char g_013cc6d8[];
extern "C" unsigned char g_01409f7c[];
extern "C" unsigned char g_01409f88[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
void __cdecl FUN_00f47380(...) throw();
struct G1_006bb0b0 {
    int v_l32[5];
    __forceinline G1_006bb0b0() {
        ((SP::cString*)((int)((int)&v_l32)))->SP::cString::cString();
    }
    __forceinline ~G1_006bb0b0() {
        ((SP::cString*)((int)((int)&v_l32)))->SP::cString::~cString();
    }
};
struct G0_006bb0b0 {
    int v_l48[4];
    __forceinline G0_006bb0b0() {
        (*(int*)&v_l48[0]) = (int)((int)g_01667bac);
        (*(int*)&v_l48[1]) = (int)((int)g_01667bac);
        (*(int*)&v_l48[2]) = (int)((int)g_01667bae);
    }
    __forceinline ~G0_006bb0b0() {
        int t1036;
        int t1037;
        int t1038;
        int t1039;
        t1036 = (int)((*(int*)&v_l48[2]));
        t1037 = (int)((*(int*)&v_l48[0]));
        t1038 = (int)(t1036 - t1037);
        t1039 = (int)(t1038 & (int)(-2));
        if (t1039 > (int)2) {
            if (t1037 != (int)0) {
                operator delete[]((void *)t1037);
            }
        }
    }
};
// @ 0x006bb0b0
void __cdecl FUN_006bb0b0(const wchar_t* msg, int line, int type)
{
    int t1005 = 335872;
    switch ((unsigned int)((int)(type))) {
      case 2:
        t1005 = 335888;
        break;
      case 1:
        t1005 = 335920;
        break;
      case 0:
        t1005 = 335936;
    }
    G0_006bb0b0 o0;
    ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)&o0.v_l48)->sprintf((const wchar_t*)g_01409f88, msg, line);
    int t1016 = (int)g_01409f7c;
    {
        G1_006bb0b0 o1;
        bool t1021 = ((SP::cString*)&o1.v_l32)->Load((unsigned int)((-1932232315)), 131195930, 0);
        if (t1021) {
            t1016 = ((int)((SP::cString*)((int)((int)&o1.v_l32)))->c_str());
        }
        int t1028 = (o0.v_l48[0]);
        ((void (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6d8))(0, t1028, t1016, t1005);
    }
}

// Shows an application message: the localized text of its name, or the text it came with. The line breaks of that
// text are written as ~br~ while it serves as the placeholder of the localized string.
// @ 0x006bb1c0
extern "C" void __cdecl FUN_006bb1c0(const char* text, unsigned line, unsigned type, const char* name) throw(...)
{
    char buffer[128];
    if (!name) {
        Sprintf8(buffer, "AppConfig!0x%08x", line);
        name = buffer;
    } else if (!strstr(name, "!")) {
        Sprintf8(buffer, "AppConfig!%hs", name);
        name = buffer;
    }
    ResourceKeyWords key;
    SPKeyFromName((ResKey*)&key, name, 0, 0);

    CWStr message(((CWStr(__cdecl*)(const char*, size_t))EA::ConvertToString16)(text, (size_t)-1).mpBegin);
    message.ReplaceAll(L"\\n", 2, L"~br~");

    SP::cString localized;
    if (localized.Load(key.mGroup, key.mInstance, message.mpBegin)) {
        FUN_006bb0b0(localized.c_str(), line, type);
    } else {
        message.ReplaceAll(L"~br~", 4, L"\\n");
        FUN_006bb0b0(message.mpBegin, line, type);
    }
}

#include <new>
#include <stdarg.h>
// A growable list of argument pointers that starts in a 32-entry local buffer and moves to the heap past it.
struct WStrArgVec {
    const wchar16_s006b_b1c0** mpBegin;
    const wchar16_s006b_b1c0** mpEnd;
    const wchar16_s006b_b1c0** mpCap;
    void* mAlloc;
    const wchar16_s006b_b1c0** mpFixed;
    void* mReserved;
    const wchar16_s006b_b1c0* mBuf[32];
    WStrArgVec() { mpFixed = mBuf; mpBegin = mpEnd = mBuf; mpCap = mpBegin + 32; }
    ~WStrArgVec() { if (mpBegin && mpBegin != mpFixed) operator delete[](mpBegin); }
    __declspec(noalias) void DoInsertValue(const wchar16_s006b_b1c0** pos, const wchar16_s006b_b1c0* const& v);   // 0x00690c90
    void push_back(const wchar16_s006b_b1c0* const& value) {
        if (mpEnd < mpCap)
            ::new((void*)mpEnd++) const wchar16_s006b_b1c0*(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// @ 0x006bb4b0
bool __cdecl FUN_006bb4b0(const wchar16_s006b_b1c0* path, ...)
{
    wchar16_s006b_b1c0 buf[260];
    if (!WideSearchEnvironmentPath(path, buf, 0))
        return false;

    WStrArgVec args;
    const wchar16_s006b_b1c0* v = path;
    args.push_back(v);
    va_list list;
    va_start(list, path);
    do {
        v = va_arg(list, const wchar16_s006b_b1c0*);
        args.push_back(v);
    } while (v);
    va_end(list);

    return WideSpawn(buf, args.mpBegin, false) == 0;
}

// @ 0x006bbb60
void __cdecl SetDropTargetSlot(void* hwnd, void** ppOut)
{
    OleInitialize(0);
    char* q = (char*)operator new[](0x30, "App", 0, 0, 0, 0);
    char* p;
    if (q) {
        *(void**)(q + 0x00)          = &g_vtbl_140a05c;
        *(void**)(q + 0x04)          = 0;
        *(void**)(q + 0x08)          = hwnd;
        *(unsigned char*)(q + 0x0c)  = 0;
        *(unsigned short*)(q + 0x10) = 0x000f;
        *(unsigned*)(q + 0x14)       = 0;
        *(unsigned*)(q + 0x18)       = 1;
        *(unsigned*)(q + 0x1c)       = 0xffffffff;
        *(unsigned*)(q + 0x20)       = 1;
        p = q;
    } else {
        p = 0;
    }
    ((void(__stdcall*)(void*))((IUnknownStub*)p)->vtbl[1])(p);
    CoLockObjectExternal(p, 1, 0);
    RegisterDragDrop(hwnd, p);
    *ppOut = p;
}

// @ 0x006bbbf0
__declspec(noinline) void __fastcall FUN_006bbbf0(WStringVector* vec)
{
    vec->push_back();
}

// @ 0x006bbc90
FileListMsg::FileListMsg(DropSource* src)
{
    mField18 = 0;
    mpField1c = src;
    wchar16 buf[260];
    unsigned count = DragQueryFileW(src->mHDrop, 0xffffffff, buf, 0x208);
    mFiles.Reserve(count);
    for (unsigned i = 0; i < count; ++i) {
        DragQueryFileW(src->mHDrop, i, buf, 0x208);
        FUN_006bbbf0(&mFiles);
        WString_s00849f70* last = mFiles.mpEnd - 1;
        const wchar16* p = buf;
        while (*p)
            ++p;
        unsigned len = (unsigned)(p - buf);
        last->assign(buf, buf + len);
    }
}
extern "C" char vtbl_cLocaleChangeMessage[];

// @ 0x006bbd80
FileListMsg* FileListMsg::Destroy(char flags)
{
    mFiles.DestroyValues(mFiles.mpBegin, mFiles.mpEnd);
    if (mFiles.mpBegin && ((VecBlockPrefix*)mFiles.mpBegin)[-1].mField0 != 0)
        operator delete[](mFiles.mpBegin);
    *(void**)this = &vtbl_cLocaleChangeMessage;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// globals this file uses, with the values the game starts with
float DAT_016062b8 = 0.0f;  // 0x016062b8
float DAT_016062bc = 0.0f;  // 0x016062bc
float DAT_016062c0 = 0.0f;  // 0x016062c0
