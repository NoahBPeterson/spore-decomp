// Slice s008e0eb0 (0x8e0eb0..0x8e1aea) - EA::ResourceMan::Manager: the key-name / typename
// hash maps, the type-factory map erase helpers, the InternalDatabaseList vector helpers,
// SetKeyName/ForgetKeyName/SetTypename/ResetTypename, Shutdown and RegisterFactory.
//
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1436ab8[];

#include <string.h>
#include <new>
#include <intrin.h>
#pragma intrinsic(_InterlockedExchangeAdd, _ReadWriteBarrier)

typedef unsigned int   uint32;
typedef int            int32;
typedef unsigned char  uint8;
typedef unsigned short uint16;

namespace EA {

namespace Thread {
// thiscall; the callee pops its arguments.
class Mutex { public:
    char mData[0x30];
    void Lock(const char* pName);   // 0x009221B0
    int  Unlock();                  // 0x00922270
};
}  // namespace Thread

// A plain EA allocator interface: +0x08 Allocate, +0x0c Free.
struct Alloc {
    virtual void* s0();
    virtual void* s1();
    virtual void* Allocate(uint32 nSize, int a, const char* pName);   // +0x08
    virtual void  Free(void* p, uint32 nSize);                        // +0x0c
};

namespace ResourceMan {

class Key { public:
    uint32 mInstance;   // +0x00
    uint32 mType;       // +0x04
    uint32 mGroup;      // +0x08
};

// eastl::basic_string<wchar_t> (3-pointer representation).
struct WString {
    void* mpBegin;  // +0x00
    void* mpEnd;    // +0x04
    void* mpCap;    // +0x08

    WString* assign(const void* pBegin, const void* pEnd);   // 0x00423650
};

struct AtomicRefCountedObject {
    void* mpVTable;
    volatile long mnRefCount;
};

// An AutoRefCount<T> payload (pointer + user field), an 8-byte vector element.
struct AutoRefObj {
    void* mpObject;     // +0x00
    int   mField;       // +0x04

    AutoRefObj& operator=(const AutoRefObj& src);   // 0x008DEE30
};

// A vector of AutoRefObj (5-pointer eastl vector of 8-byte elements).
struct AutoRefVec {
    AutoRefObj* mpBegin;      // +0x00
    AutoRefObj* mpEnd;        // +0x04
    AutoRefObj* mpCap;        // +0x08
    void*       mpAllocator;  // +0x0c
    const char* mpName;       // +0x10

    void*       allocateStorage(int n, void* pAllocPair);                  // 0x008DEF20
    AutoRefObj* insertGrow(AutoRefObj* pPos, const AutoRefObj* pSrc);      // 0x008E1070
    AutoRefObj* doAllocate(uint32 n)
    {
        return n != 0 ? static_cast<AutoRefObj*>(static_cast<Alloc*>(mpAllocator)->Allocate(n * 8, 0, mpName)) : 0;
    }
    AutoRefObj* insertAt(AutoRefObj* pPos, const AutoRefObj* pSrc);        // 0x008E12C0
    AutoRefObj* pushBack(AutoRefObj* pPos, const AutoRefObj* pSrc);        // 0x008E1690
    void        clearRange(AutoRefObj* pFirst, AutoRefObj* pLast);         // 0x008E1200
    void        destroy();                                                 // 0x008DECB0
};

// A type-id -> factory-list entry: the key and the priority-ordered factory vector (a 0x1c-byte hash node).
struct FactoryListNode {
    uint32     mKey;       // +0x00
    AutoRefVec mFactories; // +0x04
    void*      mpNext;     // +0x18
    FactoryListNode* CopyFrom(const uint32* pKey, AutoRefVec* pSrc); // 0x008E0250
};

// What HashTable::insertNode1c returns (hidden pointer): the node, its bucket slot and whether it is new.
struct HashInsertResult { void* mpNode; void** mpBucket; uint8 mbInserted; };

// Shared header of every node-based eastl::hashtable instantiation in this slice.
struct HashTable {
    uint32 mUnk0;               // +0x00
    void** mpBucketArray;       // +0x04
    uint32 mnBucketCount;       // +0x08
    uint32 mnElementCount;      // +0x0c
    uint32 mRehash[3];          // +0x10
    Alloc* mpAllocator;         // +0x1c
    const char* mpName;         // +0x20

    void** findKey(void** ppOut, const void* pKey);        // 0x008DB3D0
    void   findU32(void* pOut, const uint32* pKey);        // 0x00A3B2C0 (writes {node,slot})
    void   findFactoryList(void* pOut, const uint32* pKey); // 0x00AEA1B0 (writes {node,slot})
    void   begin(void* pOut);                               // 0x00594410 (writes {node,slot})
    HashInsertResult insertNode1c(FactoryListNode* pKey, void* pFlag); // 0x008E0550
    int    eraseKey(const uint32* pKey);                    // 0x008E0630
    void*  refKey(const uint32* pKey);                     // 0x008E0E10
    void*  insertNode20(void* pOut, void* pKey, void* p3);  // 0x008E0390
    void   eraseNode20(void* pOut, const void* pKey);       // 0x008E0FE0
    void   eraseNode1c(void* pOut, const void* pKey);       // 0x008E0F50
    WString* KeyNameOperatorIndex(Key* pKey);               // 0x008E0EB0 (hash_map::operator[])

