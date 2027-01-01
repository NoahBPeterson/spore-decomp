// src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp
// Object file: UTFSpore_Win32/DatabaseDirectoryFiles.obj.

#include "FixedPoolAllocator.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/DirectoryFilesCallees.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/Thread/Mutex.h"
#include "eastl/string.h"
#include <new>
#include <stddef.h>
#include <string.h>
#include "SP/EditorBaseHelpers.h"
struct WStr6;
bool EnsureTrailingBackslash(WStr6 *);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
int StripPathComponent(unsigned short *, int);
struct Triple_004e19a0;
struct TripleVector_004e19a0 {  // defined in SPGonzago/SPTribeTool.cpp
    void push_back(Triple_004e19a0 const&);  // 0x004e19a0
};
struct RbTree_00a21dc0 {  // defined in SPAudio/AudioSystem.cpp
    void* Find(void**, void*);  // 0x00a21dc0
};
struct List {  // defined in SPEditors/SmallFunctions.cpp
    void clear_0060c4a0();  // 0x0060c4a0
};
namespace EA { namespace IO {
struct FilePath_s0093_0180 {  // defined in UTFSpore_Win32/EAFilePath.cpp
    unsigned int GetDirectory(wchar_t*, unsigned int);  // 0x00930c30
    wchar_t const* GetExtension();  // 0x00930c10
    wchar_t* SetPath(wchar_t const*);  // 0x00930f60
}; } }
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(unsigned int);  // 0x00429760
};
struct KeyVector {  // defined in SPGonzago/SPStarManager.cpp
    void DoInsertValue(EA::ResourceMan::Key*, EA::ResourceMan::Key const&);  // 0x004e3e10
};
struct HoleSet_s008d_a140 {  // defined in UTFSpore_Win32/DatabasePackedFile.cpp
    void Erase(void**, void*);  // 0x008dae70
};
namespace EA { namespace IO { namespace Directory { bool Exists(wchar_t const*); } } }  // 0x009322b0
unsigned int* Memset32(unsigned int*, unsigned int, int);  // 0x0092cb00
namespace EA { namespace IO { namespace File { unsigned int GetSize(wchar_t const*); } } }  // 0x00932060
namespace EA { namespace IO { namespace File { bool Remove(wchar_t const*); } } }  // 0x00931fd0

// External retail globals and C runtime imports
extern const unsigned int kTimeoutNone = 0xffffffff; // 0x01436624 (EA::Thread::kTimeoutNone)
extern "C" char vtbl_Resource_PFRecordRead[];  // 0x013effa8
extern void* gVtbl140944c;              // 0x0140944c
extern void* gVtbl14366c8;              // 0x014366c8
extern void* gVtbl1436678;              // 0x01436678
extern wchar_t gEmptyString16[];         // 0x01667bac
extern "C" char vtbl_cILayer[];                // 0x013f1ab0
extern void* gVtblDatabase0;                  // 0x01408500
extern void* gVtblDatabase1;                  // 0x014084f0
extern void* gVtblDDF0;                       // 0x01436700
extern void* gVtblDDF1;                       // 0x01482d24
extern "C" char (*gpDefaultFileNameToKeyConverter)(void* pOut, void* pArg2, void* pArg3, unsigned int nGroupId, void* pArg5, int nArg6); // 0x0154c464
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0

extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t* s, wchar_t** pEnd, int radix);
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char* pStr, char** ppEnd, int nBase);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t* pDst, const wchar_t* pSrc, size_t n);
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long* pAddend, long nValue);
extern "C" long __cdecl _InterlockedExchange(volatile long* pTarget, long nValue);
extern "C" long __cdecl _InterlockedDecrement(volatile long* pAddend);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement, _ReadWriteBarrier)

// External retail helper functions (retail VA in comments)
void  FixPoolInit(void* pPool, EA::Allocator::ICoreAllocator* pAllocator, unsigned int nNodeSize, unsigned int nNodeCount);
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);                                                                     // 0x00921580
struct PairPos { PairPos(const PairPos& other); };                                                      // 0x009337f0
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pParent, void* pAnchor, int nSide) throw(...); // 0x009216a0
void  RBTreeErase(void* pNode, void* pAnchor);                                                          // 0x00921880
int   BasicStringCompare(const wchar_t* a0, const wchar_t* a1, const wchar_t* b0, const wchar_t* b1);   // 0x005e9260
void  cWStringRangeInitialize(eastl::string16* pThis, const wchar_t* pStr);                             // 0x00579a90
void   HoleInsert(void* pTree, void** ppOut, const void* pKey);                                         // 0x00a17a70

static inline void SetObjectVtable(void* pObj, void* pVtbl)
{
    *static_cast<void**>(pObj) = pVtbl;
}

namespace EA {
namespace IO {

extern "C" unsigned int __cdecl ConcatenatePathComponents(wchar_t* pDst, const wchar_t* pDir, const wchar_t* pFile) throw(...); // 0x0092fe60
unsigned SplitDirectory(const wchar_t* pPath, wchar_t* pOut, unsigned int a, unsigned int b); // 0x009302b0

enum FileTimeType { kFileTimeTypeLastModification = 2 };
namespace File {
bool Exists(const wchar_t* pPath);                                                       // 0x00931fa0
int64_t GetTime(const wchar_t* pPath, FileTimeType type);                                    // 0x00932130
}  // namespace File

// Local declaration for EA::IO::FilePath (no header in src/game/include)
class FilePath {
public:
    __forceinline FilePath(const wchar_t* pPath) { reinterpret_cast<FilePath_s0093_0180*>(this)->SetPath(pPath); }  // 0x00930f60
private:
    wchar_t mPath[520];                                                                  // +0x000
};

// Local declaration for EA::IO::StreamBuffer (no header in src/game/include)
class BufferedFileStream {
public:
    BufferedFileStream(unsigned int nSize, unsigned int nFlags, FileStream* pStream);    // 0x0093b530
    ~BufferedFileStream();                                                               // 0x0093b5a0
private:
    unsigned int mState[0x34 / 4];
};

unsigned ReadLine(BufferedFileStream* pBuf, char* pLine, unsigned int nSize);            // 0x0093a8b0

}  // namespace IO

namespace ResourceMan {

class DatabaseDirectoryFiles;
struct RecordInfo;

struct ListAnchor {
    ListAnchor* mpNext; // +0x00
    ListAnchor* mpPrev; // +0x04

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
    uint32_t mRecordsAllocator; // +0x20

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

struct RBAlloc_008d7400 {
    EA::Allocator::ICoreAllocator* mp;
    uint32_t mnName;
    RBAlloc_008d7400() {}
    RBAlloc_008d7400(EA::Allocator::ICoreAllocator* p) : mp(p), mnName(0) {}
};
struct RBTree {
    EmptyLess mCompare;                          // +0x00 (empty rb_base<Compare> + 3 pad)
    RBNode mAnchor;                              // +0x04 (mpLeft=anchor, mpRight=begin, mpParent=root, mnColor)
    uint32_t mnCount;                            // +0x14
    RBAlloc_008d7400 mAlloc;                     // +0x18

    void KeyTreeDoNukeSubtree(RBNode* pNode);                                                       // 0x008d6d90
    RBNodeIter* ExtTreeDoInsertValueImpl(RBNodeIter* pOut, RBNode* pPosition, const eastl::string16* pKey, bool bLeft); // 0x008d6830

    RBTree() {}
    RBTree(EA::Allocator::ICoreAllocator* pAlloc)
        : mCompare(), mAnchor(), mAlloc(pAlloc)
    {
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpParent = 0;
        *reinterpret_cast<uint8_t*>(&mAnchor.mnColor) = 0;
        mnCount = 0;
    }

    // the node with this key, or &mAnchor
    __forceinline RBNode* FindNode(const Key& key)
    {
        RBNode* pNode;
        reinterpret_cast<RbTree_00a21dc0*>(this)->Find((void**)&pNode, (void*)&key);
        return pNode;
    }
    void HoleFind(void** ppOut, const void* pKey);                         // 0x00e5c780
    void ExtTreeDoNukeSubtree(RBNode* pNode);                              // 0x008d6be0
    void InsertValue(RBNode** ppOut, const void* pValue, const void* pKey);// 0x008d7220
    RBNodeIter DoInsertValueImpl(RBNode* pPosition, const void* pKey, bool bLeft); // 0x008d6e20
    void EraseRecordIter(RBNode** ppOut, RBNodeIter it);                   // 0x008d7200
    RBNodeIter Erase(RBNodeIter it);                                       // 0x008d6d20
    RBNodeIter EraseIterator(RBNodeIter it);                               // 0x008d7200

