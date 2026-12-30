// src/game/SPEngine/SPLocaleManager.cpp
// Object file: SPEngine/SPLocaleManager.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Thread/Mutex.h"
#include "EA/Trace/Server.h"
#include "EA/CommandLine.h"
#include "EA/IO/FileUtil.h"
#include "SP/Accessor.h"
#include <wchar.h>
#include <intrin.h>
#include <string.h>
#include <new>
#include "SP/cLocalInputState.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "SPEngine/LocalePackageCallees.h"
struct WideFixedBuf {  // defined in SPBake/SPEditorBaker.cpp
    WideFixedBuf& append(wchar_t const*, wchar_t const*);  // 0x0042f9d0
};
void operator delete[](void*);  // 0x00f47380
struct Deque;
namespace EA { namespace IO {
class DirectoryIterator { public:  // defined in UTFSpore_Win32/EAFileDirectory.cpp
    unsigned mnListSize; int mnRecursionIndex; wchar_t* mpBaseDirectory; unsigned mBaseDirectoryLength;
    unsigned Read(const wchar_t* dir, ::Deque* list, const wchar_t* pattern, unsigned flags,
                  unsigned maxCount, bool wantTimes);  // 0x0092ef40
};
}}
struct DPFile;
struct ResKey;
bool OpenPackageRecord(ResKey const*, void*, DPFile**, int, bool);  // 0x00686d90
bool ReadPropRecords(void* src, int dflt);  // 0x006866f0
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30

namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0
__forceinline EA::Allocator::ICoreAllocator* DefaultCoreAllocator()
{
    return static_cast<EA::Allocator::ICoreAllocator*>(EA::Trace::GetDefaultAllocatorX());
}
extern wchar_t gEmptyString16[2];                                  // 0x01667bac
extern wchar_t gPathSep[];                                         // 0x013fa488
void* operator new(size_t n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void* p);
void __cdecl operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

namespace eastl {
class LocaleAllocator {
public:
    void deallocate(void* p) { ::operator delete(p); }
    void* allocate(size_t n, const char* pName, int flags, unsigned debugFlags, const char* file, int line) {
        return ::operator new(n, pName, flags, debugFlags, file, line);
    }
};

struct FixedStringBase {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    LocaleAllocator mOverflowAllocator;
    void* mpPoolBegin;

    FixedStringBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    FixedStringBase(void* pool) : mpBegin(0), mpEnd(0), mpCapacity(0) { mpPoolBegin = pool; }
    FixedStringBase& append(const wchar_t* pBegin, const wchar_t* pEnd); // 0x0068cc10

    void clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    void DeallocateSelf() {
        if (mpCapacity - mpBegin > 1 && mpBegin != 0 && mpBegin != mpPoolBegin) {
            mOverflowAllocator.deallocate(mpBegin);
        }
    }
    ~FixedStringBase() { DeallocateSelf(); }
};

inline size_t CharStrlenW(const wchar_t* p) {
    const wchar_t* q = p;
    while (*q) ++q;
    return static_cast<size_t>(q - p);
}

struct FixedString16 : FixedStringBase {
    union {
        wchar_t mArray[1];
        char mBuffer[32];
    };

    FixedString16(const wchar_t* p);
    FixedString16(const FixedString16& x);
    FixedString16& operator=(const FixedString16& x);
};

struct WStr {
    const wchar_t* c_str() const { return mpBegin; }
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08

    ~WStr() {
        ptrdiff_t byteSpan = (static_cast<const char*>(static_cast<const void*>(mpCapacity)) -
                              static_cast<const char*>(static_cast<const void*>(mpBegin))) & ~1;
        if (byteSpan > 2 && mpBegin != 0)
            ::operator delete(mpBegin);
    }
};
}  // namespace eastl

namespace EA {
struct LocaleAtomicInt {
    volatile long mValue;
    LocaleAtomicInt() { _InterlockedExchange(&mValue, 0); }
};

template <typename T>
class LocaleRefCountV {
public:
    virtual ~LocaleRefCountV() {}
    T mRefCount;
    LocaleRefCountV() : mRefCount() {}
};

namespace Messaging {
class LocaleMessageRC {
public:
    virtual ~LocaleMessageRC() {}
};
}  // namespace Messaging

namespace Locale {
void Init();                                                       // 0x00883730
int GetLocaleInfoString(int a, int b, wchar_t* out, int n, const void* locale); // 0x00880910
bool CompareLocaleIds(int* a, int* b, char c);                     // 0x0087fd10
}  // namespace Locale

}  // namespace EA

namespace App {
using eastl::FixedString16;

class cLocaleChangeMessage : public EA::Messaging::LocaleMessageRC, public EA::LocaleRefCountV<EA::LocaleAtomicInt> {
public:
    FixedString16 mLocaleId;  // +0x0c
    cLocaleChangeMessage(const FixedString16& id);
    ~cLocaleChangeMessage() throw();
};
}  // namespace App

namespace SP {
using eastl::FixedString16;

struct LocaleNode {
    LocaleNode* mNext;
    LocaleNode* mPrev;
    void* mValue;
};

struct List16 {
    void* mNext;
    void* mPrev;
    EA::Allocator::ICoreAllocator* mAlloc;
    void* mZero;
};

struct LocalePair { const wchar_t* mName; const wchar_t* mCode; };
extern LocalePair g_localeTable[24];                               // 0x0152d6c8

__declspec(noinline) int LocaleCommonPrefix(const wchar_t* a, const wchar_t* b);  // 0x00695c70
extern "C" bool GetDirString(unsigned hash, void* out, int dflt) throw(...);             // 0x00688830

struct IStringMgr {
    virtual void slot_00(); virtual void slot_04(); virtual void slot_08();
    virtual void ClearStrings();                                   // +0x0c
    virtual int Init();                                            // +0x10
};

struct ILocaleEventSink {
    virtual void slot_00(); virtual void slot_04(); virtual void slot_08(); virtual void slot_0c();
    virtual void slot_10();
    virtual void OnLocaleChanged(unsigned v);                      // +0x14
};

struct CMsgSrv {
    virtual void slot_00(); virtual void slot_04(); virtual void slot_08(); virtual void slot_0c();
    virtual void slot_10(); virtual void slot_14();
    virtual void Send(unsigned m, void* p, int a, int b);          // +0x18
};

struct IUnknownObj {
    virtual int AddRef();
    virtual int Release();
    virtual ~IUnknownObj();
    virtual void* AsInterface(uint32_t typeID);
};

struct LocaleDBResource {
    virtual void slot_00(); virtual void slot_04();
    virtual void Release();                                        // +0x08
    virtual void slot_0c(); virtual void slot_10(); virtual void slot_14(); virtual void slot_18();
    virtual void Unload();                                         // +0x1c
    virtual void slot_20(); virtual void slot_24(); virtual void slot_28(); virtual void slot_2c();
    virtual void slot_30();
    virtual bool FindRecord(void* arg, int, int, int, int, int);   // +0x34
    virtual void slot_38(); virtual void slot_3c(); virtual void slot_40(); virtual void slot_44();
    virtual void slot_48();
    virtual int IsOpen();                                          // +0x4c
};

struct LocaleDBObject {
    void* vtbl0;
    void* vtbl1;                                                   // +0x04 (IUnknown32 subobject)
};

struct LocaleListNode {
    LocaleListNode* mNext;                                         // +0x00
    LocaleListNode* mPrev;                                         // +0x04
    LocaleDBObject* mpObject;                                      // +0x08
};

struct LocaleListHead {
    LocaleListNode* mNext;                                         // +0x00
    LocaleListNode* mPrev;                                         // +0x04
    EA::Allocator::ICoreAllocator* mpAlloc;                        // +0x08
    void* mpTag;                                                   // +0x0c
    LocaleListNode* NewNode(void** value);                         // 0x00695e00
};

class cLocaleManager : public EA::LocaleRefCountV<int> {
public:
    bool mbInit;                                                   // +0x08
    bool field9;                                                   // +0x09
    bool fieldA;                                                   // +0x0a
    char reservedB;                                                // +0x0b
    int fieldC;                                                    // +0x0c
    int field10;                                                   // +0x10
    int field14;                                                   // +0x14
    FixedString16 mLocaleId;                                       // +0x18
    void* mpStringManager;                                         // +0x4c
    List16 mList50;                                                // +0x50
    List16 mList60;                                                // +0x60

    cLocaleManager();

    virtual void* AddRef() { return 0; }                           // +0x04
    virtual void* Release() { return 0; }                          // +0x08
    virtual int GetReferenceCount() { return 0; }                  // +0x0c
    virtual bool ApplyLocaleId(const FixedString16& id) { return mbInit; } // +0x10
    virtual void* LocaleHelper() { return 0; }                     // +0x14
    virtual bool SetFromMatch(const eastl::WStr& id);              // +0x18
    virtual const wchar_t* FindMatchingLocale();                   // +0x1c
    virtual ILocaleEventSink* GetEventSink();                      // +0x20