    void   insertEntry(HashInsertResult* pOut, const TypeIdEntry* pEntry, bool bFlag);   // 0x008897A0
    void   insertPair(void* pOut, const uint32* pPair, bool bFlag);                      // 0x008DED00
    void   freeNodes(void** pBuckets, uint32 nBucketCount);  // 0x008E1200

    void** endIterator() { return mpBucketArray + mnBucketCount; }
};

// A ResourceMan factory: reference-counted COM object with the slots this slice uses.
class Factory { public:
    virtual void Slot00();                                                     // +0x00
    virtual void AddRef();                                                     // +0x04
    virtual void Release();                                                    // +0x08
    virtual int  Slot0C();                                                     // +0x0c
    virtual void Slot10();                                                     // +0x10
    virtual void Slot14();                                                     // +0x14
    virtual void Slot18();
    virtual void Slot1C(void* a, void* b, void* c, void* d);
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual uint32 Slot2C(uint32* pOut, uint32 nCount);                        // +0x2c
    virtual void Slot30(void* a, void* b);
    virtual char Slot34(Key* pKey, void* pTypeParam, int a, int b, int c, int d);
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual char Slot44(int a, void* b, int c);
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual char Slot54(void* a, int b);
    virtual void* Slot58(Key* pKey);
};

// A pair<AutoRefCount<Factory>,int> as stored in the per-type factory vectors.
struct FactorySlot {
    void* mpFactory;   // +0x00 (AutoRefCount<Factory>)
    int   mValue;      // +0x04
};

// Manager compressor array element.
struct Compressor {
    void** vftable;   // +0x00
};

// ---------------------------------------------------------------------------
// Manager
// ---------------------------------------------------------------------------
struct InternalDatabaseList;
class Manager { public:
    void** vftable;                     // +0x00
    uint8  mbInitialized;               // +0x04
    char   _pad05[3];
    void*  mpAllocator;                 // +0x08
    uint8  _pad0c[0x20];                // +0x0c change-notification set
    InternalDatabaseList* mpDatabaseList; // +0x2c
    HashTable mTypeToFactoriesMap;      // +0x30
    HashTable mTypeFactoryMap;          // +0x54
    HashTable mTypeToFactoryArrayMap;   // +0x78
    AutoRefVec mCompressors;            // +0x9c (vector of AutoRefCount<Compressor>)
    HashTable mTypenameMap;             // +0xb0
    uint8  _padC0[0x20];                // +0xd4
    HashTable mKeyNameMap;              // +0xf4
    Thread::Mutex mNameMutex;           // +0x118
    uint8  _pad148[0x20];               // +0x148
    Compressor* mpCompressorBegin;      // +0x168
    Compressor* mpCompressorEnd;        // +0x16c

    bool     SetKeyName(Key* pKey, const wchar_t* pName);        // 0x008E1480
    bool     ForgetKeyName(Key* pKey);                           // 0x008E14E0
    bool     SetTypename(uint32 nType, const wchar_t* pName);    // 0x008E1560
    bool     ResetTypename(uint32 nType);  // 0x008E1610
    int      Shutdown();                                         // 0x008E1700
    void     Fn8e1930(uint32 nKey, uint32* pIds, uint32 nCount); // 0x008E1930
    bool     RegisterFactory(char bAdd, Factory* pFactory, int nPriority); // 0x008E1A50
};

// The Manager::InternalDatabaseList sub-object: a Flush()-able list plus a Node* vector and a
// mutex.  Layout observed in the destructor.
// A database-list node: next at +0, the database object at +4.
struct DBObject { virtual void v0(); virtual void v1(); virtual void Release();
                  virtual void v3(); virtual int IsLive(); };
struct DBNode {
    DBNode*   mpNext;
    DBObject* mpObject;
};

struct InternalDatabaseList {
    DBNode*     mpHead;          // +0x00 intrusive list of database nodes
    uint8       _pad04[0xc];
    Thread::Mutex mMutex;        // +0x10
    uint8       _pad40[0x30];
    void**      mpVecBegin;      // +0x40
    void**      mpVecEnd;        // +0x44
    void**      mpVecCap;        // +0x48
    void*       mpVecAllocator;  // +0x4c
    uint8       _pad50[4];
    uint8       mHashBase[0x24]; // +0x54

    void Flush();               // 0x008E0840
    ~InternalDatabaseList();    // 0x008E1420
};

extern "C" void __cdecl Fn926640(void* p);   // 0x00926640 (hashtable dtor thunk)
extern "C" void __cdecl Fn922130(void* p);   // 0x00922130 (Thread::Mutex::~Mutex)

}  // namespace ResourceMan
}  // namespace EA

using namespace EA;
using namespace EA::ResourceMan;

// ---------------------------------------------------------------------------
// external helpers (bodies live in other translation units)
// ---------------------------------------------------------------------------
extern "C" void* __cdecl EAAllocate(uint32 nSize, const char* pName, int a, int b,
                                    const char* pFile, int nLine);         // 0x00F473A0
