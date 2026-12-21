// src/game/SPEditors/SPEditorSystem.cpp -- migrated from slice(s) s00836910, s005d61b0, s005d53e0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cEditorsTokenTranslator.h"
#include "SP/cStringTokenTranslator.h"
#include <new>
#include <math.h>
#include "SP/Pollen/CookieHandler.h"
#include "SP/cIEditorBaker.h"
#include "SP/cISPCreatureAnimManager.h"
#include "SP/cSPUIAssetBrowser.h"
#include "hkBaseObject.h"
#include "hkBool.h"
#include "hkOstream.h"
#include "hkReferencedObject.h"
struct cEditorPlayModeMgr_s0060_ceb0 {  // defined in SPEditors/MoreSmallFunctions.cpp
    void Update();  // 0x0060ceb0
};
struct cEditorBakeQueue_s0062_2f00 {  // defined in SPEditors/MoreSmallFunctions.cpp
    void Shutdown();  // 0x00622f00
};
struct MemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
namespace SP { class INameGenerator; }
namespace SP { extern "C" SP::INameGenerator* NameGenerator() throw(...); }  // 0x004010a0
struct RefObj;
struct ResourceRequest_s0083_6480 {  // defined in Spui/SmallFunctions.cpp
    void SetStream(RefObj*);  // 0x00836480
};
void f_47410(void*, void*);  // 0x00f47410
void NoOp();  // 0x00c2e4e0
namespace EA { namespace ResourceMan { class Manager; } }
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager* GetManager(); } }  // 0x008de1a0
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace SP {
struct cSPEditorSpeciesManager_s004d_c660 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    void Teardown();  // 0x004dcaa0
}; }
namespace SP {
namespace Thumbnail {
struct cImportExport_s005f_a8d0 {  // defined in SPEditors/SPThumbnailImportExport.cpp
    bool Shutdown();  // 0x005fae40
}; } }
struct ResFinder {  // defined in Spui/SPUIXHTMLTools.cpp
    unsigned int FindByExt(wchar_t*);  // 0x00836740
};
struct ResourceRequest;
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
extern "C" int OpenRecordAsStream_00808660(char, int*, void*) throw(...);  // 0x00808660
namespace SP { class cSPEditorTuning; }
namespace SP { SP::cSPEditorTuning* EditorTuning(); }  // 0x00401070
namespace SP { class cISPEditorTactilityManager; }
namespace SP { SP::cISPEditorTactilityManager* EditorTactilityManager(); }  // 0x00401060
namespace SP { class cSPUIAssetBrowser; }
namespace SP { ::SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
namespace SP { class cSPUIAssetBrowser; }
namespace SP { ::SP::cSPUIAssetBrowser* SporeGuide(); }  // 0x00401040
struct RCObjN;
RCObjN* SetGlobalProvider(RCObjN*);  // 0x008fe930
void InitSkinPaintCommands();  // 0x00525ce0
struct Drawable;
void SetGlobalAppearance(Drawable*);  // 0x00621c80
namespace SP { class cSPUIAssetBrowser; }
namespace SP { class cSPUIAssetBrowser; }
void* FUN_0092ac90(void*);  // 0x0092ac90

// ---- items of slice s005d53e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
namespace SP {
class IEditorSubsystem {
 public:
  PV(0) PV(1) PV(2)
  virtual void PreShutdown();  // +0xc
};
}
namespace SP {
class cEditorSystem {
 public:
  bool PreShutdown();
  uint32_t pad00[8];
  IEditorSubsystem* mpSubsystem;  // +0x20
};
}
// ---- items of slice s005d53e0 end

// ---- items of slice s005d61b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedDecrement(long volatile* p);
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile* p, long v);
extern "C" long __cdecl _InterlockedExchange(long volatile* p, long v);
extern "C" void __cdecl __debugbreak(void);
void* gHavokStackArea = 0;                // 0x015EED9C
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)
#pragma intrinsic(__debugbreak)
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line) throw();
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void* p) throw();   // 0x00F47380
void operator delete[](void* p) throw(); // 0x00F47380
namespace EA {
namespace Messaging {
}
}
namespace EA {
namespace Messaging {
struct IHandler_s005d_61b0 {
    virtual ~IHandler_s005d_61b0() {}
    virtual bool HandleMessage(uint32_t messageID, void* pMessage) = 0;
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
}
namespace EA {
namespace Messaging {
struct IHandlerRC_s005d_61b0 : public IHandler_s005d_61b0 {};
}
}
namespace EA {
namespace Messaging {
struct AutoHandler_s005d_61b0 {
    void* mpServer;          // +0x0
    void* mpHandler;         // +0x4
    uint32_t* mpIdArray;     // +0x8
    uint32_t mnIdArrayCount; // +0xc
    int mnPriority;          // +0x10
    AutoHandler_s005d_61b0() : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}
    ~AutoHandler_s005d_61b0() { Unregister(); }
    void Unregister() {
        if (mpServer) {
            void* const pServer = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)pServer, (EA::Messaging::IHandler*)mpHandler, (unsigned int const*)mpIdArray, mnIdArrayCount, mnPriority);
        }
    }
};
}
}
namespace EA {
namespace Thread {
template <class T> struct AtomicInt_s005d_61b0 {
    volatile long mValue;
    T GetValue() const { return mValue; }
    T SetValue(T n) { return _InterlockedExchange(&mValue, n); }
    T Decrement() { return _InterlockedDecrement(&mValue); }
};
}
}
namespace EA {
template <class T> struct RefCountTemplate_s005d_61b0 {
    T mRefCount;
    RefCountTemplate_s005d_61b0() : mRefCount(0) {}
    virtual ~RefCountTemplate_s005d_61b0() {}
    int AddRef() { return ++mRefCount; }
    int Release() {
        const T rc = (*(volatile T*)&mRefCount += -1);
        if (rc == 0) {
            mRefCount = 1;
            delete this;
            return 0;
        }
        return mRefCount;
    }
};
}
namespace EA {
template <class T> struct AutoRefCount_s005d_61b0 {
    T* mpObject;
    AutoRefCount_s005d_61b0() : mpObject(0) {}
    ~AutoRefCount_s005d_61b0() {
        if (mpObject)
            mpObject->Release();
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    AutoRefCount_s005d_61b0& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
}
namespace SP {
struct cISPCreatureAnimManager_s005d_61b0 {   // IRefCount
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual void Shutdown();
};
}
namespace SP {
class cSPSwatchManager : public EA::RefCountTemplate_s005d_61b0<int> { public:
    void Shutdown();               // 0x005F0850
    void Update(unsigned int);    // 0x005F0940
};
}
namespace SP {
struct cSPUIAssetBrowser_s005d_61b0 : public EA::Messaging::IHandlerRC_s005d_61b0 {
    char pad04[0x1c - 4];
    bool mbVisible;                // +0x1c
    void Shutdown();               // 0x0064A220
    void Update(int deltaTime);    // 0x0064C400
    static void Launch(uint32_t layoutID, uint32_t param, int flags);   // 0x0064BC50
};
}
namespace SP {
class cSPEditorEffects { public:          // RefCountVTemplate
    virtual ~cSPEditorEffects();
    virtual int AddRef();
    virtual int Release();
    void Shutdown();               // 0x0045AB30
};
}
namespace SP {
struct cIEditorBaker_s005d_61b0 {
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void v3();
    virtual void Shutdown();
    virtual void Update();
};
}
namespace SP {
namespace Pollen {
struct CookieHandler_s005d_61b0 {
    EA::Thread::AtomicInt_s005d_61b0<int> mRefCount;   // +0x4
    virtual ~CookieHandler_s005d_61b0();
    int AddRef() { return _InterlockedExchangeAdd(&mRefCount.mValue, 1) + 1; }
    int Release() {
        const int rc = mRefCount.Decrement();
        if (rc == 0) {
            mRefCount.SetValue(1);
            delete this;
        }
        return rc;
    }
    void Clear();                  // 0x0060A960
};
}
}
namespace SP {
namespace Achievements {
class Controller { public:
    virtual ~Controller();
    virtual int AddRef();
    virtual int Release();
    void Shutdown();               // 0x0067A090
};
}
}
namespace SP {
struct cEditorObjectRegistry {     // +0x2c (retail-only member)
    virtual ~cEditorObjectRegistry();
    virtual int AddRef();
    virtual int Release();
    void Shutdown();               // 0x0067BB80
};
}
namespace SP {
struct IWindowManager {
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
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
    virtual void v32();
    virtual int IsModal();
};
}
namespace SP {
IWindowManager* WindowManager();   // 0x0067CAA0
}
namespace SP {
void* RTTManager();                // 0x0064AB20
}
namespace SP {
struct cPropertyBlock { char pad[0x118]; int mbFlag; };
}
namespace SP {
struct cAppProperties { char pad[0x3c]; cPropertyBlock* mpBlock; };
}
namespace SP {
extern cAppProperties* sAppProperties;   // 0x015FD918
}
namespace SP {
extern "C" void FUN_0067cbf0(void*) throw(...);   // 0x0067CBF0
}
namespace SP {
extern "C" void FUN_0067cbc0(void*) throw(...);     // 0x0067CBC0
}
namespace SP {
extern "C" void SetSetting3(void*) throw(...);             // 0x004010E0
}
namespace SP {
extern "C" void SetSetting4(void*) throw(...);               // 0x004010F0
}
namespace SP {
extern "C" void SetSetting8(void*) throw(...);          // 0x00401130
}
namespace SP {
extern "C" void SetSetting1(void*) throw(...);              // 0x004010C0
}
namespace SP {
extern "C" void SetSetting2(void*) throw(...);            // 0x004010D0
}
namespace SP {
extern "C" void SetSetting5(void*) throw(...);            // 0x00401100
}
namespace SP {
extern "C" void FUN_0067cc20(void*) throw(...);      // 0x0067CC20
}
namespace SP {
void ShutdownEditorParts();              // 0x00458D80
}
namespace SP {
struct cEditorCamera { virtual void v0(); virtual void Destroy(); };
}
namespace SP {
}
namespace SP {
extern "C" void SetSetting6(void*) throw(...);             // 0x00401110
}
namespace SP {
struct cEditorTuning { virtual ~cEditorTuning(); };
}
namespace SP {
}
namespace SP {
extern "C" void SetSetting7(void*) throw(...);             // 0x00401120
}
namespace SP {
struct cEditorRigblockDB { void Shutdown(); ~cEditorRigblockDB(); };   // 0x005EAEF0 / 0x005EA3D0
}
namespace SP {
}
namespace SP {
extern "C" void SetSetting10(void*) throw(...);         // 0x00401150
}
namespace SP {
struct cEditorPartsDB { virtual ~cEditorPartsDB(); };   // 0x004DCAA0
}
namespace SP {
}
namespace SP {
extern "C" void SetSetting9(void*) throw(...);            // 0x00401140
}
namespace SP {
struct cEditorModelCache { virtual ~cEditorModelCache(); void Shutdown(); };   // 0x0061DFE0
}
namespace SP {
extern "C" cEditorModelCache* EditorModelCache() throw(...);   // 0x0061DF20
}
namespace SP {
extern "C" void FUN_0061df30(void*) throw(...);         // 0x0061DF30
}
namespace SP {
struct cEditorPlayModeMgr { virtual ~cEditorPlayModeMgr(); void Shutdown(); void Update(); };   // 0x00610F30 / 0x0060CEB0
}
namespace SP {
extern "C" cEditorPlayModeMgr* Pollinator_0067cb30() throw(...); // 0x0067CB30
}
namespace SP {
extern "C" void FUN_0067cc30(void*) throw(...);        // 0x0067CC30
}
namespace SP {
void ShutdownEditorTemplates();          // 0x00675620
}
namespace SP {
struct cObjectTemplateDB {
    virtual void v0();
    virtual int Release();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void Shutdown();
};
}
namespace SP {
extern "C" cObjectTemplateDB* ObjectTemplateDB_0067cb40() throw(...);   // 0x0067CB40
}
namespace SP {
extern "C" void FUN_0067cc40(void*) throw(...);         // 0x0067CC40
}
namespace SP {
namespace Thumbnail {
class cImportExport { public: virtual ~cImportExport(); };   // 0x005FAE40
}
}
namespace SP {
extern "C" Thumbnail::cImportExport* FUN_005f7920(bool bCreate) throw(...);   // 0x005F7920
}
namespace SP {
extern "C" int GetSetting0() throw(...);      // 0x00401000
}
namespace SP {
extern "C" void SetSetting0(void*) throw(...);          // 0x004010B0
}
namespace SP {
struct cEditorBakeQueue { void Shutdown(); };   // 0x00622F00
}
namespace SP {
extern "C" cEditorBakeQueue* FUN_00621c70() throw(...);    // 0x00621C70
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
struct ICommandServer {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();
    virtual void AddCommandHandler(void* pFunction, int flags);
    virtual void RemoveCommandHandler(void* pFunction);
};
}
namespace SP {
struct IApp {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual void v08();
    virtual ICommandServer* GetCommandServer();
};
}
namespace SP {
extern "C" IApp* FUN_00936400() throw(...);                            // 0x00936400
}
namespace SP {
extern "C" void EditorCommandHandler() throw(...);            // 0x005CBB70
}
namespace SP {
}
namespace SP {
struct IEditorUpdatable {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void Update(int deltaTime);
};
}
namespace SP {
cSPSwatchManager* SwatchManager();      // 0x00401020
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern "C" IEditorUpdatable* ShadowWorld() throw(...);    // 0x0067CB20
}
namespace nSPSkinner {
struct cPaintSystem_s005d_61b0 : public EA::Messaging::IHandlerRC_s005d_61b0 {
    void Shutdown();               // 0x0051EC70
    void Update(int deltaTime);    // 0x00521BA0
};
}
namespace EA {
namespace XHTML {
namespace Resource {
class IResourceProvider { public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual void Shutdown();
};
}
}
}
namespace EA {
namespace XHTML {
namespace Resource {
extern "C" IResourceProvider* FUN_008fe480() throw(...);   // 0x008FE480
}
}
}
struct cHavokMemoryPool {
    void* Alloc(uint32_t size, uint32_t align, int a, int b, int c, int d, int e, int f);   // 0x00928A30
    void Free(void* p);                                                                      // 0x009276C0
};
extern cHavokMemoryPool* gHavokMemoryPool;   // 0x016C8B44
void hkBaseSystem_quit();                    // 0x0107ED00
namespace SP {
class cEditorSystem_s005d_61b0 : public EA::Messaging::IHandlerRC_s005d_61b0, public EA::RefCountTemplate_s005d_61b0<int> {
public:
    cEditorSystem_s005d_61b0();  // 0x005d67f0 (SP::cEditorSystem::cEditorSystem_s005d_61b0)
    ~cEditorSystem_s005d_61b0();  // 0x005d67f0 (SP::cEditorSystem::cEditorSystem_s005d_61b0)
    bool PreInit(int);  // 0x005d6f90 (SP::cEditorSystem::PreInit)
    bool Shutdown();  // 0x005d61b0 (SP::cEditorSystem::Shutdown)
    bool HandleMessage(uint32_t messageID, void* pMessage);  // 0x005d6510 (SP::cEditorSystem::HandleMessage)
    void Update(int deltaTime);  // 0x005d65d0 (SP::cEditorSystem::Update)

    EA::AutoRefCount_s005d_61b0<cISPCreatureAnimManager_s005d_61b0> mCreatureAnimManager;  // +0xc
    EA::AutoRefCount_s005d_61b0<cSPSwatchManager> mSwatchManager;               // +0x10
    EA::AutoRefCount_s005d_61b0<cSPUIAssetBrowser_s005d_61b0> mAssetBrowser;               // +0x14
    EA::AutoRefCount_s005d_61b0<cSPUIAssetBrowser_s005d_61b0> mSporeGuide;                 // +0x18
    EA::AutoRefCount_s005d_61b0<cSPEditorEffects> mEditorEffects;               // +0x1c
    EA::AutoRefCount_s005d_61b0<cIEditorBaker_s005d_61b0> mEditorBaker;                    // +0x20
    EA::AutoRefCount_s005d_61b0<nSPSkinner::cPaintSystem_s005d_61b0> mSkinPaintSystem;     // +0x24
    EA::AutoRefCount_s005d_61b0<Pollen::CookieHandler_s005d_61b0> mCookieHandler;          // +0x28
    EA::AutoRefCount_s005d_61b0<cEditorObjectRegistry> mObjectRegistry;         // +0x2c
    EA::AutoRefCount_s005d_61b0<Achievements::Controller> mAchievements;        // +0x30
    EA::Messaging::AutoHandler_s005d_61b0 mAutoMsgHandler;                      // +0x34
};
}
namespace eastl {
struct allocator_s005d_61b0 {
    allocator_s005d_61b0() {}
    void* allocate(uint32_t n, int flags = 0) {
        return new ("Editor", flags, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209) char[n];
    }
    void deallocate(void* p, uint32_t) { delete[] (char*)p; }
};
}
namespace eastl {
extern void* gpEmptyBucketArray[2];   // 0x0154DF28
}
namespace eastl {
struct true_type {};
}
namespace eastl {
template <class T1, class T2> struct pair_s005d_61b0 {
    T1 first;
    T2 second;
    pair_s005d_61b0() {}
    pair_s005d_61b0(const T1& a, const T2& b) : first(a), second(b) {}
};
}
namespace eastl {
template <class T> struct hash_s005d_61b0;
}
namespace eastl {
template <> struct hash_s005d_61b0<const wchar_t*> {
    uint32_t operator()(const wchar_t* p) const {
        uint32_t c, result = 2166136261U;
        while ((c = (uint16_t)*p++) != 0)
            result = (result * 16777619) ^ c;
        return result;
    }
};
}
namespace eastl {
template <class T> struct str_equal_to {
    bool operator()(T a, T b) const {
        while (*a && (*a == *b)) {
            ++a;
            ++b;
        }
        return *a == *b;
    }
};
}
namespace eastl {
struct prime_rehash_policy_s005d_61b0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    prime_rehash_policy_s005d_61b0() : mfMaxLoadFactor(1.f), mfGrowthFactor(2.f), mnNextResize(0) {}
    pair_s005d_61b0<bool, uint32_t> GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd) const;   // 0x00921440
};
}
namespace eastl {
template <class V> struct hash_node_s005d_61b0 {
    V mValue;
    hash_node_s005d_61b0* mpNext;
};
}
namespace eastl {
template <class Node> struct hashtable_iterator_base {
    Node* mpNode;
    Node** mpBucket;
    hashtable_iterator_base(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
template <class Node> struct hashtable_iterator : public hashtable_iterator_base<Node> {
    hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_iterator(const hashtable_iterator& x) : hashtable_iterator_base<Node>(x.mpNode, x.mpBucket) {}
};
}
namespace eastl {
struct hashtable_base_empty1 {};
}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
namespace eastl {
template <class K, class T> class hashtable_s005d_61b0 : public hashtable_base_empty1 {
public:
    typedef pair_s005d_61b0<const K, T> value_type;
    typedef hash_node_s005d_61b0<value_type> node_type;
    typedef hashtable_iterator<node_type> iterator;
    typedef pair_s005d_61b0<iterator, bool> insert_return_type;

    hashtable_s005d_61b0() : mRehashPolicy() { reset(); }
    void reset() {
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
        _ReadWriteBarrier();
        mnBucketCount = 1;
        mpBucketArray = (node_type**)&gpEmptyBucketArray[0];
    }
    ~hashtable_s005d_61b0() {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeNodes(node_type** pNodeArray, uint32_t n);   // 0x00693230
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(node_type*));
    }
    node_type* DoAllocateNode(const value_type& value) {
        node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
        ::new (&pNode->mValue) value_type(value);
        pNode->mpNext = 0;
        return pNode;
    }
    void DoRehash(uint32_t nNewBucketCount);   // 0x005D6670
    node_type* DoFindNode(node_type* pNode, const K& k, uint32_t c) const;
    insert_return_type DoInsertValue(const value_type& value, true_type);

    hash_s005d_61b0<K> m_h1;
    str_equal_to<K> m_equal;
    node_type** mpBucketArray;           // +0x4
    uint32_t mnBucketCount;              // +0x8
    uint32_t mnElementCount;             // +0xc
    prime_rehash_policy_s005d_61b0 mRehashPolicy;   // +0x10
    allocator_s005d_61b0 mAllocator;                // +0x1c
};
}
namespace eastl {
template class hashtable_s005d_61b0<const wchar_t*, const wchar_t*>;
}
namespace eastl {
template <class T> struct basic_string_s005d_61b0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s005d_61b0 mAllocator;
    basic_string_s005d_61b0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~basic_string_s005d_61b0() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
    }
    void DoFree(T* p, uint32_t n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
};
}
namespace eastl {
template <class T, int nodeCount> class fixed_string { public:
    T* mpBegin;          // +0x0
    T* mpEnd;            // +0x4
    T* mpCapacity;       // +0x8
    allocator_s005d_61b0 mOverflowAllocator;   // +0xc
    void* mpPoolBegin;   // +0x10
    T mBuffer[nodeCount];           // +0x14
    fixed_string(const basic_string_s005d_61b0<T>& x) : mpPoolBegin(mBuffer) {
        _ReadWriteBarrier();
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + nodeCount - 1;
        *mpBegin = 0;
        append(x.mpBegin, x.mpEnd);
    }
    ~fixed_string() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpPoolBegin)
            mOverflowAllocator.deallocate(mpBegin, 0);
    }
    fixed_string& append(const T* pBegin, const T* pEnd);   // 0x00672750
};
}
typedef void (*hkErrorReportFunction)(const char* s, void* errorReportObject);
struct hkBool_s005d_61b0 {
    char m_bool;
    hkBool_s005d_61b0() {}
    hkBool_s005d_61b0(bool b) : m_bool((char)b) {}
    operator bool() const { return m_bool != 0; }
};
class hkMemory { public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual void* allocateChunk(int nbytes, int cl);
    virtual void deallocateChunk(void* p, int nbytes, int cl);
    static hkMemory* s_instance;   // 0x016E4178
    static hkMemory& getInstance() { return *s_instance; }
};
class hkThreadMemory { public:
    void deallocateChunk(void* p, int nbytes, int cl);   // 0x0107DB10
    static unsigned long s_threadMemoryTls;   // 0x016E4174
    static hkThreadMemory& getInstance();
    public: void removeReference();  // 0x0107d790
};
inline hkThreadMemory& hkThreadMemory::getInstance() { return *(hkThreadMemory*)TlsGetValue(s_threadMemoryTls); }
struct hkBaseObject_s005d_61b0 {
    virtual ~hkBaseObject_s005d_61b0() {}
};
struct hkReferencedObject_s005d_61b0 : public hkBaseObject_s005d_61b0 {
    uint16_t m_memSizeAndFlags;   // +0x4
    int16_t m_referenceCount;     // +0x6
    hkReferencedObject_s005d_61b0() : m_referenceCount(1) {}
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
    void* operator new(unsigned int nbytes) {
        hkReferencedObject_s005d_61b0* b = (hkReferencedObject_s005d_61b0*)hkMemory::getInstance().allocateChunk(nbytes, 0x15);
        b->m_memSizeAndFlags = (uint16_t)nbytes;
        return b;
    }
    void operator delete(void* p) {
        hkReferencedObject_s005d_61b0* b = (hkReferencedObject_s005d_61b0*)p;
        hkMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x15);
    }
};
template <class T> class hkSingleton : public hkReferencedObject_s005d_61b0 { public:
    static T* s_instance;
    static T& getInstance() { return *s_instance; }
    static void replaceInstance(T* p) {
        if (s_instance)
            s_instance->removeReference();
        s_instance = p;
    }
};
template <class T> class hkArray { public:
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = 0x80000000 };
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
    ~hkArray() { releaseMemory(); }
    void releaseMemory() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            const int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory::getInstance().deallocateChunk(m_data, n * sizeof(T), 0x14);
        }
    }
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    T& back() { return m_data[m_size - 1]; }
    void pushBack(const T& e) {
        if (m_size == getCapacity())
            hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    static void hkArrayUtil_reserveMore(void* array, int elemSize);   // 0x0107F530
};
template <class K, class V> class hkPointerMap { public:
    uint32_t m_map[3];
    hkPointerMap();                      // 0x0107DE00
    ~hkPointerMap();                     // 0x0107DE50
    void insert(K key, V val);           // 0x0107DE70
    V getWithDefault(K key, V def);      // 0x0107E540
    void remove(K key);                  // 0x0107E560
};
class hkError : public hkSingleton<hkError> {
public:
    enum Message { MESSAGE_REPORT, MESSAGE_WARNING, MESSAGE_ASSERT, MESSAGE_ERROR };
    virtual void v1();
    virtual void v2();
    virtual void setEnabled(int id, hkBool_s005d_61b0 enabled) = 0;
    virtual hkBool_s005d_61b0 isEnabled(int id) = 0;
    virtual void enableAll() = 0;
    virtual void message(Message msg, int id, const char* description, const char* file, int line) = 0;
    virtual void sectionBegin(int id, const char* sectionName) = 0;
    virtual void sectionEnd() = 0;
};
struct hkOstream_s005d_61b0 {
    hkOstream_s005d_61b0(void* mem, int memSize, hkBool_s005d_61b0 isString);   // 0x0107EF80
    ~hkOstream_s005d_61b0();                                         // 0x0107EFD0
    hkOstream_s005d_61b0& operator<<(const char* s);                 // 0x0107EE30
    hkOstream_s005d_61b0& operator<<(char c);                        // 0x0107EE10
    hkOstream_s005d_61b0& operator<<(int i);                         // 0x0107EE80
    uint32_t m_impl[3];
};
class hkStackTracer { public:
    hkStackTracer();                                      // 0x0107F250
    ~hkStackTracer();                                     // 0x0107F050
    int getStackTrace(unsigned long* trace, int maxtrace);   // 0x01097300
    void dumpStackTrace(const unsigned long* trace, int numtrace, hkErrorReportFunction pfunc, void* context);   // 0x0107F0C0
    uint32_t m_impl[2];
};
class hkString { public: static int sprintf(char* buf, const char* fmt, ...); };   // 0x0107F3B0
class hkDefaultError : public hkError {
public:
    hkDefaultError(hkErrorReportFunction errorReportFunction, void* errorReportObject = 0)
        : m_errorFunction(errorReportFunction), m_errorObject(errorReportObject) {}
    virtual void setEnabled(int id, hkBool_s005d_61b0 enabled);
    virtual hkBool_s005d_61b0 isEnabled(int id);
    virtual void enableAll();
    virtual void message(Message msg, int id, const char* description, const char* file, int line);
    virtual void sectionBegin(int id, const char* sectionName);
    virtual void sectionEnd();
    void showMessage(const char* what, int id, const char* desc, const char* file, int line, hkBool_s005d_61b0 stackTrace);