    __forceinline void ApplyLocaleName(const wchar_t* name) { mbInit = ApplyLocaleId(FixedString16(name)); }
    bool Init(void* pCommandLine, void* pUnknown);                 // 0x006964c0
    bool HasLocaleResources(const FixedString16& locale);          // 0x00696a60
    bool Load(const FixedString16& locale, bool bDefault);         // 0x00696c80
    void BroadcastLocaleChange(unsigned int arg);                  // 0x00697650
    bool SetLocale(const FixedString16& locale);                   // 0x00697710
    int ListKeys(void* keys, List16* list);                        // 0x006960f0
};

class LocaleBroadcastBase {
public:
    virtual ~LocaleBroadcastBase() {}
};

class LocaleBroadcastMessage : public LocaleBroadcastBase {
public:
    List16* mList;                                                 // +0x04
};

struct ILocaleBroadcastTarget {
    virtual void* slot_00(); virtual void* slot_04(); virtual void* slot_08(); virtual void* slot_0c();
    virtual void* slot_10(); virtual void* slot_14(); virtual void* slot_18(); virtual void* slot_1c();
    virtual void* slot_20(); virtual void* slot_24(); virtual void* slot_28(); virtual void* slot_2c();
    virtual void* slot_30();
    virtual int Dispatch(void* list, LocaleBroadcastMessage* msg); // +0x34
};
}  // namespace SP

struct Ctl {
    void* vtbl;                                                    // +0x00
    SP::LocaleListHead* head;                                      // +0x04
    bool check(void* arg);
    void addThing(void* a, void* b);
};

struct PackageDirEntry {
    void* name0;
    wchar_t* mpBegin;
    void* name2;
    wchar_t* mpCapacity;
    char extra[0x20];
};

static void DestroyPackageEntries(PackageDirEntry* entry, PackageDirEntry* end)
{
    while (entry < end) {
        wchar_t* buf = entry->mpBegin;
        if ((entry->mpCapacity - buf) > 1 && buf != 0)
            operator delete[](buf);
        ++entry;
    }
}

namespace eastl {
struct DequeEntry48;
struct core_allocator_adapter;
template <class T, class A, unsigned kSize> struct DequeBase_s005f_7da0 { void DoInit(unsigned int n); };  // SPID.cpp
}

struct LocaleDeque {
    void* vtbl0;                                                   // +0x00
    void* vtbl1;                                                   // +0x04
    PackageDirEntry* mpFirstBegin;                                 // +0x08
    PackageDirEntry* mpFirstEnd;                                   // +0x0c
    PackageDirEntry* mpFirstCap;                                   // +0x10
    PackageDirEntry** mpFirstBlock;                                // +0x14
    PackageDirEntry* mpLastBegin;                                  // +0x18
    PackageDirEntry* mpLastEnd;                                    // +0x1c
    PackageDirEntry* mpLastCap;                                    // +0x20
    PackageDirEntry** mpLastBlock;                                 // +0x24
    EA::Allocator::ICoreAllocator* mpAlloc;                        // +0x28
    __forceinline void DoInit(unsigned n)                          // 0x005f8840
    {
        ((eastl::DequeBase_s005f_7da0<eastl::DequeEntry48, eastl::core_allocator_adapter, 4>*)this)->DoInit(n);
    }
    void Destroy();                                                // 0x005f96c0
};

// @ 0x00695c70
int SP::LocaleCommonPrefix(const wchar_t* a, const wchar_t* b)
{
    int i = 0;
    if (a[0] != 0) {
        do {
            if (b[i] == 0)
                break;
            if (static_cast<wint_t>(towlower(a[i])) != static_cast<wint_t>(towlower(b[i])))
                break;
            ++i;
        } while (a[i] != 0);
    }
    return i;
}

// @ 0x00695cd0
extern "C" int __fastcall FUN_00695cd0(SP::cLocaleManager* self)
{
    if (self->mpStringManager != 0)
        return static_cast<SP::IStringMgr*>(self->mpStringManager)->Init();
    return 0;
}

namespace LocaleDatabaseRetail {
struct IUnknown32 {
    virtual int AddRef();
    virtual int Release();
    virtual ~IUnknown32();
    virtual void* AsInterface(uint32_t typeID);
};
struct Database : EA::Allocator::ZoneObject, IUnknown32 {
    int mRefCount;
};
}  // namespace LocaleDatabaseRetail

// @ 0x00695cf0
extern "C" void* FUN_00695cf0(LocaleDatabaseRetail::Database** p)
{
    LocaleDatabaseRetail::Database* database = *p;
    if (database != 0)
        return static_cast<LocaleDatabaseRetail::IUnknown32*>(database)->AsInterface(0x0226a25b);
    return 0;
}

struct LocaleResourceManager {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual bool GetResource(void* key, void* resource, int flags, void* database, int, int); // +0x0c
};

// @ 0x00695d10
void Ctl::addThing(void* a, void* b)
{
    LocaleResourceManager* __restrict manager = reinterpret_cast<LocaleResourceManager*>(SP::ResourceManager());
    bool ok = manager->GetResource(a, b, 0, 0, 0, 0);
    if (!ok) {
        char* end = reinterpret_cast<char*>(this) + 0x60;
        void* n = *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x60);
        while (n != end && !ok) {
            LocaleResourceManager* __restrict current = reinterpret_cast<LocaleResourceManager*>(SP::ResourceManager());
            void* database = *reinterpret_cast<void**>(static_cast<char*>(n) + 8);
            ok = current->GetResource(a, b, 0, database, 0, 0);
            n = *static_cast<void**>(n);
        }
    }
}

// @ 0x00695d70
bool Ctl::check(void* arg)
{
    SP::LocaleListHead* h = head;
    SP::LocaleListNode* n = h->mNext;
    if (n != reinterpret_cast<SP::LocaleListNode*>(h)) {
        do {
            SP::LocaleDBResource* obj = reinterpret_cast<SP::LocaleDBResource*>(n->mpObject);
            if (obj->FindRecord(arg, 0, 1, 6, 1, 0))
                return true;
            n = n->mNext;
        } while (n != reinterpret_cast<SP::LocaleListNode*>(head));
    }
    return false;
}

// @ 0x00695dc0
__declspec(noinline) void __fastcall ClearLocaleNodeList(void* list)
{
    SP::LocaleListHead* self = static_cast<SP::LocaleListHead*>(list);
    SP::LocaleListNode* n = self->mNext;
    while (n != reinterpret_cast<SP::LocaleListNode*>(self)) {
        SP::LocaleListNode* cur = n;
        n = n->mNext;
        SP::LocaleDBObject* obj = cur->mpObject;
        if (obj != 0)
            reinterpret_cast<SP::IUnknownObj*>(&obj->vtbl1)->Release();
        self->mpAlloc->Free(cur, 0xc);
    }
}

// eastl intrusive_ptr<LocaleDBObject>: AddRef/Release go through the IUnknown32 subobject at +4.
struct LocaleDBObjectPtr {
    SP::LocaleDBObject* mpObject;
    LocaleDBObjectPtr(const LocaleDBObjectPtr& x) : mpObject(x.mpObject)
    {
        if (mpObject)
            reinterpret_cast<SP::IUnknownObj*>(&mpObject->vtbl1)->AddRef();
    }
};

// @ 0x00695e00
// eastl list DoCreateNode(const value_type&): allocate a node and copy-construct the intrusive_ptr into it.
SP::LocaleListNode* SP::LocaleListHead::NewNode(void** value)
{
    SP::LocaleListNode* node = static_cast<SP::LocaleListNode*>(mpAlloc->Alloc(0xc, 0, reinterpret_cast<unsigned>(mpTag)));
    ::new(&node->mpObject) LocaleDBObjectPtr(*reinterpret_cast<const LocaleDBObjectPtr*>(value));
    return node;
}

struct LocaleNodeListD {
    void* mNext;
    void* mPrev;
    void* mAlloc;
    void* mZero;
    LocaleNodeListD(void* alloc);
    ~LocaleNodeListD();
};

struct LocaleNodeListF {
    void* mNext;
    void* mPrev;
    void* mAlloc;
    void* mZero;
    LocaleNodeListF(void* alloc);
    ~LocaleNodeListF();
};

inline LocaleNodeListF::LocaleNodeListF(void* alloc)
{
    mAlloc = alloc;
    mZero = 0;
    mNext = this;
    mPrev = this;
}
inline LocaleNodeListF::~LocaleNodeListF() { ClearLocaleNodeList(this); }
inline LocaleNodeListD::~LocaleNodeListD() { ClearLocaleNodeList(this); }

class LocaleManagerDtorView : public EA::LocaleRefCountV<int> {
public:
    bool mbInit;
    bool field9;
    bool fieldA;
    char reservedB;
    int fieldC;
    int field10;
    int field14;
    eastl::FixedString16 mLocaleId;
    void* mpStringManager;
    LocaleNodeListF mList50;
    LocaleNodeListD mList60;
    LocaleManagerDtorView();
    virtual ~LocaleManagerDtorView();
};