extern "C" void  __cdecl EAOperatorDelete(void* p);                        // 0x00F47380
extern "C" void  __cdecl FUN_00799e00(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest);  // 0x00799E00
extern "C" AutoRefObj* __cdecl FUN_007992e0(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest); // 0x007992E0
extern "C" AutoRefObj* __cdecl Fn8def80(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest);  // 0x008DEF80
extern "C" AutoRefObj* __cdecl AutoRefMoveBackward(AutoRefObj* first, AutoRefObj* last,
                                                   AutoRefObj* dest);      // 0x008DF050
extern "C" void  __cdecl Fn8de840(AutoRefObj* first, AutoRefObj* last,
                                  AutoRefObj* dest, void* pAlloc);         // 0x008DE840
extern "C" AutoRefObj* __cdecl Fn8de890(AutoRefObj* first, AutoRefObj* last, void* dest); // 0x008DE890
extern "C" void  __cdecl Fn7e18d0(void* a, void* b, void* c);              // 0x007E18D0
extern "C" void*  __cdecl FUN_00925cb0(void);                                 // 0x00925CB0 default allocator
extern "C" void*  __cdecl FUN_011e0744(void* pDst, const void* pSrc, uint32 n);  // 0x011E0744 memcpy
extern "C" void  __stdcall Fn8dede0(AutoRefObj* a, AutoRefObj* b);               // 0x008DEDE0
extern "C" AutoRefObj* __cdecl Fn8defe0(AutoRefObj* first, AutoRefObj* last, AutoRefObj* dest); // 0x008DEFE0
extern "C" void  __cdecl Fn7e1b00(FactorySlot* first, FactorySlot* last, FactorySlot* dest); // 0x007E1B00
extern "C" void  __cdecl Fn5f8700(void* pOut, void* pKey, void* pStr);      // 0x005F8700
extern "C" bool  __cdecl Fn6ab760(void* pDst, const wchar_t* pSrc);         // 0x006AB760
extern "C" void  __cdecl ClearAutoRefVec(void* pVec, uint32 nBytes);        // 0x008E1200
extern "C" void  __cdecl NodeMapEraseAll(void* pMap);                       // 0x008E1930 parameter path
extern "C" void  __cdecl InsertU32Slot(void* pOut, uint32* pKey, uint32 flags); // 0x008DED00
extern "C" void  __cdecl FreeString16IfHeap(void* pBegin, void* pEnd);      // inline-reproduced below

extern const wchar_t gEmptyString16[];   // 0x01667BAC

// A small helper matching WString's "free if heap" tail used at several call sites.
static void FreeWStringBuffer(void* pBegin, void* pEnd)
{
    uint32 nBytes = (reinterpret_cast<uint32>(pEnd) - reinterpret_cast<uint32>(pBegin)) & 0xfffffffeu;
    if (nBytes > 2 && pBegin != 0)
        EAOperatorDelete(pBegin);
}

// AutoRefObj copy-assign (0x008DEE30): store the pointer, bump its refcount, copy the value.
extern "C" AutoRefObj* __cdecl CopyAutoRefImpl(AutoRefObj* pDst, const AutoRefObj* pSrc); // 0x008DEE30
static void CopyAutoRef(AutoRefObj* pDst, const AutoRefObj* pSrc)
{
    (void)CopyAutoRefImpl(pDst, pSrc);
}

// Take one reference on an atomic ref-counted object (lock xadd on its count at +4).
static inline void AddRefObject(void* pObj)
{
    volatile long* count = &static_cast<AtomicRefCountedObject*>(pObj)->mnRefCount;
    _ReadWriteBarrier();
    _InterlockedExchangeAdd(count, 1);
}

// Release one intrusive vector node (0x00DEE30-style free of the vector it heads).
static void FreeAutoRefVectorNode(uint8* pNode)
{
    uint8* pBegin = *reinterpret_cast<uint8**>(pNode + 4);
    if (pBegin != 0)
        (*(void (__thiscall**)(uint8*, uint32))((reinterpret_cast<uint8*>(*reinterpret_cast<void**>(pNode + 0xc)) + 0xc)))(
            pBegin, static_cast<uint32>(
                (*reinterpret_cast<uint8**>(pNode + 0xc) - pBegin) >> 3) * 8);
    (*(void (__thiscall**)(uint8*, uint32))((reinterpret_cast<uint8*>(*reinterpret_cast<void**>(pNode + 0x1c)) + 0xc)))(pNode, 0x1c);
}

// A node of a type -> factories hash map: key, factory vector [begin, end), next at +0x18.
struct FactoryNode {
    uint32       mKey;        // +0x00
    FactorySlot* mpBegin;     // +0x04
    FactorySlot* mpEnd;       // +0x08
    uint8        _pad0c[0xc]; // +0x0c
    FactoryNode* mpNext;      // +0x18
};

// eastl::rbtree node: right, left, parent, colour, then the stored Factory*.
struct RBNode {
    RBNode* mpRight;
    RBNode* mpLeft;
    RBNode* mpParent;
    uint8   mColor;
    uint8   _pad[3];
    void*   mpValue;    // +0x10
};
extern "C" RBNode* __cdecl FUN_00921580(RBNode* p);   // 0x00921580 RBTreeIncrement

struct FactoryTreePair { RBNode* mpNode; uint8 mInserted; };

// eastl::set<Factory*>: the anchor sentinel is the end() node.
struct FactoryTree {
    uint32 mCompare;
    RBNode mAnchor;       // +0x04
    uint32 mSize;         // +0x18