    hkPointerMap<int, int> m_disabledAssertIds;   // +0x8
    hkArray<int> m_sectionIds;                    // +0x14
    hkErrorReportFunction m_errorFunction;        // +0x20
    void* m_errorObject;                          // +0x24
};
class cSPHavokError : public hkDefaultError {
public:
    cSPHavokError(hkErrorReportFunction f) : hkDefaultError(f) { mbEnabled = true; }
    virtual void message(Message msg, int id, const char* description, const char* file, int line);
    bool mbEnabled;   // +0x28
};
extern "C" void* LoadResource_005d60f0(int size, int align) throw(...);   // 0x005D60F0
extern void* (*hkSystemMalloc)(int, int); // 0x015B9A34
extern void (*hkSystemFree)(void*);       // 0x015B9A38
class hkPoolMemory { public:
    hkPoolMemory();   // 0x0107F910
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
    virtual ~hkPoolMemory();
    void removeReference() {
        if (--m_referenceCount == 0)
            delete this;
    }
    uint32_t pad04[2];
    int m_referenceCount;   // +0xc
    uint32_t pad10[(0x350 - 0x10) / 4];
};
struct hkThreadMemoryImpl {
    hkThreadMemoryImpl(hkPoolMemory* mainMemoryManager, int maxNumElemsOnFreeList);   // 0x0107D7E0
    virtual void setStackArea(void* buf, int nbytes);
    uint32_t pad04[(0x330 - 4) / 4];
};
namespace hkBaseSystem {
int init(hkPoolMemory* memoryManager, hkThreadMemoryImpl* threadMemory, hkErrorReportFunction errorReportFunction, void* errorReportObject);   // 0x0107EB20
}
namespace EA {
namespace XHTML {
namespace Resource {
}
}
}
struct ResourceProvider;
namespace EA {
namespace XHTML {
namespace Resource {
class IProtocolHandler { public:
    virtual ~IProtocolHandler() {}
    int mRefCount;   // +0x4
    ResourceProvider* mpProvider;   // +0x8
    IProtocolHandler() : mRefCount(0), mpProvider(0) {}
};
}
}
}
struct sp_vector_allocator_s005d_61b0 {
    uint32_t mUnknown[2];
    void deallocate(void* p, uint32_t) {
        if (((int*)p)[-1] != 0)
            delete[] (char*)p;
    }
};
template <class T> struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s005d_61b0 mAllocator;
    ~sp_vector() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin)
            mAllocator.deallocate(mpBegin, 0);
    }
    void DoDestroyValues(T* first, T* last);   // 0x0084AAD0
};
struct sp_vector_trivial {
    sp_vector_trivial() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    sp_vector_allocator_s005d_61b0 mAllocator;
    ~sp_vector_trivial() {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, 0);
    }
};
struct cVirtualBase {
    virtual ~cVirtualBase() {}
};
struct cXHTMLPathList : public cVirtualBase {
    uint32_t mUnknown4;                       // +0x4
    sp_vector_trivial mEntries;               // +0x8
    eastl::basic_string_s005d_61b0<wchar_t> mPath;       // +0x1c
    cXHTMLPathList() {}
};
struct cHashedResourceTable {
    char pad[0x10];
    uint16_t mCount;     // +0x10
    uint16_t mCapacity;  // +0x12
    void Init(int a, int b, int c, int d, int e);   // 0x0093DD80
    cHashedResourceTable(int c) {
        mCount = 0;
        mCapacity = 0;
        Init(0x12, 9, c, 0x10, 1);
    }
};
typedef eastl::fixed_string<wchar_t, 97> PathString;
class cSPUIXHTMLFileResourceHandler : public EA::XHTML::Resource::IProtocolHandler {
public:
    cSPUIXHTMLFileResourceHandler(const eastl::basic_string_s005d_61b0<wchar_t>& basePath) : mBasePath(basePath) {}
    ~cSPUIXHTMLFileResourceHandler() {}
    virtual const wchar_t* GetProtocolName(int index);
    eastl::hashtable_s005d_61b0<const wchar_t*, const wchar_t*> mExtensionMap;   // +0xc
    PathString mBasePath;                                              // +0x2c
};
struct HashNode_s0083_6bd0 {
    uint32_t mKey;   // +0x00
    int      mValue; // +0x04
};
struct HandleTable_s0083_6bd0 {
    void*      mp00;         // +0x00
    HashNode_s0083_6bd0** mppBuckets;   // +0x04
    uint32_t   mBucketCount; // +0x08
    void find(HashNode_s0083_6bd0** out, const uint32_t* key);   // 0x00645ed0 (hashtable<uint, pair<const uint, TextStyleEx*>>::find)
};
struct ResourceKey_s0083_6bd0 {
    uint32_t mType;    // +0x00
    uint32_t mHandle;  // +0x04  resolved record handle (hashtable key)
    uint32_t mExtra;   // +0x08
};
struct ResourceRequest_s0083_6bd0 {
    char mPad00[0x0c];
    const wchar_t* mPath;               // +0x0c
};
extern "C" void __fastcall FUN_00a355e0(char* self, int edx_unused, int a4);  // 0x00a355e0
struct ResourceProvider {
    void FinishRequest(ResourceRequest*, int);   // 0x008ffb40 (ResourceProvider::FinishRequest)
};
// The resource object returned by GetUTFResource(); Lookup lives at vtable +0x78.
struct UTFResource_s0083_6bd0 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
    PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    virtual bool Lookup(ResourceKey_s0083_6bd0* key, const wchar_t* name, int a, int b);
};
bool __cdecl ReadKey(const wchar_t* key, ResourceKey_s0083_6bd0* out);               // 0x008de0c0
extern "C" void __cdecl EraseEntry(int record) throw(...);                                                // 0x006861d0
extern "C" const wchar_t* g_utfresPrefix;    // 0x01548784  L"utfres:"
extern "C" int g_utfresPrefixLen = 0; // 0x0164f730  == 7
// eastl::fixed_string<wchar_t, 32>: retail calls its constructor and destructor out of line
struct FixedString32_s0083_6bd0 {
    wchar_t* mBegin;        // +0x00
    wchar_t* mEnd;          // +0x04
    wchar_t* mCapacity;     // +0x08
    int      mAllocator;    // +0x0c
    wchar_t* mBuffer;       // +0x10
    wchar_t  mData[32];
    FixedString32_s0083_6bd0(const wchar_t* s);                     // 0x006743f0
    ~FixedString32_s0083_6bd0();                                    // 0x0057cb80
    void MakeLower();                                               // 0x005e8e80
    unsigned FindStr(const wchar_t* s, unsigned pos);               // 0x00608340
};
class cSPUIXHTMLUTFResourceHandler : public EA::XHTML::Resource::IProtocolHandler {
public:
    virtual ~cSPUIXHTMLUTFResourceHandler() {}
    virtual const wchar_t* GetProtocolName(int index);
    eastl::hashtable_s005d_61b0<const wchar_t*, const wchar_t*> mExtensionMap;   // +0xc (read as HandleTable_s0083_6bd0 by ProcessRequest)
    bool ProcessRequest(ResourceRequest_s0083_6bd0* req, int unused);   // 0x00836bd0
};
struct cXHTMLLocalizedStrings {
    virtual ~cXHTMLLocalizedStrings();
    sp_vector<eastl::basic_string_s005d_61b0<wchar_t> > mStrings;   // +0x4
    eastl::basic_string_s005d_61b0<wchar_t> mName;                  // +0x18
    eastl::basic_string_s005d_61b0<wchar_t> mValue;                 // +0x28
};
// ---- items of slice s005d61b0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void InitHavokBaseSystem();  // 0x005d6de0 (stays in the slice: not this object's)