inline LocaleNodeListD::LocaleNodeListD(void* alloc)
{
    mZero = 0;
    mAlloc = alloc;
    mNext = this;
    mPrev = this;
}

// Declarations the functions below use (from _at_00690000.cpp).

// @ 0x00695e70
void __fastcall FUN_00695e70(void* list)
{
    ClearLocaleNodeList(list);
}

// @ 0x00695e80
LocaleManagerDtorView::~LocaleManagerDtorView()
{
}
void __fastcall ClearLocaleNodeList(void *);

struct il2c_vc0_s00695f00 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00695f00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc2_s00695f00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc3_s00695f00 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s00695f00 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00695f00 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
// @ 0x00695f00
extern "C" void __fastcall ShutdownLocaleManagerLists(SP::cLocaleManager* self)
{
    int t1005 = (int)self + 96;
    if (*(int*)t1005 != t1005) {
        do {
            int t1007 = ((int)(*(volatile int*)t1005)) + 8;
            int t1008 = *(int*)t1007;
            if (t1008 != 0) {
                int t1012 = (int)((il2c_vc0_s00695f00*)(t1008 + 4))->s3(36086363);
                if (t1012 != 0) {
                    if (((int)((il2c_vc1_s00695f00*)t1012)->s19()) != 0) {
                        ((il2c_vc2_s00695f00*)t1012)->s7();
                        ((il2c_vc3_s00695f00*)t1012)->s2();
                    }
                }
            }
            int t1034 = *(int*)t1005;
            *(int*)((char*)(((int)(*(int*)((char*)t1034 + 4))))) = (int)(((int)(*(int*)t1034)));
            *(int*)((char*)(((int)(*(int*)t1034))) + 4) = (int)(((int)(*(int*)((char*)t1034 + 4))));
            int t1039 = *(int*)((char*)t1034 + 8);
            if (t1039 != 0) {
                ((il2c_vc4_s00695f00*)((t1039 + 4)))->s1();
            }
            ((il2c_vc5_s00695f00*)(((int)(*(int*)((char*)t1005 + 8)))))->s3(t1034, 12);
        } while (*(int*)t1005 != t1005);
    }
    int t1052 = (int)self + 80;
    ClearLocaleNodeList((void *)t1052);
    *(int*)t1052 = t1052;
    *(int*)((char*)t1052 + 4) = t1052;
}

struct il2c_vc0_s00695fa0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1_s00695fa0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
// @ 0x00695fa0
extern "C" void __fastcall ClearLocaleDeque(LocaleDeque* dq)
{
    int t1004 = (int)dq;
    int t1006 = *(int*)&dq->mpFirstBegin;
    if ((*(int*)&dq->mpFirstBlock) != (int)dq->mpLastBlock) {
        if ((unsigned int)t1006 < (unsigned int)dq->mpFirstCap) {
            do {
                int t1007 = *(int*)((char*)t1006 + 4);
                if (((*(int*)((char*)t1006 + 12) - t1007) & (-2)) > 2) {
                    if (t1007 != 0) {
                        operator delete[]((void *)t1007);
                    }
                }
                t1006 = t1006 + 48;
            } while ((unsigned int)t1006 < (unsigned int)dq->mpFirstCap);
        }
        int t1014 = *(int*)&dq->mpLastEnd;
        if ((unsigned int)t1014 < (unsigned int)dq->mpLastBegin) {
            do {
                int t1015 = *(int*)((char*)t1014 + 4);
                if (((*(int*)((char*)t1014 + 12) - t1015) & (-2)) > 2) {
                    if (t1015 != 0) {
                        operator delete[]((void *)t1015);
                    }
                }
                t1014 = t1014 + 48;
            } while ((unsigned int)t1014 < (unsigned int)dq->mpLastBegin);
        }
        int t1022 = *(int*)&dq->mpLastEnd;
        if (t1022 != 0) {
            ((il2c_vc0_s00695fa0*)(*(int*)&dq->mpAlloc))->s3(t1022, 192);
        }
    } else if ((unsigned int)t1006 < (unsigned int)dq->mpLastBegin) {
        do {
            int t1029 = *(int*)((char*)t1006 + 4);
            if (((*(int*)((char*)t1006 + 12) - t1029) & (-2)) > 2) {
                if (t1029 != 0) {
                    operator delete[]((void *)t1029);
                }
            }
            t1006 = t1006 + 48;
        } while ((unsigned int)t1006 < (unsigned int)dq->mpLastBegin);
    }
    int t1037 = (*(int*)&dq->mpFirstBlock) + 4;
    if ((unsigned int)t1037 < (unsigned int)dq->mpLastBlock) {
        do {
            int t1039 = *(int*)t1037;
            int t1040 = t1039 + 192;
            if ((unsigned int)t1039 < t1040) {
                do {
                    int t1041 = *(int*)((char*)t1039 + 4);
                    if (((*(int*)((char*)t1039 + 12) - t1041) & (-2)) > 2) {
                        if (t1041 != 0) {
                            operator delete[]((void *)t1041);
                        }
                    }
                    t1039 = t1039 + 48;
                } while ((unsigned int)t1039 < t1040);
            }
            int t1048 = *(int*)t1037;
            if (t1048 != 0) {
                ((il2c_vc1_s00695fa0*)(*(int*)&dq->mpAlloc))->s3(t1048, 192);
            }
            t1037 = t1037 + 4;
        } while ((unsigned int)t1037 < (unsigned int)dq->mpLastBlock);
    }
    *(int*)&dq->mpLastBegin = (*(int*)&dq->mpFirstBegin);
    *(int*)&dq->mpLastEnd = (*(int*)&dq->mpFirstEnd);
    *(int*)&dq->mpLastCap = (*(int*)&dq->mpFirstCap);
    *(int*)&dq->mpLastBlock = (*(int*)&dq->mpFirstBlock);
}

struct ListNodeBase_006960f0 {
    ListNodeBase_006960f0* mpNext;
    ListNodeBase_006960f0* mpPrev;
};
struct ListNode_006960f0 : ListNodeBase_006960f0 {
    unsigned int mValue;   // +0x08
};
struct CoreAllocator_006960f0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Alloc(unsigned int size, const char* name, unsigned int flags);   // +0x08
    virtual void Free(void* block, unsigned int size);   // +0x0c
};
struct ListAllocator_006960f0 {
    CoreAllocator_006960f0* mpCoreAllocator;
    unsigned int mnFlags;
    ListAllocator_006960f0(CoreAllocator_006960f0* allocator) : mpCoreAllocator(allocator), mnFlags(0) {}
};
inline void* operator new(size_t, unsigned int* where) { return where; }
struct LocaleList_006960f0 {
    ListNodeBase_006960f0 mNode;   // +0x00
    ListAllocator_006960f0 mAllocator;   // +0x08
    __forceinline LocaleList_006960f0(CoreAllocator_006960f0* allocator) : mNode(), mAllocator(allocator)
    {
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
    __forceinline void Assign(const LocaleList_006960f0& other)
    {
        for (const ListNodeBase_006960f0* node = other.mNode.mpNext; node != &other.mNode; node = node->mpNext)
            PushBack(static_cast<const ListNode_006960f0*>(node)->mValue);
    }
    __forceinline ~LocaleList_006960f0()
    {
        ListNodeBase_006960f0* node = mNode.mpNext;
        while (node != &mNode) {
            ListNodeBase_006960f0* const old = node;
            node = node->mpNext;
            mAllocator.mpCoreAllocator->Free(old, sizeof(ListNode_006960f0));
        }
    }
    __forceinline void PushBack(const unsigned int value)
    {
        ListNode_006960f0* const node = (ListNode_006960f0*)mAllocator.mpCoreAllocator->Alloc(sizeof(ListNode_006960f0), 0, mAllocator.mnFlags);
        new (&node->mValue) unsigned int(value);
        node->mpNext = &mNode;
        node->mpPrev = mNode.mpPrev;
        mNode.mpPrev->mpNext = node;
        mNode.mpPrev = node;
    }
};

struct MessageBase_006960f0 {
    virtual void Slot0();   // 0x013eb394
    ~MessageBase_006960f0() {}
};
struct LocaleMessage_006960f0 : MessageBase_006960f0 {
    const LocaleList_006960f0* mpList;   // +0x04
    LocaleMessage_006960f0(const LocaleList_006960f0* list) : mpList(list) {}
    virtual void Slot0();   // 0x01403d2c
};
struct MessageTarget_006960f0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Dispatch(void* keys, const LocaleMessage_006960f0& message);   // +0x34
};
// @ 0x006960f0
namespace SP {
int cLocaleManager::ListKeys(void* keys, List16* list)      // the keys that the databases of a list hold
{
    if (SP::ResourceManager() != 0) {
        LocaleList_006960f0 copy((CoreAllocator_006960f0*)DefaultCoreAllocator());
        copy.Assign(*(const LocaleList_006960f0*)list);
        return ((MessageTarget_006960f0*)SP::ResourceManager())->Dispatch(keys, LocaleMessage_006960f0(&copy));
    }
    return 0;
}
}  // namespace SP

