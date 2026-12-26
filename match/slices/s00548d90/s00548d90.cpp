// Slice s00548d90: SP::Feed 0x118 / 0x34 / 0x14 element copy ctors and lower_bound helpers.
// Module flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"

typedef unsigned int size_t;

// ---------------------------------------------------------------- externals
void* operator new[](size_t, const char*, int, unsigned, const char*, int);
void  operator_delete__(void*); // 0x00f47380
void* FUN_0042dee0(void* alloc, int size, int align, int flags); // @ 0x42dee0
void  VariantAssign(void* dst, void* src);
void  WAssign(void* self, const wchar_t* a, const wchar_t* b);
void  FUN_00549940(void* a);
void  FUN_005477a0(void* self);      // @ 0x5477a0 dtor
int   FUN_0054a4d0(int a, int b, int c);
int   FUN_0054a570(int n, int a, int b);
void  FUN_0054a470(int a);
void  FUN_0054a920(int a, int b);

// Retail thiscalls on the string sub-objects of the elements (this = the field).
struct WStrE {
    void AllocateSelf(int first, int last);                    // 0x00423820
};
struct AStrE {
    void RangeInit(int first, int last);                       // 0x0047d390
};

// A 0x14 element of the vector: the insert helper is a thiscall member of the element.
struct Elem14 {
    int sub_54a470(int b);              // 0x0054a470 (thiscall on the element, one stack arg)
};

// ---------------------------------------------------------------- object
struct Obj44 {
    char mPad[0x200];
    void sub_54a920(int a, int b);      // 0x0054a920 (thiscall on the vector, two stack args)
    int* FUN_00548e70(int* param_2);
    unsigned* FUN_00549940(unsigned* param_2);
    int  FUN_00549d20(int param_2, int param_3);
};

// Copy-constructible sub-objects of the element at 0x00548d90 (stand-ins: the slice cannot include the real headers).
struct WString : WStrE {
    int mBegin;
    int mEnd;
    int mCapacity;
    int mAllocator;
    WString(const WString& x) : mBegin(0), mEnd(0), mCapacity(0) { AllocateSelf(x.mBegin, x.mEnd); }
};
struct AString : AStrE {
    int mBegin;
    int mEnd;
    int mCapacity;
    int mAllocator;
    AString(const AString& x) : mBegin(0), mEnd(0), mCapacity(0) { RangeInit(x.mBegin, x.mEnd); }
};
struct VariantE {
    char mData[16];
    unsigned short mFlags;
    unsigned short mTypeId;
    VariantE(const VariantE& x, unsigned short type) : mFlags(0), mTypeId(0)
    {
        if (type == 0)
            *this = x;
        else
            Construct(x, 0);
    }
    VariantE& operator=(const VariantE& x);                    // 0x00542b80
    bool Construct(const VariantE& x, unsigned short type);    // 0x00542c30
};
struct NamedValue {
    WString mName;
    WString mValue;
    VariantE mVariant;
    NamedValue(const NamedValue& x);
};

struct NameList {
    char mData[0x14];
    NameList(const NameList& x);                               // 0x005498a0
};
struct ParamVec {
    char mData[0x14];
    ParamVec(const ParamVec& x);                               // 0x0054a5d0
};
struct ByteFlag {
    unsigned char mValue;
};
struct ParamList {
    ParamVec mItems;
    ByteFlag mFlag;
};
struct Counted {
    int mType;
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
};
struct CountedPtr {
    Counted* mp;
    CountedPtr(const CountedPtr& x) : mp(x.mp)
    {
        if (mp)
            mp->AddRef();
    }
};
struct WideVecBase {
    char mData[0x18];
    WideVecBase(const WideVecBase& x);                         // 0x0054aba0
};
struct WideVec : WideVecBase {
};
struct IdVecBase {
    char mData[0x18];
    IdVecBase(const IdVecBase& x);                             // 0x0050d440
};
struct IdVec : IdVecBase {
};
struct Elem118 {
    AString mName;
    long long mId;
    WString mTitle;
    long long mTime0;
    long long mTime1;
    long long mTime2;
    long long mTime3;
    WString mSummary;
    long long mSize0;
    long long mSize1;
    WString mLink;
    NameList mNames;
    ParamList mParams;
    CountedPtr mOwner;
    AString mAuthor;
    AString mCategory;
    int mRating;
    int mVotes;
    WString mText;
    WideVec mWords;
    IdVec mIds;
    unsigned char mFlag;
    Elem118(const Elem118& x);
};

// @ 0x00548d90
NamedValue::NamedValue(const NamedValue& x)
    : mName(x.mName), mValue(x.mValue), mVariant(x.mVariant, 0)
{
}

// 0x00548e70: not byte-exact; the byte-exact version is the lifted one in match/slices/s00548e70/s00548e70.cpp
int* Obj44::FUN_00548e70(int* param_2)
{
    int* p = (int*)this;
    if (param_2 != p)
        WAssign(p, (const wchar_t*)param_2[0], (const wchar_t*)param_2[1]);
    if (param_2 + 4 != p + 4)
        WAssign(p + 4, (const wchar_t*)param_2[4], (const wchar_t*)param_2[5]);
    VariantAssign(p + 8, param_2 + 8);
    return p;
}

