// src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp
// Object file: UTFSpore_Win32/DatabaseDirectoryFiles.obj.

#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Thread/Mutex.h"
#include "eastl/string.h"
#include <new>
#include <stddef.h>
#include <string.h>

// External retail globals and C runtime imports
extern const unsigned int kTimeoutNone; // 0x01436624 (EA::Thread::kTimeoutNone)
extern void* gVtblResource;             // 0x013effa8
extern void* gVtbl140944c;              // 0x0140944c
extern void* gVtbl14366c8;              // 0x014366c8
extern void* gVtbl1436678;              // 0x01436678
extern const wchar_t gRecordValueEmptyName[]; // 0x01667bac
extern const wchar_t gRecordValueEmptyEnd[];  // 0x01667bae
extern void* gVtblIUnknown32;                 // 0x013f1ab0
extern void* gVtblDatabase0;                  // 0x01408500
extern void* gVtblDatabase1;                  // 0x014084f0
extern void* gVtblDDF0;                       // 0x01436700
extern void* gVtblDDF1;                       // 0x01482d24
extern "C" char (*gpDefaultFileNameToKeyConverter)(void* pOut, void* pArg2, void* pArg3, unsigned int nGroupId, void* pArg5, int nArg6); // 0x0154c464

extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t* s, wchar_t** pEnd, int radix);
extern "C" unsigned long __cdecl strtoul(const char* pStr, char** ppEnd, int nBase);
extern "C" wchar_t* __cdecl wcsncpy(wchar_t* pDst, const wchar_t* pSrc, size_t n);
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long* pAddend, long nValue);
extern "C" long __cdecl _InterlockedExchange(volatile long* pTarget, long nValue);
extern "C" long __cdecl _InterlockedDecrement(volatile long* pAddend);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement, _ReadWriteBarrier)

// External retail helper functions (retail VA in comments)
void  FixPoolInit(void* pPool, EA::Allocator::ICoreAllocator* pAllocator, unsigned int nNodeSize, unsigned int nNodeCount);
void  Memset32(void* pDst, unsigned int nValue, unsigned int nCount);                                    // 0x0092cb00
void* EAAllocate(unsigned int nSize, const char* pName, int nA, int nB, const char* pFile, int nLine); // 0x00f473a0
void  EAOperatorDelete(void* p);                                                                        // 0x00f47380
void  EnsureTrailingBackslash(eastl::string16* pPath);                                                  // 0x00931770
void* RBTreeIncrement(void* pNode);                                                                     // 0x00921580
void  RBTreeInsert(void* pNode, void* pParent, void* pAnchor, int nSide);                               // 0x009216a0
void  RBTreeErase(void* pNode, void* pAnchor);                                                          // 0x00921880
int   BasicStringCompare(const wchar_t* a0, const wchar_t* a1, const wchar_t* b0, const wchar_t* b1);   // 0x005e9260
// retail's callee takes `this` in ecx and pops its one stack argument: a member of the string
struct WStrProxy {
    void AllocateSelf(unsigned int nCapacity);                                                          // 0x00429760
};
static inline void WStrAllocateSelf(eastl::string16* pThis, unsigned int nCapacity)
{
    reinterpret_cast<WStrProxy*>(pThis)->AllocateSelf(nCapacity);
}
void  cWStringRangeInitialize(eastl::string16* pThis, const wchar_t* pStr);                             // 0x00579a90
void  WStrFormat(eastl::string16* pString, const wchar_t* pFormat, ...);                                // 0x0041e050
// retail's tree helpers take the tree in ecx and pop their stack arguments: members of a tree proxy
struct TreeProxy {
    void** RbFind(void** ppOut, const void* pKey);                                                      // 0x00a21dc0
    void** HoleFind(void** ppOut, const void* pKey);                                                    // 0x00e5c780
    void   HoleErase(void* pNode);                                                                      // 0x008dae70
    void   HoleInsert(void** ppOut, const void* pKey);                                                  // 0x00a17a70
};
static inline void** RbTreeFind(void* pTree, void** ppOut, const void* pKey)
{
    return static_cast<TreeProxy*>(pTree)->RbFind(ppOut, pKey);
}
static inline void** HoleFind(void* pTree, void** ppOut, const void* pKey)
{
    return static_cast<TreeProxy*>(pTree)->HoleFind(ppOut, pKey);
}
static inline void HoleErase(void* pTree, void* pNode)
{
    static_cast<TreeProxy*>(pTree)->HoleErase(pNode);
}
static inline void HoleInsert(void* pTree, void** ppOut, const void* pKey)
{
    static_cast<TreeProxy*>(pTree)->HoleInsert(ppOut, pKey);
}
// eastl::vector<Key>: push_back is inlined, only the growing path is a call (thiscall: ecx = the vector)
struct KeyVector {
    EA::ResourceMan::Key* mpBegin;      // +0x00
    EA::ResourceMan::Key* mpEnd;        // +0x04
    EA::ResourceMan::Key* mpCapacity;   // +0x08
    void DoInsertValue(EA::ResourceMan::Key* pPosition, const EA::ResourceMan::Key* pValue);                // 0x004e3e10
    void push_back(const EA::ResourceMan::Key* pKey)
    {
        EA::ResourceMan::Key* pEnd = mpEnd;
        if (pEnd < mpCapacity) {
            mpEnd = pEnd + 1;
            if (pEnd)
                ::new (pEnd) EA::ResourceMan::Key(*pKey);
        } else {
            DoInsertValue(pEnd, pKey);
        }
    }
};

static inline void SetObjectVtable(void* pObj, void* pVtbl)
{
    *static_cast<void**>(pObj) = pVtbl;
}

namespace EA {
namespace IO {

bool     ExistsDirectory(const wchar_t* pPath);                                          // 0x009322b0
bool     Remove(const wchar_t* pPath);                                                   // 0x00931fd0
unsigned GetSize(const wchar_t* pPath);                                                  // 0x00932060
unsigned ConcatenatePathComponents(wchar_t* pDst, const wchar_t* pDir, const wchar_t* pFile); // 0x0092fe60
int      StripPathComponent(wchar_t* pPath, int nCount);                                 // 0x0092fee0
unsigned SplitDirectory(const wchar_t* pPath, wchar_t* pOut, unsigned int a, unsigned int b); // 0x009302b0

namespace File {
bool Exists(const wchar_t* pPath);                                                       // 0x00931fa0
uint64_t GetTime(const wchar_t* pPath, int nType);                                       // 0x00932130
}  // namespace File

// Local declaration for EA::IO::FilePath (no header in src/game/include)
class FilePath {
public:
    FilePath(const wchar_t* pPath);                                                      // 0x00930f60
    wchar_t* GetExtension();                                                             // 0x00930c10
    unsigned int GetDirectory(wchar_t* pDirectory, unsigned int nLength);                // 0x00930c30
private:
    wchar_t mPath[520];                                                                  // +0x000
};

// Local declaration for EA::IO::StreamBuffer (no header in src/game/include)
class BufferedFileStream {
public:
    BufferedFileStream(unsigned int nSize, unsigned int nFlags, FileStream* pStream);    // 0x0093b530
    ~BufferedFileStream();                                                               // 0x0093b5a0
};

unsigned ReadLine(BufferedFileStream* pBuf, char* pLine, unsigned int nSize);            // 0x0093a8b0

}  // namespace IO

namespace ResourceMan {

class DatabaseDirectoryFiles;

struct ListAnchor {
    ListAnchor* mpNext; // +0x00
    ListAnchor* mpPrev; // +0x04

    void DoClear();     // 0x0060c4a0 (thiscall)
};

class DDFRecord {
public:
    virtual void v00();                           // +0x00
    virtual void AddRef();                        // +0x04
    virtual void Release();                       // +0x08
    virtual void v0c();                           // +0x0c
    virtual const Key* GetKey();                  // +0x10
    virtual void v14();                           // +0x14
    virtual EA::IO::IStream* GetStream();         // +0x18
    virtual void v1c();                           // +0x1c

