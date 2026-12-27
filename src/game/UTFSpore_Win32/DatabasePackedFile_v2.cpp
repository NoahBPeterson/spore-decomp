// src/game/UTFSpore_Win32/DatabasePackedFile_v2.cpp -- migrated from slice(s) s006bde30, s006bd150, s006bc1b0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DatabasePackedFile_v2.obj.  Types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/CompressionRefpack.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Thread/Mutex.h"
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include <string.h>
struct T008da3a0 {  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp
    void* FUN_008da3a0(void*, int);  // 0x008da3a0
};
namespace EA {
namespace Allocator {
struct BigFile {  // defined in UTFSpore_Win32/_at_00928b00_b.cpp
    char FUN_00929290();  // 0x00929290
}; } }
struct RbTree_00a21dc0 {  // defined in SPAudio/AudioSystem.cpp
    void* Find(void**, void*);  // 0x00a21dc0
};
struct FileStreamV2_s0092_8f70 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int GetLastError();  // 0x00928f70
};
namespace eastl_shim { struct RbNode; }
namespace eastl_shim {
struct ChangeSet {  // defined in UTFSpore_Win32/Manager.cpp
    void DoFreeNodes(eastl_shim::RbNode*);  // 0x008de4f0
}; }
struct HoleTable {  // defined in UTFSpore_Win32/DatabasePackedFileIndex_v2.cpp
    void FUN_006bff10(HoleTable*);  // 0x006bff10
    unsigned __int64 Allocate(unsigned __int64);  // 0x006bfc50
    bool AllocateAt(unsigned __int64, unsigned __int64);  // 0x006bff90
    void Free(unsigned __int64, unsigned __int64);  // 0x006bfda0
};
struct PFHoleTable {  // defined in UTFSpore_Win32/DatabasePackedFileIndex_v2.cpp
    PFHoleTable* FUN_006bf5a0();  // 0x006bf5a0
    void FUN_006bef70(unsigned int, unsigned int);  // 0x006bef70
};

using EA::Allocator::ICoreAllocator;
using EA::ResourceMan::Key;

unsigned int kMutexTimeout = 0xffffffff;              // 0x0140a088
extern char kVtblDbpfPrimary[];                 // 0x0140a138
extern char kVtblDbpfSecondary[];               // 0x0140a124
extern char kVtblDbpfBasePrimary[];             // 0x01408500
extern char kVtblDbpfBaseSecondary[];           // 0x014084f0
extern char kVtblDbpfRefCount[];                // 0x013f1ab0
extern char kVtblDbpfDtorSecondary[];           // 0x013eb938
extern char kVtblDbpfDtorPrimary[];             // 0x013effb8
extern wchar_t gEmptyString16[];                // 0x01667bac  eastl::gEmptyString16
extern "C" wchar_t g_1667bae[];             // 0x01667bae
static const float kRatio095 = 0.95f;                   // 0x0140a098  (0.95f, kCompressRatio)
static const float kRatio015 = 0.15f;                   // 0x0140a094  (0.15f, kHoleRatio)

extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

void operator delete[](void* p) throw();        // 0x00f47380
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } } // 0x00925cb0

typedef unsigned int uint32;
typedef unsigned short uint16;
typedef unsigned char uint8;
typedef unsigned long long uint64;

inline void* operator new(unsigned int, void* p) { return p; }

namespace EA {
namespace Thread {

struct AutoLock {
    Mutex* mpMutex;
    AutoLock(Mutex& m, const unsigned int& timeout) : mpMutex(&m) { m.Lock(timeout); }
    ~AutoLock() { mpMutex->Unlock(); }
};

}  // namespace Thread
}  // namespace EA

namespace mig_00928b00 {
struct BigFile {  // defined in UTFSpore_Win32/_at_00920000.cpp
    int FUN_00929220(const wchar_t* name);  // 0x00929220
    void FUN_00928f80(const wchar_t* name);
    void FUN_00929450();
}; }
struct O_006bef60 { void FUN_006bef60(); };  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp

// Retail DBPF v2 embeds a 0x434-byte 64-bit FileStream (different from 0x22c-byte EA::IO::FileStream).
struct FileStreamV2 {
    void SetPath(const wchar_t* path) { ((mig_00928b00::BigFile*)this)->FUN_00928f80(path); }
    uint64 GetSize();                                               // 0x00928fc0
    bool Flush();                                                   // 0x009290c0
    int Read(void* dst, uint32 n);                                  // 0x00929100
    void Construct(const void* params);                             // 0x00929220
    void AddRef();                                                  // 0x00928e10
    ~FileStreamV2() { ((mig_00928b00::BigFile*)this)->FUN_00929450(); }
    bool Open(uint32 access, int disposition, int sharing, int hints); // 0x00929470
    bool SetSize(int lo, int hi);                                   // 0x009297a0
    bool SetPosition(int lo, int hi, int origin);                   // 0x00929900
    typedef bool (FileStreamV2::*SeekFunction)(uint64 position, int origin);
    __forceinline bool Seek(uint64 position, int origin) { return (this->*(SeekFunction)&FileStreamV2::SetPosition)(position, origin); }   // the same function
    bool Write(const void* src, uint32 n);                          // 0x00929a70

    char mData[0x434];
};

// Retail DBPF v2 embeds 0x28-byte 64-bit hole tables (different from 0x20-byte EA::ResourceMan::PFHoleTable).
struct PFHoleTableV2 {
    int mField0;
    char mStorage[0x24];

    ~PFHoleTableV2() { ((O_006bef60*)this)->FUN_006bef60(); }
    void Init();                                                    // 0x006bf5a0
};

struct PFHeader {
    uint32 magic;         // 0x00
    uint32 major;         // 0x04
    uint32 minor;         // 0x08
    uint32 userMajor;     // 0x0c
    uint32 userMinor;     // 0x10
    uint32 flags;         // 0x14
    uint32 created;       // 0x18
    uint32 modified;      // 0x1c
    uint32 indexCount;    // 0x20
    uint32 indexMajor;    // 0x24
    uint32 indexSize;     // 0x28
    uint32 indexOffset;   // 0x2c
    uint32 holeCount;     // 0x30
    uint32 holeOffset;    // 0x34
    union {
        struct {
            uint32 holeSize;    // 0x38
            uint32 indexMinor;  // 0x3c
        };
        uint64 indexOffset64;   // 0x38
    };
    uint64 indexOffset2;  // 0x40
    uint32 reserved[12];  // 0x48..0x78
};

// Retail DBPF v2 index entry has a 64-bit file position (0x14 bytes vs 0x10-byte v1 PFRecordInfo).
struct PFRecordInfoV2 {
    uint32 posLo;         // 0x00
    uint32 posHi;         // 0x04
    uint32 size;          // 0x08
    uint32 usize;         // 0x0c
    uint16 flags;         // 0x10
    uint8  compressed;    // 0x12
};

struct PFRecordInfoOut {
    uint32 mFormat;       // 0x00
    uint32 mOffset;       // 0x04
    uint32 mSize;         // 0x08
    uint32 mCompression;  // 0x0c
};

struct PFRecordV2 : public EA::ResourceMan::Record {
    virtual void Detach();                                          // +0x28 (slot 10)

    int mnMagic;                    // +0x08
    uint32 mReserved0c[5];          // +0x0c..+0x1f
    EA::IO::IStream mStream;        // +0x20

    bool DoRead(uint32 posLo, uint32 posHi, uint32 n);              // 0x006c05a0
};

struct RecNode {
    RecNode* mRight;      // 0x00
    RecNode* mLeft;       // 0x04
    RecNode* mParent;     // 0x08
    int      mnColor;     // 0x0c
    Key      mKey;        // 0x10
    PFRecordV2* mpValue;  // 0x1c
};

// Retail's C++ names for the EASTL red-black-tree helpers defined in red_black_tree.cpp.
struct RBNode { RBNode* mpRight; RBNode* mpLeft; RBNode* mpParent; };
RBNode* RBTreeIncrement(RBNode* node);                               // 0x00921580
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base* node, rbtree_node_base* anchor); } // 0x00921880

