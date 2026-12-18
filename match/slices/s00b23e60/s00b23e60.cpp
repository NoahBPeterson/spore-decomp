// s00b23e60 - noun-type registration (gold6 worker 36)
typedef unsigned int uint32_t;

// ---------------------------------------------------------------------------
// Foreign helpers
// ---------------------------------------------------------------------------
void* operator_new(uint32_t nSize, const char* pFile, uint32_t nA,
                   uint32_t nB, const char* pAllocator, uint32_t nLine);  // 0x00f473a0
void operator_delete(void* pMemory);                                      // 0x00f47380
void* memcpy(void* pDst, const void* pSrc, uint32_t nSize);               // 0x011e0744

extern char gEmptyString8[1];                                             // 0x01667bac
extern const char gAllocatorName[];                                       // 0x013ebb38
extern const char gBuildFile[];                                           // 0x013f09b4

// ---------------------------------------------------------------------------
// eastl::basic_string<char> with the 1-byte small-string optimisation:
// an empty string points at the shared terminator, otherwise the buffer is
// heap allocated with room for the terminator.
// ---------------------------------------------------------------------------
class cEAString8 {
public:
    cEAString8() { mpBegin = gEmptyString8; mpEnd = gEmptyString8 + 1; }
    cEAString8(const char* pStr);
    cEAString8(const cEAString8& src);
    ~cEAString8()
    {
        if (mpEnd - mpBegin > 1 && mpBegin != 0)
            operator_delete((void*)mpBegin);
    }

    const char* mpBegin;                                        // 0x00
    const char* mpEnd;                                          // 0x04
};

cEAString8::cEAString8(const char* pStr)
{
    uint32_t nLen = 0;
    while (pStr[nLen] != '\0')
        ++nLen;
    if (nLen + 1 > 1) {
        char* pBuffer = (char*)operator_new(nLen + 1, "Simulator", 0, 0,
                                           gAllocatorName, 0xd1);
        mpBegin = pBuffer;
        mpEnd = pBuffer + nLen + 1;
    } else {
        mpBegin = gEmptyString8;
        mpEnd = gEmptyString8 + 1;
    }
    memcpy((void*)mpBegin, pStr, nLen);
    *(char*)(mpEnd - 1) = '\0';
}

cEAString8::cEAString8(const cEAString8& src)
{
    uint32_t nLen = (uint32_t)(src.mpEnd - src.mpBegin) - 1;
    if (nLen + 1 > 1) {
        char* pBuffer = (char*)operator_new(nLen + 1, "Simulator", 0, 0,
                                           gAllocatorName, 0xd1);
        mpBegin = pBuffer;
        mpEnd = pBuffer + nLen + 1;
    } else {
        mpBegin = gEmptyString8;
        mpEnd = gEmptyString8 + 1;
    }
    memcpy((void*)mpBegin, src.mpBegin, nLen);
    *(char*)(mpEnd - 1) = '\0';
}

// ---------------------------------------------------------------------------
// Noun-type registry
// ---------------------------------------------------------------------------
class cNounTypeRegistry {
public:
    void AddNounType(const cEAString8* pName, uint32_t nFlags,
                     uint32_t nUnk);                             // 0x00b1aba0
};

class cNounTypeTable {
public:
    uint32_t FindNounType(const cEAString8* pName);               // 0x00b209f0
    void SetNounTypeName(const cEAString8* pName, uint32_t nFound,
                         uint32_t nFlags);                        // 0x00b23020
};

extern cNounTypeRegistry gNounTypeRegistry;                       // 0x01568514
extern cNounTypeTable gNounTypeTable;                             // 0x0156851c

// ---------------------------------------------------------------------------
// 0x00b24260  cCommunityEditor::RemoveObjectFromCommunity
// ---------------------------------------------------------------------------
// Only the entry block of the original 1236-byte routine is decoded: the noun
// manager is reached through this - 4, its vtable is 0x013eb844 and 0x00b206d0
// starts the removal pass over the community's member list.
class cGameNounManager {
public:
    void BeginRemovalPass();                                    // 0x00b206d0
};

