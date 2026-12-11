// Functions near 0x00617130 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
#include <string.h>
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedDecrement)
#pragma intrinsic(_InterlockedExchange)

typedef unsigned int size_type;

void* operator new(unsigned size, const char* name, int a, int b, int c, int d);   // 0x00f473a0
void operator delete[](void* p);                                                    // 0x00f47380

struct ResourceKey { uint32_t instanceID, typeID, groupID; };

extern char gEmptyString8[];            // 0x01667bac (shared empty string storage)

struct IRel2 {                          // Release at slot 2 (+8)
    virtual int s0(); virtual int s1();
    virtual int ReleaseSlot2();
};

struct RCObj {
    virtual void* Destroy(unsigned flags);
    int mnRef;
};
inline void RCRelease(RCObj* p)
{
    int n = (*(volatile int*)&p->mnRef += -1);
    if (n == 0) {
        p->mnRef = 1;
        _ReadWriteBarrier();
        p->Destroy(1);
    }
}

template <typename T> inline const T& emax(const T& a, const T& b) { return (a < b) ? b : a; }
struct string8 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAllocator;
    string8& append(size_type n, char c);               // 0x00616960
    void erase(char* first, char* last)
    {
        if (first != last) {
            memmove(first, last, (size_t)((mpEnd - last) + 1));
            mpEnd -= (last - first);
        }
    }
    void resize(size_type n, char c)
    {
        const size_type nLength = (size_type)(mpEnd - mpBegin);
        if (n < nLength)
            erase(mpBegin + n, mpEnd);
        else if (n > nLength)
            append(n - nLength, c);
    }
    void Resize0(size_type n);                         // 0x006174e0
    ~string8()
    {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin) operator delete[](mpBegin);
        }
    }
};

void __cdecl MapLookup(uint32_t hash, string8* out);       // 0x00621460 (SP::Pollen::MapLookup)

inline void FreeCountedArray(void* p)
{
    if (p && ((int*)p)[-1] != 0) operator delete[](p);
}

struct cTelemetryUploadTransaction {
    void** vtbl; int mnRef;
    IRel2* mpTelemetryStream;               // +8
    void* Destroy(unsigned flags);          // 0x00617450
};

// @ 0x006174e0   eastl::basic_string<char>::resize(n)
void string8::Resize0(size_type n)
{
    resize(n, 0);
}

struct sTimedRec { char pad[0x30]; __int64 mTime; char pad2[0x118 - 0x38]; };

struct IObj {                           // refcounted resource: AddRef +4, Release +8 (slot 1 / slot 2)
    virtual int s0();
    virtual int AddRef();
    virtual int Release();
    virtual void* Cast(uint32_t typeID);    // +0x0c
};
struct IObj4 {                          // refcounted: Release at +4 (slot 1)
    virtual int s0();
    virtual int Release4();
    virtual int s2();
    virtual void* Cast(uint32_t typeID);    // +0x0c
};
struct IDb {
    virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6();
    virtual bool Fn1c(void* obj, void** pOut, int a, uint32_t b);                  // +0x1c
    virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12();
    virtual bool OpenRecord(const ResourceKey* key, void** pOut, int a, int b, int c, int d);   // +0x34
};
struct IResMgr {
    virtual int s0(); virtual int s1(); virtual int s2();
    virtual bool GetResource(const ResourceKey* key, void** pOut, int a, int b, int c, int d);   // +0x0c
    virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7();
    virtual void Fn20(void* obj, int a, void* area, int b, int c);                  // +0x20
    virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14();
    virtual int s15(); virtual int s16(); virtual int s17();
    virtual IDb* FindDatabase(uint32_t id, int flags);                              // +0x48
    virtual int s19(); virtual int s20(); virtual int s21();
    virtual IDb* FindDatabaseByKey(const ResourceKey* key);                        // +0x58
};
IResMgr* GetManager();                  // 0x0067dcd0

struct IMessageServer {
    virtual int slot00(); virtual int slot04(); virtual int slot08(); virtual int slot0c();
    virtual int slot10();
    virtual bool PostMessage(uint32_t id, void* data, int flag);   // 0x14
};
IMessageServer* GetMessageServer2();    // 0x00883860 (EA::Messaging::GetServer)

struct cMeta {                          // SP::Pollen::cAssetMetadata (only RemoveFeedURI used)
    bool RemoveFeedURI(const string8* uri);     // 0x00551ff0
};
void __cdecl SetCachingType(int type, void* obj);   // 0x006ac0a0
void __cdecl Fn6ad010(void* obj);                    // 0x006ad010
void* __cdecl GetSaveArea(uint32_t id);              // 0x006b1f90
void CreateDownloadJob(IObj* pDb, void* pOwner, const ResourceKey* pKey);   // 0x00616d60 (defined in s00614f20/s00616360)

struct cHttpResult {
    char pad[0xf3c];
    IRel2* mpResponse;                    // +0xf3c
};

struct ObjPtr {
    IObj4* mp;
    ObjPtr() : mp(0) {}
    IObj4** GetAddressOf()
    {
        IObj4* t = mp;
        if (t) {
            mp = 0;
            t->Release4();
        }
        return &mp;
    }
};