struct PFPair {           // value of the open record map
    Key key;              // 0x00
    PFRecordV2* value;    // 0x0c
    PFPair(const Key& k, PFRecordV2* record) : key(k), value(record) {}
};
struct RbIter {
    RecNode* p;
    RbIter() {}
    RbIter(RecNode* node) : p(node) {}
    RbIter(const RbIter& o) : p(o.p) {}
    bool operator==(const RbIter& o) const { return p == o.p; }
    bool operator!=(const RbIter& o) const { return p != o.p; }
};
struct RecMapTag {};

struct RecMap {
    uint32          mCompare;   // 0x00
    RecNode*        mRight;     // 0x04 (anchor.right)
    RecNode*        mLeft;      // 0x08 (anchor.left / head)
    RecNode*        mParent;    // 0x0c (anchor.parent = tree root)
    uint32          mColor;     // 0x10
    uint32          mnSize;     // 0x14
    ICoreAllocator* mpAlloc;    // 0x18
    uint32          mnFlags;    // 0x1c

    RecNode* Anchor()
    {
        union {
            RecNode** field;
            RecNode* node;
        } u;
        u.field = &mRight;
        return u.node;
    }
    RbIter end() { return RbIter(Anchor()); }
    __forceinline RbIter find(const Key& key)
    {
        RecNode* found;
        return RbIter(*(RecNode**)((RbTree_00a21dc0*)this)->Find((void**)&found, (void*)&key));
    }
    RbIter insert(const PFPair& value, RecMapTag);                   // 0x008d9f20
    __forceinline void erase(const RbIter& position)
    {
        --mnSize;
        RBTreeIncrement((RBNode*)position.p);
        eastl::RBTreeErase((eastl::rbtree_node_base*)position.p, (eastl::rbtree_node_base*)&mRight);
        mpAlloc->Free(position.p, sizeof(RecNode));
    }
    ~RecMap() { ((eastl_shim::ChangeSet*)this)->DoFreeNodes((eastl_shim::RbNode*)mParent); }
};

struct WString16 {
    wchar_t* mpBegin;     // 0x00
    wchar_t* mpEnd;       // 0x04
    wchar_t* mpCapacity;  // 0x08
    void*    mpAllocator; // 0x0c

    ~WString16() {
        int nChars = mpCapacity - mpBegin;
        if (nChars > 1 && mpBegin != 0)
            operator delete[](mpBegin);
    }
    void assign(const wchar_t* first, const wchar_t* last) { ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(first, last); }
};

// Retail DBPF v2 index interface (64-bit position/extent arguments).
struct PFIndexV2 {
    virtual ~PFIndexV2();                                           // +0x00 (slot 0)
    virtual bool IsModifiable() const;                              // +0x04 (slot 1)
    virtual bool IsEmpty() const;                                   // +0x08 (slot 2)
    virtual uint32 GetSize() const;                                 // +0x0c (slot 3)
    virtual bool Clear();                                           // +0x10 (slot 4)
    virtual uint64 GetAllocatedBytes() const;                       // +0x14 (slot 5)
    virtual uint64 GetFarthestFileExtent() const;                   // +0x18 (slot 6)
    virtual void* GetKeyList(uint32 a, uint32 b);                   // +0x1c (slot 7)
    virtual void Slot08();                                          // +0x20 (slot 8)
    virtual bool PopulateHoleTable(PFHoleTableV2* table, int a, int b, uint32 lo, uint32 hi); // +0x24 (slot 9)
    virtual PFRecordInfoV2* FindRecord(const Key* key);             // +0x28 (slot 10)
    virtual void AddRecord(const Key* key, const PFRecordInfoV2* entry); // +0x2c (slot 11)
    virtual bool DeleteRecord(const Key* key, PFRecordInfoV2* out); // +0x30 (slot 12)
    virtual bool ReadFromMemory(void* data, uint32 size, uint32 count, int flag); // +0x34 (slot 13)
    virtual bool WriteToMemory(void** pData, uint32* pSize, uint32 count, int flag); // +0x38 (slot 14)
    virtual void SetIsSaved();                                      // +0x3c (slot 15)
    virtual void Validate(int a, int b, uint32 lo, uint32 hi);      // +0x40 (slot 16)
};

struct DatabasePackedFile;

struct cPackedFileManager {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual bool AttachDatabase(int attach, DatabasePackedFile* db, int flag); // +0x50 (slot 20)
};

struct AllocTag {
    AllocTag() {}
};

struct IndexReadBuffer {
    void* mpBegin;        // 0x00
    void* mpEnd;          // 0x04
    void* mpCapacity;     // 0x08
    uint32 mAllocator[2]; // 0x0c

    __declspec(noalias) IndexReadBuffer(uint32 size, const AllocTag& tag); // 0x00686430
    ~IndexReadBuffer() {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};

struct DbpfBase0 {
    virtual ~DbpfBase0() {}
};

struct DbpfBase1 {
    virtual void Sec0() {}
    virtual void Sec1() {}
    virtual void Sec2() {}
    virtual void Sec3() {}
};

struct DbpfBase : public DbpfBase0, public DbpfBase1 {
    virtual ~DbpfBase() {}
};

#pragma pack(push, 4)
struct DatabasePackedFile : public DbpfBase {
    virtual ~DatabasePackedFile();                                  // +0x00 (slot 0)
    virtual void Slot01();                                          // +0x04 (slot 1)
    virtual void Slot02();                                          // +0x08 (slot 2)
    virtual void Slot03();                                          // +0x0c (slot 3)
    virtual void Slot04();                                          // +0x10 (slot 4)
    virtual void Slot05();                                          // +0x14 (slot 5)
    virtual void Slot06();                                          // +0x18 (slot 6)
    virtual char CloseDb();                                         // +0x1c (slot 7)
    virtual void Slot08();                                          // +0x20 (slot 8)
    virtual bool FlushDb();                                         // +0x24 (slot 9)
    virtual void Slot10();                                          // +0x28 (slot 10)
    virtual void Slot11();                                          // +0x2c (slot 11)
    virtual void Slot12();                                          // +0x30 (slot 12)
    virtual void Slot13();                                          // +0x34 (slot 13)
    virtual void Slot14();                                          // +0x38 (slot 14)
    virtual void CloseRecordV(PFRecordV2* rec);                     // +0x3c (slot 15)
    virtual void DeleteRecordByKey(const Key* key);                 // +0x40 (slot 16)
    virtual char SetManagerV(int attach, cPackedFileManager* mgr, char force); // +0x44 (slot 17)
    virtual void Slot18();                                          // +0x48 (slot 18)
    virtual PFRecordV2* CreateReadRecord(uint32 access, PFRecordInfoV2* info, const Key* key); // +0x4c (slot 19)
    virtual PFRecordV2* CreateSharedRecord(uint32 access, PFRecordV2* existing, const Key* key); // +0x50 (slot 20)
    virtual PFRecordV2* CreateMemoryRecord(uint32 access, void* buf, uint32 size, const Key* key); // +0x54 (slot 21)
    virtual PFRecordV2* CreateWriteRecord(uint32 access, uint32 a, uint32 b, uint32 c, const Key* key); // +0x58 (slot 22)
    virtual bool ReadHeaderV();                                     // +0x5c (slot 23)
    virtual void Slot24();                                          // +0x60 (slot 24)
    virtual bool WriteEmptyHeaderV();                               // +0x64 (slot 25)
    virtual bool WriteHeaderV();                                    // +0x68 (slot 26)
    virtual bool ValidateHeaderV(const PFHeader* hdr);              // +0x6c (slot 27)
    virtual void Slot28();                                          // +0x70 (slot 28)
    virtual bool WriteIndexV();                                     // +0x74 (slot 29)
    virtual bool ValidateIndexV();                                  // +0x78 (slot 30)
    virtual PFIndexV2* CreateIndexV(int version);                   // +0x7c (slot 31)
    virtual void DestroyIndexV(PFIndexV2* index);                   // +0x80 (slot 32)
    virtual void MakeIndexModifiableV();                            // +0x84 (slot 33)
    virtual void RebuildHoleTableV();                               // +0x88 (slot 34)