    FactoryTree()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mSize = 0;
    }
    ~FactoryTree()
    {
        for (RBNode* p = mAnchor.mpParent; p != 0;)
        {
            nukeSubtree(p->mpRight);
            RBNode* pLeft = p->mpLeft;
            EAOperatorDelete(p);
            p = pLeft;
        }
    }
    void nukeSubtree(RBNode* p);                                              // 0x009A9600
    void insert(FactoryTreePair* pOut, Factory** ppKey, bool bFlag);          // 0x00A17A70
};

// ===========================================================================
// @ 0x008E0EB0
// ===========================================================================
WString* HashTable::KeyNameOperatorIndex(Key* pKey)
{
    void* pFound = 0;
    findKey(&pFound, pKey);

    if (pFound != *endIterator())
        return reinterpret_cast<WString*>(reinterpret_cast<uint8*>(pFound) + 0xc);

    // Not present: build the node's pair from an empty string and insert it.
    uint8 pair[0x14];
    WString empty;
    empty.mpBegin = const_cast<wchar_t*>(gEmptyString16);
    empty.mpEnd   = const_cast<wchar_t*>(gEmptyString16);
    empty.mpCap   = const_cast<wchar_t*>(gEmptyString16 + 1);
    Fn5f8700(pair, pKey, &empty);

    uint8 out[0xc];
    insertNode20(out, pair, 0);

    void* pBegin = *reinterpret_cast<void**>(&pair[0x00]);
    void* pEnd   = *reinterpret_cast<void**>(&pair[0x08]);
    FreeWStringBuffer(pBegin, pEnd);

    return reinterpret_cast<WString*>(reinterpret_cast<uint8*>(*reinterpret_cast<void**>(out)) + 0xc);
}

// ===========================================================================
// @ 0x008E0F50
// ===========================================================================
void HashTable::eraseNode1c(void* pOut, const void* pKey)
{
    uint8* pNode = *reinterpret_cast<uint8**>(const_cast<void*>(pKey));
    uint8* pNext = *reinterpret_cast<uint8**>(pNode + 0x14);

    *reinterpret_cast<void**>(pOut) = pNext;
    *reinterpret_cast<uint8**>(reinterpret_cast<uint8*>(pOut) + 4) =
        *reinterpret_cast<uint8**>(const_cast<void*>(pKey));

    if (pNext == 0)
    {
        uint8** pSlot = reinterpret_cast<uint8**>(reinterpret_cast<uint8*>(pOut) + 4);
        do
        {
            *pSlot = *pSlot + 4;
            pNext = **reinterpret_cast<uint8***>(pSlot);
        }
        while (pNext == 0);
        *reinterpret_cast<void**>(pOut) = pNext;
    }

    // Unlink pNode from its bucket chain (single-link, +0x14 next).
    uint8* pBucket = *reinterpret_cast<uint8**>(*reinterpret_cast<uint8**>(const_cast<void*>(pKey)));
    if (pBucket == pNode)
    {
        *reinterpret_cast<uint8**>(*reinterpret_cast<uint8**>(const_cast<void*>(pKey))) =
            *reinterpret_cast<uint8**>(pNode + 0x14);
    }
    else
    {
        uint8* pPrev = pBucket;
        uint8* pCur = *reinterpret_cast<uint8**>(pPrev + 0x14);
        while (pCur != pNode)
        {
            pPrev = pCur;
            pCur = *reinterpret_cast<uint8**>(pPrev + 0x14);
        }
        *reinterpret_cast<uint8**>(pPrev + 0x14) = *reinterpret_cast<uint8**>(pCur + 0x14);
    }

    // Free the node's string, then the node.
    void* pStrBegin = *reinterpret_cast<void**>(pNode + 4);
    void* pStrEnd   = *reinterpret_cast<void**>(pNode + 0xc);
    FreeWStringBuffer(pStrBegin, pStrEnd);
    --mnElementCount;
    mpAllocator->Free(pNode, 0x1c);
}

// ===========================================================================
// @ 0x008E0FE0
// ===========================================================================
void HashTable::eraseNode20(void* pOut, const void* pKey)
{
    uint8* pNode = *reinterpret_cast<uint8**>(const_cast<void*>(pKey));
    uint8* pNext = *reinterpret_cast<uint8**>(pNode + 0x18);

    *reinterpret_cast<void**>(pOut) = pNext;
    *reinterpret_cast<uint8**>(reinterpret_cast<uint8*>(pOut) + 4) =
        *reinterpret_cast<uint8**>(const_cast<void*>(pKey));

    if (pNext == 0)
    {
        uint8** pSlot = reinterpret_cast<uint8**>(reinterpret_cast<uint8*>(pOut) + 4);
        do
        {
            *pSlot = *pSlot + 4;
            pNext = **reinterpret_cast<uint8***>(pSlot);
        }
        while (pNext == 0);
        *reinterpret_cast<void**>(pOut) = pNext;
    }

    uint8* pBucket = *reinterpret_cast<uint8**>(*reinterpret_cast<uint8**>(const_cast<void*>(pKey)));
    if (pBucket == pNode)
    {
        *reinterpret_cast<uint8**>(*reinterpret_cast<uint8**>(const_cast<void*>(pKey))) =
            *reinterpret_cast<uint8**>(pNode + 0x18);
    }
    else
    {
        uint8* pPrev = pBucket;
        uint8* pCur = *reinterpret_cast<uint8**>(pPrev + 0x18);
        while (pCur != pNode)
        {
            pPrev = pCur;
            pCur = *reinterpret_cast<uint8**>(pPrev + 0x18);
        }
        *reinterpret_cast<uint8**>(pPrev + 0x18) = *reinterpret_cast<uint8**>(pCur + 0x18);
    }

    void* pStrBegin = *reinterpret_cast<void**>(pNode + 8);
    void* pStrEnd   = *reinterpret_cast<void**>(pNode + 0x10);
    FreeWStringBuffer(pStrBegin, pStrEnd);
    --mnElementCount;
    mpAllocator->Free(pNode, 0x20);
}

