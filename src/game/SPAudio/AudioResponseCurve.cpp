// src/game/SPAudio/AudioResponseCurve.cpp -- migrated from slice(s) s00a1a590, s00a196f0, s009515e0 by tools/migrate/rewrite.py
// Object file: SPAudio/AudioResponseCurve.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <string.h>
#include <new>
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/Envelope.h"
#include "EA/Audio/ResourceInstrumentBank.h"
#include "EA/Audio/Sound.h"
#include "EA/Allocator/GlobalOperators.h"
struct E20;
extern "C" void FUN_00f96e70(E20*, E20*, E20 const*) throw(...);  // 0x00f96e70
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
void operator delete[](void*);  // 0x00f47380
struct Rec20;
extern "C" Rec20* copy_Rec20(Rec20 const*, Rec20 const*, Rec20*) throw(...);  // 0x00951bf0
typedef EA::Audio::ResponseCurve::ResponseCurveData ResponseCurveData;

// ---- items of slice s009515e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
template <typename T>
class generic_iterator { public:
  T* mIterator;
  explicit generic_iterator(T* x) : mIterator(x) {}
  generic_iterator& operator++() { ++mIterator; return *this; }
  T& operator*() const { return *mIterator; }
  T* base() const { return mIterator; }
};
}
namespace eastl {
template <typename T>
inline bool operator!=(const generic_iterator<T>& a, const generic_iterator<T>& b) { return a.mIterator != b.mIterator; }
}
struct Rec20 { int a[5]; };
// ---- items of slice s009515e0 end

// ---- items of slice s00a196f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* f_00951bb0(void* a, void* b, void* c);
// These helpers are defined in UTFSpore_Win32/Table.cpp.  They operate on a table column,
// which is layout-identical to ResponseCurveData (five 32-bit values, 0x14 bytes).  Declare
// them with their real C++ names so the decorated (link) names match the definitions.
namespace EA { namespace XHTML { namespace Layout {
struct TableColumn { float mf[5]; };
struct FalseType {};
template <typename T> struct GenericIterator {
    T* mIterator;
    explicit GenericIterator(T* p) : mIterator(p) {}
    GenericIterator(const GenericIterator& o) : mIterator(o.mIterator) {}
};
GenericIterator<TableColumn> CopyTableColumns(GenericIterator<const TableColumn> first,
                                              GenericIterator<const TableColumn> last,
                                              GenericIterator<TableColumn> dst,
                                              FalseType tag);
void FillTableColumns(TableColumn* dst, unsigned int count, const TableColumn* src);
}}}
namespace XL = EA::XHTML::Layout;
extern "C" void  FUN_00c50ad0(void* a, void* b, void* c) throw(...);                     // cdecl (plain ret)
static const char* const kAllocFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct ResponseCurve {
    ResponseCurveData* mpBegin;   // 0x000
    ResponseCurveData* mpEnd;     // 0x004
    ResponseCurveData* mpCap;     // 0x008
    char               mPad[0x360 - 0x0c];
    int                mNumPoints; // 0x360

    float GetOutputValue(float x);
    bool  GetMaxInput(float* out);
    bool  GetMinInput(float* out);
};
struct FloatVec {
    float* mpBegin;
    float* mpEnd;
    float* mpCap;
    void insert(float* pos, const float& value);
    void pushBack(const float& value);
};
struct RcdVec {
    ResponseCurveData* mpBegin;
    ResponseCurveData* mpEnd;
    ResponseCurveData* mpCap;
    int                mPad;
    void*              mpFixed;
    void insertN(int pos, unsigned count, const ResponseCurveData& value);
    void resize(unsigned n);
};
// ---- items of slice s00a196f0 end

// ---- items of slice s00a1a590 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline void** VtOf(void* p) { return *(void***)p; }
extern "C" __declspec(dllimport) int __cdecl isalnum(int c);   // import 0x013cc510
// ---- items of slice s00a1a590 end

// @ 0x00951bb0
extern "C" __declspec(noinline) Rec20* uninitialized_copy_Rec20(const Rec20* first, const Rec20* last, Rec20* dest) throw(...)
{
  for (; first != last; ++first, ++dest)
    ::new (dest) Rec20(*first);
  return dest;
}

// @ 0x00951bf0
extern "C" Rec20* copy_Rec20(const Rec20* first, const Rec20* last, Rec20* dest) throw(...)
{
  for (; first != last; ++first, ++dest)
    *dest = *first;
  return dest;
}

