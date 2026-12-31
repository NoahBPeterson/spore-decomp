// src/game/UTFSpore_Win32/DatabasePackedFile.cpp -- migrated from slice(s) s008dc1a0, s008daff0, s008da140, s008d91e0, s008d7220, s006bb1c0, s008d81d0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DatabasePackedFile.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <new>
#include <intrin.h>
#include "game/types.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/DatabasePackedFile_v2.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/FileUtil.h"
#include "EA/ResourceMan/PFHoleTable.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/PFRecordInfo.h"
#include "EA/ResourceMan/PFIndex.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Thread/Mutex.h"
#include "EA/ResourceMan/PFDatabaseHeader.h"
#include "EA/ResourceMan/PFHeaderRecord.h"
#include "EA/ResourceMan/PFIndexModifiable.h"
#include "EA/ResourceMan/PFRecordRead.h"
#include "EA/ResourceMan/PFRecordWrite.h"
#include "EA/CompressionRefpack.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/COM/IUnknown32.h"
#include "EA/IO/MemoryStream.h"
#include <string.h>
#include <intrin.h>
#include "SP/SPUILayoutHelpers.h"
#include "EA/ResourceMan/DatabasePackedFile_v2.h"
typedef EA::ResourceMan::DatabasePackedFile_v2::Mutex Mutex;
using EA::IO::MemoryStream;
namespace EA {
namespace Trace {
struct C25f30 {  // defined in UTFSpore_Win32/ZoneObject.cpp
    EA::Trace::C25f30* F(int, int, int);  // 0x00925f30
}; } }
struct T008da3a0 {  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp
    void* FUN_008da3a0(void*, int);  // 0x008da3a0
};
struct RbTree_00a21dc0 {  // defined in SPAudio/AudioSystem.cpp
    void* Find(void**, void*);  // 0x00a21dc0
};
struct UintArray {  // defined in SPEngine/SPGraphicsThumbnailManager.cpp
    UintArray* Self();  // 0x00572590
};
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace eastl {
struct rbtree_node_base;
rbtree_node_base* RBTreeDecrement(rbtree_node_base const*);  // 0x009215c0
void RBTreeErase(rbtree_node_base*, rbtree_node_base*);  // 0x00921880
extern "C" void RBTreeInsert_009216a0(void*, void*, void*, int);  // 0x009216a0
extern void* gpEmptyBucketArray[];  // 0x0154df28
}
namespace eastl_shim { struct RbNode; }
namespace eastl_shim {
struct ChangeSet {  // defined in UTFSpore_Win32/Manager.cpp
    void DoFreeNodes(eastl_shim::RbNode*);  // 0x008de4f0
}; }
namespace EA {
namespace IO {
struct FilePath_s0093_0180 {  // defined in UTFSpore_Win32/EAFilePath.cpp
    void AppendDirectory();  // 0x00930f90
    wchar_t* SetPath(wchar_t const*);  // 0x00930f60
}; } }
struct KeyVector {  // defined in SPGonzago/SPStarManager.cpp
    void DoInsertValue(EA::ResourceMan::Key*, EA::ResourceMan::Key const&);  // 0x004e3e10
};
struct HashTable {  // defined in UTFSpore_Win32/Manager.cpp
    void DoRehash3(unsigned int);  // 0x008de690
};
struct PoolRehashPolicy {  // defined in UTFSpore_Win32/_at_00920000.cpp
    void GetRehashRequired(unsigned char*, int, int, int);  // 0x00921440
    unsigned mWords[3];
};
struct WinProcPool {  // defined in UTFSpore_Win32/Window.cpp
    void Destroy();  // 0x00925e60
};
struct O_008db390 {  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp
    void FUN_008db390();  // 0x008db390
};
struct SynthPred { void* p; };
void FUN_008daef0(unsigned int*, unsigned int*, SynthPred);  // 0x008daef0
bool CreateTempFileW(wchar_t*, wchar_t const*, wchar_t const*, wchar_t const*);  // 0x00932580
namespace EA { namespace IO { namespace File { bool Exists(wchar_t const*); } } }  // 0x00931fa0
#include "EA/IO/MemoryStreamStandIns.h"
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Trace { extern "C" void ZoneObject_delete(void*) throw(...); } }  // 0x00926060
using EA::ResourceMan::PFRecordInfo;
#pragma intrinsic(_ReadWriteBarrier)

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memset_pf(void* dst, int val, unsigned n);   // 0x11e073e
extern "C" void* __cdecl memcpy_pf(void* dst, const void* src, unsigned n); // 0x11e0744
extern "C" int   __cdecl FUN_008dd510(const wchar_t* path) throw(...);    // 0x8dd510
namespace EA { namespace Thread { extern const unsigned int kTimeoutNone; } }  // 0x1436788
static bool g_ReadHeaderRecordGuard = 0;      // 0x1667a90

// ---- items of slice s006bb1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct MutexOwner { char pad[0x478]; Mutex mMutex; void LockOrUnlock(bool lock); };
// ---- items of slice s006bb1c0 end

// ---- items of slice s008d91e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned); // 0x011e0744
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
extern "C" char vtbl_cILayer[];        // 0x13f1ab0
extern char vtbl_AppDPF0[];            // 0x1408500
extern char vtbl_AppDPF4[];            // 0x14084f0
extern char vtbl_DPF0[];               // 0x14367b0
extern char vtbl_DPF4[];               // 0x143679c
extern "C" char vtbl_cEditorResource[];  // 0x13eb938
extern "C" void* const g_vtblBackgroundLoading[];  // 0x13effb8
extern wchar_t gEmptyString16[];       // 0x1667bac
static const char kStrRaw[] = "Resource/Raw";           // "Resource/Raw"
extern const char kStrPackedRecord[] = "Resource/PackedRecord";  // 0x0140a10c "Resource/PackedRecord"
extern const char kStrRecordData[] = "Resource/RecordData";
static const char kBusy[] = "BUSY";             // "BUSY"
static const float kHoleRatio = 0.15f;         // 0x1436794 (0.15f)
static const float kCompressRatio = 0.95f;     // 0x1436798 (0.95f)
#pragma intrinsic(_InterlockedExchange)
struct IAlloc {
    virtual void a0();
    virtual void a1();
    virtual void* Alloc(unsigned size, const char* name, unsigned flags);
    virtual void Free(void* p, unsigned size);
};
struct Key { uint32_t inst, type, group; };
struct IdxEntry { int pos, size, usize; short flags; char compressed; };
struct IStream {
    virtual void s0();
    virtual int AddRef();
    virtual int Release();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual bool Close();        // +0x18
    virtual int GetSize();       // +0x1c
    virtual void s8();
    virtual void s9();
    virtual bool SetPosition(int pos, int origin);   // +0x28
    virtual void s11();
    virtual int Read(void* buf, int size);           // +0x30
};
struct Record {
    virtual void r0();
    virtual void r1();
    virtual int Release();            // +8
    virtual void r3();
    virtual Key* GetKey();            // +0x10
    virtual void r5();
    virtual IStream* GetStream();     // +0x18
    virtual void r7();
    virtual void r8();
    virtual void r9();
    virtual void Detach();            // +0x28
    uint32_t pad4;                    // +4 (second vptr, unused here)
    int magic;                        // +8
    uint32_t pad[5];                  // up to +0x20
    IStream mStream;                  // embedded stream sub-object at +0x20 (vptr)
    bool WriteInternal(int pos, int size);   // 0x8dc890
};
struct Index {
    virtual void i0();
    virtual void i1();
    virtual void i2();
    virtual int GetSize();                                       // +0xc
    virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void i8();
    virtual bool InsertHoles(void* holes, int n, int len);       // +0x24
    virtual void i10();
    virtual void SetEntry(const Key* k, const IdxEntry* e);      // +0x2c
    virtual bool GetEntry(const Key* k, IdxEntry* e);            // +0x30
    virtual void i13();
    virtual bool Serialize(void** ppBuf, int* pLen, int size, int flag);   // +0x38
};
struct RbNode {
    RbNode* right;
    RbNode* left;
    RbNode* parent;
    int color;
    Key key;
    Record* value;
};
static __forceinline void RBTreeErase(RbNode* node, RbNode* anchor)
{
    eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)anchor);
}
static __forceinline void RBTreeInsert(RbNode* node, RbNode* parent, RbNode* anchor, int side)
{
    eastl::RBTreeInsert_009216a0(node, parent, anchor, side);
}
struct RbIter {
    RbNode* p;
    RbIter(RbNode* q) : p(q) {}
    RbIter(const RbIter& o) : p(o.p) {}
};
struct PFPair { Key key; Record* value; };
inline bool KeyLess(const Key& a, const Key& b)
{
    if (a.inst != b.inst)
        return a.inst < b.inst;
    if (a.group != b.group)
        return a.group < b.group;
    return a.type < b.type;
}
struct RbAnchor {
    RbNode* right;
    RbNode* left;
    RbNode* parent;
    char color;
};
struct RecMapAllocator {
    IAlloc* mpCoreAllocator;
    int mnFlags;
    RecMapAllocator(IAlloc* pAllocator) : mpCoreAllocator(pAllocator), mnFlags(0) {}
};
struct RecMapTag {};
struct RecMap {
    uint32_t cmp;
    RbAnchor mAnchor;
    int mnSize;
    RecMapAllocator mAllocator;
    RbNode* Anchor() { return (RbNode*)&mAnchor; }
    RbIter erase(RbIter it);                    // 0x8d93a0
    __declspec(noinline) RbIter DoInsertValue(RbNode* parent, const PFPair& value, bool bForceToLeft);   // 0x8d98f0
    RbIter insert(const PFPair& value, RecMapTag);                                          // 0x8d9f20
    void DoNuke(RbNode* root);                  // 0x8de4f0
    RecMap(IAlloc* pAllocator) : mAnchor(), mnSize(0), mAllocator(pAllocator) { reset(); }
    void reset() {
        mAnchor.right = Anchor();
        mAnchor.left = Anchor();
        mAnchor.parent = 0;
        mAnchor.color = 0;
        mnSize = 0;
    }
    ~RecMap() { ((eastl_shim::ChangeSet*)this)->DoFreeNodes((eastl_shim::RbNode*)mAnchor.parent); }
};
struct Mutex_s008d_91e0 {
    char d[0x30];
    __forceinline Mutex_s008d_91e0(const EA::Thread::MutexParameters* p, bool bDefault) { reinterpret_cast<EA::Thread::Mutex*>(this)->EA::Thread::Mutex::Mutex(p, bDefault); }  // 0x9222a0
    __forceinline ~Mutex_s008d_91e0() { reinterpret_cast<EA::Thread::Mutex*>(this)->EA::Thread::Mutex::~Mutex(); }  // 0x922130
    int Unlock();                    // 0x922270
};
extern const int kTimeoutNone[5] = { -1, 1498633538, 0, 1041865114, 1064514355 };    // 0x1436788
struct __declspec(novtable) FileStream {
    virtual void f0();
    virtual int AddRef();
    char d[0x224];
    __forceinline FileStream(const char* pPath) { reinterpret_cast<EA::IO::FileStream*>(this)->EA::IO::FileStream::FileStream(pPath); }  // 0x931da0
    ~FileStream();            // 0x931e70
};
struct HoleSet {
    char d[0x20];
    HoleSet();                       // 0x8db8c0
    __forceinline ~HoleSet() { reinterpret_cast<O_008db390*>(this)->FUN_008db390(); }  // 0x8db390
    void Reset(int n);               // 0x8db3a0
    bool Insert(int pos, int size);  // 0x8dc1a0
    int Alloc(int size);             // 0x8dbf20
};
extern "C" IAlloc* GetDefaultAllocatorX() throw(...);                                  // 0x925cb0
struct DBaseUnknown {                   // the reference-counted interface, a base with its own constructor
    void* vt;
    DBaseUnknown() { vt = vtbl_cILayer; }
};
struct DBase {
    void* vt0;                          // +0
    DBaseUnknown mUnknown;              // +4
    volatile long mRefCount;            // +8
    DBase() {
        vt0 = vtbl_AppDPF0;
        mUnknown.vt = vtbl_AppDPF4;
        _InterlockedExchange(&mRefCount, 0);
    }
    ~DBase() {
        mUnknown.vt = vtbl_cEditorResource;
        vt0 = const_cast<void**>(g_vtblBackgroundLoading);
    }
};
struct DBase1 : DBase {
    DBase1() {
        vt0 = vtbl_DPF0;
        mUnknown.vt = vtbl_DPF4;
    }
};
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAlloc;
    WString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~WString() {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    void assign(const wchar_t* b, const wchar_t* e);   // 0x423650
};
struct AutoRef {
    IStream* p;
    AutoRef() : p(0) {}
    ~AutoRef() { if (p) p->Release(); }
    void operator=(IStream* q) {
        IStream* old = p;
        if (old) {
            p = q;
            old->Release();
        }
    }
};
struct PFHeader {
    uint32_t f[10];
};
struct DatabasePackedFile : DBase1 {
    bool mbInitialized;                 // +0xc
    IAlloc* mpAllocator;                // +0x10
    int mnAccessFlags;                  // +0x14
    int mnAutoOpenAccessFlags;          // +0x18
    bool mbEnableReadOnCorruptFiles;    // +0x1c
    bool mbEnableWriteOnCorruptFiles;   // +0x1d
    WString mPath;                      // +0x20
    FileStream mFile;                   // +0x30
    long mnFileStartingOffset;          // +0x258
    long mpStream;                      // +0x25c
    AutoRef mpMemoryLocation;           // +0x260
    unsigned mnMemorySize;              // +0x264
    long mnMemoryOffset;                // +0x268
    uint32_t m26c;                      // +0x26c
    Mutex_s008d_91e0 mMutex;                       // +0x270
    Mutex_s008d_91e0 mFileMutex;                   // +0x2a0
    Index* mpIndex;                     // +0x2d0
    bool mbIndexHasChanged;             // +0x2d4
    unsigned mnUserVersionMajor;        // +0x2d8
    unsigned mnUserVersionMinor;        // +0x2dc
    bool mbEnableCompression;           // +0x2e0
    float mfMinRatioToUseCompression;   // +0x2e4  (just before the map)
    RecMap mMap;                        // +0x2e8
    PFHeader mHeaderBlock;              // +0x308 (10 dwords)
    bool mbFlag330;                     // +0x330
    int mnHoleUsageFlags;               // +0x334
    float mfHoleCompactionMinimumRatio; // +0x338
    HoleSet mActiveHoleTable;           // +0x33c
    HoleSet mDelayedHoleTable;          // +0x35c
    bool mbHolesHaveChanged;            // +0x37c
    bool mbBusyCompacting;              // +0x37d
    uint32_t mpManager;                 // +0x380

    HoleSet& HoleA() { return mActiveHoleTable; }
    HoleSet& HoleB() { return mDelayedHoleTable; }
    Mutex_s008d_91e0& MutexM() { return mMutex; }
    unsigned& IdxPos() { return mHeaderBlock.f[7]; }

    // out-of-slice callees
    void Dispose();                                       // 0x8d8650
    bool Sync();                                          // 0x8d8b30
    bool FreeSpace(int pos, int size, int flag);          // 0x8d84d0
    bool ReadAt(void* dst, int pos, int size);            // 0x8d9050
    bool Decompress(int a, void* b, int c, int d, int e); // 0x8d8820

    // this slice
    bool CompressRecordData(const void* src, unsigned size, void** ppOut, unsigned* pOutSize, uint16_t* pFlags);
    bool ReadCompressed(int a1, int pos, int size, int d, int e);
    ~DatabasePackedFile();
    bool CloseInternal(bool bFlush);
    int GetOpenCount(const Key* key);
    bool WriteIndexRecord();
    void InitializeHoleTable();
    bool TryCompress(const void* src, unsigned size, void** ppOut, unsigned* pOutSize, uint16_t* pFlags);
    __declspec(noinline) bool SetLocation(const wchar_t* path);
    bool CloseRecord(Record* rec);
    DatabasePackedFile(const wchar_t* path, IAlloc* alloc);
};
    void memcpy(...); // 0x011e0744
// ---- items of slice s008d91e0 end

// ---- items of slice s008da140 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline void RBTreeErase(void* node, void* header)                   // 0x921880
{
    eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)header);
}
extern "C" void* __cdecl ZoneObject_operator_new(unsigned size, void* alloc, const char* name);
namespace EA { namespace IO {
class FilePath {
public:
    __forceinline FilePath(const wchar_t* pPath) { reinterpret_cast<FilePath_s0093_0180*>(this)->SetPath(pPath); }  // 0x00930f60
    void AppendDirectory();                          // 0x00930f90
private:
    wchar_t mPath[0x204];
};
} }
namespace EA { namespace ResourceMan { class KeyFilter; unsigned int CopyDatabaseRecords(Database* self, Database* other, KeyFilter* filter, bool flag); } }
extern "C" char  __cdecl ReadRecordRaw(void* p0, void* p1, void* p2, void* p3);
struct SortNode { char d[0xc]; unsigned key; };
struct HashNode {
    char      d0[0xc];     // +0x00
    int       mnPosition;  // +0x0c
    int       mnSize;      // +0x10
    char      d1[8];       // +0x14
    HashNode* mpNext;      // +0x1c
};
struct HashAlloc {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void Free(void* p, unsigned n);   // +0x0c
    virtual void a4();
};
struct WString_s008d_a140 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAlloc;
};
struct AutoRef_s008d_a140 { void* p; };                 // AutoRefCount<IStream>
struct FileStream_s008d_a140 { void* vt; char d[0x224]; };
struct PFHeaderField { uint32_t f[10]; };
struct Mutex_s008d_a140 {
    char d[0x30];
    int Unlock();                    // 0x922270
};
struct Index_s008d_a140 {
    virtual void i0();                               // +0x00
    virtual bool IsModifiable();                     // +0x04
    virtual void i2();                               // +0x08
    virtual int  GetSize();                          // +0x0c
    virtual int  Op10();                             // +0x10
    virtual void i5();                               // +0x14
    virtual void i6();                               // +0x18
    virtual int  GetKeyList(int a, int b);           // +0x1c
    virtual int  GetKeyListSortedByPosition(int a);  // +0x20
    virtual void i9();                               // +0x24
    virtual void* Find(const void* k);               // +0x28
    virtual void Op2C(void* a, void* b);             // +0x2c
    virtual bool GetEntry(const void* k, void* e);   // +0x30
    virtual void Op34(void* buf, int len, int size, int flag); // +0x34
    virtual bool Serialize(void** pp, int* pl, int size, int flag); // +0x38
    virtual void Op3C();                             // +0x3c
    virtual bool VerifyRange(int a, int b);          // +0x40
};
struct RbNode_s008d_a140;
struct RbAnchor_s008d_a140 { RbNode_s008d_a140* right; RbNode_s008d_a140* left; RbNode_s008d_a140* parent; int color; };
struct RbNode_s008d_a140 { RbNode_s008d_a140* right; RbNode_s008d_a140* left; RbNode_s008d_a140* parent; int color; char key[0xc]; void* value; };
struct RecMap_s008d_a140 {
    uint32_t cmp;
    RbAnchor_s008d_a140 mAnchor;
    int mnSize;
    IAlloc* mpAlloc;
    int mnFlags;
    RbNode_s008d_a140* Anchor() { return (RbNode_s008d_a140*)&mAnchor; }
    RbNode_s008d_a140** find(RbNode_s008d_a140** out, const void* k);   // 0xa21dc0
    RecMap_s008d_a140() {}
};
struct HoleSet_s008d_a140 {
    int mField0;                       // +0
    char d[0x1c];                      // total 0x20
    int GetTotalSize();                // 0x8dae40
    void Erase(void** out, void* node); // 0x8dae70
    void FUN_008dc120(HoleSet_s008d_a140* other); // 0x8dc120
};
struct HoleTable_s008d_a140 {
    int mExtent;                       // +0x334
    float mRatio;                      // +0x338
    HoleSet_s008d_a140 mHoles;                    // +0x33c
};
struct DatabasePackedFile_s008d_a140 {            // 0x384
    void* volatile vt0;                // +0x00
    void* volatile vt4;                // +0x04
    volatile long mRefCount;           // +0x08
    bool mbInitialized;                // +0x0c
    IAlloc* mpAllocator;               // +0x10
    int mnAccessFlags;                 // +0x14
    int mnAutoOpenAccessFlags;         // +0x18
    bool mbEnableReadOnCorruptFiles;   // +0x1c
    bool mbEnableWriteOnCorruptFiles;  // +0x1d
    WString_s008d_a140 mPath;                     // +0x20
    FileStream_s008d_a140 mFile;                  // +0x30
    long mnFileStartingOffset;         // +0x258
    long mpStream;                     // +0x25c (IStream*)
    AutoRef_s008d_a140 mpMemoryLocation;          // +0x260
    char* mpMemoryBase;                // +0x264
    unsigned mnMemorySize;             // +0x268
    unsigned mnMemoryPosition;         // +0x26c
    Mutex_s008d_a140 mMutex;                      // +0x270
    Mutex_s008d_a140 mFileMutex;                  // +0x2a0
    Index_s008d_a140* mpIndex;                    // +0x2d0
    bool mbIndexHasChanged;            // +0x2d4
    unsigned mnUserVersionMajor;       // +0x2d8
    unsigned mnUserVersionMinor;       // +0x2dc
    bool mbEnableCompression;          // +0x2e0
    float mfMinRatioToUseCompression;  // +0x2e4
    RecMap_s008d_a140 mMap;                       // +0x2e8
    PFHeaderField mHeaderBlock;        // +0x308
    bool mbFlag330;                    // +0x330
    HoleTable_s008d_a140 mActive;                 // +0x334
    HoleSet_s008d_a140 mHoleB;                    // +0x35c
    bool mbHolesHaveChanged;           // +0x37c
    bool mbBusyCompacting;             // +0x37d
    uint32_t mpManager;                // +0x380

