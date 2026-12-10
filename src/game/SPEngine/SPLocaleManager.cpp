// src/game/SPEngine/SPLocaleManager.cpp
// Object file: SPEngine/SPLocaleManager.obj.

#include "game/types.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Thread/Mutex.h"
#include "EA/Trace/Server.h"
#include "EA/CommandLine.h"
#include <wchar.h>
#include <intrin.h>
#include <string.h>
#include <new>

extern "C" void* ZoneObject_new(int, const char*, int, int, int, int); // 0x00926020
extern "C" void* GetManager();                                     // 0x0067dcd0
extern "C" void operator_delete_arr(void* p);                      // 0x00f47380
extern wchar_t gEmptyString16[2];                                  // 0x01667bac
extern wchar_t gPathSep[];                                         // 0x013fa488
void* operator new(size_t n, const char* pName, int flags, unsigned debugFlags, const char* file, int line);
void operator delete(void* p);
void __cdecl operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* file, int line);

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
        ptrdiff_t byteSpan = (static_cast<const char*>(static_cast<const void*>(mpCapacity)) -
                              static_cast<const char*>(static_cast<const void*>(mpBegin))) & ~1;
        if (byteSpan > 2 && mpBegin != 0 && mpBegin != mpPoolBegin) {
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
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08

    WStr& assign(const wchar_t* pBegin, const wchar_t* pEnd);      // 0x00423650
    WStr& Append(const wchar_t* pBegin, const wchar_t* pEnd);      // 0x00429580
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
void GetLocaleInfoInt(const wchar_t* name, const wchar_t* data);   // 0x00881220
bool SetLocale(const void* state, int a, int b);                   // 0x00882b30
bool CompareLocaleIds(int* a, int* b, char c);                     // 0x0087fd10
bool IsLocaleAvailable(const eastl::FixedString16* locale);        // 0x0087f5e0
bool SetLocale(const eastl::FixedString16* locale, int a, int b);  // 0x00882b30
}  // namespace Locale

namespace IO {
class Directory {
public:
    static bool Exists(const wchar_t* path);                       // 0x009322b0
};
}  // namespace IO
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

int LocaleCommonPrefix(const wchar_t* a, const wchar_t* b);        // 0x00695c70
void* GetManager();                                                // 0x0067dcd0
bool GetDirString(unsigned hash, void* out, int dflt);             // 0x00688830
void* MessageServer();                                             // 0x0067dcc0

namespace LocaleLoad {
struct KeyListNode { KeyListNode* next; KeyListNode* prev; void* value; };
struct Head { KeyListNode* next; KeyListNode* prev; };
struct WStrBuf {
    wchar_t* mBegin; wchar_t* mEnd; wchar_t* mCap; void* mAlloc;
    WStrBuf* append(const wchar_t* b, const wchar_t* e);           // 0x0042f9d0
};
struct KeyList { KeyListNode* next; KeyListNode* prev; void* alloc; unsigned size; };
void* GetDefaultAllocator();                                       // 0x00925cb0
int GetLocaleInfoString(int, int, wchar_t*, int, const WStrBuf*);  // 0x00880910
unsigned FNV1_String16(const wchar_t*, unsigned, bool);            // 0x00932f30
}  // namespace LocaleLoad

struct KeyItem {
    virtual void* slot_00(); virtual void* slot_04(); virtual void* slot_08(); virtual void* slot_0c();
    virtual void* slot_10(); virtual void* slot_14(); virtual void* slot_18(); virtual void* slot_1c();
    virtual void* slot_20(); virtual void* slot_24(); virtual void* slot_28(); virtual void* slot_2c();
    virtual void* GetRecordCount();                                // +0x30
    virtual void* slot_34(); virtual void* slot_38(); virtual void* slot_3c();
    virtual void* slot_40(); virtual void* slot_44(); virtual void* slot_48(); virtual void* slot_4c();
    virtual void* slot_50();
    virtual void* slot_54(void* out);                              // +0x54
};