    struct InsertResult {
        RBNode* mpNode;
        bool    mbInserted;
        InsertResult(RBNode* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
    };
    struct TrueType {};
    InsertResult DoInsertValue(const eastl::string16* pKey, TrueType bUnique); // 0x008d69f0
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
        operator delete[](pStr->mpBegin);
}

inline void FreeTreeNode(RBTree* pTree, RBNode* pNode, unsigned int nSize)
{
    pTree->mAlloc.mp->Free(pNode, nSize);
}

inline RBNode* AllocTreeNode(RBTree* pTree, unsigned int nSize)
{
    return static_cast<RBNode*>(pTree->mAlloc.mp->Alloc(nSize, 0, pTree->mAlloc.mnName));
}

inline void AssignName(eastl::string16& name, const wchar_t* pText)
{
    const wchar_t* pEnd = pText;
    while (*pEnd != 0)
        ++pEnd;
    name.assign(pText, pText + (pEnd - pText));
}

RBNode* RBTreeFindNode(RBTree* pTree, const Key& key);
void    RBTreeDoInsertValueImpl(RBTree* pTree, RBNode* pNode, bool bLeft, const Key& key, const void* pValue);
void    RBTreeNukeSubtree(RBTree* pTree, RBNode* pNode);
void    ExtTreeDoInsertValue(RBTree* pTree, RBNode** ppOutNode, bool* pbInserted, const eastl::string16* pKey); // 0x008d69f0

struct RecordOpenResult {
    unsigned int mStatus;   // +0x00
    int          mHandle;   // +0x04
    unsigned int mGroupId;  // +0x08
};

typedef bool (__cdecl* FileNameToKeyFn)(void* pKey, void* pName, void* pContext, RecordOpenResult* pResult);

struct String16Init : eastl::string16 {
    String16Init()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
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
        *reinterpret_cast<void* volatile*>(&mpVtbl1) = vtbl_cILayer;
        mpVtbl0 = &gVtblDatabase0;
        mpVtbl1 = &gVtblDatabase1;
        _InterlockedExchange(&mnRefCount, 0);
        mpVtbl0 = &gVtblDDF0;
        mpVtbl1 = &gVtblDDF1;
    }
};

struct KeyVec {
    Key* mpBegin;                                              // +0x00
    Key* mpEnd;                                                // +0x04
    Key* mpCap;                                                // +0x08
    __forceinline void DoInsertValue(Key* pPosition, const Key& value)      // 0x004e3e10
    {
        reinterpret_cast<::KeyVector*>(this)->DoInsertValue(pPosition, value);
    }
};

struct KeyVector_008d7a70 {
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
    void AddFile(const Key& key, const wchar_t* pName, uint64_t nFileTime, DDFRecord* pRecord);        // 0x008d7610
    int  AddFileRecord(const wchar_t* pFileName, int64_t nWriteTime, KeyVector_008d7a70* pKeys);      // 0x008d77a0
    int  UpdateAllRecordData(int pKeys);                                             // 0x008d7960
    int  UpdateRecordData(const wchar_t* pFileName, KeyVector_008d7a70* pKeys, int nFlags);          // 0x008d7a70
    bool OpenRecord(const Key& key, DDFRecord** ppRecord, int nAccessFlags, int nCreateDisposition, int nUnused,
                    RecordInfo* pInfo);                                                             // 0x008d7cb0
    unsigned int GetRecordListAccessFlags(DDFRecordListData* pRecordData);                           // 0x008d61a0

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
    EA::Allocator::FixedPoolAllocator mExtensionPool;  // +0x02c
    EA::Allocator::FixedPoolAllocator mRecordPool;  // +0x04c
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
        mpVtbl = vtbl_Resource_PFRecordRead;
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
    wchar_t* pExtension = ((wchar_t*)((EA::IO::FilePath_s0093_0180*)&filePath)->GetExtension());
    wchar_t sDirectory[0x104];
    ((EA::IO::FilePath_s0093_0180*)&filePath)->GetDirectory(sDirectory, 0x100);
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

// Declarations needed by 0x008d6140 (copied from _at_008d0000.cpp)
extern "C" void* const g_vtblBackgroundLoading[];                      // 0x013effb8
extern "C" void  ZoneObject_delete(void* pObject) throw(...);                                // 0x00926060
namespace EA {
namespace IO {
class FileStream_s008d_5340 {
public:
    void Construct(const char* pPath);                                // 0x00931da0 (in-place FileStream construction)
    void* mpVtbl;                                                     // +0x00
};
}
}

// @ 0x008d6140
void* BackgroundRecordLoad::Destroy(unsigned int nFlags)
{
    mpVtbl = &gVtbl14366c8;
    reinterpret_cast<EA::IO::FileStream_s008d_5340*>(&mStream)->mpVtbl = &gVtbl1436678;
    if (_InterlockedExchangeAdd(&mnRefCount, 0) != 0) {
        void* pOwner = mpOwner;
        reinterpret_cast<void (__thiscall*)(void*, void*)>((*reinterpret_cast<void***>(pOwner))[0x3c / 4])(pOwner, this);
    }
    reinterpret_cast<EA::IO::FileStream*>(&mStream)->EA::IO::FileStream::~FileStream();
    mpVtbl = const_cast<void**>(g_vtblBackgroundLoading);
    if (nFlags & 1)
        ZoneObject_delete(this);
    return this;
}

// @ 0x008d61a0
unsigned int EA::ResourceMan::DatabaseDirectoryFiles::GetRecordListAccessFlags(EA::ResourceMan::DDFRecordListData* pRecordData)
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
namespace EA { namespace IO { namespace File { bool Remove(wchar_t const *); } } }

extern "C" unsigned char g_013cc4a8[];
extern "C" unsigned char g_013cc50c[];
extern "C" unsigned char g_01436624[];
// @ 0x008d61e0
namespace EA { namespace ResourceMan {
int DatabaseDirectoryFiles::GetTypeByExtension(const wchar_t* pExtension)
{
    int v_l4;
    int t1026;
    int t1027;
    int t1040;
    int t1006 = (int)this + 312;
    ((EA::Thread::Mutex*)t1006)->Lock(*(unsigned int const*)g_01436624);
    int t1010 = (int)pExtension;
    if (*(unsigned short*)t1010 == 46) {
        t1010 = t1010 + 2;
    }
    int t1011 = *(int*)((char*)this + 116);
    int t1012 = (int)this + 112;
    if (t1011 != t1012) {
        int t1013 = (int)(*(int*)g_013cc50c);
        do {
            int t1014 = *(int*)((char*)t1011 + 16);
            if ((int)((int (__cdecl*)(int, int))(t1013))(t1014, t1010) == 0) {
                t1027 = *(int*)((char*)t1011 + 32);
                t1026 = t1006;
                ((EA::Thread::Mutex*)t1026)->Unlock();
                t1040 = t1027;
                return t1040;
            }
            t1011 = (int)((int (__cdecl*)(int))&RBTreeIncrement)(t1011);
        } while (t1011 != t1012);
    }
    t1026 = t1006;
    t1027 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4a8))(t1010, ((int)&v_l4), 16);
    if (*(unsigned short*)v_l4 == 0) {
        ((EA::Thread::Mutex*)t1026)->Unlock();
        t1040 = t1027;
        return t1040;
    }
    ((EA::Thread::Mutex*)t1026)->Unlock();
    return (-1);
    t1027 = *(int*)((char*)t1011 + 32);
    t1026 = t1006;
    ((EA::Thread::Mutex*)t1026)->Unlock();
    t1040 = t1027;
    return t1040;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6580
namespace EA { namespace ResourceMan {
ExtPair* ExtPair::Construct(const eastl::string16& key, const uint32_t& value)
{
    // eastl string16 copy: RangeInitialize(x.mpBegin, x.mpEnd) = AllocateSelf(n + 1),
    // CharStringUninitializedCopy (memmove thunk, returns dst + n), terminator.
    mKey.mpBegin    = 0;
    mKey.mpEnd      = 0;
    mKey.mpCapacity = 0;
    const wchar_t* const pEnd = key.mpEnd;
    const wchar_t* const pBegin = key.mpBegin;
    ((WStr_s0042_92a0*)&mKey)->AllocateSelf(static_cast<unsigned int>((pEnd - pBegin) + 1));
    wchar_t* const pDestination = mKey.mpBegin;
    memcpy(pDestination, pBegin, static_cast<size_t>(pEnd - pBegin) * sizeof(wchar_t));
    mKey.mpEnd = pDestination + (pEnd - pBegin);
    *mKey.mpEnd = 0;

    mnValue = value;
    return this;
}
}}  // namespace EA::ResourceMan

namespace EA { namespace ResourceMan {
// list<AutoRefCount<T>>::insert(end, first, last); the iterators are classes passed by value
struct IListObject_008d65e0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct ListValue_008d65e0 {
    IListObject_008d65e0* mpObject;
    explicit ListValue_008d65e0(IListObject_008d65e0* pObject) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
    ~ListValue_008d65e0() { if (mpObject) mpObject->Release(); }
    ListValue_008d65e0(const ListValue_008d65e0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    static void* operator new(unsigned int, void* p) { return p; }
    static void operator delete(void*, void*) {}
};
struct ListNodeBase_008d65e0 { ListNodeBase_008d65e0* mpNext; ListNodeBase_008d65e0* mpPrev; };
struct ListNode_008d65e0 : ListNodeBase_008d65e0 { ListValue_008d65e0 mValue; };
struct ListIter_008d65e0 {
    ListNodeBase_008d65e0* mpNode;
    explicit ListIter_008d65e0(ListNodeBase_008d65e0* p) : mpNode(p) {}
    ListIter_008d65e0& operator++() { mpNode = mpNode->mpNext; return *this; }
    bool operator!=(const ListIter_008d65e0& x) const { return mpNode != x.mpNode; }
    const ListValue_008d65e0& operator*() const { return ((ListNode_008d65e0*)mpNode)->mValue; }
};
static __forceinline void InsertBefore_008d65e0(ListNodeBase_008d65e0* position, const ListValue_008d65e0& value)
{
    ListNode_008d65e0* const node = (ListNode_008d65e0*)operator new[](sizeof(ListNode_008d65e0), "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new ((void*)&node->mValue) ListValue_008d65e0(value);
    node->mpNext = position;
    node->mpPrev = position->mpPrev;
    position->mpPrev->mpNext = node;
    position->mpPrev = node;
}

struct RecordList : ListNodeBase_008d65e0 {
    __forceinline void push_front(const ListValue_008d65e0& value) { InsertBefore_008d65e0(mpNext, value); }
};

// @ 0x008d65e0 ?ListInsertRange_008d65e0@ResourceMan@EA@@YGXPAUListNodeBase_008d65e0@12@UListIter_008d65e0@12@1_N@Z
void __stdcall ListInsertRange_008d65e0(ListNodeBase_008d65e0* position, ListIter_008d65e0 first, ListIter_008d65e0 last, bool)
{
    for (; first != last; ++first)
        InsertBefore_008d65e0(position, *first);
}
static __forceinline void ListRefAppend(ListAnchor* pList, ListRefNode* pFirst, ListRefNode* pLast, bool bUnused)
{
    ListInsertRange_008d65e0(reinterpret_cast<ListNodeBase_008d65e0*>(pList),
                             ListIter_008d65e0(reinterpret_cast<ListNodeBase_008d65e0*>(pFirst)),
                             ListIter_008d65e0(reinterpret_cast<ListNodeBase_008d65e0*>(pLast)), bUnused);
}
// list<AutoRefCount<T>> as its copy constructor sees it: the insert helper above is a member there and takes an empty tag
struct FalseType_008d65e0 {};
struct ListBase_008d65e0 : ListNodeBase_008d65e0 {
    void DoInsert(ListNodeBase_008d65e0* position, ListIter_008d65e0 first, ListIter_008d65e0 last, FalseType_008d65e0 tag)
    {
        typedef void (__thiscall* InsertFn)(ListBase_008d65e0*, ListNodeBase_008d65e0*, ListIter_008d65e0, ListIter_008d65e0, FalseType_008d65e0);
        ((InsertFn)&ListInsertRange_008d65e0)(this, position, first, last, tag);
    }
};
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
        EnsureTrailingBackslash((WStr6 *)&msDirectory);
    }
    return mnAccessFlags == 0;
}
}}  // namespace EA::ResourceMan

extern "C" long _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
#define InterlockedExchange_008d66a0(p, v) _InterlockedExchange(p, v)
using namespace EA::ResourceMan;
struct It_008d66a0 {
    ListRefNode* mpNode;
    explicit It_008d66a0(ListAnchor* p) : mpNode(static_cast<ListRefNode*>(p)) {}
    It_008d66a0& operator++() { mpNode = static_cast<ListRefNode*>(mpNode->mpNext); return *this; }
    It_008d66a0& operator--() { mpNode = static_cast<ListRefNode*>(mpNode->mpPrev); return *this; }
};
struct RIt_008d66a0 {
    It_008d66a0 mIt;
    explicit RIt_008d66a0(It_008d66a0 i) : mIt(i) {}
    It_008d66a0 base() const { return mIt; }
};
static __forceinline void Erase_008d66a0(ListRefNode* pos)
{
    pos->mpPrev->mpNext = pos->mpNext;
    pos->mpNext->mpPrev = pos->mpPrev;
    if (DDFRecord* pRef = pos->mpRef) pRef->Release();
    operator delete[](pos);
}
static __forceinline void EraseR_008d66a0(RIt_008d66a0 position)
{
    Erase_008d66a0((--position.base()).mpNode);
}
// @ 0x008d66a0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::RemoveRecord(DDFRecord* pRecord)
{
    bool bRemoved = false;
    mMutex.Lock(kTimeoutNone);

    {
    RBNode* const pNode = mRecordDataMap.FindNode(*pRecord->GetKey());

    if (pNode != &mRecordDataMap.mAnchor)
    {
        ListAnchor* pList = &static_cast<KeyRBNode*>(pNode)->mValue.mValue.mRecords;
        for (ListRefNode* p = static_cast<ListRefNode*>(pList->mpNext); p != pList; p = static_cast<ListRefNode*>(p->mpNext))
        {
            if (p->mpRef == pRecord)
            {
                pRecord->AddRef();
                EraseR_008d66a0(RIt_008d66a0(++It_008d66a0(p)));
                bRemoved = true;
                break;
            }
        }
    }

    }
    mMutex.Unlock();

    if (bRemoved)
    {
        InterlockedExchange_008d66a0(&pRecord->mnOpenFlag, 0);
        pRecord->mStream.EA::IO::FileStream::Close();
        pRecord->Release();
        return true;
    }
    return false;
}
}}
  // namespace EA::ResourceMan

struct R_s008d6770 {
    static unsigned char g_01436624[];
};
struct il2c_vc0_s008d6770 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_009221b0_s008d6770 { void FUN_009221b0(unsigned int); };
struct C_00922270_s008d6770 { void FUN_00922270(); };
// @ 0x008d6770
namespace EA { namespace ResourceMan {
void DatabaseDirectoryFiles::CloseOpenRecords()
{
    int t22 = (int)this + 312;
    ((EA::Thread::Mutex*)((C_009221b0_s008d6770*)t22))->Lock(*(unsigned int const*)((int)R_s008d6770::g_01436624));
    int t21 = (int)this + 144;
    int t1010 = *(int*)((char*)t21 + 4);
    if (t1010 != t21) {
        do {
            int t1013 = t1010 + 56;
            if (*(int*)t1013 != t1013) {
                int t1014 = *(volatile int*)t1013;
                if (t1014 != t1013) {
                    do {
                        int t1015 = *(int*)((char*)t1014 + 8);
                        int t1016 = t1015 + 580;
                        if (((int)_InterlockedExchangeAdd((long volatile*)(t1016), (long)(0))) != 0) {
                            _InterlockedExchange((long volatile*)(t1016), (long)(0));
                            ((EA::IO::FileStream*)(t1015 + 8))->EA::IO::FileStream::Close();
                        }
                        t1014 = *(int*)t1014;
                    } while (t1014 != t1013);
                }
                int t1026 = *(int*)t1013;
                if (t1026 != t1013) {
                    do {
                        int t1027 = t1026;
                        t1026 = *(int*)t1026;
                        int t1028 = *(int*)((char*)t1027 + 8);
                        if (t1028 != 0) {
                            ((il2c_vc0_s008d6770*)t1028)->s2();
                        }
                        operator delete[]((void *)t1027);
                    } while (t1026 != t1013);
                }
                *(int*)t1013 = t1013;
                *(int*)((char*)t1013 + 4) = t1013;
            }
            t1010 = (int)((int (__cdecl*)(int))&RBTreeIncrement)(t1010);
        } while (t1010 != t21);
    }
    ((EA::Thread::Mutex*)((C_00922270_s008d6770*)t22))->Unlock();
}
}}  // namespace EA::ResourceMan

// @ 0x008d6830
struct il2c_vc0_s008d6830 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
namespace EA { namespace ResourceMan {
RBNodeIter* RBTree::ExtTreeDoInsertValueImpl(RBNodeIter* pOut, RBNode* pPosition, const eastl::string16* pKey, bool bLeft)
{
    int t1002;
    int t1006;
    int t1007;
    int t1009;
    int t1013;
    int t1016;
    int t1018;
    int t1021;
    int t1024;
    int t1025;
    int t1034;
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_a4 = (char*)pOut;
    char* __restrict rp_a8 = (char*)pPosition;
    t1002 = (int)pPosition;
    t1006 = (int)this;
    do {
        if (!bLeft) {
            t1007 = (int)(t1006 + (int)4);
            if (t1002 != t1007) {
                t1009 = (int)pKey;
                t1013 = BasicStringCompare((const wchar_t*)*(int*)((char*)(t1009)), (const wchar_t*)*(int*)((char*)(t1009) + 4), (const wchar_t*)*(int*)(rp_a8 + 16), (const wchar_t*)*(int*)(rp_a8 + 20));
                if (t1013 >= (int)0) {
                    t1016 = (int)((int)1);
                    break;
                }
            }
        }
        t1016 = (int)((int)0);
    } while (0);
    t1018 = (int)(*(int*)(rp_self + 24));
    t1021 = (int)((il2c_vc0_s008d6830*)(t1018))->s2((int)((int)36), (int)((int)0), (int)((int)(*(int*)(rp_self + 28))));
    t1024 = (int)(t1021);
    t1025 = (int)(t1024 + (int)16);
    if (t1025 != (int)0) {
        ((::PairPos*)(t1025))->PairPos::PairPos(*(const ::PairPos*)pKey);
    }
    RBTreeInsert_009216a0((void*)(t1024), (void*)(t1002), (void*)(t1006 + (int)4), t1016);
    t1034 = (int)pOut;
    *(int*)(rp_self + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1024);
    return (RBNodeIter*)(t1034);
}
}}  // namespace EA::ResourceMan

namespace EA { namespace ResourceMan {
}}  // namespace EA::ResourceMan

// Declarations the functions below use (from s008d62f0.cpp).
namespace port_008d68c0 {
struct IObject { virtual void v00(); };
}

namespace port_008d68c0 {
struct RefCounted_s008d_68c0 { virtual int AddRef(); virtual int Release(); };
}

namespace port_008d68c0 {
struct Object : IObject, RefCounted_s008d_68c0 {};
}

namespace port_008d68c0 {
struct Node {
    Node* mpNodeRight;
    Node* mpNodeLeft;
    Node* mpNodeParent;
    char  mColor;
};
}

namespace port_008d68c0 {
struct Iterator {
    Node* mpNode;
    Iterator() {}
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    bool operator==(const Iterator& x) const { return mpNode == x.mpNode; }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
}

namespace port_008d68c0 {
struct InsertTag {};
}

namespace port_008d68c0 {
struct InsertResult { Iterator first; bool second; };
}

namespace port_008d68c0 {
// eastl::set<Object*>
struct ObjectSet {
    int      mnCompare;
    Node     mAnchor;               // +0x04
    unsigned mnSize;                // +0x14
    int      mnAllocator;
    Iterator end() { return Iterator(&mAnchor); }
    unsigned size() const { return mnSize; }
    Iterator find(Object* const& pObject);                          // 0x00e5c780
    InsertResult insert(Object* const& pObject, InsertTag tag);     // 0x00a17a70
    Iterator erase(Iterator position);                              // 0x008dae70
    Node* FindNode(Object* const& pObject)
    {
        const Iterator it(find(pObject));
        return it.mpNode;
    }
    Iterator Find(Object* const& pObject) { return find(pObject); }
    void Insert(Object* const& pObject)
    {
        const InsertResult result(insert(pObject, InsertTag()));
    }
};
}

namespace port_008d68c0 {
struct ObjectOwner {
    int       mnData00[0x111];
    ObjectSet mObjects;             // +0x444
    bool SetListed(Object* pObject, bool bListed);
};
}

namespace port_008d68c0 {
// @ 0x008d68c0
bool ObjectOwner::SetListed(Object* pObject, bool bListed)
{
    const unsigned nOldSize = mObjects.size();
    if (pObject) {
        Object* const pItem = pObject;
        const Iterator it(mObjects.FindNode(pObject));
        if (bListed) {
            if (it == mObjects.end()) {
                pItem->AddRef();
                mObjects.insert(pObject, InsertTag());
            }
        }
        else if (it != mObjects.end()) {
            mObjects.erase(it);
            pItem->Release();
        }
    }
    return nOldSize != mObjects.size();
}
}

// @ 0x008d6970
namespace EA { namespace ResourceMan {
DDFRecordListData* DDFRecordListData::Construct(const DDFRecordListData* pSrc)
{
    mName.mpBegin    = 0;
    mName.mpEnd      = 0;
    mName.mpCapacity = 0;

    // eastl string16 copy, as in ExtPair::Construct
    const wchar_t* const pEnd = pSrc->mName.mpEnd;
    const wchar_t* const pBegin = pSrc->mName.mpBegin;
    reinterpret_cast<WStr_s0042_92a0*>(&mName)->AllocateSelf(static_cast<unsigned int>((pEnd - pBegin) + 1));
    wchar_t* const pDst = mName.mpBegin;
    memcpy(pDst, pBegin, static_cast<size_t>(pEnd - pBegin) * sizeof(wchar_t));
    mName.mpEnd = pDst + (pEnd - pBegin);
    *mName.mpEnd = 0;

    mnTimeHigh = pSrc->mnTimeHigh;
    mnTimeLow  = pSrc->mnTimeLow;

    // list copy: the node is value-initialized, then made an empty ring, then the source's range is inserted
    ListBase_008d65e0* const pList = reinterpret_cast<ListBase_008d65e0*>(&mRecords);
    ListBase_008d65e0* const pSrcList = reinterpret_cast<ListBase_008d65e0*>(const_cast<ListAnchor*>(&pSrc->mRecords));
    static_cast<ListNodeBase_008d65e0&>(*pList) = ListNodeBase_008d65e0();
    pList->mpNext = pList;
    pList->mpPrev = pList;
    pList->DoInsert(pList, ListIter_008d65e0(pSrcList->mpNext), ListIter_008d65e0(pSrcList), FalseType_008d65e0());

    return this;
}
}}  // namespace EA::ResourceMan

// @ 0x008d69f0
namespace EA { namespace ResourceMan {
// The byte-exact insert helper at 0x008d6830 returns the new node through a hidden out-pointer.
// Declared as a member function so `this` goes in ecx and the four args on the stack, as in retail.
struct ExtTreeInserter_008d69f0 {
    void DoInsertValueImpl(RBNode** ppOut, RBNode* pParent, const eastl::string16& key, bool bForceToLeft); // 0x008d6830
};

namespace {
inline const ptrdiff_t& MinDiff_008d69f0(const ptrdiff_t& a, const ptrdiff_t& b) { return (b < a) ? b : a; }
inline int CompareChars_008d69f0(const wchar_t* p1, const wchar_t* p2, size_t n)
{
    for (; n > 0; ++p1, ++p2, --n) {
        if (*p1 != *p2)
            return (*p1 < *p2) ? -1 : 1;
    }
    return 0;
}
inline int StringCompare_008d69f0(const wchar_t* pBegin1, const wchar_t* pEnd1,
                                  const wchar_t* pBegin2, const wchar_t* pEnd2)
{
    const ptrdiff_t n1 = pEnd1 - pBegin1;
    const ptrdiff_t n2 = pEnd2 - pBegin2;
    const ptrdiff_t nMin = MinDiff_008d69f0(n1, n2);
    const int cmp = CompareChars_008d69f0(pBegin1, pBegin2, static_cast<size_t>(nMin));
    return (cmp != 0) ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
}
inline bool StringLess_008d69f0(const eastl::string16& a, const eastl::string16& b)
{
    return StringCompare_008d69f0(a.mpBegin, a.mpEnd, b.mpBegin, b.mpEnd) < 0;
}
}  // namespace

RBTree::InsertResult RBTree::DoInsertValue(const eastl::string16* pKey, TrueType)
{
    RBNode* pCurrent = mAnchor.mpParent;
    RBNode* pLowerBound = &mAnchor;
    bool bValueLessThanNode = true;

    while (pCurrent != 0)
    {
        bValueLessThanNode = StringLess_008d69f0(*pKey, static_cast<ExtRBNode*>(pCurrent)->mValue.mKey);
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = pCurrent->mpRight;
        else
            pCurrent = pCurrent->mpLeft;
    }

    RBNode* pParent = pLowerBound;
    if (bValueLessThanNode)
    {
        if (pLowerBound != mAnchor.mpRight)
            pLowerBound = (EA::ResourceMan::RBNode *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
        else
        {
            RBNode* pResult;
            reinterpret_cast<ExtTreeInserter_008d69f0*>(this)->DoInsertValueImpl(&pResult, pLowerBound, *pKey, false);
            return InsertResult(pResult, true);
        }
    }

    if (StringLess_008d69f0(static_cast<ExtRBNode*>(pLowerBound)->mValue.mKey, *pKey))
    {
        RBNode* pResult;
        reinterpret_cast<ExtTreeInserter_008d69f0*>(this)->DoInsertValueImpl(&pResult, pParent, *pKey, false);
        return InsertResult(pResult, true);
    }
    return InsertResult(pLowerBound, false);
}
}}  // namespace EA::ResourceMan

struct il2c_vc0_s008d6b20 {
    virtual void s0();
    virtual int s1(int);
};
extern "C" unsigned char g_01436624[];
struct C_009221b0_s008d6b20 { void FUN_009221b0(unsigned int); };
struct C_00922270_s008d6b20 { void FUN_00922270(); };
// @ 0x008d6b20
namespace EA { namespace ResourceMan {
int DatabaseDirectoryFiles::GetKeyList(void* pKeyVector, KeyFilter* pFilter)
{
    int t1018, t1019;
    ((EA::Thread::Mutex*)((C_009221b0_s008d6b20*)((int)((int)this + 312))))->Lock(*(unsigned int const*)g_01436624);
    int t1010 = *(int*)((char*)(((int)((int)this + 144))) + 4);
    int t1039 = 0;
    if (t1010 != ((int)((int)this + 144))) {
        do {
            int t1015 = t1010 + 16;
            if ((int)pFilter == 0 || (t1018 = (int)pFilter, t1019 = (int)((il2c_vc0_s008d6b20*)t1018)->s1(t1015), (unsigned char)t1019 != (unsigned char)0)) {
                if ((int)pKeyVector != 0) {
                    int t1022 = *(int*)((char*)pKeyVector + 4);
                    if ((unsigned int)t1022 < (unsigned int)*(int*)((char*)pKeyVector + 8)) {
                        *(int*)((char*)pKeyVector + 4) = (int)(((int)(t1022 + 12)));
                        if (t1022 != 0) {
                            *(int*)t1022 = *(int*)t1015;
                            *(int*)((char*)t1022 + 4) = *(int*)((char*)t1015 + 4);
                            *(int*)((char*)t1022 + 8) = *(int*)((char*)t1015 + 8);
                        }
                    } else {
                        ((KeyVector*)pKeyVector)->DoInsertValue((EA::ResourceMan::Key *)t1022, *(EA::ResourceMan::Key const*)t1015);
                    }
                }
                t1039 = t1039 + 1;
            }
            t1010 = (int)((int (__cdecl*)(int))&RBTreeIncrement)(t1010);
        } while (t1010 != ((int)((int)this + 144)));
    }
    ((EA::Thread::Mutex*)((C_00922270_s008d6b20*)((int)((int)this + 312))))->Unlock();
    return t1039;
}
}}  // namespace EA::ResourceMan

// 0x008d6be0: not byte-exact; the byte-exact version is the lifted one in match/slices/s008d6be0/s008d6be0.cpp
namespace EA { namespace ResourceMan {
void RBTree::ExtTreeDoNukeSubtree(RBNode* pNode)
{
    while (pNode != 0)
    {
        ExtTreeDoNukeSubtree(pNode->mpLeft);
        RBNode* pRight = pNode->mpRight;
        FreeString16(&static_cast<ExtRBNode*>(pNode)->mValue.mKey);
        FreeTreeNode(this, pNode, 0x24);
        pNode = pRight;
    }
}
}}  // namespace EA::ResourceMan

// 0x008d6be0: C++ lifted from retail's machine code (vs2005-cpp lift2il); byte-exact.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int);
};

struct C_008d6be0 { void FUN_008d6be0(unsigned int); };

// @ 0x008d6be0
void C_008d6be0::FUN_008d6be0(unsigned int a4)
{
    C_008d6be0* self = this;
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    t1002 = (int)((int)(a4));
    t1004 = (int)(self);
    if (t1002 != (int)0) {
        do {
            t1007 = (int)(*(int*)((char*)(t1002)));
            t1008 = (int)(t1004);
            ((C_008d6be0*)(t1008))->FUN_008d6be0((unsigned int)(t1007));
            t1012 = (int)(*(int*)((char*)(t1002) + 16));
            t1013 = (int)(*(int*)((char*)(t1002) + 24));
            t1014 = (int)(*(int*)((char*)(t1002) + 4));
            t1015 = (int)(t1013 - t1012);
            t1016 = (int)(t1015 & (int)(-2));
            if (t1016 > (int)2) {
                if (t1012 != (int)0) {
                    operator delete[]((void*)t1012);
                }
            }
            t1020 = (int)(*(int*)((char*)(t1004) + 24));
            ((il2c_vc0*)(t1020))->s3((int)(t1002), (int)((int)36));
            t1002 = (int)(t1014);
        } while (t1014 != (int)0);
    }
    return;
}

// @ 0x008d6c40
namespace EA { namespace ResourceMan {
struct String16_008d6c40 : public eastl::string16 {
    String16_008d6c40(const wchar_t* pStr) {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((cWString*)this)->RangeInitialize(pStr);
    }
    ~String16_008d6c40() {
        FreeString16(this);
    }
};
struct ExtTree_008d6c40 : public RBTree {
    void insert(const ExtPair& value) {
        RBTree::DoInsertValue(&value.mKey, RBTree::TrueType());  // 0x008d69f0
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
    it.mpNode = reinterpret_cast<RBNode*>(RBTreeIncrement(reinterpret_cast< ::RBNode*>(pNode)));
    RBTreeErase(pNode, &mAnchor);
    KeyRBNode* pKeyNode = static_cast<KeyRBNode*>(pNode);
    ((List*)&pKeyNode->mValue.mValue.mRecords)->clear_0060c4a0();
    FreeString16(&pKeyNode->mValue.mValue.mName);
    FreeTreeNode(this, pNode, 0x48);
    return it;
}
}}  // namespace EA::ResourceMan

// @ 0x008d6d90
struct il2c_vc0_s008d6d90 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1_s008d6d90 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int);
};
struct il2c_m1_008d6d90 {
    __forceinline void f() {
        int t1016;
        t1016 = (int)(*(int*)((char*)this));
        if (t1016 != (int)0) {
            ((il2c_vc0_s008d6d90*)(t1016))->s2();
        }
    }
};
namespace EA { namespace ResourceMan {
void RBTree::KeyTreeDoNukeSubtree(RBNode* pNode)
{
    int t17;
    int t1008;
    int t1012;
    int t16;
    int t1014;
    int t1015;
    int t1025;
    int t1027;
    int t1028;
    int a4 = (int)pNode;
    t17 = (int)this;
    if (a4 != (int)0) {
        do {
            t1008 = (int)(t17);
            ((RBTree*)(t1008))->KeyTreeDoNukeSubtree((RBNode*)(*(int*)((char*)(a4))));
            t1012 = (int)(*(int*)((char*)(a4) + 56));
            t16 = (int)(*(int*)((char*)(a4) + 4));
            t1014 = (int)(a4 + (int)56);
            if (t1012 != t1014) {
                do {
                    t1015 = (int)(t1012);
                    t1012 = (int)(*(int*)((char*)(t1012)));
                    ((il2c_m1_008d6d90*)((int)(t1015 + (int)8)))->f();
                    operator delete[]((void*)t1015);
                } while (t1012 != t1014);
            }
            t1025 = (int)(*(int*)((char*)(a4) + 32));
            t1027 = (int)(((int)(*(int*)((char*)(a4) + 40))) - t1025);
            t1028 = (int)(t1027 & (int)(-2));
            if (t1028 > (int)2) {
                if (t1025 != (int)0) {
                    operator delete[]((void*)t1025);
                }
            }
            ((il2c_vc1_s008d6d90*)(*(int*)((char*)(t17) + 24)))->s3((int)(a4), (int)((int)72));
            a4 = (int)(t16);
        } while (a4 != (int)0);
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

    RBTreeInsert_009216a0(pNode, pPosition, &mAnchor, nSide);
    ++mnCount;
    return RBNodeIter(pNode);
}
}}  // namespace EA::ResourceMan

namespace EA { namespace ResourceMan {
struct ExtensionMapDatabase_008d6ed0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual bool AddExtensionMapping(const wchar_t* pExtension, uint32_t nValue);   // +0x4c
};
struct ExtensionMap_008d6ed0 : RBTree {
    void clear()
    {
        ExtTreeDoNukeSubtree(mAnchor.mpParent);
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpParent = 0;
        *reinterpret_cast<uint8_t*>(&mAnchor.mnColor) = 0;
        mnCount = 0;
    }
};
struct String16_008d6ed0 : String16Init {
    ~String16_008d6ed0() { FreeString16(this); }
};
struct ScopedMutexLock {
    EA::Thread::Mutex& mMutex;
    ScopedMutexLock(EA::Thread::Mutex& mutex) : mMutex(mutex) { mMutex.Lock(kTimeoutNone); }
    ~ScopedMutexLock() { mMutex.Unlock(); }
};
}}  // namespace EA::ResourceMan

// @ 0x008d6ed0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::ReadExtensionToTypeMapFile()
{
    bool bResult = false;

    if (mbInitialized)
    {
        wchar_t components[2][0x104];   // the last two components of a path: [0] the file or folder name, [1] the rest
        wcsncpy(components[1], msDirectory.mpBegin, 0x104);
        components[1][0x103] = 0;

        wchar_t path[0x104];
        do
        {
            EA::IO::ConcatenatePathComponents(path, components[1], L"DDFMap.txt");
            if (EA::IO::File::Exists(path))
            {
                EA::IO::FileStream stream(path);
                if (stream.Open(1, 6, 1, 0))
                {
                    ScopedMutexLock lock(mMutex);
                    bool bMapCleared = false;
                    stream.AddRef();
                    EA::IO::BufferedFileStream buffer(0x400, 0, &stream);
                    char line[0x100];
                    unsigned int nLen;

                    while ((nLen = EA::IO::ReadLine(&buffer, line, 0x100)) < 0xfffffffe)
                    {
                        if (nLen >= 12 && line[0] == '0' && (line[1] == 'x' || line[1] == 'X'))
                        {
                            line[10] = 0;
                            const uint32_t nTypeId = static_cast<uint32_t>(strtoul(&line[2], 0, 16));

                            wchar_t ext[0x20];
                            unsigned int i;
                            for (i = 0; i < 0x1f; ++i)
                            {
                                const char c = line[0xb + i];
                                if (c == 0 || c <= ' ')
                                    break;
                                ext[i] = c;
                            }
                            ext[i] = 0;

                            if (!bMapCleared)
                            {
                                static_cast<ExtensionMap_008d6ed0*>(&mExtensionToTypeMap)->clear();
                                bMapCleared = true;
                            }
                            reinterpret_cast<ExtensionMapDatabase_008d6ed0*>(this)->AddExtensionMapping(ext, nTypeId);
                        }
                        else if (nLen >= 5 && line[0] == 'g')
                        {
                            if (line[2] == '0' && (line[3] == 'x' || line[3] == 'X'))
                            {
                                mDefaultGroupId = static_cast<uint32_t>(strtoul(&line[4], 0, 16));
                            }
                            else
                            {
                                char* p;
                                for (p = &line[2]; p < &line[0xff]; ++p)
                                {
                                    if (*p == 0 || *p == ' ' || *p == '\t' || *p == '/' || *p == '#')
                                        break;
                                }
                                *p = 0;

                                String16_008d6ed0 name;
                                name.sprintf(L"%hs!", &line[2]);

                                RecordOpenResult result;
                                result.mStatus = 0;
                                result.mHandle = 0;
                                result.mGroupId = 0;
                                if (mpFileNameToKeyConverter != 0)
                                    mpFileNameToKeyConverter(name.mpBegin, 0, name.mpBegin, &result);
                                else
                                    gpDefaultFileNameToKeyConverter(&result, name.mpBegin, 0, 0, 0, 0);
                                mDefaultGroupId = result.mGroupId;
                            }
                        }
                    }
                    bResult = true;
                }
                break;
            }
            StripPathComponent((unsigned short *)path, 8);
        } while (EA::IO::SplitDirectory(path, components[0], 2, 4) == 2);
    }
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

struct TreeNode_008d7220 {
    TreeNode_008d7220* mpRight;   // +0x00
    TreeNode_008d7220* mpLeft;   // +0x04
    TreeNode_008d7220* mpParent;   // +0x08
    int mnColor;   // +0x0c
};
struct RecordNode_008d7220 : TreeNode_008d7220 {
    EA::ResourceMan::Key mKey;   // +0x10
};
struct RecordIterator_008d7220 {
    TreeNode_008d7220* mpNode;
    RecordIterator_008d7220() {}
    explicit RecordIterator_008d7220(TreeNode_008d7220* node) : mpNode(node) {}
    RecordIterator_008d7220(const RecordIterator_008d7220& other) : mpNode(other.mpNode) {}
};
struct InsertResult_008d7220 {
    RecordIterator_008d7220 first;
    bool second;
    InsertResult_008d7220(const RecordIterator_008d7220& position, const bool& inserted) : first(position), second(inserted) {}
};
struct UniqueTag_008d7220 {};
struct RecordTree_008d7220 {
    int mCompare;   // +0x00
    TreeNode_008d7220 mAnchor;   // +0x04
    static inline bool Less(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b) { return KeyLess(a, b); }
    RecordIterator_008d7220 DoInsertValueImpl(TreeNode_008d7220* parent, const EA::ResourceMan::Key& value, bool forceToLeft);   // 0x008d6e20
    InsertResult_008d7220 DoInsertValue(const EA::ResourceMan::Key& value, UniqueTag_008d7220);
};
// @ 0x008d7220
InsertResult_008d7220 RecordTree_008d7220::DoInsertValue(const EA::ResourceMan::Key& value, UniqueTag_008d7220)
{
    TreeNode_008d7220* current = mAnchor.mpParent;
    TreeNode_008d7220* lowerBound = &mAnchor;
    bool valueLess = true;
    while (current) {
        valueLess = Less(value, static_cast<RecordNode_008d7220*>(current)->mKey);
        lowerBound = current;
        if (valueLess)
            current = current->mpLeft;
        else
            current = current->mpRight;
    }
    TreeNode_008d7220* const parent = lowerBound;
    if (valueLess) {
        if (lowerBound != mAnchor.mpLeft)
            lowerBound = (TreeNode_008d7220 *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)lowerBound));
        else {
            const RecordIterator_008d7220 position(DoInsertValueImpl(lowerBound, value, false));
            return InsertResult_008d7220(position, true);
        }
    }
    if (Less(static_cast<RecordNode_008d7220*>(lowerBound)->mKey, value)) {
        const RecordIterator_008d7220 position(DoInsertValueImpl(parent, value, false));
        return InsertResult_008d7220(position, true);
    }
    return InsertResult_008d7220(RecordIterator_008d7220(lowerBound), false);
}

namespace EA { namespace ResourceMan {
}}  // namespace EA::ResourceMan

// @ 0x008d72f0
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::Close()
{
    ((EA::ResourceMan::DatabaseDirectoryFiles*)this)->CloseOpenRecords();
    int t1009 = (int)this + 140;
    ((RBTree*)t1009)->KeyTreeDoNukeSubtree((RBNode*)(*(int*)((char*)this + 152)));
    *(int*)((char*)t1009 + 8) = (int)(((int)(t1009 + 4)));
    *(int*)((char*)t1009 + 12) = 0;
    *(unsigned char*)((char*)t1009 + 16) = (unsigned char)(0);
    *(int*)((char*)t1009 + 20) = 0;
    *(int*)((char*)(((int)(t1009 + 4)))) = (int)(((int)(t1009 + 4)));
    int t1016 = (int)this + 108;
    *(int*)((char*)this + 24) = 0;
    ((C_008d6be0*)t1016)->FUN_008d6be0((unsigned int)(((int)(*(int*)((char*)t1016 + 12)))));
    *(int*)((char*)t1016 + 8) = (int)(((int)(t1016 + 4)));
    *(int*)((char*)t1016 + 12) = 0;
    *(unsigned char*)((char*)t1016 + 16) = (unsigned char)(0);
    *(int*)((char*)t1016 + 20) = 0;
    *(int*)((char*)(((int)(t1016 + 4)))) = (int)(((int)(t1016 + 4)));
    return true;
}
}}  // namespace EA::ResourceMan