// ===========================================================================
// @ 0x008E1070
// ===========================================================================
struct AutoRefAllocatorView {
    virtual void  v0();
    virtual void  v1();
    virtual void* Alloc(unsigned int size, int flags, const char* name);   // slot 2 (+8)
    virtual void  Free(void* p, unsigned int size);                       // slot 3 (+0xc)
};

struct AutoRefCountedView {
    virtual void v0();
    virtual void AddRef();      // slot 1 (+4)
    virtual void Release();     // slot 2 (+8)
};

AutoRefObj* AutoRefVec::insertGrow(AutoRefObj* pPos, const AutoRefObj* pSrc)
{
    AutoRefObj* pOldEnd = mpEnd;
    if (pOldEnd != mpCap)
    {
        // There is room. A source that points into the range being shifted moves with it.
        const AutoRefObj* pValue = pSrc;
        if (!(pValue < pPos) && pValue < pOldEnd)
            ++pValue;
        if (pOldEnd != 0)
        {
            pOldEnd->mpObject = pOldEnd[-1].mpObject;
            if (pOldEnd->mpObject != 0)
                static_cast<AutoRefCountedView*>(pOldEnd->mpObject)->AddRef();
            pOldEnd->mField = pOldEnd[-1].mField;
        }
        AutoRefMoveBackward(pPos, mpEnd - 1, mpEnd);

        // Assign the value into the freed slot (AutoRefCount copy-assign).
        AutoRefCountedView* pNewObj = static_cast<AutoRefCountedView*>(pValue->mpObject);
        AutoRefCountedView* pOldObj = static_cast<AutoRefCountedView*>(pPos->mpObject);
        if (pNewObj != pOldObj)
        {
            if (pNewObj != 0)
                pNewObj->AddRef();
            pPos->mpObject = pNewObj;
            if (pOldObj != 0)
                pOldObj->Release();
        }
        pPos->mField = pValue->mField;
        ++mpEnd;
        return pPos;
    }

    // No room: allocate a buffer of twice the size, move both halves around the new element.
    unsigned int nCount = static_cast<unsigned int>(pOldEnd - mpBegin);
    unsigned int nNew = nCount > 0 ? nCount * 2 : 1;
    AutoRefObj* pNew = 0;
    if (nNew != 0)
        pNew = static_cast<AutoRefObj*>(static_cast<AutoRefAllocatorView*>(mpAllocator)->Alloc(nNew * 8, 0, mpName));
    AutoRefObj* pBegin = mpBegin;
    AutoRefObj* pMid = Fn8de890(pBegin, pPos, pNew);
    Fn7e18d0(pBegin, pPos, pNew);
    if (pMid != 0)
    {
        pMid->mpObject = pSrc->mpObject;
        if (pMid->mpObject != 0)
            static_cast<AutoRefCountedView*>(pMid->mpObject)->AddRef();
        pMid->mField = pSrc->mField;
    }
    AutoRefObj* pEnd = mpEnd;
    AutoRefObj* pAfter = pMid + 1;
    AutoRefObj* pNewEnd = Fn8de890(pPos, pEnd, pAfter);
    Fn7e18d0(pPos, pEnd, pAfter);
    if (mpBegin != 0)
        static_cast<AutoRefAllocatorView*>(mpAllocator)->Free(mpBegin, static_cast<unsigned int>(mpCap - mpBegin) * 8);
    mpBegin = pNew;
    mpEnd = pNewEnd;
    mpCap = pNew + nNew;
    return pMid;
}

// ===========================================================================
// @ 0x008E1200
// ===========================================================================
void AutoRefVec::clearRange(AutoRefObj* pFirst, AutoRefObj* pLast)
{
    uint32 n = static_cast<uint32>(pLast - pFirst);
    for (uint32 i = 0; i < n; ++i)
    {
        void* pEntry = pFirst[i].mpObject;
        if (pEntry == 0)
            continue;
        // Each entry heads an intrusive list of vector-holding nodes.
        uint8* pNode = reinterpret_cast<uint8*>(pEntry);
        while (pNode != 0)
        {
            uint8* pBegin = *reinterpret_cast<uint8**>(pNode + 4);
            uint8* pEnd   = *reinterpret_cast<uint8**>(pNode + 8);
            uint8* pNext  = *reinterpret_cast<uint8**>(pNode + 0x18);
            for (uint8* p = pBegin; p < pEnd; p += 8)
            {
                void* pObj = *reinterpret_cast<void**>(p);
                if (pObj != 0)
                    (*(void (__thiscall**)(void*))((reinterpret_cast<uint8*>(*reinterpret_cast<void**>(pObj)) + 8)))(pObj);
            }
            FreeAutoRefVectorNode(pNode);
            pNode = pNext;
        }
    }
}

