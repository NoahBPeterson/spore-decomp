// Functions near 0x00f41cf0 whose own source file is not known yet.
#include "types.h"
#include <new>
#include <intrin.h>

void __cdecl FUN_00f41bb0(void* self, void* v);

struct Action {
    int32_t  mType;                 // +0x000
    int32_t  mParam1;               // +0x004
    int32_t  mParam2;               // +0x008
    int32_t  mParam3;               // +0x00c
    char     pad10[0x14 - 0x10];    // +0x010
    uint32_t mFlags;                // +0x014
    char     pad18[0x184 - 0x18];   // +0x018
    int32_t  mState;                // +0x184
};

struct Tutorial {
    char     pad00[0x84];           // +0x000
    Action*  mActionBegin;          // +0x084
    Action*  mActionEnd;            // +0x088
    char     pad8c[0x534 - 0x8c];   // +0x08c
};

struct CostEntry {
    int32_t mKey;                   // +0x000
    int32_t mValue;                 // +0x004
};
#define COST_MAP_CAPACITY 128
static int CostFind(const CostEntry* entries, int count, int key)
{
    int lo = 0, hi = count;
    while (lo < hi) {
        int mid = (lo + hi) >> 1;
        if (entries[mid].mKey < key)
            lo = mid + 1;
        else
            hi = mid;
    }
    if (lo < count && entries[lo].mKey == key)
        return entries[lo].mValue;
    return 0;
}
static void CostAdd(CostEntry* entries, int* count, int key, int add)
{
    int lo = 0, hi = *count;
    while (lo < hi) {
        int mid = (lo + hi) >> 1;
        if (entries[mid].mKey < key)
            lo = mid + 1;
        else
            hi = mid;
    }
    if (lo < *count && entries[lo].mKey == key) {
        entries[lo].mValue += add;
        return;
    }
    if (*count >= COST_MAP_CAPACITY)
        return;
    for (int i = *count; i > lo; --i)
        entries[i] = entries[i - 1];
    entries[lo].mKey = key;
    entries[lo].mValue = add;
    ++*count;
}

char   __cdecl FUN_00f3b370(int type);                          // 0x00f3b370

// eastl::hash_map<int, avatar> of the scenario's avatars, and its iterator.
struct AvatarNode {
    int         mIndex;             // +0x000
    void*       mpAvatar;           // +0x004
    AvatarNode* mpNext;             // +0x008
};
struct AvatarIterator {
    AvatarNode*  mpNode;
    AvatarNode** mpBucket;
    __forceinline void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    __forceinline void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct AvatarMap {
    int          mHash;             // +0x000
    AvatarNode** mpBucketArray;     // +0x004
    unsigned     mnBucketCount;     // +0x008
    __forceinline AvatarIterator begin() const
    {
        AvatarIterator i;
        i.mpNode = *mpBucketArray;
        i.mpBucket = mpBucketArray;
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    __forceinline AvatarIterator end() const
    {
        AvatarIterator i;
        i.mpNode = mpBucketArray[mnBucketCount];
        i.mpBucket = mpBucketArray + mnBucketCount;
        return i;
    }
};
struct ScenarioRecord {
    int  mType;                     // +0x000
    int  mNounId;                   // +0x004
    char pad08[0x238 - 0x08];       // +0x008
};
struct ScenarioRecords {
    char            pad00[0x2c10];  // +0x000
    ScenarioRecord* mpRecords;      // +0x2c10
};

namespace s00f3de30 { class cX { public: void* FUN_00f3e8a0(int id); }; }   // 0x00f3e8a0
namespace ns_f41dc0 {
struct ScenarioObj { bool Eval427c0(); };   // 0x00f427c0, defined in SPTerrain/_at_00f40000.cpp
}

struct ScenarioObj : ns_f41dc0::ScenarioObj {
    char     pad00[0x10];           // +0x000
    ScenarioRecords* mpManager;     // +0x010
    char     pad14[0x8c - 0x14];    // +0x014
    void*    mpField8c;             // +0x08c
    char     pad90[0xb0 - 0x90];    // +0x090
    AvatarMap mAvatars;             // +0x0b0
    char     padbc[0xd0 - 0xbc];    // +0x0bc
    void*    mpFieldD0;             // +0x0d0
    void*    mpFieldD4;             // +0x0d4
    int      mFieldD8;              // +0x0d8
    int      mFieldDC;              // +0x0dc
    int      mFieldE0;              // +0x0e0
    int      mFieldE4;              // +0x0e4

    void Call41820(int param);      // 0x00f41820
    void Sub_00f41300();                // 0x00f41300
    void Sub_00f3c420();                // 0x00f3c420
    __forceinline void* CallE8a0(int id) { return ((s00f3de30::cX*)this)->FUN_00f3e8a0(id); }      // 0x00f3e8a0
    int  FUN_00f416b0(int idx, Action* a, int param, void* extra,
                      int zero1, int zero2, char* out, int flag); // 0x00f416b0
    char FUN_00f404d0(int param, int idx);                        // 0x00f404d0
    Tutorial* FUN_00f3be60(int idx);                              // 0x00f3be60

    void f_41cf0();                 // 0x00f41cf0
    void f_42580(void* v);          // 0x00f42580
    void f_425d0(int param);        // 0x00f425d0
    void f_42a00(int param);        // 0x00f42a00
    bool f_41dc0(Action* a, int idx, void* p);   // 0x00f41dc0
    bool f_420d0(int idx, Action* a, int n, int* out, void* p); // 0x00f420d0
};

void __cdecl FUN_00f41bb0_impl(void** pSelf, void* avatar, void** pV);
static __declspec(noinline) void __cdecl FUN_00f41bb0(void* self, void* avatar, void* v)
{
    if (avatar)
        FUN_00f41bb0_impl(&self, *(void**)avatar, &v);
}
struct V3 { int a, b, c; };

// @ 0x00f42a00
void ScenarioObj::f_42a00(int param)
{
    Eval427c0();
    Call41820(param);
    Eval427c0();
}

struct Vec44 {
    char*    mpBegin;               // +0x00
    char*    mpEnd;                 // +0x04
    char*    mpCapacity;            // +0x08
    char     mAllocator[4];         // +0x0c
    void assign(unsigned n, const void* value);                    // 0x00f42670
    void ctor_assign(unsigned n, const void* value, void* alloc);  // 0x00f3f9a0
    void swap(Vec44* other);                                       // 0x00f41b30
    void dtor();                                                   // 0x00dfb380
    void erase_range(char* first, char* last);                     // 0x00f0b0e0
};

// @ 0x00f425d0
void ScenarioObj::f_425d0(int param)
{
    void* const obj = CallE8a0(param);
    if (obj == 0)
        return;
    for (AvatarIterator it = mAvatars.begin(), end = mAvatars.end(); it.mpNode != end.mpNode; it.increment()) {
        if (mpManager->mpRecords[it.mpNode->mIndex].mNounId == param)
            FUN_00f41bb0(this, it.mpNode->mpAvatar, obj);
    }
}