    long    mnRefCount;               // 0x008
    bool    mbInitialized;            // 0x00c
    ICoreAllocator* mpAllocator;      // 0x010
    uint32  mnAccessFlags;            // 0x014
    uint32  mnAutoOpenAccessFlags;    // 0x018
    bool    mbEnableReadOnCorruptFiles;  // 0x01c
    bool    mbEnableWriteOnCorruptFiles; // 0x01d
    WString16 mFilePath;              // 0x020
    FileStreamV2 mFile;               // 0x030
    uint32  mnFileStartingOffset;     // 0x464
    void*   mpCurrentStream;          // 0x468
    void*   mpDataBuffer;             // 0x46c
    uint32  mnBufferSize;             // 0x470
    uint32  mnBufferOffset;           // 0x474
    EA::Thread::Mutex mIndexMutex;    // 0x478
    EA::Thread::Mutex mReadWriteMutex; // 0x4a8
    PFIndexV2* mpIndex;               // 0x4d8
    bool    mbIndexDirty;             // 0x4dc
    uint32  mnUserMajor;              // 0x4e0
    uint32  mnUserMinor;              // 0x4e4
    bool    mbCompressionEnabled;     // 0x4e8
    float   mfCompressRatio;          // 0x4ec
    RecMap  mOpenRecords;             // 0x4f0
    uint32  mHeaderInfo[12];          // 0x510
    bool    mbHeaderDirty;            // 0x540
    uint32  mnHoleFlags;              // 0x544
    float   mfHoleRatio;              // 0x548
    uint32  mReserved54c;             // 0x54c
    PFHoleTableV2 mHoleTable0;        // 0x550
    PFHoleTableV2 mHoleTable1;        // 0x578
    bool    mbHoleTableDirty;         // 0x5a0
    bool    mbFlag5a1;                // 0x5a1
    cPackedFileManager* mpManager;    // 0x5a4

    void SetPrimaryVtbl(void* vtbl)
    {
        union {
            DatabasePackedFile* self;
            void** slot;
        } u;
        u.self = this;
        *u.slot = vtbl;
    }

    uint64  IndexOffset() const { return *(const uint64*)&mHeaderInfo[8]; }   // 0x530, by value: the scratch registers of ReadIndex need it
    uint32  IndexSize() const { return mHeaderInfo[11]; }  // 0x53c
    uint32& IndexImageSize()  { return mHeaderInfo[10]; }  // 0x538
    uint32& IndexBufferSize() { return mHeaderInfo[11]; }  // 0x53c

    void* AsInterface(uint32 id);                                   // 0x006bbe20
    bool AutoOpen() { return ((EA::ResourceMan::DatabasePackedFile*)this)->TryAutoOpen(); }
    void MakeIndexModifiable();                                     // 0x006bc1b0
    bool AllocateSpace(uint64* position, uint64 size);            // 0x006bc2d0
    bool FreeSpace(uint64 position, uint64 size, char immediate); // 0x006bc310
    bool GetAllocatedBytes(uint64* out);                            // 0x006bc370
    bool SetHoleOptions(uint32 flags, float ratio);                 // 0x006bc3a0
    int  ShouldCompress(uint32 a, uint32 n);                        // 0x006bc3e0
    char AttachToManager(char attach, cPackedFileManager* mgr, char force); // 0x006bc420
    bool Open(uint32 desiredAccess, int createDisposition, bool bAutoOpen); // 0x006bc4d0
    bool Save();                                                    // 0x006bc5f0
    void* GetKeyList(uint32 a, uint32 b);                           // 0x006bc6f0
    bool ReadHeader();                                              // 0x006bc7a0
    bool ValidateHeader(const PFHeader* h);                         // 0x006bc870
    bool WriteEmptyHeader();                                        // 0x006bc8e0
    bool WriteHeader();                                             // 0x006bc970
    void ValidateIndex();                                           // 0x006bca70
    bool ReadFileSpan(uint32 a, uint32 b, uint32 c, uint32 d);      // 0x006bca90 (c2force)
    bool WriteFileSpan(const void* src, uint32 posLo, uint32 posHi, uint32 size); // 0x006bcb50
    bool DecompressData(uint32 a, const void* src, uint32 srcSize, uint32 dstSize, void* dst); // 0x006bcc10
    bool DecompressRecord(uint32 a, uint32 posLo, uint32 posHi, uint32 srcSize, uint32 dstSize, void* dst); // 0x006bccb0
    bool WriteRecordRaw(const Key& key, const void* data, uint32 size, uint32 sizeDecompressed, uint16 compressionType); // 0x006be350
    bool CloseAllRecords();                                         // 0x006bcd30
    bool RemoveRecord(const Key* key);                              // 0x006bcd70
    bool WriteIndex();                                              // 0x006bcea0
    void RebuildHoleTable();                                        // 0x006bd070

    void Dispose()
    {
        if (mbInitialized) {
            if (mnAccessFlags != 0)
                CloseDb();
            DestroyIndexV(mpIndex);
            mpIndex = 0;
            mbInitialized = false;
        }
    }

    bool CompressData(void* src, uint32 n, void** ppMem, uint32* pSize, uint16* pFlags); // 0x006bd150
    char Close(char flush);                                         // 0x006bd430
    int  CountOpenRecords(Key* key);                                // 0x006bd4d0
    bool CompressIfSmaller(void* src, int size, void** ppMem, uint32* pSize, uint16* pFlags); // 0x006bd580
    bool SetLocation(const wchar_t* path);                          // 0x006bd650
    bool CloseRecord(PFRecordV2* rec);                              // 0x006bd690
    void* Construct(const wchar_t* path, ICoreAllocator* alloc);    // 0x006bdc50