// @ 0x005d6190
namespace SP {
bool cEditorSystem::PreShutdown()
{
  if (IEditorSubsystem* subsystem = mpSubsystem)
    subsystem->PreShutdown();
  return true;
}
}  // namespace SP

// @ 0x005d61b0
bool SP::cEditorSystem_s005d_61b0::Shutdown()
{
    if (mAchievements) {
        SP::FUN_0067cbf0(0);
        mAchievements->Shutdown();
        mAchievements = 0;
    }
    if (mObjectRegistry) {
        SP::FUN_0067cbc0(0);
        mObjectRegistry->Shutdown();
        mObjectRegistry = 0;
    }
    if (mAssetBrowser) {
        SP::SetSetting3(0);
        mAssetBrowser->Shutdown();
        mAssetBrowser = 0;
    }
    SP::ShutdownEditorParts();
    if (mSporeGuide) {
        SP::SetSetting4(0);
        mSporeGuide->Shutdown();
        mSporeGuide = 0;
    }
    if (mSkinPaintSystem) {
        SP::SetSetting8(0);
        mSkinPaintSystem->Shutdown();
        mSkinPaintSystem = 0;
    }
    if (mEditorBaker) {
        SP::SetSetting1(0);
        mEditorBaker->Shutdown();
        mEditorBaker = 0;
    }
    if (mSwatchManager) {
        SP::SetSetting2(0);
        mSwatchManager->Shutdown();
        mSwatchManager = 0;
    }
    if (mEditorEffects) {
        SP::SetSetting5(0);
        mEditorEffects->Shutdown();
        mEditorEffects = 0;
    }
    if (SP::cEditorCamera* pCamera = (cEditorCamera*)SP::EditorTactilityManager()) {
        SP::SetSetting6(0);
        pCamera->Destroy();
        delete pCamera;
    }
    if (SP::cEditorTuning* pTuning = (cEditorTuning*)SP::EditorTuning()) {
        SP::SetSetting7(0);
        delete pTuning;
    }
    if (SP::cEditorRigblockDB* pRigblocks = (cEditorRigblockDB*)SP::NameGenerator()) {
        SP::SetSetting10(0);
        pRigblocks->Shutdown();
        delete pRigblocks;
    }
    if (SP::cEditorPartsDB* pParts = (cEditorPartsDB*)SP::GetSpeciesManagerInstance()) {
        SP::SetSetting9(0);
        ((SP::cSPEditorSpeciesManager_s004d_c660*)pParts)->Teardown();
        delete pParts;
    }
    if (mCreatureAnimManager) {
        mCreatureAnimManager->Shutdown();
        SP::FUN_0067cc20(0);
        mCreatureAnimManager = 0;
    }
    if (SP::cEditorModelCache* pCache = SP::EditorModelCache()) {
        pCache->Shutdown();
        SP::FUN_0061df30(0);
        delete pCache;
    }
    if (SP::cEditorPlayModeMgr* pPlayMode = SP::Pollinator_0067cb30()) {
        pPlayMode->Shutdown();
        delete pPlayMode;
        SP::FUN_0067cc30(0);
    }
    SP::ShutdownEditorTemplates();
    if (SP::cObjectTemplateDB* pTemplates = SP::ObjectTemplateDB_0067cb40()) {
        SP::FUN_0067cc40(0);
        pTemplates->Shutdown();
        pTemplates->Release();
    }
    if (Thumbnail::cImportExport* pImportExport = SP::FUN_005f7920(false)) {
        ((SP::Thumbnail::cImportExport_s005f_a8d0*)pImportExport)->Shutdown();
        delete pImportExport;
    }
    if (SP::GetSetting0())
        SP::SetSetting0(0);
    if (SP::cEditorBakeQueue* pQueue = SP::FUN_00621c70()) {
        pQueue->Shutdown();
        SetGlobalAppearance(0);
    }
    if (EA::XHTML::Resource::IResourceProvider* pProvider = EA::XHTML::Resource::FUN_008fe480()) {
        pProvider->Shutdown();
        SetGlobalProvider(0);
    }
    FUN_0092ac90(0);
    hkBaseSystem_quit();
    ((::MemPool*)gHavokMemoryPool)->Release((int)(gHavokStackArea));
    gHavokStackArea = 0;
    SP::FUN_00936400()->GetCommandServer()->RemoveCommandHandler((void*)SP::EditorCommandHandler);
    mAutoMsgHandler.Unregister();
    return true;
}