struct il2c_bi_i_s008d7350 { int m0; __forceinline il2c_bi_i_s008d7350(int p0) { m0 = p0; } il2c_bi_i_s008d7350(const il2c_bi_i_s008d7350&); };
extern "C" unsigned char g_01436624[];
struct C_008d7200_s008d7350 { void FUN_008d7200(unsigned int, il2c_bi_i_s008d7350); };
struct C_009221b0_s008d7350 { void FUN_009221b0(unsigned int); };
struct C_00922270_s008d7350 { void FUN_00922270(); };
// @ 0x008d7350
namespace EA { namespace ResourceMan {
bool DatabaseDirectoryFiles::DeleteRecord(const Key& key)
{
    int v_l528[2];
    int v_l520[130];
    int t1006 = (int)this + 312;
    (v_l528[1]) = t1006;
    ((EA::Thread::Mutex*)((C_009221b0_s008d7350*)t1006))->Lock(*(unsigned int const*)g_01436624);
    bool t1010 = false;
    if (mbInitialized != t1010) {
        if ((unsigned char)((unsigned char)mnAccessFlags & 2) != 0) {
            int t1013 = (int)this + 140;
            ((RbTree_00a21dc0*)t1013)->Find((void **)((int)&v_l528), (void *)((int)&key));
            int t1018 = *(volatile int*)&v_l528[0];
            if (t1018 != ((int)this + 144)) {
                int t1020 = t1018 + 56;
                if (*(int*)t1020 == t1020) {
                    EA::IO::ConcatenatePathComponents((wchar_t*)&v_l520, *(const wchar_t**)((char*)this + 28), *(const wchar_t**)((char*)t1018 + 32));
                    if ((unsigned char)(int)EA::IO::File::Remove((wchar_t const *)((unsigned int)&v_l520)) != 0) {
                        ((C_008d7200_s008d7350*)t1013)->FUN_008d7200((unsigned int)&v_l528, (il2c_bi_i_s008d7350(t1018)));
                        t1010 = true;
                    }
                }
            }
        }
    }
    ((EA::Thread::Mutex*)((C_00922270_s008d7350*)(v_l528[1])))->Unlock();
    return t1010;
}
}}  // namespace EA::ResourceMan