struct ILocaleMgr {
    virtual void* slot_00(); virtual void* slot_04(); virtual void* slot_08(); virtual void* slot_0c();
    virtual void* slot_10(); virtual void* slot_14(); virtual void* slot_18(); virtual void* slot_1c();
    virtual void* slot_20(); virtual void* slot_24(); virtual void* slot_28(); virtual void* slot_2c();
    virtual void* slot_30(); virtual void* slot_34(); virtual void* slot_38(); virtual void* slot_3c();
    virtual void* slot_40(); virtual void* slot_44(); virtual void* slot_48(); virtual void* slot_4c();
    virtual void* slot_50();
    virtual void* BuildRecordSet(KeyItem* item, void* ctx);        // +0x54
    virtual void* slot_58();
    virtual void* FillKeyList(void* list, int flag);               // +0x5c
};

struct LocalePackageDBBase {
    virtual void* slot_00(); virtual void* Init();                 // +0x04
    virtual void* slot_08(); virtual void* slot_0c();
    virtual void* slot_10(); virtual void* slot_14();
    virtual bool Open(int a, int b, int c);                        // +0x18
    virtual void* slot_1c(); virtual void* slot_20(); virtual void* slot_24(); virtual void* slot_28();
    virtual void* SetPath(const wchar_t* path);                    // +0x2c
};
struct LocaleRefSub {
    virtual int AddRef();
    virtual int Release();
};
struct LocalePackageDB : LocalePackageDBBase, LocaleRefSub {
    char mBody[0x388 - 8];
    LocalePackageDB(const wchar_t* path, void* alloc);             // 0x008d9f80
};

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
    virtual void slot_00(); virtual void slot_04(); virtual void slot_08(); virtual void slot_0c();
    virtual unsigned GetRecordCount();                             // +0x10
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

    LocaleListNode* AllocNode(LocaleDBObject* const* pObject);     // 0x00695e00
};

bool OpenPackageRecord(int idx, void* item, LocaleDBObject** out, int ctx, bool flag); // 0x00686d90
void ReadPackageDir(const wchar_t* pattern, void* out, int a, int b, int c); // 0x0092ef40
void WideStrAppend(void* dst, const wchar_t* s);                   // 0x0042f9d0
void DequeDestroy();                                               // 0x005f96c0
void DequeInit(int n);                                             // 0x005f8840
LocalePackageDB* NewDatabasePackedFile(const wchar_t* path, void* alloc); // 0x008d9f80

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

    bool Init(void* pCommandLine, void* pUnknown);                 // 0x006964c0
    bool GetDefaultLanguage(const FixedString16& locale);          // 0x00696a60
    bool SetLocale(const FixedString16& locale);                   // 0x00697710
    bool Load(const LocaleLoad::WStrBuf* locale, bool bFlag);      // 0x00696c80
    void BroadcastLocaleChange(unsigned int arg);                  // 0x00697650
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
    virtual int Dispatch(const wchar_t* name, LocaleBroadcastMessage* msg); // +0x34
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
            operator_delete_arr(buf);
        ++entry;
    }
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
    void DoInit(unsigned n);                                       // 0x005f8840
    void Destroy();                                                // 0x005f96c0
};
unsigned __stdcall ReadPackageDir(const wchar_t* dir, LocaleDeque* out, const wchar_t* pattern, int a, int b, int c); // 0x0092ef40

// @ 0x00695c70
extern "C" int FUN_00695c70(const wchar_t* a, const wchar_t* b)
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
    virtual void slot_10(); virtual void slot_14();
    virtual void SetResource(void* key, void* resource, int, int, int);                       // +0x18
    virtual void slot_1c(); virtual void slot_20(); virtual void slot_24(); virtual void slot_28();
    virtual void slot_2c(); virtual void slot_30(); virtual void slot_34(); virtual void slot_38();
    virtual void slot_3c(); virtual void slot_40(); virtual void slot_44(); virtual void slot_48();
    virtual void slot_4c();
    virtual void RemoveRecord(int, SP::LocaleDBObject* item, int flags);                     // +0x50
};

