#include "SP/cCameraManager.h"
using SP::cCameraManager;
// Functions near 0x007c6750 whose own source file is not known yet.
typedef unsigned char  u8;

typedef unsigned int   u32;

struct cViewer;
struct cICameraController;

void __cdecl operator delete[](void*);   // 0x00f47380 (defined in SPGonzago/MemoryMan.cpp)

struct IMsgHandlerBase {            // primary base: vptr at +0 (final vtable ??_7IMsgHandler@@6B@)
    virtual ~IMsgHandlerBase() {}
    virtual void h1();
};
struct GmeRefCountBase {            // second base: vptr at +4, refcount at +8 (??_7GmeRefCount@@6B@)
    GmeRefCountBase() : mRefCount(0) {}
    virtual ~GmeRefCountBase() {}
    int mRefCount;
};
struct CheatStr {                   // eastl::basic_string<char>
    char* mpBegin;                  // +0x00
    char* mpEnd;                    // +0x04
    char* mpCapacity;               // +0x08
    int   mAlloc;                   // +0x0c
    ~CheatStr() { if ((int)(mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    void assign(const char* first, const char* last);   // 0x00454cb0 (thiscall, ret 8)
};
struct HTStr {                      // hashtable<basic_string<wchar_t>, ...>: nodes own a string
    u8    mEmpty[4];
    int   mpBucketArray;            // +0x04
    u32   mnBucketCount;            // +0x08
    u32   mnElementCount;           // +0x0c
    float mfLoadFactor;             // +0x10 (1.0f)
    float mfGrowthFactor;           // +0x14 (2.0f)
    int   mnUnk18;                  // +0x18 (0)
    int   mnUnk1c;                  // +0x1c (ctor leaves it alone)
    void DoFreeNodes(int bucketArray, u32 bucketCount) throw();   // 0x007c7050 (thiscall, ret 8)
    ~HTStr() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1) operator delete[]((void*)mpBucketArray);
    }
};
struct HTPlain {                    // hashtable with trivially destructible nodes
    u8    mEmpty[4];
    int   mpBucketArray;            // +0x04
    u32   mnBucketCount;            // +0x08
    u32   mnElementCount;           // +0x0c
    float mfLoadFactor;             // +0x10 (1.0f)
    float mfGrowthFactor;           // +0x14 (2.0f)
    int   mnUnk18;                  // +0x18 (0)
    int   mnUnk1c;                  // +0x1c (ctor leaves it alone)
    void DoFreeNodes(int bucketArray, u32 bucketCount) throw();   // 0x00693230 (thiscall, ret 8)
    ~HTPlain() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1) operator delete[]((void*)mpBucketArray);
    }
    int*  OperatorIndex(const void* key);   // 0x007c3a90 (thiscall, ret 4) -- hash_map operator[]
};

struct RefVecS {                    // vector<AutoRefCount<cICameraController>, sp_vector_allocator>
    void** mpBegin;                 // +0x00
    void** mpEnd;                   // +0x04
    void** mpCapacity;              // +0x08
    u8     mAlloc[8];
    void Destroy();                 // 0x00a23920 (thiscall)
    void AddControllerRef(void** controller);   // 0x007e9350 (thiscall, ret 4)
    void Erase(void** first, void** last);      // 0x00e25bd0 (thiscall, ret 8)
};
struct NamesVec {                   // vector<basic_string<wchar_t>, sp_vector_allocator>
    int* mpBegin;                   // +0x00 (allocation has a count word at [-1])
    void* mpEnd;                    // +0x04
    void* mpCapacity;               // +0x08
    u32   mAlloc;
    void DoDestroyValues(void* first, void* last);   // 0x0084aad0 (thiscall, ret 8)
    void push_back(const void* item);                // 0x00553f10 (thiscall, ret 4)
};


struct cWString {                 // eastl::basic_string<wchar_t>
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void  RangeInitialize(const wchar_t* text);   // 0x00579a90 (thiscall, ret 4)
    void  append(const wchar_t* text);            // 0x005c3d90 (thiscall, ret 4)
    ~cWString() {
        if ((((int)((char*)mpCapacity - (char*)mpBegin)) & 0xfffffffe) > 2 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};

typedef int   (__thiscall* FnInt0)(void*);
typedef void  (__thiscall* FnVoidInt)(void*, int);
typedef char  (__thiscall* FnBoolInt)(void*, int);
typedef void* (__thiscall* FnPtrInt)(void*, int);
typedef void* (__thiscall* FnPtrStr)(void*, const char*);
typedef void* (__thiscall* FnPtrV)(void*, void*);
typedef void* (__thiscall* FnPtrVV)(void*, void*, void*);
typedef void  (__cdecl* FnFmt)(void*, const char*, int, const char*, const char*, int);

static const char* NameAt(cCameraManager* mgr, int i) {
    const char* begin = (const char*)mgr->mControllerNames.mpBegin;
    const char* end = (const char*)mgr->mControllerNames.mpEnd;
    if (i < 0 || i >= (int)((end - begin) >> 4))
        return 0;
    const char** elem = (const char**)(begin + (i << 4));
    if (*elem == elem[1] || *elem == 0)
        return 0;
    return *elem;
}

namespace __equiv_ann {
}

// @ 0x007c7050
void HTStr::DoFreeNodes(int bucketArray, u32 bucketCount) throw()
{
    struct Node {
        cWString str;
        int m0c;
        int m10;
        Node* mpNext;
    };
    Node** pBucketArray = (Node**)bucketArray;
    for (u32 i = 0; i < bucketCount; ++i) {
        Node* pNode = pBucketArray[i];
        while (pNode) {
            Node* pTempNode = pNode;
            pNode = pNode->mpNext;
            int a = (int)pTempNode->str.mpBegin;
            if ((int)((u32)((int)pTempNode->str.mpCapacity - a) & 0xfffffffeU) > 2 && a != 0)
                operator delete[]((void*)a);
            operator delete[](pTempNode);
        }
        pBucketArray[i] = 0;
    }
}