// @ 0x008d7400
namespace EA { namespace ResourceMan {
DatabaseDirectoryFiles::DatabaseDirectoryFiles(const wchar_t* pLocation, EA::Allocator::ICoreAllocator* pAllocator)
    : DdfDatabase(),
      mbInitialized(false),
      mpAllocator(pAllocator ? pAllocator : (EA::Allocator::ICoreAllocator*)EA::Trace::GetDefaultAllocatorX()),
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
        EnsureTrailingBackslash((WStr6 *)&msDirectory);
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
        operator delete[](msDirectory.mpBegin);
    }

    mpVtbl1 = &mRecordPool;
    mpVtbl0 = &mExtensionPool;
}
}}  // namespace EA::ResourceMan

namespace EA { namespace ResourceMan {
// The value a new record starts with: no name yet, the file time, an empty record list.
struct NewRecordListData : DDFRecordListData {
    explicit NewRecordListData(uint64_t nFileTime)
    {
        mName.mpBegin    = gEmptyString16;
        mName.mpEnd      = gEmptyString16;
        mName.mpCapacity = gEmptyString16 + 1;
        mFileTime        = nFileTime;
        mRecords         = ListAnchor();
        mRecords.mpNext  = &mRecords;
        mRecords.mpPrev  = &mRecords;
    }
    NewRecordListData(const NewRecordListData& x) { Construct(&x); }
    ~NewRecordListData()
    {
        reinterpret_cast< ::List*>(&mRecords)->clear_0060c4a0();
        FreeString16(&mName);
    }
};
// eastl::pair<const Key, DDFRecordListData>
struct NewRecordPair {
    Key first;                   // +0x00
    NewRecordListData second;    // +0x10
    NewRecordPair(const Key& key, const NewRecordListData& data) : first(key), second(data) {}
};
}}  // namespace EA::ResourceMan