    // this slice
    unsigned char CompactDatabaseInternal();
    bool CompactDatabase();
    bool ReadIndexRecord();
    bool Flush();

    // contiguous helpers
    bool ReadBytes(void* dst, int size);              // 0x8d88d0
    bool Verify();                                    // 0x8d87c0
    bool WriteEmpty1(int a, int b, int c);            // vf
};
struct PFIndexModifiable {
    char d0[4];                 // +0x00
    void* mpAllocator;          // +0x04
    char d1[0x24];              // +0x08
    HashNode** mpBucketArray;   // +0x2c
    int mnBucketCount;          // +0x30
    int GetDataEnd();
    int GetTotalDiskSize();
};
struct BmpGlyphHash {
    char d[0x1c];              // +0x00
    HashAlloc* mpAlloc;        // +0x1c
    void DoFreeNodes(void** pBuckets, unsigned n);
};
typedef bool (__thiscall *TFb0)(void*);
typedef unsigned (__thiscall *TFu0)(void*);
typedef void (__thiscall *TFv0)(void*);
struct VecBuf {
    void* mpBegin;      // +0x00
    void* mpEnd;        // +0x04
    void* mpCapacity;   // +0x08
    int* Init(unsigned int, void*);   // 0x686430
};
typedef void* (__thiscall *TFp1p)(void*, void*);
typedef bool  (__thiscall *TFb3i)(void*, int, int, int);
typedef void  (__thiscall *TFv1i)(void*, int);
typedef void  (__thiscall *TFv1p)(void*, void*);
// ---- items of slice s008da140 end

// ---- items of slice s008daff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline void* RBTreeDecrement(void* node)                                   // 0x9215c0
{
    return eastl::RBTreeDecrement((const eastl::rbtree_node_base*)node);
}
static __forceinline void RBTreeInsert(void* node, void* parent, void* header, int lazy) // 0x9216a0
{
    eastl::RBTreeInsert_009216a0(node, parent, header, lazy);
}
extern "C" void* __cdecl DoNukeSubtree(void* node);                                     // 0x9a9600
extern "C" void  __cdecl FUN_00925f30();                                                // 0x925f30 (fixed-pool init)
extern "C" void* __fastcall FUN_008dbc20(void* self, int unused, void* a, void* b, void* c, unsigned flags); // 0x8dbc20 (this in ecx)
extern "C" void  __cdecl FUN_008dbba0(void* a, void* b, void* c);                       // 0x8dbba0
extern "C" void  __cdecl FUN_008daeb0(int* a, int* b, int c);                           // 0x8daeb0
void FUN_008dadd0(SortNode** array, int topIndex, int length, int holeIndex, SortNode* value, int extra);  // 0x8dadd0
extern "C" void  __fastcall Vector_DoInsertValue(void* vec, int unused, void* pos, const void* val); // 0x4e3e10 (this in ecx)
struct RBTreeBase { void* Erase(void* node); };
struct HTNode {                 // 0x20-byte hashtable node for mItemsMap
    unsigned  mInstance;        // +0x00  Key.mInstance
    unsigned  mType;            // +0x04  Key.mType
    unsigned  mGroup;           // +0x08  Key.mGroup
    unsigned  mnOffset;         // +0x0c  PFRecordInfo.mnPosition
    unsigned  mnSize;           // +0x10  PFRecordInfo.mnSize
    unsigned  mnSizeDecompressed; // +0x14
    unsigned short mnCompressionType; // +0x18
    unsigned char mbSaved;      // +0x1a
    char      d1b;              // +0x1b
    HTNode*   mpNext;           // +0x1c
};
struct HTIterator {
    HTNode* mpNode;
    HTNode** mpBucket;
    HTIterator() {}
    explicit HTIterator(HTNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    HTIterator(HTNode* node, HTNode** bucket) : mpNode(node), mpBucket(bucket) {}
    HTIterator(const HTIterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    HTNode* operator->() const { return mpNode; }
    void IncrementBucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    HTIterator& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
    bool operator!=(const HTIterator& o) const { return mpNode != o.mpNode; }
};   // 8-byte hashtable iterator
struct HTConstIterator : HTIterator {
    HTConstIterator(const HTIterator& x) : HTIterator(x) {}
    const HTNode* operator->() const { return mpNode; }
    HTConstIterator& operator++() { HTIterator::operator++(); return *this; }
};
struct HT {                     // the hashtable object (embedded at PFIndexModifiable+0x28)
    char       d00[4];
    HTNode**   mpBucketArray;   // +0x04
    unsigned   mnBucketCount;   // +0x08
    unsigned   mnElementCount;  // +0x0c
    float      mfMaxLoadFactor; // +0x10
    float      mfGrowthFactor;  // +0x14
    unsigned   mnNextResize;    // +0x18
    void*      mpCoreAllocator; // +0x1c
    unsigned   mnFlags;         // +0x20

    HTIterator begin()
    {
        HTIterator it(mpBucketArray);
        if (!it.mpNode)
            it.IncrementBucket();
        return it;
    }
    HTIterator end() { return HTIterator(mpBucketArray + mnBucketCount); }

    void find(void* out, const void* key);                    // 0x8db3d0
    void* GetFileInfoRef(const void* key);                    // 0x8dbb10
    HTIterator* erase(HTIterator* out, HTIterator it); // 0x88aa50
};
struct HoleNode {
    HoleNode* mpLeft;           // +0x00
    HoleNode* mpRight;          // +0x04
    HoleNode* mpParent;         // +0x08
    char      d0c[4];           // +0x0c
    unsigned  mnPos;            // +0x10
    unsigned  mnSize;           // +0x14
};
struct HoleSet_s008d_aff0 {                // EA::ResourceMan hole table (0x20 bytes)
    int        mExtent;         // +0x00
    char       d04[4];          // +0x04
    HoleNode*  mAnchor;         // +0x08 (past-the-end header)
    HoleNode*  mRoot;           // +0x0c
    HoleNode*  mTreeRoot;       // +0x10 (tree header parent == root)
    char       d14[4];          // +0x14
    int        mnSize;          // +0x18
    char       d1c[4];          // +0x1c

    HoleSet_s008d_aff0();                                        // 0x8db8c0
    void Reset(int extent);                           // 0x8db3a0
    HoleNode* AllocAt(int size);                      // 0x8dbf20
    void Release(unsigned pos, int size);             // 0x8dc000
    void MergeFrom(HoleSet_s008d_aff0* other);                   // 0x8dc120
};
__forceinline HoleSet::HoleSet()
{
    reinterpret_cast<HoleSet_s008d_aff0*>(this)->HoleSet_s008d_aff0::HoleSet_s008d_aff0();
}
__forceinline int HoleSet::Alloc(int size)
{
    return (int)reinterpret_cast<HoleSet_s008d_aff0*>(this)->AllocAt(size);
}
inline EA::Allocator::ZoneObject::ZoneObject() {}
inline EA::ResourceMan::PFIndex::PFIndex() {}

// The original packed-file index has 32-bit positions and 0x20-byte nodes.
// The v2 implementation has a different vtable and 64-bit positions.
namespace EA { namespace ResourceMan {
class PFIndexModifiableV1 : public PFIndex {
public:
    EA::Allocator::ICoreAllocator* mpAllocator; // +0x04
    unsigned char mPoolAllocator[0x20]; // +0x08
    HT         mItemsMap;       // +0x28

    bool Write(void*& data, unsigned int& size, unsigned int count, bool allSaved); // 0x8daff0
    void SetIsSaved();                                   // 0x8db230
    bool CheckFilesInRange(unsigned a, unsigned b);      // 0x8db280
    bool CheckFilesInSizeRange(unsigned a, unsigned b);  // 0x8db310
    PFIndexModifiableV1(EA::Allocator::ICoreAllocator* alloc);                      // 0x8db730
    void* _virtual_dtor(int flags);                      // 0x8db7b0
    void* GetFileInfo(const void* key);                  // 0x8db810
    bool RemoveFile(const void* key, void* out);         // 0x8db850
    bool Read(const void* data, unsigned int size, unsigned int count, bool saved); // 0x8db9b0
    int GetFiles(void* vec, void* filter);               // 0x8dbcf0
    unsigned GetAllFiles(int a2, unsigned a3, int a4, void* vec); // 0x8dbdb0
    void PutFileInfo(int a1, int* info);                 // 0x8dbeb0
};
typedef char CheckIndexV1Size[sizeof(PFIndexModifiableV1) == 0x4c ? 1 : -1];
typedef char CheckIndexV2Size[sizeof(PFIndexModifiable) == 0x4c ? 1 : -1];
} }
struct RBTree {
    int* insertUnique(int* out, int* parent, int* value, char flag);   // 0x8db560
};
// ---- items of slice s008daff0 end

// ---- items of slice s008dc1a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
extern "C" int   __cdecl Sprintf16(wchar_t* buf, const wchar_t* fmt, ...);   // 0x9399c0
static __forceinline bool CreateTempFile(wchar_t* name, const wchar_t* dir, const wchar_t* fmt, const wchar_t* suffix) // 0x932580
{
    return CreateTempFileW(name, dir, fmt, suffix);
}
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedDecrement, _InterlockedExchange)
typedef unsigned int   uint32;
typedef unsigned short uint16;
struct IAllocator {
    virtual void a0();                          // +0x00
    virtual void a1();                          // +0x04
    virtual void* Alloc(unsigned size, const char* name, unsigned flags); // +0x08
    virtual void  Free(void* p, unsigned size);                           // +0x0c
    virtual void a4();                          // +0x10
};
struct HoleTree {
    char d[0x1c];                               // full 0x1c, size counter at +0x14
    void Erase(void** ppOut, void* pNode);      // 0x8dae70 (defined in s008da140)
    int  GetTotalSize();                        // 0x8dae40 (defined in s008da140)
    void DoInsert(void** ppOut, void* pAfter, const int* pRange); // 0x8dbef0
};
struct HoleSet_s008d_c1a0 {
    int       mExtent;                          // +0x00 running extent
    HoleTree  mTree;                            // +0x04
    bool Insert(int pos, int size);             // 0x8dc1a0
    void Release(unsigned pos, int size);       // 0x8dc000 (defined in s008daff0)
    int  GetTotalSize() { return mTree.GetTotalSize(); }
};
struct DatabasePackedFile_s008d_c1a0 {                     // 0x384
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual IAllocator* GetAllocator();         // +0x48
    char mPad04[0xc];
    IAllocator* mpAllocator;                    // +0x10
    bool ReadFileSpan(void* dst, unsigned offset, int size);            // 0x8d9050
    bool WriteFileSpan(const void* src, unsigned offset, int size);     // 0x8d90e0
    bool DecompressRecord(uint16 type, unsigned src, unsigned a, unsigned b, void* out); // 0x8d9320
};
struct MemStreamW {
virtual void w00();
virtual void w01();
virtual void w02();
virtual void w03();
virtual void w04();
virtual void w05();
virtual void w06();
    virtual int  GetSize();                          // +0x1c
    virtual void SetSize(int n);                     // +0x20
    virtual void w09();                              // +0x24
    virtual void SetPosition(int delta, int mode);   // +0x28
    virtual void Flush();                            // +0x2c
    virtual int  Read(void* buf, int len);           // +0x30
    bool  SetData(void* data, unsigned size, unsigned a, unsigned b, void* alloc);
    void  SetOption(int option, float value);
    void  Construct(const char* name);
    void  Destroy();
    int   Attach(void* a, unsigned b);
};
struct FileStream_s008d_c1a0 {
virtual void f00();
virtual void f01();
virtual void f02();
virtual void f03();
    virtual int  IsOpen();                      // +0x10
    virtual void f05();                         // +0x14
    virtual bool Close();                       // +0x18 0x00931a70
    virtual void f07();                         // +0x1c
    virtual bool f08(int n);                    // +0x20
    virtual int  f09(int n);                    // +0x24
    virtual void f10(int a, int b);             // +0x28
    virtual void f11();                         // +0x2c
    virtual int  f12(void* buf, int n);         // +0x30
    virtual void f13();                         // +0x34
    virtual bool f14();                         // +0x38
    virtual void f15();                         // +0x3c
    virtual void f16();                         // +0x40
    virtual int  GetPath(void* buf, int n);     // +0x44
    virtual void f18();                         // +0x48
    virtual bool Open(int mode, int a, int b, int c); // +0x4c 0x009318f0
    void Construct(const char* path);           // 0x931da0
};
struct PFRecordRead {
    union {
        char raw[0x70];
        struct {
            uint32_t mPadding00[6];
            DatabasePackedFile_s008d_c1a0* mpParent;    // +0x18
            uint32_t mPadding1c[4];
            uint32_t mStream2c;                         // +0x2c  an EA::IO::MemoryStream
            void* mpBuffer30;
            uint32_t mPadding34[7];
            uint32_t mLocation;                         // +0x50
            uint32_t mCompressedSize;                   // +0x54
            uint32_t mUncompressedSize;                 // +0x58
            uint16_t mCompression;                      // +0x5c
            uint16_t mFlags5e;                          // +0x5e
            uint32_t mPadding60;
            uint32_t mDataSize;                         // +0x64
            volatile unsigned char mState68;
            unsigned char mTail69[7];
        };
    };
    void  EnsureLoaded();                        // 0x8dc510
    char  ReadSpan(void* dst, unsigned pos, unsigned len); // 0x8dc3f0
    void  IStreamDestroy();                      // 0x8dca00
    PFRecordRead(const PFRecordRead& src, const EA::ResourceMan::Key& key, DatabasePackedFile_s008d_c1a0* parent); // 0x8dcc80
    PFRecordRead(const PFRecordInfo& info, const EA::ResourceMan::Key& key, DatabasePackedFile_s008d_c1a0* parent); // 0x8dcdc0
    void* operator new(unsigned n, void* p) { return p; }
    void* Destroy(unsigned flags);               // 0x8dcd70
};
struct PFRecordWrite {
    char raw[0x27c];
    char  OpenTempFile();                        // 0x8dc600
    void  DeleteTempFile();                      // 0x8dc740
    char  WriteRecordToParent(void* data, unsigned size);  // 0x8dc890
    void  IStreamDestroy();                      // 0x8dcbf0
    bool  IStreamAddRef();                       // 0x8dcc50
    PFRecordWrite(unsigned access, unsigned size, const EA::ResourceMan::Key& key, DatabasePackedFile_s008d_c1a0* parent); // 0x8dcea0
};
struct PFRecordReadIstream {
    unsigned   GetAccessFlags();                 // 0x8dc370
    void       ForwardGetSize();                 // 0x8dc350
    int        GetSize(int mode);                // 0x8dc380
    int        GetSize0();                       // 0x8dc3c0
    bool       SetPosition(int delta, int mode); // 0x8dcab0
    int        Read(void* buf, int len);         // 0x8dcb70
    bool       IStreamAddRef();                   // 0x8dca50
    bool       IStreamRelease();                  // 0x8dca70
};
struct PFRecordWriteIstream {
    void Close();                                // 0x8dc7b0
    void SetSize(int n);                         // 0x8dc7e0
    void SetPosition(int a, int b);              // 0x8dc820
    void Flush();                                // 0x8dc860
};
struct PFIndexModifiable_s008d_c1a0 {
    char d0[0x2c];                  // +0x00
    char** mpBucketArray;           // +0x2c
    int    mnBucketCount;           // +0x30
    bool ReserveRange(HoleSet_s008d_c1a0* holes, unsigned pos, unsigned end);
};
// ---- items of slice s008dc1a0 end

// @ 0x006bbdd0
bool EA::ResourceMan::DatabasePackedFile::Init()
{
    if (!mbInitialized) mbInitialized = true;
    return true;
}

// @ 0x006bbe50
void MutexOwner::LockOrUnlock(bool lock)
{
    if (lock) ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)("App")));
    else      ((EA::Thread::Mutex*)&mMutex)->Unlock();
}