// @ 0x00696230
namespace eastl {
FixedString16::FixedString16(const FixedString16& x)
: FixedStringBase(mBuffer) {
    mpBegin = mpEnd = mArray;
    mpCapacity = mpBegin + 16;
    *mpBegin = 0;
    append(x.mpBegin, x.mpEnd);
}

// @ 0x006962a0
FixedString16::FixedString16(const wchar_t* p)
: FixedStringBase(mBuffer) {
    mpBegin = mpEnd = mArray;
    mpCapacity = mpBegin + 16;
    *mpBegin = 0;
    append(p, p + CharStrlenW(p));
}

// @ 0x00696320
FixedString16& FixedString16::operator=(const FixedString16& x)
{
    if (this != &x) {
        clear();
        append(x.mpBegin, x.mpEnd);
    }
    return *this;
}
}  // namespace eastl

// @ 0x00696350
namespace App {
cLocaleChangeMessage::cLocaleChangeMessage(const FixedString16& id)
: mLocaleId(id) {}
}  // namespace App

// @ 0x006963d0
// Retail's scalar deleting destructor (??_G) of App::cLocaleChangeMessage: release the
// inline FixedString buffer, restore both base-class vtables, free the object when flagged.
extern "C" unsigned char g_013eb918[];               // 0x013eb918, LocaleMessageRC vtable
extern "C" unsigned char g_013f65b4[];               // 0x013f65b4, LocaleRefCountV vtable
extern "C" int __fastcall FUN_006963d0(App::cLocaleChangeMessage* self, int edx_unused, int a4)
{
    (void)edx_unused;
    int begin = reinterpret_cast<int>(self->mLocaleId.mpBegin);
    int cap = reinterpret_cast<int>(self->mLocaleId.mpCapacity);
    int byteSpan = (cap - begin) & ~1;
    if (byteSpan > 2 && begin != 0 && begin != reinterpret_cast<int>(self->mLocaleId.mpPoolBegin))
        operator delete[](reinterpret_cast<void*>(begin));
    *reinterpret_cast<int*>(reinterpret_cast<char*>(self) + 4) = reinterpret_cast<int>(g_013f65b4);
    *reinterpret_cast<int*>(self) = reinterpret_cast<int>(g_013eb918);
    if (a4 & 1)
        operator delete[](self);
    return reinterpret_cast<int>(self);
}

// 0x006963d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s006963d0/s006963d0.cpp
namespace App {
cLocaleChangeMessage::~cLocaleChangeMessage()
{}
}  // namespace App

// @ 0x00696420
LocaleManagerDtorView::LocaleManagerDtorView()
: mbInit(false), field9(false), fieldA(false), fieldC(0), field10(2), field14(2),
      mLocaleId(L"**-**"), mpStringManager(0),
      mList50(DefaultCoreAllocator()),
      mList60(DefaultCoreAllocator())
{
}

// ---- cLocaleManager::Init
extern "C" __declspec(noinline) void __cdecl GetLocaleInfoInt_s00881220(const wchar_t* a, const wchar_t* b);   // 0x00881220, adds a language and a country
__declspec(noinline) bool __cdecl SetLocale_s00882b30(const eastl::FixedString16& locale, bool bSetCRTLocale, bool bForce);  // 0x00882b30
extern "C" int __cdecl GetLocaleInfoString_s00880910(int type, int index, wchar_t* pResult, unsigned resultCapacity,
                                                     const eastl::FixedString16& locale);  // 0x00880910