// ===========================================================================
// @ 0x008E12C0
// ===========================================================================
AutoRefObj* AutoRefVec::insertAt(AutoRefObj* pPos, const AutoRefObj* pSrc)
{
    if (mpEnd != mpCap)
    {
        // Room for one more: shift the tail right and copy-assign into the hole.
        AutoRefObj* pEnd = mpEnd;
        const AutoRefObj* pValue = pSrc;
        if (pSrc >= pPos && pSrc < pEnd)
            pValue = pSrc + 1;   // the source lives in the shifted range
        if (pEnd != 0)
        {
            pEnd->mpObject = pEnd[-1].mpObject;
            if (pEnd->mpObject != 0)
                AddRefObject(pEnd->mpObject);
            pEnd->mField = pEnd[-1].mField;
        }
        FUN_00799e00(pPos, mpEnd - 1, mpEnd);
        AutoRefObj* pResult = &(*pPos = *pValue);
        mpEnd += 1;
        return pResult;
    }

    // Full: allocate a buffer of twice the size (or one element), splice around the new slot.
    uint32 nCount = static_cast<uint32>(mpEnd - mpBegin);
    uint32 nNew = nCount > 0 ? nCount * 2 : 1;
    AutoRefObj* pNew = doAllocate(nNew);

    AutoRefObj* pBegin = mpBegin;
    AutoRefObj* pMid = FUN_007992e0(pBegin, pPos, pNew);
    Fn8def80(pBegin, pPos, pNew);
    if (pMid != 0)
    {
        pMid->mpObject = pSrc->mpObject;
        if (pMid->mpObject != 0)
            AddRefObject(pMid->mpObject);
        pMid->mField = pSrc->mField;
    }
    AutoRefObj* pAfter = pMid + 1;
    AutoRefObj* pNewEnd = FUN_007992e0(pPos, mpEnd, pAfter);
    Fn8def80(pPos, mpEnd, pAfter);
    if (mpBegin != 0)
        static_cast<Alloc*>(mpAllocator)->Free(mpBegin, static_cast<uint32>(mpCap - mpBegin) * 8);
    mpBegin = pNew;
    mpEnd = pNewEnd;
    mpCap = pNew + nNew;
    return mpCap;
}

// ===========================================================================
// @ 0x008E1420
// ===========================================================================
InternalDatabaseList::~InternalDatabaseList()
{
    Flush();

    while (mpVecBegin != mpVecEnd)
        mpVecEnd = reinterpret_cast<void**>(reinterpret_cast<uint8*>(mpVecEnd) - 4);

    Fn926640(mHashBase);

    if (mpVecBegin != 0)
        (*(void (__thiscall**)(void*, uint32))((reinterpret_cast<uint8*>(*reinterpret_cast<void**>(mpVecAllocator)) + 0xc)))(
            mpVecBegin, static_cast<uint32>(reinterpret_cast<uint8*>(mpVecCap) - reinterpret_cast<uint8*>(mpVecBegin)));

    Fn922130(&mMutex);
}

// ===========================================================================
// @ 0x008E1480
// ===========================================================================
bool Manager::SetKeyName(Key* pKey, const wchar_t* pName)
{
    mNameMutex.Lock(reinterpret_cast<const char*>((int)g_1436ab8));
    WString* pStr = mKeyNameMap.KeyNameOperatorIndex(pKey);
    const char* pBegin = reinterpret_cast<const char*>(pName);
    const char* pScan  = pBegin;
    while (*reinterpret_cast<const wchar_t*>(pScan) != 0)
        pScan += 2;
    pStr->assign(pName, pBegin + ((pScan - pBegin) >> 1) * 2);
    mNameMutex.Unlock();
    return true;
}

// ===========================================================================
// @ 0x008E14E0
// ===========================================================================
bool Manager::ForgetKeyName(Key* pKey)
{
    mNameMutex.Lock(reinterpret_cast<const char*>(0x1436AB8));

    void* pFound = 0;
    mKeyNameMap.findKey(&pFound, pKey);

    bool bFound = (pFound != *mKeyNameMap.endIterator());
    if (bFound)
        mKeyNameMap.eraseNode20(&pFound, pKey);

    mNameMutex.Unlock();
    return bFound;
}

// ===========================================================================
// @ 0x008E1560
// ===========================================================================
bool Manager::SetTypename(uint32 nType, const wchar_t* pName)
{
    mNameMutex.Lock(reinterpret_cast<const char*>(g_1436ab8));

    void* pFound[2];
    mTypenameMap.findU32(pFound, &nType);

    if (pFound[0] == *mTypenameMap.endIterator())
    {
        WString* pStr = reinterpret_cast<WString*>(mTypenameMap.refKey(&nType));
        const char* pBegin = reinterpret_cast<const char*>(pName);
        const char* pScan  = pBegin;
        while (*reinterpret_cast<const wchar_t*>(pScan) != 0)
            pScan += 2;
        pStr->assign(pName, pBegin + ((pScan - pBegin) >> 1) * 2);
        mNameMutex.Unlock();
        return true;
    }

    bool bOk = Fn6ab760(reinterpret_cast<uint8*>(pFound[0]) + 4, pName);
    mNameMutex.Unlock();
    return bOk;
}