// @ 0x005d6510
bool SP::cEditorSystem_s005d_61b0::HandleMessage(uint32_t messageID, void* pMessage)
{
    switch (messageID) {
    case 0xF40F8FE4:
        if (mAssetBrowser) {
            if (!SP::WindowManager()->IsModal()) {
                uint32_t param = 0;
                if (pMessage)
                    param = *(uint32_t*)pMessage;
                SP::cSPUIAssetBrowser_s005d_61b0::Launch(SP::sAppProperties->mpBlock->mbFlag ? 0x915F2C32 : 0x578C04FA, param, 0);
            } else if (mAssetBrowser->mbVisible) {
                SP::RTTManager();
            }
        }
        break;
    case 0x05FF8006:
        mCookieHandler->Clear();
        break;
    case 0x044DB12E:
        if (pMessage && mCookieHandler)
            mCookieHandler->Clear();
        break;
    }
    return false;
}

// @ 0x005d65d0
void SP::cEditorSystem_s005d_61b0::Update(int deltaTime)
{
    if (SP::SwatchManager())
        SP::SwatchManager()->Update(deltaTime);
    if (SP::AssetBrowser())
        SP::AssetBrowser()->Update(deltaTime);
    if (SP::SporeGuide())
        SP::SporeGuide()->Update(deltaTime);
    if (SP::ShadowWorld())
        SP::ShadowWorld()->Update(deltaTime);
    if (mEditorBaker)
        mEditorBaker->Update();
    if (mSkinPaintSystem)
        mSkinPaintSystem->Update(deltaTime);
    if (SP::Pollinator_0067cb30())
        ((::cEditorPlayModeMgr_s0060_ceb0*)SP::Pollinator_0067cb30())->Update();
}

// @ 0x005d67f0
SP::cEditorSystem_s005d_61b0::cEditorSystem_s005d_61b0()
{
}

// @ 0x005d6850
SP::cEditorSystem_s005d_61b0::~cEditorSystem_s005d_61b0()
{
}

// @ 0x005d6a90
namespace eastl {
template <class K, class T> typename hashtable_s005d_61b0<K, T>::node_type* hashtable_s005d_61b0<K, T>::DoFindNode(node_type* pNode, const K& k, uint32_t c) const
{
    for (; pNode; pNode = pNode->mpNext) {
        if (m_equal(k, pNode->mValue.first))
            return pNode;
    }
    return 0;
}
}  // namespace eastl

// @ 0x005d6ae0
#pragma inline_depth(0)
hkDefaultError* EmitDefaultErrorCtor(void* p, hkErrorReportFunction f, void* o)
{ return ::new (p) hkDefaultError(f, o); }
#pragma inline_depth()

// @ 0x005d7110 hkDefaultError::`scalar deleting destructor' (emitted with the vtable by the constructor above)

// @ 0x005d6b20
void hkDefaultError::setEnabled(int id, hkBool_s005d_61b0 enabled)
{
    if (enabled)
        m_disabledAssertIds.remove(id);
    else
        m_disabledAssertIds.insert(id, 1);
}

// @ 0x005d6b50
hkBool_s005d_61b0 hkDefaultError::isEnabled(int id)
{
    return m_disabledAssertIds.getWithDefault(id, 0) == 0;
}

// @ 0x005d6b80
void hkDefaultError::showMessage(const char* what, int id, const char* desc, const char* file, int line, hkBool_s005d_61b0 stackTrace)
{
    const int MAX_MSG_SIZE = 512;
    char msgBuf[MAX_MSG_SIZE];
    char idAsHex[12];
    if (id == -1 && m_sectionIds.getSize())
        id = m_sectionIds.back();
    hkString::sprintf(idAsHex, "0x%x", id);
    hkOstream_s005d_61b0 msg(msgBuf, sizeof(msgBuf), true);
    msg << file << '(' << line << "): [" << idAsHex << "] " << what << " : '" << desc << "'\n";
    (*m_errorFunction)(msgBuf, m_errorObject);
    if (stackTrace) {
        hkStackTracer tracer;
        unsigned long trace[20];
        int ntrace = tracer.getStackTrace(trace, 20);
        if (ntrace > 2) {
            (*m_errorFunction)("Stack trace is:\n", m_errorObject);
            tracer.dumpStackTrace(trace + 2, ntrace - 2, m_errorFunction, m_errorObject);
        }
    }
}

// @ 0x005d6ce0
void hkDefaultError::message(Message msg, int id, const char* description, const char* file, int line)
{
    if (!isEnabled(id))
        return;
    const char* what = "";
    hkBool_s005d_61b0 stackTrace = false;
    switch (msg) {
    case MESSAGE_REPORT:
        what = "Report";
        break;
    case MESSAGE_WARNING:
        what = "Warning";
        break;
    case MESSAGE_ASSERT:
        what = "Assert";
        stackTrace = true;
        break;
    case MESSAGE_ERROR:
        what = "Error";
        stackTrace = true;
        break;
    }
    showMessage(what, id, description, file, line, stackTrace);
    if (msg == MESSAGE_ASSERT || msg == MESSAGE_ERROR)
        __debugbreak();
}

// @ 0x005d6d90
void hkDefaultError::sectionBegin(int id, const char* sectionName)
{
    m_sectionIds.pushBack(id);
}

// @ 0x005d6dc0
void cSPHavokError::message(Message msg, int id, const char* description, const char* file, int line)
{
    isEnabled(id);
}

// @ 0x005d6de0
void InitHavokBaseSystem()
{
    gHavokStackArea = gHavokMemoryPool->Alloc(1500000, 16, 0, 0, 0, 0, 0, 0);
    hkSystemMalloc = LoadResource_005d60f0;
    hkSystemFree = (void (__cdecl*)(void*))&f_47410;
    hkPoolMemory* memoryManager = new ("SP_Havok", 0, 0, 0, 0) hkPoolMemory();
    hkThreadMemoryImpl* threadMemory = new ("SP_Havok", 0, 0, 0, 0) hkThreadMemoryImpl(memoryManager, 16);
    hkBaseSystem::init(memoryManager, threadMemory, (void (__cdecl*)(const char*, void*))&NoOp, 0);
    threadMemory->setStackArea(gHavokStackArea, 1500000);
    ((hkThreadMemory*)threadMemory)->removeReference();
    memoryManager->removeReference();
    cSPHavokError* pError = new cSPHavokError((void (__cdecl*)(const char*, void*))&NoOp);
    pError->mbEnabled = false;
    hkError::replaceInstance(pError);
    hkError::getInstance().setEnabled(0x6E8D163B, false);
    hkError::getInstance().setEnabled(0x00129864, false);
    hkError::getInstance().setEnabled(0x34DF5494, false);
}