    volatile long mnBusy04;                       // +0x004
    EA::IO::FileStream mStream;                   // +0x008 (sizeof 0x22c -> +0x234)
    Key mKey;                                     // +0x234
    void* mpOwner;                                // +0x240
    volatile long mnOpenFlag;                     // +0x244
};

struct ListRefNode : ListAnchor {
    DDFRecord* mpRef;   // +0x08
};

struct DDFRecordListData {
    eastl::string16 mName;  // +0x00
    union {
        uint64_t mFileTime; // 8-byte alignment for KeyPair layout (+0x10)
        struct {
            uint32_t mnTimeHigh; // +0x10
            uint32_t mnTimeLow;  // +0x14
        };
    };
    ListAnchor mRecords;    // +0x18  list<AutoRefCount<DDFRecord>>

    DDFRecordListData* Construct(const DDFRecordListData* pSrc); // 0x008d6970
};

struct KeyPair {
    Key mKey;                    // +0x00
    DDFRecordListData mValue;    // +0x10 (naturally 8-byte aligned by DDFRecordListData::mFileTime)

    void Construct(const KeyPair& src)
    {
        mKey = src.mKey;
        mValue.Construct(&src.mValue);
    }
};

struct ExtPair {
    eastl::string16 mKey;  // +0x00
    uint32_t mnValue;      // +0x10

    ExtPair* Construct(const eastl::string16& key, const uint32_t& value); // 0x008d6580
};

struct RBNode {
    RBNode* mpLeft;    // +0x00
    RBNode* mpRight;   // +0x04
    RBNode* mpParent;  // +0x08
    uint32_t mnColor;  // +0x0c
};

struct ExtRBNode : RBNode {
    ExtPair mValue;    // +0x10 (total 0x24)
};

struct KeyRBNode : RBNode {
    KeyPair mValue;    // +0x10 (mKey at +0x10, mValue at +0x20)
};

struct RBNodeIter {
    RBNode* mpNode;
    RBNodeIter() : mpNode(0) {}
    explicit RBNodeIter(RBNode* p) : mpNode(p) {}
    RBNodeIter(const RBNodeIter& o) : mpNode(o.mpNode) {}
    RBNodeIter& operator=(const RBNodeIter& o) { mpNode = o.mpNode; return *this; }
};

struct EmptyLess {
    EmptyLess() {}
};

struct RBTree {
    EmptyLess mCompare;                          // +0x00 (empty rb_base<Compare> + 3 pad)
    RBNode mAnchor;                              // +0x04 (mpLeft=anchor, mpRight=begin, mpParent=root, mnColor)
    uint32_t mnCount;                            // +0x14
    EA::Allocator::ICoreAllocator* mpAllocIface; // +0x18
    uint32_t mnAllocName;                        // +0x1c

    RBTree() {}
    RBTree(EA::Allocator::ICoreAllocator* pAlloc)
        : mCompare(), mAnchor(), mpAllocIface(pAlloc), mnAllocName(0)
    {
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpParent = 0;
        *reinterpret_cast<uint8_t*>(&mAnchor.mnColor) = 0;
        mnCount = 0;
    }

    void Find(RBNode** ppOut, const Key* pKey);                            // 0x00a21dc0
    void EraseRecord(void* pArg, RBNode* pNode);                           // 0x008d7200
    void EraseRecordIter(RBNode** ppOut, RBNodeIter it);                   // 0x008d7200
    void InsertValue(RBNode** ppOut, const void* pValue, const void* pKey);// 0x008d7220
    RBNodeIter DoInsertValueImpl(RBNode* pPosition, const void* pKey, bool bLeft); // 0x008d6e20
    RBNodeIter Erase(RBNodeIter it);                                       // 0x008d6d20
    RBNodeIter EraseIterator(RBNodeIter it);                               // 0x008d7200
};

inline bool KeyLess(const Key& a, const Key& b)
{
    if (a.mInstance != b.mInstance)
        return a.mInstance < b.mInstance;
    if (a.mGroup != b.mGroup)
        return a.mGroup < b.mGroup;
    return a.mType < b.mType;
}

inline void FreeString16(eastl::string16* pStr)
{
    int nBytes = static_cast<int>(reinterpret_cast<size_t>(pStr->mpCapacity) -
                                  reinterpret_cast<size_t>(pStr->mpBegin));
    nBytes &= 0xfffffffeu;
    if (nBytes > 2 && pStr->mpBegin != 0)
        EAOperatorDelete(pStr->mpBegin);
}

inline void FreeTreeNode(RBTree* pTree, RBNode* pNode, unsigned int nSize)
{
    pTree->mpAllocIface->Free(pNode, nSize);
}

inline RBNode* AllocTreeNode(RBTree* pTree, unsigned int nSize)
{
    return static_cast<RBNode*>(pTree->mpAllocIface->Alloc(nSize, 0, pTree->mnAllocName));
}

RBNode* RBTreeFindNode(RBTree* pTree, const Key& key);
void    RBTreeDoInsertValueImpl(RBTree* pTree, RBNode* pNode, bool bLeft, const Key& key, const void* pValue);
void    RBTreeNukeSubtree(RBTree* pTree, RBNode* pNode);
RBNode* RBTreeDecrement(RBNode* pNode);                                                          // 0x009215c0
void    ExtTreeDoNukeSubtree(RBTree* pTree, RBNode* pNode);                                      // 0x008d6be0
void    KeyTreeDoNukeSubtree(RBTree* pTree, RBNode* pNode);                                      // 0x008d6d90
void    ListRefAppend(ListAnchor* pList, ListRefNode* pFirst, ListRefNode* pLast, bool bUnused); // 0x008d65e0
void    ExtTreeDoInsertValueImpl(RBTree* pTree, RBNode* pPosition, const eastl::string16* pKey, bool bLeft); // 0x008d6830
void    ExtTreeDoInsertValue(RBTree* pTree, RBNode** ppOutNode, bool* pbInserted, const eastl::string16* pKey); // 0x008d69f0

struct RecordOpenResult {
    unsigned int mStatus;   // +0x00
    int          mHandle;   // +0x04
    unsigned int mGroupId;  // +0x08
};

typedef bool (__cdecl* FileNameToKeyFn)(void* pKey, void* pName, void* pContext, RecordOpenResult* pResult);

struct FixedPoolWrap {
    uint8_t mBytes[0x20];
    FixedPoolWrap(EA::Allocator::ICoreAllocator* pAlloc, unsigned int nLimit, unsigned int nUnit); // 0x00925f30
    EA::Allocator::ICoreAllocator* AsAlloc() { return reinterpret_cast<EA::Allocator::ICoreAllocator*>(this); }
};

struct String16Init : eastl::string16 {
    String16Init()
    {
        mpBegin = const_cast<wchar_t*>(gRecordValueEmptyName);
        mpEnd = const_cast<wchar_t*>(gRecordValueEmptyName);
        mpCapacity = const_cast<wchar_t*>(gRecordValueEmptyEnd);
    }
};

struct DdfDatabaseBase {
    void* mpVtbl0; // +0x000 (Database / ZoneObject)
};

struct DdfRefCountBase {
    void* mpVtbl1; // +0x000 (DatabaseDirectoryFiles +0x004: IUnknown32 / IRefCount)

    void* Cast(unsigned int nInterfaceId); // 0x008d5da0
};

struct DdfDatabase : public DdfDatabaseBase, public DdfRefCountBase {
    volatile long mnRefCount; // +0x008
    DdfDatabase()
    {
        __assume(this != 0);
        *reinterpret_cast<void* volatile*>(&mpVtbl1) = &gVtblIUnknown32;
        mpVtbl0 = &gVtblDatabase0;
        mpVtbl1 = &gVtblDatabase1;
        _InterlockedExchange(&mnRefCount, 0);
        mpVtbl0 = &gVtblDDF0;
        mpVtbl1 = &gVtblDDF1;
    }
};

struct KeyVector_008d7a70 {
    void push_back(const Key& key); // 0x004e19a0
};

class DatabaseDirectoryFiles : public DdfDatabase {
public:
    DatabaseDirectoryFiles(const wchar_t* pLocation, EA::Allocator::ICoreAllocator* pAllocator = 0); // 0x008d7400
    ~DatabaseDirectoryFiles();                                                                       // 0x008d7570