// The v2 constructor takes a 64-bit record size; the allocated object size
// remains the canonical PFRecordWrite size, 0x27c.
class PFRecordWriteV2 : public EA::ResourceMan::PFRecordWrite {
public:
    PFRecordWriteV2(unsigned access, unsigned __int64 size, const EA::ResourceMan::Key&, EA::ResourceMan::DatabasePackedFile*); // 0x006c0c40
    PFRecordWriteV2(unsigned char* data, unsigned size, bool ownsData, const EA::ResourceMan::Key&, EA::ResourceMan::DatabasePackedFile*); // 0x006c0db0
};
// Factory-only view: retail v2 read records allocate 0x78 bytes and use
// the v2 constructors. No member layout beyond the canonical base is accessed.
class PFRecordReadV2 : public EA::ResourceMan::PFRecordRead {
    unsigned char mV2Storage[8];
public:
    PFRecordReadV2(const EA::ResourceMan::PFRecordRead&, const EA::ResourceMan::Key&, EA::ResourceMan::DatabasePackedFile*); // 0x006c09c0
    PFRecordReadV2(const EA::ResourceMan::PFRecordInfo&, const EA::ResourceMan::Key&, EA::ResourceMan::DatabasePackedFile*); // 0x006c0b20
};
// The v2 vtable slots these functions call (EA/ResourceMan/DatabasePackedFile_v2.h has them as void()).
struct PackedFileSlots_s006bbde0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual char ReadHeaderRecord();                                       // +0x60
    virtual void v25(); virtual void v26(); virtual void v27();
    virtual char ReadIndexRecord();                                        // +0x70
    virtual void v29(); virtual void v30();
    virtual EA::ResourceMan::DatabasePackedFile_v2::PFIndexModifiable* CreateIndex(int type);    // +0x7c
    virtual void DestroyIndex(EA::ResourceMan::DatabasePackedFile_v2::PFIndexModifiable* index); // +0x80
};
class DatabasePackedFileV2 : public EA::ResourceMan::DatabasePackedFile {
public:
    virtual EA::ResourceMan::PFIndex* CreateIndex(int unused);
    virtual bool Shutdown();
    char EnsureMounted();
    PFRecordWriteV2* CreateRecordWrite(int flags, unsigned access, unsigned __int64 size, const EA::ResourceMan::Key& key);
    PFRecordWriteV2* CreateRecordWriteFromMemory(int flags, unsigned char* data, unsigned size, const EA::ResourceMan::Key& key);
    PFRecordReadV2* CreateRecordRead(int unused, const EA::ResourceMan::PFRecordRead& source, const EA::ResourceMan::Key& key);
    PFRecordReadV2* CreateRecordReadFromInfo(int unused, const EA::ResourceMan::PFRecordInfo& source, const EA::ResourceMan::Key& key);
};

// @ 0x006bbde0
bool DatabasePackedFileV2::Shutdown()
{
    EA::ResourceMan::DatabasePackedFile_v2* const self = (EA::ResourceMan::DatabasePackedFile_v2*)this;
    if (self->mbInitialized) {
        if (self->mnAccessFlags)
            Close();
        ((PackedFileSlots_s006bbde0*)this)->DestroyIndex(self->mpIndex);
        self->mpIndex = 0;
        self->mbInitialized = false;
    }
    return true;
}

// @ 0x006bbe80
PFRecordWriteV2* DatabasePackedFileV2::CreateRecordWrite(int flags, unsigned access, unsigned __int64 size, const EA::ResourceMan::Key& key)
{
    if (flags & 2)
        return new (mpAllocator, "Resource/PFRecordWrite") PFRecordWriteV2(access, size, key, this);
    return 0;
}

// @ 0x006bbf10
PFRecordWriteV2* DatabasePackedFileV2::CreateRecordWriteFromMemory(int flags, unsigned char* data, unsigned size, const EA::ResourceMan::Key& key)
{
    if (flags & 2)
        return new (mpAllocator, "Resource/PFRecordWrite") PFRecordWriteV2(data, size, true, key, this);
    return 0;
}

// @ 0x006bbfa0
PFRecordReadV2* DatabasePackedFileV2::CreateRecordRead(int unused, const EA::ResourceMan::PFRecordRead& source, const EA::ResourceMan::Key& key)
{
    return new (mpAllocator, "Resource/PFRecordRead") PFRecordReadV2(source, key, this);
}

// @ 0x006bc020
PFRecordReadV2* DatabasePackedFileV2::CreateRecordReadFromInfo(int unused, const EA::ResourceMan::PFRecordInfo& source, const EA::ResourceMan::Key& key)
{
    return new (mpAllocator, "Resource/PFRecordRead") PFRecordReadV2(source, key, this);
}

// @ 0x006bc0a0
bool EA::ResourceMan::DatabasePackedFile::TryAutoOpen()
{
    if (!mnAccessFlags) {
        bool opened = false;
        if (mnAutoOpenAccessFlags) {
            opened = Open(mnAutoOpenAccessFlags, 0, false);
            if (!opened && (mnAccessFlags & 3) == 3)
                opened = Open(1, 0, false);
        }
        return opened;
    }
    return true;
}

// @ 0x006bc0f0
char DatabasePackedFileV2::EnsureMounted()
{
    EA::ResourceMan::DatabasePackedFile_v2* const self = (EA::ResourceMan::DatabasePackedFile_v2*)this;
    PackedFileSlots_s006bbde0* const slots = (PackedFileSlots_s006bbde0*)this;
    if (!slots->ReadHeaderRecord()) {
        if (!self->mpIndex)
            self->mpIndex = slots->CreateIndex(3);
        return 0;
    }
    return slots->ReadIndexRecord() != 0;
}

// Both formats use the same allocation tag, but each constructs its own index.
static const char kPackedIndexAllocationName[] = "Resource/PFIndexModifiable";

// @ 0x006bc130
EA::ResourceMan::PFIndex* DatabasePackedFileV2::CreateIndex(int /*version*/)
{
    return new (mpAllocator, kPackedIndexAllocationName)
        EA::ResourceMan::PFIndexModifiable(mpAllocator);
}

// @ 0x008d81a0
void * EA::ResourceMan::DatabasePackedFile::AsInterface(EA::COM::InterfaceId nType)
{
    if (nType == 0x0226a25b)
        return this;
    if (nType != 0xee3f516e)
        return 0;
    return (nType == 0xee3f516e) ? static_cast<EA::COM::IUnknown32 *>(this) : 0;
}

// @ 0x008d81d0
void EA::ResourceMan::DatabasePackedFile::Lock(bool b)
{
    if (b)
        mMutex.Lock(EA::Thread::kTimeoutNone);
    else
        mMutex.Unlock();
}

// @ 0x008d8200
EA::ResourceMan::PFRecordBase * EA::ResourceMan::DatabasePackedFile::CreateRecord(int flag, unsigned int a, unsigned int b, EA::ResourceMan::Key const & c)
{
    if (flag & 2) {
        return new (mpAllocator, "Resource/PFRecordWrite") PFRecordWrite(a, b, c, this);
    }
    return 0;
}

// @ 0x008d8250
EA::ResourceMan::PFRecordBase * EA::ResourceMan::DatabasePackedFile::CreateRecord(int flag, void * a, unsigned int b, EA::ResourceMan::Key const & c)
{
    if (flag & 2) {
        return new (mpAllocator, "Resource/PFRecordWrite") PFRecordWrite((unsigned char *)a, b, 1, c, this);
    }
    return 0;
}

// @ 0x008d82a0
EA::ResourceMan::PFRecordBase * EA::ResourceMan::DatabasePackedFile::CreateRecord(int unused, EA::ResourceMan::PFRecordRead & a, EA::ResourceMan::Key const & b)
{
    return new (mpAllocator, "Resource/PFRecordRead") PFRecordRead(a, b, this);
}

// @ 0x008d82e0
EA::ResourceMan::PFRecordBase * EA::ResourceMan::DatabasePackedFile::CreateRecord(int unused, EA::ResourceMan::PFRecordInfo & a, EA::ResourceMan::Key const & b)
{
    return new (mpAllocator, "Resource/PFRecordRead") PFRecordRead(a, b, this);
}

// @ 0x008d8320
bool EA::ResourceMan::DatabasePackedFile::ReadHeaders()
{
    if (!ReadHeaderRecord()) {
        if (mpIndex == 0)
            mpIndex = CreateIndex(3);
        return false;
    }
    return ReadIndexRecord() ? true : false;
}

// @ 0x008d8360
EA::ResourceMan::PFIndex * EA::ResourceMan::DatabasePackedFile::CreateIndex(int /*version*/)
{
    return new (mpAllocator, kPackedIndexAllocationName) PFIndexModifiableV1(mpAllocator);
}

// @ 0x008d8390
void EA::ResourceMan::DatabasePackedFile::DestroyIndex(EA::ResourceMan::PFIndex * idx)
{
    if (idx)
        delete idx;
}

// @ 0x008d83b0
void EA::ResourceMan::DatabasePackedFile::MakeIndexModifiable()
{
    mMutex.Lock(EA::Thread::kTimeoutNone);
    if (!(mpIndex && mpIndex->IsModifiable()))
    {
        PFIndex* newIdx = CreateIndex(3);
        if (mpIndex) {
            int size = mpIndex->GetSize();
            if (size) {
                void * buf = 0;
                unsigned int len = 0;
                if (mpIndex->WriteToMemory(buf, len, size, 0)) {
                    newIdx->ReadFromMemory(buf, len, size, 0);
                    mpAllocator->Free(buf, 0);
                }
            }
            DestroyIndex(mpIndex);
        }
        mpIndex = newIdx;
        InitializeHoleTable();
    }
    mMutex.Unlock();
}

// @ 0x008d84a0
bool EA::ResourceMan::DatabasePackedFile::AllocateSpace(long & pOut, unsigned int size)
{
    bool r = false;
    if (mnAccessFlags != 0 && (mnAccessFlags & 2)) {
        pOut = (long)reinterpret_cast<HoleSet_s008d_aff0*>(&mActiveHoleTable)->AllocAt(size);
        r = true;
    }
    return r;
}
extern "C" void ZoneObject_delete(void*);
bool CreateTempFileW(wchar_t *, wchar_t const *, wchar_t const *, wchar_t const *);

// @ 0x008d84d0
bool EA::ResourceMan::DatabasePackedFile::FreeSpace(long pos, unsigned int size, bool flag)
{
    if ((int)pos != 0) {
        if ((int)size != 0) {
            int il2c_f1 = 0;
            if ((unsigned char)(*(unsigned char*)((char*)this + 820) & 16) != 0) {
                if (flag == 0) {
                    il2c_f1 = 1;
                }
            }
            if (il2c_f1 == 0) {
                ((HoleSet_s008d_aff0*)((int)this + 828))->Release((unsigned int)pos, (int)size);
                mbHolesHaveChanged = true;
                return true;
            }
            ((HoleSet_s008d_aff0*)((int)this + 860))->Release((unsigned int)pos, (int)size);
            mbHolesHaveChanged = true;
            return true;
        }
    }
    return true;
}

// @ 0x008d8530
bool EA::ResourceMan::DatabasePackedFile::SetHoleUse(int extent, float ratio)
{
    mnHoleUsageFlags = extent;
    if (ratio >= 0.0f)
        mfHoleCompactionMinimumRatio = ratio;
    return true;
}

// @ 0x008d8570
int EA::ResourceMan::DatabasePackedFile::ShouldRecordBeCompressed(EA::ResourceMan::Key const & unused, unsigned int size)
{
    if (mbEnableCompression && (unsigned)(size - 0x32) <= 0xf423ce)
        return 1;
    return 0;
}

// Declarations the functions below use (from s008d81d0.cpp).
namespace port_008d85a0 {
struct DatabasePackedFile {
    void*   vtbl;             // 0x000
    char    pad004[0x37c];    // 0x004
    void*   field_380;        // 0x380
    char FUN_008d85a0(char p2, void* p3, char p4); // 0x008d85a0
};
}

namespace port_008d85a0 {
// @ 0x008d85a0
char DatabasePackedFile::FUN_008d85a0(char p2, void* p3, char p4)
{
    char result = 0;
    if (p2 != 0) {
        void* cur = field_380;
        if (cur != 0 && p3 != cur) {
            ((void(__thiscall*)(void*, int, void*, char))(*(void***)this)[0x44 / 4])
                (this, 0, cur, p4);
        }
        if (p3 != 0) {
            if (p4 != 0) {
                field_380 = p3;
                result = 1;
            } else {
                result = ((bool(__thiscall*)(void*, int, void*, int))(*(void***)p3)[0x50 / 4])
                    (p3, 1, this, 0);
            }
        }
    } else {
        if (p3 != 0 && p3 != field_380)
            return false;
        if (p4 != 0) {
            field_380 = 0;
            result = 1;
        } else {
            void* cur = field_380;
            result = ((bool(__thiscall*)(void*, int, void*, int))(*(void***)cur)[0x50 / 4])
                (cur, 0, this, 0);
        }
    }
    return result;
}
}

// @ 0x008d8650
bool EA::ResourceMan::DatabasePackedFile::Shutdown()
{
    if (mbInitialized) {
        if (mnAccessFlags != 0)
            Close();
        DestroyIndex(mpIndex);
        mpIndex = 0;
        _ReadWriteBarrier();
        if (mpStream.mpObject) {
            EA::IO::IStream* p = mpStream.mpObject;
            mpStream.mpObject = 0;
            p->Release();
        }
        mbInitialized = false;
    }
    return true;
}

// @ 0x008d86c0
bool EA::ResourceMan::DatabasePackedFile::SetStream(EA::IO::IStream * s)
{
    if (mnAccessFlags == 0) {
        EA::IO::IStream* old = mpStream.mpObject;
        if (s != old) {
            if (s)
                s->AddRef();
            mpStream.mpObject = s;
            if (old)
                old->Release();
        }
        return true;
    }
    return false;
}

// @ 0x008d8710
unsigned int EA::ResourceMan::DatabasePackedFile::GetKeyList(eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator> * a, EA::ResourceMan::KeyFilter * b)
{
    mMutex.Lock(EA::Thread::kTimeoutNone);
    if (mnAccessFlags != 0) {
        int r = mpIndex->GetKeyList(a, b);
        mMutex.Unlock();
        return r;
    }
    mMutex.Unlock();
    return 0;
}

// @ 0x008d8770
unsigned int EA::ResourceMan::DatabasePackedFile::GetKeyListSortedByPosition(eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator> * a)
{
    mMutex.Lock(EA::Thread::kTimeoutNone);
    if (mnAccessFlags != 0) {
        int r = mpIndex->GetKeysSortedByPosition(a);
        mMutex.Unlock();
        return r;
    }
    mMutex.Unlock();
    return 0;
}

extern "C" unsigned char g_01436788[];
// @ 0x008d87c0
bool EA::ResourceMan::DatabasePackedFile::Verify()
{
    int t1005 = (int)this + 624;
    ((EA::Thread::Mutex*)t1005)->Lock(*(unsigned int const*)g_01436788);
    bool t1010 = false;
    if (*(int*)((char*)this + 764) == 0) {
        if (mnAccessFlags != 0) {
            int t1011 = (int)this + 828;
            int t1013 = *(int*)t1011;
            float t1018 = ((int)((HoleSet_s008d_a140*)t1011)->GetTotalSize());
            if ((t1018 / t1013) > mfHoleCompactionMinimumRatio) {
                t1010 = true;
            }
        }
    }
    ((EA::Thread::Mutex*)t1005)->Unlock();
    return t1010;
}

// @ 0x008d8820
bool EA::ResourceMan::DatabasePackedFile::DecompressData(unsigned short unused, unsigned char const * buf, unsigned int size, unsigned int expectedSize, unsigned char * dest)
{
    bool r = false;
    EA::CompressionRefpack rp;
    if (rp.ValidateCompressedData(buf, size)) {
        int n = rp.DecompressData(buf, size, 0, 0, 1);
        if (n == expectedSize) {
            if (size == 0 || n == 0) {
                r = true;
            } else if (rp.DecompressData(buf, size, dest, expectedSize, 1) != 0) {
                r = true;
            }
        }
    }
    return r;
}

// @ 0x008d8890
bool EA::ResourceMan::DatabasePackedFile::InternalSetPosition(long pos)
{
    if (mpMemoryLocation) {
        if ((unsigned)pos >= mnMemorySize)
            return false;
        mnMemoryOffset = pos;
        return true;
    }
    return mpStream.mpObject->SetPosition(pos, (EA::IO::PositionType)0);
}

// @ 0x008d88d0
unsigned int EA::ResourceMan::DatabasePackedFile::InternalRead(void * dst, unsigned int size)
{
    void* base = mpMemoryLocation;
    if (base) {
        unsigned pos = mnMemoryOffset;
        unsigned limit = mnMemorySize;
        unsigned n = size;
        if (pos + n > limit)
            n = limit - pos;
        memcpy_pf(dst, (char*)(pos + (unsigned)base), n);
        mnMemoryOffset += n;
        return n;
    }
    return mpStream.mpObject->Read(dst, size);
}

// @ 0x008d8930
unsigned int EA::ResourceMan::DatabasePackedFile::InternalGetSize()
{
    if (mpMemoryLocation)
        return mnMemorySize;
    return mpStream.mpObject->GetSize();
}

// @ 0x008d8950
bool EA::ResourceMan::DatabasePackedFile::InternalClose()
{
    if (mpMemoryLocation) {
        mnMemoryOffset = 0;
        return true;
    }
    return mpStream.mpObject->Close();
}

// @ 0x008d8980
bool EA::ResourceMan::DatabasePackedFile::Open(int access, int mode, bool autoOpen)
{
    if (mnAccessFlags != 0)
        return false;
    bool bResult = false;
    if (mpMemoryLocation) {
        if ((access & 3) == 1 && (mode == 3 || mode == 6) && ReadHeaders()) {
            bResult = true;
            mnAccessFlags = access;
        } else {
            bResult = false;
        }
    } else if (autoOpen) {
        mnAutoOpenAccessFlags = access;
        bResult = true;
    } else if (mbInitialized) {
        if (access & 2)
            mnAccessFlags = 3;
        else
            mnAccessFlags = 1;
        if (mpStream.mpObject) {
            bResult = (mpStream.mpObject->GetAccessFlags() & mnAccessFlags) == mnAccessFlags;
            if (!bResult)
                mnAccessFlags = 0;
        } else {
            if (access & 2) {
                if (mode == 6)
                    mode = 4;
            } else {
                if (mode == 6)
                    mode = 3;
            }
            mFile.SetPath(mPath.mpBegin);
            if (mFile.Open(mnAccessFlags, mode, 1, 2)) {
                mpStream = &mFile;
                bResult = true;
            } else {
                mnAccessFlags = 0;
            }
        }
        if (bResult) {
            if (InternalGetSize() == 0) {
                if (mnAccessFlags & 2)
                    bResult = WriteEmptyHeaderRecord();
                else
                    bResult = false;
            } else {
                bResult = true;
            }
            if (bResult) {
                bResult = ReadHeaders();
                if (!bResult) {
                    mpIndex->Clear();
                    if (mbEnableWriteOnCorruptFiles && (mnAccessFlags & 2)) {
                        bResult = WriteEmptyHeaderRecord();
                        if (bResult) {
                            InitializeHoleTable();
                            mbIndexHasChanged = true;
                        }
                    }
                }
            }
            if (!bResult)
                InternalClose();
            if (!bResult)
                mnAccessFlags = 0;
        }
    }
    return bResult;
}

// @ 0x008d8b30
bool EA::ResourceMan::DatabasePackedFile::CloseOpenRecords()
{
    bool r = false;
    if (mnAccessFlags != 0) {
        while (mOpenRecordMultiMap.mnSize != 0) {
            eastl::rbtree_node<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::PFRecordBase *> >* n = (eastl::rbtree_node<eastl::pair<EA::ResourceMan::Key const ,EA::ResourceMan::PFRecordBase *> >*)mOpenRecordMultiMap.mAnchor.mpNodeLeft;
            CloseRecord(n->mValue.second);
        }
        r = true;
    }
    return r;
}