bool EA_Locale_Init_s00883730();                                   // 0x00883730
void FUN_0067e070(unsigned int stringManager);                     // 0x0067e070, stores the global string manager
struct WStr6;
bool D3D9ShaderGeneric3DMorphingInitialize(const wchar_t* path, WStr6* out);  // 0x006aba80; despite its name it reads a string from the registry
extern const eastl::FixedString16 kDefaultLocale;                  // 0x0152d97c, empty
// A wide string that starts empty and frees its buffer.
struct LocaleValue : eastl::basic_string<wchar_t> {
    LocaleValue()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    ~LocaleValue()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
namespace SP { class cStringManager { public: cStringManager(); char mBody[0x2c]; }; }  // 0x006b6d10

// @ 0x006964c0
namespace SP {
bool cLocaleManager::Init(void* pCommandLine, void* pUnknown)
{
    EA::CommandLine* const commandLine = static_cast<EA::CommandLine*>(pCommandLine);
    if (commandLine->FindSwitch(L"baseGame", false, 0, 0) != -1)
        field9 = true;
    fieldA = false;
    if (commandLine->FindSwitch(L"devDirs", false, 0, 0) != -1)
        fieldA = true;
    if (commandLine->FindSwitch(L"shipDirs", false, 0, 0) != -1)
        fieldA = false;

    mpStringManager = new ("App/cStringManager", 0, 0, 0, 0) cStringManager();
    FUN_0067e070((unsigned int)mpStringManager);
    EA_Locale_Init_s00883730();

    // Each language and country the game knows: names, days, months, number, date and money formats.
    GetLocaleInfoInt_s00881220(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^",
        L"us^United States^United States^R^E^AM,PM^%h:%<02M:%<02S %<A^%#02m/%#02d/%02y^%>+m %<#d, %<y^$^,^.^%$%W%?p%?02F^%$-%W%?p%?02F^USA^840^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"en^English^English^Monday,Tuesday,Wednesday,Thursday,Friday,Saturday,Sunday^Mon.,Tue.,Wed.,Thur.,Fri.,Sat.,Sun.^January,February,March,April,May,June,July,August,September,October,November,December^Jan.,Feb.,Mar.,Apr.,May,June,July,Aug.,Sept.,Oct.,Nov.,Dec.^0^%f %l^",
        L"gb^United Kingdom^United Kingdom^L^E^^%02H:%02M:%<02S^%#02d/%#02m/%02y^%>#d %+m %<y^\x00a3^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^GBR^826^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"fr^French^Fran\x0e7ais^Lundi,Mardi,Mercredi,Jeudi,Vendredi,Samedi,Dimanche^Lun,Mar,Mer,Jeu,Ven,Sam,Dim^Janvier,Fvrier,Mars,Avril,Mai,Juin,Juillet,Aot,Septembre,Octobre,Novembre,Dcembre^Jan,Fv,Mar,Avr,Mai,Juin,Juil,Aot,Sept,Oct,Nov,Dc^0^%f %l^",
        L"fr^France^France^R^M^^%#02H:%<#02M:%<#02S^%#02d/%>#02m/%>#04y^%#d %>m+ %>#04y^\x20ac^\x00a0^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^FRA^250^%N%?p%?02F^%N%?p%?02F\x00a0%%");
    GetLocaleInfoInt_s00881220(L"de-de^German^Deutsch^Montag,Dienstag,Mittwoch,Donnerstag,Freitag,Samstag,Sonntag^Mo,Di,Mi,Do,Fr,Sa,So^Januar,Februar,M\x00e4rz,April,Mag,Juni,Juli,August,September,Oktober,November,Dezember^Jan,Feb,Mrz,Apr,Mai,Jun,Jul,Aug,Sep,Okt,Nov,Dez^0^%f %l",
        L"de^Germany^Deutschland^R^M^^%02H:%02M:%<02S^%#02d.%#02m.%02y^%>#d. %+m %<y^\x20ac^.^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^DEU^276^%N%?p%?02F^%N%?p%?02F\x00a0%%");
    GetLocaleInfoInt_s00881220(L"es-es^Spanish^Espa\x00f1ol^Lunes,Martes,Mi\x00e9rcoles,Jueves,Viernes,S\x00e1" L"bado,Domingo^L,M,M,J,V,S,D^Enero,Febrero,Marcha,Abril,Mayo,Junio,Julio,Agosto,Septiembre,Octubre,Noviembre,Diciembre^En,Feb,Mar,Abr,Mayo,Jun,Jul,Ag,Sep,Oct,Nov,Dic^0^%f %l^",
        L"es^Spain^Espa\x0f1a^R^M^^%H:%<02M:%<02S^%#02d/%>#02m/%>#04y^%d\xa0de\x00a0%>m+\xa0de\x00a0%>#04y^\x20ac^.^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^ESP^724^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"it^Italian^Italiano^Luned\x00ec,Marted\x00ec,Mercoled\x00ec,Gioved\x00ec,Venerd\x00ec,Sabato,Domenica^Lun,Mar,Mer,Gio,Ven,Sab,Dom^Gennaio,Febbraio,Marzo,Aprile,Maggio, Giugno, Luglio, Agosto, Settembre, Ottobre, Novembre, Dicembre^Gen,Feb,Mar,Apr,Mag,Giu,Lug,Ago,Set,Ott,Nov,Dic^0^%f %l^",
        L"it^Italy^Italia^R^M^^%H.%<02M.%<02S^%#02d/%>#02m/%>#02y^%#d %>m+ %>#04y^\x20ac^.^,^%$\x00a0%W%?p%?02F^-%$\x00a0%W%?p%?02F^ITA^380^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"pt-pt^Portuguese^Portugues^Segunda-feira,Tera-feira,Quarta-feira,Quinta-feira,Sexta-feira,Sbado,Domingo^Seg,Ter,Qua,Qui,Sex,Sob,Dom^Janeiro,Fevereiro,Maro,Abril,Maio,Junho,Julho,Agosto,Setembro,Outubro,Novembro,Dezembro^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^",
        L"pt^Portugal^Portugal^R^M^^%H:%<02M:%<02S^%#02d-%<#02m-%<#04y^%d\xa0de\x00a0%>m+\xa0de\x00a0%>#04y^\x20ac^.^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^PRT^620^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"el^Greek^Greek^\x0394\x03b5\x03c5\x03c4\x03ad\x03c1\x03b1,\x03a4\x03c1\x03af\x03c4\x03b7,\x03a4\x03b5\x03c4\x03ac\x03c1\x03c4\x03b7,\x03a0\x03ad\x03bc\x03c0\x03c4\x03b7,\x03a0\x03b1\x03c1\x03b1\x03c3\x03ba\x03b5\x03c5\x03ae,\x03a3\x03ac\x03b2\x03b2\x03b1\x03c4\x03bf,\x039a\x03c5\x03c1\x03b9\x03b1\x03ba\x03ae^\x0394\x03b5\x03c5,\x03a4\x03c1\x03b9,\x03a4\x03b5\x03c4,\x03a0\x03b5\x03bc,\x03a0\x03b1\x03c1,\x03a3\x03b1\x03b2,\x039a\x03c5\x03c1^\x0399\x03b1\x03bd\x03bf\x03c5\x03ac\x03c1\x03b9\x03bf\x03c2,\x03a6\x03b5\x03b2\x03c1\x03bf\x03c5\x03ac\x03c1\x03b9\x03bf\x03c2,\x039c\x03ac\x03c1\x03c4\x03b9\x03bf\x03c2,\x0391\x03c0\x03c1\x03af\x03bb\x03b9\x03bf\x03c2,\x039c\x03ac\x03b9\x03bf\x03c2,\x0399\x03bf\x03cd\x03bd\x03b9\x03bf\x03c2,\x0399\x03bf\x03cd\x03bb\x03b9\x03bf\x03c2,\x0391\x03cd\x03b3\x03bf\x03c5\x03c3\x03c4\x03bf\x03c2,\x03a3\x03b5\x03c0\x03c4\x03ad\x03bc\x03b2\x03c1\x03b9\x03bf\x03c2,\x039f\x03ba\x03c4\x03ce\x03b2\x03c1\x03b9\x03bf\x03c2,\x039d\x03bf\x03ad\x03bc\x03b2\x03c1\x03b9\x03bf\x03c2,\x0394\x03b5\x03ba\x03ad\x03bc\x03b2\x03c1\x03b9\x03bf\x03c2^\x0399\x03b1\x03bd,\x03a6\x03b5\x03b2,\x039c\x03b1\x03c1,\x0391\x03c0\x03c1,\x039c\x03b1\x03ca,\x0399\x03bf\x03c5\x03bd,\x0399\x03bf\x03c5\x03bb,\x0391\x03c5\x03b3,\x03a3\x03b5\x03c0,\x039f\x03ba\x03c4,\x039d\x03bf\x03b5,\x0394\x03b5\x03ba^\x0370^%f %l^",
        L"gr^Greece^\x0395\x03bb\x03bb\x03ac\x03b4\x03b1^R^M^\x03c0\x03bc,\x03bc\x03bc^%h:%>02M:%>02S %>A^%#d/%>#m/%>#04y^%#d %>m+ %>#04y^\x20ac^.^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^GRC^300^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"pt-br^Portuguese^Portugues^Segunda-feira,Tera-feira,Quarta-feira,Quinta-feira,Sexta-feira,Sbado,Domingo^Seg,Ter,Qua,Qui,Sex,Sob,Dom^Janeiro,Fevereiro,Maro,Abril,Maio,Junho,Julho,Agosto,Setembro,Outubro,Novembro,Dezembro^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^",
        L"br^Brazil^Brasil^R^M^^%02H:%<02M:%<02S^%#02d/%<#02m/%<#02y^%#02d/%<#02m/%<#04y^R$^.^,^%$\x00a0%W%?p%?02F^-%$\x00a0%W%?p%?02F^BRA^076^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"nl^Dutch^Nederlands^Maandag,Dinsdag,Woensdag,Donderdag,Vrijdag,Zaterdag,Zondag^Ma,Di,Wo,Do,Vr,Za,Zo^Januari,Februari,Maart,April,Mei,Juni,Juli,Augustus,September,Oktober,November,December^Jan,Feb,Maar,Apr,Mei,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^",
        L"nl^Netherlands^Nederland^R^M^^%H:%<02M:%<02S^%#d-%>#m-%>#02y^%#d %>m+ %>#04y^\x20ac^.^,^%$\x00a0%W%?p%?02F^%$\x00a0%W%?p%?02F-^NLD^528^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"da^Danish^Dansk^Mandag,Tirsdag,Onsdag,Torsdag,Fredag,L\x00f8rdag,S\x00f8ndag^Man,Tir,Ons,Tor,Fre,L\x00f8r,S\x00f8n^januar,februar,marts,april,maj,juni,juli,august,september,oktober,november,december^jan,feb,mar,apr,maj,jun,jul,aug,sept,okt,nov,dec^0^%f %l^",
        L"dk^Denmark^Danmark^R^M^^%#02H:%<#02M:%<#02S^%#02d-%>#02m-%>#02y^########^kr^\x00a0^,^%$\x00a0%W%?p%?02F^-%$\x00a0%W%?p%?02F^DNK^208^%N%?p%?02F^%N%?p%?02F\x00a0%%");
    GetLocaleInfoInt_s00881220(L"fi^Finnish^Suomi^Maanantai,Tiistai,Keskiviikko,Torstai,Perjantai,Lauantai,Sunnuntai^Ma,Ti,Ke,To,Pe,La,Su^tamikuu,helmikuu,maaliskuu,huhtikuu,toukokuu,keskuu,heinkuu,elokuu,syyskuu,lokakuu,marraskuu,joulukuu^En,Feb,Mar,Abr,Mayo,Jun,Jul,Ag,Sep,Oct,Nov,Dic^0^%f %l",
        L"fi^Finland^Suomi^R^M^^%#H:%>#02M:%>#02S^%#d.%>#m.%>#04y^%#d.%>m+ta\x00a0%#04y^\x20ac^\x00a0^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^FIN^246^%N%?p%?02F^%N%?p%?02F\x00a0%%");
    GetLocaleInfoInt_s00881220(L"no^Norwegian^Norwegian^Mandag,Tirsdag,Onsdag,Torsdag,Fredag,L\x00f8rdag,S\x00f8ndag^mn,Tis,Ons,Tor,Fre,lr,sn^Januari,Februari,Mars,April,Maj,Juni,Juli,Augusti,September,Oktober,November,December^Jan,Feb,Mar,Apr,Mej,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0",
        L"no^Norway^Noreg^R^M^^%02H:%<02M:%<02S^%#02d.%>#02m.%>#04y^%#d. %>m+ %>#04y^kr^\x00a0^,^%$\x00a0%W%?p%?02F^%$\x00a0-%W%?p%?02F^NOR^578^%N%?p%?02F^%N%?p%?02F\x00a0%%");
    GetLocaleInfoInt_s00881220(L"sv^Swedish^Svensk^m\x00e5ndag,tisdag,onsdag,torsdag,fredag,l\x00f6rdag,s\x00f6ndag^mn,Tis,Ons,Tor,Fre,lr,sn^Januari,Februari,Mars,April,Maj,Juni,Juli,Augusti,September,Oktober,November,December^Jan,Feb,Mar,Apr,Mej,Jun,Jul,Aug,Sept,Okt,Nov,Dec^0^%f %l^",
        L"se^Sweden^Sverige^R^M^^%02H:%<02M:%<02S^%04y-%<#02m-%<#02d^%d\x00a0%>m+\x00a0%>04y^kr^\x00a0^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^SWE^752^%N%?p%?02F^%N%?p%?02F\x00a0%%");
    GetLocaleInfoInt_s00881220(L"pl^Polish^Polish^Poniedzia\x0142" L"ek,Wtorek,\x015aroda,Czwartek,Pi\x0105tek,Sobota,Niedziela^Pn,Wt,\x015ar,Cz,Pt,So,N^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%f %l^",
        L"pl^Poland^Polska^R^M^^%02H:%<02M:%<02S^%02y-%<#02m-%<#02d^%d\x00a0%>m+\x00a0%>#04y^\x0142^\x00a0^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^POL^616^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"cs^Czech^\x010d" L"ech^pond\x011bl\x00ed,\x00fater\x00fd,st\x0159" L"eda,\x010dtvrtek,p\x00e1tek,sobota,ned\x011ble^Po,\x00dat,St,\x010ct,P\x00e1,So,Ne^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%f %l^",
        L"cz^Czech Republic^\x10cesk\x00e1 republika^R^M^^%#H:%<#02M:%<#02S^%#d.%>#m.%>#02y^%#d.\x00a0%>+m%>\x00a0#04y^\x00a4^\x00a0^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^CZE^203^%N%?p%?02F^%N%?p%?02F\x00a0%%");
    GetLocaleInfoInt_s00881220(L"ru^Russian^Russian^\x041f\x043e\x043d\x0435\x0434\x0435\x043b\x044c\x043d\x0438\x043a,\x0412\x0442\x043e\x0440\x043d\x0438\x043a^\x0421\x0440\x0435\x0434\x0430,\x0427\x0435\x0442\x0432\x0435\x0440\x0433,\x041f\x044f\x0442\x043d\x0438\x0446\x0430^\x0421\x0443\x0431\x0431\x043e\x0442\x0430,\x0412\x043e\x0441\x043a\x0440\x0435\x0441\x0435\x043d\x044c\x0435^\x00cf\x00ed,\x00c4\x00f2,\x00d1\x00f0,\x00d7\x00f2,\x00cf\x00f2,\x00d1\x00e1,\x00c4\x00f1^0^%f %l",
        L"ru^Russia^\x0420\x043e\x0441\x0441\x0438\x044f^R^M^^%H:%<02M:%<02S^%#02d.%>#02m.%>#04y^%d\x00a0%>m+\x00a0%>04y^\x0440.^\x00a0^,^%W%?p%?02F%$^-%W%?p%?02F%$^RUS^643^%N%?p%?02F ^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"hu^Hungarian^Magyarorsz\x00e1g^h\x00e9tf\x0151,kedd,szerda,cs\x00fct\x00f6rt\x00f6k,p\x00e9ntek,szombat,vas\x00e1rnap^H,K,Sze,Cs,P,Szo,V^janu\x00e1r,febru\x00e1r,m\x00e1rcius,\x00e1prilis,m\x00e1jus,j\x00fanius,j\x00falius,augusztus,szeptember,okt\xf3ber,november,december^jan.,febr.,m\x00e1rc.,\x00e1pr.,m\x00e1j.,j\x00fan.,j\x00fal.,aug.,szept.,okt.,nov.,dec.^0^%f %l^",
        L"hu^Hungary^Magyarorszag^L^M^^%#H:%>#02M:%>#02S^%#y.%<#02m.%<#02d.^%#y. %<m+ %<#d.^Ft^^,^%W%?p%?02F\x00a0%$^-%W%?p%?02F\x00a0%$^HUN^348^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"ja^Japanese^Japanese^\x6708\x66dc\x65e5,\x706b\x66dc\x65e5,\x6c34\x66dc\x65e5,\x6728\x66dc\x65e5,\x91d1\x66dc\x65e5,\x571f\x66dc\x65e5,\x65e5\x66dc\x65e5^\x6708\x66dc\x65e5,\x706b\x66dc\x65e5,\x6c34\x66dc\x65e5,\x6728\x66dc\x65e5,\x91d1\x66dc\x65e5,\x571f\x66dc\x65e5,\x65e5\x66dc\x65e5^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l %f^I",
        L"jp^Japan^\x65e5\x672c^L^M^^%H:%<02M:%<02S^%#04y/%<#02m/%<#02d^%#04y\x5e74%<#m\x6708%<#d\x65e5^\x00a5^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^JPN^392^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"th^Thai^Thai^\x0e08\x0e31\x0e19\x0e17\x0e23\x0e4c,\x0e2d\x0e31\x0e07\x0e04\x0e32\x0e23,\x0e1e\x0e38\x0e18,\x0e1e\x0e24\x0e2b\x0e31\x0e2a\x0e1a\x0e14\x0e35,\x0e28\x0e38\x0e01\x0e23\x0e4c,\x0e40\x0e2a\x0e32\x0e23\x0e4c,\x0e2d\x0e32\x0e17\x0e34\x0e15\x0e22\x0e4c^\x0e2d\x0e32,\x0e08,\x0e2d,\x0e1e,\x0e1e\x0e24,\x0e28,\x0e2a^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^\x0e50^%f %l^",
        L"th^Thailand^\x0e44\x0e17\x0e22^L^M^^%H:%<02M:%<02S^%#d/%>#m/%>04y^%d\x00a0%>m+\x00a0%>04y^\x0e3f^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^THA^764^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"ko^Korean^Korean^\xc6d4\xc694\xc77c,\xd654\xc694\xc77c,\xc218\xc694\xc77c,\xbaa9\xc694\xc77c,\xae08\xc694\xc77c,\xd1a0\xc694\xc77c,\xc77c\xc694\xc77c^\xc6d4\xc694\xc77c,\xd654\xc694\xc77c,\xc218\xc694\xc77c,\xbaa9\xc694\xc77c,\xae08\xc694\xc77c,\xd1a0\xc694\xc77c,\xc77c\xc694\xc77c^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l %f^I",
        L"kr^South Korea^\xc870\xc120 \xbbfc\xc8fc\xc8fc\xc758 \xc778\xbbfc \xacf5\xd654\xad6d^R^M^\xc624\xc804,\xc624\xd6c4^%A <%h:%<02M:%<02S^%#04y-%<#02m-%<#02d^%#04y\xb144 %<#m\xc6d4 %<#d\xc77c^\x20a9^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^KOR^410^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"zh-tw^Chinese^Chinese\x661f\x671f\x4e00,\x661f\x671f\x4e8c,\x661f\x671f\x4e09,\x661f\x671f\x56db,\x661f\x671f\x4e94,\x661f\x671f\x516d,\x661f\x671f\x5929^\x661f\x671f\x4e00,\x661f\x671f\x4e8c,\x661f\x671f\x4e09,\x661f\x671f\x56db,\x661f\x671f\x4e94,\x661f\x671f\x516d,\x661f\x671f\x5929^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%l%f^I",
        L"tw^China Taiwan^\x53f0\x7063^R^M^\x4e0a\x5348,\x4e0b\x5348^%A\x00a0%<02h:%<02M:%<02S^%04y/%<#m/%<#d^%04y\x5e74%m\x6708%d\x65e5^NT$^,^.^%$%W%?p%?02F^-%$%W%?p%?02F^TWN^158^%N%?p%?02F^%N%?p%?02F%%");
    GetLocaleInfoInt_s00881220(L"zh-cn^Chinese^Chinese\x661f\x671f\x4e00,\x661f\x671f\x4e8c,\x661f\x671f\x4e09,\x661f\x671f\x56db,\x661f\x671f\x4e94,\x661f\x671f\x516d,\x661f\x671f\x5929^\x661f\x671f\x4e00,\x661f\x671f\x4e8c,\x661f\x671f\x4e09,\x661f\x671f\x56db,\x661f\x671f\x4e94,\x661f\x671f\x516d,\x661f\x671f\x5929^January,February,March,April,May,June,July,August,September,October,November,December^Jan,Feb,Mar,Apr,May,Jun,Jul,Aug,Sept,Oct,Nov,Dec^0^%lx00b7%f^I",
        L"cn^China^\x4e2d\x56fd^R^M^\x4e0a\x5348,\x4e0b\x5348^%#H:%<#02M:%<#02S^%04y-%<#m-%<#d^%04y\x5e74%<#m\x6708%<#d\x65e5^\x00a5^,^.^%$\x00a0%W%?p%?02F^%$\x00a0-%W%?p%?02F^CHN^156^%N%?p%?02F^%N%?p%?02F%%");

    LocaleValue value;
    if (commandLine->FindSwitch(L"locale", false, &value, 0) != -1) {
        ApplyLocaleName(value.c_str());
    } else if (commandLine->FindSwitch(L"l", false, &value, 0) != -1) {
        mbInit = SetFromMatch(reinterpret_cast<const eastl::WStr&>(value));
    } else if (D3D9ShaderGeneric3DMorphingInitialize(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\Locale",
                                                     reinterpret_cast<WStr6*>(&value))) {
        ApplyLocaleName(value.c_str());
    }
    if (!mbInit && SetLocale_s00882b30(kDefaultLocale, false, false)) {
        wchar_t locale[128];
        if (GetLocaleInfoString_s00880910(2, 0, locale, 128, kDefaultLocale) != -1)
            ApplyLocaleName(locale);
    }
    if (!mbInit) {
        const FixedString16 id(L"en-gb");
        mbInit = ApplyLocaleId(id);
    }
    return mbInit;
}

// @ 0x006968f0
bool cLocaleManager::SetFromMatch(const eastl::WStr& id)
{
    int best = 0;
    int bestScore = 0;
    for (int i = 0; i < 24; ++i) {
        const wchar_t* pName = g_localeTable[i].mName;
        const int score = LocaleCommonPrefix(id.c_str(), g_localeTable[i].mName);
        if (score > bestScore) {
            best = i;
            bestScore = score;
        }
    }
    FixedString16 code(g_localeTable[best].mCode);
    return ApplyLocaleId(code);
}

// @ 0x006969b0
const wchar_t* cLocaleManager::FindMatchingLocale()
{
    for (int i = 0; i < 24; ++i) {
        bool matched;
        {
            FixedString16 code(g_localeTable[i].mCode);
            matched = EA::Locale::CompareLocaleIds(reinterpret_cast<int*>(&mLocaleId), reinterpret_cast<int*>(&code), 1);
        }
        if (matched) return g_localeTable[i].mName;
    }
    return 0;
}

}  // namespace SP

// noalias: the call does not keep the string's address, so its members stay in registers over later calls
namespace eastl {
template <> __declspec(noalias) basic_string<wchar_t, allocator>& basic_string<wchar_t, allocator>::assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
}
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    __declspec(noalias) WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};