    void SetMutexLocked(bool bLock);                                                                 // 0x008d5de0
    bool OpenRecord(void* pKey, void* pName, void* pContext, RecordOpenResult* pResult);             // 0x008d5e10
    bool OpenRecordFromPath(const wchar_t* pPath, void* pResult);                                    // 0x008d5ea0
    bool SetLocation(unsigned int nFlags, int nType);                                                // 0x008d5fe0
    int  GetTypeByExtension(const wchar_t* pExtension);                                              // 0x008d61e0
    const wchar_t* GetExtensionByType(unsigned int nType);                                           // 0x008d6290
    bool SetManager(bool bAttach, Manager* pManager, void* pContext);                                // 0x008d62f0
    bool CloseUnreferencedRecords();                                                                 // 0x008d6410
    int  GetRecordCount(const Key& key);                                                             // 0x008d64a0
    bool GetRecordName(const Key& key, wchar_t* pName);                                              // 0x008d6510
    bool SetLocation(const wchar_t* pLocation);                                                      // 0x008d6650
    bool RemoveRecord(DDFRecord* pRecord);                                                           // 0x008d66a0
    void CloseOpenRecords();                                                                         // 0x008d6770
    int  GetKeyList(void* pKeyVector, KeyFilter* pFilter);                                           // 0x008d6b20
    bool AddExtensionMapping(const wchar_t* pExtension, uint32_t nValue);                            // 0x008d6c40
    bool ReadExtensionToTypeMapFile();                                                               // 0x008d6ed0
    bool Close();                                                                                    // 0x008d72f0
    bool DeleteRecord(const Key& key);                                                               // 0x008d7350
    void DoCreateNode(const Key* pKey, const wchar_t* pName, uint32_t nHighTime, uint32_t nLowTime, DDFRecord* pRecord); // 0x008d7610
    bool AddFileRecord(const Key& key, const wchar_t* pFileName, int nHighTime, int nLowTime, int* pOutProc); // 0x008d77a0
    int  AddFileRecord(const wchar_t* pFileName, int64_t nWriteTime, int nFlags);                    // 0x008d77a0
    int  UpdateAllRecordData(int nFlags);                                                            // 0x008d7960
    int  UpdateRecordData(const wchar_t* pFileName, KeyVector_008d7a70* pKeys, int nFlags);          // 0x008d7a70
    bool OpenRecord(const Key& key, int nArg2, uint32_t nArg3, int nArg4, void** ppFileRef, int nArg6); // 0x008d7cb0

    struct RecordMapOps {
        static RBNode* DoInsertValue(RBTree* pTree, RBNode** ppOutNode, const Key* pKey);            // 0x008d7220
    };

    // ---- exact retail layout (0x168 bytes) ----
    bool   mbInitialized;                              // +0x00c
    EA::Allocator::ICoreAllocator* mpAllocator;        // +0x010
    bool   mbRequireDirectoryExists;                   // +0x014
    bool   mbRecursive;                                // +0x015
    uint32_t mnAccessFlags;                            // +0x018
    String16Init msDirectory;                          // +0x01c
    FixedPoolWrap mExtensionPool;                      // +0x02c
    FixedPoolWrap mRecordPool;                         // +0x04c
    RBTree mExtensionToTypeMap;                        // +0x06c
    RBTree mRecordDataMap;                             // +0x08c
    uint32_t mDefaultGroupId;                          // +0x0ac
    Manager* mpManager;                                // +0x0b0
    FileNameToKeyFn mpFileNameToKeyConverter;          // +0x0b4
    uint32_t mKnownTypesBits[0x20];                    // +0x0b8
    EA::Thread::Mutex mMutex;                          // +0x138
};

struct SecondaryRefPrimaryBase {
    void* mpPrimaryVtbl;
};

struct SecondaryRefInterface {
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};

struct HoleSetEntry : SecondaryRefPrimaryBase, SecondaryRefInterface {
};

struct HoleSet {
    uint8_t mHeaderData[0x444]; // +0x000
    RBTree  mMap;               // +0x444
};

}  // namespace ResourceMan
}  // namespace EA

struct BackgroundRecordBase0 {
    void* mpVtbl;                    // +0x000
    volatile long mnBusy04;          // +0x004
    BackgroundRecordBase0()
    {
        mpVtbl = &gVtblResource;
        _InterlockedExchange(&mnBusy04, 0);
    }
};

struct BackgroundRecordBase1 : BackgroundRecordBase0 {
    BackgroundRecordBase1()
    {
        mpVtbl = &gVtbl140944c;
    }
};

struct BackgroundRecordBase2 : BackgroundRecordBase1 {
    EA::IO::FileStream mStream;      // +0x008 (sizeof 0x22c -> +0x234)
    BackgroundRecordBase2()
        : mStream(static_cast<const char*>(0))
    {
        mpVtbl = &gVtbl14366c8;
        SetObjectVtable(&mStream, &gVtbl1436678);
    }
};

class BackgroundRecordLoad : public BackgroundRecordBase2 {
public:
    BackgroundRecordLoad(void* pOwner, const EA::ResourceMan::Key* pKey); // 0x008d60d0
    void* Destroy(unsigned int nFlags);                                   // 0x008d6140
    bool  AddRef();                                                       // 0x008d5f70
    bool  Release();                                                      // 0x008d5fa0

    EA::ResourceMan::Key mKey;       // +0x234
    void* mpOwner;                   // +0x240
    volatile long mnRefCount;        // +0x244
};

// @ 0x008d5da0
namespace EA { namespace ResourceMan {
void* DdfRefCountBase::Cast(unsigned int nInterfaceId)
{
    __assume(this != 0);
    if (nInterfaceId == 0x0226a1de)
        return static_cast<DatabaseDirectoryFiles*>(this);
    if (nInterfaceId != 0xee3f516e)
        return 0;
    DatabaseDirectoryFiles* self = static_cast<DatabaseDirectoryFiles*>(this);
    return self ? static_cast<void*>(this) : 0;
}
}}  // namespace EA::ResourceMan

// @ 0x008d5de0
namespace EA { namespace ResourceMan {
void DatabaseDirectoryFiles::SetMutexLocked(bool bLock)
{
    if (bLock)
        mMutex.Lock(kTimeoutNone);
    else
        mMutex.Unlock();
}
}}  // namespace EA::ResourceMan

// @ 0x008d5e10
namespace EA { namespace ResourceMan {
struct Vtbl_008d5e10 {
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
    virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
    virtual void v08() = 0; virtual void v09() = 0; virtual void v0a() = 0; virtual void v0b() = 0;
    virtual void v0c() = 0; virtual void v0d() = 0; virtual void v0e() = 0; virtual void v0f() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0;
    virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0;
    virtual int GetTypeByExtension(void*) = 0;
};
bool DatabaseDirectoryFiles::OpenRecord(void* pKey, void* pName, void* pContext, RecordOpenResult* pResult)
{
    if (mpFileNameToKeyConverter) {
        pResult->mGroupId = mDefaultGroupId;
        return mpFileNameToKeyConverter(pKey, pName, pContext, pResult);
    }
    unsigned int nGroupId = mDefaultGroupId;
    _ReadWriteBarrier();
    if (gpDefaultFileNameToKeyConverter(pResult, pContext, 0, nGroupId, 0, 0)) {
        int nHandle = reinterpret_cast<Vtbl_008d5e10*>(this)->GetTypeByExtension(pName);
        if (nHandle != -1)
            pResult->mHandle = nHandle;
        return true;
    }
    return false;
}
}}  // namespace EA::ResourceMan

// @ 0x008d5ea0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::OpenRecordFromPath(const wchar_t* pPath, void* pResult)
{
    EA::IO::FilePath filePath(pPath);
    wchar_t* pExtension = filePath.GetExtension();
    wchar_t sDirectory[0x104];
    filePath.GetDirectory(sDirectory, 0x100);
    return OpenRecord(sDirectory, pExtension, const_cast<wchar_t*>(pPath), static_cast<RecordOpenResult*>(pResult));
}
}}  // namespace EA::ResourceMan

// @ 0x008d60d0
BackgroundRecordLoad::BackgroundRecordLoad(void* pOwner, const EA::ResourceMan::Key* pKey)
    : mKey(*pKey)
{
    mpOwner = pOwner;
    _InterlockedExchange(&mnRefCount, 0);
}