    bool OpenRecord(Key* key, PFRecordV2** ppRecord, uint32 desiredAccess, int createDisposition,
                    uint32 flag, PFRecordInfoOut* pInfo);             // 0x006bde30
    bool ReadIndex();                                               // 0x006be1d0
};
#pragma pack(pop)

// the record-close call is made through a distinct declaration so it stays an out-of-line direct call

// @ 0x006bbe20
void* DatabasePackedFile::AsInterface(uint32 id)
{
    if (id == 0x6492c5f)
        return (char*)this - 4;
    if (id != 0xee3f516e)
        return 0;
    DatabasePackedFile* pSelf = (DatabasePackedFile*)((char*)this - 4);
    return pSelf != 0 ? this : 0;
}

struct IndexLock_006bc1b0 {
    EA::Thread::Mutex* mpMutex;
    IndexLock_006bc1b0(EA::Thread::Mutex& mutex, const unsigned int& timeout) : mpMutex(&mutex) { mpMutex->Lock(timeout); }
    ~IndexLock_006bc1b0() { mpMutex->Unlock(); }
};

// @ 0x006bc1b0
void DatabasePackedFile::MakeIndexModifiable()
{
    IndexLock_006bc1b0 lock(mIndexMutex, kMutexTimeout);
    if (!(mpIndex && mpIndex->IsModifiable())) {
        PFIndexV2* pNew = CreateIndexV(3);
        if (mpIndex != 0) {
            uint32 count = mpIndex->GetSize();
            if (count != 0) {
                void* pData = 0;
                uint32 nSize = 0;
                if (mpIndex->WriteToMemory(&pData, &nSize, count, 0)) {
                    pNew->ReadFromMemory(pData, nSize, count, 0);
                    mpAllocator->Free(pData, 0);
                }
            }
            DestroyIndexV(mpIndex);
        }
        mpIndex = pNew;
        RebuildHoleTableV();
    }
}

// @ 0x006bc2d0
bool DatabasePackedFile::AllocateSpace(uint64* position, uint64 size)
{
    bool result = false;
    if (mnAccessFlags != 0 && (mnAccessFlags & 2) != 0) {
        *position = ((HoleTable&)mHoleTable0).Allocate(size);
        result = true;
    }
    return result;
}

// @ 0x006bc310
bool DatabasePackedFile::FreeSpace(uint64 position, uint64 size, char immediate)
{
    if (position != 0 && size != 0) {
        bool usePrimary = (mnHoleFlags & 0x10) == 0 || immediate != 0;
        if (usePrimary)
            ((HoleTable*)&mHoleTable0)->Free(position, size);
        else
            ((HoleTable*)&mHoleTable1)->Free(position, size);
        mbHoleTableDirty = true;
    }
    return true;
}

// @ 0x006bc370
bool DatabasePackedFile::GetAllocatedBytes(uint64* out)
{
    if (mpIndex != 0) {
        *out = mpIndex->GetAllocatedBytes();
        return true;
    }
    return false;
}

// @ 0x006bc3a0
bool DatabasePackedFile::SetHoleOptions(uint32 flags, float ratio)
{
    mnHoleFlags = flags;
    if (ratio >= 0.0f)
        mfHoleRatio = ratio;
    return true;
}

// @ 0x006bc3e0
int DatabasePackedFile::ShouldCompress(uint32 a, uint32 n)
{
    if (mbCompressionEnabled != 0 && (n - 0x32) <= 0xf423ce)
        return 1;
    return 0;
}

// @ 0x006bc420
char DatabasePackedFile::AttachToManager(char attach, cPackedFileManager* mgr, char force)
{
    char result = 0;
    if (attach != 0) {
        cPackedFileManager* cur = mpManager;
        if (cur != 0 && mgr != cur) {
            SetManagerV(0, cur, force);
        }
        if (mgr != 0) {
            if (force != 0) {
                mpManager = mgr;
                result = 1;
            } else {
                result = mgr->AttachDatabase(1, this, 0);
            }
        }
    } else {
        if (mgr != 0 && mgr != mpManager)
            return false;
        if (force != 0) {
            mpManager = 0;
            result = 1;
        } else {
            cPackedFileManager* cur = mpManager;
            result = cur->AttachDatabase(0, this, 0);
        }
    }
    return result;
}

// @ 0x006bc4d0
bool DatabasePackedFile::Open(uint32 desiredAccess, int createDisposition, bool bAutoOpen)
{
    bool ok = false;
    if (bAutoOpen) {
        mnAutoOpenAccessFlags = desiredAccess;
        return true;
    }
    if (mbInitialized && mnAccessFlags == 0) {
        uint32 writeFlag = desiredAccess & 2;
        mnAccessFlags = (writeFlag == 0) ? 1 : 3;
        if (writeFlag) {
            if (createDisposition == 6)
                createDisposition = 4;
        } else {
            if (createDisposition == 6)
                createDisposition = 3;
        }

        mFile.SetPath(mFilePath.mpBegin);
        if (mFile.Open(mnAccessFlags, createDisposition, 1, 2)) {
            bool bProceed = true;
            if (mFile.GetSize() == 0) {
                if ((mnAccessFlags & 2) != 0) {
                    ok = WriteEmptyHeaderV();
                    bProceed = ok;
                } else {
                    ok = false;
                    bProceed = false;
                }
            }
            if (bProceed) {
                ok = ReadHeaderV();
                if (!ok) {
                    mpIndex->Clear();
                    if (mbEnableWriteOnCorruptFiles != 0 && (mnAccessFlags & 2) != 0) {
                        ok = WriteEmptyHeaderV();
                        if (ok) {
                            RebuildHoleTableV();
                            mbIndexDirty = true;
                        }
                    }
                }
            }
            if (!ok)
                ((EA::Allocator::BigFile*)&mFile)->FUN_00929290();
        }
    }
    if (!ok)
        mnAccessFlags = 0;
    return ok;
}

// @ 0x006bc5f0
bool DatabasePackedFile::Save()
{
    bool result = true;
    EA::Thread::AutoLock lock1(mIndexMutex, kMutexTimeout);
    EA::Thread::AutoLock lock2(mReadWriteMutex, kMutexTimeout);
    if ((mnAccessFlags != 0 && (mnAccessFlags & 2) != 0) &&
        (mbIndexDirty || mbHoleTableDirty || mbHeaderDirty)) {
        result = WriteIndexV();
        if (result) {
            result = WriteHeaderV();
            if (result) {
                result = mFile.Flush();
                if (result) {
                    ((HoleTable*)&mHoleTable0)->FUN_006bff10((HoleTable*)&mHoleTable1);
                    mpIndex->SetIsSaved();
                }
            }
        }
    }
    return result;
}

// @ 0x006bc6f0
void* DatabasePackedFile::GetKeyList(uint32 a, uint32 b)
{
    void* result = 0;
    {
        EA::Thread::AutoLock lock(mIndexMutex, kMutexTimeout);
        bool ok = mnAccessFlags != 0 || AutoOpen();
        if (ok)
            return mpIndex->GetKeyList(a, b);
    }
    return result;
}

// @ 0x006bc7a0
bool DatabasePackedFile::ReadHeader()
{
    bool result = false;
    if (mFile.SetPosition(0, 0, 0)) {
        PFHeader hdr;
        memset(&hdr, 0, sizeof(hdr));
        if (mFile.Read(&hdr, sizeof(hdr)) != 0) {
            mHeaderInfo[0]  = hdr.userMajor;
            mHeaderInfo[1]  = hdr.userMinor;
            mHeaderInfo[2]  = hdr.created;
            mHeaderInfo[3]  = 0;
            mHeaderInfo[4]  = hdr.modified;
            mHeaderInfo[5]  = 0;
            mHeaderInfo[6]  = hdr.indexCount;
            mHeaderInfo[8]  = hdr.holeSize;
            mHeaderInfo[9]  = hdr.indexMinor;
            mHeaderInfo[10] = hdr.indexMajor;
            mHeaderInfo[11] = hdr.indexSize;
            result = ValidateHeaderV(&hdr) != 0;
        }
    }
    return result;
}

// @ 0x006bc870
bool DatabasePackedFile::ValidateHeader(const PFHeader* h)
{
    bool valid = false;
    uint64 fileSize = mFile.GetSize();
    if (h->magic == 0x46424244 && h->major <= 2 &&
        h->indexMajor < 0x7ffffff) {
        uint64 indexOffset = h->indexOffset64;
        uint64 end = h->indexSize + indexOffset;
        if (indexOffset < fileSize && end <= fileSize &&
            h->holeOffset != 0)
            valid = true;
    }
    return valid;
}

// @ 0x006bc8e0
bool DatabasePackedFile::WriteEmptyHeader()
{
    memset(&mHeaderInfo[0], 0, sizeof(mHeaderInfo));
    mHeaderInfo[0] = mnUserMajor;
    mHeaderInfo[1] = mnUserMinor;
    mHeaderInfo[2] = 0;
    mHeaderInfo[3] = 0;
    mHeaderInfo[4] = 0;
    mHeaderInfo[5] = 0;
    mHeaderInfo[6] = 0;
    mHeaderInfo[10] = 0;
    mHeaderInfo[8] = 0;
    mHeaderInfo[9] = 0;
    mHeaderInfo[11] = 0;
    mbHeaderDirty = true;
    bool bResult = WriteHeaderV();
    if (bResult) {
        bResult = mFile.SetSize(0x78, 0);
    }
    return bResult;
}

// @ 0x006bc970
bool DatabasePackedFile::WriteHeader()
{
    bool result = false;
    if ((mnAccessFlags & 2) != 0 && ((FileStreamV2_s0092_8f70*)&mFile)->GetLastError() != -2) {
        if (mbHeaderDirty) {
            if (mFile.SetPosition(0, 0, 0)) {
                PFHeader h;
                memset(&h, 0, sizeof(h));
    h.magic = 0x46424244;
    h.major = 2;
    h.minor = 0;
    h.userMajor = mnUserMajor;
    h.userMinor = mnUserMinor;
    h.flags = 0;
    h.created = 0;
    h.modified = 0;
    h.indexCount = mHeaderInfo[6];
    h.indexMajor = mHeaderInfo[10];
    h.holeSize = mHeaderInfo[8];
    h.indexMinor = mHeaderInfo[9];
    h.holeOffset = 3;
    h.indexSize = mHeaderInfo[11];
                if (mFile.Write(&h, sizeof(h))) {
                    mbHeaderDirty = false;
                    result = true;
                }
            }
        } else
            result = true;
    }
    return result;
}

// @ 0x006bca70
void DatabasePackedFile::ValidateIndex()
{
    uint64 pos = mFile.GetSize();
    uint32 lo = pos;
    uint32 hi = pos >> 32;
    mpIndex->Validate(0, 0, lo, hi);
}

extern "C" unsigned char g_0140a088[];
struct C_00929100_s006bca90 { int FUN_00929100(unsigned int, unsigned int); };
struct C_00929900_s006bca90 { int FUN_00929900(unsigned int, unsigned int, unsigned int); };
struct G0_006bca90 {
    int v_l16;
    __forceinline G0_006bca90(int t1005) {
        v_l16 = (int)(t1005);
        ((EA::Thread::Mutex*)(t1005))->Lock(*(unsigned int const*)g_0140a088);
    }
    __forceinline ~G0_006bca90() {
        ((EA::Thread::Mutex*)((v_l16)))->Unlock();
    }
};
// @ 0x006bca90
bool DatabasePackedFile::ReadFileSpan(uint32 a, uint32 b, uint32 c, uint32 d)
{
    G0_006bca90 o0(((int)this + 1192));
    if ((int)mnAccessFlags != 0) {
        int t1012 = (int)this + 48;
        int t1014 = (int)((C_00929900_s006bca90*)t1012)->FUN_00929900(b, c, 0);
        if ((unsigned char)t1014 != (unsigned char)0) {
            return (((int)((C_00929100_s006bca90*)t1012)->FUN_00929100(a, d)) != (int)((-1)));
        }
    }
    return (bool)(0);
}

// @ 0x006bcb50
bool DatabasePackedFile::WriteFileSpan(const void* src, uint32 posLo, uint32 posHi, uint32 size)
{
    EA::Thread::AutoLock lock(mReadWriteMutex, kMutexTimeout);
    if (mnAccessFlags != 0 && (mnAccessFlags & 2) != 0) {
        if (mFile.SetPosition(posLo, posHi, 0))
            return mFile.Write(src, size);
    }
    return false;
}

// @ 0x006bcc10
bool DatabasePackedFile::DecompressData(uint32 a, const void* src, uint32 srcSize, uint32 dstSize, void* dst)
{
    bool r = false;
    EA::CompressionRefpack refpack;
    if (refpack.ValidateCompressedData(src, srcSize)) {
        uint32 n = refpack.DecompressData(src, srcSize, 0, 0, 1);
        if (n == dstSize) {
            if (srcSize == 0 || n == 0) {
                r = true;
            } else if (refpack.DecompressData(src, srcSize, dst, dstSize, 1) != 0) {
                r = true;
            }
        }
    }
    return r;
}

// @ 0x006bccb0
bool DatabasePackedFile::DecompressRecord(uint32 a, uint32 posLo, uint32 posHi, uint32 srcSize, uint32 dstSize, void* dst)
{
    bool result = false;
    if ((posLo | posHi) != 0) {
        void* buf = mpAllocator->Alloc(srcSize, "Resource/Raw", 0);
        if (buf != 0) {
            if (ReadFileSpan((uint32)buf, posLo, posHi, srcSize)) {
                result = DecompressData(a, buf, srcSize, dstSize, dst);
            }
            mpAllocator->Free(buf, 0);
        }
    }
    return result;
}

// @ 0x006bcd30
__declspec(noinline) bool DatabasePackedFile::CloseAllRecords()
{
    bool result = false;
    if (mnAccessFlags != 0) {
        while (mOpenRecords.mnSize != 0) {
            CloseRecordV(mOpenRecords.mLeft->mpValue);
        }
        result = true;
    }
    return result;
}

// the lock's pointer is read back from the stack when it is released
struct RecordLock_006bcd70 {
    EA::Thread::Mutex* mpMutex;
    RecordLock_006bcd70(EA::Thread::Mutex& mutex, const unsigned int& timeout) : mpMutex(&mutex) { mutex.Lock(timeout); }
    ~RecordLock_006bcd70() { (*(EA::Thread::Mutex* volatile*)&mpMutex)->Unlock(); }
};

// the record's position is 64-bit, so the structure is 0x18 bytes
struct RecordInfo_006bcd70 {
    uint64 mPosition;
    uint32 mSize;
    uint32 mMemorySize;
    uint16 mFlags;
    uint8  mCompressed;
    RecordInfo_006bcd70() : mPosition(0), mSize(0), mMemorySize(0), mFlags(0), mCompressed(0) {}
};

// @ 0x006bcd70
bool DatabasePackedFile::RemoveRecord(const Key* key)
{
    RecordLock_006bcd70 lock(mIndexMutex, kMutexTimeout);
    bool result = false;
    if ((mnAccessFlags & 2) != 0 && (mnAccessFlags != 0 || AutoOpen())) {
        if (mpIndex->FindRecord(key) != 0) {
            RecNode* out;
            RecNode* const anchor = mOpenRecords.Anchor();
            RecNode** it = ((RecNode**)((::RbTree_00a21dc0*)&mOpenRecords)->Find((void**)(&out), (void*)(key)));
            if (*it == anchor) {
                MakeIndexModifiableV();
                RecordInfo_006bcd70 ri;
                ri.mPosition = 0; ri.mSize = 0; ri.mMemorySize = 0; ri.mFlags = 0; ri.mCompressed = 0;
                if (mpIndex->DeleteRecord(key, (PFRecordInfoV2*)&ri)) {
                    FreeSpace(ri.mPosition, ri.mSize, ri.mCompressed == 0);
                    mbIndexDirty = true;
                    result = true;
                }
            }
        }
    }
    return result;
}

// @ 0x006bcea0
bool DatabasePackedFile::WriteIndex()
{
    bool result = true;
    if (mnAccessFlags != 0 && (mnAccessFlags & 2) != 0 && mbIndexDirty) {
        const uint32 n = mpIndex->GetSize();
        void* pData = 0;
        uint32 nSize = 0;
        result = mpIndex->WriteToMemory(&pData, &nSize, n, 1);
        if (result) {
            const uint32 oldSize = mHeaderInfo[11];
            mbHeaderDirty = true;
            if (nSize == 0) {
                result = FreeSpace(*(const uint64*)&mHeaderInfo[8], oldSize, 0);
                mHeaderInfo[10] = 0;
                mHeaderInfo[8] = 0;
                mHeaderInfo[9] = 0;
                mHeaderInfo[11] = 0;
            } else {
                mHeaderInfo[10] = n;
                mHeaderInfo[11] = nSize;
                if (nSize != oldSize || (mnHoleFlags & 0x10) != 0) {
                    result = FreeSpace(*(const uint64*)&mHeaderInfo[8], oldSize, 0);
                    if (result) {
                        mHeaderInfo[8] = 0;
                        mHeaderInfo[9] = 0;
                        uint64 position = 0;
                        result = AllocateSpace(&position, mHeaderInfo[11]);
                        mHeaderInfo[8] = (uint32)position;
                        mHeaderInfo[9] = (uint32)(position >> 32);
                        if (!result) {
                            mHeaderInfo[10] = 0;
                            mHeaderInfo[8] = 0;
                            mHeaderInfo[9] = 0;
                            mHeaderInfo[11] = 0;
                        }
                    }
                }
                if (result) {
                    const bool written = WriteFileSpan(pData, mHeaderInfo[8], mHeaderInfo[9], nSize);
                    result = written;
                    if (!written) {
                        const uint64 indexPosition = *(const uint64*)&mHeaderInfo[8];
                        if (indexPosition != 0) {
                            FreeSpace(indexPosition, mHeaderInfo[11], 0);
                            mHeaderInfo[10] = 0;
                            mHeaderInfo[8] = 0;
                            mHeaderInfo[9] = 0;
                            mHeaderInfo[11] = 0;
                        }
                    }
                }
            }
            if (result)
                mbIndexDirty = false;
            mpAllocator->Free(pData, 0);
        }
    }
    return result;
}

// @ 0x006bd070
void DatabasePackedFile::RebuildHoleTable()
{
    uint64 pos = mFile.GetSize();
    uint32 lo = pos;
    uint32 hi = pos >> 32;
    ((PFHoleTable*)&mHoleTable0)->FUN_006bef70(lo, hi);
    ((PFHoleTable*)&mHoleTable1)->FUN_006bef70(lo, hi);
    if ((mnHoleFlags & 2) != 0) {
        ((PFHoleTable*)&mHoleTable0)->FUN_006bef70(0, 0);
        ((HoleTable*)&mHoleTable0)->AllocateAt(0, 0x78);
        if ((mnHoleFlags & 8) != 0) {
            WriteFileSpan("BUSY", 0, 0, 4);
            mbHeaderDirty = true;
            mbIndexDirty = true;
            return;
        }
        HoleTable& holes = (HoleTable&)mHoleTable0;
        if (holes.AllocateAt(*(const uint64*)&mHeaderInfo[8], mHeaderInfo[11]) &&
            mpIndex->PopulateHoleTable(&mHoleTable0, 0x78, 0, lo, hi))
            return;
        ((PFHoleTable*)&mHoleTable0)->FUN_006bef70(lo, hi);
        ((PFHoleTable*)&mHoleTable1)->FUN_006bef70(lo, hi);
        mnHoleFlags &= ~2;
    }
}

// @ 0x006bd150
bool DatabasePackedFile::CompressData(void* src, uint32 n, void** ppMem, uint32* pSize, uint16* pFlags)
{
    bool result = false;
    bool bWasNull = (*ppMem == 0);
    if (n > 0 && n <= 39999999) {
        EA::CompressionRefpack refpack;
        *pFlags = 0xffff;
        uint32 r = refpack.CompressData(src, n, 0, 0, 1);
        if (bWasNull && r != 0) {
            *pSize = r;
            *ppMem = mpAllocator->Alloc(r, "Resource/PackedRecord", 0);
        }
        if (*ppMem != 0) {
            uint32 r2 = refpack.CompressData(src, n, *ppMem, *pSize, (n > 250000) + 1);
            *pSize = r2;
            if (r2 != 0xffffffff)
                return true;
            *pSize = 0;
            if (bWasNull && *ppMem != 0) {
                mpAllocator->Free(*ppMem, 0);
                *ppMem = 0;
            }
        }
        return false;
    }
    if (bWasNull) {
        *pSize = n;
        void* mem = mpAllocator->Alloc(n, "Resource/PackedRecord", 0);
        *ppMem = mem;
        memcpy(mem, src, n);
        result = true;
    } else if (*pSize >= n) {
        *pSize = n;
        memcpy(*ppMem, src, n);
        result = true;
    } else {
        *pSize = 0;
    }
    return result;
}

// @ 0x006bd300
DatabasePackedFile::~DatabasePackedFile()
{
    Dispose();
}

// @ 0x006bd430
extern "C" bool __fastcall FUN_006bd430(DatabasePackedFile* self, int edx_unused, int a4)
{
    int base = (int)self;
    int flags = *(int*)((char*)base + 20);
    bool ok;
    if (flags != 0) {
        unsigned char writeFlag = (unsigned char)flags & 2;
        do {
            if (writeFlag != 0) {
                ok = ((DatabasePackedFile*)base)->CloseAllRecords();
                if ((unsigned char)a4 != 0) {
                    if (ok) {
                        self->FlushDb();
                        ((EA::Allocator::BigFile*)(base + 48))->FUN_00929290();
                        *(int*)((char*)base + 20) = 0;
                        break;
                    }
                }
            } else {
                ok = true;
            }
            ((EA::Allocator::BigFile*)(base + 48))->FUN_00929290();
            *(int*)((char*)base + 20) = 0;
        } while (0);
    } else {
        ok = true;
    }
    int oldIndex = *(int*)((char*)base + 1240);
    self->DestroyIndexV((PFIndexV2*)oldIndex);
    *(int*)((char*)base + 1240) = 0;
    ((PFHoleTable*)(base + 1360))->FUN_006bef70(0, 0);
    ((PFHoleTable*)(base + 1400))->FUN_006bef70(0, 0);
    return ok;
}

// @ 0x006bd4d0
int DatabasePackedFile::CountOpenRecords(Key* key)
{
    EA::Thread::AutoLock lock(mIndexMutex, kMutexTimeout);
    int count = 0;
    if (mnAccessFlags != 0) {
        RecNode* out;
        RecNode** it = ((RecNode**)((::RbTree_00a21dc0*)&mOpenRecords)->Find((void**)(&out), (void*)(key)));
        RecNode* end = mOpenRecords.Anchor();
        for (RecNode* n = *it;
             n != end && n->mKey.mInstance == key->mInstance &&
             n->mKey.mType == key->mType && n->mKey.mGroup == key->mGroup;
             n = (RecNode*)RBTreeIncrement((RBNode*)n)) {
            count++;
        }
    }
    return count;
}

// @ 0x006bd580
bool DatabasePackedFile::CompressIfSmaller(void* p2, int p3, void** p4, uint32* p5, uint16* p6)
{
    bool bResult = false;
    *p4 = 0;
    *p5 = 0;
    if (CompressData((void*)p2, (uint32)p3, p4, p5, (uint16*)p6)) {
        float a = (float)*p5;
        float b = (float)(uint32)p3;
        if (a / b < mfCompressRatio) {
            bResult = true;
        } else {
            if (*p4 != 0)
                mpAllocator->Free(*p4, 0);
            *p4 = 0;
            *p5 = 0;
        }
    }
    return bResult;
}

// @ 0x006bd650
bool DatabasePackedFile::SetLocation(const wchar_t* path)
{
    if (mnAccessFlags == 0) {
        const wchar_t* end = path;
        while (*end)
            ++end;
        mFilePath.assign(path, path + (end - path));
        return true;
    }
    return false;
}

// @ 0x006bd690
bool DatabasePackedFile::CloseRecord(PFRecordV2* rec)
{
    Key key = rec->GetKey();

    RecNode* end = mOpenRecords.Anchor();

    {
        EA::Thread::AutoLock lock(mIndexMutex, kMutexTimeout);
        if (mnAccessFlags == 0)
            return false;

        RecNode* found;
        RecNode* it = *((RecNode**)((::RbTree_00a21dc0*)&mOpenRecords)->Find((void**)(&found), (void*)(&key)));
        for (;;) {
            if (it == end)
                return false;
            if (it->mKey.mInstance != key.mInstance)
                return false;
            if (it->mKey.mType != key.mType)
                return false;
            if (it->mKey.mGroup != key.mGroup)
                return false;
            if (it->mpValue == rec)
                break;
            it = (RecNode*)RBTreeIncrement((RBNode*)it);
        }

        if (rec->mnMagic != 0x6492fe5) {
            rec->Detach();
            rec->Release();
            --mOpenRecords.mnSize;
            RBTreeIncrement((RBNode*)it);
            eastl::RBTreeErase((eastl::rbtree_node_base*)it, (eastl::rbtree_node_base*)mOpenRecords.Anchor());
            mOpenRecords.mpAlloc->Free(it, 0x20);
            return true;
        }

        if ((mnAccessFlags & 2) == 0)
            return false;

        MakeIndexModifiableV();

        if (rec->GetStream()->GetSize() == 0) {
            PFRecordInfoV2 old;
            old.posLo = 0;
            old.posHi = 0;
            old.size = 0;
            old.usize = 0;
            old.flags = 0;
            old.compressed = 0;
            if (mpIndex->DeleteRecord(&key, &old))
                FreeSpace(*(const uint64*)&old.posLo, old.size, old.compressed == 0);

            PFRecordInfoV2 empty;
            empty.posLo = 0;
            empty.posHi = 0;
            empty.size = 0;
            empty.usize = 0;
            empty.flags = 0;
            empty.compressed = 0;
            mpIndex->AddRecord(&key, &empty);
            mbIndexDirty = true;

            rec->Detach();
            rec->Release();
            --mOpenRecords.mnSize;
            RBTreeIncrement((RBNode*)it);
            eastl::RBTreeErase((eastl::rbtree_node_base*)it, (eastl::rbtree_node_base*)mOpenRecords.Anchor());
            mOpenRecords.mpAlloc->Free(it, 0x20);
            return true;
        }
    }

    EA::IO::IStream* stream = &rec->mStream;
    uint32 size = stream->GetSize();
    void* pCompressed = 0;
    uint32 cSize = 0;
    uint16 cFlags = 0;
    if (mbCompressionEnabled && (size - 0x32) <= 0xf423ce) {
        char* buf = static_cast<char*>(mpAllocator->Alloc(size + 0x10, "Resource/RecordData", 0));
        buf[size + 1] = 0;
        buf[size] = 0;
        if (stream->SetPosition(0, EA::IO::kPositionTypeBegin) && size == stream->Read(buf, size)) {
            if (!CompressIfSmaller(buf, size, &pCompressed, &cSize, &cFlags)) {
                pCompressed = 0;
                cFlags = 0;
            }
        }
        mpAllocator->Free(buf, 0);
    }

    uint32 diskLo = 0;
    uint32 diskHi = 0;
    uint64 storedSize = (pCompressed != 0) ? cSize : size;
    bool bAlloc = false;
    {
        EA::Thread::AutoLock lock(mIndexMutex, kMutexTimeout);
        if (mnAccessFlags != 0 && (mnAccessFlags & 2) != 0) {
            uint64 allocated = ((HoleTable&)mHoleTable0).Allocate((uint32)storedSize);
            diskLo = (uint32)allocated;
            diskHi = (uint32)(allocated >> 32);
            bAlloc = true;
        }
    }

    PFRecordInfoV2 newEntry;
    newEntry.posLo = diskLo;
    newEntry.posHi = diskHi;
    newEntry.size = (uint32)storedSize;
    newEntry.usize = size;
    newEntry.flags = cFlags;
    newEntry.compressed = 0;

    bool result = false;
    if (bAlloc) {
        if (pCompressed != 0)
            result = WriteFileSpan(pCompressed, newEntry.posLo, newEntry.posHi, cSize);
        else
            result = rec->DoRead(newEntry.posLo, newEntry.posHi, size);
    }
    if (pCompressed != 0)
        mpAllocator->Free(pCompressed, 0);

    bool bAdded = false;
    {
        EA::Thread::AutoLock lock(mIndexMutex, kMutexTimeout);
        if (result) {
            PFRecordInfoV2 old;
            old.posLo = 0;
            old.posHi = 0;
            old.size = 0;
            old.usize = 0;
            old.flags = 0;
            old.compressed = 0;
            if (mpIndex->DeleteRecord(&key, &old))
                FreeSpace(*(const uint64*)&old.posLo, old.size, old.compressed == 0);

            mpIndex->AddRecord(&key, &newEntry);
            mbIndexDirty = true;
            bAdded = true;
        } else if (bAlloc) {
            if ((diskLo | diskHi) != 0) {
                if (storedSize != 0) {
                    ((HoleTable*)&mHoleTable0)->Free(((uint64)diskHi << 32) | diskLo, storedSize);
                    mbHoleTableDirty = true;
                }
            }
        }

        RecNode* found2;
        RecNode* it2 = *((RecNode**)((::RbTree_00a21dc0*)&mOpenRecords)->Find((void**)(&found2), (void*)(&key)));
        for (;;) {
            if (it2 == end)
                break;
            if (it2->mKey.mInstance != key.mInstance)
                break;
            if (it2->mKey.mType != key.mType)
                break;
            if (it2->mKey.mGroup != key.mGroup)
                break;
            if (it2->mpValue == rec) {
                --mOpenRecords.mnSize;
                RBTreeIncrement((RBNode*)it2);
                eastl::RBTreeErase((eastl::rbtree_node_base*)it2, (eastl::rbtree_node_base*)mOpenRecords.Anchor());
                mOpenRecords.mpAlloc->Free(it2, 0x20);
                rec->Detach();
                rec->Release();
                break;
            }
            it2 = (RecNode*)RBTreeIncrement((RBNode*)it2);
        }
    }

    return bAdded;
}

namespace {
struct WString16Ctor {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mpAllocator;