// ===========================================================================
// @ 0x008E1610
// ===========================================================================
bool Manager::ResetTypename(uint32 nType)
{
    mNameMutex.Lock(reinterpret_cast<const char*>(g_1436ab8));

    void* pFound[2];
    mTypenameMap.findU32(pFound, &nType);

    if (pFound[0] != *mTypenameMap.endIterator())
    {
        mTypenameMap.eraseNode1c(pFound, &nType);
        mNameMutex.Unlock();
        return true;
    }

    mNameMutex.Unlock();
    return false;
}

// ===========================================================================
// @ 0x008E1690
// ===========================================================================
AutoRefObj* AutoRefVec::pushBack(AutoRefObj* pPos, const AutoRefObj* pSrc)
{
    int index = pPos - mpBegin;
    if (pPos == mpEnd && mpEnd != mpCap) {
        AutoRefObj* slot = mpEnd++;
        if (slot) {
            slot->mpObject = pSrc->mpObject;
            if (slot->mpObject) {
                volatile long* count = &((AtomicRefCountedObject*)slot->mpObject)->mnRefCount;
                _ReadWriteBarrier();
                _InterlockedExchangeAdd(count, 1);
            }
            slot->mField = pSrc->mField;
        }
    } else {
        insertAt(pPos, pSrc);
    }
    return mpBegin + index;
}

// ===========================================================================
// @ 0x008E1700
// ===========================================================================
bool Manager::Shutdown()
{
    if (mbInitialized != 0)
    {
        AutoRefObj* pFirst = mCompressors.mpBegin;
        AutoRefObj* pLast  = mCompressors.mpEnd;
        mbInitialized = 0;

        // Release every compressor only this vector still holds.
        for (AutoRefObj* p = pFirst; p != pLast; ++p)
        {
            AtomicRefCountedObject* pObj = static_cast<AtomicRefCountedObject*>(p->mpObject);
            if (_InterlockedExchangeAdd(&pObj->mnRefCount, 0) == 1)
                (*(void (__thiscall**)(void*))(reinterpret_cast<uint8*>(pObj->mpVTable) + 8))(pObj);
        }

        // Erase the whole range.
        AutoRefObj* pBegin = mCompressors.mpBegin;
        AutoRefObj* pEnd   = mCompressors.mpEnd;
        Fn8dede0(Fn8defe0(pEnd, pEnd, pBegin), mCompressors.mpEnd);
        mCompressors.mpEnd -= pEnd - pBegin;

        // Shut down every factory registered under a type, once each.
        {
            FactoryTree tree;
            void** pBucket = mTypeToFactoriesMap.mpBucketArray;
            FactoryNode* pNode = reinterpret_cast<FactoryNode*>(*pBucket);
            while (pNode == 0)
                pNode = reinterpret_cast<FactoryNode*>(*++pBucket);
            FactoryNode* pEndNode = reinterpret_cast<FactoryNode*>(mTypeToFactoriesMap.mpBucketArray[mTypeToFactoriesMap.mnBucketCount]);
            while (pNode != pEndNode)
            {
                for (FactorySlot* pSlot = pNode->mpBegin; pSlot != pNode->mpEnd; ++pSlot)
                {
                    Factory* pFactory = static_cast<Factory*>(pSlot->mpFactory);
                    bool bFlag = false;
                    FactoryTreePair result;
                    tree.insert(&result, &pFactory, bFlag);
                }
                pNode = pNode->mpNext;
                while (pNode == 0)
                    pNode = reinterpret_cast<FactoryNode*>(*++pBucket);
            }
            for (RBNode* p = tree.mAnchor.mpLeft; p != &tree.mAnchor; p = FUN_00921580(p))
            {
                Factory* pFactory = static_cast<Factory*>(p->mpValue);
                if (pFactory->Slot0C() != 0)
                    pFactory->Slot14();
            }
        }

        // Drop the type -> factories entries.
        {
            FactoryTree tree;
            mTypeToFactoriesMap.freeNodes(mTypeToFactoriesMap.mpBucketArray, mTypeToFactoriesMap.mnBucketCount);
            mTypeToFactoriesMap.mnElementCount = 0;
        }

        // Tell each database object that is still live to release.
        for (DBNode* pDb = mpDatabaseList->mpHead; pDb != 0; pDb = pDb->mpNext)
        {
            if (pDb->mpObject->IsLive() != 0)
                pDb->mpObject->Release();
        }
        mpDatabaseList->Flush();
    }
    return true;
}