// @ 0x005d6f90
bool SP::cEditorSystem_s005d_61b0::PreInit(int)
{
    SP::FUN_00936400()->GetCommandServer()->AddCommandHandler((void*)SP::EditorCommandHandler, 0);
    InitSkinPaintCommands();
    InitHavokBaseSystem();
    return true;
}

// @ 0x005d6ff0
namespace eastl {
template <class K, class T> typename hashtable_s005d_61b0<K, T>::insert_return_type hashtable_s005d_61b0<K, T>::DoInsertValue(const value_type& value, true_type)
{
    const K& k = value.first;
    const uint32_t c = m_h1(k);
    uint32_t n = c % mnBucketCount;
    node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);

    if (pNode == 0) {
        const pair_s005d_61b0<bool, uint32_t> bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        node_type* const pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return insert_return_type(iterator(pNodeNew, mpBucketArray + n), true);
    }
    return insert_return_type(iterator(pNode, mpBucketArray + n), false);
}
}  // namespace eastl

// @ 0x005d7180
cXHTMLPathList* EmitPathList(void* p)
{ return ::new (p) cXHTMLPathList; }

// @ 0x005d7240
#pragma inline_depth(0)
cHashedResourceTable* EmitHashedResourceTable(void* p, int c)
{ return ::new (p) cHashedResourceTable(c); }
#pragma inline_depth()

// @ 0x005d7270 ??0?$fixed_string@_W$0GB@@eastl@@QAE@ABU?$basic_string_s005d_61b0@_W@1@@Z
#pragma inline_depth(0)
PathString* EmitPathString(void* p, const eastl::basic_string_s005d_61b0<wchar_t>& s)
{ return ::new (p) PathString(s); }
#pragma inline_depth()

// @ 0x005d72b0 ??0cSPUIXHTMLFileResourceHandler@@QAE@ABU?$basic_string_s005d_61b0@_W@eastl@@@Z
#pragma inline_depth(0)
cSPUIXHTMLFileResourceHandler* EmitFileResourceHandler(void* p, const eastl::basic_string_s005d_61b0<wchar_t>& s)
{ return ::new (p) cSPUIXHTMLFileResourceHandler(s); }
#pragma inline_depth()

// @ 0x005d7330
const wchar_t* cSPUIXHTMLFileResourceHandler::GetProtocolName(int index)
{
    return index == 0 ? L"file" : 0;
}

// @ 0x005d7350
void DestroyFileResourceHandler(cSPUIXHTMLFileResourceHandler* p)
{ p->~cSPUIXHTMLFileResourceHandler(); }

// @ 0x005d73d0
const wchar_t* cSPUIXHTMLUTFResourceHandler::GetProtocolName(int index)
{
    return index == 0 ? L"utfres" : 0;
}

// @ 0x005d73f0 (scalar deleting destructor, emitted with the vtable)
cSPUIXHTMLUTFResourceHandler* EmitUTFResourceHandler(void* p)
{ return ::new (p) cSPUIXHTMLUTFResourceHandler; }

// @ 0x005d7450
cXHTMLLocalizedStrings::~cXHTMLLocalizedStrings()
{}

// ---- SP::cEditorSystem::Init (0x005d7520): the slice's own type set, named with an address suffix --------------
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(strlen, memcpy)
void operator delete(void* p, const char*, int, unsigned int, const char*, int) throw();
#define EDITOR_NEW(name) new (name, 0, 0, 0, 0)

// ---------------------------------------------------------------------------------------------
// EASTL pieces
namespace eastl {
class allocator_s005d_7520 { public:
    void* allocate(unsigned int n)
    {
        return ::operator new[](n, "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
    }
    void deallocate(void* p, unsigned int) { ::operator delete[](p); }
};

extern char gEmptyString[2];   // 0x01667BAC (shared empty string: begin = end = gEmptyString, capacity = begin + 1)

struct CtorSprintf_s005d_7520 {};

// eastl::basic_string<char>
struct string_s005d_7520 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    allocator_s005d_7520 mAllocator;

    string_s005d_7520() { mpBegin = mpEnd = gEmptyString; mpCapacity = mpBegin + 1; }
    __forceinline string_s005d_7520(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p, p + strlen(p)); }
    string_s005d_7520(CtorSprintf_s005d_7520, const char* pFormat, ...);   // 0x00472F50 (cdecl, this pushed)
    ~string_s005d_7520() { DeallocateSelf(); }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned int n = (unsigned int)(pEnd - pBegin);
        mpBegin = (char*)mAllocator.allocate(n + 1);
        mpCapacity = mpBegin + n + 1;
        memcpy(mpBegin, pBegin, n);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
    }
    void DoFree(char* p, unsigned int n)
    {
        if (p)
            mAllocator.deallocate(p, n);
    }
    const char* c_str() const { return mpBegin; }
    string_s005d_7520& sprintf(const char* pFormat, ...);       // 0x00472FE0
};

inline unsigned int CharStrlen(const wchar_t* p)
{
    const wchar_t* pCurrent = p;
    while (*pCurrent)
        ++pCurrent;
    return (unsigned int)(pCurrent - p);
}

// eastl::basic_string<wchar_t>
struct string16_s005d_7520 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    allocator_s005d_7520 mAllocator;

    string16_s005d_7520() { mpBegin = mpEnd = (wchar_t*)gEmptyString; mpCapacity = mpBegin + 1; }
    string16_s005d_7520(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~string16_s005d_7520() { DeallocateSelf(); }
    void RangeInitialize(const wchar_t* p);                                  // 0x00579A90
    string16_s005d_7520& append(const wchar_t* pBegin, const wchar_t* pEnd);           // 0x00429580
    string16_s005d_7520& append(const wchar_t* p) { return append(p, p + CharStrlen(p)); }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
    }
    void DoFree(wchar_t* p, unsigned int n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(wchar_t));
    }
    const wchar_t* c_str() const { return mpBegin; }
};

// eastl::fixed_string<wchar_t, 97> (EA::IO::Path::PathString)
template <int nodeCount> struct fixed_string16_s005d_7520 {
    wchar_t* mpBegin;                 // +0x0
    wchar_t* mpEnd;                   // +0x4
    wchar_t* mpCapacity;              // +0x8
    allocator_s005d_7520 mOverflowAllocator;     // +0xc
    void* mpPoolBegin;                // +0x10
    wchar_t mBuffer[nodeCount];       // +0x14

    fixed_string16_s005d_7520(const wchar_t* p) : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + nodeCount - 1;
        *mpBegin = 0;
        append(p);
    }
    ~fixed_string16_s005d_7520()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpPoolBegin)
            mOverflowAllocator.deallocate(mpBegin, 0);
    }
    fixed_string16_s005d_7520& append(const wchar_t* pBegin, const wchar_t* pEnd);   // 0x00672750
    fixed_string16_s005d_7520& append(const wchar_t* p) { return append(p, p + CharStrlen(p)); }
};

struct prime_rehash_policy_s005d_7520 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned int mnNextResize;
    prime_rehash_policy_s005d_7520() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
extern void* gpEmptyBucketArray[2];   // 0x0154DF28

// eastl::hash_map<K, const char*>
template <class K> class hash_map_s005d_7520 { public:
    uint32_t mEmptyBase;              // +0x0
    void** mpBucketArray;             // +0x4
    unsigned int mnBucketCount;       // +0x8
    unsigned int mnElementCount;      // +0xc
    prime_rehash_policy_s005d_7520 mRehashPolicy;// +0x10
    allocator_s005d_7520 mAllocator;             // +0x1c
    hash_map_s005d_7520() : mnBucketCount(0), mnElementCount(0)
    {
        mpBucketArray = gpEmptyBucketArray;
        mnBucketCount = 1;
    }
    const char*& operator[](const K& key);
};
// The two out-of-line instances this file calls (declared as explicit specializations so each
// carries its own address for the equivalence checker).
template <> const char*& hash_map_s005d_7520<const wchar_t*>::operator[](const wchar_t* const& key);  // 0x005D74C0
template <> const char*& hash_map_s005d_7520<uint32_t>::operator[](const uint32_t& key);            // 0x005D71E0
}  // namespace eastl

typedef eastl::fixed_string16_s005d_7520<97> PathString_s005d_7520;