    WString16Ctor() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(g_1667bae) {}
    ~WString16Ctor() {
        int nChars = mpCapacity - mpBegin;
        if (nChars > 1 && mpBegin != 0)
            operator delete[](mpBegin);
    }
    void assign(const wchar_t* first, const wchar_t* last); // 0x00423650
};

struct FileStreamV2Ctor {
    char mData[0x434];
    FileStreamV2Ctor(const wchar_t* path) { reinterpret_cast<mig_00928b00::BigFile*>(this)->FUN_00929220(path); }
    ~FileStreamV2Ctor();                   // 0x00929450
    void AddRef();                         // 0x00928e10
};

struct PFHoleTableV2Ctor {
    int mField0;
    char mStorage[0x24];
    PFHoleTableV2Ctor() { reinterpret_cast<PFHoleTable*>(this)->FUN_006bf5a0(); }
    ~PFHoleTableV2Ctor(); // 0x006bef60
};

struct RecMapCtor {
    uint32          mCompare;
    RecNode*        mRight;
    RecNode*        mLeft;
    RecNode*        mParent;
    uint8           mColor;
    uint32          mnSize;
    ICoreAllocator* mpAlloc;
    uint32          mnFlags;

    RecNode* Anchor()
    {
        union {
            RecNode** field;
            RecNode* node;
        } u;
        u.field = &mRight;
        return u.node;
    }