// @ 0x008d8b70
bool EA::ResourceMan::DatabasePackedFile::DeleteRecord(EA::ResourceMan::Key const & key)
{
    mMutex.Lock(EA::Thread::kTimeoutNone);
    bool r = false;
    if ((mnAccessFlags & 2) && mnAccessFlags != 0) {
        if (mpIndex->FindRecord(key)) {
            if (mOpenRecordMultiMap.find(key) == mOpenRecordMultiMap.end()) {
                MakeIndexModifiable();
                PFRecordInfo e(0, 0, 0, 0, false);
                if (mpIndex->DeleteRecord(key, e)) {
                    FreeSpace(e.mnPosition, e.mnSize, e.mbCommitted == 0);
                    r = true;
                    mbIndexHasChanged = true;
                }
            }
        }
    }
    mMutex.Unlock();
    return r;
}

// @ 0x008d8c50
bool EA::ResourceMan::DatabasePackedFile::ReadHeaderRecord()
{
    char buf[0x60];
    bool bResult = false;
    if (InternalSetPosition(mnFileStartingOffset)) {
        memset_pf(buf, 0, 0x60);
        if (InternalRead(buf, 0x60) == 0x60) {
            uint32_t* b = (uint32_t*)buf;
            mHeader.mnUserVersionMajor = b[3];
            mHeader.mnUserVersionMinor = b[4];
            mHeader.mnCreationTime = b[6];
            mHeader.mnUpdatedTime = b[7];
            mHeader.mnIndexRecordType = b[8];
            mHeader.mnIndexRecordPosition = b[16];
            if (mHeader.mnIndexRecordPosition == 0)
                mHeader.mnIndexRecordPosition = b[10];
            mHeader.mnIndexRecordEntryCount = b[9];
            mHeader.mnIndexRecordSize = b[11];
            if (VerifyHeaderRecordIntegrity((EA::ResourceMan::PFHeaderRecord *)buf)) {
                bResult = true;
            } else {
                const wchar_t* const pPath = mPath.mpBegin;
                mnFileStartingOffset = FUN_008dd510(pPath);
                if (mnFileStartingOffset == -1) {
                    mnFileStartingOffset = 0;
                    bResult = false;
                } else if (!g_ReadHeaderRecordGuard) {
                    g_ReadHeaderRecordGuard = true;
                    bResult = ReadHeaderRecord();
                    g_ReadHeaderRecordGuard = false;
                }
            }
        }
    }
    return bResult;
}

// @ 0x008d8e20
bool EA::ResourceMan::DatabasePackedFile::WriteEmptyHeaderRecord()
{
    memset(&mHeader, 0, sizeof(mHeader));
    mHeader.mnUserVersionMajor = mnUserVersionMajor;
    mHeader.mnUserVersionMinor = mnUserVersionMinor;
    mHeader.mnCreationTime = 0;
    mHeader.mnUpdatedTime = 0;
    mHeader.mnIndexRecordType = 0;
    mHeader.mnIndexRecordEntryCount = 0;
    mHeader.mnIndexRecordPosition = 0;
    mHeader.mnIndexRecordSize = 0;
    mbHeaderHasChanged = true;
    bool bResult = WriteHeaderRecord();
    if (bResult) {
        if (mpMemoryLocation)
            return false;
        bResult = mpStream->SetSize(0x60);
    }
    return bResult;
}

inline bool EA::ResourceMan::DatabasePackedFile::InternalWrite(void const* pData, unsigned int nSize)
{
    if (mpMemoryLocation)
        return false;
    return mpStream.mpObject->Write(pData, nSize);
}

// @ 0x008d8ee0
bool EA::ResourceMan::DatabasePackedFile::WriteHeaderRecord()
{
    bool bResult = false;
    if ((mnAccessFlags & 2) && (mpMemoryLocation || mpStream.mpObject->GetState() != -2)) {
        if (mbHeaderHasChanged) {
            if (InternalSetPosition(mnFileStartingOffset)) {
                char buf[0x60];
                memset_pf(buf, 0, 0x60);
                PFHeaderRecord& record = *(PFHeaderRecord*)buf;
                record.mnFileIdentifier = 0x46504244;
                record.mnFileVersionMajor = 3;
                record.mnFileVersionMinor = 0;
                record.mnUserVersionMajor = mnUserVersionMajor;
                record.mnUserVersionMinor = mnUserVersionMinor;
                record.mnOptionFlags = 0;
                record.mnCreationTime = 0;
                record.mnUpdatedTime = 0;
                record.mnIndexRecordType = mHeader.mnIndexRecordType;
                record.mnIndexRecordEntryCount = mHeader.mnIndexRecordEntryCount;
                long nIndexPosition = mHeader.mnIndexRecordPosition;
                record.mnIndexRecordPosition = nIndexPosition;
                record.mnIndexRecordPositionLow = nIndexPosition > -1 ? 0 : nIndexPosition;
                record.mnIndexRecordSize = mHeader.mnIndexRecordSize;
                record.mKeyType = 3;
                if (InternalWrite(buf, 0x60)) {
                    mbHeaderHasChanged = false;
                    bResult = true;
                }
            }
        } else {
            bResult = true;
        }
    }
    return bResult;
}

// @ 0x008d9000
bool EA::ResourceMan::DatabasePackedFile::VerifyIndexRecordIntegrity()
{
    int size;
    if (mpMemoryLocation)
        size = mnMemorySize;
    else
        size = mpStream.mpObject->GetSize();
    return mpIndex->Validate(0, size);
}

// @ 0x008d9050
__declspec(noinline) bool EA::ResourceMan::DatabasePackedFile::ReadFileSpan(void * dst, long pos, unsigned int size)
{
    mFileMutex.Lock(EA::Thread::kTimeoutNone);
    bool r;
    if (mnAccessFlags != 0) {
        int abs = mnFileStartingOffset + pos;
        if (mpMemoryLocation) {
            if ((unsigned)abs >= mnMemorySize) {
                mFileMutex.Unlock();
                return false;
            }
            mnMemoryOffset = abs;
        } else {
            if (!mpStream.mpObject->SetPosition(abs, (EA::IO::PositionType)0)) {
                mFileMutex.Unlock();
                return false;
            }
        }
        r = InternalRead(dst, size) != -1;
        mFileMutex.Unlock();
        return r;
    }
    mFileMutex.Unlock();
    return false;
}

// @ 0x008d90e0
__declspec(noinline) bool EA::ResourceMan::DatabasePackedFile::WriteFileSpan(void const * dst, long pos, unsigned int size)
{
    mFileMutex.Lock(EA::Thread::kTimeoutNone);
    bool r;
    if (mnAccessFlags != 0 && (mnAccessFlags & 2)) {
        if (InternalSetPosition(mnFileStartingOffset + pos)) {
            if (mpMemoryLocation != 0)
                r = false;
            else
                r = mpStream.mpObject->Write(dst, size);
            mFileMutex.Unlock();
            return r;
        }
    }
    mFileMutex.Unlock();
    return false;
}

// @ 0x008d9170
bool EA::ResourceMan::DatabasePackedFile::ReadRecordRaw(EA::ResourceMan::Key const & key, void * dst, unsigned int size)
{
    mMutex.Lock(EA::Thread::kTimeoutNone);
    if (mnAccessFlags != 0) {
        const PFRecordInfo* e = (const PFRecordInfo*)mpIndex->FindRecord(key);
        if (size > e->mnSize)
            size = e->mnSize;
        bool r = ReadFileSpan(dst, e->mnPosition, size);
        mMutex.Unlock();
        return r;
    }
    mMutex.Unlock();
    return false;
}

// @ 0x008d91e0
bool EA::ResourceMan::DatabasePackedFile::CompressData(void const * src, unsigned int size, void *& ppOut, unsigned int & pOutSize, unsigned short & pFlags)
{
    bool result = false;
    const bool bAlloc = (ppOut == 0);
    if (size > 0 && size <= 39999999) {
        EA::CompressionRefpack rp;
        pFlags = 0xffff;
        const unsigned n = rp.CompressData(src, size, 0, 0, 1);
        if (bAlloc && n != 0) {
            pOutSize = n;
            ppOut = mpAllocator->Alloc(n, kStrPackedRecord, 0);
        }
        if (ppOut) {
            const unsigned nCompressed = rp.CompressData(src, size, ppOut, pOutSize, (size > 250000) + 1);
            pOutSize = nCompressed;
            if (nCompressed != 0xffffffff)
                return true;
            pOutSize = 0;
            if (bAlloc && ppOut) {
                mpAllocator->Free(ppOut, 0);
                ppOut = 0;
            }
        }
        return false;
    }
    if (bAlloc) {
        pOutSize = size;
        void* p = mpAllocator->Alloc(size, kStrPackedRecord, 0);
        ppOut = p;
        memcpy(p, src, size);
        result = true;
    } else if (pOutSize >= size) {
        pOutSize = size;
        memcpy(ppOut, src, size);
        result = true;
    } else {
        pOutSize = 0;
    }
    return result;
}

// @ 0x008d9320
__declspec(noinline) bool EA::ResourceMan::DatabasePackedFile::DecompressRecord(unsigned short a1, unsigned int pos, unsigned int size, unsigned int d, unsigned char * e)
{
    bool r = false;
    if (pos != 0) {
        void* buf = mpAllocator->Alloc(size, kStrRaw, 0);
        if (buf) {
            if (ReadFileSpan(buf, pos, size))
                r = DecompressData(a1, (unsigned char const *)buf, size, d, e);
            mpAllocator->Free(buf, 0);
        }
    }
    return r;
}

// @ 0x008d93a0
RbIter RecMap::erase(RbIter it)
{
    RbNode* node = it.p;
    --mnSize;
    RbNode* next = (RbNode*)RBTreeIncrement((RBNode*)node);
    RBTreeErase(node, Anchor());
    mAllocator.mpCoreAllocator->Free(node, 0x20);
    return RbIter(next);
}

// @ 0x008d93e0
DatabasePackedFile::~DatabasePackedFile()
{
    vt0 = vtbl_DPF0;
    mUnknown.vt = vtbl_DPF4;
    Dispose();
}

struct il2c_vc0_s008d94a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
};
struct il2c_vc1_s008d94a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
};
struct il2c_vc2_s008d94a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s008d94a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual void s34(int);
};
struct C_008db3a0_s008d94a0 { void FUN_008db3a0(unsigned int); };
// @ 0x008d94a0
bool EA::ResourceMan::DatabasePackedFile::CloseInternal(bool bFlush)
{
    bool t1010;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 20);
    if (t1004 != 0) {
        if ((unsigned char)((unsigned char)t1004 & 2) != 0) {
            t1010 = ((EA::ResourceMan::DatabasePackedFile*)this)->CloseOpenRecords();
            if (bFlush != 0) {
                if (t1010 != 0) {
                    ((il2c_vc0_s008d94a0*)t1003)->s9();
                }
            }
        } else {
            t1010 = true;
        }
        if (*(int*)((char*)t1003 + 612) != 0) {
            *(int*)((char*)t1003 + 620) = 0;
        } else {
            ((il2c_vc1_s008d94a0*)(((int)(*(int*)((char*)t1003 + 608)))))->s6();
        }
        *(int*)((char*)t1003 + 20) = 0;
    } else {
        t1010 = true;
    }
    if (*(int*)((char*)t1003 + 608) == ((int)(t1003 + 48))) {
        int t1024 = *(volatile int*)((char*)t1003 + 608);
        if (t1024 != 0) {
            *(int*)((char*)t1003 + 608) = 0;
            ((il2c_vc2_s008d94a0*)t1024)->s2();
        }
    }
    ((il2c_vc3_s008d94a0*)t1003)->s34(*(int*)((char*)t1003 + 720));
    *(int*)((char*)t1003 + 720) = 0;
    ((C_008db3a0_s008d94a0*)(((int)(t1003 + 828))))->FUN_008db3a0(0);
    ((C_008db3a0_s008d94a0*)(((int)(t1003 + 860))))->FUN_008db3a0(0);
    return t1010;
}

// @ 0x008d9560
int DatabasePackedFile::GetOpenCount(const Key* key)
{
    if (!(mnAccessFlags & 2))
        return 0;
    ((EA::Thread::Mutex*)&MutexM())->Lock((*(unsigned int const*)(kTimeoutNone)));
    int count = 0;
    if (mnAccessFlags != 0) {
        RbNode* tmp;
        RbNode* n = *((RbNode**)((::RbTree_00a21dc0*)&mMap)->Find((void**)(&tmp), (void*)(key)));
        RbNode* end = mMap.Anchor();
        while (n != end && n->key.inst == key->inst && n->key.type == key->type && n->key.group == key->group) {
            ++count;
            n = (RbNode*)RBTreeIncrement((RBNode*)n);
        }
    }
    ((EA::Thread::Mutex*)&MutexM())->Unlock();
    return count;
}

// @ 0x008d95f0
bool DatabasePackedFile::WriteIndexRecord()
{
    bool result = true;
    if (mnAccessFlags != 0 && (mnAccessFlags & 2) && mbIndexHasChanged) {
        const int size = mpIndex->GetSize();
        void* buf = 0;
        int len = 0;
        result = mpIndex->Serialize(&buf, &len, size, 1);
        if (result) {
            const int oldSize = (int)mHeaderBlock.f[9];
            mbFlag330 = true;
            if (len == 0) {
                result = ((EA::ResourceMan::DatabasePackedFile*)this)->FreeSpace(IdxPos(), oldSize, 0);
                mHeaderBlock.f[8] = 0;
                IdxPos() = 0;
                mHeaderBlock.f[9] = 0;
            } else {
                mHeaderBlock.f[8] = size;
                mHeaderBlock.f[9] = len;
                if (len != oldSize || (mnHoleUsageFlags & 0x10)) {
                    result = ((EA::ResourceMan::DatabasePackedFile*)this)->FreeSpace(IdxPos(), oldSize, 0);
                    if (result) {
                        IdxPos() = 0;
                        long pos = 0;
                        result = ((EA::ResourceMan::DatabasePackedFile*)this)->AllocateSpace(pos, mHeaderBlock.f[9]);
                        IdxPos() = pos;
                        if (!result) {
                            mHeaderBlock.f[8] = 0;
                            IdxPos() = 0;
                            mHeaderBlock.f[9] = 0;
                        }
                    }
                }
                if (result) {
                    const bool written = ((EA::ResourceMan::DatabasePackedFile*)this)->WriteFileSpan(buf, IdxPos(), len);
                    result = written;
                    if (!written && IdxPos() != 0) {
                        ((EA::ResourceMan::DatabasePackedFile*)this)->FreeSpace(IdxPos(), mHeaderBlock.f[9], 0);
                        mHeaderBlock.f[8] = 0;
                        IdxPos() = 0;
                        mHeaderBlock.f[9] = 0;
                    }
                }
            }
            if (result)
                mbIndexHasChanged = false;
            mpAllocator->Free(buf, 0);
        }
    }
    return result;
}

// @ 0x008d9770
void DatabasePackedFile::InitializeHoleTable()
{
    int end = mnMemorySize ? mnMemoryOffset : mpMemoryLocation.p->GetSize();
    int n = end - mpStream;
    HoleA().Reset(n);
    HoleB().Reset(n);
    if (mnHoleUsageFlags & 2) {
        HoleA().Reset(0);
        HoleA().Insert(0, 0x60);
        if (mnHoleUsageFlags & 8) {
            ((EA::ResourceMan::DatabasePackedFile*)this)->WriteFileSpan(kBusy, 0, 4);
            mbFlag330 = true;
            mbIndexHasChanged = true;
            return;
        }
        if (HoleA().Insert(IdxPos(), mHeaderBlock.f[9]) && mpIndex->InsertHoles(&HoleA(), 0x60, n))
            return;
        HoleA().Reset(n);
        HoleB().Reset(n);
        mnHoleUsageFlags &= ~2;
    }
}

// @ 0x008d9850
bool EA::ResourceMan::DatabasePackedFile::ShouldRecordBeCompressed(unsigned char * src, unsigned int size, void *& ppOut, unsigned int & pOutSize, unsigned short & pFlags)
{
    bool bResult = false;
    ppOut = 0;
    pOutSize = 0;
    if (CompressData(src, size, ppOut, pOutSize, pFlags)) {
        float a = (float)pOutSize;
        float b = (float)size;
        if (a / b < mfMinRatioToUseCompression) {
            bResult = true;
        } else {
            if (ppOut != 0)
                mpAllocator->Free(ppOut, 0);
            ppOut = 0;
            pOutSize = 0;
        }
    }
    return bResult;
}

// @ 0x008d98f0
RbIter RecMap::DoInsertValue(RbNode* parent, const PFPair& value, bool bForceToLeft)
{
    int side = (bForceToLeft || parent == Anchor() || KeyLess(value.key, parent->key)) ? 0 : 1;
    RbNode* node = (RbNode*)mAllocator.mpCoreAllocator->Alloc(0x20, 0, mAllocator.mnFlags);
    PFPair* pv = (PFPair*)&node->key;
    if (pv)
        *pv = value;
    RBTreeInsert(node, parent, Anchor(), side);
    ++mnSize;
    return RbIter(node);
}

// @ 0x008d99c0
bool EA::ResourceMan::DatabasePackedFile::SetLocation(wchar_t const * path)
{
    if (mnAccessFlags == 0) {
        mpMemoryLocation = 0;
        mnMemorySize = 0;
        const wchar_t* e = path;
        if (*e) {
            do {
                ++e;
            } while (*e);
        }
        mPath.assign(path, path + (e - path));
        return true;
    }
    return false;
}

static __forceinline RbIter FindRecord_9a10(RecMap* map, const Key& key)
{
    RbNode* tmp;
    ((::RbTree_00a21dc0*)map)->Find((void**)&tmp, (void*)&key);
    return RbIter(tmp);
}