// @ 0x00a1a110
float EA::Audio::ResponseCurve::GetOutputValue(float x) const
{    int lo = 0;
    int count = mnResponseCurveDataArraySize;
    int hi = count - 1;
    if (hi > 0) {
        do {
            int mid = (hi + lo) >> 1;
            if (mResponseCurveDataArray.mpBegin[mid].mfInputValue > x) {
                hi = mid;
            } else {
                lo = mid + 1;
            }
        } while (hi > lo);
    }
    if (lo <= 0) {
        return mResponseCurveDataArray.mpBegin[0].mfOutputValue;
    }
    if (lo >= count - 1 && x >= mResponseCurveDataArray.mpBegin[count - 1].mfInputValue) {
        return mResponseCurveDataArray.mpBegin[count - 1].mfOutputValue;
    }
    return (x - mResponseCurveDataArray.mpBegin[lo].mfPreviousInputValue) *
           mResponseCurveDataArray.mpBegin[lo].mfDeltaRatio +
           mResponseCurveDataArray.mpBegin[lo].mfPreviousOutputValue;
}

// @ 0x00a1a1a0
bool ResponseCurve::GetMaxInput(float* out)
{
    ResponseCurveData* end = mpEnd;
    if (mpBegin == end) return false;
    *out = end[-1].mfInputValue;
    return true;
}

// @ 0x00a1a1c0
bool ResponseCurve::GetMinInput(float* out)
{
    ResponseCurveData* begin = mpBegin;
    if (begin == mpEnd) return false;
    *out = begin[0].mfInputValue;
    return true;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct il2c_m1_00a1a1e0 {
    __forceinline void f_s00a1a1e0() {
        int t1051;
        t1051 = (int)(*(int*)((char*)this));
        if (t1051 != (int)0) {
            if (t1051 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1051);
            }
        }
    }
};
// @ 0x00a1a1e0
void FloatVec::insert(float* pos, const float& value)
{
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1055;
    int t1032;
    int t1036;
    int t1037;
    int t1040;
    int t19;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t24;
    int t1003 = (int)this;
    int t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)((int)((int)&value));
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)pos) {
            if ((unsigned int)((int)((int)&value)) < t1004) {
                t1008 = (int)((int)((int)&value) + 4);
            }
        }
        if (t1004 != 0) {
            *(float*)(char*)t1004 = (float)(*(float*)((char*)t1004 - 4));
        }
        int t1009 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)t1009 - 1;
        ((void (__cdecl*)(...))(*(int*)g_013cc480))((int)((int*)t1009 - (il2c_l - (int*)pos)), (int)pos, (int)((char*)il2c_l - (char*)pos));
        *(float*)(char*)pos = (float)(*(float*)(char*)t1008);
        *(int*)((char*)t1003 + 4) += 4;
        return;
    }
    int t1025 = (int)((int)(t1004 - *(int*)(char*)t1003) >> 2);
    if ((unsigned int)t1025 > 0) {
        t1055 = (int)(t1025 + t1025);
    } else {
        t1055 = 1;
    }
    if (t1055 != 0) {
        int t1027 = (int)(t1055 + t1055);
        int t1028 = (int)(t1027 + t1027);
        t1032 = (int)operator new[]((unsigned int)t1028, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1032 = 0;
    }
    int t1033 = (int)(*(int*)(char*)t1003);
    int t1041 = (int)((int*)memcpy((void*)t1032, (const void*)(t1033), (unsigned int)((char*)pos - (char*)t1033)) + ((int*)pos - (int*)t1033));
    if (t1041 != 0) {
        *(float*)(char*)t1041 = (float)(*(float*)((char*)((int)((int)&value))));
    }
    int t1043 = (int)(*(int*)((char*)t1003 + 4));
    int t1050 = (int)((int*)memcpy((void*)((t1041 + 4)), (const void*)(int)pos, (unsigned int)((char*)t1043 - (char*)pos)) + ((int*)t1043 - (int*)pos));
    ((il2c_m1_00a1a1e0*)t1003)->f_s00a1a1e0();
    *(int*)(char*)t1003 = (int)t1032;
    *(int*)((char*)t1003 + 4) = (int)t1050;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1032 + (int)(t1055 * 4))));
}