// @ 0x00695d10
void Ctl::addThing(void* a, void* b)
{
    LocaleResourceManager* __restrict manager = static_cast<LocaleResourceManager*>(GetManager());
    bool ok = manager->GetResource(a, b, 0, 0, 0, 0);
    if (!ok) {
        char* end = reinterpret_cast<char*>(this) + 0x60;
        void* n = *reinterpret_cast<void**>(reinterpret_cast<char*>(this) + 0x60);
        while (n != end && !ok) {
            LocaleResourceManager* __restrict current = static_cast<LocaleResourceManager*>(GetManager());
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
extern "C" void __fastcall FUN_00695dc0(SP::LocaleListHead* self)
{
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

// @ 0x00695e00
__declspec(noinline) SP::LocaleListNode* SP::LocaleListHead::AllocNode(SP::LocaleDBObject* const* pObject)
{
    SP::LocaleListNode* node = static_cast<SP::LocaleListNode*>(mpAlloc->Alloc(0xc, 0, reinterpret_cast<unsigned>(mpTag)));
    SP::LocaleDBObject** slot = &node->mpObject;
    if (slot != 0) {
        SP::LocaleDBObject* val = *pObject;
        *slot = val;
        if (val != 0)
            reinterpret_cast<SP::IUnknownObj*>(&val->vtbl1)->AddRef();
    }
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

void __fastcall ClearLocaleNodeList(void* list);                   // 0x00695dc0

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

// @ 0x00695e80
LocaleManagerDtorView::~LocaleManagerDtorView()
{
}

// @ 0x00695f00
extern "C" void __fastcall ShutdownLocaleManagerLists(SP::cLocaleManager* self)
{
    SP::LocaleListHead* head = reinterpret_cast<SP::LocaleListHead*>(&self->mList60);
    while (head->mNext != reinterpret_cast<SP::LocaleListNode*>(head)) {
        SP::LocaleListNode* n = head->mNext;
        SP::LocaleDBObject* obj = n->mpObject;
        if (obj != 0) {
            SP::LocaleDBResource* res = static_cast<SP::LocaleDBResource*>(reinterpret_cast<SP::IUnknownObj*>(&obj->vtbl1)->AsInterface(0x226a25b));
            if (res != 0 && res->IsOpen() != 0) {
                res->Unload();
                res->Release();
            }
        }
        SP::LocaleListNode* nn = head->mNext;
        nn->mPrev->mNext = nn->mNext;
        nn->mNext->mPrev = nn->mPrev;
        if (nn->mpObject != 0)
            reinterpret_cast<SP::IUnknownObj*>(&nn->mpObject->vtbl1)->Release();
        head->mpAlloc->Free(nn, 0xc);
    }
    SP::LocaleListHead* list50 = reinterpret_cast<SP::LocaleListHead*>(&self->mList50);
    FUN_00695dc0(list50);
    list50->mNext = reinterpret_cast<SP::LocaleListNode*>(list50);
    list50->mPrev = reinterpret_cast<SP::LocaleListNode*>(list50);
}

// @ 0x00695fa0
extern "C" void __fastcall ClearLocaleDeque(LocaleDeque* dq)
{
    if (dq->mpFirstBlock == dq->mpLastBlock) {
        DestroyPackageEntries(dq->mpFirstBegin, dq->mpLastBegin);
    } else {
        DestroyPackageEntries(dq->mpFirstBegin, dq->mpFirstCap);
        DestroyPackageEntries(dq->mpLastEnd, dq->mpLastBegin);
        if (dq->mpLastEnd != 0)
            dq->mpAlloc->Free(dq->mpLastEnd, 0xc0);
    }
    PackageDirEntry** pp = dq->mpFirstBlock + 1;
    PackageDirEntry** pe = dq->mpLastBlock;
    while (pp < pe) {
        PackageDirEntry* v = *pp;
        DestroyPackageEntries(v, v + 4);
        if (*pp != 0)
            dq->mpAlloc->Free(*pp, 0xc0);
        ++pp;
    }
    dq->mpLastBegin = dq->mpFirstBegin;
    dq->mpLastEnd = dq->mpFirstEnd;
    dq->mpLastCap = dq->mpFirstCap;
    dq->mpLastBlock = dq->mpFirstBlock;
}

namespace SP {
// A locale record key (three words), and the vector of them that cLocaleManager::SetLocale collects.
struct LocaleRecordKey {
    unsigned int mWord[3];
};
struct LocaleRecordVec {
    LocaleRecordKey* mpBegin;
    LocaleRecordKey* mpEnd;
    LocaleRecordKey* mpCapacity;
    ~LocaleRecordVec() {
        if (mpBegin != 0 && reinterpret_cast<const int*>(mpBegin)[-1] != 0)
            operator_delete_arr(mpBegin);
    }
};
}  // namespace SP

// @ 0x006960f0
namespace SP {
__declspec(noinline) int __stdcall BroadcastLocaleChange(const wchar_t* pRecords, List16* list)
{
    if (GetManager() == 0) return 0;

    List16 head;
    head.mAlloc = EA::Allocator::ICoreAllocator::GetDefaultAllocator();
    head.mZero = 0;
    head.mNext = &head;
    head.mPrev = &head;
    for (LocaleNode* n = static_cast<LocaleNode*>(list->mNext);
         n != reinterpret_cast<LocaleNode*>(list);
         n = n->mNext) {
        LocaleNode* node = static_cast<LocaleNode*>(head.mAlloc->Alloc(0xc, 0, reinterpret_cast<unsigned>(head.mZero)));
        node->mValue = n->mValue;
        node->mNext = reinterpret_cast<LocaleNode*>(&head);
        node->mPrev = static_cast<LocaleNode*>(head.mPrev);
        static_cast<LocaleNode*>(head.mPrev)->mNext = node;
        head.mPrev = node;
    }

    int result;
    {
        LocaleBroadcastMessage msg;
        msg.mList = &head;
        result = static_cast<ILocaleBroadcastTarget*>(GetManager())->Dispatch(const_cast<wchar_t*>(pRecords), &msg);
    }
    for (LocaleNode* n = static_cast<LocaleNode*>(head.mNext);
         n != reinterpret_cast<LocaleNode*>(&head); ) {
        LocaleNode* next = n->mNext;
        head.mAlloc->Free(n, 0xc);
        n = next;
    }
    return result;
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

// 0x006963d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s006963d0/s006963d0.cpp
namespace App {
cLocaleChangeMessage::~cLocaleChangeMessage()
{}
}  // namespace App

// @ 0x00696420
LocaleManagerDtorView::LocaleManagerDtorView()
: mbInit(false), field9(false), fieldA(false), fieldC(0), field10(2), field14(2),
      mLocaleId(L"**-**"), mpStringManager(0),
      mList50(EA::Allocator::ICoreAllocator::GetDefaultAllocator()),
      mList60(EA::Allocator::ICoreAllocator::GetDefaultAllocator())
{
}

namespace SP {
class cStringManager {
public:
    cStringManager();                                              // 0x006b6d10
    char mOpaque[0x2c];
};
}
// retail data: the locale tables and command line switch names
extern "C" const wchar_t g_13f5a7c[];
extern "C" const wchar_t g_13f8d84[];
extern "C" const wchar_t g_13f8d98[];
extern "C" const wchar_t g_1403d78[];
extern "C" const wchar_t g_1403dec[];
extern "C" const wchar_t g_1403df0[];
extern "C" const wchar_t g_1403e00[];
extern "C" const wchar_t g_1403fc8[];
extern "C" const wchar_t g_14040e0[];
extern "C" const wchar_t g_14042a0[];
extern "C" const wchar_t g_14043c0[];
extern "C" const wchar_t g_1404578[];
extern "C" const wchar_t g_14046c0[];
extern "C" const wchar_t g_1404878[];
extern "C" const wchar_t g_1404980[];
extern "C" const wchar_t g_1404b40[];
extern "C" const wchar_t g_1404c50[];
extern "C" const wchar_t g_1404e68[];
extern "C" const wchar_t g_1404f98[];
extern "C" const wchar_t g_1405078[];
extern "C" const wchar_t g_1405190[];
extern "C" const wchar_t g_1405358[];
extern "C" const wchar_t g_1405498[];
extern "C" const wchar_t g_1405678[];
extern "C" const wchar_t g_1405790[];
extern "C" const wchar_t g_1405970[];
extern "C" const wchar_t g_1405a90[];
extern "C" const wchar_t g_1405c68[];
extern "C" const wchar_t g_1405d88[];
extern "C" const wchar_t g_1405f98[];
extern "C" const wchar_t g_14060b8[];
extern "C" const wchar_t g_1406298[];
extern "C" const wchar_t g_14063b8[];
extern "C" const wchar_t g_14065a8[];
extern "C" const wchar_t g_14066c8[];
extern "C" const wchar_t g_14068f8[];
extern "C" const wchar_t g_1406a20[];
extern "C" const wchar_t g_1406c40[];
extern "C" const wchar_t g_1406d68[];
extern "C" const wchar_t g_1406f98[];
extern "C" const wchar_t g_14070c0[];
extern "C" const wchar_t g_14072d0[];
extern "C" const wchar_t g_14073e8[];
extern "C" const wchar_t g_14075c0[];
extern "C" const wchar_t g_14076d8[];
extern "C" const wchar_t g_14078c0[];
extern "C" const wchar_t g_14079e0[];
extern "C" const wchar_t g_1407bc0[];
extern "C" const wchar_t g_1407ce8[];
extern "C" const wchar_t g_1407e18[];
extern "C" const wchar_t g_1408030[];
extern "C" const wchar_t g_1408180[];
extern "C" char g_152d97c[];                                    // EA::Locale's current locale
extern "C" void __cdecl FUN_0067e070(void* pStringManager);        // publishes the string manager
extern "C" bool __cdecl FUN_006aba80(const wchar_t* key, void* out); // reads a registry string

// @ 0x006964c0
namespace SP {
bool cLocaleManager::Init(void* pCommandLine, void* pUnknown)
{
    (void)pUnknown;
    EA::CommandLine* cmd = static_cast<EA::CommandLine*>(pCommandLine);

    if (cmd->FindSwitch(g_1408180, false, 0, 0) != -1)
        field9 = true;
    fieldA = false;
    if (cmd->FindSwitch(g_13f8d98, false, 0, 0) != -1)
        fieldA = true;
    if (cmd->FindSwitch(g_13f8d84, false, 0, 0) != -1)
        fieldA = false;

    mpStringManager = new ("App/cStringManager", 0, 0, 0, 0) cStringManager();
    FUN_0067e070(mpStringManager);
    EA::Locale::Init();

    // the locale-format tables registered with EA::Locale (language data, country data)
    EA::Locale::GetLocaleInfoInt(g_1407e18, g_1408030);
    EA::Locale::GetLocaleInfoInt(g_1407e18, g_1407ce8);
    EA::Locale::GetLocaleInfoInt(g_14079e0, g_1407bc0);
    EA::Locale::GetLocaleInfoInt(g_14076d8, g_14078c0);
    EA::Locale::GetLocaleInfoInt(g_14073e8, g_14075c0);
    EA::Locale::GetLocaleInfoInt(g_14070c0, g_14072d0);
    EA::Locale::GetLocaleInfoInt(g_1406d68, g_1406f98);
    EA::Locale::GetLocaleInfoInt(g_1406a20, g_1406c40);
    EA::Locale::GetLocaleInfoInt(g_14066c8, g_14068f8);
    EA::Locale::GetLocaleInfoInt(g_14063b8, g_14065a8);
    EA::Locale::GetLocaleInfoInt(g_14060b8, g_1406298);
    EA::Locale::GetLocaleInfoInt(g_1405d88, g_1405f98);
    EA::Locale::GetLocaleInfoInt(g_1405a90, g_1405c68);
    EA::Locale::GetLocaleInfoInt(g_1405790, g_1405970);
    EA::Locale::GetLocaleInfoInt(g_1405498, g_1405678);
    EA::Locale::GetLocaleInfoInt(g_1405190, g_1405358);
    EA::Locale::GetLocaleInfoInt(g_1404f98, g_1405078);
    EA::Locale::GetLocaleInfoInt(g_1404c50, g_1404e68);
    EA::Locale::GetLocaleInfoInt(g_1404980, g_1404b40);
    EA::Locale::GetLocaleInfoInt(g_14046c0, g_1404878);
    EA::Locale::GetLocaleInfoInt(g_14043c0, g_1404578);
    EA::Locale::GetLocaleInfoInt(g_14040e0, g_14042a0);
    EA::Locale::GetLocaleInfoInt(g_1403e00, g_1403fc8);

    eastl::WStr w;
    w.mpBegin = w.mpEnd = gEmptyString16;
    w.mpCapacity = gEmptyString16 + 1;
    typedef eastl::basic_string<wchar_t, eastl::allocator> WString;

    if (cmd->FindSwitch(g_1403df0, false, reinterpret_cast<WString*>(&w), 0) != -1) {
        FixedString16 id(w.mpBegin);
        mbInit = ApplyLocaleId(id);
    } else if (cmd->FindSwitch(g_1403dec, false, reinterpret_cast<WString*>(&w), 0) != -1) {
        mbInit = SetFromMatch(w);
    } else if (FUN_006aba80(g_1403d78, &w)) {
        FixedString16 id(w.mpBegin);
        mbInit = ApplyLocaleId(id);
    }

    if (!mbInit) {
        if (EA::Locale::SetLocale(g_152d97c, 0, 0)) {
            wchar_t buf[0x80];
            if (EA::Locale::GetLocaleInfoString(2, 0, buf, 0x80, g_152d97c) != -1) {
                FixedString16 id(buf);
                mbInit = ApplyLocaleId(id);
            }
        }
    }
    if (!mbInit) {
        FixedString16 id(g_13f5a7c);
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
        int score = LocaleCommonPrefix(id.mpBegin, g_localeTable[i].mName);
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

// @ 0x00696a60
bool cLocaleManager::GetDefaultLanguage(const FixedString16& locale)
{
    bool matched;
    {
        FixedString16 tmp(L"en-us");
        matched = EA::Locale::CompareLocaleIds(const_cast<int*>(reinterpret_cast<const int*>(&locale)), reinterpret_cast<int*>(&tmp), 1);
    }
    if (matched) return true;

    eastl::WStr path;
    path.mpBegin = path.mpEnd = gEmptyString16;
    path.mpCapacity = gEmptyString16 + 1;
    if (!GetDirString(0x6cbed3a, &path, 0)) {
        if (!GetDirString(0x45962cc, &path, 0)) return false;
    }

    eastl::WStr lang;
    lang.mpBegin = lang.mpEnd = gEmptyString16;
    lang.mpCapacity = gEmptyString16 + 1;

    wchar_t buf[0x80];
    if (EA::Locale::GetLocaleInfoString(2, 0, buf, 0x80, &locale) <= 0) return false;

    lang.assign(buf, buf + eastl::CharStrlenW(buf));
    path.Append(lang.mpBegin, lang.mpEnd);
    path.Append(gPathSep, gPathSep + eastl::CharStrlenW(gPathSep));
    return EA::IO::Directory::Exists(path.mpBegin);
}

struct LocaleResourceMan {
    bool RemoveResource(void* key, int flags);                     // 0x008d68c0
};
LocaleResourceMan* GetLocaleResourceMan();                         // 0x008d5f40

// @ 0x00697710
bool cLocaleManager::SetLocale(const FixedString16& locale)
{
    if (!EA::Locale::IsLocaleAvailable(&locale))
        return false;
    GetDefaultLanguage(locale);
    if (EA::Locale::CompareLocaleIds(const_cast<int*>(reinterpret_cast<const int*>(&locale)),
                                     reinterpret_cast<int*>(&mLocaleId), 1))
        return true;
    if (!EA::Locale::SetLocale(&locale, 0, 0))
        return false;

    FixedString16 previousLocale(mLocaleId);
    mLocaleId = locale;

    LocaleResourceManager* mgr = static_cast<LocaleResourceManager*>(GetManager());
    LocaleRecordVec records = {0, 0, 0};
    List16* const pList = &mList50;
    SP::BroadcastLocaleChange(reinterpret_cast<const wchar_t*>(&records), pList);

    while (pList->mNext != pList) {
        LocaleNode* node = static_cast<LocaleNode*>(pList->mPrev);
        LocaleDBObject* item = static_cast<LocaleDBObject*>(node->mValue);
        unsigned int count = item->GetRecordCount();
        node->mPrev->mNext = node->mNext;
        node->mNext->mPrev = node->mPrev;
        if (node->mValue != 0)
            reinterpret_cast<IUnknownObj*>(&item->vtbl1)->Release();
        pList->mAlloc->Free(node, 0xc);
        if (count > 1) {
            void* key = reinterpret_cast<IUnknownObj*>(&item->vtbl1)->AsInterface(0x226a1de);
            if (key != 0) {
                LocaleResourceMan* resourceMan = GetLocaleResourceMan();
                if (resourceMan != 0)
                    resourceMan->RemoveResource(key, 0);
            }
            mgr->RemoveRecord(0, item, fieldC);
        }
    }

    if (Load(reinterpret_cast<const LocaleLoad::WStrBuf*>(&mLocaleId), false)) {
        for (LocaleRecordKey* r = records.mpBegin; r != records.mpEnd; ++r) {
            IUnknownObj* resource = 0;
            if (mgr->GetResource(r, &resource, 0, 0, 0, 0))
                mgr->SetResource(r, resource, 0, 0, 0);
            if (resource != 0)
                resource->Release();
        }
    }
    BroadcastLocaleChange(reinterpret_cast<unsigned int>(&mLocaleId));
    return true;
}

// @ 0x00696c80
bool cLocaleManager::Load(const LocaleLoad::WStrBuf* locale, bool bFlag)
{
    using namespace LocaleLoad;
    bool result = false;
    wchar_t buf[0x80];
    LocaleListHead* head = reinterpret_cast<LocaleListHead*>(bFlag ? &mList60 : &mList50);
    WStrBuf path = {0, 0, 0, 0};
    (void)GetDirString(0x045962cc, &path, 0);

    void* mgr = GetManager();
    int n = GetLocaleInfoString(2, 0, buf, 0x80, locale);
    if (n > 0) {
        unsigned hash = FNV1_String16(locale->mBegin, 0x811c9dc5, true);
        (void)hash;

        KeyList keys = {0, 0, GetDefaultAllocator(), 0};
        keys.next = keys.prev = reinterpret_cast<KeyListNode*>(&keys);
        static_cast<ILocaleMgr*>(mgr)->FillKeyList(&keys, 0);
        for (KeyListNode* k = keys.next; k != reinterpret_cast<KeyListNode*>(&keys); k = k->next) {
            KeyItem* item = static_cast<KeyItem*>(k->value);
            void* ctxIn = reinterpret_cast<void*>(field14);
            static_cast<ILocaleMgr*>(mgr)->BuildRecordSet(item, &ctxIn);
            int count = static_cast<int>(reinterpret_cast<uintptr_t>(item->GetRecordCount()));
            for (int i = 0; i < count; ++i) {
                LocaleDBObject* value = 0;
                bool ok = OpenPackageRecord(i, item, &value, static_cast<int>(reinterpret_cast<uintptr_t>(&ctxIn)), !bFlag);
                if (ok) {
                    LocaleListNode* node = head->AllocNode(&value);
                    node->mNext = head->mNext;
                    node->mPrev = head->mPrev;
                    head->mNext->mNext = node;
                    head->mPrev = node;
                }
            }
            if (item) static_cast<LocaleDBResource*>(static_cast<void*>(item))->Release();
        }
    }

    if (GetDirString(0x06cbed3a, &path, 0)) {
        void* alloc = GetDefaultAllocator();
        DequeInit(4);
        PackageDirEntry* begin = 0;
        PackageDirEntry* end = 0;
        ReadPackageDir(L"*.package", &begin, 2, 0x100000, 0);
        for (PackageDirEntry* e = begin; e != end; ++e) {
            (void)WideStrAppend(&path, 0);
            LocalePackageDB* db = NewDatabasePackedFile(reinterpret_cast<const wchar_t*>(&path), alloc);
            if (db) {
                db->SetPath(&path);
                if (db->Open(1, 6, 0)) {
                    LocaleDBObject* pDB = reinterpret_cast<LocaleDBObject*>(db);
                    LocaleListNode* node = head->AllocNode(&pDB);
                    (void)node;
                }
                full.append(path.mBegin, path.mBegin + eastl::CharStrlenW(path.mBegin));
            }
            full.append(cur->mpBegin, cur->mpBegin + eastl::CharStrlenW(cur->mpBegin));
            LocalePackageDB* db = static_cast<LocalePackageDB*>(ZoneObject_new(0x388, "App/DatabasePackedFile", 0, 0, 0, 0));
            if (db) new (db) LocalePackageDB(0, 0);
            if (db) static_cast<LocaleRefSub*>(db)->AddRef();
            db->Init();
            db->SetPath(full.mBegin);
            if (db->Open(1, 6, 0)) {
                if (!bFlag) RecStream(db, -1000);
                static_cast<LocaleRefSub*>(db)->AddRef();
                void* dbv = db;
                LocaleListNode* node = head->NewNode(&dbv);
                node->mNext = head->mNext;
                node->mPrev = head->mPrev;
                head->mNext->mNext = node;
                head->mPrev = node;
                static_cast<LocaleRefSub*>(db)->Release();
            }
            static_cast<LocaleRefSub*>(db)->Release();
            ++cur;
            if (cur == blockEnd) {
                ++block;
                cur = *block;
                blockEnd = cur + 4;
            }
        }
        dq.Destroy();
        result = true;
    }
    if (!result) {
        (void)GetDirString(0x045962cc, &path, 0);
        (void)EA::Locale::CompareLocaleIds(reinterpret_cast<int*>(&path), const_cast<int*>(reinterpret_cast<const int*>(locale)), 1);
        WStrBuf def = {0, 0, 0, 0};
        this->Load(&def, true);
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
    void* server = MessageServer();
    if (server != 0) {
        App::cLocaleChangeMessage* msg = new ("App/cLocaleChangeMessage", 0, 0, 0, 0) App::cLocaleChangeMessage(mLocaleId);
        static_cast<CMsgSrv*>(server)->Send(0x2800a7f, msg, 0, 0);
    }
}
}  // namespace SP