// @ 0x008d9a10
bool DatabasePackedFile::CloseRecord(Record* rec)
{
    typedef void (__thiscall *VFn)(DatabasePackedFile*);
    if (!(mnAccessFlags & 2)) {
        rec->Detach();
        rec->Release();
        return true;
    }
    Key key = *rec->GetKey();
    Mutex_s008d_91e0& mtx = MutexM();
    ((EA::Thread::Mutex*)&mtx)->Lock((*(unsigned int const*)(kTimeoutNone)));
    if (mnAccessFlags == 0) {
        ((EA::Thread::Mutex*)&mtx)->Unlock();
        return false;
    }
    RecMap* map = &mMap;
    RbNode* it = FindRecord_9a10(map, key).p;
    RbNode* end = mMap.Anchor();
    bool found = false;
    while (it != end && it->key.inst == key.inst && it->key.type == key.type && it->key.group == key.group) {
        if (it->value == rec) {
            found = true;
            break;
        }
        it = (RbNode*)RBTreeIncrement((RBNode*)it);
    }
    if (!found) {
        ((EA::Thread::Mutex*)&mtx)->Unlock();
        return false;
    }
    if (rec->magic != 0x12e4a892) {
        rec->Detach();
        rec->Release();
        --map->mnSize;
        RBTreeIncrement((RBNode*)it);
        RBTreeErase(it, map->Anchor());
        map->mAllocator.mpCoreAllocator->Free(it, 0x20);
        ((EA::Thread::Mutex*)&mtx)->Unlock();
        return true;
    }
    if (!(mnAccessFlags & 2)) {
        ((EA::Thread::Mutex*)&mtx)->Unlock();
        return false;
    }
    ((VFn)(*(void***)this)[0x8c / 4])(this);
    if (rec->GetStream()->GetSize() == 0) {
        IdxEntry e0;
        e0.pos = 0;
        e0.size = 0;
        e0.usize = 0;
        e0.flags = 0;
        e0.compressed = 0;
        if (mpIndex->GetEntry(&key, &e0))
            ((EA::ResourceMan::DatabasePackedFile*)this)->FreeSpace(e0.pos, e0.size, e0.compressed == 0);
        IdxEntry e1;
        e1.pos = 0;
        e1.size = 0;
        e1.usize = 0;
        e1.flags = 0;
        e1.compressed = 0;
        mpIndex->SetEntry(&key, &e1);
        mbIndexHasChanged = true;
        rec->Detach();
        rec->Release();
        RbIter tmp(it);
        map->erase(tmp);
        ((EA::Thread::Mutex*)&mtx)->Unlock();
        return true;
    }
    ((EA::Thread::Mutex*)&mtx)->Unlock();

    IStream* stream = &rec->mStream;
    int size = stream->GetSize();
    unsigned cSize = 0;
    void* pCompressed = 0;
    uint32_t cFlags = 0;
    if (mbEnableCompression && (unsigned)(size - 0x32) <= 0xf423ce) {
        char* buf = (char*)mpAllocator->Alloc(size + 0x10, kStrRecordData, 0);
        buf[size + 1] = 0;
        buf[size] = 0;
        if (stream->SetPosition(0, 0) && size == stream->Read(buf, size)) {
            if (!((EA::ResourceMan::DatabasePackedFile*)this)->ShouldRecordBeCompressed((unsigned char*)buf, size, pCompressed, cSize, *(unsigned short*)&cFlags)) {
                pCompressed = 0;
                cFlags = 0;
            }
        }
        mpAllocator->Free(buf, 0);
    }
    int diskPos = 0;
    int storedSize = pCompressed ? (int)cSize : size;
    ((EA::Thread::Mutex*)&mtx)->Lock((*(unsigned int const*)(kTimeoutNone)));
    bool bAlloc = false;
    if (mnAccessFlags != 0 && (mnAccessFlags & 2)) {
        diskPos = HoleA().Alloc(storedSize);
        bAlloc = true;
    }
    ((EA::Thread::Mutex*)&mtx)->Unlock();
    IdxEntry newEntry;
    newEntry.pos = diskPos;
    newEntry.size = storedSize;
    newEntry.usize = size;
    newEntry.flags = (short)cFlags;
    newEntry.compressed = 0;
    bool result = false;
    if (bAlloc) {
        if (pCompressed)
            result = ((EA::ResourceMan::DatabasePackedFile*)this)->WriteFileSpan(pCompressed, diskPos, cSize);
        else
            result = rec->WriteInternal(diskPos, size);
    }
    if (pCompressed)
        mpAllocator->Free(pCompressed, 0);
    bool bAdded = false;
    ((EA::Thread::Mutex*)&mtx)->Lock((*(unsigned int const*)(kTimeoutNone)));
    if (result) {
        IdxEntry old;
        old.pos = 0;
        old.size = 0;
        old.usize = 0;
        old.flags = 0;
        old.compressed = 0;
        if (mpIndex->GetEntry(&key, &old))
            ((EA::ResourceMan::DatabasePackedFile*)this)->FreeSpace(old.pos, old.size, old.compressed == 0);
        mpIndex->SetEntry(&key, &newEntry);
        mbIndexHasChanged = true;
        bAdded = true;
    } else if (bAlloc) {
        ((EA::ResourceMan::DatabasePackedFile*)this)->FreeSpace(diskPos, storedSize, 1);
    }
    RbNode* it2 = FindRecord_9a10(map, key).p;
    while (it2 != end && it2->key.inst == key.inst && it2->key.type == key.type && it2->key.group == key.group) {
        if (it2->value == rec) {
            --map->mnSize;
            RBTreeIncrement((RBNode*)it2);
            RBTreeErase(it2, map->Anchor());
            map->mAllocator.mpCoreAllocator->Free(it2, 0x20);
            rec->Detach();
            rec->Release();
            break;
        }
        it2 = (RbNode*)RBTreeIncrement((RBNode*)it2);
    }
    ((EA::Thread::Mutex*)&mtx)->Unlock();
    return bAdded;
}

// @ 0x008d9f20
RbIter RecMap::insert(const PFPair& value, RecMapTag)
{
    RbNode* parent = Anchor();
    RbNode* n = mAnchor.parent;
    while (n) {
        parent = n;
        n = KeyLess(value.key, n->key) ? n->left : n->right;
    }
    return DoInsertValue(parent, value, false);
}

// @ 0x008d9f80
DatabasePackedFile::DatabasePackedFile(const wchar_t* path, IAlloc* alloc)
: mbInitialized(false),
      mpAllocator(alloc ? alloc : GetDefaultAllocatorX()),
      mnAccessFlags(0),
      mnAutoOpenAccessFlags(0),
      mbEnableReadOnCorruptFiles(false),
      mbEnableWriteOnCorruptFiles(true),
      mFile(0),
      mpStream(0),
      mnMemorySize(0),
      mnMemoryOffset(0),
      m26c(0),
      mMutex(0, true),
      mFileMutex(0, true),
      mfMinRatioToUseCompression(kCompressRatio),
      mpIndex(0),
      mbIndexHasChanged(false),
      mnUserVersionMajor(0),
      mnUserVersionMinor(0),
      mbEnableCompression(true),
      mMap(mpAllocator),
      mHeaderBlock(),
      mbFlag330(false),
      mnHoleUsageFlags(0x13),
      mfHoleCompactionMinimumRatio(kHoleRatio),
      mbHolesHaveChanged(false),
      mbBusyCompacting(false),
      mpManager(0)
{
    mFile.AddRef();
    if (path)
        ((EA::ResourceMan::DatabasePackedFile*)this)->EA::ResourceMan::DatabasePackedFile::SetLocation(path);
}

struct il2c_vc0_s008da140 { virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc1_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7();
    virtual void s8(int);
};
struct il2c_vc2_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36();
};
struct il2c_vc3_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9();
};
struct il2c_vc4_s008da140 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc6_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int);
};
struct il2c_vc7_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc8_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc9_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc10_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7();
};
struct il2c_vc11_s008da140 { virtual void s0(); virtual void s1();
    virtual void s2();
};
struct il2c_vc12_s008da140 {
    virtual ~il2c_vc12_s008da140();
};
struct il2c_vc13_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc14_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int);
};
struct il2c_vc15_s008da140 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int);
};

extern "C" unsigned char g_01436844[];
extern "C" unsigned char g_01436860[];

// @ 0x008da140
unsigned char DatabasePackedFile_s008d_a140::CompactDatabaseInternal()
{
    char* self = (char*)this;
    int t1002;
    unsigned char t3;
    bool t1008;
    int t1011;
    bool t1013;
    int t1018;
    int t1029;
    int t1035;
    bool t1040;
    int t1043;
    int v_l1040[260];
    unsigned char v_l1565;
    int t1047;
    int t1051;
    int t1052;
    int v_l1560[130];
    int t1056;
    int t1062;
    int t1066;
    int t1067;
    int t1070;
    int t1073;
    unsigned char t1074;
    int t1075;
    int t1080;
    int t1081;
    int t1087;
    int t1088;
    int t1094;
    int t1097;
    int t1100;
    int t1105;
    int t1106;
    int t1110;
    int t1116;
    int t1120;
    int t1125;
    int t1131;
    int t1137;
    int t1141;
    int t1144;
    int t1145;
    int t1146;
    int t1147;
    int t1148;
    int t1151;
    int t1153;
    int t1158;
    int t1159;
    int t1166;
    unsigned char t1175;
    t1002 = (int)((int)(self));
    ((HoleSet_s008d_aff0*)(((int)(t1002 + (int)828))))->MergeFrom((HoleSet_s008d_aff0*)(((int)(t1002 + (int)860))));
    t3 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 20) & (unsigned char)2);
    if (t3 == (unsigned char)0) {
        t1008 = false;
        return (unsigned char)(t1008);
    }
    t1011 = (int)((int)0);
    if ((int)*(int*)((char*)(t1002) + 764) != t1011) {
        t1013 = false;
        return (unsigned char)(t1013);
    }
    t1018 = (int)((il2c_vc0_s008da140*)(((int)(*(int*)((char*)(t1002) + 720)))))->s2();
    if ((unsigned char)(t1018) != (unsigned char)0) {
        if ((int)*(int*)((char*)(t1002) + 612) == t1011) {
            ((il2c_vc1_s008da140*)(((int)(*(int*)((char*)(t1002) + 608)))))->s8((int)((int)96));
        }
        t1029 = (int)(t1002);
        *(int*)((char*)(t1002) + 808) = (int)(t1011);
        *(int*)((char*)(t1002) + 804) = (int)(t1011);
        *(int*)((char*)(t1002) + 812) = (int)(t1011);
        *(unsigned char*)((char*)(t1002) + 816) = (unsigned char)((int)1);
        ((il2c_vc2_s008da140*)(t1029))->s36();
        t1035 = (int)(t1002);
        ((il2c_vc3_s008da140*)(t1035))->s9();
        t1040 = true;
        return (unsigned char)(t1040);
    }
    t1043 = (int)((int)&v_l1040);
    v_l1565 = (unsigned char)((int)0);
    ((EA::IO::FilePath_s0093_0180*)(t1043))->SetPath((const wchar_t*)(((int)(*(int*)((char*)(t1002) + 32)))));
    t1047 = (int)((int)&v_l1040);
    ((EA::IO::FilePath_s0093_0180*)(t1047))->AppendDirectory();
    t1051 = (int)((int)&v_l1040);
    t1056 = (int)CreateTempFileW((wchar_t*)(((int)((int)&v_l1560))), (const wchar_t*)((UintArray*)(t1051))->Self(), (const wchar_t*)g_01436860, (const wchar_t*)t1011);
    if ((unsigned char)(t1056) != (unsigned char)0) {
        t1062 = (int)ZoneObject_operator_new(904, (void*)(((int)(*(int*)((char*)(t1002) + 16)))), (const char*)g_01436844);
        if (t1062 != t1011) {
            t1066 = (int)(t1062);
            t1067 = (int)::new ((void*)t1066) ::DatabasePackedFile((const wchar_t*)t1011, (::IAlloc*)(((int)(*(int*)((char*)(t1002) + 16)))));
            t1070 = (int)(t1067);
        } else {
            t1070 = (int)((int)0);
        }
        t1073 = (int)(t1070);
        t1074 = (unsigned char)((int)0);
        t1075 = (int)((il2c_vc4_s008da140*)(t1073))->s1();
        if ((unsigned char)(t1075) != (unsigned char)0) {
            t1080 = (int)((int)&v_l1560);
            t1081 = (int)(t1070);
            ((il2c_vc5_s008da140*)(t1081))->s11((int)(t1080));
            t1087 = (int)(t1070);
            t1088 = (int)((il2c_vc6_s008da140*)(t1087))->s6((int)((int)3), (int)((int)6), (int)(t1011));
            if ((unsigned char)(t1088) != (unsigned char)0) {
                int v_l1564;
                *(int*)((char*)(t1070) + 820) = (int)((int)2);
                t1094 = (int)((il2c_vc7_s008da140*)(((int)(*(int*)((char*)(t1002) + 720)))))->s5();
                t1097 = (int)(t1094);
                t1100 = (int)(t1070);
                ((il2c_vc8_s008da140*)(t1100))->s5((int)((int)1));
                t1105 = (int)(t1070);
                t1106 = (int)((EA::ResourceMan::DatabasePackedFile*)(t1105))->AllocateSpace(*(long*)(((int)((int)&v_l1564))), t1097);
                if ((unsigned char)(t1106) != (unsigned char)0) {
                    t1110 = (int)(t1070);
                    ((EA::ResourceMan::DatabasePackedFile*)(t1110))->FreeSpace((((int)(v_l1564))), t1097, true);
                }
                t1116 = (int)(t1070);
                ((il2c_vc9_s008da140*)(t1116))->s5((int)((int)0));
                t1120 = (int)EA::ResourceMan::CopyDatabaseRecords((EA::ResourceMan::Database*)t1070, (EA::ResourceMan::Database*)t1002, 0, false);
                if (t1120 != (int)(-1)) {
                    t1074 = (unsigned char)((int)1);
                }
                t1125 = (int)(t1070);
                ((il2c_vc10_s008da140*)(t1125))->s7();
                t1011 = (int)((int)0);
            }
            t1131 = (int)(t1070);
            ((il2c_vc11_s008da140*)(t1131))->s2();
        }
        t1137 = (int)(t1070);
        delete (il2c_vc12_s008da140*)(t1137);
        if (t1074 != (unsigned char)0) {
            t1141 = (int)(*(int*)((char*)(t1002) + 820));
            t1144 = (int)(*(int*)((char*)(t1002) + 20));
            t1145 = (int)(t1141);
            t1146 = (int)(t1145 & (int)(-2));
            *(int*)((char*)(t1002) + 820) = (int)(t1146);
            t1147 = (int)(t1002);
            t1148 = (int)((il2c_vc13_s008da140*)(t1147))->s7();
            if ((unsigned char)(t1148) != (unsigned char)0) {
                t1151 = (int)(*(int*)((char*)(t1002) + 32));
                t1153 = (int)EA::IO::File::Move((const wchar_t*)(((int)((int)&v_l1560))), (const wchar_t*)t1151, true);
                t1158 = (int)(t1002);
                if ((unsigned char)(t1153) != (unsigned char)0) {
                    t1159 = (int)((il2c_vc14_s008da140*)(t1158))->s6((int)(t1144), (int)((int)6), (int)(t1011));
                    v_l1565 = (unsigned char)((unsigned char)(t1159));
                } else {
                    ((il2c_vc15_s008da140*)(t1158))->s6((int)(t1144), (int)((int)6), (int)(t1011));
                    v_l1565 = (unsigned char)((int)0);
                }
            }
            *(int*)((char*)(t1002) + 820) = (int)(t1141);
        }
        t1166 = (int)EA::IO::File::Exists((const wchar_t*)(((int)((int)&v_l1560))));
        if ((unsigned char)(t1166) != (unsigned char)0) {
            EA::IO::File::Remove((const wchar_t*)(((int)((int)&v_l1560))));
        }
    }
    t1175 = (unsigned char)(v_l1565);
    return (unsigned char)(t1175);
}

// What OpenRecord tells about a record.
class EA::ResourceMan::RecordInfo {
 public:
    unsigned int mnPosition;            // +0x00
    unsigned int mnSize;                // +0x04
    unsigned int mnSizeDecompressed;    // +0x08
    unsigned int mnCompressionType;     // +0x0c
};

// Locks the mutex on demand and unlocks it at the end of the scope when it was locked.
struct OptionalMutexLock {
    EA::Thread::Mutex* mpMutex;
    bool               mbLocked;

    explicit OptionalMutexLock(EA::Thread::Mutex& mutex) : mpMutex(&mutex), mbLocked(false) {}
    ~OptionalMutexLock()
    {
        if (mbLocked)
            mpMutex->Unlock();
    }
    void Lock()
    {
        mbLocked = true;
        mpMutex->Lock(EA::Thread::kTimeoutNone);
    }
};

// Opens the record with the given key, or creates it, as `createDisposition` says: 1 create only when missing, 2 create
// in any case, 3 open only when present, 4 open or create, 5 replace one that is present, 6 four for writing and three
// for reading.  Without `ppRecord` it only tells whether the record exists.
// @ 0x008da3d0
bool EA::ResourceMan::DatabasePackedFile::OpenRecord(EA::ResourceMan::Key const & key, EA::ResourceMan::Record ** ppRecord, int access,
                                                     int createDisposition, int flags, EA::ResourceMan::RecordInfo * pInfo)
{
    typedef eastl::rbtree_iterator<eastl::pair<const EA::ResourceMan::Key, PFRecordBase*> > OpenRecordIterator;
    struct OpenRecordEntry {
        EA::ResourceMan::Key mKey;
        PFRecordBase*        mpRecord;
        OpenRecordEntry(const EA::ResourceMan::Key& key, PFRecordBase* pRecord) : mKey(key), mpRecord(pRecord) {}
    };

    PFRecordBase* pRecord = 0;
    if (access & 3) {
        {
            OptionalMutexLock lock(mMutex);
            if (mnAccessFlags == 0)
                lock.Lock();
            if (mnAccessFlags != 0) {
                if ((mnAccessFlags & 2) && !lock.mbLocked)
                    lock.Lock();
                PFRecordInfo* const pFound = mpIndex->FindRecord(key);
                const bool bFound = pFound != 0;
                bool bCreate = false;
                if (bFound && pInfo) {
                    pInfo->mnPosition = pFound->mnPosition;
                    pInfo->mnSize = pFound->mnSize;
                    pInfo->mnSizeDecompressed = pFound->mnSizeDecompressed;
                    pInfo->mnCompressionType = pFound->mnCompressionType;
                }
                if (ppRecord == 0)
                    return bFound;

                if (createDisposition == 6)
                    createDisposition = (access & 2) ? 4 : 3;
                if (bFound) {
                    if (createDisposition == 1)
                        return false;
                } else {
                    if (createDisposition == 3)
                        return false;
                    if (createDisposition == 5)
                        return false;
                }
                if ((mnAccessFlags & access) != access)
                    return false;
                if (createDisposition == 2 || createDisposition == 5)
                    bCreate = true;

                bool bAddEmpty = false;
                if (bFound) {
                    if (!((access & 2) && bCreate) && pFound->mnCompressionType != 0 && !(flags & 1))
                        return false;
                    if (access & 2) {
                        if (mOpenRecordMultiMap.find(key) == mOpenRecordMultiMap.end()) {
                            if (bCreate) {
                                pRecord = CreateRecord(access, 0u, 0u, key);
                                if (pRecord) {
                                    MakeIndexModifiable();
                                    DeleteRecord(key);
                                    bAddEmpty = true;
                                }
                            } else if (pFound->mnCompressionType != 0) {
                                void* const pData = mpAllocator->Alloc(pFound->mnSizeDecompressed, kStrRaw, 0);
                                if (pData) {
                                    if (DecompressRecord(pFound->mnCompressionType, pFound->mnPosition, pFound->mnSize,
                                                         pFound->mnSizeDecompressed, (unsigned char*)pData))
                                        pRecord = CreateRecord(access, pData, pFound->mnSizeDecompressed, key);
                                    if (pRecord == 0)
                                        mpAllocator->Free(pData, 0);
                                }
                            } else {
                                pRecord = CreateRecord(access, pFound->mnPosition, pFound->mnSize, key);
                            }
                        }
                    } else if (mnAccessFlags & 2) {
                        const OpenRecordIterator it = mOpenRecordMultiMap.find(key);
                        if (it != mOpenRecordMultiMap.end()) {
                            PFRecordBase* const pOpen = it->second;
                            if (pOpen->mPFRecordType == kPFRecordTypeRead)
                                pRecord = CreateRecord(access, *static_cast<PFRecordRead*>(pOpen), key);
                        } else {
                            pRecord = CreateRecord(access, *pFound, key);
                        }
                    } else {
                        pRecord = CreateRecord(access, *pFound, key);
                    }
                } else {
                    pRecord = CreateRecord(access, 0u, 0u, key);
                    if (pRecord) {
                        MakeIndexModifiable();
                        bAddEmpty = true;
                    }
                }
                if (bAddEmpty)
                    mpIndex->AddRecord(key, PFRecordInfo(0, 0, 0, 0, false));
                if (pRecord) {
                    pRecord->AddRef();
                    if (mnAccessFlags & 2) {
                        void* pInserted;
                        ((::T008da3a0*)&mOpenRecordMultiMap)->FUN_008da3a0(&pInserted, (int)&OpenRecordEntry(key, pRecord));
                    }
                }
            }
        }
        if (pRecord)
            pRecord->AddRef();
    }
    if (ppRecord)
        *ppRecord = pRecord;
    return pRecord != 0;
}