// @ 0x008d7610
namespace EA { namespace ResourceMan {
void DatabaseDirectoryFiles::AddFile(const Key& key, const wchar_t* pName, uint64_t nFileTime, DDFRecord* pRecord)
{
    mKnownTypesBits[(key.mType >> 5) & 0x1f] |= 1u << (key.mType & 0x1f);

    const NewRecordListData data(nFileTime);
    const NewRecordPair value(key, data);
    const InsertResult_008d7220 result = reinterpret_cast<RecordTree_008d7220*>(&mRecordDataMap)->DoInsertValue(
        reinterpret_cast<const Key&>(value), UniqueTag_008d7220());

    KeyRBNode* const pNode = reinterpret_cast<KeyRBNode*>(result.first.mpNode);
    if (pNode->mValue.mValue.mName.empty())
        AssignName(pNode->mValue.mValue.mName, pName);
    if (pRecord)
        reinterpret_cast<RecordList*>(&pNode->mValue.mValue.mRecords)->push_front(
            ListValue_008d65e0(reinterpret_cast<IListObject_008d65e0*>(pRecord)));
}
}}  // namespace EA::ResourceMan

// @ 0x008d77a0
namespace EA { namespace ResourceMan {
int DatabaseDirectoryFiles::AddFileRecord(const wchar_t* pFileName, int64_t nWriteTime, KeyVector_008d7a70* pKeys)
{
    int nResult = 0;

    EA::IO::FilePath filePath(pFileName);
    const wchar_t* pExt = ((wchar_t*)((EA::IO::FilePath_s0093_0180*)&filePath)->GetExtension());

    Key key;
    wchar_t name[260];
    ((EA::IO::FilePath_s0093_0180*)&filePath)->GetDirectory(name, 0x100);

    if (_wcsicmp(name, L"DDFMap") != 0 &&
        _wcsicmp(name, L"DDFList") != 0 &&
        OpenRecord(name, const_cast<wchar_t*>(pExt), const_cast<wchar_t*>(pFileName), reinterpret_cast<RecordOpenResult*>(&key)))
    {
        mMutex.Lock(kTimeoutNone);

        RBNode* found;
        ((::RbTree_00a21dc0*)&mRecordDataMap)->Find((void**)(&found), (void*)(&key));

        wchar_t fullPath[260];
        EA::IO::ConcatenatePathComponents(fullPath, msDirectory.mpBegin, pFileName);

        RBNode* pNode = found;
        if (pNode == &mRecordDataMap.mAnchor)
        {
            if (nWriteTime == 0)
                nWriteTime = EA::IO::File::GetTime(fullPath, EA::IO::kFileTimeTypeLastModification);
            AddFile(key, pFileName, nWriteTime, 0);
            if (mpManager != 0)
            {
                typedef void (__thiscall* NotifyFn)(Manager*, const Key*, const wchar_t*);
                NotifyFn* vtbl = *static_cast<NotifyFn**>(static_cast<void*>(mpManager));
                vtbl[0x80 / 4](mpManager, &key, pFileName);
            }
            nResult = 1;
            if (pKeys != 0)
                ((::TripleVector_004e19a0*)pKeys)->push_back((*(Triple_004e19a0 const*)&(key)));
        }
        else
        {
            if (nWriteTime == 0)
                nWriteTime = EA::IO::File::GetTime(fullPath, EA::IO::kFileTimeTypeLastModification);
            DDFRecordListData& record = static_cast<KeyRBNode*>(pNode)->mValue.mValue;
            if (record.mFileTime != static_cast<uint64_t>(nWriteTime))
            {
                record.mFileTime = nWriteTime;
                nResult = 1;
                if (pKeys != 0)
                    ((::TripleVector_004e19a0*)pKeys)->push_back((*(Triple_004e19a0 const*)&(key)));
            }
        }

        mMutex.Unlock();
    }

    return nResult;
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

int DatabaseDirectoryFiles::UpdateAllRecordData(int pKeys)
{
    int nUpdated = 0;

    if (mbInitialized && EA::IO::Directory::Exists(msDirectory.c_str()))
    {
        ReadExtensionToTypeMapFile();

        DirIterator_008d7960 iter;
        DirDeque_008d7960 entries((CoreAllocWrap_008d7960((EA::Allocator::ICoreAllocator*)EA::Trace::GetDefaultAllocatorX())));

        if (mbRecursive)
            iter.ReadRecursive(msDirectory.mpBegin, &entries, 0, 2, 1, 0, 0x100000, true);
        else
            iter.Read(msDirectory.mpBegin, &entries, 0, 2, 0x100000, true);

        for (DirDequeIter_008d7960 it = entries.begin(), itEnd = entries.end(); it != itEnd; ++it)
            nUpdated += AddFileRecord((*it).mName.c_str(), (*it).mTimes[1], (KeyVector_008d7a70*)pKeys);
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
    const wchar_t* pExt = ((wchar_t*)((EA::IO::FilePath_s0093_0180*)&filePath)->GetExtension());

    Key key;
    wchar_t directory[260];
    ((EA::IO::FilePath_s0093_0180*)&filePath)->GetDirectory(directory, 0x100);

    if (_wcsicmp(directory, L"DDFMap") != 0 &&
        _wcsicmp(directory, L"DDFList") != 0 &&
        OpenRecord(directory, const_cast<wchar_t*>(pExt), const_cast<wchar_t*>(pFileName), reinterpret_cast<RecordOpenResult*>(&key)))
    {
        mMutex.Lock(kTimeoutNone);

        RBNode* found;
        ((::RbTree_00a21dc0*)&mRecordDataMap)->Find((void**)(&found), (void*)(&key));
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
                uint64_t nTime = EA::IO::File::GetTime(fullPath, EA::IO::kFileTimeTypeLastModification);
                if ((nFlags & 2) && !bFound)
                {
                    AddFile(key, pFileName, nTime, 0);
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
                            ((::TripleVector_004e19a0*)pKeys)->push_back((*(Triple_004e19a0 const*)&(key)));
                    }
                }
            }
            ++nResult;
            if (pKeys != 0)
                ((::TripleVector_004e19a0*)pKeys)->push_back((*(Triple_004e19a0 const*)&(key)));
        }

        mMutex.Unlock();
    }