    struct AnchorInit { RecNode* r; RecNode* l; RecNode* p; uint32 c; };
    RecMapCtor(ICoreAllocator* alloc)
    {
        *(AnchorInit*)Anchor() = AnchorInit();
        mpAlloc = alloc;
        mnFlags = 0;
        reset();
    }
    void reset()
    {
        RecNode* a = Anchor();
        a->mRight = a;
        mLeft = a;
        mParent = 0;
        mColor = 0;
        mnSize = 0;
    }
    ~RecMapCtor() {
        DoFreeNodes(mParent);
    }
    void DoFreeNodes(RecNode* root); // 0x008de4f0
};

struct DbpfRefCountBaseCtor {
    void* mpVtblPrimary;
    void* mpVtblSecondary;
    long  mnRefCount;
};

struct DbpfBaseCtor : public DbpfRefCountBaseCtor {
    DbpfBaseCtor() {
        mpVtblPrimary = kVtblDbpfBasePrimary;
        mpVtblSecondary = kVtblDbpfBaseSecondary;
        _ReadWriteBarrier();
        volatile long* pRef = &mnRefCount;
        _InterlockedExchange(pRef, 0);
    }
    ~DbpfBaseCtor() {
        mpVtblSecondary = kVtblDbpfDtorSecondary;
        mpVtblPrimary = kVtblDbpfDtorPrimary;
    }
};

struct HeaderInfoCtor {
    uint32 mData[12];
    HeaderInfoCtor() {
        memset(this, 0, sizeof(*this));
    }
};

#pragma pack(push, 4)
struct DbpfCtorView : public DbpfBaseCtor {
    struct VtblInit {
        VtblInit(DbpfCtorView* self) {
            self->mpVtblPrimary = kVtblDbpfPrimary;
            self->mpVtblSecondary = kVtblDbpfSecondary;
        }
    };