// @ 0x008d61a0
unsigned int __stdcall GetRecordListAccessFlags(EA::ResourceMan::DDFRecordListData* pRecordData)
{
    unsigned int nFlags = 0;
    EA::ResourceMan::ListAnchor* pEnd = &pRecordData->mRecords;
    for (EA::ResourceMan::ListRefNode* pNode = static_cast<EA::ResourceMan::ListRefNode*>(pRecordData->mRecords.mpNext);
         pNode != pEnd; pNode = static_cast<EA::ResourceMan::ListRefNode*>(pNode->mpNext)) {
        EA::IO::IStream* pStream = pNode->mpRef->GetStream();
        nFlags |= static_cast<unsigned int>(pStream->GetAccessFlags());
    }
    return nFlags;
}

// @ 0x008d61e0
namespace EA { namespace ResourceMan {
int DatabaseDirectoryFiles::GetTypeByExtension(const wchar_t* pExtension)
{
    mMutex.Lock(kTimeoutNone);
    if (*pExtension == L'.')
        ++pExtension;

    RBNode* pEnd = &mExtensionToTypeMap.mAnchor;
    for (RBNode* pNode = mExtensionToTypeMap.mAnchor.mpRight; pNode != pEnd;
         pNode = static_cast<RBNode*>(RBTreeIncrement(pNode))) {
        ExtRBNode* pExtNode = static_cast<ExtRBNode*>(pNode);
        if (_wcsicmp(pExtNode->mValue.mKey.mpBegin, pExtension) == 0) {
            int nType = static_cast<int>(pExtNode->mValue.mnValue);
            mMutex.Unlock();
            return nType;
        }
    }

    wchar_t* pEndChars;
    unsigned long nType = wcstoul(pExtension, &pEndChars, 16);
    if (*pEndChars != 0) {
        mMutex.Unlock();
        return -1;
    }
    mMutex.Unlock();
    return static_cast<int>(nType);
}
}}  // namespace EA::ResourceMan

// @ 0x008d6580
namespace EA { namespace ResourceMan {
ExtPair* ExtPair::Construct(const eastl::string16& key, const uint32_t& value)
{
    mKey.mpBegin    = 0;
    mKey.mpEnd      = 0;
    mKey.mpCapacity = 0;

    ptrdiff_t nChars = key.mpEnd - key.mpBegin;
    WStrAllocateSelf(&mKey, static_cast<unsigned int>(nChars + 1));

    wchar_t* pDst = mKey.mpBegin;
    memcpy(pDst, key.mpBegin, static_cast<size_t>(nChars) * sizeof(wchar_t));
    pDst[nChars] = 0;
    mKey.mpEnd = pDst + nChars;

    mnValue = value;
    return this;
}
}}  // namespace EA::ResourceMan

// @ 0x008d65e0
namespace EA { namespace ResourceMan {
void ListRefAppend(ListAnchor* pList, ListRefNode* pFirst, ListRefNode* pLast, bool bUnused)
{
    (void)bUnused;
    for (ListRefNode* p = pFirst; p != pLast; p = static_cast<ListRefNode*>(p->mpNext))
    {
        ListRefNode* pNew = static_cast<ListRefNode*>(
            EAAllocate(0xc, "EASTL", 0, 0,
                       "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                       0xd1));

        if (pNew != 0)
        {
            pNew->mpRef = p->mpRef;
            if (pNew->mpRef != 0)
                pNew->mpRef->AddRef();
        }

        pNew->mpNext = pList;
        pNew->mpPrev = pList->mpPrev;
        pList->mpPrev->mpNext = pNew;
        pList->mpPrev = pNew;
    }
}
}}  // namespace EA::ResourceMan

// @ 0x008d6650
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::SetLocation(const wchar_t* pLocation)
{
    if (mnAccessFlags == 0)
    {
        const wchar_t* pEnd = pLocation;
        while (*pEnd != 0)
            ++pEnd;
        const ptrdiff_t length = pEnd - pLocation;
        msDirectory.assign(pLocation, pLocation + length);
        EnsureTrailingBackslash(&msDirectory);
    }
    return mnAccessFlags == 0;
}
}}  // namespace EA::ResourceMan