struct sFeedMsg {
    uint32_t hash;
    uint32_t minusOne;
    ResourceKey key;
};

static __forceinline void UnsubscribeAsset(const ResourceKey& src, const string8* uri, sFeedMsg* msg, const ResourceKey& orig)
{
    ResourceKey k = src;
    k.typeID = 0x30bdee3;
    ObjPtr p;
    IResMgr* m = GetManager();
    if (m->GetResource(&k, (void**)p.GetAddressOf(), 0, 0, 0, 0)) {
        cMeta* meta = p.mp ? (cMeta*)p.mp->Cast(0x30bdee3) : 0;
        if (meta->RemoveFeedURI(uri)) {
            *(ResourceKey*)((char*)p.mp + 8) = k;
            void* area = GetSaveArea(0x11ac19d);
            SetCachingType(10, p.mp);
            Fn6ad010(p.mp);
            CreateDownloadJob((IObj*)p.mp, area, 0);
            msg->key = orig;
            GetMessageServer2()->PostMessage(0x64e331c, msg, 0);
        }
    }
    if (p.mp) p.mp->Release4();
}

struct hnode { uint32_t lo, hi; hnode* next; };

namespace FunctionalMatch {
struct Constraint {
    Constraint(uint32_t dummy);                                    // 0x00558830
    Constraint(uint32_t property, uint32_t op, uint32_t value);   // 0x00558960
    char data[0x10];
    struct SubVec {
        Constraint* mpBegin; Constraint* mpEnd; Constraint* mpCapacity; int mAlloc;
    } mSubConstraints;
    uint32_t mFlags;
    ~Constraint()                                                  // 0x006066f0
    {
        for (Constraint* p = mSubConstraints.mpBegin; p < mSubConstraints.mpEnd; ++p)
            p->~Constraint();
        FreeCountedArray(mSubConstraints.mpBegin);
    }
};
}
struct KeyVec { ResourceKey* mpBegin; ResourceKey* mpEnd; ResourceKey* mpCapacity; };

struct sTemplateDB {
    void** vtbl;
};
typedef void (__cdecl *QueryFn)(sTemplateDB*, KeyVec*, FunctionalMatch::Constraint, FunctionalMatch::Constraint);

struct HTTPRequest {                    // EA::Internet::HTTPRequest (refcount at +4)
    virtual ~HTTPRequest();
    volatile long mnRef;
    char pad[0xd94 - 8];
    void** mpHandlerVtbl;               // +0xd94
    bool AddHeader(const char* name, const char* value);     // 0x00944660
    void Release()
    {
        long rc = _InterlockedDecrement(&mnRef);
        if (rc == 0) {
            _InterlockedExchange(&mnRef, 1);
            delete this;
        }
    }
};
struct StreamObj { StreamObj* Ctor(); };                       // 0x0093c430 (thiscall ctor)
bool __cdecl CreateHTTPGetRequest(const char* url, void* stream, HTTPRequest** ppOut);   // 0x00944450
extern void* kVtbl15206f0[];

struct HttpReqRef {
    HTTPRequest* mp;
    void Dtor();                                  // 0x0060d210 (out of line release)
    HTTPRequest** GetAddressOutOfLine();          // 0x0060d240
    HTTPRequest** GetAddressOf()
    {
        HTTPRequest* p = mp;
        if (p) {
            mp = 0;
            p->Release();
        }
        return &mp;
    }
};

struct cFeedGetTx {
    void** vtbl; int mnRef;
    string8 mUri;                         // +8
    bool ConstructRequestA(HTTPRequest** ppOut);   // 0x00617b10
    bool ConstructRequestB(HTTPRequest** ppOut);   // 0x00617c90
};

static __forceinline bool BuildGetRequest(cFeedGetTx* self, uint32_t mapId, HTTPRequest** ppOut)
{
    if (self->mUri.mpBegin != self->mUri.mpEnd) {
        string8 url;
        url.mpBegin = gEmptyString8;
        url.mpEnd = gEmptyString8;
        url.mpCapacity = gEmptyString8 + 1;
        MapLookup(mapId, &url);
        HttpReqRef req;
        req.mp = 0;
        void* mem = operator new(8, "Pollinator", 0, 0, 0, 0);
        void* stream = mem ? ((StreamObj*)mem)->Ctor() : 0;
        if (CreateHTTPGetRequest(url.mpBegin, stream, req.GetAddressOf()) &&
            req.mp->AddHeader("uri", self->mUri.mpBegin)) {
            req.mp->mpHandlerVtbl = kVtbl15206f0;
            _InterlockedExchangeAdd(&req.mp->mnRef, 1);
            *ppOut = req.mp;
            req.Dtor();
            return true;
        }
        if (req.mp) req.mp->Release();
    }
    return false;
}

struct cFeedUnsubscribeTransaction {
    void** vtbl; int mnRef;
    string8 mUri;                         // +8
    bool HandleResult(int err, cHttpResult* r, void* unused);   // 0x00617e00
};