// @ 0x00548ee0
Elem118::Elem118(const Elem118& x)
    : mName(x.mName), mId(x.mId), mTitle(x.mTitle), mTime0(x.mTime0), mTime1(x.mTime1), mTime2(x.mTime2), mTime3(x.mTime3),
      mSummary(x.mSummary), mSize0(x.mSize0), mSize1(x.mSize1), mLink(x.mLink), mNames(x.mNames), mParams(x.mParams),
      mOwner(x.mOwner), mAuthor(x.mAuthor), mCategory(x.mCategory), mRating(x.mRating), mVotes(x.mVotes), mText(x.mText),
      mWords(x.mWords), mIds(x.mIds), mFlag(x.mFlag)
{
}

// @ 0x005497e0
short* FUN_005497e0(short* param_1, short* param_2, short* param_3, short* param_4)
{
    for (;;) {
        if (param_1 == param_2) return param_2;
        short* cur = param_3;
        for (; cur != param_4 && *param_1 != *cur; cur = cur + 1) { }
        if (cur == param_4) return param_1;
        param_1 = param_1 + 1;
    }
}

// @ 0x00549840
int FUN_00549840(int param_1, int param_2, short* param_3, short* param_4)
{
    for (;;) {
        if (param_1 == param_2) return param_2;
        short* cur = param_3;
        for (; cur != param_4 && *(short*)(param_1 - 2) != *cur; cur = cur + 1) { }
        if (cur == param_4) return param_1;
        param_1 = param_1 - 2;
    }
}

// 0x00549940: not byte-exact; the byte-exact version is the lifted one in match/slices/s00549940/s00549940.cpp
unsigned* Obj44::FUN_00549940(unsigned* param_2)
{
    unsigned* p = (unsigned*)this;
    if (param_2 != p) {
        unsigned n = (unsigned)((int)(param_2[1] - *param_2) / 0x34);
        if ((unsigned)((int)(p[2] - *p) / 0x34) < n) {
            unsigned buf = (unsigned)FUN_0054a570((int)n, *param_2, param_2[1]);
            unsigned end = p[1];
            for (unsigned cur = *p; cur < end; cur = cur + 0x34)
                FUN_005477a0((void*)cur);
            unsigned old = *p;
            if (old != 0 && *(int*)(old - 4) != 0) operator_delete__((void*)old);
            *p = buf;
            p[2] = n * 0x34 + *p;
        } else if ((unsigned)((int)(p[1] - *p) / 0x34) < n) {
            unsigned e = p[1];
            unsigned b = *p;
            unsigned srcb = *param_2;
            unsigned dst = p[1];
            for (unsigned src = *param_2;
                 src != (unsigned)(((int)(e - b) / 0x34) * 0x34 + srcb);
                 src = src + 0x34) {
                ((Obj44*)dst)->FUN_00548e70((int*)src);
                dst = dst + 0x34;
            }
            FUN_0054a4d0((int)(((int)(p[1] - *p) / 0x34) * 0x34 + *param_2), param_2[1], p[1]);
        } else {
            unsigned dst = *p;
            unsigned srcEnd = param_2[1];
            for (unsigned src = *param_2; src != srcEnd; src = src + 0x34) {
                ((Obj44*)dst)->FUN_00548e70((int*)src);
                dst = dst + 0x34;
            }
            unsigned e = p[1];
            for (unsigned cur = dst; cur < e; cur = cur + 0x34)
                FUN_005477a0((void*)cur);
        }
        p[1] = n * 0x34 + *p;
    }
    return p;
}

// @ 0x00549d20
int Obj44::FUN_00549d20(int param_2, int param_3)
{
    int n = (param_2 - ((int*)this)[0]) / 0x14;
    if (param_2 != ((int*)this)[1] || ((int*)this)[1] == ((int*)this)[2]) {
        sub_54a920(param_2, param_3);
    } else {
        struct Insertion
        {
            unsigned unused[2];
            Elem14* end;
            Elem14* storage;
        } insertion;
        insertion.end = (Elem14*)((int*)this)[1];
        ((int*)this)[1] = ((int*)this)[1] + 0x14;
        insertion.storage = insertion.end;
        (void)(insertion.storage != 0 ? insertion.storage->sub_54a470(param_3) : 0);
    }
    return n * 0x14 + ((int*)this)[0];
}

// @ 0x00549dc0
unsigned* FUN_00549dc0(unsigned* param_1, int param_2, unsigned* param_3)
{
    int n = (param_2 - (int)param_1) / 0x14;
    for (;;) {
        int local = n;
        if (local <= 0) break;
        n = local >> 1;
        if (param_1[n * 5] < *param_3) {
            param_1 = param_1 + n * 5 + 5;
            n = local - (n + 1);
        }
    }
    return param_1;
}
// --- equivalence checker address annotations
    void operator_delete__(...); // 0x00f47380

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