// ---------------------------------------------------------------------------------------------
// EA framework
namespace EA {
namespace Thread {
class AtomicInt_s005d_7520 { public:
    volatile long mValue;
    long Increment() { return _InterlockedExchangeAdd(&mValue, 1) + 1; }
    long Decrement() { return _InterlockedDecrement(&mValue); }
    long SetValue(long n) { return _InterlockedExchange(&mValue, n); }
};
}

// Generic AutoRefCount: T supplies AddRef/Release.
template <class T> class AutoRefCount_s005d_7520 { public:
    T* mpObject;
    AutoRefCount_s005d_7520() : mpObject(0) {}
    AutoRefCount_s005d_7520(T* p) : mpObject(p)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AutoRefCount_s005d_7520()
    {
        if (mpObject)
            mpObject->Release();
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    __forceinline AutoRefCount_s005d_7520& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};

// Non-atomic intrusive count at +4, delete through the virtual destructor at slot 0.
class RefCounted_s005d_7520 { public:
    RefCounted_s005d_7520() : mRefCount(0) {}
    virtual ~RefCounted_s005d_7520() {}
    int mRefCount;   // +0x4
    int AddRef() { return ++mRefCount; }
    int Release()
    {
        const int rc = mRefCount - 1;
        mRefCount = rc;
        if (rc == 0) {
            mRefCount = 1;
            delete this;
            return 0;
        }
        return rc;
    }
};

// Atomic intrusive count at +4.
struct AtomicRefCounted_s005d_7520 {
    virtual ~AtomicRefCounted_s005d_7520() {}
    Thread::AtomicInt_s005d_7520 mRefCount;   // +0x4
    int AddRef() { return mRefCount.Increment(); }
    int Release()
    {
        const int rc = mRefCount.Decrement();
        if (rc == 0) {
            mRefCount.SetValue(1);
            delete this;
        }
        return rc;
    }
};

// IUnknown32-style interfaces: AddRef/Release at slots 1 and 2 (slot 0 is the virtual dtor).
struct IRefCountV_s005d_7520 {
    virtual ~IRefCountV_s005d_7520() {}
    virtual int AddRef();
    virtual int Release();
};

class AppCommandLine_s005d_7520 { public:
    int FindSwitch(const wchar_t* pSwitch, bool bCaseSensitive, void* pResult, int nIndex) const;   // 0x0092B300
};

struct Variant_s005d_7520 {
    uint32_t mData[4];
    unsigned short mFlags;     // +0x10
    unsigned short mTypeId;    // +0x12
    enum { kFlagAllocated = 4 };
    Variant_s005d_7520(const eastl::string_s005d_7520& s) : mFlags(0), mTypeId(0) { Set(0x12, 9, &s, sizeof(s), 1); }
    ~Variant_s005d_7520()
    {
        if (mFlags & kFlagAllocated)
            Destruct(false);
    }
    void Destruct(bool bReconstruct);                                       // 0x0093DB80
    // EA::Variant::Set (0x0093DD80); not the debug-build EA::Variant::Construct at 0x00542C30
    void Set(unsigned short typeId, unsigned short flags, const void* pData, unsigned int nSize,
             unsigned int nCount);                                          // 0x0093DD80
};

namespace Hash { uint32_t FNV1_String8(const char* p, uint32_t seed, int bCaseConvert); }   // 0x00932E80

namespace Messaging {
class IHandler_s005d_7520 { public:
    virtual ~IHandler_s005d_7520() {}
    virtual bool HandleMessage(uint32_t messageID, void* pMessage);
    virtual int AddRef();
    virtual int Release();
};
struct IMessageServer_s005d_7520 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void PostMSG(uint32_t messageID, void* pMessage, void* pSender);            // +0x14
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual void AddHandler(IHandler_s005d_7520* pHandler, uint32_t messageID);                   // +0x24
};
class AutoHandler_s005d_7520 { public:
    IMessageServer_s005d_7520* mpServer;    // +0x0
    IHandler_s005d_7520* mpHandler;         // +0x4
    const uint32_t* mpIdArray;   // +0x8
    uint32_t mnIdArrayCount;     // +0xc
    int mnPriority;              // +0x10
    void Register(IMessageServer_s005d_7520* pServer, IHandler_s005d_7520* pHandler, const uint32_t* pIdArray, uint32_t nIdCount, int nPriority)
    {
        mpServer = pServer;
        mpHandler = pHandler;
        mpIdArray = pIdArray;
        mnIdArrayCount = nIdCount;
        mnPriority = nPriority;
        for (uint32_t i = 0; i < nIdCount; i++)
            pServer->AddHandler(pHandler, pIdArray[i]);
    }
};
}

namespace Internet {
class INetFileCache_s005d_7520 { public:
    char pad[0x70];
    INetFileCache_s005d_7520();                                          // 0x00949B80
    int AddRef();                                             // 0x0093C3E0
    int Release();                                            // 0x00949D90
    void SetCacheDirectory(const wchar_t* pDirectory);        // 0x00948400
    void SetCacheIniFileName(const wchar_t* pFileName);       // 0x00948460
    bool Init();                                              // 0x00949CC0
};
}

namespace XHTML { namespace Resource {
struct IResourceFactory_s005d_7520 : public EA::RefCounted_s005d_7520 {
    virtual void v1();
};
class IProtocolHandler_s005d_7520 { public:
    virtual ~IProtocolHandler_s005d_7520() {}
    virtual int AddRef();
    virtual int Release();
};
struct IFilter_s005d_7520;
struct IAuthenticator_s005d_7520 : public EA::RefCounted_s005d_7520 {};

class ResourceProvider_s005d_7520 { public:
    char pad[0x2a8];
    ResourceProvider_s005d_7520(void* pAllocator);                                       // 0x008FFE80
    void RegisterFactory(IResourceFactory_s005d_7520* pFactory, bool bTakeOwnership);   // 0x008FFD50
    void RegisterProtocolHandler(IProtocolHandler_s005d_7520* pHandler, bool bTakeOwnership);   // 0x008FF270
};
void SetResourceProvider(ResourceProvider_s005d_7520* p);                                // 0x008FE930

class StylesheetFactory_s005d_7520 : public IResourceFactory_s005d_7520 { public:
    uint32_t mList[5];            // +0x8 (begin, end, capacity + allocator)
    eastl::string16_s005d_7520 mBaseURL;     // +0x1c
    StylesheetFactory_s005d_7520() { mList[0] = 0; mList[1] = 0; mList[2] = 0; }
};
class DocumentFactory_s005d_7520 : public IResourceFactory_s005d_7520 { public:};
struct ImageFactory_s005d_7520 : public IResourceFactory_s005d_7520 {};

class HTTPHandler_s005d_7520 : public IProtocolHandler_s005d_7520 { public:
    char pad04[0x1dc - 4];
    EA::AutoRefCount_s005d_7520<IAuthenticator_s005d_7520> mpAuthenticator;   // +0x1dc
    char pad1e0[0x1f8 - 0x1e0];
    HTTPHandler_s005d_7520();                                                     // 0x008FD540
    void SetUserAgent(const char* pUserAgent);                        // 0x008FD670
    void SetAcceptLanguage(const char* pLanguage);                    // 0x008FD6C0
    void AddFilter(IFilter_s005d_7520* pFilter);                                 // 0x008FD070
    void SetFileCache(EA::Internet::INetFileCache_s005d_7520* pCache, bool bTakeOwnership);   // 0x008FD1A0
    void EnableLastModifiedHeuristic(bool bEnable, float fFactor);    // 0x008FD050
};
} }
}  // namespace EA

// ---------------------------------------------------------------------------------------------
// SP subsystems (only the slots/methods used here)
namespace SP {
struct cPropertyBlock_s005d_7520 { char pad[0x118]; int mbCSAMode; };
class cDirectPropertyList_s005d_7520 { public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void SetProperty(uint32_t id, const EA::Variant_s005d_7520& value);   // +0x14
    virtual void v06();
    virtual bool HasProperty(uint32_t id);                             // +0x1c
    bool GetBool(uint32_t id);                                        // 0x006A25A0
    char pad04[0x3c - 4];
    cPropertyBlock_s005d_7520* mpBlock;      // +0x3c
};
// SP::sAppProperties (0x015FD918) is declared above with a smaller stand-in type; this one reads it through the full layout.
#define sAppProperties ((SP::cDirectPropertyList_s005d_7520*)SP::sAppProperties)

class cSPEditorResourceFactory_s005d_7520 { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool IsValid();       // +0x10
};
cSPEditorResourceFactory_s005d_7520* CreateEditorResourceFactory();   // 0x004C0130
void SetEditorResourceFactory(cSPEditorResourceFactory_s005d_7520*);  // 0x004010B0
struct IResourceManager_s005d_7520 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual bool RegisterFactory(bool bRegister, void* pFactory, uint32_t typeID);   // +0x44
};
IResourceManager_s005d_7520* GetManager();                            // EA::ResourceMan::GetManager 0x0067DCD0 (not the SP::ResourceManager wrapper)
void InitEditorMemory(int a, int b);                        // 0x006ADC60

class cPollinator_s005d_7520 { public:
    virtual ~cPollinator_s005d_7520();
    char pad04[0x120 - 4];
    cPollinator_s005d_7520();                // 0x00611580
    bool Init();                  // 0x0060F910
};
void SetPollinator(cPollinator_s005d_7520*);          // 0x0067CC30

struct cEditorModelCache_s005d_7520 {
    virtual ~cEditorModelCache_s005d_7520();
    char pad04[0x80 - 4];
    cEditorModelCache_s005d_7520();          // 0x0061E4A0
    bool Init();                  // 0x0061FBD0
};
void SetEditorModelCache(cEditorModelCache_s005d_7520*);   // 0x0061DF30

void InitCSAMode();                        // 0x00676E40
struct cObjectTemplateDB_s005d_7520 {
    virtual void v0();
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Init();                                     // +0x10
    virtual void v5();
    virtual void ReIndex(int a, int b);                      // +0x18
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void AddSummarizer(void* pSummarizer);           // +0x7c
};
cObjectTemplateDB_s005d_7520* CreateObjectTemplateDB();   // 0x0055C640
void SetObjectTemplateDB(cObjectTemplateDB_s005d_7520*);  // 0x0067CC40
cObjectTemplateDB_s005d_7520* ObjectTemplateDB();         // 0x0067CB40
void InitEditorTemplates();                    // 0x006068C0
EA::Messaging::IMessageServer_s005d_7520* MessageServer();   // 0x0067DCC0

namespace Pollen {
void InitURLs();                                // 0x00621830
class CookieHandler_s005d_7520 : public EA::AtomicRefCounted_s005d_7520 { public:
    char pad08[0x48 - 8];
    CookieHandler_s005d_7520(int a, int b);                // 0x0060A990
};
class cCanvasResFilter_s005d_7520 : public EA::AtomicRefCounted_s005d_7520 { public:
    char pad08[0x1c - 8];
    cCanvasResFilter_s005d_7520();                         // 0x006094A0
    void Init();                                // 0x00609760
};
struct cBuddyModeFilter_s005d_7520 : public EA::AtomicRefCounted_s005d_7520 {
    char pad08[0x20 - 8];
    cBuddyModeFilter_s005d_7520();                         // 0x006094E0
    void Init();                                // 0x00609630
};
class cAuthManager_s005d_7520 { public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual EA::XHTML::Resource::IAuthenticator_s005d_7520* GetAuthenticator();   // +0x60
};
cAuthManager_s005d_7520* AuthManager();                    // 0x00607A60
}

class cLocaleManager_s005d_7520 { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual const eastl::string16_s005d_7520& GetLocale();   // +0x14
};
cLocaleManager_s005d_7520* GetLocaleManager();           // 0x0067DE40
struct IConfigManager_s005d_7520 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void GetConfigString(int index, eastl::string_s005d_7520& value);   // +0x4c
};
IConfigManager_s005d_7520* ConfigManager();              // 0x0067DD30
const wchar_t* GetDataDir();                  // 0x00688CB0
bool GetDirectory(uint32_t dirID, eastl::string16_s005d_7520& path, int flags);   // 0x00688830

// cSPUIXHTMLFileResourceHandler (0x100 bytes, ctor 0x005D72B0)
struct cSPUIXHTMLFileResourceHandler_s005d_7520 : public EA::XHTML::Resource::IProtocolHandler_s005d_7520 {
    uint32_t mUnknown[2];                                   // +0x4
    eastl::hash_map_s005d_7520<const wchar_t*> mExtensionMap;          // +0xc
    char pad2c[0x100 - 0x2c];
    cSPUIXHTMLFileResourceHandler_s005d_7520(const PathString_s005d_7520& basePath);   // 0x005D72B0
};
// cSPUIXHTMLUTFResourceHandler (0x2c bytes, ctor inlined)
struct cSPUIXHTMLUTFResourceHandler_s005d_7520 : public EA::XHTML::Resource::IProtocolHandler_s005d_7520 {
    uint32_t mUnknown4;                                     // +0x4
    uint32_t mUnknown8;                                     // +0x8
    eastl::hash_map_s005d_7520<uint32_t> mTypeMap;                     // +0xc
    cSPUIXHTMLUTFResourceHandler_s005d_7520() : mUnknown4(0), mUnknown8(0) {}
    virtual const wchar_t* GetProtocolName(int index);
};
// cSPUIXHTMLDataURIHandler (0xc bytes, ctor inlined)
struct cSPUIXHTMLDataURIHandler_s005d_7520 : public EA::XHTML::Resource::IProtocolHandler_s005d_7520 {
    uint32_t mUnknown4;                                     // +0x4
    uint32_t mUnknown8;                                     // +0x8
    cSPUIXHTMLDataURIHandler_s005d_7520() : mUnknown4(0), mUnknown8(0) {}
    virtual const wchar_t* GetProtocolName(int index);
};

void AddGIFImport();                          // 0x0084BC60
class cXHTMLControlAppearance_s005d_7520 : public EA::IRefCountV_s005d_7520 { public:
    char pad04[0x24 - 4];
    cXHTMLControlAppearance_s005d_7520();                // 0x00621EE0
    void Init();                              // 0x00622130
};
void SetXHTMLControlAppearance(cXHTMLControlAppearance_s005d_7520*);   // 0x00621C80

class cISPCreatureAnimManager_s005d_7520 { public:   // IRefCount
    virtual int AddRef();
    virtual int Release();
    virtual void Dispose(bool b);              // +0x8
    virtual bool Initialize(bool bDemo);       // +0xc
    virtual void Shutdown();
};
cISPCreatureAnimManager_s005d_7520* CreateCreatureAnimManager();     // 0x00A0BC60
void SetCreatureAnimManager(cISPCreatureAnimManager_s005d_7520*);    // 0x0067CC20