    bool    mbInitialized;
    ICoreAllocator* mpAllocator;
    uint32  mnAccessFlags;
    uint32  mnAutoOpenAccessFlags;
    bool    mbEnableReadOnCorruptFiles;
    bool    mbEnableWriteOnCorruptFiles;
    WString16Ctor mFilePath;
    FileStreamV2Ctor mFile;
    uint32  mnFileStartingOffset;
    void*   mpCurrentStream;
    void*   mpDataBuffer;
    uint32  mnBufferSize;
    uint32  mnBufferOffset;
    EA::Thread::Mutex mIndexMutex;
    EA::Thread::Mutex mReadWriteMutex;
    PFIndexV2* mpIndex;
    bool    mbIndexDirty;
    uint32  mnUserMajor;
    uint32  mnUserMinor;
    bool    mbCompressionEnabled;
    float   mfCompressRatio;
    RecMapCtor mOpenRecords;
    HeaderInfoCtor mHeaderInfo;
    bool    mbHeaderDirty;
    uint32  mnHoleFlags;
    float   mfHoleRatio;
    uint32  mReserved54c;
    PFHoleTableV2Ctor mHoleTable0;
    PFHoleTableV2Ctor mHoleTable1;
    bool    mbHoleTableDirty;
    bool    mbFlag5a1;
    cPackedFileManager* mpManager;

    static ICoreAllocator* SelectAlloc(ICoreAllocator* alloc) {
        return alloc == 0 ? (ICoreAllocator*)EA::Trace::GetDefaultAllocatorX() : alloc;
    }