// Helpers for 0x00a1a2f0: EASTL's out-of-line vector builtins, declared with their
// original signatures and tags so the call sites compile as in the slice.
namespace port_a1a2f0 {
struct NotTrivial {};
struct RcdIt { ResponseCurveData* mpCurrent; RcdIt() : mpCurrent(0) {} };
extern RcdIt UninitializedCopyImpl(const ResponseCurveData* first, const ResponseCurveData* last, ResponseCurveData* dest, NotTrivial tag);  // 0x008f05f0
extern void UninitializedFillNImpl(ResponseCurveData* dest, unsigned n, const ResponseCurveData* value, NotTrivial tag);                  // 0x008f0640
extern ResponseCurveData* CopyBackward(ResponseCurveData* first, ResponseCurveData* last, ResponseCurveData* destEnd);                    // 0x00c50ad0
extern void Fill(ResponseCurveData* first, ResponseCurveData* last, const ResponseCurveData* value);                                      // 0x00f96e70
static __forceinline ResponseCurveData* UninitializedCopy(ResponseCurveData* first, ResponseCurveData* last, ResponseCurveData* dest)
{
    NotTrivial tag;
    const RcdIt it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(ResponseCurveData* dest, unsigned n, const ResponseCurveData* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline ResponseCurveData* UninitializedCopyPtr(ResponseCurveData* first, ResponseCurveData* last, ResponseCurveData* dest)
{
    return (ResponseCurveData*)uninitialized_copy_Rec20((const Rec20*)first, (const Rec20*)last, (Rec20*)dest);  // 0x00951bb0
}
}

// @ 0x00a1a2f0
void RcdVec::insertN(int pos, unsigned count, const ResponseCurveData& value)
{
    using namespace port_a1a2f0;
    ResponseCurveData* position = (ResponseCurveData*)pos;
    if (count <= (unsigned)(mpCap - mpEnd)) {
        if (count > 0) {
            const ResponseCurveData temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            ResponseCurveData* const pEnd = mpEnd;
            if (count < nExtra) {
                UninitializedCopy(pEnd - count, pEnd, pEnd);
                mpEnd += count;
                CopyBackward(position, pEnd - count, pEnd);
                Fill(position, position + count, &temp);
            } else {
                UninitializedFillN(pEnd, count - nExtra, &temp);
                mpEnd += count - nExtra;
                UninitializedCopy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + count ? nGrowSize : nPreviousSize + count;
        ResponseCurveData* const pNewData = nNewSize
            ? (ResponseCurveData*)operator new[](nNewSize * 0x14, "EASTL", 0, 0, kAllocFile, 0xd1) : 0;
        ResponseCurveData* pNewEnd = UninitializedCopyPtr(mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, count, &value);
        pNewEnd = UninitializedCopyPtr(position, mpEnd, pNewEnd + count);
        if (mpBegin && mpBegin != (ResponseCurveData*)mpFixed) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// @ 0x00a1a4d0
void FloatVec::pushBack(const float& value)
{
    float* end = mpEnd;
    if (end < mpCap) {
        mpEnd = end + 1;
        if (end != 0) {
            end[0] = value;
            return;
        }
    } else {
        insert(end, value);
    }
}

// @ 0x00a1a500
void RcdVec::resize(unsigned n)
{
    ResponseCurveData* end = mpEnd;
    ResponseCurveData* begin = mpBegin;
    unsigned have = (unsigned)(end - begin);
    if (n > have) {
        ResponseCurveData value;
        int* pz = (int*)&value;
        pz[0] = 0; pz[1] = 0; pz[2] = 0; pz[3] = 0; pz[4] = 0;
        insertN((int)end, n - have, value);
        return;
    }
    ResponseCurveData* first = begin + n;
    copy_Rec20((Rec20 const*)end, (Rec20 const*)end, (Rec20*)first);
    mpEnd -= end - first;
}

// @ 0x00a1a590
bool EA::Audio::ResponseCurve::SetResponseCurveData(float const * pts, int n)
{
    // clear(): erase every entry, then grow to one entry per point.
    ResponseCurveData* const last = mResponseCurveDataArray.mpEnd;
    ResponseCurveData* const first = mResponseCurveDataArray.mpBegin;
    copy_Rec20((Rec20 const*)last, (Rec20 const*)last, (Rec20*)first);
    mResponseCurveDataArray.mpEnd -= last - first;
    ((RcdVec*)this)->resize((unsigned)n);
    const tPoint* const points = (const tPoint*)pts;
    for (int i = 0; i < n; ++i) {
        ResponseCurveData data;
        data.mfInputValue = points[i].mX;
        data.mfOutputValue = points[i].mY;
        if (i == 0) {
            data.mfPreviousInputValue = data.mfInputValue - 0.0000000001f;
            data.mfPreviousOutputValue = data.mfOutputValue;
        } else {
            data.mfPreviousInputValue = points[i - 1].mX;
            data.mfPreviousOutputValue = points[i - 1].mY;
        }
        const float deltaOut = data.mfOutputValue - data.mfPreviousOutputValue;
        const float deltaIn = data.mfInputValue - data.mfPreviousInputValue;
        if (fabs(deltaOut) < 0.0000000001)
            data.mfDeltaRatio = 0.0f;
        else if (deltaIn > deltaOut * 0.0000000001)
            data.mfDeltaRatio = deltaOut / deltaIn;
        else
            continue;   // the inputs coincide: the entry keeps what resize() put there
        mResponseCurveDataArray.mpBegin[i] = data;
    }
    mnResponseCurveDataArraySize = mResponseCurveDataArray.mpEnd - mResponseCurveDataArray.mpBegin;
    return mResponseCurveDataArray.mpBegin != mResponseCurveDataArray.mpEnd;
}

struct RcConfig {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03(); virtual void f04();
    virtual void f05(); virtual void f06(); virtual void f07(); virtual void f08(); virtual void f09();
    virtual void f0a(); virtual void f0b(); virtual void f0c(); virtual void f0d(); virtual void f0e();
    virtual void f0f(); virtual void f10();
    virtual bool GetFloats(uint32_t key, int* count, float** data);   // +0x44
};
// @ 0x00a1a9d0
bool EA::Audio::ResponseCurve::InitFromConfiguration(EA::Audio::IConfiguration* cfg, unsigned int key)
{
    float def[4];
    def[0] = 0.0f;
    def[1] = 0.0f;
    def[2] = 1.0f;
    def[3] = 1.0f;
    SetResponseCurveData(def, 2);

    if (cfg == 0)
        return false;

    float* pData;
    int    count;
    if (!((RcConfig*)cfg)->GetFloats(key, &count, &pData))
        return false;

    SetResponseCurveData(pData, count >> 1);
    return true;
}

// @ 0x00a1aa50
EA::Audio::ResponseCurve::ResponseCurve()
{
    mResponseCurveDataArray.mpPoolBegin = &mResponseCurveDataArray.mBuffer[0];
    mResponseCurveDataArray.mpEnd = &mResponseCurveDataArray.mBuffer[0];
    mResponseCurveDataArray.mpBegin = &mResponseCurveDataArray.mBuffer[0];
    mResponseCurveDataArray.mpCapacity = &mResponseCurveDataArray.mBuffer[42];
    mnResponseCurveDataArraySize = 0;

    float def[4];
    def[0] = 0.0f;
    def[1] = 0.0f;
    def[2] = 1.0f;
    def[3] = 1.0f;
    SetResponseCurveData(def, 2);
}

// eastl::fixed_vector<float, 64>
struct CurveValues {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    int mnOverflow;
    float* mpPoolBegin;
    int mnUnused;
    float mBuffer[64];
    CurveValues()
    {
        mpPoolBegin = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mBuffer + 64;
    }
    ~CurveValues()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void reserve(unsigned int count);                              // 0x00ab94c0
    void push_back(const float& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) float(value);
        else
            ((FloatVec*)this)->insert(mpEnd, value);  // 0x00a1a1e0
    }
};
double ParseFloat(const char* text, char** end);          // 0x0092dc50

// @ 0x00a1aad0
bool EA::Audio::ResponseCurve::SetResponseCurveData(const char* text, char separator)
{
    // Without an explicit separator, take the first character that is not a letter or a digit.
    for (int i = 0; separator == 0 && text[i]; ++i) {
        if (!isalnum(text[i]))
            separator = text[i];
    }
    int count = 1;
    for (int i = 0; text[i]; ++i) {
        if (text[i] == separator)
            ++count;
    }
    // An odd number of fields cannot form (x, y) pairs.
    if (count & 1)
        return false;
    CurveValues values;
    values.reserve(count);
    for (unsigned int i = 0;; ++i) {
        char number[128];
        unsigned int length = 0;
        for (; text[i] && text[i] != separator; ++i) {
            if (length < 127)
                number[length++] = text[i];
        }
        number[length] = 0;
        char* end;
        values.push_back((float)ParseFloat(number, &end));
        if (text[i] == 0)
            break;
    }
    return SetResponseCurveData(values.mpBegin, count / 2);
}