struct cHintManager_s005d_7520 : public EA::IRefCountV_s005d_7520 {
    char pad04[0x68 - 4];
    cHintManager_s005d_7520();                            // 0x0067B270
    void InitHints();                          // 0x0067BA10
};
void SetHintManager(cHintManager_s005d_7520*);            // 0x0067CBC0

namespace EditorValidity { void InitializeValidityData(); }   // 0x004EBE20
class cIEditorBaker_s005d_7520 { public:
    virtual int AddRef();
    virtual int Release();
    virtual void Init();                       // +0x8
};
cIEditorBaker_s005d_7520* CreateEditorBaker();            // 0x00417D10
void SetEditorBaker(cIEditorBaker_s005d_7520*);           // 0x004010C0

class cSPSwatchManager_s005d_7520 : public EA::RefCounted_s005d_7520 { public:
    char pad08[0x54 - 8];
    cSPSwatchManager_s005d_7520();                        // 0x005F0AC0
    void Init();                               // 0x005F0140
};
void SetSwatchManager(cSPSwatchManager_s005d_7520*);      // 0x004010D0

struct IWindow_s005d_7520;
struct cSPUILayoutManager_s005d_7520 { IWindow_s005d_7520* GetWorldMainWindow(uint32_t id); };   // 0x00810620
cSPUILayoutManager_s005d_7520* GetLayoutManager();        // 0x00805070
void PreloadLayout(uint32_t layoutID);         // 0x00458C60

class cSPUIAssetBrowser_s005d_7520 : public EA::Messaging::IHandler_s005d_7520 { public:
    char pad04[0x250 - 4];
    cSPUIAssetBrowser_s005d_7520();                       // 0x00648730
    void Init(IWindow_s005d_7520* pParent, bool bSporeGuide);   // 0x00649F60
    void SetVisibility(int a, int b, int c);   // 0x0064A400
};
void SetAssetBrowser(cSPUIAssetBrowser_s005d_7520*);      // 0x004010E0
void SetSporeGuide(cSPUIAssetBrowser_s005d_7520*);        // 0x004010F0

class cSPEditorEffects_s005d_7520 : public EA::IRefCountV_s005d_7520 { public:
    char pad04[0x28 - 4];
    cSPEditorEffects_s005d_7520();                        // 0x0045AA70
    void Init();                               // 0x004AE250
};
void SetEditorEffects(cSPEditorEffects_s005d_7520*);      // 0x00401100

struct cEditorCamera_s005d_7520 { virtual void Init(); };
cEditorCamera_s005d_7520* CreateEditorCamera();           // 0x005D97D0
void SetEditorCamera(cEditorCamera_s005d_7520*);          // 0x00401110

struct cEditorTuning_s005d_7520 { char pad[0xb8]; cEditorTuning_s005d_7520(); };     // 0x005DBC70
void SetEditorTuning(cEditorTuning_s005d_7520*);          // 0x00401120
struct cEditorPartsDB_s005d_7520 { char pad[0xe4]; cEditorPartsDB_s005d_7520(); void Init(); };       // 0x004DB2C0 / 0x004DB470
void SetEditorPartsDB(cEditorPartsDB_s005d_7520*);        // 0x00401140
struct cEditorRigblockDB_s005d_7520 { char pad[0x40c]; cEditorRigblockDB_s005d_7520(); void Init(); }; // 0x005EA970 / 0x005EC7C0
void SetEditorRigblockDB(cEditorRigblockDB_s005d_7520*);  // 0x00401150

class cContentValidationSummarizer_s005d_7520 { public: char pad[8]; cContentValidationSummarizer_s005d_7520(); };   // 0x00557FC0
struct cSummarizerBase_s005d_7520 {
    virtual void v0();
    int mUnknown4;
    cSummarizerBase_s005d_7520() : mUnknown4(0) {}
};
struct cVehicleSummarizer_s005d_7520 : public cSummarizerBase_s005d_7520 { virtual void v1(); };
struct cBuildingSummarizer_s005d_7520 : public cSummarizerBase_s005d_7520 { virtual void v1(); };
}

namespace nSPSkinner {
class cPaintSystem_s005d_7520 : public EA::Messaging::IHandler_s005d_7520 { public:
    char pad04[0x108 - 4];
    cPaintSystem_s005d_7520();                            // 0x0051E180
    void Setup();                              // 0x0051E5B0 (symbols name 0x0075D990 cPaintSystem::Init; this is a different method)
};
}
namespace SP {
void SetSkinPaintSystem(nSPSkinner::cPaintSystem_s005d_7520*);   // 0x00401130

namespace Thumbnail {
class cImportExport_s005d_7520 { public: void Init(bool bShipDirs); };   // 0x005FD880
cImportExport_s005d_7520* CreateImporterExporter();               // 0x005FD850
void SetImporterExporter(cImportExport_s005d_7520*);              // 0x005F7920
}
}

namespace EA { namespace Clipboard {
class Clipboard { public:
    char pad[0x150];
    Clipboard();                               // 0x0092A880
    void SetId(int id);                        // 0x0092B0F0
    bool Init();                               // 0x0092B140
};
void SetClipboard(Clipboard*);                 // 0x0092AC90
} }

namespace SP {
struct cHUD_s005d_7520 : public EA::IRefCountV_s005d_7520 {
    char pad04[0x220 - 4];
    cHUD_s005d_7520();                                    // 0x00679520
    void Init();                               // 0x0067A880
};
void SetHUD(cHUD_s005d_7520*);                            // 0x0067CBF0

// Message IDs the editor system listens to (0x013F8D78).
extern const uint32_t kEditorSystemMessages[3];  // 0x013F8D78

class cEditorSystem_s005d_7520 : public EA::Messaging::IHandler_s005d_7520 {
public:
    int mRefCount;                                                   // +0x4
    uint32_t mUnknown8;                                              // +0x8
    EA::AutoRefCount_s005d_7520<cISPCreatureAnimManager_s005d_7520> mCreatureAnimManager;  // +0xc
    EA::AutoRefCount_s005d_7520<cSPSwatchManager_s005d_7520> mSwatchManager;               // +0x10
    EA::AutoRefCount_s005d_7520<cSPUIAssetBrowser_s005d_7520> mAssetBrowser;               // +0x14
    EA::AutoRefCount_s005d_7520<cSPUIAssetBrowser_s005d_7520> mSporeGuide;                 // +0x18
    EA::AutoRefCount_s005d_7520<cSPEditorEffects_s005d_7520> mEditorEffects;               // +0x1c
    EA::AutoRefCount_s005d_7520<cIEditorBaker_s005d_7520> mEditorBaker;                    // +0x20
    EA::AutoRefCount_s005d_7520<nSPSkinner::cPaintSystem_s005d_7520> mSkinPaintSystem;     // +0x24
    EA::AutoRefCount_s005d_7520<Pollen::CookieHandler_s005d_7520> mCookieHandler;          // +0x28
    EA::AutoRefCount_s005d_7520<cHintManager_s005d_7520> mHintManager;                     // +0x2c
    EA::AutoRefCount_s005d_7520<cHUD_s005d_7520> mHUD;                                     // +0x30
    EA::Messaging::AutoHandler_s005d_7520 mAutoMsgHandler;                      // +0x34