namespace SP {

// eastl::wstring
struct LocalString16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;

    LocalString16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~LocalString16()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    void assign(const wchar_t* p) { ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(p, p + eastl::CharStrlenW(p)); }
    void append(const wchar_t* first, const wchar_t* last) { ((WStr_s0042_92a0*)this)->Append((const unsigned short*)first, (const unsigned short*)last); }
    void append(const wchar_t* p) { append(p, p + eastl::CharStrlenW(p)); }
    void append(const LocalString16& x) { append(x.mpBegin, x.mpEnd); }
};

// @ 0x00696a60
bool cLocaleManager::HasLocaleResources(const FixedString16& locale)
{
    bool isDefault;
    {
        FixedString16 defaultLocale(L"en-us");
        isDefault = EA::Locale::CompareLocaleIds(const_cast<int*>(reinterpret_cast<const int*>(&locale)), reinterpret_cast<int*>(&defaultLocale), 1);
    }
    if (isDefault) return true;

    LocalString16 path;
    if (!GetDirString(0x6cbed3a, &path, 0) && !GetDirString(0x45962cc, &path, 0))
        return false;

    LocalString16 language;
    wchar_t buffer[0x80];
    if (EA::Locale::GetLocaleInfoString(2, 0, buffer, 0x80, &locale) > 0) {
        language.assign(buffer);
        path.append(language);
        path.append(gPathSep);
        return EA::IO::Directory::Exists(path.mpBegin);
    }
    return false;
}

}  // namespace SP
namespace EA { namespace Locale {
bool IsLocaleAvailable(const wchar_t** localeId);                                   // 0x0087f5e0
} }
using eastl::FixedString16;
bool __cdecl SetLocale_s00882b30(const FixedString16& locale, bool bSetCRTLocale, bool bForce);   // 0x00882b30
namespace port_008d68c0 { struct Object; struct ObjectOwner { bool SetListed(Object* pObject, bool bListed); }; }   // 0x008d68c0
port_008d68c0::ObjectOwner* LocaleObjectOwner();                                    // 0x008d5f40
struct LocaleObject {                   // a record's second base: counted, and castable
    virtual int AddRef();
    virtual int Release();
    virtual void o08();
    virtual void* Cast(unsigned int type);      // +0x0c
};
struct LocaleDatabase {                 // EA::ResourceMan::DatabasePackedFile and the like
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual unsigned int GetRefCount();         // +0x10
};
struct LocaleRecord : LocaleDatabase, LocaleObject {};
struct LocaleKey { unsigned int mWords[3]; };
struct LocaleKeys {                     // vector<ResourceMan::Key>
    LocaleKey* mpBegin; LocaleKey* mpEnd; LocaleKey* mpCapacity;
    int mAllocator[2];
    LocaleKeys() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    LocaleKey& operator[](unsigned int i) { return *(mpBegin + i); }
    ~LocaleKeys() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct LocaleResource { virtual int AddRef(); virtual int Release(); };
struct LocaleResourceRef {
    LocaleResource* p;
    LocaleResourceRef() : p(0) {}
    ~LocaleResourceRef() { if (p) p->Release(); }
};
struct LocaleResources {                // EA::ResourceMan::IManager
    virtual void w000(); virtual void w001(); virtual void w002();
    virtual bool GetResource(const LocaleKey& key, LocaleResourceRef* out, int, int, int, int);   // +0x0c
    virtual void w10(); virtual void w14();
    virtual bool SetResource(const LocaleKey& key, LocaleResource* resource, int, int, int);      // +0x18
    virtual void x00(); virtual void x01(); virtual void x02(); virtual void x03(); virtual void x04(); virtual void x05(); virtual void x06(); virtual void x07(); virtual void x08(); virtual void x09(); virtual void x10(); virtual void x11(); virtual void x12();
    virtual bool RegisterDatabase(bool add, LocaleRecord* database, int priority);                // +0x50
};
struct LocaleNode { LocaleNode* mpNext; LocaleNode* mpPrev; LocaleRecord* mpValue; };
struct LocaleAllocator { virtual void a00(); virtual void a01(); virtual void a02(); virtual void Free(void* p, unsigned int size); };                      // +0x0c
struct LocaleRecords {                  // list<AutoRefCount<database>>
    LocaleNode* mpNext; LocaleNode* mpPrev; LocaleAllocator* mpAllocator;
    bool empty() const { return mpNext == (const LocaleNode*)this; }
    LocaleRecord* back() const { return mpPrev->mpValue; }
    __forceinline void pop_back()
    {
        LocaleNode* const node = mpPrev;
        node->mpPrev->mpNext = node->mpNext;
        node->mpNext->mpPrev = node->mpPrev;
        if (LocaleRecord* const value = node->mpValue)
            value->Release();
        mpAllocator->Free(node, sizeof(LocaleNode));
    }
};
// @ 0x00697710
bool SP::cLocaleManager::SetLocale(const FixedString16& locale)
{
    if (!EA::Locale::IsLocaleAvailable((const wchar_t**)&locale))
        return false;
    HasLocaleResources(locale);
    if (!EA::Locale::CompareLocaleIds((int*)&locale, (int*)&mLocaleId, 1)) {
        if (!SetLocale_s00882b30(locale, false, false))
            return false;
        const FixedString16 previous(mLocaleId);
        mLocaleId = locale;
        LocaleResources* const manager = (LocaleResources*)SP::ResourceManager();
        LocaleKeys keys;
        ListKeys(&keys, &mList50);
        while (!((LocaleRecords&)mList50).empty()) {
            LocaleRecord* const record = ((LocaleRecords&)mList50).back();
            const unsigned int references = record->GetRefCount();
            ((LocaleRecords&)mList50).pop_back();
            if (references > 1) {
                if (void* const object = ((LocaleObject*)record)->Cast(0x226a1de)) {
                    if (port_008d68c0::ObjectOwner* const owner = LocaleObjectOwner())
                        owner->SetListed((port_008d68c0::Object*)object, false);
                }
                manager->RegisterDatabase(false, record, fieldC);
            }
        }
        if (Load(mLocaleId, false)) {
            for (LocaleKey *key = keys.mpBegin, *end = keys.mpEnd; key != end; ++key) {
                LocaleResourceRef resource;
                if (manager->GetResource(*key, &resource, 0, 0, 0, 0))
                    manager->SetResource(*key, resource.p, 0, 0, 0);
            }
        }
        BroadcastLocaleChange((unsigned int)&mLocaleId);
    }
    return true;
}

namespace SP {

struct LocaleFile {                     // EA::IO::DirectoryIterator::Entry
    unsigned int mType;
    const wchar_t* mpName;
    unsigned int mRest[10];
};
struct LocaleFileIterator {
    LocaleFile* mpCurrent;
    LocaleFile* mpBegin;
    LocaleFile* mpEnd;
    LocaleFile** mpCurrentArrayPtr;
    LocaleFileIterator() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
    LocaleFileIterator(const LocaleFileIterator& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    LocaleFileIterator& operator++()
    {
        if (++mpCurrent == mpEnd) {
            mpBegin = *++mpCurrentArrayPtr;
            mpEnd = mpBegin + 4;
            mpCurrent = mpBegin;
        }
        return *this;
    }
    LocaleFile* operator->() const { return mpCurrent; }
};
struct LocaleFiles {                    // eastl::deque<DirectoryIterator::Entry>, four entries in each array
    LocaleFile** mpPtrArray;
    unsigned int mnPtrArraySize;
    LocaleFileIterator mItBegin;
    LocaleFileIterator mItEnd;
    void* mpAllocator;
    int mnAllocatorFlags;
    LocaleFiles(void* allocator = EA::Trace::GetDefaultAllocatorX()) : mpPtrArray(0), mnPtrArraySize(0), mpAllocator(allocator), mnAllocatorFlags(0)
    {
        ((eastl::DequeBase_s005f_7da0<eastl::DequeEntry48, eastl::core_allocator_adapter, 4>*)this)->DoInit(0);
    }
    ~LocaleFiles() { ((LocaleDeque*)this)->Destroy(); }
    void clear() { ClearLocaleDeque((LocaleDeque*)this); }
};
struct LocaleFileScan : EA::IO::DirectoryIterator {
    LocaleFileScan() { mnListSize = 0; mnRecursionIndex = 0; mpBaseDirectory = 0; mBaseDirectoryLength = 0; }
    void ReadPackages(const wchar_t* directory, LocaleFiles& files) { Read(directory, (Deque*)&files, L"*.package", 2, 0x100000, false); }
};
struct LocalePath {                     // eastl::fixed_string<wchar_t, 256>
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    wchar_t* mpPoolBegin;
    wchar_t mBuffer[256];
    LocalePath()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 256;
        *mpBegin = 0;
    }
    ~LocalePath()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    void append(const wchar_t* text) { ((WideFixedBuf*)this)->append(text, text + eastl::CharStrlenW(text)); }
    LocalePath& operator=(const wchar_t* text)
    {
        if (mpBegin != text) {
            clear();
            append(text);
        }
        return *this;
    }
};
struct LocaleKeyFilter : EA::ResourceMan::KeyFilter {                               // vtable 0x013eb898
    unsigned int mInstance;
    unsigned int mGroup;
    unsigned int mType;
    unsigned int mMask;
    LocaleKeyFilter() : mInstance(0xffffffff), mGroup(0xffffffff), mType(0xffffffff), mMask(0xffffffff) {}
    virtual bool IsKeyIncluded(const EA::ResourceMan::Key& key);
};
struct LocalePackageRef {               // AutoRefCount<DatabasePackedFile>
    DatabasePackedFile* mpObject;
    LocalePackageRef() : mpObject(0) {}
    LocalePackageRef(DatabasePackedFile* object) : mpObject(object)
    {
        if (object)
            object->AddRef();
    }
    LocalePackageRef(const LocalePackageRef& x) : mpObject(x.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~LocalePackageRef()
    {
        if (mpObject)
            mpObject->Release();
    }
    DatabasePackedFile* operator->() const { return mpObject; }
};
struct LocalePackageList : LocaleListHead {
    void push_back(const LocalePackageRef& value)
    {
        LocaleListNode* const node = NewNode((void**)&value);
        node->mNext = (LocaleListNode*)this;
        node->mPrev = mPrev;
        mPrev->mNext = node;
        mPrev = node;
    }
};
struct LocaleDatabaseNode { LocaleDatabaseNode* mpNext; LocaleDatabaseNode* mpPrev; LocalePackageBase* mpValue; };
struct LocaleListLink { LocaleListLink* mpNext; LocaleListLink* mpPrev; };
struct LocaleDatabases {                // eastl::list<IDatabase*>
    LocaleListLink mNode;
    EA::Allocator::ICoreAllocator* mpAllocator;
    int mnAllocatorFlags;
    LocaleDatabases(EA::Allocator::ICoreAllocator* allocator = DefaultCoreAllocator()) : mNode(), mpAllocator(allocator), mnAllocatorFlags(0)
    {
        mNode.mpNext = (LocaleListLink*)&mNode;
        mNode.mpPrev = (LocaleListLink*)&mNode;
    }
    ~LocaleDatabases()
    {
        LocaleDatabaseNode* node = (LocaleDatabaseNode*)mNode.mpNext;
        while (node != (LocaleDatabaseNode*)&mNode) {
            LocaleDatabaseNode* const old = node;
            node = node->mpNext;
            mpAllocator->Free(old, sizeof(LocaleDatabaseNode));
        }
    }
    LocaleDatabaseNode* begin() { return (LocaleDatabaseNode*)mNode.mpNext; }
    LocaleDatabaseNode* end() { return (LocaleDatabaseNode*)&mNode; }
};
static __forceinline unsigned int HashLocaleName(const wchar_t* name) { return EA::Hash::FNV1_String16(name, 0x811c9dc5, 1); }
struct LocaleManagerView {              // EA::ResourceMan::IManager
    virtual void w00(); virtual void w04(); virtual void w08(); virtual void w0c(); virtual void w10(); virtual void w14(); virtual void w18();
    virtual void w1c(); virtual void w20(); virtual void w24(); virtual void w28(); virtual void w2c(); virtual void w30(); virtual void w34();
    virtual void w38(); virtual void w3c(); virtual void w40(); virtual void w44(); virtual void w48(); virtual void w4c(); virtual void w50();
    virtual bool GetDatabasePriority(LocalePackageBase* database, int* priority);   // +0x54
    virtual void w58();
    virtual unsigned int GetDatabaseList(LocaleDatabases* list, int flags);         // +0x5c
};

// Opens the packages of a locale: those stored in the databases that are already registered, then the files in the two
// locale directories.  Any other locale than the default one brings the default locale's packages with it.
// @ 0x00696c80
bool cLocaleManager::Load(const FixedString16& locale, bool bDefault)
{
    bool result = false;
    LocalString16 path;
    GetDirString(0x45962cc, &path, 0);
    LocalString16 language;
    LocaleManagerView* const manager = (LocaleManagerView*)SP::ResourceManager();
    LocalePackageList& packages = (LocalePackageList&)(bDefault ? mList60 : mList50);

    wchar_t buffer[0x80];
    if (EA::Locale::GetLocaleInfoString(2, 0, buffer, 0x80, &locale) > 0) {
        LocaleKeyFilter filter;
        filter.mType = 0x6efc6aa;
        filter.mInstance = HashLocaleName(locale.mpBegin);

        LocaleDatabases databases;
        manager->GetDatabaseList(&databases, 0);
        for (LocaleDatabaseNode* node = databases.begin(); node != databases.end(); node = node->mpNext) {
            int priority;
            LocalePackageBase* const database = node->mpValue;
            priority = field14;
            manager->GetDatabasePriority(database, &priority);
            LocaleKeys keys;
            const unsigned int count = database->GetKeyList(&keys, &filter);
            for (unsigned int i = 0; i < count; ++i) {
                LocalePackageRef package;
                if (OpenPackageRecord((const ResKey*)&keys[i], database, (DPFile**)&package.mpObject, priority, !bDefault))
                    packages.push_back(package);
            }
        }

        language.assign(buffer);
        path.append(language);
        path.append(gPathSep);

        LocaleFiles files;
        LocaleFileScan scan;
        LocalePath fileName;
        scan.ReadPackages(path.mpBegin, files);
        for (LocaleFileIterator it(files.mItBegin); it.mpCurrent != files.mItEnd.mpCurrent; ++it) {
            fileName = path.mpBegin;
            fileName.append(it->mpName);
            LocalePackageRef package(new ("App/DatabasePackedFile", 0, 0, 0, 0) DatabasePackedFile(0, 0));
            package->Init();
            package->SetPath(fileName.mpBegin);
            if (package->Open(1, 6, 0)) {
                if (!bDefault)
                    ReadPropRecords(package.mpObject, fieldC);
                packages.push_back(package.mpObject);
            }
        }

        if (GetDirString(0x6cbed3a, &path, 0)) {
            path.append(language);
            path.append(gPathSep);
            files.clear();
            scan.ReadPackages(path.mpBegin, files);
            for (LocaleFileIterator it(files.mItBegin); it.mpCurrent != files.mItEnd.mpCurrent; ++it) {
                fileName = path.mpBegin;
                fileName.append(it->mpName);
                LocalePackageRef package(new ("App/DatabasePackedFile", 0, 0, 0, 0) DatabasePackedFile(0, 0));
                package->Init();
                package->SetPath(fileName.mpBegin);
                if (package->Open(1, 6, 0)) {
                    if (!bDefault)
                        ReadPropRecords(package.mpObject, -1000);
                    packages.push_back(package.mpObject);
                }
            }
        }
        result = true;
    }

    bool loadDefault;
    {
        FixedString16 defaultLocale(L"en-us");
        loadDefault = !EA::Locale::CompareLocaleIds(const_cast<int*>(reinterpret_cast<const int*>(&locale)), reinterpret_cast<int*>(&defaultLocale), 1);
    }
    if (loadDefault)
    {
        const FixedString16 defaultLocale(L"en-us");
        Load(defaultLocale, true);
    }
    return result;
}

// @ 0x00697650
void cLocaleManager::BroadcastLocaleChange(unsigned int arg)
{
    if (GetEventSink() != 0)
        GetEventSink()->OnLocaleChanged(arg);
    if (mpStringManager != 0)
        static_cast<IStringMgr*>(mpStringManager)->ClearStrings();
    void* server = SP::MessageServer();
    if (server != 0) {
        App::cLocaleChangeMessage* msg = new ("App/cLocaleChangeMessage", 0, 0, 0, 0) App::cLocaleChangeMessage(mLocaleId);
        static_cast<CMsgSrv*>(server)->Send(0x2800a7f, msg, 0, 0);
    }
}
}  // namespace SP

// @ 0x0120de80 __unwindfunclet$?NewNode@LocaleListHead@SP@@QAEPAULocaleListNode@2@PAPAX@Z$0
// (the unwind funclet the compiler emits for the function at 0x00695e00)

// @ 0x0120d2c0 __unwindfunclet$?SetLocale@cLocaleManager@SP@@QAE_NABUFixedString16@eastl@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x00697710)

// @ 0x0120d190 __unwindfunclet$?Load@cLocaleManager@SP@@QAE_NABUFixedString16@eastl@@_N@Z$0
// (the unwind funclet the compiler emits for the function at 0x00696c80)
