// src/game/SPAudio/AudioResponseCurve.cpp -- migrated from slice(s) s00a1a590, s00a196f0, s009515e0 by tools/migrate/rewrite.py
// Object file: SPAudio/AudioResponseCurve.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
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
extern void* f_011e0744(void* dst, void* src, unsigned bytes);           // DoInsertValue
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
struct ResponseCurve_s00a1_a590 {
    ResponseCurveData* mpBegin;    // +0x00
    ResponseCurveData* mpEnd;      // +0x04
    ResponseCurveData* mpCapacity; // +0x08
    uint8_t            pad0c[4];
    ResponseCurveData* mpPoolBegin;// +0x10
    uint8_t            pad14[4];
    ResponseCurveData  mBuffer[42];// +0x18
    uint32_t           mCount;     // +0x360

    bool  InitFromConfiguration(void* cfg, uint32_t key);  // 0x00a1a9d0 (ResponseCurve::InitFromConfiguration)
    ResponseCurve_s00a1_a590();
    bool ParseString(const char* text, char separator);
};
// ---- items of slice s00a1a590 end

// @ 0x00951bb0
extern "C" Rec20* uninitialized_copy_Rec20(const Rec20* first, const Rec20* last, Rec20* dest) throw(...)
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

// @ 0x00a1a1e0
void FloatVec::insert(float* pos, const float& value)
{
    float* end = mpEnd;
    if (end != mpCap) {
        const float* src = &value;
        if (pos <= &value && &value < end) {
            src = &value + 1;
        }
        if (end != 0) {
            end[0] = end[-1];
        }
        unsigned s = (unsigned)((char*)end - 4 - (char*)pos);
        memmove((char*)end - ((s >> 2) * 4), pos, s);
        *pos = *src;
        mpEnd = end + 1;
        return;
    }

    unsigned n = (unsigned)(end - mpBegin);
    unsigned newcap;
    if (n == 0) {
        newcap = 1;
    } else {
        newcap = n * 2;
        if (newcap == 0) {
            float* dst = 0;
            unsigned s = (unsigned)((char*)pos - (char*)mpBegin);
            float* p = (float*)f_011e0744(dst, mpBegin, s);
            p = (float*)((char*)p + ((s >> 2) * 4));
            if (p != 0) *p = value;
            float* oldend = mpEnd;
            float* q = (float*)f_011e0744(p + 1, pos, (unsigned)((char*)oldend - (char*)pos));
            float* oldbegin = mpBegin;
            if (oldbegin != 0 && oldbegin != mpCap) operator delete[](oldbegin);
            mpBegin = dst;
            mpEnd = (float*)((char*)q + ((((unsigned)((char*)oldend - (char*)pos)) >> 2) * 4));
            mpCap = (float*)((char*)dst + newcap * 4);
            return;
        }
    }

    float* dst = (float*)operator new[]((int)(newcap * 4), "EASTL", 0, 0, kAllocFile, 0xd1);
    unsigned s = (unsigned)((char*)pos - (char*)mpBegin);
    float* p = (float*)f_011e0744(dst, mpBegin, s);
    p = (float*)((char*)p + ((s >> 2) * 4));
    if (p != 0) *p = value;
    float* oldend = mpEnd;
    float* q = (float*)f_011e0744(p + 1, pos, (unsigned)((char*)oldend - (char*)pos));
    float* oldbegin = mpBegin;
    if (oldbegin != 0 && oldbegin != mpCap) operator delete[](oldbegin);
    mpBegin = dst;
    mpEnd = (float*)((char*)q + ((((unsigned)((char*)oldend - (char*)pos)) >> 2) * 4));
    mpCap = (float*)((char*)dst + newcap * 4);
}

// Helpers for 0x00a1a2f0: EASTL's out-of-line vector builtins, declared with their
// original signatures and tags so the call sites compile as in the slice.
namespace port_a1a2f0 {
struct NotTrivial {};
struct RcdIt { ResponseCurveData* mpCurrent; RcdIt() : mpCurrent(0) {} };
extern RcdIt UninitializedCopyImpl(const ResponseCurveData* first, const ResponseCurveData* last, ResponseCurveData* dest, NotTrivial tag);  // 0x008f05f0
extern ResponseCurveData* UninitializedCopyPtrImpl(ResponseCurveData* first, ResponseCurveData* last, ResponseCurveData* dest);            // 0x00951bb0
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
    return UninitializedCopyPtrImpl(first, last, dest);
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
    // clear() then resize(): the end pointer is rewound to begin and the vector re-grown
    // to n entries.
    mResponseCurveDataArray.mpEnd = mResponseCurveDataArray.mpBegin;
    ((RcdVec*)this)->resize((unsigned)n);

    // The retail body fills four entries per iteration with an identical block; the shape
    // below is the same computation for one entry at a time.
    for (int32_t i = 0; i < n; ++i) {
        float in = pts[i * 2];
        float out = pts[i * 2 + 1];
        float prevIn, prevOut;
        if (i == 0) {
            prevIn = in - 0.0000000001f;
            prevOut = out;
        } else {
            prevIn = pts[i * 2 - 2];
            prevOut = pts[i * 2 - 1];
        }
        float delta = out - prevOut;
        float ratio;
        if (delta != 0.0f) {
            if (delta * 0.0000000001f < (in - prevIn))
                ratio = delta / (in - prevIn);
            else
                ratio = delta;
        } else {
            ratio = 0.0f;
        }
        ResponseCurveData* e = mResponseCurveDataArray.mpBegin + i;
        e->mfInputValue = in;
        e->mfOutputValue = out;
        e->mfPreviousInputValue = prevIn;
        e->mfPreviousOutputValue = prevOut;
        e->mfDeltaRatio = ratio;
    }

    mnResponseCurveDataArraySize = (uint32_t)(((char*)mResponseCurveDataArray.mpEnd - (char*)mResponseCurveDataArray.mpBegin) / 0x14);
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
bool ResponseCurve_s00a1_a590::InitFromConfiguration(void* cfg, uint32_t key)
{
    float def[4];
    def[0] = 0.0f;
    def[1] = 0.0f;
    def[2] = 1.0f;
    def[3] = 1.0f;
    ((EA::Audio::ResponseCurve*)this)->SetResponseCurveData(def, 2);

    if (cfg == 0)
        return false;

    float* pData;
    int    count;
    if (!((RcConfig*)cfg)->GetFloats(key, &count, &pData))
        return false;

    ((EA::Audio::ResponseCurve*)this)->SetResponseCurveData(pData, count >> 1);
    return true;
}

// @ 0x00a1aa50
ResponseCurve_s00a1_a590::ResponseCurve_s00a1_a590()
{
    mpPoolBegin = &mBuffer[0];
    mpEnd = &mBuffer[0];
    mpBegin = &mBuffer[0];
    mpCapacity = &mBuffer[42];
    mCount = 0;

    float def[4];
    def[0] = 0.0f;
    def[1] = 0.0f;
    def[2] = 1.0f;
    def[3] = 1.0f;
    ((EA::Audio::ResponseCurve*)this)->SetResponseCurveData(def, 2);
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
    void DoInsertValue(float* position, const float& value);       // 0x00a1a1e0
    void push_back(const float& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) float(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
double ParseFloat(const char* text, char** end);          // 0x0092dc50

// @ 0x00a1aad0
bool ResponseCurve_s00a1_a590::ParseString(const char* text, char separator)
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
    return ((EA::Audio::ResponseCurve*)this)->SetResponseCurveData(values.mpBegin, count / 2);
}