    bool Init(EA::AppCommandLine_s005d_7520& cmdLine);
};


// @ 0x005d7520
bool cEditorSystem_s005d_7520::Init(EA::AppCommandLine_s005d_7520& cmdLine)
{
    cSPEditorResourceFactory_s005d_7520* pFactory = CreateEditorResourceFactory();
    if (pFactory && pFactory->IsValid()) {
        GetManager()->RegisterFactory(true, pFactory, 0);
        SetEditorResourceFactory(pFactory);
    }

    InitEditorMemory(0xb, 0x10);

    eastl::string16_s005d_7520 login16;
    if (cmdLine.FindSwitch(L"pollenLogin", false, &login16, 0) != -1) {
        eastl::string_s005d_7520 login;
        login.sprintf("%ls", login16);
        sAppProperties->SetProperty(0x5e8af796, EA::Variant_s005d_7520(login));
    }

    cPollinator_s005d_7520* pPollinator = EDITOR_NEW("Pollinator") cPollinator_s005d_7520;
    if (pPollinator->Init())
        SetPollinator(pPollinator);
    else
        delete pPollinator;

    cEditorModelCache_s005d_7520* pModelCache = EDITOR_NEW("Pollinator") cEditorModelCache_s005d_7520;
    if (pModelCache->Init())
        SetEditorModelCache(pModelCache);
    else
        delete pModelCache;

    if (!sAppProperties->mpBlock->mbCSAMode)
        InitCSAMode();

    if (cObjectTemplateDB_s005d_7520* pTemplateDB = CreateObjectTemplateDB()) {
        SetObjectTemplateDB(pTemplateDB);
        pTemplateDB->Init();
        pTemplateDB->v0();
        InitEditorTemplates();
    }

    if (MessageServer())
        MessageServer()->PostMSG(0xf52feda1, 0, 0);

    Pollen::InitURLs();

    using namespace EA::XHTML::Resource;
    ResourceProvider_s005d_7520* pResourceProvider = EDITOR_NEW("UI/MVJ/ResourceProvider") ResourceProvider_s005d_7520(0);
    SetResourceProvider(pResourceProvider);
    pResourceProvider->RegisterFactory(EDITOR_NEW("UI/MVJ/StylesheetFactory") StylesheetFactory_s005d_7520, true);
    pResourceProvider->RegisterFactory(EDITOR_NEW("UI/MVJ/DocumentFactory") DocumentFactory_s005d_7520, true);
    pResourceProvider->RegisterFactory(EDITOR_NEW("UI/MVJ/ImageFactory") ImageFactory_s005d_7520, true);

    {
        EA::AutoRefCount_s005d_7520<HTTPHandler_s005d_7520> pHTTPHandler = EDITOR_NEW("UI/MVJ/HTTPHandler") HTTPHandler_s005d_7520;

        eastl::string_s005d_7520 os("Unknown");
        eastl::string_s005d_7520 version("Unknown");
        ConfigManager()->GetConfigString(5, os);
        ConfigManager()->GetConfigString(4, version);
        pHTTPHandler->SetUserAgent(eastl::string_s005d_7520(eastl::CtorSprintf_s005d_7520(),
                                                 sAppProperties->mpBlock->mbCSAMode
                                                     ? "SPORE-CSA-2-COMPLETE/%s (XHTML Browser; %s)"
                                                     : "SPORE/%s (XHTML Browser; %s)",
                                                 version.c_str(), os.c_str()).c_str());
        pHTTPHandler->SetAcceptLanguage(
            eastl::string_s005d_7520(eastl::CtorSprintf_s005d_7520(), "%ls", GetLocaleManager()->GetLocale().c_str()).c_str());
        pResourceProvider->RegisterProtocolHandler(pHTTPHandler, true);

        mCookieHandler = EDITOR_NEW("Pollinator/MVJ/CookieHandler") Pollen::CookieHandler_s005d_7520(10, 0x800);
        pHTTPHandler->AddFilter((IFilter_s005d_7520*)(Pollen::CookieHandler_s005d_7520*)mCookieHandler);

        EA::AutoRefCount_s005d_7520<Pollen::cCanvasResFilter_s005d_7520> pCanvasResFilter =
            EDITOR_NEW("Pollinator/MVJ/CanvasResFilter") Pollen::cCanvasResFilter_s005d_7520;
        pCanvasResFilter->Init();
        pHTTPHandler->AddFilter((IFilter_s005d_7520*)(Pollen::cCanvasResFilter_s005d_7520*)pCanvasResFilter);

        EA::AutoRefCount_s005d_7520<Pollen::cBuddyModeFilter_s005d_7520> pBuddyModeFilter =
            EDITOR_NEW("Pollinator/MVJ/BuddyModeFilter") Pollen::cBuddyModeFilter_s005d_7520;
        pBuddyModeFilter->Init();
        pHTTPHandler->AddFilter((IFilter_s005d_7520*)(Pollen::cBuddyModeFilter_s005d_7520*)pBuddyModeFilter);

        if (Pollen::cAuthManager_s005d_7520* pAuthManager = Pollen::AuthManager())
            pHTTPHandler->mpAuthenticator = pAuthManager->GetAuthenticator();

        PathString_s005d_7520 XHTMLDir(GetDataDir());
        XHTMLDir.append(L"/UI/XHTML");

        EA::AutoRefCount_s005d_7520<cSPUIXHTMLFileResourceHandler_s005d_7520> pFileHandler =
            EDITOR_NEW("UI/MVJ/FileHandler") cSPUIXHTMLFileResourceHandler_s005d_7520(XHTMLDir);
        pResourceProvider->RegisterProtocolHandler(pFileHandler, true);
        pFileHandler->mExtensionMap[L"css"] = "text/css";
        pFileHandler->mExtensionMap[L"html"] = "text/html";
        pFileHandler->mExtensionMap[L"htm"] = "text/html";
        pFileHandler->mExtensionMap[L"bmp"] = "image/bmp";
        pFileHandler->mExtensionMap[L"gif"] = "image/gif";
        pFileHandler->mExtensionMap[L"jpg"] = "image/jpeg";
        pFileHandler->mExtensionMap[L"jpeg"] = "image/jpeg";
        pFileHandler->mExtensionMap[L"png"] = "image/png";
        pFileHandler->mExtensionMap[L"tga"] = "image/targa";

        EA::AutoRefCount_s005d_7520<cSPUIXHTMLUTFResourceHandler_s005d_7520> pUTFHandler =
            EDITOR_NEW("UI/MVJ/UTFResourceHandler") cSPUIXHTMLUTFResourceHandler_s005d_7520;
        pResourceProvider->RegisterProtocolHandler(pUTFHandler, true);
        pUTFHandler->mTypeMap[0x2f7d0005] = "image/bmp";
        pUTFHandler->mTypeMap[0x2f7d0006] = "image/targa";
        pUTFHandler->mTypeMap[0x2f7d0002] = "image/jpeg";
        pUTFHandler->mTypeMap[0x2f7d0004] = "image/png";
        pUTFHandler->mTypeMap[0x0248f226] = "text/css";
        pUTFHandler->mTypeMap[0x065266b7] = "text/html";

        EA::AutoRefCount_s005d_7520<cSPUIXHTMLDataURIHandler_s005d_7520> pDataURIHandler =
            EDITOR_NEW("UI/MVJ/DataURIHandler") cSPUIXHTMLDataURIHandler_s005d_7520;
        pResourceProvider->RegisterProtocolHandler(pDataURIHandler, true);

        if (sAppProperties->HasProperty(0x3e42efa) && sAppProperties->GetBool(0x3e42efa)) {
            eastl::string16_s005d_7520 userDataDir;
            if (GetDirectory(0xa02151, userDataDir, 0)) {
                eastl::string16_s005d_7520 cacheDir(userDataDir.c_str());
                cacheDir.append(L"MVJCache/");
                EA::AutoRefCount_s005d_7520<EA::Internet::INetFileCache_s005d_7520> pFileCache =
                    EDITOR_NEW("UI/MVJ/FileCache") EA::Internet::INetFileCache_s005d_7520;
                pFileCache->SetCacheDirectory(cacheDir.c_str());
                pFileCache->SetCacheIniFileName(L"cacheDB.ini");
                if (pFileCache->Init()) {
                    pHTTPHandler->SetFileCache(pFileCache, false);
                    pHTTPHandler->EnableLastModifiedHeuristic(true, 0.2f);
                }
            }
        }

        AddGIFImport();
        EA::AutoRefCount_s005d_7520<cXHTMLControlAppearance_s005d_7520> pAppearance =
            EDITOR_NEW("UI/XHTML/XHTMLControlAppearance") cXHTMLControlAppearance_s005d_7520;
        pAppearance->Init();
        SetXHTMLControlAppearance(pAppearance);
    }

    mCreatureAnimManager = CreateCreatureAnimManager();
    if (mCreatureAnimManager) {
        SetCreatureAnimManager(mCreatureAnimManager);
        if (!mCreatureAnimManager->Initialize(sAppProperties->GetBool(0x6dd5a65c))) {
            SetCreatureAnimManager(0);
            if (mCreatureAnimManager)
                mCreatureAnimManager->Dispose(true);
            mCreatureAnimManager = 0;
        }
    }

    mHintManager = EDITOR_NEW("UI/HintManager") cHintManager_s005d_7520;
    mHintManager->InitHints();
    SetHintManager(mHintManager);

    EditorValidity::InitializeValidityData();
    mEditorBaker = CreateEditorBaker();
    mEditorBaker->Init();
    SetEditorBaker(mEditorBaker);

    mSwatchManager = EDITOR_NEW("Editor") cSPSwatchManager_s005d_7520;
    mSwatchManager->Init();
    SetSwatchManager(mSwatchManager);

    PreloadLayout(EA::Hash::FNV1_String8("VerbIcons", 0x811c9dc5, 1));

    IWindow_s005d_7520* pMainWindow = GetLayoutManager()->GetWorldMainWindow(0x5b598f9);
    mAssetBrowser = EDITOR_NEW("Editor") cSPUIAssetBrowser_s005d_7520;
    mAssetBrowser->Init(pMainWindow, false);
    mAssetBrowser->SetVisibility(0, 0, 0);
    SetAssetBrowser(mAssetBrowser);

    pMainWindow = GetLayoutManager()->GetWorldMainWindow(0x5b598f9);
    mSporeGuide = EDITOR_NEW("Editor") cSPUIAssetBrowser_s005d_7520;
    mSporeGuide->Init(pMainWindow, true);
    mSporeGuide->SetVisibility(0, 0, 0);
    SetSporeGuide(mSporeGuide);

    mEditorEffects = EDITOR_NEW("Editor") cSPEditorEffects_s005d_7520;
    mEditorEffects->Init();
    SetEditorEffects(mEditorEffects);

    cEditorCamera_s005d_7520* pCamera = CreateEditorCamera();
    pCamera->Init();
    SetEditorCamera(pCamera);

    SetEditorTuning(EDITOR_NEW("Editor") cEditorTuning_s005d_7520);

    cEditorPartsDB_s005d_7520* pPartsDB = EDITOR_NEW("Editor") cEditorPartsDB_s005d_7520;
    pPartsDB->Init();
    SetEditorPartsDB(pPartsDB);

    cEditorRigblockDB_s005d_7520* pRigblockDB = EDITOR_NEW("Editor") cEditorRigblockDB_s005d_7520;
    pRigblockDB->Init();
    SetEditorRigblockDB(pRigblockDB);

    cContentValidationSummarizer_s005d_7520* pContentSummarizer =
        EDITOR_NEW("Simulator/cContentValidationSummarizer") cContentValidationSummarizer_s005d_7520;
    ObjectTemplateDB()->AddSummarizer(pContentSummarizer);
    cVehicleSummarizer_s005d_7520* pVehicleSummarizer = EDITOR_NEW("Simulator/cVehicleSummarizer") cVehicleSummarizer_s005d_7520;
    ObjectTemplateDB()->AddSummarizer(pVehicleSummarizer);
    cBuildingSummarizer_s005d_7520* pBuildingSummarizer = EDITOR_NEW("Simulator/cBuildingSummarizer") cBuildingSummarizer_s005d_7520;
    ObjectTemplateDB()->AddSummarizer(pBuildingSummarizer);

    mSkinPaintSystem = EDITOR_NEW("Skinner/PaintSystem") nSPSkinner::cPaintSystem_s005d_7520;
    mSkinPaintSystem->Setup();
    SetSkinPaintSystem(mSkinPaintSystem);

    if (sAppProperties->mpBlock->mbCSAMode) {
        if (cObjectTemplateDB_s005d_7520* pTemplateDB = ObjectTemplateDB())
            pTemplateDB->ReIndex(0, 0);
    }

    if (Thumbnail::cImportExport_s005d_7520* pImportExport = Thumbnail::CreateImporterExporter()) {
        Thumbnail::SetImporterExporter(pImportExport);
        bool shipDirs = true;
        if (cmdLine.FindSwitch(L"devDirs", false, 0, 0) != -1)
            shipDirs = false;
        if (cmdLine.FindSwitch(L"shipDirs", false, 0, 0) != -1)
            shipDirs = true;
        pImportExport->Init(shipDirs);
    }

    EA::Clipboard::Clipboard* pClipboard = EDITOR_NEW("Editor") EA::Clipboard::Clipboard;
    pClipboard->SetId(1);
    pClipboard->Init();
    EA::Clipboard::SetClipboard(pClipboard);

    mHUD = EDITOR_NEW("UI") cHUD_s005d_7520;
    mHUD->Init();
    SetHUD(mHUD);

    if (EA::Messaging::IMessageServer_s005d_7520* pServer = MessageServer())
        mAutoMsgHandler.Register(pServer, this, kEditorSystemMessages, 3, 0);

    return true;
}
}  // namespace SP
#undef sAppProperties
#pragma function(strlen, memcpy)

// @ 0x00836bd0
bool cSPUIXHTMLUTFResourceHandler::ProcessRequest(ResourceRequest_s0083_6bd0* req, int unused)
{
    (void)unused;
    if (!mpProvider)
        return false;
    if (!(UTFResource_s0083_6bd0*)EA::ResourceMan::GetManager())
        return false;

    HandleTable_s0083_6bd0* table = (HandleTable_s0083_6bd0*)&mExtensionMap;
    FixedString32_s0083_6bd0 name(req->mPath);
    name.MakeLower();

    ResourceKey_s0083_6bd0 key;
    key.mType = 0;
    key.mHandle = 0;
    key.mExtra = 0;

    unsigned found = name.FindStr(g_utfresPrefix, 0);
    const wchar_t* handleKey = name.mBegin + g_utfresPrefixLen;

    UTFResource_s0083_6bd0* res = (UTFResource_s0083_6bd0*)EA::ResourceMan::GetManager();
    bool ok = res->Lookup(&key, handleKey, 0, 0);
    if (!ok)
        ok = ReadKey(handleKey, &key);
    int resolved = ((ResFinder*)this)->FindByExt((wchar_t*)handleKey);
    if (resolved)
        key.mHandle = (uint32_t)resolved;

    if (ok && found != 0xffffffffu) {
        HashNode_s0083_6bd0* iter = 0;
        table->find(&iter, &key.mHandle);
        if (iter != table->mppBuckets[table->mBucketCount]) {
            FUN_00a355e0((char*)req, 0, iter->mValue);
            int stream = 0;
            int record = OpenRecordAsStream_00808660(1, (int*)&key, &stream);
            if (record != -1) {
                ((ResourceRequest_s0083_6480*)req)->SetStream((RefObj*)stream);
                mpProvider->FinishRequest((ResourceRequest*)req, 2);
                EraseEntry(record);
                return true;
            }
        }
    }
    mpProvider->FinishRequest((ResourceRequest*)req, 3);
    return false;
}