// @ 0x008d66a0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::RemoveRecord(DDFRecord* pRecord)
{
    bool bRemoved = false;
    mMutex.Lock(kTimeoutNone);

    void* pNodePtr;
    RbTreeFind(&mRecordDataMap, &pNodePtr, pRecord->GetKey());
    RBNode* pNode = static_cast<RBNode*>(pNodePtr);

    if (pNode != &mRecordDataMap.mAnchor)
    {
        ListAnchor* pList = &static_cast<KeyRBNode*>(pNode)->mValue.mValue.mRecords;
        ListRefNode* pFirst = static_cast<ListRefNode*>(pList->mpNext);
        for (ListRefNode* p = pFirst; p != pList; p = static_cast<ListRefNode*>(p->mpNext))
        {
            if (p->mpRef == pRecord)
            {
                pRecord->AddRef();

                // erase(iterator): the node is reached again through its successor's back link
                ListRefNode* pErase = static_cast<ListRefNode*>(static_cast<ListRefNode*>(p->mpNext)->mpPrev);
                pErase->mpPrev->mpNext = pErase->mpNext;
                pErase->mpNext->mpPrev = pErase->mpPrev;

                DDFRecord* pRef = pErase->mpRef;
                if (pRef != 0)
                    pRef->Release();
                EAOperatorDelete(pErase);
                bRemoved = true;
                break;
            }
        }
    }

    mMutex.Unlock();

    if (bRemoved)
    {
        _InterlockedExchange(&pRecord->mnOpenFlag, 0);
        pRecord->mStream.EA::IO::FileStream::Close();
        pRecord->Release();
        return true;
    }
    return false;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6770
namespace EA { namespace ResourceMan {
void DatabaseDirectoryFiles::CloseOpenRecords()
{
    mMutex.Lock(kTimeoutNone);

    RBNode* pEnd = &mRecordDataMap.mAnchor;
    for (RBNode* pNode = mRecordDataMap.mAnchor.mpRight; pNode != pEnd; pNode = static_cast<RBNode*>(RBTreeIncrement(pNode)))
    {
        ListAnchor* pList = &static_cast<KeyRBNode*>(pNode)->mValue.mValue.mRecords;
        if (pList->mpNext == pList)
            continue;

        for (ListRefNode* p = static_cast<ListRefNode*>(pList->mpNext);
             p != pList; p = static_cast<ListRefNode*>(p->mpNext))
        {
            DDFRecord* pRecord = p->mpRef;
            long nOpen = pRecord->mnOpenFlag;
            if (nOpen != 0)
            {
                pRecord->mnOpenFlag = 0;
                pRecord->mStream.Close();
            }
        }

        ListRefNode* p = static_cast<ListRefNode*>(pList->mpNext);
        while (p != pList)
        {
            ListRefNode* pNext = static_cast<ListRefNode*>(p->mpNext);
            if (p->mpRef != 0)
                p->mpRef->Release();
            EAOperatorDelete(p);
            p = pNext;
        }
        pList->mpNext = pList;
        pList->mpPrev = pList;
    }

    mMutex.Unlock();
}
}}  // namespace EA::ResourceMan

// @ 0x008d6830
namespace EA { namespace ResourceMan {
void ExtTreeDoInsertValueImpl(RBTree* pTree, RBNode* pPosition, const eastl::string16* pKey, bool bLeft)
{
    bool bInsertLeft = false;
    if (!bLeft && pPosition != &pTree->mAnchor)
    {
        const eastl::string16* pPosKey = &static_cast<ExtRBNode*>(pPosition)->mValue.mKey;
        if (BasicStringCompare(pKey->mpBegin, pKey->mpEnd, pPosKey->mpBegin, pPosKey->mpEnd) >= 0)
            bInsertLeft = true;
    }

    RBNode* pNode = AllocTreeNode(pTree, 0x24);
    if (pNode != 0) {
        ExtRBNode* pExtNode = static_cast<ExtRBNode*>(pNode);
        pExtNode->mValue.Construct(*pKey, pExtNode->mValue.mnValue);
    }

    RBTreeInsert(pNode, pPosition, &pTree->mAnchor, bInsertLeft ? 1 : 0);
    ++pTree->mnCount;
}
}}  // namespace EA::ResourceMan

// @ 0x008d68c0
namespace EA { namespace ResourceMan {
bool HoleSetInsertRemove(HoleSet* pThis, HoleSetEntry* pEntry, bool bAdd)
{
    uint32_t nCountBefore = pThis->mMap.mnCount;

    if (pEntry != 0)
    {
        void* pNodePtr = 0;
        HoleFind(&pThis->mMap, &pNodePtr, pEntry);
        RBNode* pNode = static_cast<RBNode*>(pNodePtr);

        if (!bAdd)
        {
            if (pNode != &pThis->mMap.mAnchor)
            {
                HoleErase(&pThis->mMap, pNode);
                pEntry->Release();
            }
        }
        else if (pNode == &pThis->mMap.mAnchor)
        {
            pEntry->AddRef();
            HoleInsert(&pThis->mMap, &pNodePtr, pEntry);
        }
    }

    return nCountBefore != pThis->mMap.mnCount;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6970
namespace EA { namespace ResourceMan {
DDFRecordListData* DDFRecordListData::Construct(const DDFRecordListData* pSrc)
{
    mName.mpBegin    = 0;
    mName.mpEnd      = 0;
    mName.mpCapacity = 0;

    ptrdiff_t nChars = pSrc->mName.mpEnd - pSrc->mName.mpBegin;
    WStrAllocateSelf(&mName, static_cast<unsigned int>(nChars + 1));

    wchar_t* pDst = mName.mpBegin;
    memcpy(pDst, pSrc->mName.mpBegin, static_cast<size_t>(nChars) * sizeof(wchar_t));
    pDst[nChars] = 0;
    mName.mpEnd = pDst + nChars;

    mnTimeHigh = pSrc->mnTimeHigh;
    mnTimeLow  = pSrc->mnTimeLow;

    ListAnchor* pList = &mRecords;
    pList->mpNext = pList;
    pList->mpPrev = pList;
    ListRefAppend(pList,
                  static_cast<ListRefNode*>(const_cast<ListAnchor*>(pSrc->mRecords.mpNext)),
                  static_cast<ListRefNode*>(const_cast<ListAnchor*>(&pSrc->mRecords)),
                  false);

    return this;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6b20
namespace EA { namespace ResourceMan {
int DatabaseDirectoryFiles::GetKeyList(void* pKeyVector, KeyFilter* pFilter)
{
    mMutex.Lock(kTimeoutNone);

    int nCount = 0;
    RBNode* pNode = mRecordDataMap.mAnchor.mpRight;
    RBNode* const pEnd = &mRecordDataMap.mAnchor;
    for (; pNode != pEnd; pNode = static_cast<RBNode*>(RBTreeIncrement(pNode)))
    {
        const Key* pKey = &static_cast<KeyRBNode*>(pNode)->mValue.mKey;

        bool bAccept = true;
        if (pFilter != 0)
            bAccept = pFilter->IsKeyIncluded(*pKey);

        if (bAccept)
        {
            if (pKeyVector != 0)
                static_cast<KeyVector*>(pKeyVector)->push_back(pKey);
            ++nCount;
        }
    }

    mMutex.Unlock();
    return nCount;
}
}}  // namespace EA::ResourceMan

// 0x008d6be0: not byte-exact; the byte-exact version is the lifted one in match/slices/s008d6be0/s008d6be0.cpp
namespace EA { namespace ResourceMan {
void ExtTreeDoNukeSubtree(RBTree* pTree, RBNode* pNode)
{
    while (pNode != 0)
    {
        ExtTreeDoNukeSubtree(pTree, pNode->mpLeft);
        RBNode* pRight = pNode->mpRight;
        FreeString16(&static_cast<ExtRBNode*>(pNode)->mValue.mKey);
        FreeTreeNode(pTree, pNode, 0x24);
        pNode = pRight;
    }
}
}}  // namespace EA::ResourceMan

// @ 0x008d6c40
namespace EA { namespace ResourceMan {
struct TrueType_008d6c40 {};
struct ExtInsertResult_008d6c40 { RBNode* first; bool second; };
struct String16_008d6c40 : public eastl::string16 {
    void RangeInitialize(const wchar_t* pStr); // 0x00579a90
    String16_008d6c40(const wchar_t* pStr) {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(pStr);
    }
    ~String16_008d6c40() {
        FreeString16(this);
    }
};
struct ExtTree_008d6c40 : public RBTree {
    ExtInsertResult_008d6c40 DoInsertValue(const ExtPair& value, TrueType_008d6c40); // 0x008d69f0
    ExtInsertResult_008d6c40 insert(const ExtPair& value) {
        return DoInsertValue(value, TrueType_008d6c40());
    }
};
bool DatabaseDirectoryFiles::AddExtensionMapping(const wchar_t* pExtension, uint32_t nValue)
{
    mMutex.Lock(kTimeoutNone);

    if (*pExtension == L'.')
        ++pExtension;

    if (*pExtension != 0)
    {
        ExtPair pair;
        pair.Construct(String16_008d6c40(pExtension), nValue);

        static_cast<ExtTree_008d6c40*>(&mExtensionToTypeMap)->insert(pair);

        FreeString16(&pair.mKey);

        mMutex.Unlock();
        return true;
    }

    mMutex.Unlock();
    return false;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6d20
namespace EA { namespace ResourceMan {
RBNodeIter RBTree::Erase(RBNodeIter it)
{
    RBNode* pNode = it.mpNode;
    --mnCount;
    it.mpNode = static_cast<RBNode*>(RBTreeIncrement(pNode));
    RBTreeErase(pNode, &mAnchor);
    KeyRBNode* pKeyNode = static_cast<KeyRBNode*>(pNode);
    pKeyNode->mValue.mValue.mRecords.DoClear();
    FreeString16(&pKeyNode->mValue.mValue.mName);
    FreeTreeNode(this, pNode, 0x48);
    return it;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6d90
namespace EA { namespace ResourceMan {
void KeyTreeDoNukeSubtree(RBTree* pTree, RBNode* pNode)
{
    while (pNode != 0)
    {
        KeyTreeDoNukeSubtree(pTree, pNode->mpLeft);
        RBNode* pRight = pNode->mpRight;

        DDFRecordListData* pValue = &static_cast<KeyRBNode*>(pNode)->mValue.mValue;
        ListAnchor* pList = &pValue->mRecords;
        ListRefNode* p = static_cast<ListRefNode*>(pList->mpNext);
        while (p != pList)
        {
            ListRefNode* pNext = static_cast<ListRefNode*>(p->mpNext);
            if (p->mpRef != 0)
                p->mpRef->Release();
            EAOperatorDelete(p);
            p = pNext;
        }

        FreeString16(&pValue->mName);
        FreeTreeNode(pTree, pNode, 0x48);
        pNode = pRight;
    }
}
}}  // namespace EA::ResourceMan

// @ 0x008d6e20
namespace EA { namespace ResourceMan {
RBNodeIter RBTree::DoInsertValueImpl(RBNode* pPosition, const void* pKey, bool bLeft)
{
    int nSide;
    const KeyPair* pNew = static_cast<const KeyPair*>(pKey);
    if (bLeft || pPosition == &mAnchor || KeyLess(pNew->mKey, static_cast<const KeyRBNode*>(pPosition)->mValue.mKey))
        nSide = 0;
    else
        nSide = 1;

    RBNode* pNode = AllocTreeNode(this, 0x48);
    KeyPair* pPair = &static_cast<KeyRBNode*>(pNode)->mValue;
    if (pPair != 0)
        pPair->Construct(*static_cast<const KeyPair*>(pKey));

    RBTreeInsert(pNode, pPosition, &mAnchor, nSide);
    ++mnCount;
    return RBNodeIter(pNode);
}
}}  // namespace EA::ResourceMan

// @ 0x008d6ed0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::ReadExtensionToTypeMapFile()
{
    if (!mbInitialized)
        return false;

    wchar_t directory[0x104];
    wcsncpy(directory, msDirectory.mpBegin, 0x104);
    directory[0x103] = 0;

    wchar_t path[0x104];
    wchar_t parent[0x104];
    for (;;)
    {
        EA::IO::ConcatenatePathComponents(path, directory, L"DDFMap.txt");
        if (EA::IO::File::Exists(path))
            break;
        EA::IO::StripPathComponent(path, 8);
        if (EA::IO::SplitDirectory(path, parent, 2, 4) != 2)
            return false;
    }

    bool bResult = false;
    {
        EA::IO::FileStream stream(path);
        if (stream.Open(1, 6, 1, 0))
        {
            mMutex.Lock(kTimeoutNone);
            stream.AddRef();
            {
                EA::IO::BufferedFileStream buffer(0x400, 0, &stream);

                char line[0x100];
                bool bMapCleared = false;
                unsigned int nLen = EA::IO::ReadLine(&buffer, line, 0x100);

                for (; nLen < 0xfffffffe; nLen = EA::IO::ReadLine(&buffer, line, 0x100))
                {
                    if (nLen >= 0xc && line[0] == '0' && (line[1] == 'x' || line[1] == 'X'))
                    {
                        line[0x16] = 0;
                        uint32_t nTypeId = static_cast<uint32_t>(strtoul(&line[6], 0, 16));

                        wchar_t ext[0x20];
                        unsigned int i = 0;
                        for (; i < 0x1f; ++i)
                        {
                            char c = line[0xb + i];
                            if (c == 0 || c <= ' ')
                                break;
                            ext[i] = static_cast<wchar_t>(c);
                        }
                        ext[i] = 0;

                        if (!bMapCleared)
                        {
                            ExtTreeDoNukeSubtree(&mExtensionToTypeMap, mExtensionToTypeMap.mAnchor.mpParent);
                            RBNode* pAnchor = &mExtensionToTypeMap.mAnchor;
                            pAnchor->mpLeft = pAnchor;
                            pAnchor->mpRight = pAnchor;
                            pAnchor->mpParent = 0;
                            pAnchor->mnColor = 0;
                            mExtensionToTypeMap.mnCount = 0;
                            bMapCleared = true;
                        }

                        // retail dispatches through vtable slot 0x4c (AddExtensionMapping, 0x008d6c40)
                        typedef bool (__thiscall* AddExtensionMappingFn)(DatabaseDirectoryFiles*, const wchar_t*, uint32_t);
                        (*reinterpret_cast<AddExtensionMappingFn**>(this))[0x4c / 4](this, ext, nTypeId);
                    }
                    else if (nLen >= 5 && line[0] == 'g')
                    {
                        if (line[2] == '0' && (line[3] == 'x' || line[3] == 'X'))
                        {
                            mDefaultGroupId = static_cast<uint32_t>(strtoul(&line[8], 0, 16));
                        }
                        else
                        {
                            char* p = &line[2];
                            while (*p != 0 && *p != ' ' && *p != '\t' && *p != '/' && *p != '#' && p < &line[0xff])
                                ++p;
                            *p = 0;

                            eastl::string16 name;
                            name.mpBegin    = const_cast<wchar_t*>(gRecordValueEmptyName);
                            name.mpEnd      = const_cast<wchar_t*>(gRecordValueEmptyName);
                            name.mpCapacity = const_cast<wchar_t*>(gRecordValueEmptyEnd);
                            WStrFormat(&name, L"%hs!", &line[2]);

                            RecordOpenResult result;
                            result.mStatus = 0;
                            result.mHandle = 0;
                            result.mGroupId = 0;
                            if (mpFileNameToKeyConverter != 0)
                            {
                                mpFileNameToKeyConverter(name.mpBegin, 0, name.mpBegin, &result);
                            }
                            else
                            {
                                gpDefaultFileNameToKeyConverter(&result, name.mpBegin, 0, 0, 0, 0);
                            }

                            mDefaultGroupId = result.mGroupId;
                            FreeString16(&name);
                        }
                    }
                }

                bResult = true;
            }  // ~BufferedFileStream
            mMutex.Unlock();
        }
    }  // ~FileStream

    return bResult;
}
}}  // namespace EA::ResourceMan

// @ 0x008d7200
namespace EA { namespace ResourceMan {
RBNodeIter RBTree::EraseIterator(RBNodeIter it)
{
    return Erase(it);
}
}}  // namespace EA::ResourceMan

// @ 0x008d7220
namespace EA { namespace ResourceMan {
RBNode* DatabaseDirectoryFiles::RecordMapOps::DoInsertValue(RBTree* pTree, RBNode** ppOutNode, const Key* pKey)
{
    RBNode* pNode = &pTree->mAnchor;
    RBNode* r     = pTree->mAnchor.mpParent;
    bool    bLeft = true;

    if (r != 0)
    {
        do
        {
            pNode = r;
            bLeft = KeyLess(*pKey, static_cast<KeyRBNode*>(r)->mValue.mKey);
            r = bLeft ? r->mpLeft : r->mpRight;
        } while (r != 0);
    }

    RBNode* pInsertAfter = pNode;
    if (bLeft)
    {
        if (pNode == pTree->mAnchor.mpRight)
        {
            RBTreeDoInsertValueImpl(pTree, pNode, true, *pKey, 0);
            *ppOutNode = pNode;
            return pNode;
        }
        pInsertAfter = RBTreeDecrement(pNode);
    }

    if (KeyLess(static_cast<KeyRBNode*>(pInsertAfter)->mValue.mKey, *pKey))
    {
        RBTreeDoInsertValueImpl(pTree, pNode, false, *pKey, 0);
        *ppOutNode = pNode;
        return pNode;
    }

    *ppOutNode = pInsertAfter;
    return pInsertAfter;
}
}}  // namespace EA::ResourceMan

// @ 0x008d72f0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::Close()
{
    CloseOpenRecords();

    RBTreeNukeSubtree(&mRecordDataMap, mRecordDataMap.mAnchor.mpParent);
    mRecordDataMap.mAnchor.mpLeft   = &mRecordDataMap.mAnchor;
    mRecordDataMap.mAnchor.mpRight  = &mRecordDataMap.mAnchor;
    mRecordDataMap.mAnchor.mpParent = 0;
    mRecordDataMap.mAnchor.mnColor  = 0;
    mRecordDataMap.mnCount          = 0;

    RBTreeNukeSubtree(&mExtensionToTypeMap, mExtensionToTypeMap.mAnchor.mpParent);
    mExtensionToTypeMap.mAnchor.mpLeft   = &mExtensionToTypeMap.mAnchor;
    mExtensionToTypeMap.mAnchor.mpRight  = &mExtensionToTypeMap.mAnchor;
    mExtensionToTypeMap.mAnchor.mpParent = 0;
    mExtensionToTypeMap.mAnchor.mnColor  = 0;
    mExtensionToTypeMap.mnCount          = 0;
    mnAccessFlags = 0;

    return true;
}
}}  // namespace EA::ResourceMan

// @ 0x008d7350
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::DeleteRecord(const Key& key)
{
    bool bRemoved = false;
    mMutex.Lock(kTimeoutNone);

    if (mbInitialized && (mnAccessFlags & 2))
    {
        RBNode* pNode = 0;
        mRecordDataMap.Find(&pNode, &key);
        if (pNode != &mRecordDataMap.mAnchor)
        {
            DDFRecordListData* pValue = &static_cast<KeyRBNode*>(pNode)->mValue.mValue;
            if (pValue->mRecords.mpNext == &pValue->mRecords)
            {
                wchar_t path[260];
                EA::IO::ConcatenatePathComponents(path, msDirectory.mpBegin, pValue->mName.mpBegin);
                if (EA::IO::Remove(path))
                {
                    mRecordDataMap.EraseRecord(&pNode, pNode);
                    bRemoved = true;
                }
            }
        }
    }

    mMutex.Unlock();
    return bRemoved;
}
}}  // namespace EA::ResourceMan

// @ 0x008d7400
namespace EA { namespace ResourceMan {
DatabaseDirectoryFiles::DatabaseDirectoryFiles(const wchar_t* pLocation, EA::Allocator::ICoreAllocator* pAllocator)
    : DdfDatabase(),
      mbInitialized(false),
      mpAllocator(pAllocator ? pAllocator : EA::Allocator::ICoreAllocator::GetDefaultAllocator()),
      mbRequireDirectoryExists(false),
      mbRecursive(false),
      mnAccessFlags(0),
      msDirectory(),
      mExtensionPool(mpAllocator, 0x20, 0x24),
      mRecordPool(mpAllocator, 0x80, 0x48),
      mExtensionToTypeMap(mExtensionPool.AsAlloc()),
      mRecordDataMap(mRecordPool.AsAlloc()),
      mDefaultGroupId(0),
      mpManager(0),
      mpFileNameToKeyConverter(0),
      mMutex(0, true)
{
    if (pLocation != 0)
    {
        const wchar_t* pEnd = pLocation;
        while (*pEnd != 0)
            ++pEnd;
        msDirectory.assign(pLocation, pLocation + (pEnd - pLocation));
        EnsureTrailingBackslash(&msDirectory);
    }

    Memset32(mKnownTypesBits, 0, 0x20);
}
}}  // namespace EA::ResourceMan

// @ 0x008d7570
namespace EA { namespace ResourceMan {
DatabaseDirectoryFiles::~DatabaseDirectoryFiles()
{
    mpVtbl0 = &mRecordDataMap;
    mpVtbl1 = &mExtensionToTypeMap;

    if (mnAccessFlags != 0)
        Close();

    if (mbInitialized)
    {
        mbInitialized = false;
        typedef void (*ReleaseFn)(DatabaseDirectoryFiles*);
        ReleaseFn* vtbl = static_cast<ReleaseFn*>(mpVtbl0);
        ReleaseFn pRelease = vtbl[0x1c / 4];
        if (pRelease)
            pRelease(this);
    }

    RBTreeNukeSubtree(&mRecordDataMap, mRecordDataMap.mAnchor.mpParent);
    RBTreeNukeSubtree(&mExtensionToTypeMap, mExtensionToTypeMap.mAnchor.mpParent);

    if (msDirectory.mpBegin != 0 && (msDirectory.mpCapacity - msDirectory.mpBegin) > 1)
    {
        EAOperatorDelete(msDirectory.mpBegin);
    }

    mpVtbl1 = &mRecordPool;
    mpVtbl0 = &mExtensionPool;
}
}}  // namespace EA::ResourceMan

// @ 0x008d7610
namespace EA { namespace ResourceMan {
void DatabaseDirectoryFiles::DoCreateNode(const Key* pKey, const wchar_t* pName, uint32_t nHighTime, uint32_t nLowTime, DDFRecord* pRecord)
{
    // Mark the record's type in the 0xb8 hash bitmap (key word 1 = mType).
    uint32_t nType = pKey->mType;
    mKnownTypesBits[(nType >> 5) & 0x1f] |= 1u << (nType & 0x1f);

    struct InsertResult { RBNode* pNode; uint32_t bInserted; };
    InsertResult result;
    result.pNode     = 0;
    result.bInserted = 0;
    KeyPair pair;
    DDFRecordListData raw;
    {
        pair.mKey = *pKey;

        raw.mName.mpBegin    = const_cast<wchar_t*>(gRecordValueEmptyName);
        raw.mName.mpEnd      = const_cast<wchar_t*>(gRecordValueEmptyName);
        raw.mName.mpCapacity = const_cast<wchar_t*>(gRecordValueEmptyEnd);
        raw.mnTimeHigh       = nHighTime;
        raw.mnTimeLow        = nLowTime;
        raw.mRecords.mpNext  = &raw.mRecords;
        raw.mRecords.mpPrev  = &raw.mRecords;
        pair.mValue.Construct(&raw);

        mRecordDataMap.InsertValue(&result.pNode, &pair, pKey);
    }
    RBNode* pNode = result.pNode;

    {
        DDFRecordListData* pValue = &static_cast<KeyRBNode*>(pNode)->mValue.mValue;
        if (pValue->mName.mpBegin == pValue->mName.mpEnd)
        {
            const wchar_t* pEnd = pName;
            while (*pEnd != 0)
                ++pEnd;
            pValue->mName.assign(pName, pEnd);
        }
    }

    if (pRecord != 0)
    {
        DDFRecordListData* pValue = &static_cast<KeyRBNode*>(pNode)->mValue.mValue;
        pRecord->AddRef();
        ListAnchor* pHead = &pValue->mRecords;
        ListRefNode* pNew = static_cast<ListRefNode*>(
            EAAllocate(0xc, "EASTL", 0, 0,
                       "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                       0xd1));
        if (pNew != 0)
        {
            pNew->mpRef = pRecord;
            pRecord->AddRef();
        }
        pNew->mpNext = pHead;
        pNew->mpPrev = pHead->mpPrev;
        pHead->mpPrev->mpNext = pNew;
        pHead->mpPrev = pNew;
        pRecord->Release();
    }

    pair.mValue.mRecords.DoClear();
    FreeString16(&pair.mValue.mName);
    raw.mRecords.DoClear();
    FreeString16(&raw.mName);
}
}}  // namespace EA::ResourceMan

// @ 0x008d77a0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::AddFileRecord(const Key& key, const wchar_t* pFileName, int nHighTime, int nLowTime, int* pOutProc)
{
    wchar_t directory[260];

    EA::IO::FilePath filePath(pFileName);
    const wchar_t* pExt = filePath.GetExtension();
    filePath.GetDirectory(directory, 0x100);

    if (_wcsicmp(directory, L"DDFMap") == 0)
        return false;
    if (_wcsicmp(directory, L"DDFList") == 0)
        return false;

    RecordOpenResult newKeyResult;
    if (!OpenRecord(directory, const_cast<wchar_t*>(pExt), const_cast<wchar_t*>(pFileName), &newKeyResult))
        return false;

    Key mapKey = key;

    mMutex.Lock(kTimeoutNone);

    RBNode* pFound = RBTreeFindNode(&mRecordDataMap, mapKey);

    bool bChanged = false;
    if (pFound == &mRecordDataMap.mAnchor)
    {
        DoCreateNode(&mapKey, 0, 0, 0, 0);
        if (mpManager != 0)
        {
            typedef void (__thiscall* NotifyFn)(Manager*, const Key*);
            NotifyFn* vtbl = *static_cast<NotifyFn**>(static_cast<void*>(mpManager));
            if (vtbl[0x80 / 4])
                vtbl[0x80 / 4](mpManager, &mapKey);
        }
    }
    else
    {
        if (nHighTime != 0 || nLowTime != 0)
        {
            DDFRecordListData* pValue = &static_cast<KeyRBNode*>(pFound)->mValue.mValue;
            if (pValue->mnTimeHigh == static_cast<uint32_t>(nHighTime) &&
                pValue->mnTimeLow  == static_cast<uint32_t>(nLowTime))
            {
                mMutex.Unlock();
                return false;
            }
            pValue->mnTimeHigh = static_cast<uint32_t>(nHighTime);
            pValue->mnTimeLow  = static_cast<uint32_t>(nLowTime);
        }
    }

    bChanged = true;
    if (pOutProc != 0)
        *pOutProc = 1;

    mMutex.Unlock();
    return bChanged;
}
}}  // namespace EA::ResourceMan

// @ 0x008d7960
namespace EA { namespace ResourceMan {
namespace {
struct DirEntry_008d7960 {
    int             mType;        // +0x00
    eastl::string16 mName;        // +0x04
    int             mPad;         // +0x14
    int64_t         mTimes[3];    // +0x18 (create, write at +0x20, access)
};
struct DirDequeIter_008d7960 {
    DirEntry_008d7960*  mpCurrent;
    DirEntry_008d7960*  mpBegin;
    DirEntry_008d7960*  mpEnd;
    DirEntry_008d7960** mpCurrentArrayPtr;

    DirDequeIter_008d7960() {}
    DirDequeIter_008d7960(const DirDequeIter_008d7960& o)
        : mpCurrent(o.mpCurrent), mpBegin(o.mpBegin), mpEnd(o.mpEnd), mpCurrentArrayPtr(o.mpCurrentArrayPtr) {}
    DirDequeIter_008d7960& operator++()
    {
        if (++mpCurrent == mpEnd)
        {
            ++mpCurrentArrayPtr;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = mpBegin + 4;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    bool operator!=(const DirDequeIter_008d7960& o) const { return mpCurrent != o.mpCurrent; }
    DirEntry_008d7960& operator*() const { return *mpCurrent; }
};
struct CoreAllocWrap_008d7960 : EA::Allocator::EASTLCoreAllocator {
    CoreAllocWrap_008d7960(EA::Allocator::ICoreAllocator* p) { mpCoreAllocator = p; mnFlags = 0; }
};
struct DirDeque_008d7960 {
    DirEntry_008d7960**   mpPtrArray;     // +0x00
    unsigned int          mnPtrArraySize; // +0x04
    DirDequeIter_008d7960 mItBegin;       // +0x08
    DirDequeIter_008d7960 mItEnd;         // +0x18
    EA::Allocator::ICoreAllocator* mpAlloc; // +0x28
    int                   mnAllocFlags;   // +0x2c

    DirDeque_008d7960(const EA::Allocator::EASTLCoreAllocator& alloc); // 0x005f9680
    ~DirDeque_008d7960();                                              // 0x005f96c0
    DirDequeIter_008d7960 begin() const { return mItBegin; }
    DirDequeIter_008d7960 end()   const { return mItEnd; }
};
struct DirIterator_008d7960 {
    uint32_t       mnListSize;           // +0x00
    int            mnRecursionIndex;     // +0x04
    const wchar_t* mpBaseDirectory;      // +0x08
    uint32_t       mBaseDirectoryLength; // +0x0c

    DirIterator_008d7960()
        : mnListSize(0), mnRecursionIndex(0), mpBaseDirectory(0), mBaseDirectoryLength(0) {}
    unsigned int Read(const wchar_t* pDir, DirDeque_008d7960* pList, const wchar_t* pFilter,
                      unsigned int flags, unsigned int maxCount, bool wantTimes); // 0x0092ef40
    unsigned int ReadRecursive(const wchar_t* pDir, DirDeque_008d7960* pList, const wchar_t* pFilter,
                               unsigned int flags, char c6, char c7, unsigned int maxCount, bool wantTimes); // 0x0092f220
};
}  // namespace

int DatabaseDirectoryFiles::UpdateAllRecordData(int nFlags)
{
    int nUpdated = 0;

    if (mbInitialized && EA::IO::ExistsDirectory(msDirectory.mpBegin))
    {
        ReadExtensionToTypeMapFile();

        DirIterator_008d7960 iter;
        DirDeque_008d7960 entries((CoreAllocWrap_008d7960(EA::Allocator::ICoreAllocator::GetDefaultAllocator())));

        if (mbRecursive)
            iter.ReadRecursive(msDirectory.mpBegin, &entries, 0, 2, 1, 0, 0x100000, true);
        else
            iter.Read(msDirectory.mpBegin, &entries, 0, 2, 0x100000, true);

        for (DirDequeIter_008d7960 it = entries.begin(), itEnd = entries.end(); it != itEnd; ++it)
            nUpdated += AddFileRecord((*it).mName.mpBegin, (*it).mTimes[1], nFlags);
    }

    return nUpdated;
}
}}  // namespace EA::ResourceMan

// @ 0x008d7a70
namespace EA { namespace ResourceMan {
int DatabaseDirectoryFiles::UpdateRecordData(const wchar_t* pFileName, KeyVector_008d7a70* pKeys, int nFlags)
{
    int nResult = 0;

    EA::IO::FilePath filePath(pFileName);
    const wchar_t* pExt = filePath.GetExtension();

    Key key;
    wchar_t directory[260];
    filePath.GetDirectory(directory, 0x100);

    if (_wcsicmp(directory, L"DDFMap") != 0 &&
        _wcsicmp(directory, L"DDFList") != 0 &&
        OpenRecord(directory, const_cast<wchar_t*>(pExt), const_cast<wchar_t*>(pFileName), reinterpret_cast<RecordOpenResult*>(&key)))
    {
        mMutex.Lock(kTimeoutNone);

        RBNode* found;
        mRecordDataMap.Find(&found, &key);
        RBNode* pNode = found;
        bool bFound = (pNode != &mRecordDataMap.mAnchor);

        wchar_t fullPath[260];
        EA::IO::ConcatenatePathComponents(fullPath, msDirectory.mpBegin, pFileName);
        bool bExists = EA::IO::File::Exists(fullPath);

        if (nFlags & 1)
        {
            if (bFound)
            {
                DDFRecordListData* pValue = &static_cast<KeyRBNode*>(pNode)->mValue.mValue;
                if (pValue->mRecords.mpNext == &pValue->mRecords)
                {
                    mRecordDataMap.EraseRecordIter(&found, RBNodeIter(pNode));
                }
            }
        }
        else
        {
            if (bExists)
            {
                uint64_t nTime = EA::IO::File::GetTime(fullPath, 2);
                if ((nFlags & 2) && !bFound)
                {
                    DoCreateNode(&key, pFileName, static_cast<uint32_t>(nTime), static_cast<uint32_t>(nTime >> 32), 0);
                    if (mpManager != 0)
                    {
                        typedef void (__thiscall* NotifyFn)(Manager*, const Key*, const wchar_t*);
                        NotifyFn* vtbl = *static_cast<NotifyFn**>(static_cast<void*>(mpManager));
                        vtbl[0x80 / 4](mpManager, &key, pFileName);
                    }
                }
                else
                {
                    uint64_t nOldTime = static_cast<KeyRBNode*>(pNode)->mValue.mValue.mFileTime;
                    if (nOldTime != nTime)
                    {
                        static_cast<KeyRBNode*>(pNode)->mValue.mValue.mnTimeHigh = static_cast<uint32_t>(nTime);
                        static_cast<KeyRBNode*>(pNode)->mValue.mValue.mnTimeLow  = static_cast<uint32_t>(nTime >> 32);
                        nResult = 1;
                        if (pKeys != 0)
                            pKeys->push_back(key);
                    }
                }
            }
            ++nResult;
            if (pKeys != 0)
                pKeys->push_back(key);
        }

        mMutex.Unlock();
    }

    return nResult;
}
}}  // namespace EA::ResourceMan

// @ 0x008d7cb0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::OpenRecord(const Key& key, int nArg2, uint32_t nArg3, int nArg4, void** ppFileRef, int nArg6)
{
    if (!mbInitialized)
        return false;

    if (nArg2 == 0)
    {
        uint32_t v = key.mType;
        uint32_t nBit = 1u << (v & 0x1f);
        uint32_t nIdx = (v >> 5) & 0x1f;
        if ((mKnownTypesBits[nIdx] & nBit) == 0)
            return false;
    }

    mMutex.Lock(kTimeoutNone);
    RBNode* pNode = RBTreeFindNode(&mRecordDataMap, key);
    bool bFound = (pNode != &mRecordDataMap.mAnchor);

    if (nArg2 == 0 && ppFileRef == 0)
    {
        mMutex.Unlock();
        return bFound;
    }

    wchar_t name[0x100];
    name[0] = 0;
    if (bFound)
    {
        DDFRecordListData* pValue = &static_cast<KeyRBNode*>(pNode)->mValue.mValue;
        const wchar_t* pName = pValue->mName.mpBegin;
        wchar_t* pDst = name;
        if (pName)
        {
            while ((*pDst++ = *pName++) != 0)
                ;
        }
    }
    mMutex.Unlock();

    if (bFound && ppFileRef != 0)
    {
        wchar_t full[0x200];
        EA::IO::ConcatenatePathComponents(full, msDirectory.mpBegin, name);
        ppFileRef[3] = 0;
        ppFileRef[0] = 0;
        unsigned nSize = EA::IO::GetSize(full);
        ppFileRef[1] = reinterpret_cast<void*>(static_cast<size_t>(nSize));
        ppFileRef[2] = reinterpret_cast<void*>(static_cast<size_t>(nSize));
    }

    (void)nArg3;
    (void)nArg4;
    (void)nArg6;
    return bFound;
}
}}  // namespace EA::ResourceMan