struct AllocTag {
    AllocTag() {}
};
struct IndexReadBuffer {
    void* mpBegin;                // 0x00
    void* mpEnd;                  // 0x04
    void* mpCapacity;             // 0x08
    unsigned int mAllocator[2];   // 0x0c
    __declspec(noalias) IndexReadBuffer(unsigned int size, const AllocTag& tag); // 0x00686430
    ~IndexReadBuffer() {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};

// @ 0x008da750
bool EA::ResourceMan::DatabasePackedFile::ReadIndexRecord()
{
    bool bResult = false;
    if (mHeader.mnIndexRecordEntryCount != 0) {
        if (InternalSetPosition((unsigned)mnFileStartingOffset + mHeader.mnIndexRecordPosition)) {
            IndexReadBuffer buffer(mHeader.mnIndexRecordSize, AllocTag());
            if (InternalRead(buffer.mpBegin, mHeader.mnIndexRecordSize)) {
                if (mpIndex == 0)
                    mpIndex = CreateIndex(3);
                if (mpIndex != 0)
                    bResult = mpIndex->ReadFromMemory(buffer.mpBegin, mHeader.mnIndexRecordSize, mHeader.mnIndexRecordEntryCount, 1);
                if (!VerifyIndexRecordIntegrity() && !mbEnableReadOnCorruptFiles) {
                    bResult = false;
                } else if (bResult) {
                    InitializeHoleTable();
                    mbIndexHasChanged = false;
                    bResult = true;
                }
            }
        }
    } else {
        bResult = true;
        if (mpIndex == 0)
            mpIndex = CreateIndex(3);
        if (mpIndex->GetSize() == 0)
            InitializeHoleTable();
    }
    return bResult;
}

// @ 0x008da8b0
bool EA::ResourceMan::DatabasePackedFile::CompactDatabase()
{
    mMutex.Lock(EA::Thread::kTimeoutNone);
    mFileMutex.Lock(EA::Thread::kTimeoutNone);
    bool bResult = false;
    if (mnAccessFlags != 0 && !mbBusyCompacting) {
        mbBusyCompacting = true;
        bResult = CompactDatabaseInternal();
        mbBusyCompacting = false;
    }
    mFileMutex.Unlock();
    mMutex.Unlock();
    return bResult;
}

static __forceinline bool IsWritable(int accessFlags)
{
    return (accessFlags & 2) != 0 && accessFlags != 0;
}

static __forceinline bool AllocateHole(EA::ResourceMan::PFHoleTable& holes, int accessFlags, long& position, unsigned int size)
{
    if (accessFlags != 0 && (accessFlags & 2)) {
        position = (long)reinterpret_cast<HoleSet_s008d_aff0*>(&holes)->AllocAt(size);
        return true;
    }
    return false;
}

// @ 0x008da920
bool EA::ResourceMan::DatabasePackedFile::WriteRecordRaw(EA::ResourceMan::Key const & key, void const * pData, unsigned int size, unsigned int sizeDecompressed, unsigned short compressionType)
{
    struct FalseType { bool mbValue; };
    typedef RbNode** (RecMap::*InsertFn)(RbNode**, const PFPair*, FalseType);

    bool bResult = false;
    long position = 0;
    EA::Thread::Mutex& mutex = mMutex;

    mutex.Lock(EA::Thread::kTimeoutNone);
    if (!IsWritable(mnAccessFlags)) {
        mutex.Unlock();
        return false;
    }

    RecMap& openRecords = (RecMap&)mOpenRecordMultiMap;
    {
        RbNode* found;
        if (*(RbNode**)((::RbTree_00a21dc0*)&openRecords)->Find((void**)&found, (void*)&key) != ((RecMap&)mOpenRecordMultiMap).Anchor()) {
            mutex.Unlock();
            return false;
        }
    }

    // Keep the record in the open map while its data is written, so that nobody else opens it.
    PFRecordBase* const pRecord = CreateRecord(2, 0u, 0u, key);
    pRecord->AddRef();
    {
        PFPair entry;
        entry.key = (const ::Key&)key;
        entry.value = (::Record*)pRecord;
        FalseType unused;
        unused.mbValue = false;
        RbNode* inserted;
        (openRecords.*(InsertFn)&RecMap::insert)(&inserted, &entry, unused);
    }
    MakeIndexModifiable();
    bool bAllocated = size == 0 || AllocateHole(mActiveHoleTable, mnAccessFlags, position, size);
    mutex.Unlock();

    if (bAllocated)
        bResult = size == 0 || WriteFileSpan(pData, position, size);

    mutex.Lock(EA::Thread::kTimeoutNone);
    {
        RbNode* it;
        ((::RbTree_00a21dc0*)&openRecords)->Find((void**)&it, (void*)&key);
        --openRecords.mnSize;
        RBTreeIncrement((RBNode*)it);
        RBTreeErase(it, openRecords.Anchor());
        openRecords.mAllocator.mpCoreAllocator->Free(it, 0x20);
    }
    pRecord->Release();

    if (bResult) {
        PFRecordInfo oldInfo(0, 0, 0, 0, false);
        if (mpIndex->DeleteRecord(key, oldInfo))
            FreeSpace(oldInfo.mnPosition, oldInfo.mnSize, oldInfo.mbCommitted == 0);
        PFRecordInfo newInfo(position, size, sizeDecompressed, compressionType, false);
        mpIndex->AddRecord(key, newInfo);
        mbIndexHasChanged = true;
        mutex.Unlock();
    } else {
        if (bAllocated && size != 0)
            FreeSpace(position, size, true);
        mutex.Unlock();
    }
    return bResult;
}

// @ 0x008daba0
bool DatabasePackedFile_s008d_a140::Flush()
{
    bool bResult = true;
    ((EA::Thread::Mutex*)&mMutex)->Lock((*(unsigned int const*)(kTimeoutNone)));
    ((EA::Thread::Mutex*)&mFileMutex)->Lock((*(unsigned int const*)(kTimeoutNone)));
    if (mnAccessFlags != 0 && (mnAccessFlags & 2) != 0
        && (mbIndexHasChanged || mbHolesHaveChanged || mbFlag330)) {
        if ((mActive.mExtent & 1) != 0 && ((EA::ResourceMan::DatabasePackedFile*)this)->Verify())
            ((EA::ResourceMan::DatabasePackedFile*)this)->CompactDatabase();
        bResult = ((TFb0)(*(void***)this)[0x7c / 4])(this);
        if (bResult) {
            bResult = ((TFb0)(*(void***)this)[0x70 / 4])(this);
            if (bResult) {
                if (mpMemoryBase != 0) {
                    bResult = true;
                } else {
                    bResult = ((TFb0)(*(void***)mpMemoryLocation.p)[0x34 / 4])(mpMemoryLocation.p);
                }
                if (bResult) {
                    ((HoleSet_s008d_aff0*)&mActive.mHoles)->MergeFrom((HoleSet_s008d_aff0*)&mHoleB);
                    ((TFv0)(*(void***)mpIndex)[0x3c / 4])(mpIndex);
                }
            }
        }
    }
    ((EA::Thread::Mutex*)&mFileMutex)->Unlock();
    ((EA::Thread::Mutex*)&mMutex)->Unlock();
    return bResult;
}

// @ 0x008dac90
void BmpGlyphHash::DoFreeNodes(void** pBuckets, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        HashNode* pNode = (HashNode*)pBuckets[i];
        while (pNode) {
            HashNode* p = pNode;
            pNode = p->mpNext;
            mpAlloc->Free(p, 0x20);
        }
        pBuckets[i] = 0;
    }
}

// @ 0x008dace0
void FUN_008dace0(SortNode** p1, SortNode** p2)
{
    SortNode** i = p1;
    if (p1 != p2) {
        while (i = i + 1, i != p2) {
            SortNode* key = *i;
            SortNode** j = i;
            while (j != p1 && key->key < j[-1]->key) {
                *j = j[-1];
                j = j - 1;
            }
            *j = key;
        }
    }
}

// @ 0x008dad30
void FUN_008dad30(SortNode** p1, SortNode** p2)
{
    for (; p1 != p2; ++p1) {
        SortNode* key = *p1;
        SortNode** j = p1;
        SortNode** k = p1;
        for (--k; key->key < (*k)->key; --j, --k)
            *j = *k;
        *j = key;
    }
}

// @ 0x008dad80
void FUN_008dad80(SortNode** array, int topIndex, int holeIndex, SortNode* value, int extra)
{
    for (int parent = (holeIndex - 1) >> 1;
         holeIndex > topIndex && array[parent]->key < value->key;
         parent = (holeIndex - 1) >> 1) {
        array[holeIndex] = array[parent];
        holeIndex = parent;
    }
    array[holeIndex] = value;
    (void)extra;
}

// @ 0x008dadd0
void FUN_008dadd0(SortNode** array, int topIndex, int length, int holeIndex, SortNode* value, int extra)
{
    int child = holeIndex * 2 + 2;
    if (child < length) {
        do {
            SortNode* right = array[child];
            if (right->key < array[child - 1]->key)
                --child;
            array[holeIndex] = array[child];
            holeIndex = child;
            child = child * 2 + 2;
        } while (child < length);
    }
    if (child == length) {
        array[holeIndex] = array[child - 1];
        holeIndex = child - 1;
    }
    FUN_008dad80(array, topIndex, holeIndex, value, extra);
}

// @ 0x008dae40
__declspec(noinline) int HoleSet_s008d_a140::GetTotalSize()
{
    int nSum = 0;
    for (void* p = *(void**)((char*)this + 0xc); p != (char*)this + 8; p = (RbNode*)RBTreeIncrement((RBNode*)p))
        nSum += *(int*)((char*)p + 0x14);
    return nSum;
}

// @ 0x008dae70
void HoleSet_s008d_a140::Erase(void** ppOut, void* pNode)
{
    --*(int*)((char*)this + 0x14);
    void* pNext = (RbNode*)RBTreeIncrement((RBNode*)pNode);
    RBTreeErase(pNode, (char*)this + 4);
    operator delete[](pNode);
    *ppOut = pNext;
}

// @ 0x008daf40
int PFIndexModifiable::GetDataEnd()
{
    HashNode** pBucket = mpBucketArray;
    HashNode* pNode = *pBucket;
    unsigned nEnd = 0;
    if (pNode == 0) {
        ++pBucket;
        while (*pBucket == 0)
            ++pBucket;
        pNode = *pBucket;
    }
    _ReadWriteBarrier();
    HashNode* pLast = mpBucketArray[mnBucketCount];
    while (pNode != pLast) {
        unsigned n = (unsigned)pNode->mnSize + (unsigned)pNode->mnPosition;
        pNode = pNode->mpNext;
        nEnd = nEnd < n ? n : nEnd;
        while (pNode == 0) {
            ++pBucket;
            pNode = *pBucket;
        }
    }
    return (int)nEnd;
}

// @ 0x008dafa0
int PFIndexModifiable::GetTotalDiskSize()
{    HashNode** pBucket = mpBucketArray;
    HashNode* pNode = *pBucket;
    int nTotal = 0;
    if (pNode == 0) {
        ++pBucket;
        while (*pBucket == 0)
            ++pBucket;
        pNode = *pBucket;
    }
    _ReadWriteBarrier();
    HashNode* pLast = mpBucketArray[mnBucketCount];
    while (pNode != pLast) {
        nTotal += pNode->mnSize;
        pNode = pNode->mpNext;
        while (pNode == 0) {
            ++pBucket;
            pNode = *pBucket;
        }
    }
    return nTotal;}

// The map's end, its last bucket read through a pointer as retail does.
static __forceinline HTIterator EndOf(const HT& map)
{
    _ReadWriteBarrier();
    HTNode** const bucket = map.mpBucketArray + map.mnBucketCount;
    return HTIterator(*(HTNode* volatile*)bucket, bucket);
}

// Writes the index as Read reads it: a header word that says which key parts all records share, those parts, then
// each record without them.
// @ 0x008daff0
bool EA::ResourceMan::PFIndexModifiableV1::Write(void*& data, unsigned int& size, unsigned int count, bool allSaved)
{
    bool constantType = true;
    bool constantGroup = true;
    bool constantInstanceHigh = true;
    uint32 type = 0;
    uint32 group = 0;

    HTIterator it = mItemsMap.begin();
    if (mItemsMap.mnElementCount != 0) {
        type = it->mType;
        group = it->mGroup;
        ++it;
    } else {
        constantType = false;
        constantGroup = false;
    }
    for (const HTIterator end = EndOf(mItemsMap); it != end; ++it) {
        constantType = constantType && it->mType == type;
        constantGroup = constantGroup && it->mGroup == group;
    }

    uint32 recordSize = 8 * sizeof(uint32);
    size = sizeof(uint32);
    if (constantType) {
        size += sizeof(uint32);
        recordSize -= sizeof(uint32);
    }
    if (constantGroup) {
        size += sizeof(uint32);
        recordSize -= sizeof(uint32);
    }
    if (constantInstanceHigh) {
        size += sizeof(uint32);
        recordSize -= sizeof(uint32);
    }
    size += recordSize * count;

    data = mpAllocator->Alloc(size, "Resource/PFIndexModifiable_image", 0);
    if (data) {
        uint32* words = (uint32*)data;
        uint32 index = 0;
        words[index++] = (constantType ? 1 : 0) | (constantGroup ? 2 : 0) | (constantInstanceHigh ? 4 : 0);
        if (constantType)
            words[index++] = type;
        if (constantGroup)
            words[index++] = group;
        words[index++] = 0;                 // the instances' high half

        for (HTConstIterator record = mItemsMap.begin(), end = EndOf(mItemsMap); record != end; ++record) {
            if (!constantType)
                words[index++] = record->mType;
            if (!constantGroup)
                words[index++] = record->mGroup;
            words[index++] = record->mInstance;
            words[index++] = record->mnOffset;
            words[index++] = record->mnSize | 0x80000000;
            words[index++] = record->mnSizeDecompressed;
            words[index++] = record->mnCompressionType | ((record->mbSaved || allSaved) ? 0x10000 : 0);
        }
        return true;
    }
    return false;
}

// @ 0x008db230
void EA::ResourceMan::PFIndexModifiableV1::SetIsSaved()
{
    HTNode** pb = mItemsMap.mpBucketArray;
    _ReadWriteBarrier();
    HTNode* p = *pb;
    if (p == 0) {
        ++pb;
        while (*pb == 0)
            ++pb;
        p = *pb;
    }
    while (p != mItemsMap.mpBucketArray[mItemsMap.mnBucketCount]) {
        p->mbSaved = 1;
        p = p->mpNext;
        while (p == 0) { ++pb; p = *pb; }
    }
}

// @ 0x008db280
bool EA::ResourceMan::PFIndexModifiableV1::CheckFilesInRange(unsigned a, unsigned b)
{
    for (HTIterator it = mItemsMap.begin(), itEnd = mItemsMap.end(); it != itEnd; ++it) {
        const HTNode* file = it.mpNode;
        if (file->mnSize != 0) {
            if (file->mnOffset - a >= b - a)
                return false;
            if (file->mnSize > b - file->mnOffset)
                return false;
        }
    }
    return true;
}

// @ 0x008db310
bool EA::ResourceMan::PFIndexModifiableV1::CheckFilesInSizeRange(unsigned a, unsigned b)
{
    if (b != 0) {
        const unsigned nEnd = a + b;
        for (HTIterator it = mItemsMap.begin(), itEnd = mItemsMap.end(); it != itEnd; ++it) {
            if (it.mpNode->mnSize != 0 && it.mpNode->mnOffset < nEnd && a < it.mpNode->mnOffset + it.mpNode->mnSize)
                return false;
        }
    }
    return true;
}

// @ 0x008db3a0
__declspec(noinline) void HoleSet_s008d_aff0::Reset(int extent)
{
    ((WorldMapStorage*)((char*)this + 4))->DoNukeSubtree((eastl::rbtree_node_base*)(*(void**)((char*)this + 0x10)));
    char* b = (char*)this + 4;
    void* p = b + 4;
    *(void**)(b + 8) = p;
    *(void**)p = p;
    *(void**)(b + 0xc) = 0;
    *(char*)(b + 0x10) = 0;
    *(void**)(b + 0x14) = 0;
    mExtent = extent;
}