// @ 0x00b24260
void RemoveObjectFromCommunity(uint32_t nEditorObject)
{
    cGameNounManager* pNounManager =
        (cGameNounManager*)(nEditorObject - sizeof(uint32_t));
    pNounManager->BeginRemovalPass();
}

// ---------------------------------------------------------------------------
// 0x00b23e60: the same code as 0x0083ca00, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00b23e60 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern char gEmptyString[2];
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const String& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)Allocate(n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
extern "C" int __cdecl CompareChars(const char* a, const char* b, unsigned n);      // 0x005f7870
template <class T>
static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline int Compare(const String& a, const String& b)
{
    const int nLengthA = a.mpEnd - a.mpBegin;
    const int nLengthB = b.mpEnd - b.mpBegin;
    const int nResult = CompareChars(a.mpBegin, b.mpBegin, (unsigned)Min(nLengthA, nLengthB));
    return nResult ? nResult : nLengthA < nLengthB ? -1 : nLengthA > nLengthB;
}
__declspec(noinline) bool __cdecl operator<(const String& a, const String& b) { return Compare(a, b) < 0; }
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
Node* __cdecl RBTreeDecrement(const Node* pNode);                                         // 0x009215c0
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0

struct InsertTag { bool mbUnique; };
template <class K, class V>
struct Pair {
    K first;
    V second;
    __forceinline Pair(const K& a, const V& b) : first(a), second(b) {}
};
template <>
__declspec(noinline) Pair<int, String>::Pair(const int& a, const String& b) : first(a), second(b) {}
static __forceinline bool IsLess(const String& a, const String& b) { return a < b; }
static __forceinline bool IsLess(int a, int b) { return a < b; }
// eastl::map<K, V>
template <class K, class V>
struct Map {
    typedef Pair<K, V> Value;
    struct ValueNode : Node {
        Value mValue;           // +0x10
    };
    struct InsertResult {
        Node* mpNode;
        bool  mbInserted;
        InsertResult(Node* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
    };
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static const K& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    __declspec(noinline) Node* DoCreateNode(const Value& value)
    {
        ValueNode* const pNode = (ValueNode*)Allocate(sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        if (pNode)
            new (&pNode->mValue) Value(value);
        return pNode;
    }
    __declspec(noinline) InsertResult insert(const Value& value, InsertTag)
    {
        Node* pCurrent = mAnchor.mpNodeParent;
        Node* pLowerBound = &mAnchor;
        bool  bLess = true;
        while (pCurrent) {
            bLess = IsLess(value.first, Key(pCurrent));
            pLowerBound = pCurrent;
            pCurrent = bLess ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
        }
        Node* const pParent = pLowerBound;
        if (bLess) {
            if (pLowerBound == mAnchor.mpNodeLeft)
                return InsertResult(DoInsert(pParent, value), true);
            pLowerBound = RBTreeDecrement(pLowerBound);
        }
        if (IsLess(Key(pLowerBound), value.first))
            return InsertResult(DoInsert(pParent, value), true);
        return InsertResult(pLowerBound, false);
    }
    __forceinline Node* DoInsert(Node* pParent, const Value& value)
    {
        const int side = (pParent == &mAnchor || IsLess(value.first, Key(pParent))) ? 0 : 1;
        Node* const pNode = DoCreateNode(value);
        RBTreeInsert(pNode, pParent, &mAnchor, side);
        ++mnSize;
        return pNode;
    }
    __forceinline void insert(const Value& value)
    {
        InsertTag tag;
        tag.mbUnique = false;
        insert(value, tag);
    }
};
extern Map<String, int> gIndices1;      // 0x01568514
extern Map<String, int> gIndices2;      // 0x01568530
extern Map<int, String> gNames1;        // 0x0156854c
extern Map<int, String> gNames2;        // 0x01568568

// @ 0x00b23e60
void __cdecl RegisterType(int nType, int nGroup, const char* pName)
{
    gIndices1.insert(Pair<String, int>(String(pName), nType));
    gIndices2.insert(Pair<String, int>(String(pName), nGroup));
    gNames1.insert(Pair<int, String>(nType, String(pName)));
    gNames2.insert(Pair<int, String>(nGroup, String(pName)));
}
}  // namespace port_00b23e60