    __forceinline DbpfCtorView(const wchar_t* path, ICoreAllocator* alloc)
        : DbpfBaseCtor(),
          mbInitialized((VtblInit(this), false)),
          mpAllocator(SelectAlloc(alloc)),
          mnAccessFlags(0),
          mnAutoOpenAccessFlags(0),
          mbEnableReadOnCorruptFiles(false),
          mbEnableWriteOnCorruptFiles(true),
          mFilePath(),
          mFile(0),
          mIndexMutex(0, true),
          mReadWriteMutex(0, true),
          mpIndex(0),
          mbIndexDirty(false),
          mnUserMajor(0),
          mnUserMinor(0),
          mbCompressionEnabled(true),
          mfCompressRatio(kRatio095),
          mOpenRecords(mpAllocator),
          mHeaderInfo(),
          mbHeaderDirty(false),
          mnHoleFlags(0x12),
          mfHoleRatio(kRatio015),
          mHoleTable0(),
          mHoleTable1(),
          mbHoleTableDirty(false),
          mbFlag5a1(false),
          mpManager(0)
    {
        mFile.AddRef();

        if (path != 0 && mnAccessFlags == 0) {
            const wchar_t* end = path;
            while (*end)
                ++end;
            mFilePath.assign(path, path + (end - path));
        }
    }
};
#pragma pack(pop)
}  // namespace

// @ 0x006bdc50
void* DatabasePackedFile::Construct(const wchar_t* path, ICoreAllocator* alloc)
{
    __assume(this != 0);
    *(void* volatile*)&static_cast<DbpfRefCountBaseCtor*>(static_cast<void*>(this))->mpVtblSecondary = kVtblDbpfRefCount;
    return new (this) DbpfCtorView(path, alloc);
}

// Opens the record with the given key, or creates it, as `disposition` says: 1 create only when missing, 2 create in any
// case, 3 open only when present, 4 open or create, 5 replace one that is present, 6 four for writing and three for
// reading.  Without `ppRecord` it only tells whether the record exists.
// @ 0x006bde30
bool DatabasePackedFile::OpenRecord(Key* key, PFRecordV2** ppRecord, uint32 desiredAccess,
                              int disposition, uint32 flags, PFRecordInfoOut* pInfo)
{
    PFRecordV2* record = 0;
    if ((desiredAccess & 3) != 0) {
        {
            IndexLock_006bc1b0 lock(mIndexMutex, kMutexTimeout);
            if (mnAccessFlags == 0)
                AutoOpen();
            if (mnAccessFlags != 0) {
                PFRecordInfoV2* const info = mpIndex->FindRecord(key);
                const bool found = info != 0;
                bool create = false;

                if (found && pInfo != 0) {
                    pInfo->mFormat = 0xffffffff;
                    pInfo->mOffset = info->size;
                    pInfo->mSize = info->usize;
                    pInfo->mCompression = info->flags;
                }
                if (ppRecord == 0)
                    return found;

                if (disposition == 6)
                    disposition = (desiredAccess & 2) ? 4 : 3;
                if (found) {
                    if (disposition == 1)
                        return false;
                } else {
                    if (disposition == 3)
                        return false;
                    if (disposition == 5)
                        return false;
                }
                if ((mnAccessFlags & desiredAccess) != desiredAccess)
                    return false;
                if (disposition == 2 || disposition == 5)
                    create = true;

                bool addEmpty = false;
                if (found) {
                    if (!((desiredAccess & 2) != 0 && create) && info->flags != 0 && (flags & 1) == 0)
                        return false;
                    if ((desiredAccess & 2) != 0) {
                        if (mOpenRecords.find(*key) == mOpenRecords.end()) {
                            if (create) {
                                record = CreateWriteRecord(desiredAccess, 0, 0, 0, key);
                                if (record != 0) {
                                    MakeIndexModifiableV();
                                    DeleteRecordByKey(key);
                                    addEmpty = true;
                                }
                            } else if (info->flags != 0) {
                                void* const buffer = mpAllocator->Alloc(info->usize, "Resource/Raw", 0);
                                if (buffer != 0) {
                                    if (DecompressRecord(info->flags, info->posLo, info->posHi, info->size, info->usize, buffer))
                                        record = CreateMemoryRecord(desiredAccess, buffer, info->usize, key);
                                    if (record == 0)
                                        mpAllocator->Free(buffer, 0);
                                }
                            } else {
                                record = CreateWriteRecord(desiredAccess, info->posLo, info->posHi, info->size, key);
                            }
                        }
                    } else {
                        RbIter it;
                        ((RbTree_00a21dc0*)&mOpenRecords)->Find((void**)&it.p, (void*)key);
                        if (it != mOpenRecords.end()) {
                            if (it.p->mpValue->mnMagic == 0x6492fe4)
                                record = CreateSharedRecord(desiredAccess, it.p->mpValue, key);
                        } else {
                            record = CreateReadRecord(desiredAccess, info, key);
                        }
                    }
                } else {
                    record = CreateWriteRecord(desiredAccess, 0, 0, 0, key);
                    if (record != 0) {
                        MakeIndexModifiableV();
                        addEmpty = true;
                    }
                }
                if (addEmpty)
                    mpIndex->AddRecord(key, (const PFRecordInfoV2*)&RecordInfo_006bcd70());
                if (record != 0) {
                    record->AddRef();
                    ((::T008da3a0*)&mOpenRecords)->FUN_008da3a0(&desiredAccess, (int)&PFPair(*key, record));
                }
            }
        }
        if (record != 0)
            record->AddRef();
    }

    if (ppRecord == 0)
        return record != 0;
    *ppRecord = record;
    return record != 0;
}

// @ 0x006be1d0
bool DatabasePackedFile::ReadIndex()
{
    bool result = false;
    if (IndexImageSize() != 0) {
        if (mFile.Seek(IndexOffset(), 0)) {
            IndexReadBuffer buffer(IndexBufferSize(), AllocTag());

            if (mFile.Read(buffer.mpBegin, IndexSize()) != 0) {
                if (mpIndex == 0)
                    mpIndex = CreateIndexV(3);
                if (mpIndex != 0) {
                    result = mpIndex->ReadFromMemory(buffer.mpBegin, IndexBufferSize(),
                                                     IndexImageSize(), 1);
                }
                bool committed = ValidateIndexV();
                if (!committed && !mbEnableReadOnCorruptFiles)
                    result = false;
                else if (result) {
                    RebuildHoleTableV();
                    mbIndexDirty = false;
                    result = true;
                }
            }
        }
    } else {
        result = true;
        if (mpIndex == 0)
            mpIndex = CreateIndexV(3);
        if (mpIndex->GetSize() == 0)
            RebuildHoleTableV();
    }

    return result;
}

// Writes a record whose data is already compressed (or not) as it stands, in place of any record with the same key.
// @ 0x006be350
bool DatabasePackedFile::WriteRecordRaw(const Key& key, const void* data, uint32 size, uint32 sizeDecompressed,
                                        uint16 compressionType)
{
    bool result = false;
    uint64 position = 0;
    PFRecordV2* record;
    bool allocated;

    {
        IndexLock_006bc1b0 lock(mIndexMutex, kMutexTimeout);
        const bool ready = (mnAccessFlags & 2) != 0 && (mnAccessFlags != 0 || AutoOpen());
        if (!ready)
            return false;
        if (mOpenRecords.find(key) != mOpenRecords.end())
            return false;

        // An open record keeps others from opening the key while the data is written.
        record = CreateWriteRecord(2, 0, 0, 0, &key);
        record->AddRef();
        mOpenRecords.insert(PFPair(key, record), RecMapTag());
        MakeIndexModifiableV();
        allocated = size == 0 || AllocateSpace(&position, size);
    }

    if (allocated)
        result = size == 0 || WriteFileSpan(data, (uint32)position, (uint32)(position >> 32), size);

    {
        IndexLock_006bc1b0 lock(mIndexMutex, kMutexTimeout);
        RbIter it;
        ((RbTree_00a21dc0*)&mOpenRecords)->Find((void**)&it.p, (void*)&key);
        mOpenRecords.erase(it);
        record->Release();

        if (result) {
            RecordInfo_006bcd70 replaced;
            replaced.mPosition = 0;
            replaced.mSize = 0;
            replaced.mMemorySize = 0;
            replaced.mFlags = 0;
            replaced.mCompressed = 0;
            if (mpIndex->DeleteRecord(&key, (PFRecordInfoV2*)&replaced))
                FreeSpace(replaced.mPosition, replaced.mSize, replaced.mCompressed == 0);

            RecordInfo_006bcd70 written;
            written.mPosition = position;
            written.mSize = size;
            written.mMemorySize = sizeDecompressed;
            written.mFlags = compressionType;
            written.mCompressed = 0;
            mpIndex->AddRecord(&key, (const PFRecordInfoV2*)&written);
            mbIndexDirty = true;
        } else if (allocated && size != 0) {
            FreeSpace(position, size, 1);
        }
    }
    return result;
}