// ===========================================================================
// @ 0x008E1930
// ===========================================================================
void Manager::Fn8e1930(uint32 nKey, uint32* pIds, uint32 nCount)
{
    mTypeFactoryMap.eraseKey(&nKey);

    if (nCount > 0)
    {
        // Build a temporary { key, vector<uint32> } entry with an empty vector.
        CoreAllocatorAdapter adapter;
        adapter.mpCoreAllocator = FUN_00925cb0();
        adapter.mFlags = 0;
        TypeIdEntry entry;
        entry.mKey = nKey;
        entry.mIds.construct(0, &adapter);
        entry.mIds.mpEnd = static_cast<uint32*>(FUN_011e0744(entry.mIds.mpBegin, 0, 0));

        // Insert it into the type -> id-array map, then fill the stored copy.
        HashInsertResult inserted;
        mTypeFactoryMap.insertEntry(&inserted, &entry, false);
        TypeIdVec* pStored = &inserted.mpNode->mIds;
        pStored->resize(nCount);
        FUN_011e0744(pStored->mpBegin, pIds, nCount * 4);

        // Map every id back to the key.
        for (uint32 i = 0; i < nCount; ++i)
        {
            uint32 pair[2];
            pair[0] = pIds[i];
            pair[1] = nKey;
            void* pOut;
            mTypeToFactoryArrayMap.insertPair(&pOut, pair, false);
        }

        // Destroy the temporary vector.
        if (entry.mIds.mpBegin != 0)
            static_cast<Alloc*>(adapter.mpCoreAllocator)->Free(
                entry.mIds.mpBegin,
                static_cast<uint32>(entry.mIds.mpCap - entry.mIds.mpBegin) * 4);
    }
}

// ===========================================================================
// @ 0x008E1A50
// ===========================================================================
bool Manager::RegisterFactory(char bAdd, Factory* pFactory, int nPriority)
{
    if (pFactory == 0)
        return false;

    if (bAdd == 0)
    {
        // Remove pFactory from every type's factory vector.
        void* iter[2];
        mTypeToFactoriesMap.begin(iter);
        void* pEndNode = *mTypeToFactoriesMap.endIterator();
        uint8* pNode = reinterpret_cast<uint8*>(iter[0]);
        void** pBucket = reinterpret_cast<void**>(iter[1]);
        while (pNode != pEndNode)
        {
            FactoryListNode* pList = reinterpret_cast<FactoryListNode*>(pNode);
            AutoRefObj* pSlot = pList->mFactories.mpBegin;
            while (pSlot != pList->mFactories.mpEnd)
            {
                if (pSlot->mpObject == pFactory)
                {
                    if (pFactory->Slot0C() == 1)
                        pFactory->Slot14();
                    AutoRefObj* pEnd = pList->mFactories.mpEnd;
                    if (pSlot + 1 < pEnd)
                        Fn7e1b00(reinterpret_cast<FactorySlot*>(pSlot + 1), reinterpret_cast<FactorySlot*>(pEnd),
                                 reinterpret_cast<FactorySlot*>(pSlot));
                    --pList->mFactories.mpEnd;
                    Factory* pLast = static_cast<Factory*>(pList->mFactories.mpEnd->mpObject);
                    if (pLast != 0)
                        pLast->Release();
                }
                else
                {
                    ++pSlot;
                }
            }
            pNode = reinterpret_cast<uint8*>(pList->mpNext);
            while (pNode == 0)
            {
                ++pBucket;
                pNode = reinterpret_cast<uint8*>(*pBucket);
            }
        }
        return true;
    }

    // Add: register the factory under each of its type ids, keeping each list ordered by priority.
    pFactory->Slot10();
    uint32 n = pFactory->Slot2C(0, 0);
    uint32 idBuffer[1];
    uint32* pIds = idBuffer;
    if (n != 1)
        pIds = reinterpret_cast<uint32*>(EAAllocate(n * 4, "Resource/Temp TypeId Array", 0, 0, 0, 0));
    pFactory->Slot2C(pIds, n);

    for (uint32 i = 0; i < n; ++i)
    {
        void* found[2];
        mTypeToFactoriesMap.findFactoryList(found, &pIds[i]);
        if (found[0] == *mTypeToFactoriesMap.endIterator())
        {
            AutoRefVec empty;
            empty.mpBegin = 0;
            empty.mpEnd = 0;
            empty.mpCap = 0;
            empty.mpAllocator = mTypeToFactoriesMap.mpAllocator;
            empty.mpName = 0;
            FactoryListNode fresh;
            fresh.CopyFrom(&pIds[i], &empty);
            empty.destroy();
            uint8 bFlag = 0;
            HashInsertResult res = mTypeToFactoriesMap.insertNode1c(&fresh, &bFlag);
            found[0] = res.mpNode;
            found[1] = res.mpBucket;
            fresh.mFactories.destroy();
        }

        AutoRefVec& vec = reinterpret_cast<FactoryListNode*>(found[0])->mFactories;
        AutoRefObj* pPos = vec.mpBegin;
        AutoRefObj* pEnd = vec.mpEnd;
        while (pPos != pEnd && pPos->mpObject != pFactory && pPos->mField >= nPriority)
            ++pPos;

        AutoRefObj entry;
        entry.mpObject = pFactory;
        pFactory->AddRef();
        entry.mField = nPriority;
        if (pPos == pEnd && pEnd != vec.mpCap)
        {
            AutoRefObj* pSlot = vec.mpEnd++;
            if (pSlot != 0)
            {
                pSlot->mpObject = pFactory;
                pFactory->AddRef();
                pSlot->mField = nPriority;
            }
        }
        else
        {
            vec.insertGrow(pPos, &entry);
        }
        pFactory->Release();
    }

    if (pIds != idBuffer)
        EAOperatorDelete(pIds);
    return true;
}