struct FileRecordInfo {
    unsigned int mnOffset;   // +0x00
    unsigned int mnSize;   // +0x04
    unsigned int mnSizeDecompressed;   // +0x08
    unsigned short mnCompressionType;   // +0x0c
    bool mbSaved;   // +0x0e
    FileRecordInfo() : mnOffset(0), mnSize(0), mnSizeDecompressed(0), mnCompressionType(0), mbSaved(false) {}
};
struct FileRecord {
    EA::ResourceMan::Key first;
    FileRecordInfo second;
    FileRecord(const EA::ResourceMan::Key& key, const FileRecordInfo& value) : first(key), second(value) {}
};
struct FileRecordNode {
    FileRecord mValue;
    FileRecordNode* mpNext;
};
struct FileRecordIterator {
    FileRecordNode* mpNode;
    FileRecordNode** mpBucket;
    FileRecordIterator(FileRecordNode* node, FileRecordNode** bucket) : mpNode(node), mpBucket(bucket) {}
    FileRecordIterator(FileRecordNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    FileRecordIterator(const FileRecordIterator& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
    FileRecord& operator*() const { return mpNode->mValue; }
};
struct FileInsertResult {
    FileRecordIterator first;
    bool second;
    FileInsertResult(const FileRecordIterator& iterator, bool inserted) : first(iterator), second(inserted) {}
    FileInsertResult(FileRecordNode* node, FileRecordNode** bucket, bool inserted) : first(node, bucket), second(inserted) {}
};
struct UniqueKeysTag {};
struct RehashResult {
    bool   mbNeeded;
    uint32 mnBucketCount;
};
struct FileRecordMap {
    uint32                         mnFunctors;     // +0x00
    FileRecordNode**               mpBucketArray;  // +0x04
    uint32                         mnBucketCount;  // +0x08
    uint32                         mnElementCount; // +0x0c
    PoolRehashPolicy               mRehashPolicy;  // +0x10
    EA::Allocator::ICoreAllocator* mpAllocator;    // +0x1c
    uint32                         mnAllocFlags;   // +0x20

    __forceinline FileRecordNode* DoFindNode(FileRecordNode* node, const EA::ResourceMan::Key& key) const
    {
        for (; node; node = node->mpNext) {
            if (key.mInstance == node->mValue.first.mInstance && key.mType == node->mValue.first.mType && key.mGroup == node->mValue.first.mGroup)
                return node;
        }
        return 0;
    }
    __forceinline FileRecordNode* DoAllocateNode(const FileRecord& value)
    {
        FileRecordNode* const node = (FileRecordNode*)mpAllocator->Alloc(sizeof(FileRecordNode), 0, mnAllocFlags);
        if (node)
            memcpy(&node->mValue, &value, sizeof(FileRecord));
        node->mpNext = 0;
        return node;
    }
    FileRecordIterator find(const EA::ResourceMan::Key& key);              // 0x008db3d0
    FileRecordIterator end() { return FileRecordIterator(mpBucketArray + mnBucketCount); }
    FileInsertResult DoInsertValue(const FileRecord& value, UniqueKeysTag);   // 0x008db450
    FileInsertResult insert(const FileRecord& value) { return DoInsertValue(value, UniqueKeysTag()); }
};
// @ 0x008db450
FileInsertResult FileRecordMap::DoInsertValue(const FileRecord& value, UniqueKeysTag)
{
    const uint32 hash = value.first.mInstance ^ value.first.mGroup;
    uint32 bucket = hash % mnBucketCount;
    FileRecordNode* const found = DoFindNode(mpBucketArray[bucket], value.first);
    if (found == 0) {
        RehashResult rehash;
        mRehashPolicy.GetRehashRequired((unsigned char*)&rehash, mnBucketCount, mnElementCount, 1);
        FileRecordNode* const node = DoAllocateNode(value);
        if (rehash.mbNeeded) {
            bucket = hash % rehash.mnBucketCount;
            ((HashTable*)this)->DoRehash3(rehash.mnBucketCount);
        }
        node->mpNext = mpBucketArray[bucket];
        mpBucketArray[bucket] = node;
        ++mnElementCount;
        return FileInsertResult(node, mpBucketArray + bucket, true);
    }
    return FileInsertResult(found, mpBucketArray + bucket, false);
}

// @ 0x008db560
// Same tail as RBSet::Insert (0x0068daf0): the output pointer is reloaded before the count update.
int* RBTree::insertUnique(int* out, int* parent, int* value, char flag)
{
    int lazy;
    if (flag == 0 && parent != (int*)((char*)this + 4) && *value >= *(int*)((char*)parent + 0x10))
        lazy = 1;
    else
        lazy = 0;
    int node = (int)operator new[](
        0x18, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    int* pKey = (int*)(node + 0x10);
    if (pKey) {
        pKey[0] = value[0];
        pKey[1] = value[1];
    }
    RBTreeInsert((void*)node, (void*)parent, (void*)((char*)this + 4), lazy);
    int* pp = *(int* volatile*)&out;
    *(volatile int*)((char*)this + 0x14) += 1;
    *pp = node;
    return pp;
}

// The records sorted below are compared by the key at +0xc.
struct SortRecord_008db8f0 {
    unsigned mUnk00[3];
    unsigned mKey;   // +0x0c
};
struct SortRecordLess_008db8f0 {
    int mUnk00;      // passed along by value, not used by the comparison
    bool operator()(const SortRecord_008db8f0* a, const SortRecord_008db8f0* b) const { return a->mKey < b->mKey; }
};
// eastl::median
static inline SortRecord_008db8f0* const& MedianOf3(SortRecord_008db8f0* const& a, SortRecord_008db8f0* const& b,
                                                    SortRecord_008db8f0* const& c, const SortRecordLess_008db8f0& compare)
{
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}

// @ 0x008db5e0
// eastl::get_partition
extern "C" SortRecord_008db8f0** FUN_008db5e0(SortRecord_008db8f0** first, SortRecord_008db8f0** last, SortRecord_008db8f0* pivot, SortRecordLess_008db8f0)
{
    for (;;) {
        SortRecord_008db8f0* value = *first;
        unsigned key = pivot->mKey;
        if (value->mKey < key) {
            ++first;
            continue;
        }
        --last;
        while (key < (*last)->mKey)
            --last;
        if (first >= last)
            return first;
        *first = *last;
        *last = value;
        ++first;
    }
}

// @ 0x008db630
extern "C" void FUN_008db630(int* lo, int* mid, int* hi, int d)
{
    FUN_008daeb0(lo, mid, d);
    for (int* p = mid; p < hi; ++p) {
        int v = *p;
        if (*(unsigned*)((char*)v + 0xc) < *(unsigned*)((char*)*lo + 0xc)) {
            *p = *lo;
            FUN_008dadd0((SortNode**)lo, 0, (int)(mid - lo), 0, (SortNode*)v, *(volatile int*)&d);
        }
    }
    SynthPred pred = { (void*)d };
    FUN_008daef0((unsigned int*)lo, (unsigned int*)mid, pred);
}

// @ 0x008db730
EA::ResourceMan::PFIndexModifiableV1::PFIndexModifiableV1(EA::Allocator::ICoreAllocator* alloc)
    : mpAllocator(alloc)
{
    reinterpret_cast<EA::Trace::C25f30*>(mPoolAllocator)->F((int)alloc, 0x80, sizeof(HTNode));
    mItemsMap.mfMaxLoadFactor = 1.0f;
    mItemsMap.mfGrowthFactor = 2.0f;
    _ReadWriteBarrier();
    mItemsMap.mpCoreAllocator = mPoolAllocator;
    mItemsMap.mnFlags = 0;
    mItemsMap.mnElementCount = 0;
    mItemsMap.mnNextResize = 0;
    mItemsMap.mnBucketCount = 1;
    mItemsMap.mpBucketArray = reinterpret_cast<HTNode**>(eastl::gpEmptyBucketArray);
}

struct il2c_vc0_s008db7b0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
extern "C" unsigned char g_013effb8[];
struct il2c_m1_008db7b0 {
    __forceinline void f_s008db7b0() {
        int t1004;
        int t1005;
        int t1011;
        int t1012;
        int t1015;
        int t1016;
        int t5;
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(*(int*)((char*)this + 4));
        ((BmpGlyphHash*)((int)this))->DoFreeNodes((void **)t1005, (unsigned int)t1004);
        t1011 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)(t1011) > (unsigned int)1) {
            t1012 = (int)(*(int*)((char*)((int)this) + 28));
            t5 = (int)(t1011 * (int)4);
            t1015 = (int)(t5 + (int)4);
            t1016 = (int)(*(int*)((char*)((int)this) + 4));
            ((il2c_vc0_s008db7b0*)(t1012))->s3((int)(t1016), (int)(t1015));
        }
    }
};
// @ 0x008db7b0
void* EA::ResourceMan::PFIndexModifiableV1::_virtual_dtor(int flags)
{
    int t1003 = (int)this;
    ((il2c_m1_008db7b0*)((int)(t1003 + 40)))->f_s008db7b0();
    ((WinProcPool*)(t1003 + 8))->Destroy();
    *(int*)t1003 = (int)g_013effb8;
    if ((unsigned char)((unsigned char)flags & 1) != 0) {
        ZoneObject_delete((void*)t1003);
    }
    return (void*)t1003;
}

// @ 0x008db810
void* EA::ResourceMan::PFIndexModifiableV1::GetFileInfo(const void* key)
{
    HTNode* out[2];
    HT* ht = &mItemsMap;
    ht->find(&out[0], key);
    if (out[0] != ht->mpBucketArray[ht->mnBucketCount])
        return (char*)out[0] + 0xc;
    return 0;
}

// @ 0x008db850
bool EA::ResourceMan::PFIndexModifiableV1::RemoveFile(const void* key, void* out)
{
    HTIterator it;
    HT* ht = &mItemsMap;
    ht->find(&it, key);
    if (it.mpNode != ht->mpBucketArray[ht->mnBucketCount]) {
        *(unsigned*)((char*)out + 0x00) = *(unsigned*)((char*)it.mpNode + 0x0c);
        *(unsigned*)((char*)out + 0x04) = *(unsigned*)((char*)it.mpNode + 0x10);
        *(unsigned*)((char*)out + 0x08) = *(unsigned*)((char*)it.mpNode + 0x14);
        *(unsigned*)((char*)out + 0x0c) = *(unsigned*)((char*)it.mpNode + 0x18);
        ht->erase(&it, it);
        return true;
    }
    return false;
}

// @ 0x008db8c0
__declspec(noinline) HoleSet_s008d_aff0::HoleSet_s008d_aff0()
{
    mExtent = -1;
    _ReadWriteBarrier();
    char* p = (char*)this + 8;
    *(void**)(p + 4) = 0;
    *(void**)(p + 8) = 0;
    *(void**)(p + 0xc) = 0;
    *(void**)p = p;
    *(void**)((char*)this + 0xc) = p;
    *(void**)((char*)this + 0x10) = 0;
    *((char*)this + 0x14) = 0;
    *(void**)((char*)this + 0x18) = 0;
}

// @ 0x008db8f0
extern "C" void FUN_008db8f0(SortRecord_008db8f0** first, SortRecord_008db8f0** last, int depth, SortRecordLess_008db8f0 compare)
{
    while (last - first > 28 && depth > 0) {
        SortRecord_008db8f0** cut = FUN_008db5e0(first, last, MedianOf3(*first, *(first + (last - first) / 2), *(last - 1), compare), compare);
        FUN_008db8f0(cut, last, --depth, compare);
        last = cut;
    }
    if (depth == 0)
        FUN_008db630((int*)first, (int*)last, (int*)last, compare.mUnk00);
}

// Reads the index of a version 1 package: a header word that says which key parts all records share, those parts,
// then each record without them.  A record's size has its top bit set when compression type and flags follow it.
// @ 0x008db9b0
bool EA::ResourceMan::PFIndexModifiableV1::Read(const void* data, unsigned int size, unsigned int count, bool saved)
{
    const uint32* words = (const uint32*)data;
    const uint32 header = words[0];
    uint32 index = 1;
    const bool constantType = (header & 1) != 0;
    const bool constantGroup = ((header >> 1) & 1) != 0;
    const bool constantInstanceHigh = ((header >> 2) & 1) != 0;
    if (!constantInstanceHigh)
        return false;

    const uint32 type = constantType ? words[index++] : 0xffffffff;
    const uint32 group = constantGroup ? words[index++] : 0xffffffff;
    const uint32 instanceHigh = words[index++];
    if (instanceHigh != 0)
        return false;

    for (unsigned int i = 0; i < count; ++i) {
        EA::ResourceMan::Key key;
        FileRecordInfo info;
        key.mType = constantType ? type : words[index++];
        key.mGroup = constantGroup ? group : words[index++];
        key.mInstance = words[index++];
        info.mnOffset = words[index++];
        info.mnSize = words[index++];
        info.mnSizeDecompressed = words[index++];
        if (info.mnSize & 0x80000000) {
            const uint32 flags = words[index++];
            info.mnSize &= 0x7fffffff;
            info.mnCompressionType = (unsigned short)flags;
            info.mbSaved = ((flags >> 16) & 1) != 0;
        } else {
            if (info.mnSize == info.mnSizeDecompressed)
                info.mnCompressionType = 0;
            else
                info.mnCompressionType = 0xffff;
            info.mbSaved = false;
        }
        if (saved)
            info.mbSaved = true;
        ((FileRecordMap&)mItemsMap).insert(FileRecord(key, info));
    }
    return true;
}

// @ 0x008dbb10
void* HT::GetFileInfoRef(const void* key)
{
    FileRecordMap& table = (FileRecordMap&)*this;
    const EA::ResourceMan::Key& id = *(const EA::ResourceMan::Key*)key;
    {
        const FileRecordIterator it = table.find(id);
        if (it.mpNode != table.end().mpNode)
            return &(*it).second;
    }
    return &(*table.insert(FileRecord(id, FileRecordInfo())).first).second;
}

struct FileKey_008dbcf0 {
    unsigned mInstance, mType, mGroup;
};
struct FileIter_008dbcf0 {
    HTNode* mpNode;
    HTNode** mpBucket;
    FileIter_008dbcf0(HTNode* node, HTNode** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit FileIter_008dbcf0(HTNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    FileIter_008dbcf0& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
    bool operator!=(const FileIter_008dbcf0& other) const { return mpNode != other.mpNode; }
};
struct FileTable_008dbcf0 : HT {
    FileIter_008dbcf0 begin()
    {
        FileIter_008dbcf0 it(mpBucketArray);
        if (!it.mpNode)
            it.increment_bucket();
        return it;
    }
    FileIter_008dbcf0 end() { return FileIter_008dbcf0(mpBucketArray + mnBucketCount); }
};
struct FileKeys_008dbcf0 {
    FileKey_008dbcf0* mpBegin;
    FileKey_008dbcf0* mpEnd;
    FileKey_008dbcf0* mpCapacity;
    __forceinline void DoInsertValue(FileKey_008dbcf0* position, const FileKey_008dbcf0& value)   // 0x004e3e10
    {
        reinterpret_cast<KeyVector*>(this)->DoInsertValue(reinterpret_cast<EA::ResourceMan::Key*>(position),
                                                          reinterpret_cast<const EA::ResourceMan::Key&>(value));
    }
    void push_back(const FileKey_008dbcf0& value)
    {
        if (mpEnd < mpCapacity) {
            FileKey_008dbcf0* p = mpEnd++;
            if (p)
                *p = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
struct FileFilter_008dbcf0 {
    virtual ~FileFilter_008dbcf0();
    virtual bool Accept(const FileKey_008dbcf0& key);
};
// @ 0x008dbcf0
int EA::ResourceMan::PFIndexModifiableV1::GetFiles(void* vec, void* filter)
{
    int n = 0;
    for (FileIter_008dbcf0 it = static_cast<FileTable_008dbcf0&>(mItemsMap).begin(), end = static_cast<FileTable_008dbcf0&>(mItemsMap).end(); it != end; ++it) {
        const FileKey_008dbcf0& key = *reinterpret_cast<const FileKey_008dbcf0*>(it.mpNode);
        if (!static_cast<FileFilter_008dbcf0*>(filter) || static_cast<FileFilter_008dbcf0*>(filter)->Accept(key)) {
            if (vec)
                static_cast<FileKeys_008dbcf0*>(vec)->push_back(key);
            ++n;
        }
    }
    return n;
}

extern "C" char g_140a248[];        // 0x0140a248 allocation name
struct CompareOffset_008dbdb0 {};
extern "C" void __cdecl sort_008dbdb0(HTNode** first, HTNode** last, CompareOffset_008dbdb0 cmp); // 0x006bf870
// @ 0x008dbdb0
unsigned EA::ResourceMan::PFIndexModifiableV1::GetAllFiles(int a2, unsigned a3, int a4, void* vec)
{
    (void)a2;
    (void)a4;
    const unsigned nCount = mItemsMap.mnElementCount;
    HTNode** const pSorted = (HTNode**)((void* (__thiscall*)(void*, unsigned, const char*, int))
                                        (*(void***)mpAllocator)[8 / 4])(
        mpAllocator, nCount * sizeof(HTNode*), g_140a248, 0);
    HTNode** pSortedEnd = pSorted;
    for (FileIter_008dbcf0 it = static_cast<FileTable_008dbcf0&>(mItemsMap).begin(),
                           itEnd = static_cast<FileTable_008dbcf0&>(mItemsMap).end();
         it != itEnd; ++it)
        *pSortedEnd++ = it.mpNode;
    sort_008dbdb0(pSorted, pSorted + nCount, CompareOffset_008dbdb0());
    for (HTNode** p = pSorted; p < pSortedEnd; ++p)
        static_cast<FileKeys_008dbcf0*>(vec)->push_back(*(const FileKey_008dbcf0*)*p);
    ((void (__thiscall*)(void*, void*, unsigned))(((void**)(*(void**)mpAllocator))[0xc / 4]))(
        mpAllocator, pSorted, 0);
    return nCount;
}

// @ 0x008dbeb0
void EA::ResourceMan::PFIndexModifiableV1::PutFileInfo(int a1, int* info)
{
    struct FI { int v[4]; };
    FI tmp = *(FI*)info;
    *(FI*)mItemsMap.GetFileInfoRef((const void*)a1) = tmp;
}

// @ 0x008dbef0
// HoleTree::DoInsert - __thiscall (ecx = the tree header at HoleSet+4, ret 12). Forwards the
// header and the three arguments to FUN_008dbc20 with the 256-byte-aligned header value as the
// trailing flag, then returns its first argument (the out-parameter address).
struct HoleTreeDoInsertThunk {
    char d00[0x04];                                 // +0x00 tree header storage
    void* DoInsert(void** ppOut, void* pAfter, const int* pRange);   // 0x8dbef0
};

void* HoleTreeDoInsertThunk::DoInsert(void** ppOut, void* pAfter, const int* pRange)
{
    struct Flag { bool b; };
    typedef void* (__thiscall* Fn)(void*, void*, void*, void*, Flag);
    Flag f;
    f.b = false;
    ((Fn)FUN_008dbc20)(this, ppOut, pAfter, (void*)pRange, f);
    return ppOut;
}

// @ 0x008dbf20
HoleNode* HoleSet_s008d_aff0::AllocAt(int size)
{
    // The hole tree as eastl::rbtree uses it: iterators are node wrappers, and erase returns the following one.
    struct Tag { bool b; };
    struct Hole {
        long mnPosition;
        unsigned mnSize;
        Hole(long p, unsigned s) : mnPosition(p), mnSize(s) {}
    };
    struct Iter {
        HoleNode* mpNode;
        Iter() {}
        explicit Iter(HoleNode* p) : mpNode(p) {}
        Iter& operator++() { mpNode = (HoleNode*)RBTreeIncrement((RBNode*)mpNode); return *this; }
        Iter operator++(int) { Iter t(*this); mpNode = (HoleNode*)RBTreeIncrement((RBNode*)mpNode); return t; }
        bool operator!=(const Iter& o) const { return mpNode != o.mpNode; }
        HoleNode* operator->() const { return mpNode; }
    };
    struct Tree {
        char mCompare;
        HoleNode* mpRight;
        HoleNode* mpLeft;
        HoleNode* mpParent;
        char mColor;
        int mnSize;
        Iter begin() { return Iter(mpLeft); }
        Iter end() { return Iter((HoleNode*)&mpRight); }
        Iter erase(Iter it) {
            --mnSize;
            Iter i(it);
            ++i;
            RBTreeErase(it.mpNode, &mpRight);
            operator delete[](it.mpNode);
            return i;
        }
    };
    struct Table {
        long mExtent;
        Tree mHoles;
    };
    typedef void* (__thiscall* InsertFn)(void*, void*, HoleNode*, const Hole*, Tag);

    // Best fit: the smallest hole that holds `size`, stopping at an exact fit.
    Iter best = ((Table*)this)->mHoles.end();
    unsigned bestSize = 0xffffffff;
    Iter it = ((Table*)this)->mHoles.begin();
    if (it != ((Table*)this)->mHoles.end()) {
        do {
            if (it->mnSize >= (unsigned)size && it->mnSize < bestSize) {
                bestSize = it->mnSize;
                best = it;
                if (bestSize == (unsigned)size)
                    break;
            }
            ++it;
        } while (it != ((Table*)this)->mHoles.end());
        if (best != ((Table*)this)->mHoles.end()) {
            const long pos = best->mnPos;
            const long restPos = best->mnPos + size;
            const unsigned restSize = best->mnSize - size;
            ((Table*)this)->mHoles.erase(best++);
            if (restSize != 0) {
                const Hole rest(restPos, restSize);
                Tag tag;
                tag.b = false;
                Iter inserted;
                ((InsertFn)FUN_008dbc20)(&((Table*)this)->mHoles, &inserted, best.mpNode, &rest, tag);
            }
            return (HoleNode*)pos;
        }
    }
    const int old = mExtent;
    mExtent = old + size;
    return (HoleNode*)old;
}

struct HoleRec_c000 {
    long mnPosition;
    unsigned int mnSize;
    HoleRec_c000(long p, unsigned int s) : mnPosition(p), mnSize(s) {}
};
struct HoleIter_c000 {
    HoleNode* mpNode;
    HoleIter_c000() {}
    explicit HoleIter_c000(HoleNode* p) : mpNode(p) {}
    HoleIter_c000& operator++() { mpNode = (HoleNode*)RBTreeIncrement((RBNode*)mpNode); return *this; }
    HoleIter_c000 operator++(int) { HoleIter_c000 t(*this); mpNode = (HoleNode*)RBTreeIncrement((RBNode*)mpNode); return t; }
    HoleIter_c000& operator--() { mpNode = (HoleNode*)RBTreeDecrement(mpNode); return *this; }
    bool operator==(const HoleIter_c000& o) const { return mpNode == o.mpNode; }
    bool operator!=(const HoleIter_c000& o) const { return mpNode != o.mpNode; }
    HoleNode* operator->() const { return mpNode; }
};
struct HoleTag_c000 {};
struct HoleTree_c000 {
    char mCompare;
    HoleNode* mpRight;
    HoleNode* mpLeft;
    HoleNode* mpParent;
    char mColor;
    int mnSize;
    int mAlloc;

    HoleIter_c000 begin() { return HoleIter_c000(mpLeft); }
    HoleIter_c000 end() { return HoleIter_c000((HoleNode*)&mpRight); }
    HoleIter_c000 lower_bound(const HoleRec_c000& k) {
        HoleNode* pResult = (HoleNode*)&mpRight;
        HoleNode* pCurrent = mpParent;
        while (pCurrent) {
            if (!((long)pCurrent->mnPos < k.mnPosition)) {
                pResult = pCurrent;
                pCurrent = pCurrent->mpRight;
            } else {
                pCurrent = pCurrent->mpLeft;
            }
        }
        return HoleIter_c000(pResult);
    }
    HoleIter_c000 erase(HoleIter_c000 it) {
        --mnSize;
        HoleIter_c000 i(it);
        ++i;
        RBTreeErase(it.mpNode, &mpRight);
        operator delete[](it.mpNode);
        return i;
    }
    __declspec(noalias) HoleIter_c000 FUN_008dbc20(HoleIter_c000 pos, const HoleRec_c000& val, HoleTag_c000);
};
struct HoleTableView_c000 {
    long mExtent;
    HoleTree_c000 mHoles;
};

// @ 0x008dc000
void HoleSet_s008d_aff0::Release(unsigned pos, int size)
{
    HoleTableView_c000* self = (HoleTableView_c000*)this;
    HoleRec_c000 hole((long)pos, (unsigned int)size);
    HoleIter_c000 it = self->mHoles.lower_bound(hole);
    if (it != self->mHoles.begin()) {
        HoleIter_c000 prev(it);
        --prev;
        if ((long)(prev->mnPos + prev->mnSize) == hole.mnPosition) {
            hole.mnSize += prev->mnSize;
            hole.mnPosition = (long)prev->mnPos;
            self->mHoles.erase(prev);
        }
    }
    if (it != self->mHoles.end()) {
        if (hole.mnPosition + hole.mnSize == it->mnPos) {
            hole.mnSize += it->mnSize;
            self->mHoles.erase(it++);
        }
    } else {
        if ((long)pos + size == self->mExtent) {
            self->mExtent -= size;
            return;
        }
    }
    self->mHoles.FUN_008dbc20(it, hole, HoleTag_c000());
}

// @ 0x008dc120
void HoleSet_s008d_aff0::MergeFrom(HoleSet_s008d_aff0* other)
{
    HoleNode* anchor = (HoleNode*)((char*)other + 8);
    for (HoleNode* p = other->mRoot; p != anchor; p = (HoleNode*)RBTreeIncrement((RBNode*)p))
        Release(p->mnPos, p->mnSize);
    char* b = (char*)other + 4;
    HoleNode* q = *(HoleNode**)(b + 0xc);
    while (q != 0) {
        ((WorldMapStorage*)b)->DoNukeSubtree((eastl::rbtree_node_base*)(*(void**)q));
        HoleNode* n = *(HoleNode**)((char*)q + 4);
        operator delete[](q);
        q = n;
    }
    void* p = b + 4;
    *(void**)(b + 0xc) = 0;
    *(char*)(b + 0x10) = 0;
    *(void**)(b + 0x14) = 0;
    *(void**)(b + 8) = p;
    *(void**)p = p;
}

// The hole tree as Insert uses it: erase and insert return an iterator (a class, so by hidden pointer) and the
// inserted hole is a (position, size) pair built in place.
struct HoleIter_c1a0 { void* mpNode; HoleIter_c1a0() {} };
struct HoleRange_c1a0 { int mPos; int mSize; HoleRange_c1a0(int p, int n) : mPos(p), mSize(n) {} };
struct HoleTreeView_c1a0 {
    HoleIter_c1a0 Erase(void* node);                                   // 0x8dae70
    HoleIter_c1a0 DoInsert(void* after, const HoleRange_c1a0& range);  // 0x8dbef0
};

// @ 0x008dc1a0
__declspec(noinline) bool HoleSet_s008d_c1a0::Insert(int pos, int size)
{
    if (size == 0)
        return true;
    int end = pos + size;
    int extent = mExtent;
    if (end > extent) {
        if (pos < extent)
            return false;
        mExtent = end;
        if (pos > extent)
            ((HoleSet_s008d_aff0*)this)->Release(extent, pos - extent);
        return true;
    }
    // Find the first hole positioned strictly after `pos` (rbtree lower_bound).
    char* tree = (char*)&mTree;
    char* root = *(char**)(tree + 0xc);
    char* at = tree + 4;
    while (root != 0) {
        if (pos < *(int*)(root + 0x10)) {
            at = root;
            root = *(char**)(root + 4);
        } else {
            root = *(char**)root;
        }
    }
    if (at == *(char**)((char*)&mTree + 8))
        return false;
    char* prev = (char*)RBTreeDecrement(at);
    HoleRange_c1a0 hole(*(int*)(prev + 0x10), *(int*)(prev + 0x14));
    ((HoleTreeView_c1a0*)tree)->Erase(prev);
    int prevPos = hole.mPos;
    int holeEnd = prevPos + hole.mSize;
    if (prevPos < pos)
        ((HoleTreeView_c1a0*)tree)->DoInsert(at, HoleRange_c1a0(prevPos, pos - prevPos));
    if (end < holeEnd)
        ((HoleTreeView_c1a0*)tree)->DoInsert(at, HoleRange_c1a0(end, holeEnd - end));
    return true;
}

struct C_008dc1a0_s008dc2b0 { int FUN_008dc1a0(unsigned int, unsigned int); };
// @ 0x008dc2b0
bool PFIndexModifiable_s008d_c1a0::ReserveRange(HoleSet_s008d_c1a0* holes, unsigned pos, unsigned end)
{
    int t1013, t1014, t1015, t1017;
    int t1003 = (int)this;
    int t1004 = *(int*)&mpBucketArray;
    int t1006 = *(int*)t1004;
    if (t1006 == 0) {
        t1004 = t1004 + 4;
        if (*(int*)t1004 == t1006) {
            do {
                t1004 = t1004 + 4;
            } while (*(int*)t1004 == 0);
        }
        t1006 = *(volatile int*)t1004;
    }
    int t1009 = t1004;
    int t1010 = mnBucketCount;
    if (t1006 != *(int*)((char*)(*(volatile int*)&mpBucketArray) + t1010*4)) {
        do {
            int t1012 = *(int*)((char*)t1006 + 16);
            if (t1012 != 0 && (t1013 = (int)(*(int*)((char*)t1006 + 12)), ((((unsigned int)t1013 < (unsigned int)pos || (unsigned int)t1013 >= end) || (t1014 = (int)end, t1015 = (int)(t1014 - t1013), (unsigned int)t1012 > t1015)) || (t1017 = (int)((C_008dc1a0_s008dc2b0*)(int)holes)->FUN_008dc1a0(t1013, t1012), (unsigned char)t1017 == (unsigned char)0)))) {
                return false;
            }
            t1006 = *(int*)((char*)t1006 + 28);
            if (t1006 == 0) {
                do {
                    t1006 = *(int*)((char*)t1009 + 4);
                    t1009 = t1009 + 4;
                } while (t1006 == 0);
            }
        } while (t1006 != *(int*)((char*)(*(int*)&mpBucketArray) + mnBucketCount*4));
    }
    return true;
}

// @ 0x008dc350
void PFRecordReadIstream::ForwardGetSize()
{
    char* obj = (char*)this - 0x20;
    void** vt = *(void***)obj;
    typedef void (__thiscall *F)(void*);
    ((F)vt[0x24 / 4])(obj);
}

// @ 0x008dc370
unsigned PFRecordReadIstream::GetAccessFlags()
{
    return *(unsigned*)((char*)this - 4);
}

// @ 0x008dc3f0
char PFRecordRead::ReadSpan(void* dst, unsigned pos, unsigned len)
{
    unsigned cached = *(unsigned*)(raw + 0x28);
    if (cached <= pos && pos < cached + 0x200) {
        unsigned offset = pos - cached;
        unsigned size = 0x200 - offset;
        if (len <= size) {
            memcpy_pf(dst, (char*)*(void**)(raw + 0x24) + offset, len);
            return 1;
        }
        memcpy_pf(dst, (char*)*(void**)(raw + 0x24) + offset, size);
        dst = (char*)dst + size;
        pos += size;
        len -= size;
    }
    if (len < 0x200 && pos + len < mDataSize) {
        *(unsigned*)(raw + 0x28) = 0xffffffff;
        if (*(void**)(raw + 0x24) == 0)
            *(void**)(raw + 0x24) = mpParent->GetAllocator()->Alloc(0x200, "Resource/PFReadBuffer", 0);
        if (*(void**)(raw + 0x24) != 0) {
            unsigned count = 0x200;
            if (mDataSize < pos + 0x200)
                count = mDataSize - pos;
            if (!((EA::ResourceMan::DatabasePackedFile*)mpParent)->ReadFileSpan(*(void**)(raw + 0x24), mLocation + pos, (int)count))
                return 0;
            *(unsigned*)(raw + 0x28) = pos;
            memcpy_pf(dst, *(void**)(raw + 0x24), len);
            return 1;
        }
    }
    return ((EA::ResourceMan::DatabasePackedFile*)mpParent)->ReadFileSpan(dst, mLocation + pos, (int)len);
}

// @ 0x008dc510
void PFRecordRead::EnsureLoaded()
{
    if (mState68 == 0)
        return;
    if (mState68 == 3)
        return;
    if (mCompression != 0) {
        void* data = mpParent->mpAllocator->Alloc(mDataSize, "Resource/RecordData", 0);
        if (data != 0) {
            if (mpParent->DecompressRecord(mCompression, mLocation, mCompressedSize, mUncompressedSize, (unsigned char*)data))
                ((EA::IO::MemoryStream_s0093_b9e0*)&mStream2c)->SetData(data, mDataSize, 1, 1, mpParent->mpAllocator);
            else
                mpParent->mpAllocator->Free(data, 0);
        }
    } else {
        void* data = mpParent->mpAllocator->Alloc(mDataSize, "Resource/RecordData", 0);
        if (data == 0 || !reinterpret_cast<EA::ResourceMan::DatabasePackedFile*>(mpParent)->ReadFileSpan(data, mLocation, mDataSize)) {
            mState68 = 0;
            return;
        }
        ((EA::IO::MemoryStream_s0093_b9e0*)&mStream2c)->SetData(data, mDataSize, 1, 1, mpParent->mpAllocator);
    }
    _ReadWriteBarrier();
    mState68 |= 2;
}

// @ 0x008dc5e0
EA::IO::SharedPointer * EA::ResourceMan::PFRecordRead::GetBuffer()
{
    ((::PFRecordRead*)this)->EnsureLoaded();
    unsigned char flags = mStreamFlags;
    _ReadWriteBarrier();
    if (flags == 3)
        return mStreamMemory.mpSharedPointer;
    return 0;
}

struct il2c_vc0_s008dc600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int);
};
struct il2c_vc1_s008dc600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19(int, int, int, int);
};
struct il2c_vc2_s008dc600 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int);
};
// @ 0x008dc600
char PFRecordWrite::OpenTempFile()
{
    int v_l1076[9];
    int t1003, t1004, t1005, t1006, t1007, t1008, t1009, t1010, t1011, t1012, t1013, t1014, t1015, t1016, t1017, t1018, t1020, t1021;
    int v_l1040[130];
    int v_l520[130];
    *(unsigned short*)&v_l1076[0] = (unsigned short)(82);
    *(unsigned short*)((char*)&v_l1076 + 2) = (unsigned short)(101);
    (*(unsigned short*)&v_l1076[1]) = (unsigned short)(99);
    (*(unsigned short*)((char*)&v_l1076[0] + 6)) = (unsigned short)(111);
    (*(unsigned short*)&v_l1076[2]) = (unsigned short)(114);
    (*(unsigned short*)((char*)&v_l1076[0] + 10)) = (unsigned short)(100);
    (*(unsigned short*)&v_l1076[3]) = (unsigned short)(95);
    (*(unsigned short*)((char*)&v_l1076[0] + 14)) = (unsigned short)(37);
    (*(unsigned short*)&v_l1076[4]) = (unsigned short)(48);
    (*(unsigned short*)((char*)&v_l1076[0] + 18)) = (unsigned short)(56);
    (*(unsigned short*)&v_l1076[5]) = (unsigned short)(120);
    (*(unsigned short*)((char*)&v_l1076[0] + 22)) = (unsigned short)(95);
    (*(unsigned short*)&v_l1076[6]) = (unsigned short)(37);
    (*(unsigned short*)((char*)&v_l1076[0] + 26)) = (unsigned short)(48);
    (*(unsigned short*)&v_l1076[7]) = (unsigned short)(56);
    (*(unsigned short*)((char*)&v_l1076[0] + 30)) = (unsigned short)(120);
    (*(unsigned short*)&v_l1076[8]) = (unsigned short)(95);
    (*(unsigned short*)((char*)&v_l1076[0] + 34)) = (unsigned short)(0);
    Sprintf16((wchar_t*)&v_l1040, (const wchar_t*)&v_l1076, (unsigned int)*(int*)((char*)this + 16), (unsigned int)*(int*)((char*)this + 12));
    if ((unsigned char)(int)CreateTempFileW((wchar_t *)((unsigned int)&v_l520), (wchar_t const *)0, (wchar_t const *)((unsigned int)&v_l1040), (wchar_t const *)0) != 0) {
        int t1035 = (int)this + 72;
        ((il2c_vc0_s008dc600*)t1035)->s15(((int)&v_l520));
        if ((unsigned char)((int)((il2c_vc1_s008dc600*)t1035)->s19(3, 4, 1, 0)) != (unsigned char)0) {
            ((il2c_vc2_s008dc600*)t1035)->s8(0);
            return true;
        }
    }
    return false;
}

// @ 0x008dc740
void PFRecordWrite::DeleteTempFile()
{
    FileStream_s008d_c1a0* fs = (FileStream_s008d_c1a0*)(raw + 0x48);
    if (fs->IsOpen()) {
        fs->Close();
        wchar_t path[260];
        fs->GetPath(path, 0x104);
        EA::IO::File::Remove(path);
    }
}

// @ 0x008dc7b0
void PFRecordWriteIstream::Close()
{
    FileStream_s008d_c1a0* fs = (FileStream_s008d_c1a0*)((char*)this + 0x28);
    if (fs->IsOpen())
        fs->f07();
    else
        ((MemStreamW*)((char*)this + 4))->GetSize();
}

// @ 0x008dc7e0
void PFRecordWriteIstream::SetSize(int n)
{
    FileStream_s008d_c1a0* fs = (FileStream_s008d_c1a0*)((char*)this + 0x28);
    if (fs->IsOpen())
        fs->f08(n);
    else
        ((MemStreamW*)((char*)this + 4))->SetSize(n);
}

// @ 0x008dc820
void PFRecordWriteIstream::SetPosition(int a, int b)
{
    FileStream_s008d_c1a0* fs = (FileStream_s008d_c1a0*)((char*)this + 0x28);
    if (fs->IsOpen())
        fs->f10(a, b);
    else
        ((MemStreamW*)((char*)this + 4))->SetPosition(a, b);
}

// @ 0x008dc860
void PFRecordWriteIstream::Flush()
{
    FileStream_s008d_c1a0* fs = (FileStream_s008d_c1a0*)((char*)this + 0x28);
    if (fs->IsOpen())
        fs->f11();
    else
        ((MemStreamW*)((char*)this + 4))->Flush();
}

// @ 0x008dc890
char PFRecordWrite::WriteRecordToParent(void* data, unsigned size)
{
    bool ok = false;
    if (*(int*)(raw + 0x1c) != 0) {
        FileStream_s008d_c1a0* fs = (FileStream_s008d_c1a0*)(raw + 0x48);
        if (fs->IsOpen()) {
            IAllocator* alloc = ((DatabasePackedFile_s008d_c1a0*)*(void**)(raw + 0x18))->GetAllocator();
            void* buf = alloc->Alloc(0x4000, "Resource/RecordData", 0);
            if (buf != 0) {
                const unsigned savedPosition = fs->f09(0);
                unsigned done = 0;
                unsigned position = (unsigned)data;
                ok = true;
                fs->f10(0, 0);
                while (done < size && ok) {
                    unsigned chunk;
                    if (done + 0x4000 <= size)
                        chunk = 0x4000;
                    else
                        chunk = size - done;
                    ok = (unsigned)fs->f12(buf, chunk) == chunk;
                    if (ok) {
                        ok = ((EA::ResourceMan::DatabasePackedFile*)*(void**)(raw + 0x18))->WriteFileSpan(buf, position, chunk);
                        done += chunk;
                        position += chunk;
                    }
                }
                alloc->Free(buf, 0);
                fs->f10(savedPosition, 0);
            }
        } else {
            // Memory-stream path: clamp to the buffered size and copy straight through.
            MemStreamW* ms = (MemStreamW*)(raw + 0x24);
            const unsigned available = ms->GetSize();
            unsigned n = size;
            if (n > available)
                n = available;
            ok = ((EA::ResourceMan::DatabasePackedFile*)*(void**)(raw + 0x18))->WriteFileSpan((void*)((::EA::IO::MemoryStream*)ms)->GetData(), (unsigned)data, (int)n);
        }
    }
    return ok;
}

// @ 0x0120e940 __unwindfunclet$?CreateRecordWrite@DatabasePackedFileV2@@QAEPAVPFRecordWriteV2@@HI_KABVKey@ResourceMan@EA@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006bbe80)

// @ 0x0120e970 __unwindfunclet$?CreateRecordRead@DatabasePackedFileV2@@QAEPAVPFRecordReadV2@@HABVPFRecordRead@ResourceMan@EA@@ABVKey@45@@Z$0
// (the unwind funclet the compiler emits for the function at 0x006bbfa0)

// @ 0x0120e9a0 __unwindfunclet$?CreateIndex@DatabasePackedFileV2@@UAEPAVPFIndex@ResourceMan@EA@@H@Z$0
// (the unwind funclet the compiler emits for the function at 0x006bc130)
