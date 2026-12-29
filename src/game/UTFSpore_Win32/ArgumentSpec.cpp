#include "vector_copy.h"
// src/game/UTFSpore_Win32/ArgumentSpec.cpp -- ArgScript argument specification and parsing.
// Object file: UTFSpore_Win32/ArgumentSpec.obj.

#define _VA_LIST_DEFINED
#include "game/types.h"
#include "EA/ArgScript/cArgInfo.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cEnumParseInfo.h"
#include "EA/ArgScript/cEnumSpec.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cOptionsSpec.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <string.h>
namespace SP { namespace Pollen { struct ArgStr; }}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
unsigned char LookupName12(char const *, int *, int *);

using EA::ArgScript::cArgInfo;
using EA::ArgScript::cArguments;
using EA::ArgScript::cArgumentSpec;
using EA::ArgScript::cEnumParseInfo;
using EA::ArgScript::cError;
using EA::ArgScript::cIParser;
using EA::ArgScript::cOptionsSpec;
using EA::ArgScript::tArgError;
using EA::ArgScript::tArgSpecError;
using EA::ArgScript::tArgType;
using EA::ArgScript::tHelpType;

typedef rw::math::fpu::Vector2Template<float, 0> Vec2F;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3F;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4F;
typedef eastl::vector<cArgInfo, eastl::sp_vector_allocator> ArgInfoVec;
typedef eastl::vector<cOptionsSpec, eastl::sp_vector_allocator> OptionsSpecVec;

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(strlen)
extern "C" {
__declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
__declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, unsigned int);
__declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, unsigned n);
__declspec(dllimport) int __cdecl isalpha(int);
__declspec(dllimport) long __cdecl atol(const char*);
void __cdecl FUN_0092dc50(int, void*);
void* __cdecl EASTL_allocator_allocate(unsigned n, const char* name, int, int, const char* file, int line);
void __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380
void __cdecl DoInsertValue(char*, const char*, uint32_t); // 0x11e0744
}

// The copy of SPCookie.cpp that the linker merged with this one: SplitFirstToken needs to see that it changes nothing.
// @ 0x00609d50
inline __declspec(noinline) char* find_first_of_chars(char* first1, char* last1, const char* first2, const char* last2)
{
    for (; first1 != last1; ++first1) {
        for (const char* p = first2; p != last2; ++p) {
            if (*first1 == *p) return first1;
        }
    }
    return last1;
}

extern char gEmptyString[];          // 0x1667bac
extern char gStrG[];                 // 0x13ec47c
extern char gDocSep[];               // 0x1401b70
extern const char g_newline_1401b70[]; // 0x1401b70
extern void* __TI1_cError[];

typedef char* va_list;
#define _INTSIZEOF(n)   ((sizeof(n) + sizeof(int) - 1) & ~(sizeof(int) - 1))
#define va_start(ap, v) (ap = (va_list)&(v) + _INTSIZEOF(v))
#define va_arg(ap, t)   (*(t*)((ap += _INTSIZEOF(t)) - _INTSIZEOF(t)))

inline void* operator new(unsigned, void* p) { return p; }
inline void operator delete(void*, void*) {}

static const char g_allocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char g_allocName[] = "ArgScript";
static const char kTokenDelims[] = " \t\n";

template <typename T>
static inline const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }

static __forceinline char* UninitCopyChars(const char* pSource, const char* pSourceEnd, char* pDest)
{
    DoInsertValue(pDest, pSource, (uint32_t)(pSourceEnd - pSource));
    return pDest + (pSourceEnd - pSource);
}

struct CopyTag {};
struct NoInitTag {};
// Helper extending eastl::string8 with methods/dtor needed for byte-exact manifest functions.
struct ArgStr : eastl::string8 {
    enum { npos = 0xffffffff };

    void RangeInitialize(uint32_t n);                 // 0x475ab0
    ArgStr* CopyCtor(const ArgStr& s);                // 0x57cb10
    __declspec(noalias) SP::Pollen::ArgStr *Erase(unsigned int pos, unsigned int n);             // 0x61e200
    ArgStr* AppendStr(const char* p);                 // 0x60c4e0
    __declspec(noalias) ArgStr* AppendRange(const char* b, const char* e); // 0x00455d60

    ArgStr() { mpBegin = gEmptyString; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    __forceinline ArgStr(NoInitTag) {}
    /* retail ctors: copy 0x0057cb10, substr 0x008389f0 (overloaded; omitted from // 0x to avoid target_audit overload collision) */
    __declspec(noalias) explicit ArgStr(const eastl::string8& s);
    __declspec(noalias) ArgStr(const ArgStr& s, uint32_t pos, uint32_t n);
    __declspec(noalias) void AssignNoAlias(const char* b, const char* e);  // 0x00454cb0
    __forceinline ArgStr(const char* p) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ArgStr(const eastl::string8& x, CopyTag) { CopyInit(x); }
    ~ArgStr() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }

    int Find(const char* p, uint32_t pos);            // 0x838a60
    void AssignSub(const ArgStr& s, uint32_t pos, uint32_t n); // 0x838de0
    ArgStr substr(uint32_t pos, uint32_t n) const;    // 0x6082a0

    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd) {
        const uint32_t n = (uint32_t)(pEnd - pBegin);
        RangeInitialize(n + 1);
        mpEnd = UninitCopyChars(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    __forceinline void CopyInit(const eastl::string8& x) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    __forceinline ArgStr& AssignSelf(const ArgStr& x) {
        if (&x != this) AssignNoAlias(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline ArgStr& operator=(const eastl::string8& x) {
        if (&x != this) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline ArgStr& operator=(const ArgStr& x) {
        if (&x != this) AssignNoAlias(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline ArgStr& operator=(const char* p) {
        assign(p, p + strlen(p));
        return *this;
    }
    __forceinline ArgStr& operator+=(const eastl::string8& x) {
        append(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline char& operator[](unsigned i) { return mpBegin[i]; }
    __forceinline char& back() { return *(mpEnd - 1); }
    __forceinline unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline void assignSub(const ArgStr& x, unsigned position, unsigned n) {
        assign(x.mpBegin + position, x.mpBegin + position + min_alt(n, x.size() - position));
    }
    __forceinline void EraseFront(unsigned n) {
        char* const first = mpBegin;
        char* const last = first + min_alt(n, size());
        if (first != last) {
            memmove(first, last, (unsigned)(mpEnd - last) + 1);
            mpEnd += first - last;
        }
    }
    __forceinline ArgStr& eraseRange(unsigned position, unsigned n) {
        const unsigned len = min_alt(n, size() - position);
        char* pBegin = mpBegin + position;
        char* pEnd = mpBegin + (position + len);
        if (pBegin != pEnd) {
            const unsigned tail = (unsigned)(mpEnd - pEnd);
            memmove(pBegin, pEnd, tail + 1);
            mpEnd = pBegin + tail;
        }
        return *this;
    }
};

struct LocalStr : ArgStr {
    __forceinline void AllocateSelf(uint32_t n) {
        if (n > 1) {
            mpBegin = (char*)EASTL_allocator_allocate(n, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = gEmptyString + 1;
        }
        mpEnd = mpBegin;
    }
    __forceinline void AllocateEmpty(uint32_t n) {
        if (n > 1) {
            mpEnd = mpBegin = (char*)EASTL_allocator_allocate(n, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpEnd = mpBegin = gEmptyString;
            mpCapacity = gEmptyString + 1;
        }
    }
    __forceinline LocalStr(const eastl::string8* src) : ArgStr(NoInitTag()) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        const char* last = src->mpEnd;
        const char* first = src->mpBegin;
        uint32_t cap = (uint32_t)(last - first) + 1;
        if (cap > 1) {
            char* p = (char*)EASTL_allocator_allocate(cap, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpBegin = p;
            mpEnd = p;
            mpCapacity = p + cap;
        } else {
            mpBegin = gEmptyString;
            mpEnd = gEmptyString;
            mpCapacity = gEmptyString + 1;
        }
        char* dst = mpBegin;
        DoInsertValue(dst, first, (uint32_t)(last - first));
        mpEnd = dst + (last - first);
        *mpEnd = 0;
    }
    __forceinline LocalStr(const eastl::string8& x, CopyTag) : ArgStr(NoInitTag()) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        const char* const first = x.mpBegin;
        const char* const last = x.mpEnd;
        AllocateEmpty((uint32_t)(last - first) + 1);
        mpEnd = UninitCopyChars(first, last, mpBegin);
        *mpEnd = 0;
    }
    __forceinline LocalStr(const char* p) : ArgStr(NoInitTag()) {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        const char* pEnd = p + strlen(p);
        uint32_t n = (uint32_t)(pEnd - p);
        AllocateSelf(n + 1);
        mpEnd = UninitCopyChars(p, pEnd, mpBegin);
        *mpEnd = 0;
    }
    LocalStr() {}
    LocalStr(const eastl::string8& x);                  // 0x0057cb10
    LocalStr& operator=(const eastl::string8& x) {
        if (&x != this) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};

struct TmpStr : ArgStr {
    TmpStr(const ArgStr& s, uint32_t pos, uint32_t n) : ArgStr(s, pos, n) {}
};

inline cArgInfo::cArgInfo() { mName.mpBegin = gEmptyString; mName.mpEnd = gEmptyString; mName.mpCapacity = gEmptyString + 1; }
inline cArgInfo::~cArgInfo()
{
    if ((mName.mpCapacity - mName.mpBegin) > 1 && mName.mpBegin)
        EASTL_allocator_deallocate(mName.mpBegin);
}
inline cOptionsSpec::cOptionsSpec()
{
    mName.mpBegin = gEmptyString; mName.mpEnd = gEmptyString; mName.mpCapacity = gEmptyString + 1;
    mDescription.mpBegin = gEmptyString; mDescription.mpEnd = gEmptyString; mDescription.mpCapacity = gEmptyString + 1;
    mArguments.mpBegin = 0; mArguments.mpEnd = 0; mArguments.mpCapacity = 0;
}

struct RetailOptionsSpec {
    eastl::basic_string<char, eastl::allocator> mName;
    eastl::basic_string<char, eastl::allocator> mDescription;
    eastl::vector<cArgInfo, eastl::sp_vector_allocator> mArguments;
    int mFlagToSet;

    RetailOptionsSpec() {
        mName.mpBegin = gEmptyString; mName.mpEnd = gEmptyString; mName.mpCapacity = gEmptyString + 1;
        mDescription.mpBegin = gEmptyString; mDescription.mpEnd = gEmptyString; mDescription.mpCapacity = gEmptyString + 1;
        mArguments.mpBegin = 0; mArguments.mpEnd = 0; mArguments.mpCapacity = 0;
    }
    ~RetailOptionsSpec() throw(); // 0x00429480
};

// Retail EA::ArgScript::cEnumSpec is 0x18 bytes (cEnumSpec.h has dev size 0x14, missing mEnumDescInfo at +0x14).
struct EnumValDesc { const char* name; int value; const char* desc; };
struct RetailEnumSpec {
    eastl::string8 mName;       // +0x00
    cEnumParseInfo* mEnumInfo;  // +0x10
    EnumValDesc* mEnumDescInfo; // +0x14
    ~RetailEnumSpec() {
        if ((mName.mpCapacity - mName.mpBegin) > 1 && mName.mpBegin)
            EASTL_allocator_deallocate(mName.mpBegin);
    }

    __forceinline RetailEnumSpec(const char* name, cEnumParseInfo* info, EnumValDesc* descInfo) {
        const char* pEnd = name + strlen(name);
        uint32_t n = (uint32_t)(pEnd - name);
        char* pBegin;
        if (n + 1 > 1) {
            pBegin = (char*)EASTL_allocator_allocate((int)(pEnd - name) + 1, g_allocName, 0, 0, g_allocFile, 0xd1);
            mName.mpCapacity = pBegin + n + 1;
        } else {
            pBegin = gEmptyString;
            mName.mpCapacity = gEmptyString + 1;
        }
        mName.mpBegin = pBegin;
        int za2 = (int)(uintptr_t)name;
        int za3 = (int)(uintptr_t)name;
        DoInsertValue(pBegin, (const char*)za3, (uint32_t)(pEnd - name));
        const char* pEnd2 = pEnd + ((za2 + za3) - 2 * (int)(uintptr_t)name);
        if (za2 & 0x100)
            mName.mpEnd = pBegin + (pEnd2 - name);
        else
            mName.mpEnd = pBegin + (pEnd2 - name);
        *mName.mpEnd = 0;
        mEnumInfo = info;
        mEnumDescInfo = descInfo;
    }
    __forceinline RetailEnumSpec(const RetailEnumSpec& x) {
        mName.mpBegin = 0; mName.mpEnd = 0; mName.mpCapacity = 0;
        const char* last = x.mName.mpEnd;
        const char* first = x.mName.mpBegin;
        uint32_t cap = (uint32_t)(last - first) + 1;
        if (cap > 1) {
            char* p = (char*)operator new[](cap, g_allocName, 0, 0, g_allocFile, 0xd1);
            mName.mpBegin = p;
            mName.mpEnd = p;
            mName.mpCapacity = p + cap;
        } else {
            mName.mpBegin = gEmptyString;
            mName.mpEnd = gEmptyString;
            mName.mpCapacity = gEmptyString + 1;
        }
        char* dst = mName.mpBegin;
        DoInsertValue(dst, first, (uint32_t)(last - first));
        mName.mpEnd = dst + (last - first);
        *mName.mpEnd = 0;
        mEnumInfo = x.mEnumInfo;
        mEnumDescInfo = x.mEnumDescInfo;
    }
};
struct RetailEnumSpecCtor : RetailEnumSpec {
    RetailEnumSpecCtor(const RetailEnumSpecCtor& x); // 0x00e84850
};
struct RetailEnumVec {
    RetailEnumSpec* mpBegin;
    RetailEnumSpec* mpEnd;
    RetailEnumSpec* mpCapacity;
    eastl::sp_vector_allocator mAlloc;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    void DoInsertValue(RetailEnumSpec* pos, const RetailEnumSpec& v); // 0x0083a580
    void push_back(const RetailEnumSpec& v);                          // 0x0083a830
    void DestroyRange(RetailEnumSpec* first, RetailEnumSpec* last);     // 0x0076e470
};

struct FloatPair {
    float x, y;
    FloatPair(const FloatPair& o) { x = o.x; y = o.y; }
};
struct Vec4 {
    float x, y, z, w;
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};

template <typename T>
struct SimpleVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    void push_back(const T& v);
    void DoInsertValue(T* pos, const T& v);
};
typedef SimpleVec<FloatPair> Vec2Array;
typedef SimpleVec<Vec4> Vec4Array;

struct ArgInfoVecBase {
    cArgInfo* mpBegin;
    cArgInfo* mpEnd;
    cArgInfo* mpCapacity;
    eastl::vector_allocator_slot<eastl::sp_vector_allocator, sizeof(eastl::sp_vector_allocator)> mAllocatorSlot;
    ArgInfoVecBase(unsigned n, const eastl::sp_vector_allocator& a);                // 0x00838b30
    ~ArgInfoVecBase() { if (mpBegin) EASTL_allocator_deallocate(mpBegin); }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct ArgInfoVecCopy : ArgInfoVecBase {
    ArgInfoVecCopy(const ArgInfoVecCopy& x);                                        // 0x00839950
};

struct ArgInfoVector : ArgInfoVec {
    cArgInfo* AllocateAndCopy(unsigned n, cArgInfo* first, cArgInfo* last); // 0x00838e20
    ArgInfoVector& operator=(const ArgInfoVector& x);
    void DoInsertValue(cArgInfo* pos, const cArgInfo& v); // 0x0083a3c0
    void DestroyRange(cArgInfo* first, cArgInfo* last);     // 0x0076e430
};

bool __cdecl StrEqualI(const char*, const char*);                    // 0x00838760
bool __cdecl StrNEqualI(const char*, const char*, unsigned int);     // 0x00838780
bool __cdecl StrEqualI2(const char**, const char*);                  // 0x008387a0
extern "C" void __cdecl SprintfAppend(eastl::string8* out, const char* fmt, ...) throw(...); // 0x00840c70
extern "C" void __cdecl Sprintf(eastl::string8* out, const char* fmt, ...) throw(...);       // 0x00840c20
void __cdecl AddDocString(eastl::string8* out, const char* prefix, LocalStr desc); // 0x008392b0
void __cdecl AddEnumDocs(eastl::string8* out, const char* prefix, RetailEnumVec* enums, int mode); // 0x008393a0
ArgStr __cdecl SplitFirstToken(ArgStr& line, const char* delims);    // 0x00839090
float __cdecl ParseFloatStr(const char* s);                          // 0x00838740
extern "C" bool __cdecl LookupName8(const char* s, cEnumParseInfo* info, int* out);  // 0x008407c0
struct EnumValDesc;

cArgInfo* __cdecl CopyArgInfoBwd(cArgInfo* first, cArgInfo* last, cArgInfo* dst); // 0x00838f80
cArgInfo* __cdecl UninitCopyArgInfo(cArgInfo* first, cArgInfo* last, cArgInfo* dest); // 0x00838c40
cArgInfo* __cdecl DestroyArgInfoRange(cArgInfo* first, cArgInfo* last, cArgInfo* dst); // 0x00838e80
cArgInfo* __cdecl MoveArgInfoRange(cArgInfo* first, cArgInfo* last, cArgInfo* dest); // 0x00838f20
namespace eastl_00839950 {
struct false_type {};
template <typename T> struct has_trivial_copy : public false_type {};

template <typename T>
struct generic_iterator {
    T* mIterator;
    explicit generic_iterator(T* x) : mIterator(x) {}
    T* base() const { return mIterator; }
};

generic_iterator<cArgInfo> uninitialized_copy_impl_00838bc0(
    generic_iterator<const cArgInfo> first,
    generic_iterator<const cArgInfo> last,
    generic_iterator<cArgInfo> dest,
    has_trivial_copy<cArgInfo>); // 0x00838bc0

inline cArgInfo* uninitialized_copy_ptr_00839950(
    const cArgInfo* first,
    const cArgInfo* last,
    cArgInfo* result)
{
    const generic_iterator<cArgInfo> i(uninitialized_copy_impl_00838bc0(
        generic_iterator<const cArgInfo>(first),
        generic_iterator<const cArgInfo>(last),
        generic_iterator<cArgInfo>(result),
        has_trivial_copy<cArgInfo>()));
    return i.base();
}
}

void __cdecl UninitCopyArgEH(cArgInfo** pp, cArgInfo* first, cArgInfo* last, cArgInfo* dest, const void* x); // 0x00838bc0
void __cdecl FreeArgInfoRange(cArgInfo* f, cArgInfo* l); // 0x0076e430

RetailEnumSpec* __cdecl UninitCopyEnumSpecs(RetailEnumSpec* first, RetailEnumSpec* last, RetailEnumSpec* dest); // 0x00838cd0
extern "C" void __cdecl FUN_00838ed0(RetailEnumSpec* first, RetailEnumSpec* last, RetailEnumSpec* dest); // 0x00838ed0
RetailEnumSpec* __cdecl CopyBackwardEnumSpecs(RetailEnumSpec* first, RetailEnumSpec* last, RetailEnumSpec* destEnd); // 0x00839040

cOptionsSpec* __cdecl UninitCopyOptionsRange(cOptionsSpec* first, cOptionsSpec* last, cOptionsSpec* dest); // 0x00839ef0
cOptionsSpec* __cdecl DestroyOptionsRange(cOptionsSpec* first, cOptionsSpec* last, cOptionsSpec* result); // 0x0083a310
cOptionsSpec* __cdecl CopyOptionsRange(cOptionsSpec* first, cOptionsSpec* last, cOptionsSpec* result); // 0x0083a900
cOptionsSpec* __cdecl CopyBackwardOptionsRange(cOptionsSpec* first, cOptionsSpec* last, cOptionsSpec* destEnd); // 0x0083a970

FloatPair* __cdecl UninitCopyVec2(FloatPair* first, FloatPair* last, FloatPair* dest) throw(); // 0x00838b90
extern "C" Vec4* __cdecl FUN_00b115c0(Vec4* first, Vec4* last, Vec4* dest) throw(); // 0x00b115c0
extern "C" Vec4* __cdecl do_copy_00edba80(Vec4* first, Vec4* last, Vec4* destEnd) throw(); // 0x00edba80

void __cdecl PushByteVec(void* v, const char* p);           // 0x00421080
void __cdecl PushUIntVec(void* v, const uint32_t* p);       // 0x00454860
void __cdecl PushFloatVec(void* v, const float* p);         // 0x004547f0
void __cdecl PushDoubleVec(void* v, const double* p);       // 0x005016f0
void __cdecl PushCStringVec(void* v, const char** p);       // 0x0067f640
void __cdecl PushStringVec(void* v, const eastl::string8* p); // 0x00553cc0
void __cdecl PushVec3(void* v, const Vec3F* p);             // 0x007ed3e0
void __cdecl PushVec4(void* v, const Vec4F* p);             // 0x00839dc0

struct ArgAllocTag { const char* p; };
struct ArgStrExt : eastl::string8 {                 // ctor and dtor both out of line
    __declspec(noalias) ArgStrExt(const char* p, const ArgAllocTag& a); // 0x0057ed80
    __declspec(noalias) ~ArgStrExt() throw();                           // 0x00530670
};

struct ByteVec {
    void PushByte(const char* p);       // 0x00421080
    void PushUInt(const uint32_t* p);   // 0x00454860
    void PushFloat(const float* p);     // 0x004547f0
    __declspec(noalias) void PushDouble(const double& p);   // 0x005016f0
    __declspec(noalias) void PushCString(const char** p);   // 0x0067f640
    __declspec(noalias) void PushString(const eastl::string8& p); // 0x00553cc0
    void PushVec2(const Vec2F& p);      // 0x00839d80
    void PushVec3(const Vec3F& p);      // 0x007ed3e0
    void PushVec4(const Vec4F& p);      // 0x00839dc0
};

struct OptionsVector : OptionsSpecVec {
    void DoInsertValue(cOptionsSpec* pos, const cOptionsSpec& v); // 0x0083baa0
    void push_back(const cOptionsSpec& v);                        // 0x0083bc50
};
struct OptionsVecHelper : OptionsSpecVec {
    void DestroyRange(cOptionsSpec* first, cOptionsSpec* last); // 0x0076e7a0
};

static __forceinline const RetailEnumVec* GetRetailEnums(const eastl::vector<EA::ArgScript::cEnumSpec, eastl::sp_vector_allocator>& v)
{
    return reinterpret_cast<const RetailEnumVec*>(&v);
}

static __forceinline RetailEnumVec* GetRetailEnumsMut(eastl::vector<EA::ArgScript::cEnumSpec, eastl::sp_vector_allocator>& v)
{
    return const_cast<RetailEnumVec*>(reinterpret_cast<const RetailEnumVec*>(&v));
}

static __forceinline cArgInfo* AllocArgInfoArray(unsigned n)
{
    return n ? static_cast<cArgInfo*>(EASTL_allocator_allocate(n * sizeof(cArgInfo), g_allocName, 0, 0, g_allocFile, 0xd1)) : 0;
}

inline cArgInfo& cArgInfo::operator=(const cArgInfo& x)
{
    mType = x.mType;
    static_cast<ArgStr&>(mName) = x.mName;
    mLocation = x.mLocation;
    mIsDependent = x.mIsDependent;
    mFlagToSet = x.mFlagToSet;
    return *this;
}

static __forceinline cArgInfo* UninitMoveArgInfo(cArgInfo* first, cArgInfo* last, cArgInfo* dst)
{
    cArgInfo* r = UninitCopyArgInfo(first, last, dst);
    DestroyArgInfoRange(first, last, dst);
    return r;
}

// @ 0x0083a3c0
void ArgInfoVector::DoInsertValue(cArgInfo* pos, const cArgInfo& v)
{
    if (mpEnd != mpCapacity) {
        const cArgInfo* pv = &v;
        if (pv >= pos && pv < mpEnd) ++pv;
        ::new((void*)mpEnd) cArgInfo(*(mpEnd - 1));
        CopyArgInfoBwd(pos, mpEnd - 1, mpEnd);
        *pos = *pv;
        ++mpEnd;
    } else {
        unsigned cnt = (unsigned)(mpEnd - mpBegin);
        unsigned n = cnt > 0 ? 2 * cnt : 1;
        cArgInfo* nb = n ? (cArgInfo*)EASTL_allocator_allocate(n * sizeof(cArgInfo), g_allocName, 0, 0, g_allocFile, 0xd1) : 0;
        cArgInfo* np = UninitMoveArgInfo(mpBegin, pos, nb);
        ::new((void*)np) cArgInfo(v);
        cArgInfo* ne = UninitMoveArgInfo(pos, mpEnd, np + 1);
        if (mpBegin && ((int*)mpBegin)[-1]) EASTL_allocator_deallocate(mpBegin);
        mpBegin = nb;
        mpEnd = ne;
        mpCapacity = nb + n;
    }
}

static void ArgInfoVectorPushBack(ArgInfoVec* vec, const cArgInfo& v)
{
    if (vec->mpEnd < vec->mpCapacity) {
        ::new((void*)vec->mpEnd++) cArgInfo(v);
    } else {
        static_cast<ArgInfoVector*>(vec)->DoInsertValue(vec->mpEnd, v);
    }
}

static __forceinline void ArgInfoVectorClear(ArgInfoVec* vec)
{
    cArgInfo* first = vec->mpBegin;
    cArgInfo* last = vec->mpEnd;
    cArgInfo* pos = MoveArgInfoRange(last, vec->mpEnd, first);
    static_cast<ArgInfoVector*>(vec)->DestroyRange(pos, vec->mpEnd);
    vec->mpEnd -= (last - first);
}

static __forceinline RetailEnumSpec* UninitMoveEnumSpecs(RetailEnumSpec* first, RetailEnumSpec* last, RetailEnumSpec* dst)
{
    RetailEnumSpec* r = UninitCopyEnumSpecs(first, last, dst);
    FUN_00838ed0(first, last, dst);
    return r;
}

// @ 0x0083a580
void RetailEnumVec::DoInsertValue(RetailEnumSpec* pos, const RetailEnumSpec& v)
{
    if (mpEnd != mpCapacity) {
        const RetailEnumSpec* pv = &v;
        if (pv >= pos && pv < mpEnd) ++pv;
        ::new((void*)mpEnd) RetailEnumSpecCtor(*reinterpret_cast<const RetailEnumSpecCtor*>(mpEnd - 1));
        CopyBackwardEnumSpecs(pos, mpEnd - 1, mpEnd);
        if (pv != pos) pos->mName.assign(pv->mName.mpBegin, pv->mName.mpEnd);
        pos->mEnumInfo = pv->mEnumInfo;
        pos->mEnumDescInfo = pv->mEnumDescInfo;
        ++mpEnd;
    } else {
        unsigned cnt = (unsigned)(mpEnd - mpBegin);
        unsigned n = cnt > 0 ? 2 * cnt : 1;
        RetailEnumSpec* nb;
        if (n) {
            uint32_t bytes = n * sizeof(RetailEnumSpec);
            nb = (RetailEnumSpec*)EASTL_allocator_allocate(bytes, g_allocName, 0, 0, g_allocFile, 0xd1);
        } else {
            nb = 0;
        }
        RetailEnumSpec* np = UninitMoveEnumSpecs(mpBegin, pos, nb);
        ::new((void*)np) RetailEnumSpecCtor(*reinterpret_cast<const RetailEnumSpecCtor*>(&v));
        RetailEnumSpec* ne = UninitMoveEnumSpecs(pos, mpEnd, np + 1);
        if (mpBegin && ((int*)mpBegin)[-1]) EASTL_allocator_deallocate(mpBegin);
        mpBegin = nb;
        mpEnd = ne;
        mpCapacity = nb + n;
    }
}

static void EnumVecPushBack(RetailEnumVec* vec, const RetailEnumSpec& v)
{
    vec->push_back(v);
}

RetailEnumSpec* __cdecl CopyEnumSpecFwd(RetailEnumSpec* first, RetailEnumSpec* last, RetailEnumSpec* dst); // 0x00838ff0
static __forceinline void EnumVecClear(RetailEnumVec* vec)
{
    RetailEnumSpec* first = vec->mpBegin;
    RetailEnumSpec* last = vec->mpEnd;
    RetailEnumSpec* pos = CopyEnumSpecFwd(last, vec->mpEnd, first);
    vec->DestroyRange(pos, vec->mpEnd);
    vec->mpEnd -= (last - first);
}

static __forceinline cOptionsSpec* UninitMoveOptionsRange(cOptionsSpec* first, cOptionsSpec* last, cOptionsSpec* dst)
{
    cOptionsSpec* r = UninitCopyOptionsRange(first, last, dst);
    DestroyOptionsRange(first, last, dst);
    return r;
}

// @ 0x0083baa0
void OptionsVector::DoInsertValue(cOptionsSpec* pos, const cOptionsSpec& v)
{
    if (mpEnd != mpCapacity) {
        const cOptionsSpec* pv = &v;
        if (pv >= pos && pv < mpEnd) ++pv;
        ::new((void*)mpEnd) cOptionsSpec(*(mpEnd - 1));
        CopyBackwardOptionsRange(pos, mpEnd - 1, mpEnd);
        *pos = *pv;
        ++mpEnd;
    } else {
        unsigned cnt = (unsigned)(mpEnd - mpBegin);
        unsigned n = cnt > 0 ? 2 * cnt : 1;
        cOptionsSpec* nb;
        if (n) {
            uint32_t bytes = n * sizeof(cOptionsSpec);
            nb = (cOptionsSpec*)EASTL_allocator_allocate(bytes, g_allocName, 0, 0, g_allocFile, 0xd1);
        } else {
            nb = 0;
        }
        cOptionsSpec* np = UninitMoveOptionsRange(mpBegin, pos, nb);
        ::new((void*)np) cOptionsSpec(v);
        cOptionsSpec* ne = UninitMoveOptionsRange(pos, mpEnd, np + 1);
        if (mpBegin && ((int*)mpBegin)[-1]) EASTL_allocator_deallocate(mpBegin);
        mpBegin = nb;
        mpEnd = ne;
        mpCapacity = nb + n;
    }
}

static void OptionsVecPushBack(OptionsSpecVec* vec, const cOptionsSpec& v)
{
    static_cast<OptionsVector*>(vec)->push_back(v);
}

// @ 0x00838740
void ParseFloat8(int arg)
{
    int local;
    FUN_0092dc50(arg, &local);
}

// @ 0x00838760
bool StrEqualI(const char* a, const char* b)
{
    return _stricmp(a, b) == 0;
}

// @ 0x00838780
bool StrNEqualI(const char* a, const char* b, unsigned int n)
{
    return _strnicmp(a, b, n) == 0;
}

// @ 0x008387a0
bool StrEqualI2(const char** p, const char* b)
{
    const char* first = *p;
    return _stricmp(first, b) == 0;
}
bool StrEqualI(char const *, char const *);
bool StrNEqualI(char const *, char const *, unsigned int);
bool StrEqualI2(char const **, char const *);

extern "C" unsigned char g_013cc4d0[];
extern "C" unsigned char g_014089dc[];
extern "C" unsigned char g_014089f4[];
extern "C" unsigned char g_014089fc[];
extern "C" unsigned char g_01408a04[];
extern "C" unsigned char g_01408a34[];
extern "C" unsigned char g_01408a3c[];
extern "C" unsigned char g_01408a5c[];
extern "C" unsigned char g_01408a60[];
extern "C" unsigned char g_01408e1c[];
extern "C" unsigned char g_0141b2d8[];
extern "C" unsigned char g_0141b2ec[];
extern "C" unsigned char g_0141b2f4[];
struct il2c_vr_s008387c0 { __forceinline int d4_s008387c0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s008387c0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x008387c0
tArgType cArgumentSpec::ArgTypeFromName(const char* name) const
{
    int t1155 = 0;
    int t1010 = (int)strlen((const char*)(int)name);
    if ((unsigned int)t1010 > 2) {
        if (*(unsigned char*)((char*)t1010 + (int)name - 2) == 91) {
            if (*(unsigned char*)((char*)t1010 + (int)name - 1) == 93) {
                t1155 = 16384;
                t1010 = t1010 - 2;
            }
        }
    }
    int t1011 = (int)(*(int*)g_013cc4d0);
    if ((int)((int (__cdecl*)(int, int, int))(t1011))((int)name, (int)g_01408a60, t1010) == 0) {
        return (tArgType)((t1155 | 1));
    }
    if ((int)((int (__cdecl*)(int, int, int))(t1011))((int)name, (int)g_01408a5c, t1010) == 0) {
        return (tArgType)((t1155 | 2));
    }
    if ((int)((int (__cdecl*)(int, int, int))(t1011))((int)name, (int)g_01408a3c, t1010) == 0) {
        return (tArgType)((t1155 | 3));
    }
    if ((int)((int (__cdecl*)(int, int, int))(t1011))((int)name, (int)g_01408e1c, t1010) == 0) {
        return (tArgType)((t1155 | 4));
    }
    if ((int)((int (__cdecl*)(int, int, int))(t1011))((int)name, (int)g_01408a34, t1010) == 0) {
        return (tArgType)((t1155 | 6));
    }
    if ((unsigned char)(int)StrNEqualI((char const *)name, (char const *)g_0141b2f4, (unsigned int)t1010) == 0) {
        if ((unsigned char)(int)StrNEqualI((char const *)name, (char const *)g_0141b2ec, (unsigned int)t1010) == 0) {
            if ((unsigned char)(int)StrNEqualI((char const *)name, (char const *)g_01408a04, (unsigned int)t1010) != 0) {
                return (tArgType)((t1155 | 7));
            }
            if ((unsigned char)(int)StrNEqualI((char const *)name, (char const *)g_014089fc, (unsigned int)t1010) != 0) {
                return (tArgType)((t1155 | 8));
            }
            if ((unsigned char)(int)StrNEqualI((char const *)name, (char const *)g_014089f4, (unsigned int)t1010) != 0) {
                return (tArgType)((t1155 | 9));
            }
            if ((unsigned char)(int)StrEqualI((char const *)name, (char const *)g_0141b2d8) != 0) {
                return (tArgType)((t1155 | 10));
            }
            if ((unsigned char)(int)StrNEqualI((char const *)name, (char const *)g_014089dc, (unsigned int)t1010) != 0) {
                return (tArgType)((t1155 | 11));
            }
            int t1119 = ((il2c_vr_s008387c0*)((char*)this + 88))->d4_s008387c0();
            int t1126 = 0;
            if ((t1119 / 24) != 0) {
                int t1128 = 0;
                do {
                    int t1130 = ((int)(*(int*)((char*)this + 88))) + t1128;
                    if ((unsigned char)(int)StrEqualI2((char const **)t1130, (char const *)name) != 0) {
                        return (tArgType)(((t1126 + 12) | t1155));
                    }
                    t1119 = (((il2c_vr_s008387c0*)((char*)this + 88))->d4_s008387c0()) / 24;
                    t1126 = t1126 + 1;
                    t1128 = t1128 + 24;
                } while ((unsigned int)t1126 < t1119);
            }
            return (tArgType)(0);
        }
    }
    return (tArgType)((t1155 | 5));
}

// @ 0x008389f0
ArgStr::ArgStr(const ArgStr& s, uint32_t pos, uint32_t n)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    uint32_t rem = (uint32_t)(s.mpEnd - s.mpBegin) - pos;
    const uint32_t& cnt = min_alt(n, rem);
    const char* src = s.mpBegin + pos;
    RangeInitialize(src, src + cnt);
}

// @ 0x00838a60
int ArgStr::Find(const char* p, uint32_t pos)
{
    uint32_t n = (uint32_t)strlen(p);
    char* begin = mpBegin;
    char* end = mpEnd;
    if (pos < (uint32_t)(end - begin)) {
        char* r = find_first_of_chars(begin + pos, end, p, p + n);
        if (r != end) return (int)(r - begin);
    }
    return -1;
}

// @ 0x00838ab0
cArgInfo::cArgInfo(const cArgInfo& src)
{
    mType = src.mType;
    static_cast<ArgStr&>(mName).CopyInit(src.mName);
    mLocation = src.mLocation;
    mIsDependent = src.mIsDependent;
    mFlagToSet = src.mFlagToSet;
}

// @ 0x00838b90
FloatPair* UninitCopyVec2(FloatPair* first, FloatPair* last, FloatPair* dst) throw()
{
    if (first != last) {
        int i = 0;
        FloatPair* d;
        do {
            FloatPair* cur = (FloatPair*)((char*)dst + i);
            FloatPair* src = (FloatPair*)((char*)first + i);
            if (cur) {
                cur->x = src->x;
                cur->y = src->y;
            }
            i += 8;
            d = (FloatPair*)((char*)dst + i);
        } while ((FloatPair*)((char*)first + i) != last);
        return d;
    }
    return dst;
}

// @ 0x00838cd0
RetailEnumSpec* UninitCopyEnumSpecs(RetailEnumSpec* first, RetailEnumSpec* last, RetailEnumSpec* dest)
{
    for (; first != last; ++first, ++dest)
        ::new (dest) RetailEnumSpec(*first);
    return dest;
}

// @ 0x00838de0
void ArgStr::AssignSub(const ArgStr& s, uint32_t pos, uint32_t n)
{
    char* begin = s.mpBegin;
    uint32_t rem = (uint32_t)(s.mpEnd - begin) - pos;
    const uint32_t& cnt = (rem < n) ? rem : n;
    const char* first = begin + pos;
    assign(first, first + cnt);
}

// @ 0x00838e80
cArgInfo* DestroyArgInfoRange(cArgInfo* first, cArgInfo* last, cArgInfo* dst)
{
    if (first != last) {
        do {
            char* b = first->mName.mpBegin;
            if ((first->mName.mpCapacity - b) > 1 && b) EASTL_allocator_deallocate(b);
            first += 1;
            dst += 1;
        } while (first != last);
    }
    return dst;
}

// @ 0x00838f20
cArgInfo* MoveArgInfoRange(cArgInfo* first, cArgInfo* last, cArgInfo* dst)
{
    if (first != last) {
        do {
            dst->mType = first->mType;
            if (&first->mName != &dst->mName) dst->mName.assign(first->mName.mpBegin, first->mName.mpEnd);
            dst->mLocation = first->mLocation;
            dst->mIsDependent = first->mIsDependent;
            dst->mFlagToSet = first->mFlagToSet;
            dst += 1;
            first += 1;
        } while (first != last);
    }
    return dst;
}

// @ 0x00838f80
cArgInfo* CopyArgInfoBwd(cArgInfo* first, cArgInfo* last, cArgInfo* dst)
{
    if (last != first) {
        do {
            last -= 1;
            dst -= 1;
            dst->mType = last->mType;
            if (&last->mName != &dst->mName) dst->mName.assign(last->mName.mpBegin, last->mName.mpEnd);
            dst->mLocation = last->mLocation;
            dst->mIsDependent = last->mIsDependent;
            dst->mFlagToSet = last->mFlagToSet;
        } while (last != first);
    }
    return dst;
}

// @ 0x00838ff0
RetailEnumSpec* CopyEnumSpecFwd(RetailEnumSpec* first, RetailEnumSpec* last, RetailEnumSpec* dst)
{
    if (first != last) {
        do {
            if (first != dst) dst->mName.assign(first->mName.mpBegin, first->mName.mpEnd);
            dst->mEnumInfo = first->mEnumInfo;
            dst->mEnumDescInfo = first->mEnumDescInfo;
            first += 1;
            dst += 1;
        } while (first != last);
    }
    return dst;
}

// @ 0x00839040
RetailEnumSpec* CopyBackwardEnumSpecs(RetailEnumSpec* first, RetailEnumSpec* last, RetailEnumSpec* dst)
{
    if (last != first) {
        do {
            last -= 1;
            dst -= 1;
            if (last != dst) dst->mName.assign(last->mName.mpBegin, last->mName.mpEnd);
            dst->mEnumInfo = last->mEnumInfo;
            dst->mEnumDescInfo = last->mEnumDescInfo;
        } while (last != first);
    }
    return dst;
}

// Cuts the first token off `line`: leading delimiters are dropped, the token is returned and `line` keeps the text after
// the delimiter that ended it.
// @ 0x00839090
ArgStr SplitFirstToken(ArgStr& line, const char* delims)
{
    LocalStr rest(line, CopyTag());
    line.assign(gStrG, gStrG);

    if (delims != 0 && strlen(delims) != 0) {
        uint32_t position = rest.Find(delims, 0);
        while (position == 0) {
            rest.EraseFront(1);
            position = rest.Find(delims, 0);
        }
        if (position == -1)
            return ArgStr(static_cast<const eastl::string8&>(rest));
        line.AssignSub(rest, position + 1, ArgStr::npos);
        rest.AssignSub(rest, 0, position);
        return ArgStr(static_cast<const eastl::string8&>(rest));
    }
    return ArgStr(rest, CopyTag());
}

// @ 0x008392b0
void AddDocString(eastl::string8* out, const char* prefix, LocalStr s)
{
    struct H {
        static __forceinline const char* CStr(const ArgStr& x) { return x.mpBegin; }
        static inline int FindNewline(const LocalStr& x, uint32_t start) {
            if (start < (uint32_t)(x.mpEnd - x.mpBegin)) {
                char* p = x.mpBegin + start;
                while (p != x.mpEnd && *p != '\n')
                    ++p;
                if (p != x.mpEnd)
                    return (int)(p - x.mpBegin);
            }
            return -1;
        }
    };
    uint32_t pos = 0;
    for (;;) {
        int idx = H::FindNewline(s, pos);
        SprintfAppend(out, "%s%s\n", prefix, H::CStr(s.substr(pos, idx - pos)));
        pos = idx + 1;
        if (idx == -1) return;
    }
}

// @ 0x008393a0
void AddEnumDocs(eastl::string8* out, const char* prefix, RetailEnumVec* v, int mode)
{
    out->append(gDocSep, gDocSep + 1);
    for (uint32_t i = 0; i < (uint32_t)(v->mpEnd - v->mpBegin); ++i) {
        if (v->mpBegin[i].mEnumInfo != 0) {
            if (mode == 2) SprintfAppend(out, "<p><b>%s</b></p><blockquote><i>", v->mpBegin[i].mName.c_str());
            else SprintfAppend(out, "%s%s:\n", prefix, v->mpBegin[i].mName.c_str());
            for (cEnumParseInfo* p = v->mpBegin[i].mEnumInfo; p->mToken; ++p) {
                if (mode == 2) SprintfAppend(out, "%s</br>\n", p->mToken);
                else SprintfAppend(out, "%s   %s\n", prefix, p->mToken);
            }
        } else {
            if (mode == 2) SprintfAppend(out, "<p><b>%s</b></p><blockquote><i>", v->mpBegin[i].mName.c_str());
            else SprintfAppend(out, "%s%s:\n", prefix, v->mpBegin[i].mName.c_str());
            for (EnumValDesc* p = v->mpBegin[i].mEnumDescInfo; p->name; ++p) {
                if (mode == 2) SprintfAppend(out, "%s: %s</br>\n", p->name, p->desc);
                else SprintfAppend(out, "%s   %s: %s\n", prefix, p->name, p->desc);
            }
        }
        if (mode == 2) SprintfAppend(out, "</i></blockquote>");
    }
}

struct ArgSpecNoAlias {
    __declspec(noalias) tArgType ArgTypeFromNameNoAlias(const char* name) const throw(); // 0x008387c0
    void FindNameAndTypeReadOnly(const eastl::string8& option, tArgType* typeOut, eastl::string8* nameOut) const; // 0x00839540
};

// @ 0x00839540
void cArgumentSpec::FindNameAndTypeFromOption(const eastl::string8& option, tArgType* typeOut, eastl::string8* nameOut) const
{
    nameOut->assign(gStrG, gStrG);
    const char* b = option.mpBegin;
    if (b == option.mpEnd) {
        *typeOut = EA::ArgScript::kTypeInvalid;
        return;
    }
    if ((uint32_t)(option.mpEnd - b) > 1 && *b == '%') {
        switch (b[1]) {
        case 'f':
        case 'g': *typeOut = EA::ArgScript::kTypeReal32; return;
        case 'd': *typeOut = EA::ArgScript::kTypeInt32; return;
        case 'b': *typeOut = EA::ArgScript::kTypeBool; return;
        case 's': *typeOut = EA::ArgScript::kTypeCString; return;
        }
        *typeOut = EA::ArgScript::kTypeInvalid;
    } else {
        ArgStr stripped(option);
        if (*stripped.mpBegin == '<' && stripped.mpEnd[-1] == '>') {
            stripped.Erase((uint32_t)(stripped.mpEnd - stripped.mpBegin) - 1, 1);
            stripped.Erase(0, 1);
        }
        char* begin = stripped.mpBegin;
        char* end = stripped.mpEnd;
        uint32_t len = (uint32_t)(end - begin);
        if (len != 0) {
            char* p = begin;
            while (p != end && *p != ':') ++p;
            if (p != end) {
                uint32_t pos = (uint32_t)(p - begin);
                if (pos != (uint32_t)-1) {
                    uint32_t p2 = pos;
                    static_cast<ArgStr*>(nameOut)->AssignNoAlias(begin, begin + min_alt(p2, (uint32_t)(end - begin)));
                    stripped.AssignSelf(ArgStr(stripped, pos + 1, (uint32_t)-1));
                }
            }
        }
        *typeOut = reinterpret_cast<const ArgSpecNoAlias*>(this)->ArgTypeFromNameNoAlias(stripped.mpBegin);
    }
}

// @ 0x008397a0
void cArgumentSpec::NameFromArgType(tArgType type, eastl::string8* out) const
{
    ArgStr* o = static_cast<ArgStr*>(out);
    unsigned int n = (unsigned int)type & EA::ArgScript::kTypeBaseMask;
    switch (n) {
    case EA::ArgScript::kTypeBool:      o->AppendStr("bool"); break;
    case EA::ArgScript::kTypeInt32:     o->AppendStr("int"); break;
    case EA::ArgScript::kTypeReal32:    o->AppendStr("float"); break;
    case EA::ArgScript::kTypeReal64:    o->AppendStr("double"); break;
    case EA::ArgScript::kTypeCString:
    case EA::ArgScript::kTypeString:    o->AppendStr("string"); break;
    case EA::ArgScript::kTypeVector2:   o->AppendStr("vector2"); break;
    case EA::ArgScript::kTypeVector3:   o->AppendStr("vector3"); break;
    case EA::ArgScript::kTypeVector4:   o->AppendStr("vector4"); break;
    case EA::ArgScript::kTypeColorRGB:  o->AppendStr("rgb"); break;
    case EA::ArgScript::kTypeColorRGBA: o->AppendStr("rgba"); break;
    case EA::ArgScript::kTypeInvalid:   o->AppendStr("invalid"); break;
    default:
    {
        const RetailEnumVec* enums = GetRetailEnums(mEnumSpecs);
        if (n >= EA::ArgScript::kTypeEnumBegin && n < EA::ArgScript::kTypeEnumEnd
            && (n - EA::ArgScript::kTypeEnumBegin) < enums->size()) {
            const volatile RetailEnumVec* enums2 = enums;
            const RetailEnumSpec* e = &enums2->mpBegin[n - EA::ArgScript::kTypeEnumBegin];
            o->AppendRange(e->mName.mpBegin, e->mName.mpEnd);
        } else {
            o->AppendRange("unknown", "unknown" + 7);
        }
        break;
    }
    }
    if ((type & 0xc000) == EA::ArgScript::kTypeVectorFlag)
        o->AppendRange("[]", "[]" + 2);
}

// @ 0x00839950
ArgInfoVecCopy::ArgInfoVecCopy(const ArgInfoVecCopy& x)
    : ArgInfoVecBase(x.size(), x.mAllocatorSlot.mAllocator)
{
    mpEnd = eastl_00839950::uninitialized_copy_ptr_00839950(x.mpBegin, x.mpEnd, mpBegin);
}

// @ 0x008399d0
void Vec2Array::DoInsertValue(FloatPair* pos, const FloatPair& v)
{
    if (mpEnd != mpCapacity) {
        const FloatPair* pv = &v;
        if (pv >= pos && pv < mpEnd) ++pv;
        if (mpEnd) ::new((void*)mpEnd) FloatPair(*(mpEnd - 1));
        FloatPair* d = mpEnd;
        FloatPair* s = mpEnd - 1;
        while (s != pos) { --s; --d; *d = *s; }
        *pos = *pv;
        ++mpEnd;
    } else {
        unsigned cnt = (unsigned)(mpEnd - mpBegin);
        unsigned n = cnt > 0 ? 2 * cnt : 1;
        FloatPair* nb = n ? (FloatPair*)EASTL_allocator_allocate(n * 8, g_allocName, 0, 0, g_allocFile, 0xd1) : 0;
        FloatPair* np = UninitCopyVec2(mpBegin, pos, nb);
        if (np) ::new((void*)np) FloatPair(v);
        FloatPair* ne = UninitCopyVec2(pos, mpEnd, np + 1);
        if (mpBegin && ((int*)mpBegin)[-1]) EASTL_allocator_deallocate(mpBegin);
        mpBegin = nb; mpEnd = ne; mpCapacity = nb + n;
    }
}

// @ 0x00839ae0
void Vec4Array::DoInsertValue(Vec4* pos, const Vec4& v)
{
    if (mpEnd != mpCapacity) {
        const Vec4* pv = &v;
        if (pv >= pos && pv < mpEnd) ++pv;
        if (mpEnd) ::new((void*)mpEnd) Vec4(*(mpEnd - 1));
        do_copy_00edba80(pos, mpEnd - 1, mpEnd);
        *pos = *pv;
        ++mpEnd;
    } else {
        unsigned cnt = (unsigned)(mpEnd - mpBegin);
        unsigned n = cnt > 0 ? 2 * cnt : 1;
        Vec4* nb = n ? (Vec4*)EASTL_allocator_allocate(n * 16, g_allocName, 0, 0, g_allocFile, 0xd1) : 0;
        Vec4* beg = mpBegin;
        Vec4* np = FUN_00b115c0(beg, pos, nb);
        if (np) ::new((void*)np) Vec4(v);
        Vec4* end = mpEnd;
        ++np;
        np = FUN_00b115c0(pos, end, np);
        if (mpBegin && ((int*)mpBegin)[-1]) EASTL_allocator_deallocate(mpBegin);
        mpBegin = nb; mpEnd = np; mpCapacity = nb + n;
    }
}

// @ 0x00839c00
void cArgumentSpec::AddArgDocs(eastl::string8* out, const ArgInfoVec& args, tHelpType style) const
{
    int nDependents = 0;
    if (style == 2)
        out->append("<i>", "<i>" + 3);
    for (unsigned int i = 0; i < (unsigned int)(args.mpEnd - args.mpBegin); ++i) {
        const cArgInfo* a = &args.mpBegin[i];
        if (i != 0)
            out->append(" ", " " + 1);
        if (!a->mIsDependent) {
            out->append("[", "[" + 1);
            ++nDependents;
        }
        if (style == 2)
            out->append("&lt;", "&lt;" + 4);
        else
            out->append("<", "<" + 1);
        if (!a->mName.empty())
            SprintfAppend(out, "%s:", a->mName.c_str());
        NameFromArgType(a->mType, out);
        if (style == 2)
            out->append("&gt;", "&gt;" + 4);
        else
            out->append(">", ">" + 1);
        if (a->mType & EA::ArgScript::kTypeRepeatLastFlag)
            out->append(" ...", " ..." + 4);
    }
    for (int i = 0; i < nDependents; ++i)
        out->append("]", "]" + 1);
    if (style == 2)
        out->append("</i>", "</i>" + 4);
    out->append(g_newline_1401b70, g_newline_1401b70 + 1);
}

// @ 0x00839d80
void Vec2Array::push_back(const FloatPair& v)
{
    if (mpEnd < mpCapacity) {
        ::new((void*)mpEnd++) FloatPair(v);
    } else {
        DoInsertValue(mpEnd, v);
    }
}

// @ 0x00839dc0
void Vec4Array::push_back(const Vec4& v)
{
    if (mpEnd < mpCapacity) {
        ::new((void*)mpEnd++) Vec4(v);
    } else {
        DoInsertValue(mpEnd, v);
    }
}

struct OptionsSpecCopy {
    ArgStr mName;
    ArgStr mDescription;
    ArgInfoVecCopy mArguments;
    int mFlagToSet;
    OptionsSpecCopy(const OptionsSpecCopy& x);
};

// @ 0x00839e00
OptionsSpecCopy::OptionsSpecCopy(const OptionsSpecCopy& x)
    : mName(x.mName, CopyTag()), mDescription(x.mDescription, CopyTag()), mArguments(x.mArguments)
{
    mFlagToSet = x.mFlagToSet;
}

// @ 0x00839f90
void cArgumentSpec::CreateHelpString(const char* name, eastl::string8* out, tHelpType style) const
{
    if (style == 0) {
        Sprintf(out, "%s", mBriefDescription.mpBegin);
        return;
    }
    if (style == 2) {
        Sprintf(out, "<tr><td><a name=\"%s\"></a><b>%s</b> ", name, name);
    } else {
        out->assign(name, name + strlen(name));
        out->append(" ", " " + 1);
    }

    AddArgDocs(out, mDefaultArguments, style);

    if (style == 2) {
        out->append("<br><blockquote><p>", "<br><blockquote><p>" + 18);
        AddDocString(out, "", mFullDescription);
    } else {
        AddDocString(out, "    ", mFullDescription);
    }
    if (style == 2)
        SprintfAppend(out, " Options:</p>");
    else
        SprintfAppend(out, "\n    Options:\n");

    for (unsigned int i = 0; i < (unsigned int)(mOptions.mpEnd - mOptions.mpBegin); ++i) {
        _ReadWriteBarrier();
        if (style == 2)
            SprintfAppend(out, "<b>-%s</b> ", mOptions.mpBegin[i].mName.mpBegin);
        else
            SprintfAppend(out, "    -%s ", mOptions.mpBegin[i].mName.mpBegin);
        AddArgDocs(out, mOptions.mpBegin[i].mArguments, style);
        if (style == 2) {
            out->append("<br><blockquote>", "<br><blockquote>" + 15);
            AddDocString(out, "", &mOptions.mpBegin[i].mDescription);
            out->append("</blockquote>", "</blockquote>" + 13);
        } else {
            AddDocString(out, "        ", &mOptions.mpBegin[i].mDescription);
        }
    }

    RetailEnumVec* enums = const_cast<RetailEnumVec*>(reinterpret_cast<const RetailEnumVec*>(&mEnumSpecs));
    if (enums->mpBegin != enums->mpEnd) {
        if (style == 2)
            out->append("\n<p>Types:</p>", "\n<p>Types:</p>" + 14);
        AddEnumDocs(out, "    ", enums, style);
    }
    if (style == 2)
        out->append("</blockquote></td></tr>", "</blockquote></td></tr>" + 21);
}

// @ 0x0083a2f0
const char* cArgumentSpec::HelpString(const char* name, tHelpType style) const
{
    CreateHelpString(name, const_cast<eastl::string8*>(&mErrorString), style);
    return mErrorString.mpBegin;
}

// @ 0x0083a310
cOptionsSpec* DestroyOptionsRange(cOptionsSpec* first, cOptionsSpec* last, cOptionsSpec* result)
{
    if (first != last) {
        do {
            cArgInfo* end = first->mArguments.mpEnd;
            for (cArgInfo* p = first->mArguments.mpBegin; p < end; ++p) {
                if ((p->mName.mpCapacity - p->mName.mpBegin) > 1 && p->mName.mpBegin)
                    EASTL_allocator_deallocate(p->mName.mpBegin);
            }
            if (first->mArguments.mpBegin && ((int*)first->mArguments.mpBegin)[-1])
                EASTL_allocator_deallocate(first->mArguments.mpBegin);
            if ((first->mDescription.mpCapacity - first->mDescription.mpBegin) > 1 && first->mDescription.mpBegin)
                EASTL_allocator_deallocate(first->mDescription.mpBegin);
            if ((first->mName.mpCapacity - first->mName.mpBegin) > 1 && first->mName.mpBegin)
                EASTL_allocator_deallocate(first->mName.mpBegin);
            ++first;
            ++result;
        } while (first != last);
        return result;
    }
    return result;
}

// @ 0x0083a740 ??4ArgInfoVector@@QAEAAU0@ABU0@@Z
ArgInfoVector& ArgInfoVector::operator=(const ArgInfoVector& x)
{
    typedef VectorCopy::Iterator<cArgInfo> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00838bc0(cArgInfo*, cArgInfo*, cArgInfo*, VectorCopy::Tag); // 0x00838bc0

    if (&x != this) {
        const unsigned n = x.mpEnd - x.mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            cArgInfo* data = AllocateAndCopy(n, x.mpBegin, x.mpEnd);
            DestroyRange(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                EASTL_allocator_deallocate(mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            MoveArgInfoRange(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            cArgInfo* dest = mpEnd;
            cArgInfo* last = x.mpEnd;
            cArgInfo* first = x.mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_00838bc0(first, last, dest, VectorCopy::Tag());
        } else {
            cArgInfo* tail = MoveArgInfoRange(x.mpBegin, x.mpEnd, mpBegin);
            DestroyRange(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x0083a8b0
cOptionsSpec& cOptionsSpec::operator=(const cOptionsSpec& x)
{
    static_cast<ArgStr&>(mName) = x.mName;
    static_cast<ArgStr&>(mDescription) = x.mDescription;
    static_cast<ArgInfoVector&>(mArguments) = static_cast<const ArgInfoVector&>(x.mArguments);
    mFlagToSet = x.mFlagToSet;
    return *this;
}

// @ 0x0083a900
cOptionsSpec* CopyOptionsRange(cOptionsSpec* first, cOptionsSpec* last, cOptionsSpec* result)
{
    if (first != last) {
        do {
            if (first != result)
                result->mName.assign(first->mName.mpBegin, first->mName.mpEnd);
            if (&first->mDescription != &result->mDescription)
                result->mDescription.assign(first->mDescription.mpBegin, first->mDescription.mpEnd);
            static_cast<ArgInfoVector&>(result->mArguments) = static_cast<const ArgInfoVector&>(first->mArguments);
            result->mFlagToSet = first->mFlagToSet;
            ++result, ++first;
        } while (first != last);
        return result;
    }
    return result;
}

// @ 0x0083a970
cOptionsSpec* CopyBackwardOptionsRange(cOptionsSpec* first, cOptionsSpec* last, cOptionsSpec* resultEnd)
{
    if (last != first) {
        do {
            --last;
            --resultEnd;
            if (last != resultEnd)
                resultEnd->mName.assign(last->mName.mpBegin, last->mName.mpEnd);
            if (&last->mDescription != &resultEnd->mDescription)
                resultEnd->mDescription.assign(last->mDescription.mpBegin, last->mDescription.mpEnd);
            static_cast<ArgInfoVector&>(resultEnd->mArguments) = static_cast<const ArgInfoVector&>(last->mArguments);
            resultEnd->mFlagToSet = last->mFlagToSet;
        } while (last != first);
        return resultEnd;
    }
    return resultEnd;
}

// @ 0x0083a9f0
cArgumentSpec::cArgumentSpec(bool respectHelp)
    : mVectorArgs()
{
    mCommandName.mpBegin = gEmptyString;
    mCommandName.mpEnd = gEmptyString;
    mCommandName.mpCapacity = gEmptyString + 1;
    mBriefDescription.mpBegin = gEmptyString;
    mBriefDescription.mpEnd = gEmptyString;
    mBriefDescription.mpCapacity = gEmptyString + 1;
    mFullDescription.mpBegin = gEmptyString;
    mFullDescription.mpEnd = gEmptyString;
    mFullDescription.mpCapacity = gEmptyString + 1;
    mDefaultArguments.mpBegin = 0;
    mDefaultArguments.mpEnd = 0;
    mDefaultArguments.mpCapacity = 0;
    mOptions.mpBegin = 0;
    mOptions.mpEnd = 0;
    mOptions.mpCapacity = 0;
    mEnumSpecs.mpBegin = 0;
    mEnumSpecs.mpEnd = 0;
    mEnumSpecs.mpCapacity = 0;
    mRespectHelp = respectHelp;
    mFlags = 0;
    mErrorString.mpBegin = gEmptyString;
    mErrorString.mpEnd = gEmptyString;
    mErrorString.mpCapacity = gEmptyString + 1;
}

// @ 0x0083aaa0
tArgError cArgumentSpec::ParseVectorArgument(const cArgInfo& ai, const char* str)
{
    switch (ai.mType & EA::ArgScript::kTypeBaseMask) {
    case EA::ArgScript::kTypeBool:
        if (ai.mLocation) {
            bool b = atol(str) != 0;
            static_cast<ByteVec*>(ai.mLocation)->PushByte(reinterpret_cast<const char*>(&b));
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeInt32:
        if (ai.mLocation) {
            uint32_t v = (uint32_t)atol(str);
            static_cast<ByteVec*>(ai.mLocation)->PushUInt(&v);
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeReal32:
        if (ai.mLocation) {
            float v = ParseFloatStr(str);
            static_cast<ByteVec*>(ai.mLocation)->PushFloat(&v);
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeReal64:
        if (ai.mLocation) {
            double v = ParseFloatStr(str);
            static_cast<ByteVec*>(ai.mLocation)->PushDouble(v);
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeCString:
        if (ai.mLocation)
            static_cast<ByteVec*>(ai.mLocation)->PushCString(&str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeString:
        if (ai.mLocation) {
            ArgAllocTag alloc;
            ArgStrExt tmp(str, alloc);
            static_cast<ByteVec*>(ai.mLocation)->PushString(tmp);
        }
        return EA::ArgScript::kArgNoError;
    }
    Sprintf(&mErrorString, "Unknown vector arg type %d", ai.mType);
    return EA::ArgScript::kArgErrorBadSpec;
}

// @ 0x0083ac80
tArgError cArgumentSpec::ParseVectorArgument(const cArgInfo& ai, const char* str, cIParser* parser)
{
    switch (ai.mType & EA::ArgScript::kTypeBaseMask) {
    case EA::ArgScript::kTypeBool:
        if (ai.mLocation) {
            bool b = parser->ParseBool(str);
            static_cast<ByteVec*>(ai.mLocation)->PushByte(reinterpret_cast<const char*>(&b));
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeInt32:
        if (ai.mLocation) {
            uint32_t v = (uint32_t)parser->ParseInt(str);
            static_cast<ByteVec*>(ai.mLocation)->PushUInt(&v);
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeReal32:
        if (ai.mLocation) {
            float v = parser->ParseFloat(str);
            static_cast<ByteVec*>(ai.mLocation)->PushFloat(&v);
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeReal64:
        if (ai.mLocation) {
            double v = parser->ParseFloat(str);
            static_cast<ByteVec*>(ai.mLocation)->PushDouble(v);
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeCString:
        if (ai.mLocation) {
            static_cast<ByteVec*>(ai.mLocation)->PushCString(&str);
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeString:
        if (ai.mLocation) {
            ArgAllocTag alloc;
            ArgStrExt tmp(str, alloc);
            static_cast<ByteVec*>(ai.mLocation)->PushString(tmp);
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeVector2:
        if (ai.mLocation && parser) {
            static_cast<ByteVec*>(ai.mLocation)->PushVec2(parser->ParseVector2(str));
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeVector3:
        if (ai.mLocation && parser) {
            static_cast<ByteVec*>(ai.mLocation)->PushVec3(parser->ParseVector3(str));
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeVector4:
        if (ai.mLocation && parser) {
            static_cast<ByteVec*>(ai.mLocation)->PushVec4(parser->ParseVector4(str));
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeColorRGB:
        if (ai.mLocation && parser) {
            static_cast<ByteVec*>(ai.mLocation)->PushVec3(parser->ParseRGB(str));
        }
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeColorRGBA:
        if (ai.mLocation && parser) {
            static_cast<ByteVec*>(ai.mLocation)->PushVec4(parser->ParseRGBA(str));
        }
        return EA::ArgScript::kArgNoError;
    }
    Sprintf(&mErrorString, "Unknown vector arg type %d", ai.mType);
    return EA::ArgScript::kArgErrorBadSpec;
}

// @ 0x0083afc0
tArgError cArgumentSpec::ParseArgument(const cArgInfo& ai, const char* str)
{
    if (ai.mFlagToSet >= 0)
        mFlags |= 1 << ai.mFlagToSet;
    int type = ai.mType;
    if (type & EA::ArgScript::kTypeVectorFlag) {
        mVectorArgs.SplitIntoArguments(str);
        for (int i = 0; i < mVectorArgs.NumArguments(); ++i) {
            tArgError r = ParseVectorArgument(ai, mVectorArgs[i]);
            if (r != EA::ArgScript::kArgNoError) return r;
        }
        return EA::ArgScript::kArgNoError;
    }
    switch (type) {
    case EA::ArgScript::kTypeBool:
        if (ai.mLocation) *static_cast<bool*>(ai.mLocation) = atol(str) != 0;
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeInt32:
        if (ai.mLocation) *static_cast<int*>(ai.mLocation) = (int)atol(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeReal32:
        if (ai.mLocation) *static_cast<float*>(ai.mLocation) = ParseFloatStr(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeReal64:
        if (ai.mLocation) *static_cast<double*>(ai.mLocation) = ParseFloatStr(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeCString:
        if (ai.mLocation) *static_cast<const char**>(ai.mLocation) = str;
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeString:
        if (ai.mLocation) static_cast<eastl::string8*>(ai.mLocation)->assign(str);
        return EA::ArgScript::kArgNoError;
    }
    if (type >= EA::ArgScript::kTypeEnumBegin) {
        if ((unsigned int)(type - EA::ArgScript::kTypeEnumBegin) < GetRetailEnums(mEnumSpecs)->size()) {
            int val;
            RetailEnumSpec& es = GetRetailEnumsMut(mEnumSpecs)->mpBegin[type - EA::ArgScript::kTypeEnumBegin];
            if (LookupName8(str, es.mEnumInfo, &val)) {
                *static_cast<int*>(ai.mLocation) = val;
                return EA::ArgScript::kArgNoError;
            }
            Sprintf(&mErrorString, "Unknown enum '%s' of type %s", str, GetRetailEnumsMut(mEnumSpecs)->mpBegin[type - EA::ArgScript::kTypeEnumBegin].mName.mpBegin);
            return EA::ArgScript::kArgErrorBadEnum;
        }
    }
    Sprintf(&mErrorString, "Unknown arg type %d", type);
    return EA::ArgScript::kArgErrorBadSpec;
}

// @ 0x0083b1d0
tArgError cArgumentSpec::ParseArgument(const cArgInfo& ai, const char* str, cIParser* parser)
{
    if (ai.mFlagToSet >= 0)
        mFlags |= 1 << ai.mFlagToSet;
    int type = (int)ai.mType;
    if (type & EA::ArgScript::kTypeVectorFlag) {
        mVectorArgs.SplitIntoArguments(str);
        for (int i = 0; i < mVectorArgs.NumArguments(); ++i) {
            tArgError r = ParseVectorArgument(ai, mVectorArgs[i], parser);
            if (r != EA::ArgScript::kArgNoError) return r;
        }
        return EA::ArgScript::kArgNoError;
    }
    switch (type) {
    case EA::ArgScript::kTypeBool:
        if (ai.mLocation) *static_cast<bool*>(ai.mLocation) = parser->ParseBool(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeInt32:
        if (ai.mLocation) *static_cast<int*>(ai.mLocation) = parser->ParseInt(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeReal32:
        if (ai.mLocation) *static_cast<float*>(ai.mLocation) = parser->ParseFloat(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeReal64:
        if (ai.mLocation) *static_cast<double*>(ai.mLocation) = parser->ParseFloat(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeCString:
        if (ai.mLocation) *static_cast<const char**>(ai.mLocation) = str;
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeString:
        if (ai.mLocation) static_cast<eastl::string8*>(ai.mLocation)->assign(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeVector2:
        if (ai.mLocation && parser) *static_cast<Vec2F*>(ai.mLocation) = parser->ParseVector2(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeVector3:
        if (ai.mLocation && parser) *static_cast<Vec3F*>(ai.mLocation) = parser->ParseVector3(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeVector4:
        if (ai.mLocation && parser) *static_cast<Vec4F*>(ai.mLocation) = parser->ParseVector4(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeColorRGB:
        if (ai.mLocation && parser) *static_cast<Vec3F*>(ai.mLocation) = parser->ParseRGB(str);
        return EA::ArgScript::kArgNoError;
    case EA::ArgScript::kTypeColorRGBA:
        if (ai.mLocation && parser) *static_cast<Vec4F*>(ai.mLocation) = parser->ParseRGBA(str);
        return EA::ArgScript::kArgNoError;
    }
    if (type >= EA::ArgScript::kTypeEnumBegin) {
        const RetailEnumVec* enums0 = GetRetailEnums(mEnumSpecs);
        if ((unsigned int)(type - EA::ArgScript::kTypeEnumBegin) < enums0->size()) {
            RetailEnumVec& ev = *GetRetailEnumsMut(mEnumSpecs);
            int idx = type - EA::ArgScript::kTypeEnumBegin;
            int val;
            RetailEnumSpec* es = &ev.mpBegin[idx];
            if (es->mEnumDescInfo) {
                _ReadWriteBarrier();
                if (LookupName12(str, (int *)es->mEnumDescInfo, &val)) {
                    *static_cast<int*>(ai.mLocation) = val;
                    return EA::ArgScript::kArgNoError;
                }
            }
            if (ev.mpBegin[idx].mEnumInfo) {
                es = &ev.mpBegin[idx];
                if (LookupName8(str, es->mEnumInfo, &val)) {
                    *static_cast<int*>(ai.mLocation) = val;
                    return EA::ArgScript::kArgNoError;
                }
            }
            Sprintf(&mErrorString, "Unknown enum '%s' of type %s", str, ev.mpBegin[idx].mName.mpBegin);
            return EA::ArgScript::kArgErrorBadEnum;
        }
    }
    Sprintf(&mErrorString, "Unknown arg type %d", type);
    return EA::ArgScript::kArgErrorBadSpec;
}

// @ 0x0083b580
tArgError cArgumentSpec::ParseOptionArgs(const ArgInfoVec& args, const char**& curArg, const char** endArg, cIParser* parser)
{
    const uint32_t nArgs = args.size();
    uint32_t nUsed = 0;
    bool bRepeated = false;
    while (curArg < endArg) {
        if (nUsed >= nArgs) break;
        if ((*curArg)[0] == '-' && isalpha((unsigned char)(*curArg)[1])) break;
        tArgError error;
        if (nUsed == nArgs - 1 && (args[nUsed].mType & EA::ArgScript::kTypeRepeatLastFlag)) {
            bRepeated = true;
            error = parser ? ParseVectorArgument(args[nUsed], *curArg, parser)
                           : ParseVectorArgument(args[nUsed], *curArg);
        } else {
            error = parser ? ParseArgument(args[nUsed], *curArg, parser) : ParseArgument(args[nUsed], *curArg);
            ++nUsed;
        }
        if (error != EA::ArgScript::kArgNoError)
            return error;
        ++curArg;
    }
    if (!bRepeated && nUsed < nArgs && args[nUsed].mIsDependent) {
        const uint32_t nFirst = nUsed;
        while (nUsed < nArgs && args[nUsed].mIsDependent)
            ++nUsed;
        Sprintf(&mErrorString, "Not enough arguments: expecting at least %d more", nUsed - nFirst);
        return EA::ArgScript::kArgErrorNotEnoughArgs;
    }
    return EA::ArgScript::kArgNoError;
}

// @ 0x0083b6d0
tArgError cArgumentSpec::ParseOption(const char**& curArg, const char** endArg, cIParser* parser)
{
    const char* const name = *curArg + 1;   // without its dash
    ++curArg;
    if (mRespectHelp) {
        if (_stricmp(name, "help") == 0 || _stricmp(name, "h") == 0)
            return EA::ArgScript::kArgHelpRequested;
    }

    for (unsigned int i = 0; i < (unsigned int)(mOptions.mpEnd - mOptions.mpBegin); ++i) {
        if (_stricmp(mOptions.mpBegin[i].mName.c_str(), name) == 0) {
            cOptionsSpec& option = mOptions.mpBegin[i];
            const int flag = option.mFlagToSet;
            if (flag >= 0) {
                const int bit = 1 << flag;
                mFlags |= bit;
            }
            const ArgInfoVec& args = option.mArguments;
            const tArgError error = ParseOptionArgs(args, curArg, endArg, parser);
            if (error != EA::ArgScript::kArgNoError) {
                mErrorString.append(" in -", " in -" + strlen(" in -"));
                const char* const nameEnd = name + strlen(name);
                mErrorString.append(name, nameEnd);
            }
            return error;
        }
    }
    Sprintf(&mErrorString, "Unknown option '%s'", name);
    return EA::ArgScript::kArgErrorUnknownOption;
}

// @ 0x0083b810
tArgError cArgumentSpec::Parse(int argc, const char** argv, cIParser* parser)
{
    mErrorString.assign("no error", "");
    const char** end = argv + argc;
    const char* name = *argv;
    mFlags = 0;
    ++argv;
    const uint32_t nDefaults = mDefaultArguments.size();
    uint32_t nUsed = 0;
    while (argv < end) {
        const char* s = *argv;
        if (s[0] == '-' && isalpha((unsigned char)s[1])) {
            const tArgError error = ParseOption(argv, end, parser);
            if (error != EA::ArgScript::kArgNoError) {
                if (error == EA::ArgScript::kArgHelpRequested)
                    CreateHelpString(name, &mErrorString, EA::ArgScript::kHelpFull);
                return error;
            }
        } else {
            if (nUsed >= nDefaults) {
                Sprintf(&mErrorString, "Too many default arguments (expecting at most %d)\n", nDefaults);
                return EA::ArgScript::kArgErrorTooManyArgs;
            }
            tArgError error;
            if (nUsed + 1 == nDefaults && (mDefaultArguments[nUsed].mType & EA::ArgScript::kTypeRepeatLastFlag)) {
                error = parser ? ParseVectorArgument(mDefaultArguments[nUsed], *argv, parser)
                               : ParseVectorArgument(mDefaultArguments[nUsed], *argv);
            } else if (parser) {
                error = ParseArgument(mDefaultArguments[nUsed], *argv, parser);
                ++nUsed;
            } else {
                error = ParseArgument(mDefaultArguments[nUsed], *argv);
                ++nUsed;
            }
            if (error != EA::ArgScript::kArgNoError)
                return error;
            ++argv;
        }
    }
    if (nUsed < nDefaults && mDefaultArguments[nUsed].mIsDependent
        && !(mDefaultArguments[nUsed].mType & EA::ArgScript::kTypeRepeatLastFlag)) {
        mErrorString.assign("Not enough arguments");
        return EA::ArgScript::kArgErrorNotEnoughArgs;
    }
    return EA::ArgScript::kArgNoError;
}

// @ 0x0083b9d0
void cArgumentSpec::Parse(cArguments* arguments, cIParser* parser)
{
    int argc;
    const char** argv;
    arguments->AsArgV(&argc, &argv);
    arguments->MarkAllOptionsHandled();
    if (Parse(argc, argv, parser) != EA::ArgScript::kArgNoError) {
        throw cError(mErrorString.mpBegin);
    }
}

// @ 0x0083ba40
template <>
cOptionsSpec* OptionsSpecVec::erase(cOptionsSpec* first, cOptionsSpec* last)
{
    cOptionsSpec* newEnd = CopyOptionsRange(last, mpEnd, first);
    static_cast<OptionsVecHelper*>(this)->DestroyRange(newEnd, mpEnd);
    mpEnd -= (last - first);
    return first;
}

__declspec(noinline) void ArgSpecNoAlias::FindNameAndTypeReadOnly(const eastl::string8& option, tArgType* typeOut, eastl::string8* nameOut) const
{
    static_cast<ArgStr*>(nameOut)->AssignNoAlias(gStrG, gStrG);
    const char* b = option.mpBegin;
    if (b == option.mpEnd) {
        *typeOut = EA::ArgScript::kTypeInvalid;
        return;
    }
    if ((uint32_t)(option.mpEnd - b) > 1 && *b == '%') {
        switch (b[1]) {
        case 'f':
        case 'g': *typeOut = EA::ArgScript::kTypeReal32; return;
        case 'd': *typeOut = EA::ArgScript::kTypeInt32; return;
        case 'b': *typeOut = EA::ArgScript::kTypeBool; return;
        case 's': *typeOut = EA::ArgScript::kTypeCString; return;
        }
        *typeOut = EA::ArgScript::kTypeInvalid;
    } else {
        ArgStr stripped(option.mpBegin);
        if (*stripped.mpBegin == '<' && stripped.mpEnd[-1] == '>') {
            stripped.Erase((uint32_t)(stripped.mpEnd - stripped.mpBegin) - 1, 1);
            stripped.Erase(0, 1);
        }
        char* begin = stripped.mpBegin;
        char* end = stripped.mpEnd;
        uint32_t len = (uint32_t)(end - begin);
        if (len != 0) {
            char* p = begin;
            while (p != end && *p != ':') ++p;
            if (p != end) {
                uint32_t pos = (uint32_t)(p - begin);
                if (pos != (uint32_t)-1) {
                    uint32_t p2 = pos;
                    static_cast<ArgStr*>(nameOut)->AssignNoAlias(begin, begin + min_alt(p2, (uint32_t)(end - begin)));
                    stripped.AssignSelf(ArgStr(stripped, pos + 1, (uint32_t)-1));
                }
            }
        }
        *typeOut = ArgTypeFromNameNoAlias(stripped.mpBegin);
    }
}

// @ 0x0083bcd0
tArgSpecError cArgumentSpec::ConstructSpec(const char* name, ...)
{
    static_cast<ArgStr&>(mBriefDescription).AssignNoAlias(name, name + strlen(name));
    static_cast<ArgStr&>(mFullDescription).AssignNoAlias("", "" + strlen(""));
    ArgInfoVectorClear(&mDefaultArguments);
    OptionsSpecVec* options = &mOptions;
    options->erase(options->mpBegin, options->mpEnd);
    RetailEnumVec* enums = reinterpret_cast<RetailEnumVec*>(&mEnumSpecs);
    EnumVecClear(enums);
    static_cast<ArgStr&>(mErrorString).AssignNoAlias("no error", "no error" + strlen("no error"));

    va_list args;
    va_start(args, name);
    tArgSpecError result = EA::ArgScript::kSpecNoError;

    for (const char* spec = va_arg(args, const char*); spec; spec = va_arg(args, const char*)) {
        LocalStr line(spec);
        ArgStr word;

        if (!line.empty() && line[0] == ':') {
            cEnumParseInfo* info = va_arg(args, cEnumParseInfo*);
            enums->push_back(RetailEnumSpec(line.c_str() + 1, info, 0));
            continue;
        }
        if (!line.empty() && line[0] == '*') {
            EnumValDesc* desc = va_arg(args, EnumValDesc*);
            enums->push_back(RetailEnumSpec(line.c_str() + 1, 0, desc));
            continue;
        }
        word = SplitFirstToken(line, kTokenDelims);

        RetailOptionsSpec option;
        ArgInfoVec* pArgs;
        bool isOption;

        isOption = (!word.empty() && word[0] == '-' && isalpha((unsigned char)word[1]));
        switch ((int)isOption) {
        case 0:
            pArgs = &mDefaultArguments;
            break;
        default:
            if (word.back() == '^') {
                word.eraseRange(word.size() - 1, 1);
                option.mFlagToSet = va_arg(args, int);
            } else {
                option.mFlagToSet = -1;
            }
            static_cast<ArgStr&>(option.mName).assignSub(word, 1, ArgStr::npos);
            word = SplitFirstToken(line, kTokenDelims);
            pArgs = &option.mArguments;
            break;
        }

        int optionalDepth = 0;
        int lastDepth = 0;
        while (!word.empty()) {
            if (_stricmp(word.c_str(), "...") == 0) {
                if (!line.empty())
                    return EA::ArgScript::kSpecEllipsisError;
                if (pArgs->empty())
                    return EA::ArgScript::kSpecEllipsisError;
                pArgs->mpEnd[-1].mType = (tArgType)(pArgs->mpEnd[-1].mType | 0xc000);
                word = SplitFirstToken(line, kTokenDelims);
                continue;
            }

            cArgInfo argInfo;
            if (word[0] == '[') {
                ++optionalDepth;
                word.eraseRange(0, 1);
            }
            argInfo.mIsDependent = (optionalDepth == lastDepth);
            while (!word.empty() && word.back() == ']') {
                --optionalDepth;
                word.eraseRange(word.size() - 1, 1);
            }
            argInfo.mLocation = va_arg(args, void*);
            if (word.back() == '^') {
                word.eraseRange(word.size() - 1, 1);
                argInfo.mFlagToSet = va_arg(args, int);
            } else {
                argInfo.mFlagToSet = -1;
            }
            reinterpret_cast<const ArgSpecNoAlias*>(this)->FindNameAndTypeReadOnly(word, &argInfo.mType, &argInfo.mName);
            if (argInfo.mType == EA::ArgScript::kTypeInvalid)
                result = EA::ArgScript::kSpecUnknownType;
            ArgInfoVectorPushBack(pArgs, argInfo);
            lastDepth = optionalDepth;
            word = SplitFirstToken(line, kTokenDelims);
        }
        if (optionalDepth != 0) {
            result = EA::ArgScript::kSpecUnbalancedBrackets;
            break;
        }

        const char* pDesc = va_arg(args, const char*);
        LocalStr description(pDesc);
        if (isOption) {
            if ((uintptr_t)pDesc & 0x100)
                static_cast<ArgStr&>(option.mDescription) = description;
            else
                static_cast<ArgStr&>(option.mDescription) = description;
            static_cast<OptionsVector*>(&mOptions)->push_back(*reinterpret_cast<const cOptionsSpec*>(&option));
        } else {
            static_cast<ArgStr&>(mFullDescription).AppendRange(description.mpBegin, description.mpEnd);
        }
    }
    return result;
}

#include "eastl/memory.h"

// @ 0x00838c40
template EA::ArgScript::cArgInfo* eastl::uninitialized_copy_ptr<EA::ArgScript::cArgInfo>(EA::ArgScript::cArgInfo*, EA::ArgScript::cArgInfo*, EA::ArgScript::cArgInfo*);

// @ 0x00839ef0
template OptionsSpecCopy* eastl::uninitialized_copy_ptr<OptionsSpecCopy>(OptionsSpecCopy*, OptionsSpecCopy*, OptionsSpecCopy*);

// @ 0x01217470 __unwindfunclet$?ConstructSpec@cArgumentSpec@ArgScript@EA@@QAA?AW4tArgSpecError@23@PBDZZ$0
// Unwind cleanup for cArgumentSpec::ConstructSpec (0x0083bcd0).