    return nResult;
}
}}  // namespace EA::ResourceMan

// @ 0x008d7cb0
namespace EA { namespace ResourceMan {

struct RecordInfo {
    uint32_t mnChunkOffset;     // +0x00
    uint32_t mnCompressedSize;  // +0x04
    uint32_t mnMemorySize;      // +0x08
    uint32_t mnFlags;           // +0x0c
};

struct GeneratedName : String16Init {
    ~GeneratedName() { reinterpret_cast<WideStr*>(this)->DeallocateSelf(); }
};

static __forceinline void CopyName(wchar_t* pDst, const wchar_t* pSrc)
{
    wchar_t c;
    do
    {
        c = *pSrc;
        *pDst = c;
        ++pSrc;
        ++pDst;
    } while (c != 0);
}

// Takes its own reference; the caller releases it when the record cannot be opened.
struct NewRecordPtr : SP::Pollen::RefObject {
    NewRecordPtr(BackgroundRecordLoad* pRecord) : SP::Pollen::RefObject(reinterpret_cast<SP::Pollen::IRefObject*>(pRecord)) {}
    DDFRecord* get() const { return static_cast<DDFRecord*>(mpObject); }
};

struct RecordRef {
    DDFRecord* mpRecord;
    RecordRef(DDFRecord* pRecord) : mpRecord(pRecord) { pRecord->AddRef(); }
};

struct RecordRefNode : ListAnchor {
    RecordRef mValue;  // +0x08
};

struct RecordRefList : ListAnchor {
    __forceinline void push_front(DDFRecord* pRecord)
    {
        ListAnchor* const pPosition = mpNext;
        RecordRefNode* const pNode = (RecordRefNode*)operator new[](sizeof(RecordRefNode), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        new (&pNode->mValue) RecordRef(pRecord);
        pNode->mpNext = pPosition;
        pNode->mpPrev = pPosition->mpPrev;
        pPosition->mpPrev->mpNext = pNode;
        pPosition->mpPrev = pNode;
    }
};

bool DatabaseDirectoryFiles::OpenRecord(const Key& key, DDFRecord** ppRecord, int nAccessFlags, int nCreateDisposition,
                                        int, RecordInfo* pInfo)
{
    if (mbInitialized)
    {
        // a caller that only asks whether the record exists is answered from the set of known types first
        if (ppRecord == 0 && (mKnownTypesBits[(key.mType >> 5) & 0x1f] & (1u << (key.mType & 0x1f))) == 0)
            return false;

        wchar_t path[260];
        wchar_t name[256];
        bool bCreated = false;
        unsigned int nListFlags = 0;
        name[0] = 0;
        path[0] = 0;
        bool bFound;
        {
            ScopedMutexLock lock(mMutex);
            RBNode* const found = mRecordDataMap.FindNode(key);
            bFound = found != &mRecordDataMap.mAnchor;
            if (ppRecord == 0 && pInfo == 0)
                return bFound;
            if (bFound)
            {
                DDFRecordListData* const pData = &static_cast<KeyRBNode*>(found)->mValue.mValue;
                nListFlags = GetRecordListAccessFlags(pData);
                CopyName(name, pData->mName.mpBegin);
            }
        }

        if (bFound && pInfo != 0)
        {
            EA::IO::ConcatenatePathComponents(path, msDirectory.mpBegin, name);
            pInfo->mnFlags = 0;
            pInfo->mnChunkOffset = 0;
            const unsigned int nSize = EA::IO::File::GetSize(path);
            pInfo->mnCompressedSize = nSize;
            pInfo->mnMemorySize = nSize;
        }

        if (ppRecord == 0)
            return bFound;

        if (nAccessFlags != 0 && (mnAccessFlags & nAccessFlags) == nAccessFlags)
        {
            if (name[0] == 0)
            {
                GeneratedName generated;
                if (mpManager != 0)
                    mpManager->GetNameFromKey(key, generated);
                else
                    gNameFromKey(key, generated, 0, reinterpret_cast<const Database*>(this), 0);
                CopyName(name, generated.mpBegin);
            }
            if (path[0] == 0)
                EA::IO::ConcatenatePathComponents(path, msDirectory.mpBegin, name);

            if (!bFound && EA::IO::File::Exists(path))
            {
                if (mpManager != 0)
                    mpManager->SetKeyName(key, name);
                bCreated = true;
                bFound = true;
            }

            if (nCreateDisposition == 6)
                nCreateDisposition = (nAccessFlags & 2) != 0 ? 4 : 3;

            if (bFound)
            {
                if (nCreateDisposition == 1)
                    return false;
            }
            else
            {
                if (nCreateDisposition == 3 || nCreateDisposition == 5)
                    return false;
                if (nCreateDisposition == 1 || nCreateDisposition == 2 || nCreateDisposition == 4)
                {
                    if (!::File::Create(path, nCreateDisposition == 2))
                        return false;
                    if (mpManager != 0)
                        mpManager->SetKeyName(key, name);
                    bCreated = true;
                }
            }

            if (nListFlags == 0 || ((nListFlags | nAccessFlags) & 2) == 0)
            {
                NewRecordPtr record(::new (EA::Allocator::ZoneObject::operator new(sizeof(BackgroundRecordLoad), mpAllocator,
                                                                                   "Resource/DDFRecord"))
                                        BackgroundRecordLoad(this, &key));
                DDFRecord* const pRecord = record.get();
                EA::IO::FileStream& stream = pRecord->mStream;
                stream.SetPath(path);
                bFound = false;
                if (stream.Open(nAccessFlags, 3, 1, 0))
                {
                    if (nCreateDisposition == 2 || nCreateDisposition == 5)
                        stream.SetSize(0);
                    _InterlockedExchange(&pRecord->mnOpenFlag, 1);
                    if (bCreated)
                    {
                        const int64_t nTime = EA::IO::File::GetTime(path, EA::IO::kFileTimeTypeLastModification);
                        SP::MutexLock lock(&mMutex);
                        AddFile(key, name, nTime, pRecord);
                        bFound = true;
                    }
                    else
                    {
                        SP::MutexLock lock(&mMutex);
                        RBNode* const found = mRecordDataMap.FindNode(key);
                        if (found != &mRecordDataMap.mAnchor)
                        {
                            static_cast<RecordRefList*>(&static_cast<KeyRBNode*>(found)->mValue.mValue.mRecords)->push_front(pRecord);
                            bFound = true;
                        }
                    }
                    if (bFound)
                    {
                        *ppRecord = pRecord;
                        return true;
                    }
                }
                pRecord->Release();
            }
        }
    }
    return false;
}
}}  // namespace EA::ResourceMan
