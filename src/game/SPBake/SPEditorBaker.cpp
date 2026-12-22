// src/game/SPBake/SPEditorBaker.cpp -- migrated from slice(s) s004157d0, s0042f160, s0041bd50, s0041aaa0, s0041a0c0, s00419780, s00417210, s00412900, s004111e0, s00410d70, s0040d2d0, s0040ccb0, s0040aeb0, s004063d0, s00401200, s00411b90, s00407280, s0041c1d0, s005609a0, s0041aa40, s00419000, s004186c0, s00417d60, s00417600, s00416990, s00416180, s00414e30, s004145c0, s00413cc0, s004124b0, s0040eb70, s0040e5b0, s0040a9c0, s0040a170, s004098a0, s00406ac0, s00405000, s00404660, s00404480, s00403af0, s0042f9d0, s004035d0, s00402cc0, s00402470, s00401b80 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorBaker.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <stdarg.h>
#include "SP/SlotMessage.h"
#include "EA/RefCountTemplate.h"
#include "SP/cJob.h"

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
bool gbLoadExtraResources = false;  // 0x015D115C
#include <string.h>
#include "SP/cJobManager.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/Audio/ConfigurationAggregate.h"
#include "SP/cCreatureAbility.h"
#include "SP/cEditorResource.h"
#include "SP/cEditorBaker.h"
#include "EA/ArgScript/cArgumentSpec.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include <intrin.h>
#include "sse_helpers.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "cSPBoundingBox.h"
#include "cSPVector3.h"
#include <math.h>
#include "SP/cSPEditorBlock.h"
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
#include "SP/Accessor.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Messaging/Server.h"
#include <new>
#include "cSPMatrix3.h"
#include "cSPTransform.h"
#include "SP/cIModelWorld.h"
#include "EA/LimitStopwatch.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/IO/FileStream.h"
#include "SP/StrWriter.h"
#include "SP/MeshDataFunctions.h"
#include "EA/IO/MemoryStream.h"
#include "rw/graphics/EmbeddedState.h"
#include "EA/Stopwatch.h"
#include "EA/ResourceMan/Resource.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "types.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
void operator delete[](void*);  // 0x00f47380
struct MsgIn;
struct EditorMessage;
struct ShaderState {  // defined in SPEngine/_at_00770000.cpp
    void setSlotU0(int, char);  // 0x00777a60
    void setSlotU1(int, char);  // 0x00777a80
};
struct SelectCommand {  // defined in SPGonzago/SPFruitManager.cpp
    bool Execute(int);  // 0x0040f3f0
};
struct EditorHandler {  // defined in SPGonzago/SPFruitManager.cpp
    bool HandleMessage(EditorMessage*);  // 0x0040fe00
};
struct TripleVec {  // defined in SPGonzago/_at_00410000.cpp
    void PushBackDefault();  // 0x0041ffc0
};
namespace SP {
struct cSkinObject_s004c_a6e0 {  // defined in SPBake/SPEditorSkinPart.cpp
    bool BuildSkeleton();  // 0x004ca6e0
}; }
namespace SP {
struct cSkinObject_s004c_b340 {  // defined in SPBake/SPEditorSkinPart.cpp
    int BuildBones();  // 0x004cb820
}; }
struct FreeCtx {  // defined in SPBake/SPEditorStats.cpp
    void FreeNodes(void*);  // 0x004e8a30
};
struct XForm2 {  // defined in SPEngine/_at_006b0000.cpp
    void PreRotateY(float);  // 0x006baa70
};
namespace EA { namespace IO {
struct GraphicsFactoryAsyncRequest {  // defined in UTFSpore_Win32/_at_00930000.cpp
    void SetProperty(int, float);  // 0x0093bb40
}; } }
void Obj15_20070(void*);  // 0x00720070
extern "C" bool IsBakeableType(unsigned int, unsigned char) throw(...);  // 0x004bbe20
unsigned char GetGlobalExportFlag();  // 0x00461510
unsigned int GetTypeForCategory(unsigned int, unsigned char);  // 0x004bbd20
bool FUN_006b2090(void*, char);  // 0x006b2090
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace SP { namespace EditorUtils { float GetSkinRadiusFromVertebra(float); } }  // 0x004a5c00
void DumpBlockDescriptions(int, int);  // 0x0041c1d0
namespace EA { namespace IO { namespace File { bool SetAttributes(wchar_t const*, int, bool); } } }  // 0x009320a0
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
namespace EA { namespace IO { namespace File { bool Exists(wchar_t const*); } } }  // 0x00931fa0
namespace EA { namespace IO { namespace File { bool Copy(wchar_t const*, wchar_t const*, bool); } } }  // 0x00932030
void FUN_006b4840();  // 0x006b4840
void FUN_00777ae0(unsigned short, void*, char);  // 0x00777ae0
extern "C" unsigned int FUN_004bb860(unsigned int) throw(...);  // 0x004bb860
using EA::ResourceMan::Resource;
using EA::IO::FileStream;
#pragma intrinsic(memcmp)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)

// lifted byte-exact helpers (scalars/vector deleting destructors and pointer out-params)
extern "C" unsigned char g_013eb80c[];          // 0x013eb80c
extern "C" unsigned char g_013ef094[];          // 0x013ef094 (vtAbility)
struct C_00405050_s0040_5000 { void FUN_00405050(); };        // 0x00405050
struct C_0083c750_s0040_5000 { void FUN_0083c750(); };        // 0x0083c750
struct C_0041f760_s0040_d260 { void FUN_0041f760(); };        // 0x0041f760
struct C_0041f8e0_s0040_d260 { void FUN_0041f8e0(); };        // 0x0041f8e0
struct C_004b5440_s0040_d260 { void FUN_004b5440(); };        // 0x004b5440
struct C_0050ea50_s0040_d260 { void FUN_0050ea50(); };        // 0x0050ea50
struct C_00421950_s0041_7150 { void FUN_00421950(unsigned int, unsigned int); };  // 0x00421950
struct C_0041e3b0_s0041_9690 { void FUN_0041e3b0(unsigned int); };  // 0x0041e3b0
struct C_0041ee90_s0041_9690 { void FUN_0041ee90(unsigned int); };  // 0x0041ee90
struct C_0041efb0_s0041_9690 { void FUN_0041efb0(unsigned int); };  // 0x0041efb0
struct C_0041f1e0_s0041_9690 { void FUN_0041f1e0(unsigned int); };  // 0x0041f1e0
struct C_00421bf0_s0041_9690 { void FUN_00421bf0(unsigned int); };  // 0x00421bf0
struct C_00422a50_s0041_9690 { int FUN_00422a50(unsigned int); };  // 0x00422a50
inline bool il2c_cc_ne_s0041_7150(int a, int b) { return a != b; }

// ---- items of slice s00401b80 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
};
template <class T> struct intrusive_ptr {
    T* mpObject;

    intrusive_ptr() : mpObject(0) {}
    intrusive_ptr(const intrusive_ptr& ip) : mpObject(ip.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~intrusive_ptr() {
        if (mpObject)
            mpObject->Release();
    }

    // Releases the current object and returns the slot for an out-parameter.
    T** GetAddressForWrite() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        {
            uint32_t dead[4];
        }
        return &mpObject;
    }
};
template <class T> struct RefPtr {
    T* mpObject;

    RefPtr() : mpObject(0) {}
    RefPtr(T* p) : mpObject(p) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~RefPtr() {
        uint32_t dead[3];
        if (mpObject)
            mpObject->Release();
    }
};
template <class T> struct SimplePtr {
    T* mpObject;

    SimplePtr() : mpObject(0) {}
    ~SimplePtr() {
        if (mpObject)
            mpObject->Release();
    }
};
struct DefaultRefCounted_s0040_1b80 : EA::RefCountTemplate<int> {
};
struct Object690120 : SP::cJob {
};
struct AtomicRefCounted {
    void* vftable;
    uint32_t mField4;
    volatile long mnRefCount;

    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    int Release();
};
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
struct ReferenceHolder {
    uint32_t mField0;
    uint32_t mField4;
    uint32_t mField8;
    uint32_t mFieldC;
    uint32_t mField10;
    RefPtr<DefaultRefCounted_s0040_1b80> mpRef14;
    RefPtr<DefaultRefCounted_s0040_1b80> mpRef18;
    SimplePtr<Object690120> mpRef1C;
    intrusive_ptr<IRefCounted> mpRef20;
    intrusive_ptr<IRefCounted> mpRefs[3];

    ~ReferenceHolder();
};
struct IResourceManager {
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0C();
    virtual void Unk10();
    virtual bool GetResource(const ResourceKey& key, Resource** ppResourceOut);
};
IResourceManager* ResourceManager();  // 0x0067DCD0
struct ICreator {
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0C();
    virtual void Unk10();
    virtual void Unk14();
    virtual void Unk18();
    virtual void Unk1C();
    virtual AtomicRefCounted* Create(uint32_t a, uint32_t b, const void* params);
};
ICreator* Creator();  // 0x0067DD60
void ConvertKey(ResourceKey* key, int mode);  // 0x0068C700
struct ResourceKeyVectorBase {
    ResourceKey* mpBegin;
    ResourceKey* mpEnd;
    ResourceKey* mpCapacity;
    uint32_t mAllocator[2];

    ResourceKeyVectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ResourceKeyVectorBase();  // 0x005156B0
};
struct ResourceKeyVector : ResourceKeyVectorBase {
    ~ResourceKeyVector() {
        uint32_t dead0[10];
        for (ResourceKey* p = mpBegin; p < mpEnd; ++p)
            p->~ResourceKey();
        {
            uint32_t dead1[3];
        }
    }
    void push_back(const ResourceKey& key);  // 0x004E19A0
};
struct ResourceVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];

    ResourceVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~ResourceVector();                                          // 0x004B5440
    void push_back(const intrusive_ptr<Resource>& resource);   // 0x004B54B0
};
struct CreatedObjectVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];

    CreatedObjectVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~CreatedObjectVector();                                         // 0x00420600
    void push_back(const RefPtr<AtomicRefCounted>& object);         // 0x00420660
};
struct Handle {
    uint32_t mValue;
};
struct ResourceCollector {
    Handle mHandle;
    uint32_t mField4;
    uint32_t mField8;
    SimplePtr<Object690120> mpOwner;
    ResourceKeyVector mMissingKeys;
    ResourceVector mResources;
    CreatedObjectVector mCreated;
    intrusive_ptr<IRefCounted> mpSlots[6];
    bool mbField64;
    bool mbField65;

    ResourceCollector();
    ~ResourceCollector();
    void AddResource(ResourceKey key);
    void AddCreated(uint32_t a, uint32_t b, const void* params);
};
// ---- items of slice s00401b80 end

// ---- items of slice s00402470 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_PreloadPropertyGroup = 0;  // 0x015D12B8
struct ResourceKey_s0040_2470 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;

    ResourceKey_s0040_2470() : instanceID(0), typeID(0), groupID(0) {}
    // The first parameter is bool-typed in the original (its zero is stored as `xor ecx,ecx`).
    ResourceKey_s0040_2470(bool instance, uint32_t type, uint32_t group)
        : instanceID(instance), typeID(type), groupID(group) {}
};
struct Object {
    virtual int AddRef();
    virtual int Release();
};
template <class T>
struct intrusive_ptr_s0040_2470 {
    T* mpObject;

    intrusive_ptr_s0040_2470() : mpObject(0) {}
    intrusive_ptr_s0040_2470(T* p) : mpObject(p) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~intrusive_ptr_s0040_2470() {
        if (mpObject)
            mpObject->Release();
    }
    T* get() const { return mpObject; }
    intrusive_ptr_s0040_2470& operator=(T* pObject) {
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
    // Releases the current object and hands out the raw slot as an out parameter.
    T** AsPointer() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    intrusive_ptr_s0040_2470* GetOutRef();  // out-of-line (0x0041D870)
    intrusive_ptr_s0040_2470& Out() { return *GetOutRef(); }
};
struct PropertyList : Object {};
typedef intrusive_ptr_s0040_2470<PropertyList> PropertyListPtr;
namespace Property {
bool GetKeyValue(PropertyList* pList, uint32_t propertyID, ResourceKey_s0040_2470* dst);  // 0x006A1250
}
namespace Property {
bool GetUInt32(PropertyList* pList, uint32_t propertyID, uint32_t* dst);  // 0x006A12A0
}
namespace Property {
inline bool GetKey(PropertyList* pList, uint32_t propertyID, ResourceKey_s0040_2470* dst) {
    return GetKeyValue(pList, propertyID, dst);
}
}
struct PropManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyListPtr& dst);  // +0x2C
    static PropManager* Get();  // 0x0067DE30
};
struct ConfigManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54();
    virtual PropertyList* FindPropertyList(uint32_t instanceID, uint32_t groupID);  // +0x58
};
ConfigManager* GetConfigManager();  // 0x00401010
void ConvertKeyType(ResourceKey_s0040_2470* key, uint32_t typeID, int flags);  // 0x0068C6D0
template <class T, int kDeadSlots>
struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];

    int size() const { return (int)(mpEnd - mpBegin); }
    void reserve(int n);
    void push_back(const T& value);
    T* erase(T* first, T* last);
    void clear() {
        uint32_t unused[kDeadSlots];
        erase(mpBegin, mpEnd);
    }
};
struct PreloadItem {  // 0x1D8 bytes
    uint32_t groupID;
    uint32_t instanceID;
    uint32_t pad08[(0xd4 - 0x08) / 4];
    int resourceCount;
    uint32_t pad0D8[(0xf8 - 0xd8) / 4];
    uint32_t resourceIDs[(0x1d8 - 0xf8) / 4];
};
struct PreloadSource {
    uint32_t pad00[0x98 / 4];
    vector<PreloadItem, 7> items;
};
struct LoadHandle : SP::cJob {
    int GetState() { return GetStatus(); }  // 0x0068F970
};
template <>
struct intrusive_ptr_s0040_2470<LoadHandle> {
    LoadHandle* mpObject;

    LoadHandle* get() const { return mpObject; }
    intrusive_ptr_s0040_2470& operator=(LoadHandle* pObject) {
        if (pObject != mpObject) {
            LoadHandle* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    LoadHandle** AsPointer() {
        if (mpObject) {
            LoadHandle* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    // Compiled-out validation hook; its parameter and two dead locals still take stack slots.
    static void Validate(LoadHandle* p) { uint32_t a, b; }
};
struct LoadManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void OpenHandle(LoadHandle** dst);  // +0x10
};
LoadManager* GetLoadManager();  // 0x0068F4D0
enum { kLoadStateDone = 7, kLoadStateFailed = 8 };
inline bool IsLoadFinished(LoadHandle* pHandle) {
    switch (pHandle->GetState()) {
    case kLoadStateDone:
    case kLoadStateFailed:
        return true;
    default:
        return false;
    }
}
struct Preloader {
    ResourceKey_s0040_2470 mKey;                       // +0x00
    intrusive_ptr_s0040_2470<LoadHandle> mpHandle;     // +0x0C
    vector<ResourceKey_s0040_2470, 6> mKeys;           // +0x10
    vector<uint32_t, 7> mResources;         // +0x24
    vector<uint32_t, 7> mFiles;             // +0x38
    intrusive_ptr_s0040_2470<Object> mpObjects[6];     // +0x4C
    bool mbActive;                          // +0x64
    bool mbFlag;                            // +0x65

    void AddKey(ResourceKey_s0040_2470 key);  // 0x004021A0
    void AddResource(uint32_t instanceID, uint32_t groupID, int flags);  // 0x00402390
    void Gather(PreloadSource* pSource, bool bSkipKeys);
    void Start(const ResourceKey_s0040_2470& key, bool flag);
    LoadHandle* GetHandle();
    Preloader* Self();
    bool IsFinished();
    void Reset();
};
// ---- items of slice s00402470 end

// ---- items of slice s00402cc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class T> class intrusive_ptr_s0040_2cc0 {
public:
    intrusive_ptr_s0040_2cc0() : mpObject(0) {}
    ~intrusive_ptr_s0040_2cc0() { if (mpObject) mpObject->Release(); }
    intrusive_ptr_s0040_2cc0& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T** GetAddress();       // 0x0041d870
    T** AsOutParam() { return GetAddress(); }
    T* mpObject;
};
template <class T> class vector_s0040_2cc0 {
public:
    bool empty() const;     // 0x00526430
    void push_back(const T& v); // 0x004b54b0
    T& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned int mAllocator[2];
};
class Object_s0040_2cc0 {
public:
    virtual int AddRef();
    virtual int Release();
};
class Result : public Object_s0040_2cc0 {};
class Slot : public Object_s0040_2cc0 {
public:
    virtual void v2(); virtual void v3();
    virtual bool IsFinished();                      // +0x10
    virtual bool GetResult(Result** ppResult);      // +0x14
};
class Editor : public Object_s0040_2cc0 {
public:
    int GetMode();          // 0x0068f970
    bool IsPlayMode() {
        switch (GetMode()) {
        case 7:
        case 8:
            return true;
        default:
            return false;
        }
    }
    bool IsEditing() { return ((1 << GetMode()) & 0x3c) != 0; }
    void Refresh();         // 0x006909b0
};
struct BlockRequest { unsigned int a, b, c; };
class Item : public Object_s0040_2cc0 {
public:
    unsigned char mFlags;
    bool IsHidden() const { return (mFlags & 1) != 0; }
};
class IFactory {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Create(BlockRequest* req, Slot** ppSlot, Result** ppResult,
                        int a, int b, int c, int d, int e);       // +0x10
};
IFactory* GetFactory();     // 0x0067dcd0
class IItemManager {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Process(Item* item, Editor* editor);               // +0x38
};
IItemManager* GetItemManager();  // 0x0067dd60
class IUndoManager {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void BeginBatch();   // +0x20
    virtual void EndBatch();     // +0x24
};
IUndoManager* GetUndoManager();  // 0x0068f4d0
void PostMessage(int id, Result* result);     // 0x006ac0a0
Result* CombineResults(intrusive_ptr_s0040_2cc0<Result>* results);   // 0x00421eb0
inline bool IsPlayMode(int mode) { return mode >= 7 && mode <= 8; }
class BlockLoader {
public:
    void Update();
    void ApplyResult(Result* result, bool flag);    // 0x00402470
    void Finish();                                  // 0x00402b30

    unsigned int mVTable;
    unsigned int mField4;
    unsigned int mField8;
    intrusive_ptr_s0040_2cc0<Editor> mpEditor;                 // +0x0c
    vector_s0040_2cc0<BlockRequest> mRequests;                 // +0x10
    vector_s0040_2cc0<intrusive_ptr_s0040_2cc0<Result> > mResults;        // +0x24
    vector_s0040_2cc0<intrusive_ptr_s0040_2cc0<Item> > mItems;                           // +0x38
    intrusive_ptr_s0040_2cc0<Slot> mSlots[6];                  // +0x4c
    bool mbApplyResults;                            // +0x64
    bool mbApplyFlag;                               // +0x65
};
struct DefaultAlloc { DefaultAlloc() {} };
struct Tag_s0040_3240 {};
struct Container20 {                      // 0x20 bytes, ctor 0x005640f0
    Container20(const DefaultAlloc& a = DefaultAlloc()) { Init(0, Tag_s0040_3240(), Tag_s0040_3240(), Tag_s0040_3240(), Tag_s0040_3240(), Tag_s0040_3240(), a); }   // 0x005640f0
    void Init(int n, const Tag_s0040_3240& a5, const Tag_s0040_3240& a4, const Tag_s0040_3240& a3, const Tag_s0040_3240& a2, const Tag_s0040_3240& a1, const DefaultAlloc& a);   // 0x004209f0
    unsigned int mData[8];
};
struct BlockDataCache {                   // 0x24 bytes, ctor 0x00928cd0
    BlockDataCache(int a, int b, void* (*f1)(), void (*f2)(int), const char* name);   // 0x00928cd0
    unsigned int mData[9];
};
extern "C" void* FUN_00928ad0();
template <class T> struct RefPtr_s0040_2cc0 {
    RefPtr_s0040_2cc0() : mpObject(0) {}
    T* mpObject;
};
struct PtrVector {
    PtrVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    unsigned int mAllocator[2];
};
struct PtrVector2 {
    PtrVector2() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    unsigned int mAllocator[3];
};
struct Slot2C {
    Slot2C(const DefaultAlloc& a = DefaultAlloc());   // 0x00420090
    unsigned int mData[11];
};
struct SlotArray {
    SlotArray() {}
    Slot2C mSlots[8];
};
struct Stopwatch_s0040_3240 {            // 0x18 bytes
    Stopwatch_s0040_3240(int n, bool b);  // 0x0093a560
    unsigned int d[6];
};
struct Range5 {
    Range5() : a(0), b(0), c(0), d(0), e(0) {}
    unsigned int a, b, c, d, e;
};
// ---- items of slice s00402cc0 end

// ---- items of slice s004035d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PtrVector_s0040_35d0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    PtrVector_s0040_35d0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct RangeSettings {
    int mID;
    bool mbEnabled;
    PtrVector_s0040_35d0 mItems;
    int mIndex0; float mMin0; float mMax0;
    int mIndex1; float mMin1; float mMax1;
    int mIndex2; float mMin2; float mMax2;
    RangeSettings();
};
struct ResourceKey_s0040_35d0 {
    uint32_t mInstanceID;
    uint16_t mTypeLo;
    uint16_t mTypeHi;
    ResourceKey_s0040_35d0(uint32_t instanceID = 0x2ea8fb98, uint16_t typeLo = 0, uint16_t typeHi = 4)
        : mInstanceID(instanceID), mTypeLo(typeLo), mTypeHi(typeHi) {}
};
struct RawPtr {
    void* mpObject;
    RawPtr() : mpObject(0) {}
};
struct KeyedRecord {
    void* mpOwner;
    void* mpData;
    void* mpExtra;
    ResourceKey_s0040_35d0 mKey;
    RawPtr mRef14, mRef18, mRef1C, mRef20;
    RawPtr mSlots[3];
    KeyedRecord();
};
struct BatchTarget {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool Apply(uint32_t context, uint32_t item, uint32_t userData);  // slot 0x2C
};
inline bool ApplyAll(BatchTarget* target, uint32_t context, uint32_t* items, uint32_t count,
                     uint32_t userData) {
    bool ok = true;
    for (uint32_t i = 0; i < count; i++)
        if (!target->Apply(context, items[i], userData))
            ok = false;
    return ok;
}
struct PendingBatch {
    BatchTarget* mpTarget;
    uint32_t mContext;
    uint32_t* mpItems;
    uint32_t mnCount;
    uint32_t mUserData;

    bool Flush();
    ~PendingBatch() { if (mpTarget) Flush(); }
};
struct IVirtualRefCounted { virtual int AddRef(); virtual int Release(); };
template <class T> struct intrusive_ptr_s0040_35d0 {
    T* mpObject;
    ~intrusive_ptr_s0040_35d0() { if (mpObject) mpObject->Release(); }
};
namespace Resource_s0040_35d0 {
 struct ThreadedObject { int Release(); }; 
}
struct RefObject690 : SP::cJob {};   // released via SP::cJob::Release
struct DefaultRefCounted {
    virtual ~DefaultRefCounted() {}
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    int Release();
};
struct Member10Base { uint32_t d[8]; ~Member10Base(); };                        // 0x0041fac0
struct Member10 : Member10Base { ~Member10() { uint32_t unused0, unused1; } };
struct Member30Base { uint32_t d[8]; ~Member30Base(); };                        // 0x004e0f20
struct Member30 : Member30Base { ~Member30() { uint32_t unused0, unused1; } };
struct Member50Base { uint32_t d[9]; ~Member50Base(); };                        // 0x00928dc0
struct Member50 : Member50Base { ~Member50() { uint32_t unused0, unused1; } };
struct Member90Base { uint32_t d[5]; ~Member90Base(); };                        // 0x00540520
struct Member90 : Member90Base { ~Member90() { uint32_t unused; } };
struct MemberA4Base { uint32_t d[6]; ~MemberA4Base(); };                        // 0x004e1bf0
struct MemberA4 : MemberA4Base { ~MemberA4() { uint32_t unused; } };
struct Slot2C_s0040_35d0 {  // 0x004200b0
    uint32_t d[11];
    ~Slot2C_s0040_35d0();
};
struct SlotArray8 {
    Slot2C_s0040_35d0 mSlots[8];
    ~SlotArray8();
};
struct Member228Base { uint32_t d[13]; ~Member228Base(); };                     // 0x00401f20
struct Member228 : Member228Base { ~Member228() { uint32_t unused0, unused1; } };
struct Member68 { uint32_t d[26]; ~Member68(); };                               // 0x004020e0
struct Member330 { uint32_t d[(0x1168 - 0x330) / 4]; ~Member330(); };          // 0x00417fe0
struct Entry20 { uint32_t d[8]; ~Entry20(); };                                  // 0x005534b0
struct SystemInterface : IVirtualRefCounted {};
struct SystemListener { virtual ~SystemListener() {} };
struct GameSystem : SystemInterface, SystemListener, DefaultRefCounted {
    Member10 m10;
    Member30 m30;
    Member50 m50;
    intrusive_ptr_s0040_35d0<IVirtualRefCounted> m74, m78, m7C;
    intrusive_ptr_s0040_35d0<RefObject690> m80;
    intrusive_ptr_s0040_35d0<Resource_s0040_35d0::ThreadedObject> m84;
    intrusive_ptr_s0040_35d0<DefaultRefCounted> m88, m8C;
    Member90 m90;
    MemberA4 mA4;
    intrusive_ptr_s0040_35d0<DefaultRefCounted> mBC;
    uint32_t mC0, mC4;
    SlotArray8 mC8;
    Member228 m228;
    Member68 m25C;
    uint32_t m2C4;
    Member68 m2C8;
    Member330 m330;
    PendingBatch mPending;
    intrusive_ptr_s0040_35d0<IVirtualRefCounted> m117C;
    uint32_t m1180;
    Entry20 mEntries[6];

    virtual int AddRef();
    ~GameSystem();
};
// ---- items of slice s004035d0 end

// ---- items of slice s0042f9d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
#pragma intrinsic(_InterlockedExchange)
void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, int flags, int align,
                                       const char* file, int line);
void  __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380
void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
struct WideFixedBuf {
    wchar_t* mBegin;
    wchar_t* mEnd;
    wchar_t* mCapacity;
    void ReleaseHeap();                                   // @ 0x004292A0
    WideFixedBuf& append(const wchar_t* pBegin, const wchar_t* pEnd);
};
template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
inline const uint32_t& MaxRef(const uint32_t& a, const uint32_t& b) { return (a < b) ? b : a; }
inline wchar_t* CopyWide(const wchar_t* first, const wchar_t* last, wchar_t* dest)
{
    memcpy(dest, first, (last - first) * 2);
    return dest + (last - first);
}
inline wchar_t* DoAllocate(uint32_t n)
{
    void* p = EASTL_allocator_allocate(
        n * 2, "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    return (wchar_t*)p;
}
struct ThunkB0_4036a0 { virtual void f(); };
struct ThunkB1_4036a0 { virtual void f(); };
struct ThunkD_4036a0 : ThunkB0_4036a0, ThunkB1_4036a0 { void f(); ThunkD_4036a0(); };
struct ThunkB0_410d40 { virtual void f(); };
struct ThunkB1_410d40 { virtual void f(); };
struct ThunkD_410d40 : ThunkB0_410d40, ThunkB1_410d40 { void f(); ThunkD_410d40(); };
struct ThunkB0_41a9f0 { virtual void f(); };
struct ThunkB1_41a9f0 { virtual void f(); };
struct ThunkD_41a9f0 : ThunkB0_41a9f0, ThunkB1_41a9f0 { void f(); ThunkD_41a9f0(); };
struct DelB0 { virtual ~DelB0(); };
struct DelB1 { virtual ~DelB1(); };
struct DelB2 { virtual ~DelB2(); };
struct DelObj : DelB0, DelB1, DelB2 {
    virtual ~DelObj();                                    // @ 0x004037B0
    void operator delete(void* p) { EASTL_allocator_deallocate(p); }
    DelObj();
};
struct EdB0 { virtual ~EdB0(); };
struct EdB1 { virtual ~EdB1(); };
struct EditorResourceD : EdB0, EdB1 { virtual ~EditorResourceD(); EditorResourceD(); };
struct Property_s0042_f9d0 {
    char pad[0x12];
    uint16_t type;                                        // +0x12, 9 = int, 0xd = float
    int*   GetInt();                                      // @ 0x0041E990
    float* GetFloat();                                    // @ 0x0041EA70
};
struct IPropHost {
    virtual void _v0();
    virtual void Release();                               // +0x04
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();
virtual void _v7();
virtual void _v8();
    virtual bool GetProp(uint32_t key, Property_s0042_f9d0** out);   // +0x24
};
struct IResourceMgr {
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();
virtual void _v7();
virtual void _v8();
virtual void _v9();
virtual void _v10();
    virtual bool Find(uint32_t a, uint32_t b, IPropHost** out);   // +0x2c
};
struct ISettings {
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();
virtual void _v7();
virtual void _v8();
virtual void _v9();
virtual void _v10();
virtual void _v11();
virtual void _v12();
virtual void _v13();
virtual void _v14();
virtual void _v15();
virtual void _v16();
virtual void _v17();
virtual void _v18();
virtual void _v19();
virtual void _v20();
virtual void _v21();
virtual void _v22();
virtual void _v23();
virtual void _v24();
virtual void _v25();
virtual void _v26();
virtual void _v27();
virtual void _v28();
virtual void _v29();
virtual void _v30();
virtual void _v31();
virtual void _v32();
virtual void _v33();
virtual void _v34();
virtual void _v35();
virtual void _v36();
virtual void _v37();
virtual void _v38();
virtual void _v39();
virtual void _v40();
virtual void _v41();
virtual void _v42();
    virtual void Get_ac(void* out);                       // +0xac
    virtual void _v44();
    virtual void Get_b4(void* out);                       // +0xb4
    virtual void Get_b8(void* out);                       // +0xb8
virtual void _v47();
virtual void _v48();
virtual void _v49();
virtual void _v50();
virtual void _v51();
virtual void _v52();
virtual void _v53();
virtual void _v54();
virtual void _v55();
virtual void _v56();
virtual void _v57();
virtual void _v58();
virtual void _v59();
    virtual void Set_f0(uint16_t v);                      // +0xf0
};
struct IBuilder {
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();
virtual void _v7();
virtual void _v8();
virtual void _v9();
virtual void _v10();
virtual void _v11();
virtual void _v12();
virtual void _v13();
    virtual void Build(uint32_t flags, void* a, void* b, void* c, void* d, void* e, void* tbl,
                       uint32_t f, int mode, void* g, void* h, void* i);   // +0x38
};
extern IPropHost* g_pApp;                                 // 0x015FD918
void* __cdecl GetUnk67dd60();                             // @ 0x0067DD60
ISettings*    __cdecl GetSettings();                      // @ 0x0067DD40
IBuilder*     __cdecl GetBuilder();                       // @ 0x0067DDB0
IResourceMgr* __cdecl GetResourceMgr();                   // @ 0x0067DE30
struct PropHostRef {
    IPropHost* p;
    PropHostRef() { p = 0; }
    ~PropHostRef() { if (p) p->Release(); }
    operator IPropHost*() { return p; }
    IPropHost** operator&()
    {
        if (p) {
            IPropHost* old = p;
            p = 0;
            old->Release();
        }
        return &p;
    }
};
inline bool TryGetInt(IPropHost* h, uint32_t key, int& out)
{
    Property_s0042_f9d0* pEntry;
    int temp;
    if (h && h->GetProp(key, &pEntry) && pEntry->type == 9) {
        out = *pEntry->GetInt();
        return true;
    }
    return false;
}
inline bool TryGetUInt(IPropHost* propHost, uint32_t key, uint32_t& outValue)
{
    Property_s0042_f9d0* pValue;
    int typeId;
    if (propHost && propHost->GetProp(key, &pValue) && pValue->type == 9) {
        outValue = *(uint32_t*)pValue->GetInt();
        return true;
    }
    return false;
}
struct cEditorResource { cEditorResource() {} virtual void _e0(); };
struct BakeSprites : cEditorResource { BakeSprites() {} virtual void _b0(); };
struct AtomicInt_s0042_f9d0 {
    long mValue;
    AtomicInt_s0042_f9d0() { Set(0); }
    void Set(long x) { _InterlockedExchange(&mValue, x); }
};
struct cCreatureAbility {
    AtomicInt_s0042_f9d0 mRefCount;
    cCreatureAbility() {}
    virtual void _c0();
};
struct RefVector {
    void* mBegin; void* mEnd; void* mCap;
    RefVector() { mBegin = 0; mEnd = 0; mCap = 0; }
    ~RefVector();                                         // @ 0x0041EB80
    RefVector& operator=(const RefVector& o);             // @ 0x0041EBE0
};
struct AllocTag { AllocTag() {} };
struct Vector8Base {
    uint32_t mData[5];
    Vector8Base(const AllocTag&);                         // @ 0x00540470
    ~Vector8Base();                                       // @ 0x00564580
    Vector8Base& operator=(const Vector8Base& o);         // @ 0x004269B0
};
struct Vector8 : Vector8Base {
    bool mFlag;                                           // +0x14
    Vector8() : Vector8Base(AllocTag()) {}
    Vector8& operator=(const Vector8& o)
    {
        Vector8Base::operator=(o);
        bool f = o.mFlag;
        mFlag = f;
        return *this;
    }
};
struct Elem24Vec {
    void* mBegin; void* mEnd; void* mCap;
    Elem24Vec() { mBegin = 0; mEnd = 0; mCap = 0; }
    ~Elem24Vec();                                         // @ 0x00421230
    Elem24Vec& operator=(const Elem24Vec& o);             // @ 0x00421290
};
struct Transform56 { uint32_t data[14]; };
struct TransformVec {
    Transform56* mBegin; Transform56* mEnd; Transform56* mCap;
    TransformVec() { mBegin = 0; mEnd = 0; mCap = 0; }
    Transform56* begin() { return mBegin; }
    ~TransformVec() { for (Transform56* p = mBegin; p < mEnd; ++p) {} FreeStorage(); }
    void FreeStorage();                                   // @ 0x00427440
    TransformVec& operator=(const TransformVec& o);       // @ 0x0041E0D0
};
struct BakeSpritesResource : BakeSprites, cCreatureAbility {
    RefVector    mVecA;       // +0x0c
    uint32_t     mField18;    // +0x18
    uint32_t     mField1c;    // +0x1c
    uint32_t     mField20;    // +0x20
    uint32_t     mField24;    // +0x24
    uint32_t     mField28;    // +0x28
    RefVector    mVecB;       // +0x2c
    uint32_t     mField38;    // +0x38
    uint32_t     mField3c;    // +0x3c
    Vector8      mVec8;       // +0x40
    Elem24Vec    mElems;      // +0x58
    uint32_t     mField64;    // +0x64
    uint32_t     mField68;    // +0x68
    TransformVec mTransforms; // +0x6c
    uint32_t     mField78;    // +0x78
    uint32_t     mField7c;    // +0x7c
    bool         mFlag80;     // +0x80

    BakeSpritesResource();                                // @ 0x004301E0
    void Run(int unused);                                 // @ 0x0042FF30
    void* operator new(unsigned size)
    {
        ScratchSlots<3>();
        return EASTL_allocator_allocate(size, "Graphics", 0, 0, 0, 0);
    }
    virtual ~BakeSpritesResource()                        // @ 0x00430320
    {
        if (!mFlag80) {
            SP::MessageServer()->MessagePost(0x355dad8, 0, 0, 0);
        }
        // Frame filler: the original reserves unused slots here (they also size the
        // compiler-generated scalar deleting destructor at 0x004302F0).
        ScratchSlots<13>();
    }
    void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
// ---- items of slice s0042f9d0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
bool __cdecl BakeSpritesCreate(RefVector* vecA, uint32_t f24, uint32_t f28, uint32_t f20, RefVector* vecB, Vector8* v8, Elem24Vec* elems, TransformVec* xf);  // 0x0042ffb0 (stays in the slice: not this object's)

// ---- items of slice s00403af0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const unsigned int kMessageIDs[13] = { 0x29d57f4, 0x2458018, 0x67b65f1, 0x67b65f2, 0x245801e, 0x29d252f, 0x29d3c4c, 0x3f32d78, 0x522264d, 0x52deb99, 0x5302b02, 0x530781e, 0x52deb9e };  // 0x0150C008
int kSortTableCount = 91;      // 0x013EC430
void* operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline unsigned int HashString(const char* s) { return EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }
template <class T> struct intrusive_ptr_s0040_3af0 {
    T* mpObject;
    intrusive_ptr_s0040_3af0() : mpObject(0) {}
    ~intrusive_ptr_s0040_3af0() { if (mpObject) mpObject->Release(); }
    intrusive_ptr_s0040_3af0& operator=(T* pObject) {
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
    T* operator->() const { return mpObject; }
    T* get() const { return mpObject; }
    intrusive_ptr_s0040_3af0& ReleaseRef();   // out of line: releases and nulls, returns *this
    T** AsOutParam() { return &ReleaseRef().mpObject; }
};
void AddListeners(struct IMessageManager* pManager, struct IMessageListener* pListener,
                  const unsigned int* pIDs, unsigned int count);
struct ResourceKey_s0040_3af0 {
    unsigned int instanceID;
    unsigned int typeID;
    unsigned int groupID;
};
struct IObject {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct IWindowGroup : IObject {
    virtual void v08(); virtual void v0c(); virtual void v10();
    virtual IWindowGroup* FindWindowByID(unsigned int id, int a, int b);
    virtual void v018(); virtual void v01c(); virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c(); virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c(); virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c(); virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c(); virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c(); virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c(); virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c(); virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac(); virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc(); virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc(); virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc(); virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec(); virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c(); virtual void v120();
    // 0x124
    virtual void SetFlag(int flag, int a, int b);
    virtual void v128(); virtual void v12c(); virtual void v130();
    virtual void SetVisible(bool visible);
};
struct IWindowManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual IWindowGroup* FindWindowByID(unsigned int id, int a, int b);
};
IWindowManager* WindowManager();  // 0x0067DD80
struct DefaultRefCounted_s0040_3af0 {
    void* vtable;
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    int Release();
};
struct cBlockData : DefaultRefCounted_s0040_3af0 {
    unsigned int pad[10];
    cBlockData();
};
struct cBakeQueue : DefaultRefCounted_s0040_3af0 {
    unsigned int pad[36];
    cBakeQueue(float scale);
};
struct IMessageListener { virtual void v00(); };
struct IMessageManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void AddListener(IMessageListener* listener, unsigned int messageID);
};
IMessageManager* MessageManager();  // 0x0067DCC0
void AddListeners(IMessageManager* pManager, IMessageListener* pListener, const unsigned int* pIDs, unsigned int count);  // 0x004043f0 (defined below; used by a stub's inline body)
struct MessageRegistration {
    IMessageManager* mpManager;
    IMessageListener* mpListener;
    const unsigned int* mpIDs;
    unsigned int mnCount;
    int mbRegistered;
    void Init(IMessageManager* pManager, IMessageListener* pListener, const unsigned int* pIDs, unsigned int count) {
        mpManager = pManager;
        mpListener = pListener;
        mpIDs = pIDs;
        mnCount = count;
        mbRegistered = 0;
        if (pManager && pListener && mpIDs)
            AddListeners(pManager, pListener, pIDs, count);
    }
};
struct BakerCommand { BakerCommand(void* owner); unsigned int pad[60]; };
void Function_0067de20();
struct KeyAllocator { KeyAllocator() {} };
template <class T> inline void destruct(T* first, T* last) { for (; first < last; ++first) first->~T(); }
template <class T> inline void destruct(T** first, T** last) {}
template <class T> struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    KeyAllocator mAllocator;
    unsigned int mPad;
    VectorBase(const KeyAllocator& a);
    ~VectorBase();
};
template <class T> struct vector_s0040_3af0 : VectorBase<T> {
    vector_s0040_3af0(const KeyAllocator& a) : VectorBase<T>(a) {}
    ~vector_s0040_3af0() { destruct(mpBegin, mpEnd); ScratchSlots<3>(); }
    void reserve(unsigned int n);
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int n) { return mpBegin[n]; }
};
struct IStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual int GetSize();
    virtual void Read(void* buf, int n);
};
struct IResourceRecord {
    virtual void v00(); virtual int AddRef(); virtual int Release(); virtual void v0c(); virtual void v10();
    virtual void v14();
    virtual IStream* GetStream();
};
struct IDatabase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30();
    virtual bool OpenRecord(const ResourceKey_s0040_3af0& key, IResourceRecord** ppRecord, int a, int b, int c, int d);
    virtual void v38();
    virtual void CloseRecord(IResourceRecord* pRecord);
};
namespace Skinner {
class PaintSystem {
public:
    virtual ~PaintSystem() {}
    virtual bool IsEqual(const PaintSystem& other) const = 0;
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
}
namespace Skinner {
class IdPaintSystem : public PaintSystem {
public:
    IdPaintSystem(unsigned int id) : mId(id) {}
    virtual bool IsEqual(const PaintSystem& other) const;
    unsigned int mId;
};
}
struct IResourceManager_s0040_3af0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void FindRecords(vector_s0040_3af0<ResourceKey_s0040_3af0>* keys, const Skinner::PaintSystem& filter, vector_s0040_3af0<IDatabase*>* dbs);
};
IResourceManager_s0040_3af0* ResourceManager_s0040_3af0();  // 0x0067DCD0
struct BufferPool { void* Alloc(int size, int flags); };
struct BufferMap { void*& operator[](const unsigned __int64& key); };
union PropertyID {
    unsigned int mValue;
    struct {
        unsigned int mIndex : 8;
        unsigned int mGroup : 8;
        unsigned int mType : 8;
        unsigned int mUnused : 6;
        unsigned int mKind : 2;
    };
};
// Returns the raw value: retail keeps it in this builder's inline slot (ebp-0x17c in cBaker::Initialize).
// Returning the union itself adds a hidden-temp copy (ebp-0xd8), evaluated before PropManager().
__forceinline unsigned int MakePropertyID(int type, int group)
{
    PropertyID id;
    id.mValue = 0;
    id.mKind = 1;
    id.mType = type;
    id.mGroup = group;
    return id.mValue;
}
struct IPropList : IObject {};
struct IPropManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual bool GetPropertyListImpl(unsigned int name, unsigned int groupID, IPropList** ppList);

};
IPropManager* PropManager();  // 0x0067DE30
bool GetPropertyKeys(IPropList* list, unsigned int id, int* count, ResourceKey_s0040_3af0** keys);
bool GetPropertyFloats(IPropList* list, unsigned int id, int* count, float** values);
struct FloatMap { float& operator[](const ResourceKey_s0040_3af0& key); unsigned int pad[8]; };
struct Blob56 { unsigned int d[14]; Blob56(); };
struct SortEntry { unsigned int a, b, c; };
struct SortLess {};
void SortEntries(SortEntry* first, SortEntry* last, SortLess compare);
extern SortEntry kSortTable[];  // 0x0150C050
struct Base0 { virtual void v00(); };
class cBaker : public Base0, public IMessageListener {
public:
    virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual bool Initialize();
    void Reset(int);          // 0x00411890
    void LoadSettings();      // 0x004124b0

    unsigned int pad08[(0x30 - 0x08) / 4];
    BufferMap mBuffers;       // 0x30
    unsigned int pad34[(0x50 - 0x34) / 4];
    BufferPool mPool;         // 0x50
    unsigned int pad54[(0x74 - 0x54) / 4];
    intrusive_ptr_s0040_3af0<IWindowGroup> mpWindow;      // 0x74
    intrusive_ptr_s0040_3af0<IWindowGroup> mpProgress;    // 0x78
    unsigned int pad7c[(0x88 - 0x7c) / 4];
    intrusive_ptr_s0040_3af0<cBlockData> mpBlockData;     // 0x88
    intrusive_ptr_s0040_3af0<cBakeQueue> mpQueue;         // 0x8c
    unsigned int pad90[(0xb8 - 0x90) / 4];
    bool mbBaking;                             // 0xb8
    unsigned int padbc[(0x1100 - 0xbc) / 4];
    Blob56 mSettings;                          // 0x1100
    unsigned int pad1138[(0x1168 - 0x1138) / 4];
    MessageRegistration mMessages;             // 0x1168
    unsigned int pad117c[(0x1184 - 0x117c) / 4];
    FloatMap mGeomInfo[6];                     // 0x1184
};
// ---- items of slice s00403af0 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
inline void sort(SortEntry* first, SortEntry* last, SortLess compare);   // defined at 0x00404430, called earlier in the TU

// ---- items of slice s00404480 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct LinearAllocator {
    void* mpVTable;
    void* mpBegin;
    char* mpEnd;      // +0x08
    char* mpCurrent;  // +0x0c
    char* mpLast;     // +0x10

    bool Grow(unsigned int size);  // 0x00928ba0
    void* Allocate(unsigned int size, bool allowGrow);
};
namespace ArgScript {
    class ICommand {
    public:
        ICommand();
        virtual void ParseLine(void* line);
        unsigned int mField4;
        unsigned int mField8;
        unsigned int mFieldC;
    };
}
namespace ArgScript {
    class CommandBase : public ICommand {
    public:
        virtual void ParseLine(void* line);
    };
}
namespace ArgScript {
    class OptionParser {
    public:
        OptionParser(int mode);                                  // 0x0083a9f0
        void AddOptions(const char* description, ...);           // 0x0083bcd0
        void PrintUsage(const char* name, void* stream);         // 0x0083a2f0
        unsigned int mData[50];
    };
}
class BakerCommand_s0040_4480 : public ArgScript::CommandBase {
public:
    BakerCommand_s0040_4480(void* pBaker);
    virtual void ParseLine(void* line);
    void Description(void* stream);

    void* mpBaker;                      // +0x10
    ArgScript::OptionParser mOptions;   // +0x14
    const char* mKeyFilter;             // +0xdc
    int mLimit;                         // +0xe0
    bool mProcessQueue;                 // +0xe4
    int mFilterGroup;                   // +0xe8
    int mFilterInstance;                // +0xec
};
// ---- items of slice s00404480 end

// ---- items of slice s00404660 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];
struct ResourceKey_s0040_4660 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
    ResourceKey_s0040_4660() : instanceID(0), typeID(0), groupID(0) {}
    // The first parameter is bool-typed in the original (its zero is stored as `xor ecx,ecx`).
    ResourceKey_s0040_4660(bool instance, uint32_t type, uint32_t group)
        : instanceID(instance), typeID(type), groupID(group) {}
    bool operator==(const ResourceKey_s0040_4660& b) const
    {
        return instanceID == b.instanceID && typeID == b.typeID && groupID == b.groupID;
    }
};
union GroupIDBits {
    uint32_t value;
    struct {
        uint32_t low : 16;
        uint32_t category : 8;
        uint32_t high : 8;
    } bits;
    GroupIDBits(uint32_t v) : value(v) {}
};
struct IResourceFilter {
    virtual ~IResourceFilter() {}
    virtual bool IsValid(const ResourceKey_s0040_4660& key) = 0;
};
struct ResourceKeyFilter : IResourceFilter {
    uint32_t mInstanceID;  // +0x04
    uint32_t mGroupID;     // +0x08
    uint32_t mTypeID;      // +0x0c
    uint32_t mGroupMask;   // +0x10
    ResourceKeyFilter() : mInstanceID(0xffffffff), mGroupID(0xffffffff), mTypeID(0xffffffff), mGroupMask(0xffffffff) {}
    virtual bool IsValid(const ResourceKey_s0040_4660& key);
};
struct TypeIDFilter : IResourceFilter {
    uint32_t mTypeID;
    TypeIDFilter(uint32_t typeID) : mTypeID(typeID) {}
    virtual bool IsValid(const ResourceKey_s0040_4660& key);
};
struct array_allocator {
    void deallocate(void* p, unsigned int)
    {
        if (((int*)p)[-1])
            delete[] (char*)p;
    }
    unsigned int mFlags;
    unsigned int mFlags2;
};
struct false_type {};
template <class T> struct has_trivial_destructor : false_type {};
template <class T> inline void destruct_impl(T* first, T* last, false_type)
{
    for (; first < last; ++first)
        first->~T();
}
template <typename T> inline void destruct_s0040_4660(T* first, T* last)
{
    destruct_impl(first, last, has_trivial_destructor<T>());
}
template <typename T> struct VectorBase_s0040_4660 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    array_allocator mAllocator;
    VectorBase_s0040_4660(const KeyAllocator& a);  // 0x00540470
    ~VectorBase_s0040_4660()
    {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
    }
};
template <typename T> struct vector_s0040_4660 : VectorBase_s0040_4660<T> {
    vector_s0040_4660(const KeyAllocator& a = KeyAllocator()) : VectorBase_s0040_4660<T>(a) {}
    ~vector_s0040_4660() { destruct_s0040_4660(this->mpBegin, this->mpEnd); }
    bool empty() const;
    void push_back(const T& value);
    T& front() { return *this->mpBegin; }
    int size() const { return (int)(this->mpEnd - this->mpBegin); }
};
typedef vector_s0040_4660<ResourceKey_s0040_4660> KeyVector;
struct StringAllocator { StringAllocator() {} };
struct allocator {
    void deallocate(void* p, unsigned int) { EASTL_allocator_deallocate(p); }
    unsigned int mFlags;
};
struct string16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    allocator mAllocator;
    string16(const StringAllocator& a = StringAllocator()) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~string16() { DeallocateSelf(); }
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
template <class T> struct intrusive_ptr_s0040_4660 {
    T* mpObject;
    intrusive_ptr_s0040_4660() : mpObject(0) {}
    intrusive_ptr_s0040_4660(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr_s0040_4660() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T* get() const { return mpObject; }
};
class IResourceManager_s0040_4660 {
public:
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34();
    virtual int GetResourceKeyList(KeyVector* pKeys, IResourceFilter* pFilter, int flags); // 0x38
    virtual void f3c(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5c();
    virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6c();
    virtual int ReleaseResources(int flags, IResourceFilter* pFilter);  // 0x70
    virtual void f74(); virtual void f78();
    virtual bool GetFileName(const ResourceKey_s0040_4660& key, string16& name);  // 0x7c
};
class cEditorModel {
public:
    uint32_t pad[3];
    ResourceKey_s0040_4660 mKey;  // +0x0c
};
class cEditor {
public:
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual cEditorModel* GetEditorModel();  // 0x40
};
class IGameModeManager {
public:
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24();
    virtual bool SetActiveMode(uint32_t modeID);  // 0x28
    virtual cEditor* GetActiveMode();             // 0x2c
    virtual void f30(); virtual void f34();
    virtual uint32_t GetActiveModeID();           // 0x38
};
class IMessageManager_s0040_4660 {
public:
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14();
    virtual void PostMSG(uint32_t messageID, void* pMessage, void* p2, void* p3);  // 0x18
};
class IRenderManager {
public:
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40();
    virtual void DumpRTTs();  // 0x44
};
struct BakeRequest {
    uint32_t mID;
    uint16_t mFlags;
    uint16_t mPriority;
};
class IBaker {
public:
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void SetProcessQueue(bool enable);  // 0x20
    virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40(); virtual void f44(); virtual void f48();
    virtual void QueueBake(const ResourceKey_s0040_4660& key, const BakeRequest& request);  // 0x4c
};
struct MessageArg {
    uint32_t mValue;
    uint32_t mType;
};
namespace Resource_s0040_4660 {
class ThreadedObject_s0040_4660 {
public:
    ThreadedObject_s0040_4660(int refCount);
    virtual ~ThreadedObject_s0040_4660();
    virtual int AddRef();
    virtual int Release();
    volatile long mnRefCount;
};
}
struct MessageArgs {
    MessageArg mData[6];
    void SetValue(int index, uint32_t value) { mData[index].mValue = value; }
};
class ViewModelMessage : public Resource_s0040_4660::ThreadedObject_s0040_4660 {
public:
    ViewModelMessage() : ThreadedObject_s0040_4660(0), mField38(0) {}
    MessageArgs mArgs;    // +0x08
    uint32_t mField38;
    uint32_t mField3C;
};
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline uint32_t MakeGroupSubtype(uint32_t groupID, uint32_t subtype) { return (groupID & 0xffff00ff) | ((subtype & 0xff) << 8); }
inline uint32_t SetGroupSubtype(uint32_t groupID, uint32_t subtype) { groupID = MakeGroupSubtype(groupID, subtype); return groupID; }
IResourceManager_s0040_4660* ResourceManager_s0040_4660();     // 0x0067dcd0
IGameModeManager* GameModeManager();     // 0x0067dd10
IMessageManager_s0040_4660* MessageManager_s0040_4660();       // 0x0067dcc0
IRenderManager* RenderManager();         // 0x0067dda0
IBaker* Baker();                         // 0x00401010
void ResourceKeyFromString(ResourceKey_s0040_4660* pKey, const char* str, uint32_t defaultType, uint32_t defaultGroup);  // 0x0068d5a0
void GetDisplayName(const ResourceKey_s0040_4660& key, string16& name, int);  // 0x00b1e4d0
namespace ArgScript {
    class Line {
    public:
        const char* GetArgumentAt(int index);  // 0x00837f20
        int GetArgumentsCount();               // 0x00837f30
    };
}
namespace ArgScript {
    extern "C" void Output_00841000(void* pOutput, const char* fmt, ...) throw(...);  // 0x00841000
}
namespace ArgScript {
    class ICommand_s0040_4660 {
    public:
        virtual void ParseLine(Line& line);
        void* mpOutput;
        unsigned int mField8;
        unsigned int mFieldC;
    };
}
namespace ArgScript {
    class OptionParser_s0040_4660 {
    public:
        const char* GetUsage(const char* name, int verbose);  // 0x0083a2f0
        void Parse(Line& line, void* pOutput);                 // 0x0083b9d0
        bool IsSet(int option) const { return (mFlags & (1 << option)) != 0; }
        unsigned int mData[28];
        unsigned int mFlags;  // +0x70
        unsigned int mData2[21];
    };
}
class BakerCommand_s0040_4660 : public ArgScript::ICommand_s0040_4660 {
public:
    virtual void ParseLine(ArgScript::Line& line);

    IBaker* mpBaker;                    // +0x10
    ArgScript::OptionParser_s0040_4660 mOptions;   // +0x14
    const char* mKeyFilter;             // +0xdc
    int mLimit;                         // +0xe0
    bool mProcessQueue;                 // +0xe4
    int mFilterGroup;                   // +0xe8
    int mFilterInstance;                // +0xec
};
// ---- items of slice s00404660 end

// ---- items of slice s00405000 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
    class allocator_s0040_5000 { public:
        inline void deallocate(void* p, unsigned int) { delete[] (char*)p; }
        unsigned int mFlags;
    };
}
namespace eastl {
    template <typename T>
    struct basic_string_s0040_5000 {
        T* mpBegin;
        T* mpEnd;
        T* mpCapacity;
        allocator_s0040_5000 mAllocator;

        inline ~basic_string_s0040_5000() { DeallocateSelf(); }
        inline void DeallocateSelf() {
            if ((mpCapacity - mpBegin) > 1)
                DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        }
        inline void DoFree(T* p, unsigned int n) {
            if (p)
                mAllocator.deallocate(p, n * sizeof(T));
        }
    };
}
namespace eastl {
    typedef basic_string_s0040_5000<char> string;
}
namespace eastl {
    struct array_allocator_s0040_5000 {
        inline void deallocate(void* p, unsigned int) {
            if (((int*)p)[-1])
                delete[] (char*)p;
        }
        unsigned int mFlags;
        unsigned int mFlags2;
    };
}
namespace eastl {
    template <typename T>
    inline void destruct_s0040_5000(T* first, T* last) {
        for (; first < last; ++first)
            first->~T();
    }
}
namespace eastl {
    template <typename T>
    struct VectorBase_s0040_5000 {
        T* mpBegin;
        T* mpEnd;
        T* mpCapacity;
        array_allocator_s0040_5000 mAllocator;

        inline ~VectorBase_s0040_5000() {
            if (mpBegin)
                mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
        }
    };
}
namespace eastl {
    template <typename T>
    class vector_s0040_5000 : public VectorBase_s0040_5000<T> { public:
        inline ~vector_s0040_5000() { destruct_s0040_5000(this->mpBegin, this->mpEnd); }
    };
}
namespace ArgScript {
    struct OptionArg {                  // 0x20
        unsigned int mType;
        eastl::string mName;
        unsigned int mData[3];
    };
}
namespace ArgScript {
    struct Option {                     // 0x38
        eastl::string mName;
        eastl::string mDescription;
        eastl::vector_s0040_5000<OptionArg> mArgs;
        unsigned int mFlags;
    };
}
namespace ArgScript {
    struct Flag {                       // 0x18
        eastl::string mName;
        unsigned int mData[2];
    };
}
namespace ArgScript {
    struct OptionIndex {
        ~OptionIndex();
        unsigned int mData[17];
    };
}
namespace ArgScript {
    class OptionParser_s0040_5000 {
    public:
        OptionParser_s0040_5000(int mode);                                  // 0x0083a9f0
        void AddOptions(const char* description, ...);           // 0x0083bcd0
        void PrintUsage(const char* name, void* stream);         // 0x0083a2f0

        eastl::string mName;             // +0x00
        eastl::string mDescription;      // +0x10
        eastl::string mUsage;            // +0x20
        eastl::vector_s0040_5000<OptionArg> mArgs;  // +0x30
        eastl::vector_s0040_5000<Option> mOptions;  // +0x44
        eastl::vector_s0040_5000<Flag> mFlags;      // +0x58
        unsigned int mFlagMask[2];       // +0x6c
        OptionIndex mIndex;              // +0x74
        eastl::string mLastError;        // +0xb8
    };
}
namespace ArgScript {
    class ICommand_s0040_5000 {
    public:
        ICommand_s0040_5000();
        virtual ~ICommand_s0040_5000();                     // 0x0083c750
        virtual void ParseLine(void* line);
        unsigned int mField4;
        unsigned int mField8;
        unsigned int mFieldC;
    };
}
class BakerCommand_s0040_5000 : public ArgScript::ICommand_s0040_5000 {
public:
    BakerCommand_s0040_5000(void* pBaker);  // 0x00405000 (BakerCommand::BakerCommand_s0040_5000)
    virtual ~BakerCommand_s0040_5000() {}
    virtual void ParseLine(void* line);  // 0x00404660 (BakerCommand::ParseLine)
    void Description(void* stream);  // 0x00404630 (BakerCommand::Description)

    void* mpBaker;                      // +0x10
    ArgScript::OptionParser_s0040_5000 mOptions;   // +0x14
    const char* mKeyFilter;             // +0xdc
    int mLimit;                         // +0xe0
    bool mProcessQueue;                 // +0xe4
    int mFilterGroup;                   // +0xe8
    int mFilterInstance;                // +0xec
};
template <typename T>
class intrusive_ptr_s0040_5000 {
public:
    T* mpObject;

    intrusive_ptr_s0040_5000() : mpObject(0) {}
    ~intrusive_ptr_s0040_5000() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }

    intrusive_ptr_s0040_5000& operator=(const intrusive_ptr_s0040_5000& ip) { return operator=(ip.mpObject); }
    intrusive_ptr_s0040_5000& operator=(T* pObject) {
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
class DefaultRefCounted_s0040_5000 {
public:
    virtual ~DefaultRefCounted_s0040_5000();

    int AddRef() {
        ScratchSlots<2>();
        int count = mnRefCount + 1;
        mnRefCount = mnRefCount + 1;
        return count;
    }
    void Unload();                      // 0x0055bee0

    int Release();                      // 0x00453540

    int mnRefCount;
};
class BakeJob : public SP::cJob {
};
class IVirtualRefCounted_s0040_5000 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct ResourceID {
    ResourceID() : mInstance(0), mGroup(0), mType(0) {}
    unsigned int mInstance;
    unsigned int mGroup;
    unsigned int mType;
};
struct BakeFormat {
    BakeFormat() : mTypeID(0x2ea8fb98), mLod(0), mFlags(4) {}
    unsigned int mTypeID;
    unsigned short mLod;
    unsigned short mFlags;
};
struct BakeEntry {
    ResourceID mKey;                               // +0x00
    BakeFormat mFormat;                            // +0x0c
    intrusive_ptr_s0040_5000<DefaultRefCounted_s0040_5000> mpModel;                         // +0x14
    intrusive_ptr_s0040_5000<DefaultRefCounted_s0040_5000> mpRig;                         // +0x18
    intrusive_ptr_s0040_5000<BakeJob> mpJob;                  // +0x1c
    intrusive_ptr_s0040_5000<IVirtualRefCounted_s0040_5000> mpTarget;    // +0x20
    intrusive_ptr_s0040_5000<IVirtualRefCounted_s0040_5000> mpOutputs[3]; // +0x24
    ~BakeEntry();                                  // 0x00401f20 (out of line)
};
BakeEntry::~BakeEntry() {}
class ICheatManager {
public:
    static ICheatManager* Get();                   // 0x0067de20
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void RemoveCheat(const char* name);    // +0x1c
};
class IMessageManager_s0040_5000 {
public:
    static IMessageManager_s0040_5000* Get();                 // 0x0067dd80
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void RemoveListener(unsigned int messageID);  // +0x18
};
struct KeyList {
    void* mpVTable;
    unsigned int mpBegin;
    unsigned int mpEnd;
    unsigned int mnCount;
    void Erase(unsigned int first, unsigned int last);   // 0x004e3590
    inline void clear() {
        Erase(mpBegin, mpEnd);
        mnCount = 0;
    }
};
struct LinearAllocator_s0040_5000 {
    void* mpVTable;
    unsigned int mpBegin;
    unsigned int mpEnd;
    unsigned int mpCurrent;
    unsigned int mpLast;
    void FreeTo(unsigned int p);                   // 0x00928c40
    inline void Reset(unsigned int p) {
        if (p > mpBegin && p < mpEnd) {
            mpCurrent = 0;
            mpLast = mpCurrent;
        } else
            FreeTo(p);
    }
};
class IBakeTarget {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool Process(unsigned int context, unsigned int item, unsigned int flags);  // +0x2c

    inline bool ProcessAll(unsigned int context, const unsigned int* items, unsigned int count,
                           unsigned int flags) {
        bool ok = true;
        for (unsigned int i = 0; i < count; i++) {
            if (!Process(context, items[i], flags))
                ok = false;
        }
        return ok;
    }
};
struct BakeBatch {
    IBakeTarget* mpTarget;
    unsigned int mContext;
    unsigned int* mpItems;
    unsigned int mnCount;
    unsigned int mFlags;

    inline bool Flush() {
        bool result = false;
        if (mpTarget) {
            IBakeTarget* target = mpTarget;
            mpTarget = 0;
            result = target->ProcessAll(mContext, mpItems, mnCount, mFlags);
        }
        return result;
    }
};
struct BakeQueue {
    void Clear();                                  // 0x00402b30
    unsigned int mData[26];
};
struct BakeMap {
    struct node_iterator {                         // 0x14
        void* mpNode;
        unsigned int mData[4];

        BakeEntry* operator->() const;             // 0x005658b0
        bool operator==(const node_iterator& x) const { return mpNode == x.mpNode; }
    };

    struct iterator {                              // 0x1c
        void* mpList;
        node_iterator mIt;
        void* mpListEnd;

        iterator& operator++();                    // 0x00421f00
        BakeEntry* operator->() const { return mIt.operator->(); }
        BakeEntry& operator*() const { return *mIt.operator->(); }
        bool operator==(const iterator& x) const {
            return mpList == x.mpList && (mpList == mpListEnd || mIt == x.mIt);
        }
        bool operator!=(const iterator& x) const { return !(*this == x); }
    };

    iterator begin();                              // 0x00420200
    iterator end();                                // 0x00420350
    void clear();                                  // 0x00420440
    unsigned int mData[0x58];
};
class Baker_s0040_5000 {
public:
    void CancelAll();  // 0x004051e0 (Baker::CancelAll)
    void Shutdown();  // 0x004055b0 (Baker::Shutdown)

    unsigned int mPad00[12];
    KeyList mBakedKeys;                            // +0x30
    unsigned int mPad40[4];
    LinearAllocator_s0040_5000 mArena;                        // +0x50
    unsigned int mPad64[4];
    intrusive_ptr_s0040_5000<IVirtualRefCounted_s0040_5000> mpWindow;    // +0x74
    intrusive_ptr_s0040_5000<IVirtualRefCounted_s0040_5000> mpLayout;    // +0x78
    unsigned int mPad7c[3];
    intrusive_ptr_s0040_5000<DefaultRefCounted_s0040_5000> mpModelRes;   // +0x88
    intrusive_ptr_s0040_5000<DefaultRefCounted_s0040_5000> mpRigRes;     // +0x8c
    unsigned int mPad90[14];
    BakeMap mQueued;                               // +0xc8
    BakeEntry mCurrent;                            // +0x228
    unsigned char mPad258;
    bool mbBaking;                                 // +0x259
    unsigned char mPad25a[2];
    BakeQueue mPending;                            // +0x25c
    bool mbProcessQueue;                           // +0x2c4
    unsigned char mPad2c5[3];
    BakeQueue mDeferred;                           // +0x2c8
    unsigned int mPad330[(0x1168 - 0x330) / 4];
    BakeBatch mBatch;                              // +0x1168
};
// ---- items of slice s00405000 end

// ---- items of slice s00406ac0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class T> struct is_integral : public false_type {};
class RefCounted_s0040_6ac0 {
public:
    virtual int AddRef();
    virtual int Release();
};
template <class T> class intrusive_ptr_s0040_6ac0 {
public:
    intrusive_ptr_s0040_6ac0() : mpObject(0) {}
    ~intrusive_ptr_s0040_6ac0() { if (mpObject) mpObject->Release(); }

    T* get() const { return mpObject; }

    // Drops the current reference and hands out the raw slot, for APIs that
    // fill an intrusive_ptr through a T** out-parameter.
    T** AsOutParam()
    {
        if (mpObject) { T* pOld = mpObject; mpObject = 0; pOld->Release(); }
        return &mpObject;
    }

    intrusive_ptr_s0040_6ac0& operator=(const intrusive_ptr_s0040_6ac0& ip) { return operator=(ip.mpObject); }
    intrusive_ptr_s0040_6ac0& operator=(T* pObject)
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

    T* mpObject;
};
union GroupID {
    uint32_t value;
    struct {
        uint32_t low : 16;
        uint32_t kind : 8;      // bits 16..23
        uint32_t variant : 5;   // bits 24..28
        uint32_t high : 3;
    };
};
inline GroupID MakeGroup(uint32_t v) { GroupID g; g.value = v; return g; }
inline uint32_t WithVariant(uint32_t groupID, uint32_t variant)
{
    GroupID g;
    g.value = groupID;
    g.variant = variant;
    return g.value;
}
class Property_s0040_6ac0 {
public:
    bool* GetValueBool();            // 0x0041e920
    uint16_t pad[9];
    uint16_t mnType;                 // +0x12  (1 = bool)
};
class PropertyList_s0040_6ac0 {
public:
    virtual int AddRef();  // 0x00432be0 (PropertyList::AddRef)
    virtual int Release();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(uint32_t propertyID, Property_s0040_6ac0*& result);  // +0x24
};
class PropertyManager_s0040_6ac0 {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList_s0040_6ac0** ppDst); // +0x2c
};
PropertyManager_s0040_6ac0* PropertyManager_Get();   // 0x0067de30
inline bool GetBoolPropertyInline(PropertyList_s0040_6ac0* list, uint32_t propertyID, bool& result)
{
    Property_s0040_6ac0* pProp;
    bool* pValue;
    if (list && list->GetProperty(propertyID, pProp) && pProp->mnType == 1) {
        result = *pProp->GetValueBool();
        return true;
    }
    return false;
}
bool GetBoolProperty(PropertyList_s0040_6ac0* list, uint32_t propertyID, bool& result);  // 0x00407190 (defined below; used by a stub's inline body)
inline void GetBoolPropertyOutOfLine(const intrusive_ptr_s0040_6ac0<PropertyList_s0040_6ac0>& list, uint32_t propertyID, bool& result)
{
    uint32_t reserved0, reserved1, reserved2;
    GetBoolProperty(list.get(), propertyID, result);
}
const uint32_t kPropEnabled          = 0x3704e55;
const uint32_t kPropEnabledSecondary = 0x3704e56;
struct ResourceFlagQuery {
    bool IsFlagged(const ResourceKey& key, bool requireSecondary);
};
class IPredicateTarget {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual bool TestA(void* arg, int flags);     // +0x1c
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual bool TestB(void* arg);                // +0x3c
    bool TestAny(void* arg);
};
bool KeysDiffer(const ResourceKey& a, const ResourceKey& b);       // 0x0041dd30
void RemapKey(ResourceKey& key, const ResourceKey& replacement);    // 0x0041ddb0
extern ResourceKey kNullKey;                                        // 0x015d1564
struct KeyPair { ResourceKey a; ResourceKey b; };
template <class T> struct vector_s0040_6ac0 {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    int size() const { return mpEnd - mpBegin; }
    T& operator[](int i) { return mpBegin[i]; }
};
struct KeyRemapper {
    void Apply(vector_s0040_6ac0<KeyPair>& pairs, ResourceKey key);
};
struct Elem0C { uint32_t d[6]; };
class FixedVectorA {
public:
    Elem0C* mpBegin; Elem0C* mpEnd;
    uint32_t mStorage[0xd8 / 4 - 2];
    Elem0C* begin() const { return mpBegin; }
    Elem0C* end() const { return mpEnd; }
    Elem0C* erase(Elem0C* first, Elem0C* last);                                   // 0x0050f740
    template <class InputIterator> void DoAssign(InputIterator first, InputIterator last, false_type); // 0x0042c2a0
    template <class InputIterator> void assign(InputIterator first, InputIterator last)
    {
        false_type unused;
        DoAssign(first, last, is_integral<InputIterator>());
    }
    FixedVectorA& operator=(const FixedVectorA& x)
    {
        if (this != &x) {
            erase(mpBegin, mpEnd);
            assign(x.begin(), x.end());
        }
        return *this;
    }
};
class FixedVectorB {
public:
    void* mpBegin; void* mpEnd;
    uint32_t mStorage[0x398 / 4 - 2];
    void* begin() const { return mpBegin; }
    void* end() const { return mpEnd; }
    void* erase(void* first, void* last);                     // 0x004238c0
    void DoAssign(const void* first, const void* last);       // 0x00422d90
    void assign(const void* first, const void* last) { DoAssign(first, last); }
    FixedVectorB& operator=(const FixedVectorB& x)
    {
        if (this != &x) {
            erase(mpBegin, mpEnd);
            assign(x.begin(), x.end());
        }
        return *this;
    }
};
class FixedVectorC {
public:
    void* mpBegin; void* mpEnd;
    uint32_t mStorage[0xd8 / 4 - 2];
    void* begin() const { return mpBegin; }
    void* end() const { return mpEnd; }
    void* erase(void* first, void* last);                     // 0x0050f740
    void DoAssign(const void* first, const void* last);       // 0x00422d60
    void assign(const void* first, const void* last) { DoAssign(first, last); }
    FixedVectorC& operator=(const FixedVectorC& x)
    {
        if (this != &x) {
            erase(mpBegin, mpEnd);
            assign(x.begin(), x.end());
        }
        return *this;
    }
};
class FixedVectorD {
public:
    void* mpBegin; void* mpEnd;
    uint32_t mStorage[0x58 / 4 - 2];
    void* begin() const { return mpBegin; }
    void* end() const { return mpEnd; }
    void* erase(void* first, void* last);                     // 0x004769b0
    void DoAssign(const void* first, const void* last);       // 0x00422dc0
    void assign(const void* first, const void* last) { DoAssign(first, last); }
    FixedVectorD& operator=(const FixedVectorD& x)
    {
        if (this != &x) {
            erase(mpBegin, mpEnd);
            assign(x.begin(), x.end());
        }
        return *this;
    }
};
class FixedVectorE {
public:
    void* mpBegin; void* mpEnd;
    uint32_t mStorage[0x118 / 4 - 2];
    void* begin() const { return mpBegin; }
    void* end() const { return mpEnd; }
    void clear();                                             // 0x004208f0
    void DoAssign(const void* first, const void* last);       // 0x00422dc0
    void assign(const void* first, const void* last) { DoAssign(first, last); }
    FixedVectorE& operator=(const FixedVectorE& x)
    {
        if (this != &x) {
            clear();
            assign(x.begin(), x.end());
        }
        return *this;
    }
};
class FixedVectorF {
public:
    void* mpBegin; void* mpEnd;
    uint32_t mStorage[0x118 / 4 - 2];
    void* begin() const { return mpBegin; }
    void* end() const { return mpEnd; }
    void clear();                                             // 0x00420980
    void DoAssign(const void* first, const void* last);       // 0x00422df0
    void assign(const void* first, const void* last) { DoAssign(first, last); }
    FixedVectorF& operator=(const FixedVectorF& x)
    {
        if (this != &x) {
            clear();
            assign(x.begin(), x.end());
        }
        return *this;
    }
};
class FixedListG {
public:
    uint32_t mData[0x118 / 4];
    FixedListG& operator=(const FixedListG& x);   // 0x0041d140
};
class MapH {
public:
    uint32_t mData[0x20 / 4];
    void DoCopy(const MapH& x);                   // 0x00420b10
    MapH& operator=(const MapH& x) { DoCopy(x); return *this; }
};
struct EditorSnapshot {
    bool mbActive;                        // +0x000
    float mfValue;                        // +0x004
    intrusive_ptr_s0040_6ac0<RefCounted_s0040_6ac0> mpOwner;    // +0x008
    FixedVectorA mItems;                  // +0x00c
    FixedVectorB mEntries;                // +0x0e4
    FixedVectorC mIndices;                // +0x47c
    FixedVectorB mEntries2;               // +0x554
    FixedVectorD mSmall;                  // +0x8ec
    uint32_t mField944;                   // +0x944
    float mField948;                      // +0x948
    float mField94C;                      // +0x94c
    uint32_t mField950;                   // +0x950
    uint32_t mField954;                   // +0x954
    uint32_t mField958;                   // +0x958
    uint32_t mField95C;                   // +0x95c
    FixedVectorE mListE;                  // +0x960
    FixedVectorF mListF;                  // +0xa78
    FixedListG mListG;                    // +0xb90
    MapH mMap;                            // +0xca8
    uint32_t mFieldCC8;                   // +0xcc8

    EditorSnapshot& operator=(const EditorSnapshot& x);
};
// ---- items of slice s00406ac0 end

// ---- items of slice s004098a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kBoundsFloatMax;     // 0x013eb258
#pragma intrinsic(fabs)
struct Vec3Data {
    float x, y, z;
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Vector3 : Vec3Data {
    Vector3() {}
    Vector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vector3(const Vec3Data& o) { x = o.x; y = o.y; z = o.z; }
    Vector3(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
    Vector3& operator=(const Vector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Matrix3 {
    Vec3Data m[3];
    Matrix3() {}
    Matrix3(const Matrix3& o);  // 0x0041CB40
    void Assign(const Matrix3& o);  // 0x0041CB40
    Matrix3& operator=(const Matrix3& o) { Assign(o); return *this; }
    Vec3Data& operator[](int i) { return m[i]; }
    const Vec3Data& operator[](int i) const { return m[i]; }
};
Vector3 operator-(const Vec3Data& a, const Vec3Data& b);    // 0x0041DB10
Vector3 operator+(const Vec3Data& a, const Vec3Data& b);    // 0x0041DC10
Vector3 operator*(const Vec3Data& a, const float& s);      // 0x0041DCA0
Vector3 operator*(const float& s, const Vec3Data& a);      // 0x0041DE40
Vec3Data& operator*=(Vec3Data& a, const float& s);          // 0x0041DBA0
Vector3 operator*(const Vec3Data& v, const Matrix3& m);    // 0x0041DAF0 (calls 0x00423160)
extern Matrix3 g_IdentityMatrix;  // 0x015D1434
extern Vector3 g_ZeroVector;      // 0x015D1564
struct BoundingBox {
    Vec3Data min;
    Vec3Data max;
    void Reset();                                    // 0x00409C00
    void SetCenterRadius(const Vector3& center, float r);  // 0x00409CE0
    Vector3& GetCenter(Vector3& out) const;          // 0x00409B90
    void TransformBy(const struct Transform& t);     // 0x00409DD0
};
struct Transform {
    unsigned short mFlags;    // bit0 = scaled, bit1 = rotated
    unsigned short mVersion;  // bumped on every change
    Vector3 mPos;
    float mScale;
    Matrix3 mRot;

    Transform();                                // 0x00409930
    void RotateY(float angle);                  // 0x004099B0
    void Scale(float s);                        // 0x00409B30
    float GetScale() const { return mScale; }
    bool IsRotated() const { return (mFlags & 2) != 0; }
};
struct Matrix3Raw { float f[9]; };
Vector3 operator*(const Vec3Data& v, const Matrix3Raw& m);   // 0x0041DAF0
struct Vector3Copyable {
    float x, y, z;
    Vector3Copyable(const Vector3Copyable& o);
};
template <int N> inline void PadN() { unsigned int s[N]; }
// ---- items of slice s004098a0 end

// ---- items of slice s0040a170 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_Manager;   // 0x15fd918
struct KeyFlags {
    uint32_t id;         // +0
    uint16_t flags;      // +4: 0x1 = add, 0x20 = skip, 0x100 = extra
    uint16_t index;      // +6
};
struct RefCounted;
// 0x1c-byte container iterator returned by the slot map (420270 / 420120 / find_if).
struct Iter28_s0040_a170 { uint32_t v[7]; };
// 0x30-byte keyed record stored in the slot map: v[0..2] key, v[3] info->id,
// v[4] flags|index<<16, v[5..11] refcounted pointers.
struct KeyedRecord_s0040_a170 { uint32_t v[12]; };
extern void* EASTL_allocator_allocate(uint32_t size, const char* name, uint32_t, uint32_t, uint32_t, uint32_t);
struct PropList_s0040_a590 { bool GetBool(uint32_t id) const; };   // 0x006a25a0
extern "C" char vtbl_SlotMessage[];   // 0x013eb844
// The 0x40-byte slot messages HandleKey posts (SP::MessageBasicRC<5>).
struct MsgBase_s0040_a590 {
    void* vtbl;
    uint32_t refCount;
    struct Slot { uint32_t v, pad; } slot[5];
    uint32_t id30, pad34, f38, pad3c;
    explicit MsgBase_s0040_a590(uint32_t id);   // 0x00423110
    static void* operator new(unsigned size, const char* name) { return EASTL_allocator_allocate(size, name, 0, 0, 0, 0); }
    void Set(int i, uint32_t v) { slot[i].v = v; }
};
struct Msg_s0040_a590 : MsgBase_s0040_a590 {
    explicit Msg_s0040_a590(uint32_t id) : MsgBase_s0040_a590(id) { vtbl = vtbl_SlotMessage; f38 = 0; }
};
struct SlotMsg_s0040_a590 : MsgBase_s0040_a590 {
    explicit SlotMsg_s0040_a590(uint32_t id);   // 0x00421c80
};
// The container helpers take `this` in ECX and pop their stack arguments themselves (ret N); model
// that with __fastcall plus an unused EDX filler.
bool IsOutsideReservedRange(const ResourceKey* key);                         // @ 0x00401d90
extern void* __fastcall FUN_00423110(void* self, int, uint32_t);                          // ctor (ret 4)
extern bool  __fastcall FUN_006a25a0(void* self, int, uint32_t);                          // ret 4
extern void  FUN_0068c700(ResourceKey* k, int);
extern void  FUN_0068c6d0(ResourceKey* k, uint32_t, int);
extern void  __fastcall FUN_004036e0(void* self);                                          // KeyedRecord ctor
extern void* __fastcall FUN_00401e40(void* self);                                          // 0x18-byte modifier ctor
extern void  __fastcall FUN_00401ef0(void* self, int, const ResourceKey* key);   // ret 4
extern void  __fastcall FUN_00401f20(void* self);                                          // KeyedRecord dtor
extern void* __fastcall FUN_005658b0(void* self);                                          // *(void**)self
extern void  __fastcall FUN_004063d0(void* self, int, const KeyedRecord_s0040_a170* src);   // copy ctor (ret 4)
struct Notifier {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Post(uint32_t msg, void* payload, int, int); // slot 6 (+0x18)
};
Notifier* GetNotifier();     // FUN_0067dcc0
struct ResourceMessenger {   // FUN_0067de30 result; vtable slot 11 (+0x2c) = send
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Send(uint32_t id, uint32_t tagged, RefCounted** outRef);
};
ResourceMessenger* GetResourceMessenger();   // @ 0x0067de30
struct SlotMap {};           // lives at EditorList+0xc8
extern void  __fastcall FUN_00420270(void* self, int, Iter28_s0040_a170* out, uint32_t idx);            // upper_bound (ret 8)
extern void  __fastcall FUN_00420120(void* self, int, Iter28_s0040_a170* out, uint32_t idx);            // lower_bound (ret 8)
extern void  __fastcall FUN_004204f0(void* self, int, const KeyedRecord_s0040_a170* rec, uint32_t idx); // push front (ret 8)
extern void  __fastcall FUN_004204d0(void* self, int, const KeyedRecord_s0040_a170* rec, uint32_t idx); // replace (ret 8)
extern void  __fastcall FUN_00420390(void* self, int, Iter28_s0040_a170 it, void* out);                 // assign (ret 0x20)
extern "C" Iter28_s0040_a170* FindIf(Iter28_s0040_a170* out, Iter28_s0040_a170 first,
                                       Iter28_s0040_a170 last, const KeyFlags* info,
                                       const ResourceKey* key) throw(...);                          // find_if
struct EditorList {
    char pad[0xc4];          // vptr + 0xc4 == slots at +0xc8
    SlotMap slots;
    void ApplyEntry(const ResourceKey* key, const KeyFlags* info);   // @ 0x0040a170
    bool HandleKey(const ResourceKey* key, const KeyFlags* info);    // @ 0x0040a590
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Accept(const ResourceKey* k, bool extra);   // slot 7 (+0x1c)
};
extern void  __fastcall EditorList_Prepare(EditorList* self, int, ResourceKey* k);                 // FUN_00407280 (ret 4)
extern void  __fastcall EditorList_Forward(EditorList* self, int, ResourceKey* k, const void* extra); // FUN_004157d0 (ret 8)
static inline bool IsEditorType(const ResourceKey* k)
{
    return k->typeID == 0x2b978c46 || k->typeID == 0x438f6347 || k->typeID == 0x3d97a8e4;
}
// ---- items of slice s0040a170 end

// ---- items of slice s0040a9c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GroupId {
    uint32_t value;
    uint32_t GetKind() const { return (value >> 16) & 0xff; }
    uint32_t GetSub() const { return (value >> 24) & 0x1f; }
    void SetSub(uint32_t s) { value = (value & 0xe0ffffff) | ((s & 0x1f) << 24); }
};
struct ResourceKey_s0040_a9c0 {
    uint32_t instance;
    uint32_t type;
    GroupId group;
};
struct RefCounted_s0040_a9c0 {
    virtual void AddRef();
    virtual void Release();
};
struct PropertyHolder : RefCounted_s0040_a9c0 {
    uint32_t pad[11];
    uint32_t extra;         // +0x30
    uint32_t GetExtra() const { return extra; }
};
struct RefCounted {
    virtual void AddRef();
    virtual void Release();
};
struct PropRef {
    PropertyHolder* p;
    PropRef() : p(0) {}
    PropertyHolder** operator&() {
        if (p) { PropertyHolder* t = p; p = 0; t->Release(); }
        return &p;
    }
    PropertyHolder* operator->() const { return p; }
};
struct cPropertyList : RefCounted_s0040_a9c0 {
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void v10();
    virtual void LoadImpl(PropertyHolder* props);   // +0x2c
    uint32_t pad[13];
    cPropertyList();
    void Init(uint32_t extra);                       // 0x6A1710
    void Load(PropertyHolder* props) { LoadImpl(props); }
};
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct ResourceManager_s0040_a9c0 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual bool HasResource(uint32_t instance, uint32_t group);                          // +0x28
    virtual bool OpenProperties(uint32_t instance, uint32_t group, PropertyHolder** out); // +0x2c
    virtual void v12();
    virtual void StoreProperties(cPropertyList* list, uint32_t instance, uint32_t group); // +0x34
};
ResourceManager_s0040_a9c0* GetResourceManager();                                  // 0x67DE30
void GetBoolProperty(PropertyHolder* p, uint32_t id, bool* out);        // 0x407190
void* AllocateTagged(uint32_t size, const char* name, int, int, int, int); // 0xF473A0
inline void* operator new(size_t size, const char* tag, int a, int b, int c, int d)
{
    return AllocateTagged(size, tag, a, b, c, d);
}
struct WorldObject {
    uint32_t pad[4];
    int flag;                                        // +0x10
    int GetFlag() const { return flag; }
    void GetPosition(cSPVector3* out, int a, int b, int c);   // 0x44AE00
};
struct World {
    int GetObjectCount();                            // 0x4ACCF0
    WorldObject* GetObject(int index);               // 0x4ACCB0
};
struct ObjectVector {
    WorldObject** begin; WorldObject** end; WorldObject** cap;
    void Resize(int n);                              // 0x4207E0
    void Remove(WorldObject** it);                   // 0x422380
    int Size() const { return (int)(end - begin); }
};
struct Notifier_s0040_a9c0 { void Notify(void* who); };         // 0x422280
void GetWorldCenter(cSPVector3* out, World* w);         // 0x46BFD0
void SetWorldCenter(World* w, cSPVector3 v, int flag);  // 0x4934D0
void UpdateWorld(World* w);                          // 0x4B7660
cSPVector3 VectorSub(const cSPVector3& a, const cSPVector3& b);  // 0x41DB10
extern "C" float VectorLength(const cSPVector3* v) throw(...);
struct NearbyObjectList {
    char pad0[0x228]; uint32_t m_unk228;
    char pad1[4];     uint32_t m_unk230;
    char pad2[0x334 - 0x234]; World* m_world;
    char pad3[0x430 - 0x338]; float m_maxDistance;
    char pad4[0xd80 - 0x434]; int m_count;
    char pad5[0xd8c - 0xd84]; ObjectVector m_objects;
    char pad6[0x10f4 - 0xd98]; uint32_t m_dirty;
    void Refresh(void* listener);
};
struct KeyCopier {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual bool CanCopy(const ResourceKey_s0040_a9c0* key, int flag);                 // +0x1c
virtual void v8();
virtual void v9();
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
    virtual bool CopyKey(const ResourceKey_s0040_a9c0* src, const ResourceKey_s0040_a9c0* dst);   // +0x50

    bool Copy(const ResourceKey_s0040_a9c0* src, const ResourceKey_s0040_a9c0* dst);
    void RefreshList();
};
// ---- items of slice s0040a9c0 end

// ---- items of slice s0040e5b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_SomeKey;        // 0x015D13E8
struct Releasable {
    virtual void v0();
    virtual void Release();                 // slot 1
};
struct Sink {                               // FUN_0067de30() result
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual void Set(uint32_t v);                                 // slot 11
};
struct PathProvider {                       // returned by slot 11 of the app object
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual void* GetName();                                      // slot 16 (0x40)
    virtual uint32_t Lookup(uint32_t key, Releasable** out);      // slot 17 (0x44)
};
struct App {                                // FUN_0067dd10() result
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual PathProvider* GetPathProvider();                      // slot 11 (0x2c)
    virtual void v12(); virtual void v13();
    virtual uint32_t GetKind();                                   // slot 14 (0x38)
};
struct Dir {                                // FUN_006b1f90() result
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual const wchar_t* GetDirName();                          // slot 10 (0x28)
};
struct Prop {                               // object queried through slot 9 (0x24)
    char pad[0x12];
    uint16_t type;
};
struct Provider {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProp(uint32_t id, Prop** out);                // slot 9 (0x24)
};
App* GetApp();                    // FUN_0067dd10
Sink* GetSink();                  // FUN_0067de30
extern "C" bool __cdecl GetPropertyAsKeyGroup(Releasable* obj, uint32_t id, void** out) throw(...);   // FUN_006a12e0
Dir* __cdecl GetDir(void* p);                                               // FUN_006b1f90
void __cdecl FormatPath(wchar_t* dst, const wchar_t* fmt, ...);             // FUN_0041e050
void __cdecl ProcessLayout(void*, uint32_t, uint32_t, uint32_t, void*, void*, void*, void*); // FUN_0042ff00
struct PathNameRef { wchar_t* GetString(); };   // FUN_004ae000 (thiscall on GetName() result)
struct ValueRef { uint32_t* Get(); };           // FUN_0041e990 (thiscall)
struct RefPtr_s0040_e5b0 {
    Releasable* p;
    inline Releasable** Reset() {
        if (p) {
            Releasable* t = p;
            p = 0;
            t->Release();
        }
        return &p;
    }
};
inline bool Query(Releasable* obj, void** out) {
    uint32_t scratch[24];
    const uint32_t id = 0x70104290;      // interface id
    return GetPropertyAsKeyGroup(obj, id, out);
}
struct Str {                                    // FUN_00406ac0 target
    char pad[4];
    void Assign(uint32_t v);
};
struct BigScratch {                             // 0xccc-byte stack object (FUN_00418120 / FUN_00418240)
    uint32_t data[0x333];
    uint32_t Init();
    void Done();
};
struct Range {                                  // 16-byte-element vector (begin/end)
    char* begin;
    char* end;
    void Erase(char* first, char* last);        // FUN_00548690
    inline int size() const { return (end - begin) >> 4; }
    inline void clear() { uint32_t scratch[6]; Erase(begin, end); }
};
struct Range2 {
    char* begin;
    char* end;
    char* Clear(char* first, char* last);       // FUN_00426280, returns first
    inline void clear() { uint32_t scratch[11]; Clear(begin, end); }
};
struct Flags { char pad[4]; uint16_t flags; };
struct Obj {
    char p0[0x228];
    uint32_t f228;
    char p1[4];
    uint32_t f230;
    Flags opts;                                 // 0x234
    char p2[0x24c - 0x23c];
    Provider* provider;                         // 0x24c
    char p3[0x338 - 0x250];
    char lay338[0x14];                          // 0x338
    Range2 r34c;                                // 0x34c
    char p5[0x374 - 0x354];
    char f374[0x28];
    char f39c[0x14];
    char f3b0[0x18];
    char f3c8[0x30];
    uint32_t f3f8;
    uint32_t f3fc;
    wchar_t path[8];                            // 0x400
    Range vec;                                  // 0x410
    char p6[0x42c - 0x418];
    Str str42c;                                 // 0x42c

    bool OnClear(int arg);      // 0x40e9c0 (message 0x029D252F)
    bool OnReset(int arg);      // 0x40eab0 (message 0x02458018)
    bool OnA(int arg);          // 0x40e5b0
    bool Fn40eb70();
    bool Fn40f110();
    bool Fn40f4a0(int);
    bool Fn40f820(MsgIn*);
    bool Fn40fc00(MsgIn*);
    bool Fn4103c0(int);
    bool Fn410dd0(int);
    bool Fn410f90(int);
};
struct Dispatcher {   // this = Obj + 4 (second base)
    char pad[0x255];
    uint8_t enabled;
    bool Handle(uint32_t id, int arg);
};
// ---- items of slice s0040e5b0 end

// ---- items of slice s0040eb70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float DAT_01485720;                                      // 0x01485720 (1.0f)
#define VS1(p) virtual void p##_a();
#define VS2(p) VS1(p##0) VS1(p##1)
#define VS4(p) VS2(p##0) VS2(p##1)
#define VS8(p) VS4(p##0) VS4(p##1)
#define VS16(p) VS8(p##0) VS8(p##1)
#define VS32(p) VS16(p##0) VS16(p##1)
#define VS64(p) VS32(p##0) VS32(p##1)
struct M9 {
    float m[9];
};
struct Matrix3_s0040_eb70 : M9 {
    Matrix3_s0040_eb70& operator=(const Matrix3_s0040_eb70& o) {
        M9::operator=(o);
        return *this;
    }
};
struct Vector3_s0040_eb70 {
    float x, y, z;
    Vector3_s0040_eb70& operator=(const Vector3_s0040_eb70& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    Vector3_s0040_eb70& MulAssign(const Matrix3_s0040_eb70& m);  // v = v * m
};
Vector3_s0040_eb70 operator*(const Vector3_s0040_eb70& v, const Matrix3_s0040_eb70& m);        // 0x0041DAF0
Vector3_s0040_eb70& operator*=(Vector3_s0040_eb70& v, const float& s);              // 0x0041DBA0
Matrix3_s0040_eb70* Matrix3Inverse(Matrix3_s0040_eb70* out, const Matrix3_s0040_eb70* m);      // 0x0041DED0
inline Vector3_s0040_eb70& Vector3_s0040_eb70::MulAssign(const Matrix3_s0040_eb70& m) {
    *this = *this * m;
    return *this;
}
struct Source;
struct PartTransform {
    uint32_t pad0;
    Vector3_s0040_eb70 mPosition;   // +0x04
    float mScale;        // +0x10
    Matrix3_s0040_eb70 mRotation;   // +0x14
    uint32_t pad1[(0x74 - 0x38) / 4];
    Source* mpSource;    // +0x74
    uint32_t pad2[(0x7C - 0x78) / 4];

    void Invert();                       // 0x0040EFA0
    Source* GetSource() { return mpSource; }
    void Rebuild(const void* xform);     // 0x00537DC0
};
struct Counted;
struct CountedOwner {
    VS64(a) VS16(b) VS8(c) VS4(d)             // 92 slots
    virtual void SetBit(Counted* obj, bool bit);  // slot 92 (+0x170)
};
struct Bits32 {
    uint32_t mWord;
    bool Test(unsigned n) const {
        if (n < 32) {
            uint32_t w = mWord;
            return (w & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
struct Counted {
    CountedOwner* mpOwner;
    Bits32 mBits;
    uint32_t pad[(0x40 - 8) / 4];
    int mRefCount;  // +0x40, plain (non-atomic)

    int Release();
};
struct Field0 { uint32_t d[5]; Field0(const Field0&); };   // 0x0041F6C0
struct Field1 { uint32_t d[5]; Field1(const Field1&); };   // 0x0041F840
struct Field2 { uint32_t d[5]; Field2(const Field2&); };   // 0x00535DA0
struct Field3 { uint32_t d[5]; Field3(const Field3&); };   // 0x0041FA20
struct HolderBase {
    virtual void BaseV0();
    long mRefCount;  // +4
    HolderBase() {
        long* target = &mRefCount;
        {
            uint32_t dead[32];  // dead local of the original inline expansion (frame size)
        }
        _InterlockedExchange(target, 0);
    }
};
struct PartHolder : HolderBase {
    Field0 mA;   // +0x08
    Field1 mB;   // +0x1C
    Field2 mC;   // +0x30
    Field3 mD;   // +0x44

    PartHolder(const PartHolder* src);   // 0x0040F070
    virtual void HolderV0();
    void Release();                      // 0x00404F90 (ThreadedObject::Release)
    void AddRef() { _InterlockedIncrement(&mRefCount); }
};
struct Service2 {
    VS16(a) VS1(b)                                           // 17 slots
    virtual void Run(unsigned id);                           // slot 17 (+0x44)
};
Service2* GetService2();     // 0x0067DDB0
struct PropList;
void __cdecl GetProp(PropList* p, unsigned id, void* out);       // 0x006A12A0
void __cdecl GetBoolProp(PropList* p, unsigned id, bool* out);   // 0x00407190
struct PropList {
    VS8(a) VS1(b)                                            // 9 slots
    virtual bool Find(unsigned id, struct PropValue** out);  // slot 9 (+0x24)
    void Get(unsigned id, void* out) { GetProp(this, id, out); }
    void GetBool(unsigned id, bool* out) { GetBoolProp(this, id, out); }
};
struct PropValue {
    uint32_t pad0[0x12 / 4];
    uint16_t pad1;
    uint16_t mType;  // +0x12
    bool* GetBool();  // 0x0041E920
};
struct Source {
    VS2(a) VS1(b)                                                 // 3 slots
    virtual Counted* Lookup(unsigned a, unsigned b, int c);  // slot 3 (+0x0C)
};
struct Key;  // part resource key
template <class T> struct PtrVec {
    T** mpBegin;
    T** mpEnd;
    T** mpCap;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    T* At(unsigned i) const {
        T** p = mpBegin + i;
        return *p;
    }
};
struct Alloc {
    uint32_t d[2];
    Alloc() {}
    Alloc(const AllocTag&);            // 0x00429360
};
struct IntVec {
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
    Alloc mAlloc;
    uint32_t mPad[3];
    IntVec();                       // 0x0041D590
    ~IntVec();                      // 0x004209B0
    void push_back(const int& v);   // 0x00422380
    bool empty() const;             // 0x00526430
    int* data() const {
        uint32_t dead[8];
        {
            int* r = mpBegin;
            return r;
        }
    }
};
struct PartXform38 {
    uint32_t d[0x38 / 4];
};
void* EASTL_allocator_allocate(unsigned size, const char* name, int a, int b, int c, int d);  // 0x00F473A0
inline void* operator new(unsigned size, const char* name) {
    uint32_t dead[1];
    return EASTL_allocator_allocate(size, name, 0, 0, 0, 0);
}
extern "C" void __cdecl BakeMeshTexCoords(Key* key, PartXform38* xf, int mode) throw(...);     // 0x006DBED0
void __cdecl FitPart(PartXform38* xf, Key* key);                 // 0x00734D00
void __cdecl TouchPart(Key* key, int a, int mode);               // 0x007541B0
int __cdecl QueryPart(Key* key, int a, int b, int c, int d);     // 0x0071DDC0
void __cdecl ApplyShapes(Key* key, unsigned count, int* data);   // 0x00738610
void __cdecl Collect(void* vec, Source* src, unsigned key, int flag);  // 0x004303E0
void __cdecl Merge(void* vec, unsigned a, unsigned b, int c, void* d, int e);  // 0x00755810
struct HolderVec {
    uint32_t d[3];
    void push_back(PartHolder** p);   // 0x0041EF20
};
struct KeyVec {
    Key** mpBegin;
    Key** mpEnd;
    Key** mpCap;
    Alloc mAlloc;
    KeyVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    KeyVec(const AllocTag& t) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(t) {
        {
            uint32_t dead[3];
        }
    }
    ~KeyVec();                         // 0x0041EB80
    void reserve(unsigned n);          // 0x004E0880
    void push_back(Key** p);           // 0x0041EF20
};
template <class T> struct HolderPtr {
    T* mp;
    HolderPtr(T* p) : mp(p) {
        if (mp)
            mp->AddRef();
    }
    ~HolderPtr() {
        if (mp)
            mp->Release();
    }
};
template <class T> struct IntrusivePtr {
    T* mp;
    IntrusivePtr& operator=(T* p) {
        if (p != mp) {
            T* old = mp;
            {
                uint32_t dead[2];
            }
            if (p)
                ++p->mRefCount;
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct EditorPartList {
    uint32_t pad0[0x74 / 4];
    Source* mpSource;                  // +0x074
    Source* GetSource() {
        {
            uint32_t dead[3];
        }
        return mpSource;
    }
    Source* GetSourcePlain() { return mpSource; }
    Source* GetSourceWide() {
        {
            uint32_t dead[4];
        }
        return mpSource;
    }
    uint32_t pad1[(0x238 - 0x78) / 4];
    uint16_t mFlags;                   // +0x238
    uint16_t pad2;
    uint32_t pad3[(0x24C - 0x23C) / 4];
    PropList* mpProps;                 // +0x24C
    uint32_t pad4[(0x338 - 0x250) / 4];
    PtrVec<Key> mKeys;                 // +0x338
    uint32_t pad5[(0x34C - 0x344) / 4];
    HolderVec mHolders;                // +0x34C
    uint32_t pad6[(0x360 - 0x358) / 4];
    unsigned char* mpEnabled;          // +0x360
    uint32_t pad7[(0x374 - 0x364) / 4];
    PartXform38* mpXf38;               // +0x374
    uint32_t pad8[(0x388 - 0x378) / 4];
    PartTransform* mpXf7C;             // +0x388
    uint32_t pad9[(0x3F0 - 0x38C) / 4];
    IntrusivePtr<Counted> mpCached;    // +0x3F0
    uint32_t pad10;
    int mStart;                        // +0x3F8
    int mCount;                        // +0x3FC

    PartTransform* At7c(int i) { return &mpXf7C[i]; }
    PartXform38* At38(int i) {
        PartXform38* p = &mpXf38[i];
        return p;
    }
    __forceinline void ReadFlag(bool& out) {
        uint32_t dead[16];
        PropList* props = mpProps;
        if (props) {
            PropValue* value;
            if (props->Find(0x521FC0E, &value) && value->mType == 1)
                out = *value->GetBool();
        }
        {
            uint32_t dead2[1];
        }
    }
    bool ProcessBatch();               // 0x0040EB70
    bool Rescan();                     // 0x0040F110
};
// ---- items of slice s0040eb70 end

// ---- items of slice s004124b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_ResourceGroup = 0;   // 0x015d1258
struct Tag { Tag() {} };
struct Entry { uint32_t key; int count; int offset; };
struct IRefCounted_s0041_24b0 {
    virtual void Unused0() {}
    virtual void Release() {}
};
struct RefSlot {                      // AutoRefCount<IRefCounted_s0041_24b0>
    IRefCounted_s0041_24b0* p;
    ~RefSlot() { if (p) p->Release(); }
    IRefCounted_s0041_24b0* get() { return p; }
    IRefCounted_s0041_24b0** Out();   // 0x0041d870
    IRefCounted_s0041_24b0** GetAddress() { return Out(); }
};
struct IResourceManager_s0041_24b0 {
    virtual void v00() {} virtual void v01() {} virtual void v02() {} virtual void v03() {}
    virtual void v04() {} virtual void v05() {} virtual void v06() {} virtual void v07() {}
    virtual void v08() {} virtual void v09() {} virtual void v0a() {}
    virtual bool GetResource(uint32_t key, uint32_t group, IRefCounted_s0041_24b0** out);       // +0x2c
    virtual void v0c() {} virtual void v0d() {} virtual void v0e() {} virtual void v0f() {}
    virtual void v10() {} virtual void v11() {}     virtual void GetKeys(uint32_t group, struct KeyVector_s0041_24b0* out);                      // +0x48
};
struct ForwardTag_s0041_24b0 : Tag {};
struct BidiTag_s0041_24b0 : ForwardTag_s0041_24b0 {};
struct RandomTag_s0041_24b0 : BidiTag_s0041_24b0 {};
struct FalseType_s0041_24b0 { FalseType_s0041_24b0() {} };
struct IsIntegral_s0041_24b0 : FalseType_s0041_24b0 {};
struct KeyVector_s0041_24b0 {
    uint32_t* begin; uint32_t* end; uint32_t* cap; uint32_t alloc[2];
    KeyVector_s0041_24b0(const Tag&);   // 0x00540470
    ~KeyVector_s0041_24b0() { for (uint32_t* p = begin; p < end; p++) {} Destroy(); }
    uint32_t& operator[](int i) { return begin[i]; }
    int size() { return end - begin; }
    void Destroy()                      // 0x00425990 (c2 prepares it inline and rejects it as too big)
    {
        if (begin) {
            unsigned n = (unsigned)((cap - begin) * sizeof(uint32_t));
            uint32_t* p = begin;
            if (((int*)p)[-1] != 0) { void* q = p; EASTL_allocator_deallocate(q); }
        }
    }
};
struct EntryVector {
    Entry* begin;
    Entry* end;
    void Destroy(Entry* b, Entry* e);   // 0x0050f740
    void clear() { Destroy(begin, end); }
    Entry* Begin() { return begin; }
    Entry* End() { return end; }
};
struct IntVector {
    int* begin; int* end;
    void Clear(int* b, int* e);         // 0x004769b0
    void clear() { Clear(begin, end); }
    int size() { return end - begin; }
    int* End() { return end; }
    void Insert(int* where, void* first, void* last, Tag tag);   // 0x0042b9e0
    void append(void* first, void* last) { Insert(end, first, last, Tag()); }
    void DoInsert(int* pos, void* first, void* last, FalseType_s0041_24b0) { Insert(pos, first, last, RandomTag_s0041_24b0()); }
    void insert(int* pos, void* first, void* last) { DoInsert(pos, first, last, IsIntegral_s0041_24b0()); }
};
struct Owner {
    char pad[0x90];
    EntryVector entries;   // 0x90
    uint32_t pad2[3];
    IntVector offsets;     // 0xa4
    void Rebuild();
};
IResourceManager_s0041_24b0* GetResourceManager_s0041_24b0();   // 0x0067de30
struct IntVector;
void* GetCompareFn();   // 0x00921240
void SortEntriesImpl(Entry* b, Entry* e, void* cmp, Tag tag);   // 0x0042bee0
inline void SortEntries_s0041_24b0(Entry* b, Entry* e) { SortEntriesImpl(b, e, GetCompareFn(), Tag()); }
inline void Sort_s0041_24b0(Entry* first, Entry* last, void* cmp) { SortEntriesImpl(first, last, cmp, Tag()); }
bool GetArrayProp(IRefCounted_s0041_24b0* o, uint32_t id, int* count, Entry** data);    // 0x006a0ae0
bool GetArrayPropB(IRefCounted_s0041_24b0* o, uint32_t id, int* count, int** data);     // 0x006a08b0
extern "C" bool GetPropertyAsVector3Array_006a0990(IRefCounted_s0041_24b0* o, uint32_t id, int* count, void** data) throw(...);    // 0x006a0990
// ---- items of slice s004124b0 end

// ---- items of slice s00413cc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedIncrement)
struct Vector3_s0041_3cc0 {
    float x, y, z;
    Vector3_s0041_3cc0() {}
    Vector3_s0041_3cc0(const Vector3_s0041_3cc0& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0041_3cc0& operator=(const Vector3_s0041_3cc0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
};
Vector3_s0041_3cc0* CrossLike(Vector3_s0041_3cc0* out, const void* a, const void* b);   // 0x0041db10
void    ScaleInPlace(Vector3_s0041_3cc0* v, const Vector3_s0041_3cc0* s);         // 0x0041dba0
Vector3_s0041_3cc0* Combine(Vector3_s0041_3cc0* out, const void* a, const Vector3_s0041_3cc0* v);  // 0x0041dc10
template <typename T>
inline const T& min_ref(const T& a, const T& b) { return (a > b) ? b : a; }
namespace Resource_s0041_3cc0 {
struct ThreadedObject_s0041_3cc0 {
    void* vtable;
    long mnRefCount;
    int AddRef() { uint32_t unused0, unused1, unused2; return _InterlockedIncrement(&mnRefCount); }
    int Release();                                  // 0x00404f90
};
}
struct LoadHandle_s0041_3cc0 {
    int AddRef();                                   // 0x0068f950
    int Release();                                  // 0x00690120
    void Cancel();                                  // 0x006926b0
    void Attach(void* owner);                       // 0x004227d0
    uint32_t pad[6];
    uint32_t mFlags;                                // +0x18
    void SetFlags(uint32_t f) { mFlags = f; }
};
template <class T> struct intrusive_ptr_s0041_3cc0 {
    T* mpObject;
    intrusive_ptr_s0041_3cc0() : mpObject(0) {}
    ~intrusive_ptr_s0041_3cc0() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* get() const { return mpObject; }
    T* detach() { T* p = mpObject; mpObject = 0; return p; }
    intrusive_ptr_s0041_3cc0& operator=(const intrusive_ptr_s0041_3cc0& ip) { return operator=(ip.mpObject); }
    T** operator&() {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
    intrusive_ptr_s0041_3cc0& operator=(T* pObject) {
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
struct PointArray {
    Vector3_s0041_3cc0 v[3];
    Vector3_s0041_3cc0& operator[](int i) { return v[i]; }
};
struct ClipEntry {                                  // 0x8c
    int16_t mId;                                    // +0x00
    int16_t mParent;                                // +0x02
    int16_t mLink;                                  // +0x04
    uint16_t pad06;
    uint16_t mFlags;                                // +0x08
    uint8_t padA;
    uint8_t mType;                                  // +0x0b
    uint32_t pad0C[(0x2c - 0x0c) / 4];
    float mTime;                                    // +0x2c
    PointArray mPos;                                // +0x30
    Vector3_s0041_3cc0 mDir;                                   // +0x54
    uint32_t pad60[(0x8c - 0x60) / 4];
};
struct ClipEntryList {                              // begin/end of 0x8c-byte entries
    ClipEntry* mpBegin;
    ClipEntry* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct ClipModel {
    uint32_t pad[0x98 / 4];
    ClipEntryList mEntries;                         // +0x98
};
struct ClipNode {
    bool Test(float t);                             // 0x004f96a0
    void Finish(int flag);                          // 0x004fc320
};
struct ClipSkin {
    void Reset();                                   // 0x00508400
};
struct Clip : Resource_s0041_3cc0::ThreadedObject_s0041_3cc0 {
    intrusive_ptr_s0041_3cc0<ClipModel> mpModel;               // +0x08
    uint32_t pad0C[(0x34 - 0x0c) / 4];
    intrusive_ptr_s0041_3cc0<ClipSkin> mpSkin;                 // +0x34
    intrusive_ptr_s0041_3cc0<ClipNode> mpNode;                 // +0x38
    float mTime;                                    // +0x3c
};
Vector3_s0041_3cc0 SamplePosition(const Vector3_s0041_3cc0* a, const Vector3_s0041_3cc0* b, float t);   // 0x004a5c70
struct IFactory_s0041_3cc0 {
virtual void v0();
virtual void v4();
virtual void v8();
virtual void vc();
    virtual void Create(LoadHandle_s0041_3cc0** out);
    static IFactory_s0041_3cc0* Get();                         // 0x0068f4d0
};
struct IntVector_s0041_3cc0 {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    struct Overflow {                               // eastl::allocator
        uint32_t mName;
        void deallocate(void* p, unsigned int) { void* q = p; EASTL_allocator_deallocate(q); }
    };
    struct Allocator {                              // fixed_vector_allocator
        Overflow mOverflow;
        void* mpPoolBegin;
        uint32_t mPad;
        void deallocate(void* p, unsigned int n) { if (p != mpPoolBegin) mOverflow.deallocate(p, n); }
    } mAllocator;                                   // +0x0c
    __declspec(align(4)) int mBuffer[64];           // +0x18 (eastl aligned_buffer)
    IntVector_s0041_3cc0(int n, int value)          // 0x00422740
    {
        int* pBuffer = mBuffer;
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        Allocator* pAllocator = &mAllocator;
        pAllocator->mpPoolBegin = pBuffer;
        mpEnd = mBuffer;
        mpBegin = mpEnd;
        mpCapacity = mpBegin + 64;
        ScratchSlots<1>();
        Assign(n, value);
    }
    void Assign(int n, int value) { DoAssignValues(n, value); }
    void DoAssignValues(int n, const int& value);   // 0x0042bfa0
    ~IntVector_s0041_3cc0() { for (int* p = mpBegin; p < mpEnd; ++p) {} Free(); }
    void Free() { if (mpBegin) mAllocator.deallocate(mpBegin, (unsigned int)(mpCapacity - mpBegin) * sizeof(int)); }   // 0x004c0b80
    int& operator[](int i) { return mpBegin[i]; }
};
struct Mixer {
    void Reset();                                   // 0x004fd520
    int AddKey(Vector3_s0041_3cc0* pos, float a, float b, int id);                  // 0x004fcc20
    void Link(int from, int to, float w, uint32_t flags);                // 0x004fcca0
    void SetRoot(ClipNode* node);                   // 0x004fd380
};
struct Solver {
    uint32_t pad[0x1c / 4];
    uint32_t mField1C;                              // +0x1c
    bool Run(ClipNode* a, ClipSkin* b, float t);          // 0x005400a0
    bool Apply(bool flag);                          // 0x0053eda0
    void Finish();                                  // 0x00540210
};
class ClipPlayer {
public:
    bool BuildBlend(Clip* src);               // 0x00413de0
    bool Advance(Clip* t, float time, bool flag);   // 0x004142e0
    void Rewind(int unused);                        // 0x004143e0
    bool Step(Clip* t, float time);           // 0x00414420
    bool Start(Clip* clip, float time, LoadHandle_s0041_3cc0** out);   // 0x00414470
    int  BuildChain(ClipEntry* e, int count, int i, int prev, int id, int link, int h);   // 0x00412900

    uint32_t pad00[0x80 / 4];
    intrusive_ptr_s0041_3cc0<LoadHandle_s0041_3cc0> mpHandle;             // +0x80
    intrusive_ptr_s0041_3cc0<Clip> mpCurrent; // +0x84
    intrusive_ptr_s0041_3cc0<Mixer> mpMixer;                   // +0x88
    intrusive_ptr_s0041_3cc0<Solver> mpSolver;                 // +0x8c
};
// ---- items of slice s00413cc0 end

// ---- items of slice s004145c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned int g_015d13e8 = 0;
struct DefaultRefCounted_s0041_45c0 {
    void* vtable;
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    int Release();
};
struct ThreadedObject_s0041_45c0 {
    void* vtable;
    volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();
};
struct IRefCounted_s0041_45c0 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct ResourceKey_s0041_45c0 {
    unsigned int instanceID, typeID, groupID;
    ResourceKey_s0041_45c0();
};
struct ExtraInfo { int a; unsigned short flags; unsigned short pad; };   // 8 bytes; low flag bits tested below
struct Property_s0041_45c0 {
    char pad0[0x12]; unsigned short type;
    int* GetInt();  // 0x0041e990 (Property::GetInt)
    bool* GetBool();
};
struct IPropList_s0041_45c0 : IRefCounted_s0041_45c0 {
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
    virtual bool GetProperty(unsigned int id, Property_s0041_45c0** pp);
};
struct IPropManager_s0041_45c0 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void v28();
    virtual bool GetPropertyList(unsigned int a, unsigned int b, IPropList_s0041_45c0** pp);
};
IPropManager_s0041_45c0* PropManager_s0041_45c0();
template <class T> struct ip {
    T* p;
    ip() : p(0) {}
    ip(T* o) : p(o) { if (p) p->AddRef(); }
    ~ip() { if (p) p->Release(); }
    void assign(T* o) { T* const pTemp = p; int d1, d2, d3; if (o) o->AddRef(); p = o; if (pTemp) pTemp->Release(); }
    ip& operator=(T* o) { if (o != p) { T* const pTemp = p; int d1, d2, d3; if (o) o->AddRef(); p = o; if (pTemp) pTemp->Release(); } return *this; }
    T* get() const { return p; }
    T* operator->() const { return p; }
    T** AsOutParam() { if (p) { T* t = p; p = 0; t->Release(); } return &p; }
    ip& ReleaseRef();   // out of line
    __forceinline void reset() { if (p) assign(0); }
    T** AsOutParamX() { return &ReleaseRef().p; }
};
template <class T> struct tip {
    T* p;
    tip& operator=(T* o) { if (o != p) { T* const pTemp = p; if (o) o->AddRef(); p = o; if (pTemp) pTemp->Release(); } return *this; }
};
struct ItemBase : DefaultRefCounted_s0041_45c0 { unsigned pad[(0x6b-8)/4]; char p1[3]; bool f6b; bool f6c; };
typedef ItemBase Item_s0041_45c0;
struct V3 { int x, y, z; };
struct DefTail {              // Def + 0x18
    int nameHash; int x1c;
    int ids[3];               // 0x20
    int ids2[3];              // 0x2c
    V3 pos[3];                // 0x38
};
struct Def {
    void* vt; int rc;
    ResourceKey_s0041_45c0 key;       // 8
    int x14;
    DefTail tail;          // 0x18
};
struct DefRef : ThreadedObject_s0041_45c0 {
    Def* pDef;             // 8
    Def* GetDef() const { return pDef; }
};
struct Entry_s0041_45c0 : DefaultRefCounted_s0041_45c0 {   // 0x84 bytes
    tip<ThreadedObject_s0041_45c0> owner;   // 8
    ResourceKey_s0041_45c0 key;            // 0xc
    int ids[4];                 // 0x18
    int ids2[3];                // 0x28
    int pad34;
    V3 pos[3];                  // 0x38
    int flags;                  // 0x5c
    int priority;               // 0x60
    bool b64, b65, b66, b67, b68, b69, b6a, b6b;
    unsigned pad6c[(0x84 - 0x6c) / 4];
    Entry_s0041_45c0();
};
unsigned int SetKeyType(ResourceKey_s0041_45c0* k, int a, int b);         // 0x68c6d0
bool GetArrayImpl(IPropList_s0041_45c0* l, unsigned int id, int* count, int** arr);   // 0x6a0840
struct SlotTail { int a; int b; ip<IRefCounted_s0041_45c0> cb; SlotTail(ip<Entry_s0041_45c0>* pe); };
struct Slot_s0041_45c0 {  // 0x24 bytes
    ResourceKey_s0041_45c0 key; ExtraInfo extra; int pad; SlotTail tail;
    int pad2[3];
    Slot_s0041_45c0(ip<Entry_s0041_45c0>* pe) : tail(pe) { int u0, u1, u2, u3, u4, u5, u6, u7, u8, u9, u10, u11; }
    ~Slot_s0041_45c0();
};
struct Container {
    void Add(Slot_s0041_45c0* s, int);      // 0x004204f0
    void Replace(Slot_s0041_45c0* s, int);  // 0x004204d0
};
inline void GetIntProp_s0041_45c0(IPropList_s0041_45c0* l, unsigned int id, int& out) {
    Property_s0041_45c0* p;
    if (l && l->GetProperty(id, &p) && p->type == 9) out = *p->GetInt();
}
inline void GetBoolProp_s0041_45c0(IPropList_s0041_45c0* l, unsigned int id, bool& out) {
    Property_s0041_45c0* p;
    if (l && l->GetProperty(id, &p) && p->type == 1) out = *p->GetBool();
}
struct GroupBits_s0041_45c0 { unsigned int raw; unsigned int Type() const { return (raw >> 16) & 0xff; } GroupBits_s0041_45c0(unsigned int v) : raw(v) {} };
struct PropArray { int* data; int count; unsigned int id; PropArray() : count(0), id(0x5e68c2e) {} };
struct PaletteEditor {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
    virtual bool TestPlacement(V3* pos, int a);
    virtual void v48();
    virtual void ApplyPlacement(V3* pos, ExtraInfo* extra);
    void Refresh(int);   // 0x00411890
    unsigned pad0[(0xbc-4)/4];
    ip<Item_s0041_45c0> m_item;               // 0xbc
    unsigned pad4[2];
    Container m_container;         // 0xc8
    char pad5[3];
    unsigned pad1[(0x228-0xcc)/4];
    V3 m_pos;                      // 0x228
    ExtraInfo m_pair; unsigned padx;
    ip<Item_s0041_45c0> m_cur;
    unsigned pad2[(0x258-0x244)/4];
    bool m_dirty; bool m_b259;
    unsigned pad3[(0x2c4-0x25c)/4];
    bool m_b2c4;
    bool SetItem(Item_s0041_45c0* n);
    bool AddEntry(DefRef* src, ExtraInfo* extra, IRefCounted_s0041_45c0* cb);
};
struct EditorObject {
    unsigned pad[0x78 / 4];
    int m_field78;
    int GetField78();
    int Field78() const { return m_field78; }
};
// ---- items of slice s004145c0 end

// ---- items of slice s00414e30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3Init : cSPVector3 {
    Vector3Init(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct Cell { uint8_t b[3]; };
struct BoundsHeader {
    cSPVector3 minv;         // +0x00
    cSPVector3 maxv;         // +0x0C
    float   cell;         // +0x18  quantization step
    uint8_t dims[8];      // +0x1C  subdivision count per level (0 terminates)
    Cell    cells[1];     // +0x24
};
struct IntPair {
    int first, second;
};
struct Range_s0041_4e30 : IntPair {
    Range_s0041_4e30() { first = 0; second = 0; }
    Range_s0041_4e30& operator=(const IntPair& p) { first = p.first; second = p.second; return *this; }
};
cSPVector3* Lerp(cSPVector3* out, cSPVector3& a, cSPVector3& b, float t);
struct BoundsSampler {
    BoundsHeader* data;       // +0x00
    int           levels;     // +0x04
    Range_s0041_4e30         range[8];   // +0x08
    float         weight[8];  // +0x48
    unsigned int  total;      // +0x68

    IntPair* CellRange(IntPair* out, int axis, int stride, float t, float* frac);
    void     Collect(unsigned int cell, int level, cSPVector3* mn, cSPVector3* mx);
    void     CellBounds(unsigned int cell, cSPVector3& mn, cSPVector3& mx);
    void     Init(BoundsHeader* hdr, float* weights, int nWeights, cSPVector3* mn, cSPVector3* mx);
};
inline float Clamp01(float v, float lo, float hi)
{
    v = (lo > v) ? lo : v;
    v = (v < hi) ? v : hi;
    return v;
}
struct BoundsNode {          // hash node: key at +0, value at +8
    BoundsNode*   next;      // (layout of the first words is not exercised here)
    uint32_t      keyPad;
    BoundsHeader* value;
};
struct BoundsIter { BoundsNode* node; BoundsNode** bucket; };
struct BoundsTable {         // lives at BoundsLibrary+0x30
    uint32_t       pad0;
    BoundsNode**   buckets;  // +0x04
    unsigned int   bucketCount;  // +0x08
    // 0x0041FB20: find(out iterator, key)
    BoundsIter* Find(BoundsIter* out, const uint64_t* key);

    BoundsIter End() {
        BoundsIter it;
        it.bucket = buckets + bucketCount;
        it.node = *it.bucket;
        return it;
    }
};
inline bool operator!=(const BoundsIter& a, const BoundsIter& b) { return a.node != b.node; }
struct BoundsLibrary {
    uint32_t    pad[12];     // +0x00
    BoundsTable table;       // +0x30

    bool Query(unsigned int idLo, unsigned int idHi, float* weights, int nWeights, cSPVector3* mn, cSPVector3* mx);
};
struct ResourceKey_s0041_4e30 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
    ResourceKey_s0041_4e30() : instanceID(0), typeID(0), groupID(0) {}
};
struct RefCounted_s0041_4e30 {
    virtual int AddRef();
    virtual int Release();
};
template <class T>
struct intrusive_ptr_s0041_4e30 {
    T* mpObject;
    T* get() const { return mpObject; }
    T** AsPointer() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
struct PropertyList_s0041_4e30 : RefCounted_s0041_4e30 {};
typedef intrusive_ptr_s0041_4e30<PropertyList_s0041_4e30> PropertyListPtr_s0041_4e30;
struct PropManager_s0041_4e30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(unsigned int instanceID, unsigned int groupID, PropertyList_s0041_4e30** dst);  // +0x2C
};
PropManager_s0041_4e30* GetPropManager();  // 0x0067DE30
struct PropertyListMap {
    // 0x0041CD60: operator[](key) -> slot
    PropertyListPtr_s0041_4e30* Slot(const uint64_t* key);
};
struct PropertyListCache {
    uint32_t        pad[4];
    PropertyListMap map;     // +0x10

    PropertyList_s0041_4e30* Get(unsigned int instanceID, unsigned int groupID);
};
bool GetKeyValue(PropertyList_s0041_4e30* pList, unsigned int propertyID, ResourceKey_s0041_4e30* dst);
void ConvertKeyType(ResourceKey_s0041_4e30* key, unsigned int typeID, int flags);
struct ResourceManager_s0041_4e30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54();
    virtual int ResourceExists(ResourceKey_s0041_4e30* key);  // +0x58
};
ResourceManager_s0041_4e30* GetResourceManager_s0041_4e30();  // 0x0067DCD0
struct ConfigManager_s0041_4e30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54();
    virtual PropertyList_s0041_4e30* FindPropertyList(unsigned int instanceID, unsigned int groupID);  // +0x58

    bool FindModelKey(unsigned int instanceID, unsigned int groupID, ResourceKey_s0041_4e30* dst);
};
// ---- items of slice s00414e30 end

// ---- items of slice s00416180 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GroupBits { uint32_t lo : 16; uint32_t tag : 8; uint32_t flags : 5; uint32_t hi : 3; };
struct ResourceKey_s0041_6180 {
    uint32_t instance, type;
    union { uint32_t group; GroupBits bits; };
};
void __cdecl ResourceKey_SetFlags(ResourceKey_s0041_6180* k, int flags);   // 0x0068c700
inline uint32_t BitsTag(uint32_t v) { uint32_t r = v; return (r >> 16) & 0xff; }
inline uint32_t BitsClearFlags(uint32_t v, uint32_t n) { ((GroupBits*)&v)->flags = n; return v; }
struct Entry_s0041_6180 {
    ResourceKey_s0041_6180 key;
    int id;
    inline bool KeyEquals(const ResourceKey_s0041_6180& o) const
    {
        return key.instance == o.instance && key.type == o.type && key.group == o.group;
    }
};
struct IterSub {
    int w[4];
    IterSub() {}
    IterSub(const IterSub& o);   // 0x00420050
    Entry_s0041_6180* __fastcall Deref();   // 0x005658b0 (ecx = &sub)
    inline bool operator==(const IterSub& o) const { return w[0] == o.w[0]; }
};
struct Iter {
    int cur;
    IterSub sub;
    int f5, f6;
    Iter() {}
    Iter(const Iter& o) : cur(o.cur), sub(o.sub), f5(o.f5), f6(o.f6) {}
    bool operator==(const Iter& o) const
    {
        return cur == o.cur && (cur == f6 || sub == o.sub);
    }
    inline bool operator!=(const Iter& o) const { return !(*this == o); }
    inline Entry_s0041_6180* operator->() { return sub.Deref(); }
    Iter& Next();                // 0x00421f00
};
struct EntryList {
    int pad[1];
    Iter* Begin(Iter* out);          // 0x00420200
    Iter* End(Iter* out);            // 0x00420350
    Iter Erase(Iter it);             // 0x00420390
};
struct Message {
    Message(int type);               // 0x00423110
    virtual void vf0();
    int pad[13];
};
struct EditorMessage : Message {
    int unk38;
    int pad3c;
    static inline void* operator new(unsigned sz, const char* name, int a, int b, int c, int d)
    {
        return EASTL_allocator_allocate(sz, name, a, b, c, d);
    }
    EditorMessage(int type) : Message(type) { unk38 = 0; }
    virtual void vf0();
    inline void SetField(unsigned i, int v) { *(int*)((char*)this + i * 8 + 8) = v; }
};
struct Dispatcher_s0041_6180 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Post(int type, Message* msg, int a, int b);
};
Dispatcher_s0041_6180* GetDispatcher();                                    // 0x0067dcc0
struct Manager { void __thiscall Method(void* p); };           // 0x00522a40
Manager* GetManager();                                          // 0x00401080
struct EditorPanel {
    char pad0[0xc8];
    EntryList entries;          // 0xc8
    char pad1[0x228 - 0xc8 - 4];
    ResourceKey_s0041_6180 activeKey;      // 0x228
    int activeId;               // 0x234
    char pad2[0x240 - 0x238];
    void* target;               // 0x240
    char pad3[0x259 - 0x244];
    bool flagA;                 // 0x259
    char pad4[0x2c4 - 0x25a];
    bool flagB;                 // 0x2c4

    inline void* GetTarget() { return target; }
    bool HasHandler(ResourceKey_s0041_6180* k, int id);
    bool HasId(int id);
    bool HasHandlerNormalized(ResourceKey_s0041_6180* k);
    bool Activate(ResourceKey_s0041_6180* k, int id);
    void __thiscall CommitAndReset(int a);   // 0x00411890
};
// ---- items of slice s00416180 end

// ---- items of slice s00416990 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResourceKey_s0041_6990 { uint32_t instance, type, group; };
struct Payload { int id, extra; };
struct Entry_s0041_6990 {
    ResourceKey_s0041_6990 key;
    union { Payload val; struct { int id, extra; }; };
    Entry_s0041_6990() {}
    Entry_s0041_6990(const ResourceKey_s0041_6990& k, const Payload& p) : key(k), val(p) {}
    inline bool KeyEquals(const ResourceKey_s0041_6990& o) const
    {
        return key.instance == o.instance && key.type == o.type && key.group == o.group;
    }
};
struct IterSub_s0041_6990 {
    int w[4];
    IterSub_s0041_6990() {}
    IterSub_s0041_6990(const IterSub_s0041_6990& o);   // 0x00420050
    Entry_s0041_6990* __fastcall Deref();   // 0x005658b0 (ecx = &sub)
    inline bool operator==(const IterSub_s0041_6990& o) const { return w[0] == o.w[0]; }
};
struct Iter_s0041_6990 {
    int cur;
    IterSub_s0041_6990 sub;
    int f5, f6;
    Iter_s0041_6990() {}
    Iter_s0041_6990(const Iter_s0041_6990& o) : cur(o.cur), sub(o.sub), f5(o.f5), f6(o.f6) {}
    bool operator==(const Iter_s0041_6990& o) const
    {
        return cur == o.cur && (cur == f6 || sub == o.sub);
    }
    inline bool operator!=(const Iter_s0041_6990& o) const { return !(*this == o); }
    inline Entry_s0041_6990* operator->() { return sub.Deref(); }
    Iter_s0041_6990& Next();                // 0x00421f00
};
struct EntryList_s0041_6990 {
    int pad[1];
    Iter_s0041_6990* Begin(Iter_s0041_6990* out);            // 0x00420200
    Iter_s0041_6990* End(Iter_s0041_6990* out);              // 0x00420350
    Iter_s0041_6990* BeginC(Iter_s0041_6990* out);           // 0x004201a0
    Iter_s0041_6990* EndC(Iter_s0041_6990* out);             // 0x004202f0
    Iter_s0041_6990 EndCV();
    Iter_s0041_6990* Erase(Iter_s0041_6990* out, Iter_s0041_6990 it);   // 0x00420390
    Iter_s0041_6990 ErasePV(Iter_s0041_6990 it);
    int Size();                        // 0x00420480
};
struct EditorMessage_s0041_6990 : Message {
    int unk38;
    int unk3c;
    EditorMessage_s0041_6990(int type) : Message(type) { unk38 = 0; }
    virtual void vf0();
    inline void SetField(unsigned i, int v) { *(int*)((char*)this + i * 8 + 8) = v; }
};
void* __cdecl operator new(unsigned sz, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct Dispatcher_s0041_6990 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Post(int type, Message* msg, int a, int b);
};
Dispatcher_s0041_6990* GetDispatcher_s0041_6990();                                    // 0x0067dcc0
struct EntrySink { void __thiscall Add(const Entry_s0041_6990* e); };      // 0x004227f0
struct HIter {
    int* node;
    int** bucket;
    HIter() {}
    HIter(int* n, int** b) : node(n), bucket(b) {}
    inline bool operator!=(const HIter& o) const { return node != o.node; }
};
struct Slot_s0041_6990 {
    int pad0;
    int** buckets;     // +4
    int bucketIdx;     // +8
    char pad1[0x20 - 12];
    void __thiscall Find(HIter* out, const ResourceKey_s0041_6990* key);   // 0x00421950
    inline HIter End()
    {
        int** p = buckets + bucketIdx;
        return HIter(*p, p);
    }
};
struct KeyedEvent { int pad[2]; ResourceKey_s0041_6990 key; };
inline int KeyGroupTag(uint32_t v) { return (v >> 16) & 0xff; }
struct EditorPanel_s0041_6990 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual bool OnActivate(Entry_s0041_6990* e, int id);   // +0x44

    char pad0[0xc0 - 4];
    bool noEntries;             // 0xc0
    char pad0b[3];
    int pressCount;             // 0xc4
    EntryList_s0041_6990 entries;          // 0xc8
    char pad1[0x228 - 0xc8 - 4];
    Entry_s0041_6990 active;               // 0x228 (key 0x228, id 0x234, extra 0x238)
    char pad2[0x259 - 0x23c];
    bool flagA;                 // 0x259
    char pad4[0x2c4 - 0x25a];
    bool flagB;                 // 0x2c4
    char pad5[0x1184 - 0x2c5];
    Slot_s0041_6990 slots[6];              // 0x1184

    bool ActivateById(int id);
    bool ActivateByKey(ResourceKey_s0041_6990* k);
    void AdjustPressCount(bool release);
    int CountPending();
    int CountWithId(int id);
    bool GetActiveKey(ResourceKey_s0041_6990* out);
    void CollectAll(EntrySink* out);
    float GetSlotValue(KeyedEvent* ev);
};
// ---- items of slice s00416990 end

// ---- items of slice s00417600 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyWString[];                              // 0x01667bac
template <class T> struct intrusive_ptr_s0041_7600 {
    T* mpObject;
    intrusive_ptr_s0041_7600() : mpObject(0) {}
    ~intrusive_ptr_s0041_7600() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T* get() const { return mpObject; }
    T* Ptr() const { T* p = mpObject; return p; }
    void Reset() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
    intrusive_ptr_s0041_7600& operator=(T* pObject) {
        T* const pTemp = mpObject;
        if (pObject) pObject->AddRef();
        mpObject = pObject;
        if (pTemp) pTemp->Release();
        return *this;
    }
    T** GetAddress();   // 0x0041d870 (releases, returns out-param slot)
    T** AsOutParam() { return GetAddress(); }
};
struct ResourceKey_s0041_7600 {
    uint32_t instance, type, group;
    uint32_t GetGroup() const { return group; }
};
inline uint32_t KeyGroupTag_s0041_7600(uint32_t v) { uint32_t r = v; return (r >> 16) & 0xff; }
inline uint32_t KeyFlags_s0041_7600(uint32_t v) { uint32_t r = v; return (r >> 24) & 0x1f; }
inline uint32_t KeyWithFlags(uint32_t v, uint32_t n) { ((GroupBits*)&v)->flags = n; return v; }
struct Variant {
    uint32_t data[4];
    uint16_t flags;
    uint16_t type;
    Variant(const bool& b) : flags(0), type(0) {
        type = 1;
        flags = 2;
        Store((bool*)&b);
    }
    void Store(bool* p);        // 0x00422e20
    void Free(int a);           // 0x0093db80
    ~Variant() { if (flags & 4) Free(0); }
};
struct IResource : IRefCounted {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetProperty(uint32_t id, const Variant& v);      // +0x14
};
struct IResourceManager_s0041_7600 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool Load(uint32_t instance, uint32_t group, IResource** out);   // +0x2c
};
IResourceManager_s0041_7600* GetResourceManager_s0041_7600();                      // 0x0067de30
template <> IResource** intrusive_ptr_s0041_7600<IResource>::GetAddress();
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    struct Allocator {
        void deallocate(void* p, unsigned int) { EASTL_allocator_deallocate(p); }
    } mAllocator;
    WString() : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        mpBegin = gEmptyWString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    int rfind(const wchar_t* s, int pos, int n) const;       // 0x00423700
    int rfind(wchar_t c, int pos) const;                     // 0x0041dfc0
    void erase(int pos, int n)                               // 0x004228e0
    {
        erase(mpBegin + pos, mpBegin + pos + MinAlt(n, (int)(mpEnd - mpBegin) - pos));
    }
    static const int& MinAlt(const int& a, const int& b) { return b < a ? b : a; }
    void erase(wchar_t* first, wchar_t* last);               // 0x0042e2f0
    ~WString()                                               // 0x004237d0
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
    }
    void DoFree(wchar_t* p, unsigned int n)
    {
        if (p) {
            wchar_t* q = p;
            mAllocator.deallocate(q, n * sizeof(wchar_t));
        }
    }
};
struct IWindow {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual bool Contains(ResourceKey_s0041_7600* key, int a, int b, int c, int d, int e);   // +0x34
};
void* LookupName(uint32_t nameAddr);                         // 0x006b1f90
extern "C" IWindow* QueryByHolder(void* name) throw(...);                             // 0x00422950
struct HitEntry { uint32_t a, b, c; };
template <class T> struct vector_s0041_7600 {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    struct Allocator {} mAllocator;
    void Free() { if (mpBegin) DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin) * sizeof(T)); }   // 0x005156b0
    void DoFree(T* p, unsigned int n) { if (((int*)p)[-1]) { T* q = p; Deallocate(q); } }
    static void Deallocate(void* p) { EASTL_allocator_deallocate(p); }
};
struct QueryBase {
    __forceinline QueryBase() {}
    __forceinline virtual ~QueryBase() {}
};
struct QueryTyped_s0041_7600 : QueryBase {
};
struct __declspec(novtable) Query_s0041_7600 : QueryTyped_s0041_7600 {
    uint32_t instance, group, a, b;
    vector_s0041_7600<HitEntry> list;
    uint32_t reserved;
    __forceinline Query_s0041_7600() : instance(-1), group(-1), a(-1), b(-1) { list.mpBegin = 0; list.mpEnd = 0; list.mpCapacity = 0; }
    __forceinline virtual ~Query_s0041_7600() {
        for (HitEntry* p = list.mpBegin; p < list.mpEnd; ++p) {}
        list.Free();
    }
};
struct IEditorServices {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Lookup(ResourceKey_s0041_7600* key, IRefCounted** out, int, int, int, int);                 // +0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Register(IRefCounted* listener, int, IWindow* win, int, ResourceKey_s0041_7600* key);       // +0x20
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void Collect(vector_s0041_7600<HitEntry>* out, Query_s0041_7600* q, int a);             // +0x38
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30();
    virtual void GetPath(ResourceKey_s0041_7600* key, WString* out);                                         // +0x7c
    virtual void SetExt(ResourceKey_s0041_7600* key, const wchar_t* ext);                                    // +0x80
};
IEditorServices* GetServices();                              // 0x0067dcd0
void BuildKey(ResourceKey_s0041_7600* key, WString* ext, const wchar_t* path);   // 0x0068d0d0
struct Panel {
    void Apply(ResourceKey_s0041_7600* key, bool flag, void* extra);
};
void Process(vector_s0041_7600<HitEntry>* list, void* extra, const wchar_t* name, IWindow* a, IWindow* b, bool flag);   // 0x00417210
struct EditorBlockData_s0041_7600 {
    EditorBlockData_s0041_7600() throw();      // 0x00403240
    char* GetSlotArea();
    uint32_t pad[0x1100 / 4];
    char slotArea[0x148];
};
// ---- items of slice s00417600 end

// ---- items of slice s00417d60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_1485378;                        // 0.0f
extern uint16_t gEmptyString;
struct PhantomTemps { PhantomTemps() {} uint32_t pad[16]; };
class RefCounted_s0041_7d60 {
public:
    virtual int AddRef();
    virtual int Release();
};
template <class T> class intrusive_ptr_s0041_7d60 {
public:
    intrusive_ptr_s0041_7d60() : mpObject(0) {}
    intrusive_ptr_s0041_7d60(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr_s0041_7d60() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    void Reset()
    {
        if (mpObject) { T* pOld = mpObject; mpObject = 0; pOld->Release(); }
    }
    T* mpObject;
};
template <class T> class owned_ptr {
public:
    owned_ptr() : mpValue(0) {}
    ~owned_ptr() { if (mpValue) mpValue->Destroy(); }
    T* mpValue;
};
template <int ID> struct Owned { void Destroy(); };
struct DefaultRefCounted_s0041_7d60 { void Release(); };
struct RcObject { int vptrPad; DefaultRefCounted_s0041_7d60 rc; };
class rc_ptr {
public:
    rc_ptr() : mpObject(0) {}
    ~rc_ptr() { if (mpObject) mpObject->rc.Release(); }
    RcObject* mpObject;
};
struct Alloc8 {
    Alloc8(const AllocTag&);           // 0x00429360
    uint32_t pad[2];
};
template <int ID> struct Init20 {
    Init20(const AllocTag& a = AllocTag()) { Init(a); }
    void Init(const AllocTag&);        // 0x00540470
    ~Init20();
    uint32_t pad[5];
};
template <int ID> struct Vec20 {
    Vec20(const AllocTag& a = AllocTag()) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(a) {}
    ~Vec20();
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    Alloc8 mAlloc;
};
template <int ELEM, int ID, int SIZE> struct RangeVecTag {
    RangeVecTag(const AllocTag& a = AllocTag()) { ScratchSlots<1>(); Init(a); }   // retail: one dead dword before the inlined this (0x00417d60)
    void Init(const AllocTag&);        // 0x00540470
    void Free();
    ~RangeVecTag()
    {
        for (char* p = (char*)mpBegin; p < (char*)mpEnd; p += ELEM) {}
        Free();
    }
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t pad[(SIZE - 8) / 4];
};
struct OverflowAlloc_s0041_8120 {
    OverflowAlloc_s0041_8120(const char* = 0) {}
};
struct FixedAlloc_s0041_8120 {
    OverflowAlloc_s0041_8120 mOverflow;
    void* mpPool;
    FixedAlloc_s0041_8120(void* pool) : mOverflow("x"), mpPool(pool) {}
    FixedAlloc_s0041_8120(const FixedAlloc_s0041_8120& a) { mpPool = a.mpPool; mOverflow = a.mOverflow; }
};
struct VecBase_s0041_8120 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    FixedAlloc_s0041_8120 mAlloc;
    VecBase_s0041_8120(const FixedAlloc_s0041_8120& a) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(a) {}
};
struct Vec_s0041_8120 : VecBase_s0041_8120 {
    Vec_s0041_8120(const FixedAlloc_s0041_8120& a) : VecBase_s0041_8120(a) {}
};
template <int ELEM, int ID, int SIZE> struct RangeVec : Vec_s0041_8120 {
    RangeVec() : Vec_s0041_8120(FixedAlloc_s0041_8120(mBuffer))
    {
        mpEnd = (uint32_t*)mBuffer;
        mpBegin = mpEnd;
        mpCap = (uint32_t*)((char*)mpBegin + (SIZE - 0x18));
    }
    uint32_t pad;
    char mBuffer[SIZE - 0x18];
    void Free();
    ~RangeVec()
    {
        for (char* p = (char*)mpBegin; p < (char*)mpEnd; p += ELEM) {}
        Free();
    }
};
template <int ID, int SIZE> struct OutVec : Vec_s0041_8120 {
    OutVec() : Vec_s0041_8120(FixedAlloc_s0041_8120(mBuffer))
    {
        mpEnd = (uint32_t*)mBuffer;
        mpBegin = mpEnd;
        mpCap = (uint32_t*)((char*)mpBegin + (SIZE - 0x18));
    }
    ~OutVec();
    uint32_t pad;
    char mBuffer[SIZE - 0x18];
};
struct FlagTag_s0041_8120 {};
struct TagMember {
    void Setup(int zero, const FlagTag_s0041_8120& f5, const FlagTag_s0041_8120& f4, const FlagTag_s0041_8120& f3, const FlagTag_s0041_8120& f2, const FlagTag_s0041_8120& f1, const AllocTag& a);
    TagMember(const AllocTag& a = AllocTag())   // 0x0041d1a0
    {
        Setup(0, FlagTag_s0041_8120(), FlagTag_s0041_8120(), FlagTag_s0041_8120(), FlagTag_s0041_8120(), FlagTag_s0041_8120(), a);
    }
    ~TagMember();
    uint32_t pad[8];
};
struct SmallString {
    SmallString() : mpBegin(0), mpEnd(0), mpCap(0)
    {
        mpBegin = &gEmptyString;
        mpEnd = mpBegin;
        mpCap = mpBegin + 1;
    }
    ~SmallString();
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCap;
    uint32_t mAlloc;
};
struct PtrTriple {
    PtrTriple() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~PtrTriple();
    uint32_t mpBegin, mpEnd, mpCap;
    uint32_t pad[2];
};
struct PtrPair {
    PtrPair() : mpBegin(0), mpEnd(0) {}
    uint32_t mpBegin, mpEnd;
};
struct SubState {
    SubState();
    ~SubState();

    uint8_t mFlag;                                   // +0x000
    float mScale;                                    // +0x004
    intrusive_ptr_s0041_7d60<RefCounted_s0041_7d60> mpRef;                 // +0x008
    RangeVec<12, 0, 0xd8> mListA;                    // +0x00c
    RangeVec<0x38, 1, 0x398> mListB;                 // +0x0e4
    RangeVec<12, 0, 0xd8> mListC;                    // +0x47c
    RangeVec<0x38, 1, 0x398> mListD;                 // +0x554
    RangeVec<4, 2, 0x58> mListE;                     // +0x8ec
    int mCount;                                      // +0x944
    float mValueA;                                   // +0x948
    float mValueB;                                   // +0x94c
    int mPad950;                                     // +0x950
    int mFieldA;                                     // +0x954
    int mFieldB;                                     // +0x958
    int mFieldC;                                     // +0x95c
    RangeVec<4, 3, 0x118> mIdsA;                     // +0x960
    OutVec<4, 0x118> mIdsB;                          // +0xa78
    RangeVec<4, 3, 0x118> mIdsC;                     // +0xb90
    TagMember mTable;                                // +0xca8
    uint32_t mPadCC8;                                // +0xcc8 (assigned below)
};
struct ToolState {
    ToolState();
    ~ToolState();

    owned_ptr<Owned<0> > mpOwnedA;                   // +0x000
    rc_ptr mpRc;                                     // +0x004
    Init20<0> mA;                                    // +0x008
    Init20<1> mB;                                    // +0x01c
    Init20<2> mC;                                    // +0x030
    Init20<3> mD;                                    // +0x044
    Vec20<0> mV0;                                    // +0x058
    Vec20<1> mV1;                                    // +0x06c
    RangeVecTag<8, 0, 0x18> mV2;                     // +0x080
    Vec20<2> mV3;                                    // +0x098
    Vec20<3> mV4;                                    // +0x0ac
    owned_ptr<Owned<1> > mpOwnedB;                   // +0x0c0
    owned_ptr<Owned<2> > mpOwnedC;                   // +0x0c4
    int mCountA;                                     // +0x0c8
    int mCapacity;                                   // +0x0cc
    SmallString mName;                               // +0x0d0
    PtrTriple mItems;                                // +0x0e0
    uint8_t mFlagA;                                  // +0x0f4
    uint8_t mFlagB;                                  // +0x0f5
    int mMode;                                       // +0x0f8
    SubState mSub;                                   // +0x0fc
    PtrPair mTail;                                   // +0xdc8
};
class IRefCounted_s0040_2cc0 { public: virtual int AddRef(); };
class IBaseB0 { public: virtual void f0(); };
class IBaseB : public IBaseB0 { public: virtual void f0(); };
class IBaseC { public: IBaseC() : mField(0) {} virtual void g0(); unsigned int mField; };
class EditorBlockData : public IRefCounted_s0040_2cc0, public IBaseB, public IBaseC {
public:
    EditorBlockData();
    virtual int AddRef();
    virtual void f0();
    virtual void g0();

    Container20 mContainer10;      // +0x10
    Container20 mContainer30;      // +0x30
    BlockDataCache mCache;         // +0x50
    RefPtr_s0040_2cc0<void> mRef74;
    RefPtr_s0040_2cc0<void> mRef78;
    RefPtr_s0040_2cc0<void> mRef7C;
    RefPtr_s0040_2cc0<void> mRef80;
    RefPtr_s0040_2cc0<void> mRef84;
    RefPtr_s0040_2cc0<void> mRef88;
    RefPtr_s0040_2cc0<void> mRef8C;
    PtrVector mVector90;           // +0x90
    PtrVector2 mVectorA4;          // +0xa4
    RefPtr_s0040_2cc0<void> mRefBC;
    bool mFlagC0;
    int mFieldC4;
    SlotArray mSlots;              // +0xc8
    KeyedRecord mRecord228;
    bool mFlag258;
    bool mFlag259;
    ResourceCollector mCollector25C;
    bool mFlag2C4;
    ResourceCollector mCollector2C8;
    ToolState mToolState;
    RangeSettings mRanges;
    Stopwatch_s0040_3240 mWatch1138;
    Stopwatch_s0040_3240 mWatch1150;
    Range5 mRange1168;
    RefPtr_s0040_2cc0<void> mRef117C;
    bool mFlag1180;
    Container20 mContainers[6];    // +0x1184
};
struct PropEntry {                                   // 0x20 bytes
    uint32_t pad[4];
    uint32_t mValue;                                 // +0x10
    uint32_t pad2[3];
};
struct PropList_s0041_7d60 {
    uint32_t pad[2];
    PropEntry* mpEntries;                            // +0x08
};
extern "C" uint32_t* FindStream_0071de40(PropList_s0041_7d60* list, int id, int a, int b, int c) throw(...);   // FUN_0071de40
int FindPropIndex(PropList_s0041_7d60* list, int id, int a, int b, int c);    // FUN_0071ddc0
struct PropKey { uint32_t a, b, c; };
class Manager1 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool Load(int a, int b, RefCounted_s0041_7d60** out);          // slot 11 (+0x2c)
};
class Manager2 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual bool Find(const PropKey* key, RefCounted_s0041_7d60** out);    // slot 5 (+0x14)
};
Manager1* GetManager1();                                         // FUN_0067de30
Manager2* GetManager2();                                         // FUN_0067dcd0
bool GetPropKey(RefCounted_s0041_7d60* obj, int id, PropKey* out);          // FUN_006a1250
struct RefVector_s0041_7d60 {
    void push_back(const intrusive_ptr_s0041_7d60<RefCounted_s0041_7d60>& p);           // FUN_004b54b0
    uint32_t pad[5];
};
struct Loader {
    uint32_t pad[3];
    RefVector_s0041_7d60 mRefs;                                             // +0x0c
    void LoadAll(int a, int b);
};
// ---- items of slice s00417d60 end

// ---- items of slice s004186c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_PropListGroup = 0;  // 0x015D13E8
extern const float kDefaultScale = 0.035f;  // 0x013EBA80
extern const float kDefaultItemScale = 0.01f;  // 0x013EB2B0
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedIncrement)
struct DefaultRefCounted_s0041_86c0 {
    uint32_t pad0;
    int mRefCount;
    void Release();  // 0x00453540
    int AddRef() { return mRefCount++ + 1; }
};
struct ItemA : DefaultRefCounted_s0041_86c0 {  // 0x1D0 bytes
    ItemA();  // 0x00507380
    uint32_t pad[(0x1d0 - 8) / 4];
};
struct ItemB : DefaultRefCounted_s0041_86c0 {  // 0xF8 bytes
    ItemB(float f);  // 0x004F85B0
    uint32_t pad[(0xf8 - 8) / 4];
};
template <class T>
struct intrusive_ptr_s0041_86c0 {
    T* mpObject;
    intrusive_ptr_s0041_86c0() : mpObject(0) {}
    ~intrusive_ptr_s0041_86c0() {
        if (mpObject)
            mpObject->Release();
    }
    T* get() const { return mpObject; }
    intrusive_ptr_s0041_86c0& operator=(T* pObject) {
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
struct EditorSource;
struct ThreadedObject_s0041_86c0 {  // 0xBC bytes
    uint32_t pad0;
    int mRefCount;  // +4, bumped with lock xadd
    uint32_t pad08[(0x34 - 8) / 4];
    intrusive_ptr_s0041_86c0<DefaultRefCounted_s0041_86c0> mpItemA;  // +0x34
    intrusive_ptr_s0041_86c0<DefaultRefCounted_s0041_86c0> mpItemB;  // +0x38
    uint32_t pad3C[(0xbc - 0x3c) / 4];
    ThreadedObject_s0041_86c0(EditorSource* pOwner);  // 0x004C6DF0
    void Method2();  // 0x004CB340
    void Release();  // 0x00404F90
};
template <>
struct intrusive_ptr_s0041_86c0<ThreadedObject_s0041_86c0> {
    ThreadedObject_s0041_86c0* mpObject;
    intrusive_ptr_s0041_86c0() : mpObject(0) {}
    ~intrusive_ptr_s0041_86c0() {
        if (mpObject)
            mpObject->Release();
    }
    ThreadedObject_s0041_86c0* get() const { return mpObject; }
    intrusive_ptr_s0041_86c0& operator=(ThreadedObject_s0041_86c0* pObject) {
        if (pObject != mpObject) {
            ThreadedObject_s0041_86c0* const pTemp = mpObject;
            if (pObject)
                _InterlockedIncrement((long*)&pObject->mRefCount);
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
struct PropertyListValue {
    uint32_t pad00[4];
    uint16_t pad10;
    uint16_t type;  // +0x12
    float* GetFloat();  // 0x0041EA70
};
struct PropertyList_s0041_86c0 : Object {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20();
    virtual bool GetProperty(uint32_t id, PropertyListValue** dst);  // +0x24
};
struct PropertyListPtr_s0041_86c0 {
    PropertyList_s0041_86c0* mpObject;
    PropertyListPtr_s0041_86c0() : mpObject(0) {}
    ~PropertyListPtr_s0041_86c0() {
        if (mpObject)
            mpObject->Release();
    }
    PropertyList_s0041_86c0* get() const { return mpObject; }
    PropertyList_s0041_86c0** OutImpl();  // 0x0041D870
    PropertyList_s0041_86c0** Out() { return OutImpl(); }
};
struct PropManager_s0041_86c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList_s0041_86c0** dst);  // +0x2C
    static PropManager_s0041_86c0* GetImpl();  // 0x0067DE30
    static PropManager_s0041_86c0* Get() { return GetImpl(); }
};
struct LoadHandle_s0041_86c0 {
    uint32_t pad00[6];
    uint32_t mState;  // +0x18
    void Release();  // 0x00690120
    void SetState(uint32_t s) { mState = s; }
    void Attach(void* p);  // 0x00422990 (editor resource)
    void SetTarget(void* p);  // 0x0068F9B0
    void Finish();  // 0x006909B0
    void Add(LoadHandle_s0041_86c0* h);  // 0x00691380
    bool Process(void* res);  // 0x004229F0
    void ProcessB(void* res);  // 0x00422A10
    void OnBegin(void* p);  // 0x004229B0
    void OnEnd(void* p);  // 0x004229D0
};
struct HandlePtr {
    LoadHandle_s0041_86c0* mpObject;
    HandlePtr() : mpObject(0) {}
    ~HandlePtr() {
        if (mpObject)
            mpObject->Release();
    }
    LoadHandle_s0041_86c0* get() const { return mpObject; }
    LoadHandle_s0041_86c0* operator->() const { return mpObject; }
    LoadHandle_s0041_86c0** OutImpl();  // 0x0041D940
    LoadHandle_s0041_86c0** AsPointer() {
        if (mpObject) {
            LoadHandle_s0041_86c0* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    LoadHandle_s0041_86c0** Out() { return OutImpl(); }
    LoadHandle_s0041_86c0* Detach() {
        LoadHandle_s0041_86c0* p = mpObject;
        mpObject = 0;
        return p;
    }
};
struct LoadManager_s0041_86c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual bool OpenHandle(LoadHandle_s0041_86c0** dst);  // +0x10
    virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void Lock();  // +0x20
    virtual void Unlock();  // +0x24
};
LoadManager_s0041_86c0* GetLoadManager_s0041_86c0();  // 0x0068F4D0
struct ConfigRoot {
    void Begin(ThreadedObject_s0041_86c0* pThreaded, float scale, LoadHandle_s0041_86c0** pOut);  // 0x00414470
};
ConfigRoot* GetConfigRoot();  // 0x00401010
struct SubBase {
    ~SubBase();  // 0x0041EB80
    uint32_t pad[5];
};
struct MemberA { ~MemberA(); uint32_t pad[5]; };  // 0x004B5440 (0x14)
struct MemberB { ~MemberB(); uint32_t pad[5]; };  // 0x00432D60 (0x14)
struct Elem38 { uint32_t pad[14]; };
struct Elem10 { uint32_t pad[4]; };
struct Vec38 {
    Elem38* mpBegin;
    Elem38* mpEnd;
    uint32_t pad[3];
    void FreeData();  // 0x00427440
    ~Vec38() {
        Elem38* p = mpBegin;
        uint32_t dead[3];
        for (; p < mpEnd; ++p) {}
        FreeData();
    }
};
struct Vec10 {
    Elem10* mpBegin;
    Elem10* mpEnd;
    uint32_t pad[3];
    void FreeData();  // 0x00554B10
    ~Vec10() {
        Elem10* p = mpBegin;
        uint32_t dead[3];
        for (; p < mpEnd; ++p) {}
        FreeData();
    }
};
struct DeadTail {
    ~DeadTail() { uint32_t post[8]; }
};
struct SubObject : SubBase, DeadTail {  // size 0x8C
    Vec10 mVec14;
    Vec38 mVec28;
    Vec38 mVec3C;
    SubBase mBase50;
    MemberA mMember64;
    MemberB mMember78;
    SubObject();  // 0x00460F80
    ~SubObject();
};
struct TailObject {  // at +0xBC
    TailObject();  // 0x0041D360
    void Reserve(int n);  // 0x004E0880
    ~TailObject();  // 0x0041E640
    uint32_t pad[1];
};
struct IntrusiveAtomic {
    int mValue;
    IntrusiveAtomic() { _InterlockedExchange((long*)&mValue, 0); }
};
struct Gap28 {
    uint32_t a, b;
    Gap28() { uint32_t unused; }
};
struct DeadHead {
    ~DeadHead() { uint32_t pre[7]; }
};
struct EditorBaseP {
    virtual int AddRef();
    virtual int Release();
    virtual ~EditorBaseP() {}
};
struct EditorBaseQ : EditorBaseP {
    EditorBaseQ() {}
};
struct EditorBaseR {
    virtual void rf0();
    IntrusiveAtomic mCount;
    EditorBaseR() {}
    ~EditorBaseR() {}
};
struct Vec3Zero {
    uint32_t a, b, c;
    Vec3Zero() : a(0), b(0), c(0) {}
};
struct KeyPair_s0041_86c0 {
    uint32_t id;
    uint16_t a, b;
    KeyPair_s0041_86c0() : id(0x2ea8fb98), a(0), b(4) {}
};
struct Elem8C { uint32_t pad[35]; };
struct Vec8C {
    Elem8C* mpBegin;
    Elem8C* mpEnd;
    uint32_t pad[3];
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct EditorSource : Object {  // owner object / creation source
    uint32_t f04, f08, f0C, f10, f14;
    uint32_t f18;
    uint32_t pad1C[(0x98 - 0x1C) / 4];
    Vec8C mItems;  // +0x98
};
struct EditorResource : EditorBaseQ, EditorBaseR {
    intrusive_ptr_s0041_86c0<EditorSource> mpOwner;  // +0x0C
    Vec3Zero mVec;                        // +0x10
    KeyPair_s0041_86c0 mKey;                         // +0x1C
    intrusive_ptr_s0041_86c0<ThreadedObject_s0041_86c0> mpThreaded;  // +0x24
    Gap28 mGap;                           // +0x28
    SubObject mSub;                       // +0x30
    TailObject mTail;                     // +0xBC
    uint32_t pad[(0x2d4 - 0xc0) / 4 - 1];
    DeadHead mDeadHead;

    EditorResource();  // 0x00418870
    bool Setup(LoadHandle_s0041_86c0* pParent);  // 0x00418AE0
    void NotifyA(LoadHandle_s0041_86c0* pParent);  // 0x00418F90
    bool NotifyB(LoadHandle_s0041_86c0* pParent);  // 0x00418FD0
    static void operator delete(void* p);  // 0x00F47380
};
inline void DeadPad5() { uint32_t dead[6]; }
struct ResPtr {
    EditorResource* mpObject;
    ResPtr(EditorResource* p) : mpObject(p) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~ResPtr() {
        if (mpObject)
            mpObject->Release();
    }
    EditorResource* get() const { return mpObject; }
    EditorResource* operator->() const { return mpObject; }
    operator EditorResource*() const { return mpObject; }
};
// ---- items of slice s004186c0 end

// ---- items of slice s00419000 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t*);
uint32_t g_DefaultKey = 0;                         // 0x015d126c
struct Item_s0041_9000 { char d[0x8c]; };
struct ItemVec { Item_s0041_9000* begin; Item_s0041_9000* end; int size() const { return (int)(end - begin); } };
struct ModelData { uint32_t pad[0x26]; ItemVec items; uint32_t pad2[0x12]; float* weights; };
struct Owner_s0041_9000 { uint32_t pad[2]; ModelData* data; ModelData* GetData() { return data; } uint32_t pad2[0x21]; uint32_t f90; };
struct SlotA { uint32_t p[5]; void __thiscall Reserve(int n); };
struct SlotB { uint32_t p[5]; void __thiscall Assign(uint32_t* src); };
struct SlotC { uint32_t p[5]; void __thiscall Reserve(int n); };
struct SlotD { uint32_t p[5]; void __thiscall Reserve(int n); };
struct SlotE { uint32_t p[5]; void __thiscall Reserve(int n); };
struct Task;
struct Updater;
struct Task {
    uint32_t pad[9];
    Owner_s0041_9000* owner;
    uint32_t pad2;
    uint32_t f2c;
    SlotA a; SlotB b; SlotC c; SlotC c2; SlotA a2; SlotD d; SlotE e;
    void __thiscall Prepare(Updater* req);
};
struct TimeBudget {
    uint32_t pad[6];
    int64_t deadline;                      // +0x18
    void __thiscall Init(int ms, int flag);   // 0x0093A560
    void __thiscall Arm(int a, int b);        // 0x0093A480
};
struct Transform_s0041_9000 {  // 0x5C bytes with 4-byte header
    uint32_t pad[0x17];
    void __thiscall Construct();
};
struct SceneObj { uint32_t pad0; uint32_t state; uint16_t flags; uint16_t refCount; uint32_t f0c[3]; uint32_t f18; uint32_t f1c[9]; int refs; };
struct Engine {
    virtual void v0(); virtual void v1(); virtual void v2();          // +0x00
    virtual SceneObj* Lookup(uint32_t a, uint32_t b, int c);          // +0x0C
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();   // +0x10
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();   // +0x20
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();   // +0x30
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();   // +0x40
    virtual void v20(); virtual void v21();                           // +0x50
    virtual void Prepare(SceneObj* o);                                // +0x58
    virtual void v23();                                               // +0x5C
    virtual Engine* Module();                                         // +0x60
    virtual void v25(); virtual void v26(); virtual void v27();       // +0x64
    virtual void SetA(SceneObj* o, int idx, float v, int z, int w);   // +0x70
    virtual void SetB(SceneObj* o, int idx, float v, int z);          // +0x74
    virtual void SetC(SceneObj* o, int idx, float v, int z);          // +0x78
    virtual void v31();                                               // +0x7C
    virtual char Query(SceneObj* o, int idx, float* lo, float* hi, int z); // +0x80
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();   // +0x84
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();   // +0x94
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();   // +0xA4
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();   // +0xB4
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();   // +0xC4
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();   // +0xD4
    virtual void v57();                                               // +0xE4
    virtual int Enumerate(SceneObj* o, Transform_s0041_9000* out, int max);       // +0xE8
};
Engine* GetEngine();                                  // 0x00401010
void __fastcall ReleaseObj(SceneObj*);               // 0x0040f360 (thiscall)
void __fastcall PollLoader(void* self);              // 0x0041e6a0 (thiscall)
struct Finisher { char __thiscall Done(void* task); };   // 0x00422a30
struct LoadTask {
    uint32_t pad[9];
    Owner_s0041_9000* owner;          // +0x24
    uint32_t pad2[0x25];
    SceneObj** objs;       // +0xBC
    SceneObj** objsEnd;    // +0xC0
    char Run(Finisher* fin);
};
// ---- items of slice s00419000 end

// ---- items of slice s0041aa40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem24 { unsigned int pad[6]; };
struct Elem24VectorBase {
    Elem24* mpBegin;
    Elem24* mpEnd;
    Elem24* mpCapacity;
    bool Collect(unsigned int a, unsigned int b);   // FUN_0041aaa0
    ~Elem24VectorBase();                            // FUN_004fd940
};
struct Elem24Vector : Elem24VectorBase {
    Elem24Vector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~Elem24Vector() {
        for (Elem24* p = mpBegin; p < mpEnd; ++p) {
        }
        {
            unsigned int dead1[3];   // dead debug local of the original inline dtor
        }
    }
};
struct Elem24VectorWithStorage : Elem24Vector {
    unsigned int storage[21];
};
// ---- items of slice s0041aa40 end

// ---- items of slice s005609a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct CEditorResourceThunk {
    virtual int f(void* p);
};
}
// ---- items of slice s005609a0 end

// ---- items of slice s0041c1d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t g_ResType0, g_ResType1, g_ResType2, g_ResType3, g_ResType4, g_ResType5;   // 0x015d13b8,0x15d117c,0x15d1248,0x15d1174,0x15d1254,0x15d132c
struct ResKey3 {                             // 12-byte key in the property array
    uint32_t mInstance, mGroup, mType;
    ResKey3(uint64_t instance, uint32_t group, uint32_t type) : mInstance((uint32_t)instance), mGroup(group), mType(type) {}
};
struct BakeAlloc { BakeAlloc() {} };         // eastl::allocator stand-in (default-argument temporaries)
struct BakeTrueType {};
struct IPropertyList {                       // vtable only needs Release at +4
    virtual void v0();
    virtual void Release();
};
struct PropListPtr {                         // EA::AutoRefCount<PropertyList>
    IPropertyList* mp;
    PropListPtr() : mp(0) {}
    ~PropListPtr() { ScratchSlots<2>(); if (mp) mp->Release(); }
    void** AsPPVoidParam();                  // 0x0041d870
    void** AsPPVoid() { return AsPPVoidParam(); }
};
struct IPropertyManager {                    // SP::PropertyManager() 0x0067de30
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual void GetPropertyList(int instance, int group, void** out);       // +0x2c
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual void GetPropertyIDs(uint32_t typeID, void* idsVec);             // +0x48
};
IPropertyManager* PropertyManager();         // 0x0067de30
struct KeyIter {
    void* mpNode;
    KeyIter(void* node);                     // 0x00566c50
    KeyIter& operator++();                   // 0x00422c50
    ResKey3& operator*();                    // 0x00564f50
    bool operator==(const KeyIter& x) const { return mpNode == x.mpNode; }
    bool operator!=(const KeyIter& x) const { return mpNode != x.mpNode; }
};
struct KeyInsertResult { KeyIter first; bool second; };
struct KeySet {                              // eastl::set<ResKey3>
    uint32_t mCompare;
    void* mpEnd;                             // +4  (anchor)
    void* mpBegin;                           // +8  (leftmost)
    void* mpRoot;                            // +0xc
    uint32_t pad[3];
    KeySet(const BakeAlloc& a = BakeAlloc()); // 0x004b5980
    ~KeySet() { ScratchSlots<3>(); ((FreeCtx*)this)->FreeNodes(mpRoot); }
    KeyInsertResult DoInsertValue(const ResKey3& key, BakeTrueType);   // 0x004290c0
    KeyInsertResult insert(const ResKey3& key) { return DoInsertValue(key, BakeTrueType()); }
    KeyIter find(const ResKey3& key);        // 0x00422b00
    KeyIter begin() { return KeyIter(mpBegin); }
    KeyIter end() { return KeyIter(&mpEnd); }
};
struct AuxAlloc { uint32_t a, b; AuxAlloc(const BakeAlloc& a); };   // 0x00429360
struct IdVec {                               // eastl::vector<uint32_t>
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap;
    AuxAlloc mAlloc;
    IdVec(const BakeAlloc& a = BakeAlloc()) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(a) {}
    ~IdVec() { for (uint32_t* p = mpBegin; p < mpEnd; ++p) {} FreeAll(); }
    uint32_t& operator[](int i) { return mpBegin[i]; }
    void erase(uint32_t* first, uint32_t* last);   // 0x004769b0
    void clear() { ScratchSlots<4>(); erase(mpBegin, mpEnd); }
    void FreeAll();                                // 0x00425990
};
struct WideBufA { const wchar_t* c_str() const { return (const wchar_t*)mpData; } uint32_t mpData; uint32_t pad[0x85]; WideBufA(); ~WideBufA(); };  // 0x0041d660 / 0x004292a0
struct WideBufB { const wchar_t* c_str() const { return (const wchar_t*)mpData; } uint32_t mpData; uint32_t pad[0x105]; WideBufB(); ~WideBufB(); }; // 0x0041d6c0 / 0x004292a0
struct ByteBuf  { uint32_t mpData; uint32_t pad[0x85]; ByteBuf(); ~ByteBuf(); };    // 0x0041d720 / 0x00429300
struct IStream_s0041_c1d0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
                 virtual void Write(const void* data, uint32_t size); };       // +0x38
struct IRecord { virtual void v0(); virtual void v1(); virtual void Release();   // +8
virtual void v3();
virtual void v4();
virtual void v5();
                 virtual IStream_s0041_c1d0* GetStream();                                   // +0x18
virtual void v7();
virtual void v8();
                 virtual void Close(); };                                        // +0x24
struct ResKeyRec {                                          // ResourceKey passed to OpenRecord
    uint32_t mInstance, mType, mGroup;
    ResKeyRec(uint64_t instance, uint32_t type, uint32_t group) : mInstance((uint32_t)instance), mType(type), mGroup(group) {}
};
struct IRecordCounted { uint32_t pad[0x10]; int mRefCount; void Release(); };   // Counted::Release 0x0040f360
inline void intrusive_ptr_add_ref(IRecordCounted* p) { p->mRefCount = p->mRefCount + 1; }
struct RecordPtr {                                                              // intrusive_ptr<IRecordCounted>
    IRecordCounted* mp;
    RecordPtr(IRecordCounted* p) : mp(p) { if (mp) intrusive_ptr_add_ref(mp); }
    ~RecordPtr() { ScratchSlots<2>(); if (mp) mp->Release(); }
    operator IRecordCounted*() const { return mp; }
};
struct RecordOut {                                                              // EA::AutoRefCount<IRecord>
    IRecord* mp;
    RecordOut() : mp(0) {}
    ~RecordOut() { ScratchSlots<7>(); if (mp) mp->Release(); }
    IRecord* operator->() const { return mp; }
    IRecord** AsOut() {
        if (mp) {
            IRecord* const p = mp;
            mp = 0;
            p->Release();
        }
        return &mp;
    }
};
struct IDatabaseDir {                                                           // Baker()->vcall(0x60)
virtual void v0();
virtual void v1();
virtual void v2();
    virtual IRecordCounted* GetRecord(uint32_t id, uint32_t type, int mode);    // +0xc
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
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
    virtual void Process(IRecordCounted* rec);                                  // +0x58
};
struct IBakerLike {                                                             // Baker() 0x00401010
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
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
    virtual IDatabaseDir* GetDatabaseDir();                                     // +0x60
};
IBakerLike* Baker_s0041_c1d0();                                                            // 0x00401010
struct IPkgSecondary { virtual void AddRef(); virtual void Release(); };         // sub-object at +4
struct IPkgPrimary {
virtual void v0();
virtual void Init();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void Open(int mode, int access, int flags);                          // +0x18
    virtual void Close();                                                        // +0x1c
virtual void v8();
virtual void v9();
virtual void v10();
    virtual void SetPath(const wchar_t* path);                                   // +0x2c
    virtual void v12();
    virtual bool OpenRecord(ResKeyRec* key, IRecord** out, int a, int b, int c, int d);   // +0x34
};
struct DatabasePackedFile : IPkgPrimary, IPkgSecondary {
    uint32_t pad[0xe0];
    DatabasePackedFile(const wchar_t* path, void* alloc);                        // 0x008d9f80
    bool SetHoleUse(int mode, float f);                                          // 0x008d8530
};
struct MemoryStream {
    uint32_t pad[9];
    MemoryStream(void* a, void* b, const char* name);       // 0x0093c270
    void AddRef();                                          // 0x0083f5d0
    void SetSize(int n);                                    // 0x0093c370
    bool SetPosition(int off, int type);                    // 0x0093c0c0
    uint32_t GetSize();                                     // 0x00fc7e50
    void* GetData();                                        // 0x0093ba70
    ~MemoryStream();                                        // 0x0093bde0
};
struct PackagePtr {                                         // intrusive_ptr<DatabasePackedFile>
    DatabasePackedFile* mp;
    PackagePtr(DatabasePackedFile* p) : mp(p) { if (mp) mp->AddRef(); }
    ~PackagePtr() { ScratchSlots<2>(); if (mp) mp->Release(); }
    DatabasePackedFile* operator->() const { return mp; }
};
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00926020
struct BlockFileStream {                                    // EA::IO::FileStream (0x22c bytes), path buffer as words
    void* mpVTable;
    uint32_t mData[0x8a];
    BlockFileStream(const wchar_t* path);                   // 0x00931e10
    ~BlockFileStream();                                     // 0x00931e70
    bool Open(int access, int cd, int sharing, int hints);  // 0x009318f0
    bool Write(const void* data, uint32_t size);            // 0x00931d30
    bool Close();                                           // 0x00931a70
};
struct Transform_s0041_c1d0 {  // 0x00409930
    uint32_t pad[0x16];
    Transform_s0041_c1d0();
};
struct XfSlot { uint32_t mHead; Transform_s0041_c1d0 mXf; };           // 0x5c bytes
void  FormatPath(void* wideBuf, const wchar_t* fmt, ...);   // 0x004c0530 (cdecl)
const wchar_t* GetBasePath();                               // 0x00688cf0
void* ZoneObject_new(int size, const char* name, int a, int b, int c, int d);   // 0x00926020
void  CreateDirectoryPath(const wchar_t* path);             // 0x00932960
bool  GetArrayProperty(IPropertyList* list, uint32_t id, int* count, ResKey3** arr);  // 0x006a0ae0 (cdecl)
bool  CollectAndDestroy(IRecordCounted* rec, MemoryStream* ms);   // 0x0041aa40 (cdecl)
// ---- items of slice s0041c1d0 end

// ---- items of slice s00407280 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char g_GraphicsTag[] = "Graphics";
struct ResourceKey_s0040_7280 { uint32_t instance, type, group; };
struct IRefCounted_s0040_7280 {
    virtual void AddRef();
    virtual void Release();
};
struct PropertyList_s0040_7280 : IRefCounted_s0040_7280 {
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void SetProperty(uint32_t id, void* value);        // +0x14
    virtual bool HasProperty(uint32_t id);                     // +0x1c (slot 7)
    virtual bool GetProperty(uint32_t id, void* outInfo);      // +0x24
};
struct PropertyInfo { char pad[0x12]; short type; };
struct ResourceManager_s0040_7280 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual bool GetResource(uint32_t group, uint32_t instance, void* outRef);  // +0x2c
    virtual void v12();
    virtual void SetResource(PropertyList_s0040_7280* list, uint32_t instance, uint32_t group); // +0x34
};
struct ResourceFactory {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual bool Create(ResourceKey_s0040_7280* key, void* out, int, int, int, int);       // +0xc
};
struct Part { char pad[0x1d8]; };
struct Model {
    char pad0[0x18]; uint32_t kind;
    char pad1[0x80]; Part* partsBegin; Part* partsEnd;
};
struct MeshEntry { uint16_t flags, count; float data[12]; };           // 0x38 bytes
ResourceManager_s0040_7280* GetResourceManager_s0040_7280();      // FUN_0067de30
ResourceFactory* GetResourceFactory();      // FUN_0067dcd0
struct OwnPtrV1 {                           // retail's smart-pointer out-slot
    void*       mpObject;
    OwnPtrV1*   Reset();                    // 0x0041d870
};
static inline void* MakeKey(void* slot) { return static_cast<OwnPtrV1*>(slot)->Reset(); }
Model* LookupModel(void* ref);              // FUN_00421eb0
void* AllocPropertyList(uint32_t, const char*, int, int, int, int);
PropertyList_s0040_7280* ConstructPropertyList(void* mem);   // Editor::cPropertyList::cPropertyList
void FlushProperty(int);                    // FUN_0093db80
void AddPartBounds(void* acc, Part* p);
void BuildPartEntry(MeshEntry* out, Part* p);
static void CommitProperty(PropertyList_s0040_7280* list, uint32_t id, void* value) {
    uint16_t info[2] = { 0, 0 };
    list->SetProperty(id, value);
    if (info[0] & 4) FlushProperty(0);
}
struct V3Derived_s0040_7280 : Vector3Copyable {
    __forceinline V3Derived_s0040_7280(const Vector3Copyable& o) : Vector3Copyable(o) {}
};
struct SettingsBuilder {
    void* vtbl;
    virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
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
    virtual void GetBounds(uint32_t a, uint32_t b, float* outMin, float* outMax, uint32_t c); // +0x54

    void BuildGraphicsProperties(ResourceKey_s0040_7280* key);
    void ApplyOffset_s0040_7280(void* boxes, Vector3Copyable off); // 0x004071e0
    void ApplyOffsetV_s0040_7280(void* boxes, V3Derived_s0040_7280 off); // 0x004071e0
};
struct BBox_s0040_7280 { RwVector3 min, max; };
struct FixedVec192_s0040_7280 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc[2]; void* mpPool; uint32_t mU14; uint32_t mBuf[0xc0 / 4];
    void Init0();                                              // 0x0041cf00
    void Init();                                               // 0x0041d830
    void push_back(const RwVector3& v);                  // 0x004220b0
    void push_back(const ResourceKey_s0040_7280& k);           // 0x004e19a0
    void FreeBase();                                           // 0x00427f70
    void FreeVec();                                            // 0x005156b0
};
struct FixedVec64_s0040_7280 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc[2]; void* mpPool; uint32_t mU14; uint32_t mBuf[0x40 / 4];
    void Init0();                                              // 0x0041cfe0
    void assign(int count, const float& val);                  // 0x00427a50
    void FreeBase();                                           // 0x004c0b80
};
struct FixedVec384_s0040_7280 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc[2]; void* mpPool; uint32_t mU14; uint32_t mBuf[0x180 / 4];
    void Init0();                                              // 0x0041d420
    void push_back(const BBox_s0040_7280& v);                  // 0x00421fb0
    void FreeBase();                                           // 0x00427970
};
struct FixedVec1536_s0040_7280 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc[2]; void* mpPool; uint32_t mU14; uint32_t mBuf[0x600 / 4];
    void Init();                                               // 0x0041da70
    void Destroy();                                            // 0x0041e730
    void reserve(uint32_t n);                                  // 0x0041e770
    void push_back(const BBox_s0040_7280& v);                  // 0x0041e8b0
};
struct FixedVec896_s0040_7280 {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc[2]; void* mpPool; uint32_t mU14; uint32_t mBuf[0x380 / 4];
    void Init();                                               // 0x0041dab0
    void FreeBase();                                           // 0x00427440
};
PropertyList_s0040_7280* __cdecl LookupPropList_s0040_7280(void* ref);                    // 0x00421f60
void __cdecl CollectKeyedFloats_s0040_7280(Model* model, void* out);                      // 0x00433210
RwVector3 __cdecl GetTranslationOffset_s0040_7280(void* boxes, Model* model, void* creature); // 0x0046c000
Vector3Copyable __cdecl GetTranslationOffsetV_s0040_7280(void* boxes, Model* model, void* creature); // 0x0046c000
void __cdecl AddInitialBoundInfo_s0040_7280(Model* model, PropertyList_s0040_7280* propList); // 0x00471b50
RwVector3* __cdecl Vec3Negate_s0040_7280(RwVector3* out, const RwVector3* in); // 0x00422020
void __cdecl AddInitialBoundInfo5_s0040_7280(uint64_t* ids, void* boxes, int count, int modelType, PropertyList_s0040_7280* pl); // 0x00471000
extern Vector3Copyable g_AxisA_s0040_7280;                     // 0x015d1480
extern RwVector3 g_AxisB_s0040_7280;                     // 0x015d13ac
// ---- items of slice s00407280 end

// ---- items of slice s00411b90 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace A {
struct Owned_s0041_1b90 : SP::cJob {
};
}
namespace A {
struct Shared;
struct SharedOwner_s0041_1b90 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91();
    virtual void OnRelease(Shared* s, bool flag);   // +0x170
};
struct Bits32_s0041_1b90 {
    uint32_t word;
    bool test(uint32_t i) const { if (i < 32) { uint32_t w = word; return (w & (1u << (i % 32))) != 0; } return false; }
};
struct Shared {
    SharedOwner_s0041_1b90* owner;   // 0x00
    Bits32_s0041_1b90 flags;         // 0x04
    char pad[0x38];
    int refCount;                    // 0x40
    void Release() {                 // 0x0040f360
        if (refCount > 1) { refCount = refCount - 1; return; }
        owner->OnRelease(this, flags.test(31));
    }
};
}
namespace A {
inline void AssignShared(Shared* src, Shared** pdst) {
    if (src != *pdst) { Shared* old = *pdst; if (src) src->refCount++; *pdst = src; if (old) old->Release(); }
}
}
namespace A {
struct Opaque4 {
    uint32_t pad;
    void __thiscall Set(uint32_t);  // 0x0041d980
};
}
namespace A {
struct SeqA {
    uint32_t pad[5];
    void __thiscall Assign(const SeqA&);   // 0x0041ebe0
};
}
namespace A {
struct SeqB {
    uint32_t pad[5];
    void __thiscall Assign(const SeqB&);   // 0x00420e30
};
}
namespace A {
struct SeqC {
    uint32_t pad[5];
    void __thiscall Assign(const SeqC&);   // 0x0041e0d0
};
}
namespace A {
struct SeqD {
    uint32_t pad[5];
    void __thiscall Assign(const SeqD&);   // 0x0041f320
};
}
namespace A {
struct Block80 {
    uint32_t pad[5];
    uint8_t flag;
    uint8_t q[3];
    void __thiscall CopyBase(const Block80&);   // 0x004269b0
    inline void Assign(const Block80& o) { CopyBase(o); uint8_t t = o.flag; flag = t; }
};
}
namespace A {
struct SeqE {
    uint32_t pad[5];
    void __thiscall Assign(const SeqE&);   // 0x00421290
};
}
namespace A {
struct Range_s0041_1b90 {
    uint32_t* first;
    uint32_t* last;
    void __thiscall Assign(uint32_t*, uint32_t*);   // 0x00423650
    Range_s0041_1b90& operator=(const Range_s0041_1b90& x) { if (&x != this) Assign(x.first, x.last); return *this; }
};
}
namespace A {
struct SeqF {
    uint32_t pad[5];
    void __thiscall Assign(const SeqF&);   // 0x00421670
};
}
namespace A {
struct SeqG {
    uint32_t pad[5];
    void __thiscall Assign(const SeqG&);   // 0x00406ac0
};
}
namespace A {
struct Obj_s0041_1b90 {
    Owned_s0041_1b90* owned;        // 0x00
    Opaque4 f04;         // 0x04
    SeqA f08;            // 0x08
    SeqA f1c;            // 0x1c
    SeqB f30;            // 0x30
    SeqC f44;            // 0x44
    SeqD f58;            // 0x58
    SeqA f6c;            // 0x6c
    Block80 f80;         // 0x80
    SeqE f98;            // 0x98
    SeqA fac;            // 0xac
    Shared* c0;         // 0xc0
    Shared* c4;         // 0xc4
    uint32_t c8, cc;
    Range_s0041_1b90 d0;            // 0xd0 (container header)
    uint32_t pad2[2];
    SeqF fe0;
    uint8_t f4a, f4b; uint8_t pp[2];
    uint32_t f8;
    SeqG fc;
    uint32_t big[(0xdc8 - 0x110) / 4];
    struct Tail { uint32_t t0, t1; } tail;
    Obj_s0041_1b90& operator=(const Obj_s0041_1b90&);
};
}
namespace B {
struct IRelease { virtual void v0(); virtual void Release(); };
}
namespace B {
struct IProps {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void SetValue(uint32_t id, void* v);
};
}
namespace B {
struct IResMgr {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void v10();
    virtual bool Open(uint32_t inst, uint32_t key, uint32_t arg);
};
}
namespace B {
struct IIter {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual bool Next(void* key, IRelease** out, int, int, int, int);
};
}
namespace B {
struct TransformHdr { uint32_t pad; float x, y, pad2, z; };
}
namespace B {
struct ModelEntry { uint32_t pad; uint16_t type; uint16_t pad2; TransformHdr* hdr; };
}
namespace B {
struct ModelList { uint32_t pad[2]; ModelEntry** items; bool __thiscall IsEmpty(); };
}
namespace B {
struct Inner { uint32_t pad[0x2e]; ModelList* models; };
}
namespace B {
struct Mid { uint32_t pad[2]; Inner* inner; };
}
namespace B {
struct Cam { char pad[0x70]; float x, y, z; };
}
namespace B {
struct Cell_s0041_1b90 { uint32_t pad[2]; Mid* mid; };
}
namespace B {
struct Counter { uint32_t pad[5]; float scale; };
}
namespace B {
struct Obj2;
}
namespace B {
IResMgr* GetResMgr();
}
namespace B {
int64_t __fastcall ReadCounter(Counter*);
}
namespace B {
void __fastcall UpdateCounter(Counter*);
}
namespace B {
IIter* GetIter();
}
namespace B {
bool __cdecl GetBoolProperty(IProps*, uint32_t, bool*);
}
namespace B {
uint32_t __cdecl GetNameId(uint32_t);
}
namespace B {
void* __cdecl AllocBuf(uint32_t);
}
namespace B {
void __cdecl BindKey(uint32_t, uint32_t, void*, int);
}
namespace B {
void __cdecl PutBack(void*, int);
}
namespace B {
void __cdecl ApplyProps(IProps*, uint32_t, int);
}
namespace B {
struct Obj2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void SetPreBaked(uint32_t* key, bool v, const wchar_t* name);
    char pad0[0x74 - 4];
    uint32_t f74;
    char pad1[0x228 - 0x78];
    uint32_t keyInst, keyType, keyGroup;   // 0x228
    uint32_t f234;
    uint16_t flags;                        // 0x238
    char pad3[0x240 - 0x23a];
    Cell_s0041_1b90* cell;                            // 0x240
    char pad4[0x1114 - 0x244];
    int cntA;
    char pad5[0x1120 - 0x1118];
    int cntB;
    float sumA;
    float lastA;
    char pad6[0x1138 - 0x112c];
    Counter c1;
    Counter c2;
    void ApplyBlend(uint32_t* key, float a, float b);
    void Tick();
};
}
namespace B {
struct IKeyHolder { virtual void v0(); virtual void Release(); };
}
namespace B {
bool __cdecl FindEntry(IKeyHolder*, uint32_t, uint32_t*);   // 0x6a1250
}
namespace B {
struct Str16 {
    uint32_t pad[4]; uint16_t kind; uint16_t flags;
    Str16& Assign(const uint32_t& v);          // 0x00422eb0
    void   Destruct(bool);                     // 0x0093db80
};
}
// ---- items of slice s00411b90 end

// ---- items of slice s00401200 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefCounted_s0040_1200 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct RefPtr_s0040_1200 {
    IRefCounted_s0040_1200* mpObject;
    RefPtr_s0040_1200(IRefCounted_s0040_1200* p);  // 0x0041CC20
    ~RefPtr_s0040_1200() { if (mpObject) mpObject->Release(); }
};
struct DataBlock {
    int mnCount;
    char* mpData;
    uint16_t mnElementSize;
    uint16_t mnStride;
    RefPtr_s0040_1200 mpOwner;

    DataBlock(int count, uint16_t elementSize, uint16_t stride)
        : mnCount(count), mpData(0), mnElementSize(elementSize), mnStride(stride), mpOwner(0) {}
    DataBlock(const DataBlock& other);  // 0x00401B80

    uint32_t& At(int i) { return *(uint32_t*)(mpData + mnStride * i); }
};
struct TypedBlock : DataBlock {
    TypedBlock(const DataBlock& b) : DataBlock(b) {}
};
struct BlockKey {
    int mType;
    int mIndex;
    int mA;
    int mB;
    BlockKey(int type, int index, int a, int b) : mType(type), mIndex(index), mA(a), mB(b) {}
};
struct BlockEntry {  // 0x20 bytes
    BlockKey mKey;
    DataBlock mBlock;
    BlockEntry(int type, int index, int a, int b, const DataBlock& block)
        : mKey(type, index, a, b), mBlock(block)
    {
        int unused1;  // stand-ins for two dead stack slots in the original
        int unused2;
    }
};
struct BlockArray {
    BlockEntry* mpBegin;
    void push_back(const BlockEntry& e);  // 0x0041F7D0
};
struct BlockContainer {
    int mUnk0;
    int mUnk4;
    BlockArray mEntries;
};
int FindBlock(BlockContainer* c, int type, int index, int a, int b);  // 0x0071DDC0
struct Thing {
    uint32_t pad[2];
    uint32_t mFlags;
    void* Cast(uint32_t typeId);  // 0x011EDCF0
    int HasIndex() const { return (mFlags & 8) != 0; }
};
struct Object_s0040_1200 {
    uint32_t pad;
    Thing* mpThing;
};
struct IObjectManager {
virtual void f00();
virtual void f04();
virtual void f08();
virtual void f0c();
virtual void f10();
virtual void f14();
virtual void f18();
virtual void f1c();
virtual void f20();
virtual void f24();
    virtual Object_s0040_1200* GetObject(uint32_t id);  // slot 0x28
};
IObjectManager* GetObjectManager();  // 0x0067DD70
inline uint32_t* GetIndexComponent(Thing* t)
{
    if (t && t->HasIndex())
        return (uint32_t*)t->Cast(0x20f);
    return 0;
}
// ---- items of slice s00401200 end

// ---- items of slice s004063d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class T> class intrusive_ptr_s0040_63d0 {
public:
    intrusive_ptr_s0040_63d0() : mpObject(0) {}
    intrusive_ptr_s0040_63d0(const intrusive_ptr_s0040_63d0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr_s0040_63d0() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    intrusive_ptr_s0040_63d0& Reset();                                  // e.g. 0x0041d9f0 (non-inline)
    T** AsPointer() { return &Reset().mpObject; }
    intrusive_ptr_s0040_63d0& operator=(const intrusive_ptr_s0040_63d0& x) { return operator=(x.mpObject); }
    intrusive_ptr_s0040_63d0& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T* mpObject;
};
struct ResourceKey_s0040_63d0 { unsigned int instanceID, typeID, groupID; };
class DefaultRefCounted_s0040_63d0 {
    public: int AddRef();
    int Release();  // 0x00453540 (DefaultRefCounted::Release)
    int mnRefCount;
};
struct Property_s0040_63d0 {
    unsigned int pad[4]; unsigned short pad10; unsigned short mnType;
float* GetValueFloat();
bool* GetValueBool();
int* GetValueInt32();
};
class PropertyList_s0040_63d0 {
public:
virtual int AddRef();
virtual int Release();
virtual void f8();
virtual void fc();
virtual void f10();
virtual void f14();
virtual void f18();
virtual void f1c();
virtual void f20();
    virtual bool GetProperty(unsigned int id, Property_s0040_63d0*& prop);
};
class IPropManager_s0040_63d0 {
public:
virtual void f0();
virtual void f4();
virtual void f8();
virtual void fc();
virtual void f10();
virtual void f14();
virtual void f18();
virtual void f1c();
virtual void f20();
virtual void f24();
virtual void f28();
    virtual bool GetPropertyList(unsigned int instanceID, unsigned int groupID, PropertyList_s0040_63d0** ppList);
};
IPropManager_s0040_63d0* PropManager_s0040_63d0();   // 0x0067de30
class IEditorModel { public: virtual void f0(); };
class EditorModel : public IEditorModel, public DefaultRefCounted_s0040_63d0 {
public:
    void Init(void* p, int a, int b, bool c);   // 0x004ae260
    unsigned int GetCount();                    // 0x004accf0
};
bool LoadEditorModel(const ResourceKey_s0040_63d0& key, EditorModel** ppModel, int flags);  // 0x004badd0
class Task_s0040_63d0 {
public:
    int AddRef();     // 0x0068f950
    int Release();    // 0x00690120
    int GetState();   // 0x0068f970
    bool IsReady() { switch (GetState()) { case 7: case 8: return true; default: return false; } }
    void SetOwner(void* owner);  // 0x00421f40
    void Start();     // 0x006909b0
    void SetField18(int v) { mField18 = v; }
    unsigned int pad[6];
    int mField18;
};
class ITaskManager {
public:
virtual void f0();
virtual void f4();
virtual void f8();
virtual void fc();
    virtual bool CreateTask(Task_s0040_63d0** pp);
};
ITaskManager* TaskManager();  // 0x0068f4d0
class SimpleRefCounted {
public:
    int AddRef() { return mnRefCount++ + 1; }
    int Release();
    void* mpVTable;
    int mnRefCount;
};
class IRefCounted_s0040_63d0 {
public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct Int2 { int x, y; };
struct EditorLoadRequest {
    ResourceKey_s0040_63d0 mKey;                          // 0x00
    Int2 mParams;                              // 0x0c
    intrusive_ptr_s0040_63d0<SimpleRefCounted> mpA;       // 0x14
    intrusive_ptr_s0040_63d0<SimpleRefCounted> mpB;       // 0x18
    intrusive_ptr_s0040_63d0<Task_s0040_63d0> mpTask;                // 0x1c
    intrusive_ptr_s0040_63d0<IRefCounted_s0040_63d0> mpOwner;        // 0x20
    intrusive_ptr_s0040_63d0<IRefCounted_s0040_63d0> mpListeners[3]; // 0x24
};
inline void ReadFloat(PropertyList_s0040_63d0* pList, unsigned int id, float& value) {
    Property_s0040_63d0* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mnType == 0xd) value = *prop->GetValueFloat();
}
inline void ReadBool(PropertyList_s0040_63d0* pList, unsigned int id, bool& value) {
    Property_s0040_63d0* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mnType == 1) value = *prop->GetValueBool();
}
inline void ReadInt(PropertyList_s0040_63d0* pList, unsigned int id, int& value) {
    Property_s0040_63d0* prop;
    if (pList && pList->GetProperty(id, prop) && prop->mnType == 9) value = *prop->GetValueInt32();
}
struct EditorData {
    EditorData();                                   // 0x00418120
    ~EditorData();                                  // 0x00418240
    EditorData& operator=(const EditorData& other); // 0x00406ac0
    bool mbValid;
    float mfScale;
    intrusive_ptr_s0040_63d0<PropertyList_s0040_63d0> mpPropList;
    unsigned int pad[(0xccc - 0xc) / 4];   // model/rigblock vectors etc.
};
struct EditorState { unsigned int pad[5]; bool mbDirty; };   // refcounted, +0x14 dirty flag
class ModelHolder { public: ModelHolder& operator=(EditorModel* p); EditorModel* mp; };  // 0x0041d980
class EditorLoader {
public:
    bool Load();
    unsigned int pad0[0x74/4];
    void* mp74;
    void* GetEditorContext() const { return mp74; }
    unsigned int pad78[(0x228-0x78)/4];
    ResourceKey_s0040_63d0 mKey;               // 0x228
    unsigned int pad234;
    unsigned short mFlags;          // 0x238
    unsigned short pad23a;
    intrusive_ptr_s0040_63d0<EditorState> mpState;  // 0x23c
    unsigned int pad240[(0x330-0x240)/4];
    intrusive_ptr_s0040_63d0<Task_s0040_63d0> mpTask;  // 0x330
    ModelHolder mModel;             // 0x334
    unsigned int pad338[(0x424-0x338)/4];
    bool mb424;
    bool mb425;
    unsigned short pad426;
    int mn428;
    EditorData mData;               // 0x42c
};
// ---- items of slice s004063d0 end

// ---- items of slice s0040aeb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char kEditorAllocName[] = "Editor";   // 0x013eb430
extern const float kPartYaw = 0.0f;            // 0x015d1318
struct Matrix3_s0040_aeb0 { float m[9]; };
struct Modifier {
    uint16_t flags;      // +0x00
    uint16_t count;      // +0x02
    RwVector3  pos;        // +0x04
    float    scale;      // +0x10
    Matrix3_s0040_aeb0  rot;        // +0x14
    // 0x38 bytes total

    void AssignCopy(const Modifier& o);   // 0x0040ce80  (copy constructor)
    void Accumulate(const Modifier& o);   // 0x0040ccb0  (pos/rot/scale accumulate)
    void AccumulateScaled(const Modifier& o); // 0x0040cd80
    void AssignFrom(const Modifier& o);   // 0x00537dc0  (cSPTransform::operator=)
};
struct EditorRefSlot {               // { object pointer, released via its vtable or 0x453540 }
    void* mpObject;                  // +0x00
    void* GetRaw();                  // 0x0041d900
    void* GetParam();                // 0x0041d870
    void  Release();                 // 0x00453540
};
struct AutoRefPair {                 // { int id; void* object; } used by 0x0041cc20
    int   mId;
    void* mpObject;
};
struct RefVector_s0040_aeb0 {
    void*  mpBegin;                  // +0x00
    void*  mpEnd;                    // +0x04
    void*  mpCapacity;               // +0x08
    void*  mAllocator;               // +0x0c
    int    mAllocPad;                // +0x10

    void  Construct(const void* tag);          // 0x00540470  (VSet ctor)
    bool  empty() const;                       // 0x00526430
    void  erase(void* first, void* last);      // 0x00426280
    void  resize(int n);                       // 0x0041ee90
    void  push_back(void* const& value);       // 0x0041ef20
    int   size() const { return ((char*)mpEnd - (char*)mpBegin) >> 2; }
    void* at(int i) const { return ((void**)mpBegin)[i]; }
};
struct ByteVector {
    uint8_t* mpBegin; uint8_t* mpEnd; uint8_t* mpCapacity; void* mAllocator; int mAllocPad;
    void push_back(const uint8_t& value);      // 0x00421080
};
struct ModifierVector {
    Modifier* mpBegin; Modifier* mpEnd; Modifier* mpCapacity; void* mAllocator; int mAllocPad;
    void push_back(const Modifier& value);     // 0x0041e460
    void push_back_38(const Modifier& value);  // 0x00420770
};
struct Item7cVector {                          // baked-animation block, 0x7c bytes each
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAllocator; int mAllocPad;
    void push_back(const void* value);         // 0x0041f650
    int  size() const { return ((char*)mpEnd - (char*)mpBegin) / 0x7c; }
};
struct TripleVector {                          // three-float elements
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAllocator; int mAllocPad;
    void push_back(const RwVector3& value);      // 0x004206f0
    void push_back_38(const Modifier& value);  // 0x00420770 (mVarD is 0x38-stride)
    int   size() const { return ((char*)mpEnd - (char*)mpBegin) / 0xc; }
};
struct IntVector_s0040_aeb0 {
    int* mpBegin; int* mpEnd; int* mpCapacity; void* mAllocator; int mAllocPad;
    void push_back(const int& value);          // 0x00422380
    int  size() const { return mpEnd - mpBegin; }
};
struct PartAbilitySlot;                        // forward (ability object built per material)
struct Item24 {                                // element of the +0x3c8 vector
    RefVector_s0040_aeb0 mKeys;                           // +0x00
    uint32_t  mExtra;                          // +0x14
    void Destroy();                            // 0x00421190
};
struct Item24Vector {
    Item24* mpBegin; Item24* mpEnd; Item24* mpCapacity; void* mAllocator; int mAllocPad;
    void push_back(const Item24& value);       // 0x004215f0
};
struct IntMap {                                // eastl hash map, 0x18 bytes
    int* mpBuckets;                            // +0x00
    int* mpEndNode;                            // +0x04
    int  mBucketCount;                         // +0x08
    int  mPad0c;
    int  mPad10;
    int  mPad14;

    int* operator[](int* key);                 // 0x004210f0
};
struct AbilityMap {                            // map<PartAbilitySlot*, int> at +0x10d4
    int* mpBuckets; int* mpEndNode; int mBucketCount; int mPad0c; int mPad10; int mPad14;
    void Find(int** out, PartAbilitySlot** value);        // 0x00420b50
    int* operator[](PartAbilitySlot** key);               // 0x0041d1f0
};
struct PairIter { int* mpNode; int* mpEnd; };
struct PairIterCtor { int* mpNode; int* mpEnd; PairIterCtor(const PairIterCtor&); };
struct PairMap {                               // intrusive node map used for materials
    int  mPad00;
    int* mpEndNode;                            // +0x04
    void Find(PairIter* out, int key);         // 0x00426d90
    void FindRef(PairIter* out, const int& key); // 0x00426d90
    PairIterCtor FindIter(const int& key);     // 0x00426d90
};
struct PartKeyVec {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAllocator;
    void Init(int count);                      // 0x0041d0c0
    void Done();                               // 0x004209b0
};
struct TransformVec2 {                         // 0x30-byte transform array (0x41d510)
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAllocator;
    void Init(int count);                      // 0x0041d510
    void Done();                               // 0x004222a0
};
class MaterialManager {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void* GetMaterial(int key);        // +0x28
};
struct EmbeddedState {
    uint32_t mPad00;
    uint32_t mPad04;
    uint32_t mFlags;                           // +0x08
    int D3D9GetShaderData(int which);          // 0x011edcf0
};
struct Material {
    uint32_t mPad00;
    EmbeddedState* mpState;                    // +0x04
};
struct StreamInfo {                            // copied by 0x401b80 (0x10 bytes)
    uint32_t mCount;                           // +0x00
    int*     mpBase;                           // +0x04
    uint16_t mStride0;                         // +0x08
    uint16_t mStride;                          // +0x0a
    void*    mpRef;                            // +0x0c

    void Init(const void* src);                // 0x00401b80
    int* Slot(int i) const { return (int*)((char*)mpBase + (uint32_t)mStride * i); }
};
struct TagEntry {
    uint32_t mPad00;
    uint32_t mPad04;
    void*    mpData;                           // +0x08
};
struct TagObject {
    uint32_t   mPad00;
    uint32_t   mPad04;
    TagEntry** mEntries;                       // +0x08
    int  FindTag(int tag);                     // 0x0077cad0
};
struct PartAbilitySlot {
    uint32_t  mPad00;                          // +0x00 (vptr)
    uint32_t  mPad04;                          // +0x04
    RefVector_s0040_aeb0 mAbilities;                      // +0x08
    void Ctor();                               // 0x0077d1d0
    void Push(int value);                      // 0x0077d970
};
struct ListAbility {
    uint32_t  mPad00;                          // +0x00 (vptr)
    uint32_t  mRefCount;                       // +0x04
    void Ctor();                               // 0x0040d160
};
struct SlotAbility {                           // 0x70-byte shader/ability wrapper
    uint32_t mPad[0x1c];
    void Ctor();                               // 0x0040d010
    void SetResource(int a, void* b);          // 0x0077cb10
};
class ResourceManager_s0040_aeb0 {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void* Create(uint32_t a, uint32_t b, uint32_t c, int flag); // +0x1c
};
struct ResourceKey_s0040_aeb0 {                           // 12-byte rw resource key
    uint32_t mName;                            // +0x00
    uint32_t mType;                            // +0x04
    uint32_t mFlags;                           // +0x08
};
struct RefCounted_s0040_aeb0 {
    void Release();                            // 0x00402420
};
struct CreatureAbility {
    uint32_t mPad00;
    uint16_t mId;                              // +0x04
    uint16_t mValue;                           // +0x06
    void*    mpData;                           // +0x08
    void Ctor(uint16_t id, uint16_t value, void* data);  // 0x0040cfd0
};
struct Ability20 : CreatureAbility {           // 0x20-byte ability built for a stream entry
    uint32_t mField0c, mField10, mField14, mField18, mField1c;
};
struct AbilityData {                           // 0x2c-byte ability-data block
    void Ctor(const void* twoEntries);         // 0x0041d490
};
struct ColorKey {                              // 0x14-byte default colour key
    uint8_t type, r, g, b;
    float   a, b2, c, d;
    void Ctor();                               // 0x0040cf60
};
void  __stdcall VectorCtorIterator(void* dst, int elems, int count, void* ctor); // 0x00401930
extern "C" void FUN_00402ab0();                                          // 0x00402ab0 trivial element ctor
struct PartModel;
struct EditorPart;
class PartManager {
public:
virtual void v0();
virtual void v1();
    virtual int  GetPartCount(PartModel* model);                        // +0x84
    virtual void GetData3(PartModel* model, int* out, int index);       // +0x88
    virtual void GetData2(PartModel* model, int* out);                  // +0x8c
    virtual void GetPartKeys(PartModel* model, int* out);               // +0x90
    virtual void* CreateInstance(PartModel* model, int arg);            // +0xa8
    virtual void GetKeys(PartModel* model, RefVector_s0040_aeb0* keys, Modifier* xf); // +0xf0
    virtual bool BuildKeys(PartModel* model, RefVector_s0040_aeb0* keys, void* a, void* b,
                           Modifier* xf);                               // +0x100
    virtual Modifier* GetKeyType(PartModel* model);                     // +0x108
};
struct EditorPart {
    uint32_t    mPad00[4];
    PartModel*  mpModel;                       // +0x10
    uint32_t    mPad14;
    PartManager* mpManager;                    // +0x18
    uint8_t     mPad1c[0x1d8 - 0x1c];
    float       mScale;                        // +0x1d8
    uint8_t     mPad1dc[0x3e0 - 0x1dc];
    int         mField3e0;                     // +0x3e0
    uint8_t     mPad3e4[0xdc8 - 0x3e4];
    uint32_t    mFlagsBits;                    // +0xdc8
    uint32_t    mFlagsDcc;                     // +0xdcc

    bool GetResourceKey(uint32_t* out);        // 0x0043bf20 (this = part)
};
struct PartModel {
    uint32_t   mPad00[2];
    Modifier   mTransform;                     // +0x08  (0x38 bytes)
    uint8_t    mPad40[0x90 - 0x40];
    SP::cPropertyList* mpProperties;                // +0x90
};
struct Editor_s0040_aeb0;
struct EditorArg {
    void Finish(Editor_s0040_aeb0* self);                 // 0x00422280
};
struct Editor_s0040_aeb0 {
    uint32_t   mPad000[0x238 / 4];
    uint16_t   mFlags238;                      // +0x238
    uint8_t    mPad23a[0x338 - 0x23a];
    RefVector_s0040_aeb0  mAbilities;                     // +0x338  (index -> ability pointer)
    RefVector_s0040_aeb0  mPartKeys;                      // +0x34c
    ByteVector mEnabledFlags;                  // +0x360
    ModifierVector mComposedXforms;            // +0x374
    Item7cVector mBakedAnims;                  // +0x388
    RefVector_s0040_aeb0  mInstances;                     // +0x39c  (model instances)
    IntMap     mAbilityIndexMap;               // +0x3b0
    Item24Vector mEntries;                     // +0x3c8
    IntVector_s0040_aeb0  mEntryIndices;                  // +0x3dc
    uint8_t    mPad3f0[0x438 - 0x3f0];
    TripleVector mVarA;                        // +0x438
    uint8_t    mPad44c[0x510 - 0x44c];
    ModifierVector mVarB;                      // +0x510
    uint8_t    mPad524[0x8a8 - 0x524];
    ModifierVector mVarC;                      // +0x8a8
    uint8_t    mPad8bc[0x980 - 0x8bc];
    TripleVector mVarD;                        // +0x980
    uint8_t    mPad994[0xd18 - 0x994];
    IntVector_s0040_aeb0  mVarE;                          // +0xd18
    uint8_t    mPadd2c[0xd70 - 0xd2c];
    int        mThreshold;                     // +0xd70
    float      mScaleLimit;                    // +0xd74
    float      mScaleUsed;                     // +0xd78
    uint8_t    mPadd7c[0xd84 - 0xd7c];
    int        mTotalCost;                     // +0xd84
    int        mFirstFlag;                     // +0xd88
    RefVector_s0040_aeb0  mParts;                         // +0xd8c
    uint8_t    mPadd9c[0x10d4 - 0xd9c];
    AbilityMap mSlotIndexMap;                  // +0x10d4
    uint8_t    mPad10ec[0x10f4 - 0x10ec];
    uint32_t   mCurIndex;                      // +0x10f4
    int        mCounterA;                      // +0x10f8
    int        mCounterB;                      // +0x10fc

    void ProcessCurrentPart(void* arg);
    void ProcessSkipped(void* arg);             // 0x0040d2d0
};
void  __cdecl FUN_007387f0(int key);                                 // 0x007387f0
extern "C" bool  __cdecl FUN_00756860(void* entry, PartManager* mgr, PartModel* model, void* instance) throw(...);

int   __cdecl FUN_0077d710(int tagEntry);                             // 0x0077d710
ResourceManager_s0040_aeb0* __cdecl FUN_0067dd60();                              // 0x0067dd60
void  __cdecl FUN_006c1ae0(void* baker, void* param);                 // 0x006c1ae0
void  __fastcall FUN_00409930(void* self);                            // 0x00409930 (thiscall, ret)
void  __fastcall FUN_00472540(void* self);                            // 0x00472540 (thiscall, ret)
void  __fastcall FUN_004a9b10(void* self);                            // 0x004a9b10 (thiscall, ret)
void  __fastcall FUN_0041cc20(void* self, int, void* value);          // 0x0041cc20 (thiscall, ret 4)
void  __fastcall FUN_0041ccc0(void* self, int, void* value);          // 0x0041ccc0 (thiscall, ret 4)
bool __cdecl FUN_006a0ae0(void* list, unsigned id, int* count, char** data);    // 0x006a0ae0
namespace SP {
bool GetPropertyAsTransformArray(const cPropertyList* list, unsigned int id, int* count, cSPTransform** xforms);  // 0x006a0c30
extern "C" bool GetPropertyAsKey_006a1250(const cPropertyList* list, unsigned int id, EA::ResourceMan::Key* out) throw(...);  // 0x006a1250
}
void  __fastcall FUN_0041eb80(void* self);                            // 0x0041eb80 (thiscall, ret)
void  __cdecl FUN_00732270(void* src, void* out);                     // 0x00732270
Modifier* __cdecl FUN_0043d220(EditorPart* part);                     // 0x0043d220
struct RefA_s0040_aeb0 {
    void* mp;
    void Init(void* value);                                              // 0x0041cc20
};
struct RefB_s0040_aeb0 {
    void* mp;
    void Init(void* value);                                              // 0x0041ccc0
};
struct EditorPartXf_s0040_aeb0 {
    Modifier* GetPartXf();                                               // 0x0043d220
};
struct PartAbilitySlot_s0040_aeb0 {
    uint32_t mPad00;
    uint32_t mPad04;
    RefVector_s0040_aeb0 mAbilities;
    PartAbilitySlot_s0040_aeb0();                                        // 0x0077d1d0
};
struct AbilityData_s0040_aeb0 {
    uint8_t mPad[0x2c];
    AbilityData_s0040_aeb0(const void* twoEntries);                      // 0x0041d490
};
// ---- items of slice s0040aeb0 end

// ---- items of slice s0040ccb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0040_ccb0 {
    float x, y, z;
    Vector3_s0040_ccb0() {}
    Vector3_s0040_ccb0(const Vector3_s0040_ccb0& o) : x(o.x), y(o.y), z(o.z) {}
    void Transform(const struct Matrix3_s0040_ccb0& m);
    Vector3_s0040_ccb0& operator=(const Vector3_s0040_ccb0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Matrix3_s0040_ccb0 {
    struct Data { float f[9]; } d;
    Matrix3_s0040_ccb0& operator=(const Matrix3_s0040_ccb0& o) { d = o.d; return *this; }
    Matrix3_s0040_ccb0() {}
    Matrix3_s0040_ccb0(const Matrix3_s0040_ccb0& o);   // 0x0041cb40 (out of line copy ctor)
};
Vector3_s0040_ccb0 operator*(const Vector3_s0040_ccb0& v, const float& s);           // 0x0041dca0
Vector3_s0040_ccb0 operator*(const Vector3_s0040_ccb0& v, const Matrix3_s0040_ccb0& m);         // 0x0041daf0
Matrix3_s0040_ccb0 operator*(const Matrix3_s0040_ccb0& a, const Matrix3_s0040_ccb0& b);         // 0x0041de20
Vector3_s0040_ccb0& operator*=(Vector3_s0040_ccb0& a, const float& s);               // 0x0041dba0
inline void Vector3_s0040_ccb0::Transform(const Matrix3_s0040_ccb0& m) { *this = *this * m; }
struct ColorKey_s0040_ccb0 {
    uint8_t type;       // +0
    uint8_t r, g, b;    // +1..+3
    float a;            // +4
    float b2;           // +8
    float c;            // +0xc
    float d;            // +0x10
    ColorKey_s0040_ccb0();  // 0x0040cf60 (ColorKey::ColorKey_s0040_ccb0)
};
struct AtomicRefCounted_s0040_ccb0 { void Release(); };   // 0x00402420
struct RefPtr_s0040_ccb0 {
    AtomicRefCounted_s0040_ccb0* mpObject;
    RefPtr_s0040_ccb0() : mpObject(0) {}
    ~RefPtr_s0040_ccb0() { if (mpObject) mpObject->Release(); }
};
struct RefSlot_s0040_ccb0 {
    int key;
    RefPtr_s0040_ccb0 mpRef;
    int value[2];
};
struct SlotTable {
    int count;
    RefSlot_s0040_ccb0 slots[6];
    SlotTable() : count(0) {}
};
class CreatureAbility_s0040_ccb0 {
public:
    CreatureAbility_s0040_ccb0(uint16_t a, uint16_t b, void* c)
        : mId(a), mValue(b), mpData(c) {}
    virtual ~CreatureAbility_s0040_ccb0() {}
    uint16_t mId;       // +4
    uint16_t mValue;    // +6
    void* mpData;       // +8
};
class SlotAbility_s0040_ccb0 : public CreatureAbility_s0040_ccb0 {
public:
    SlotAbility_s0040_ccb0();  // 0x0040d010 (SlotAbility::SlotAbility_s0040_ccb0)
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
    SlotTable mSlots;   // +0x0c
};
struct Allocator { const char* mpName; uint32_t mFlags; Allocator() {} };
template <class T>
struct VectorBase_s0040_ccb0 {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    Allocator mAllocator;
    VectorBase_s0040_ccb0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VectorBase_s0040_ccb0();    // 0x0050ea50 frees the storage
};
struct OpaqueVector {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    Allocator mAllocator;
    OpaqueVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~OpaqueVector();
};
struct OpaqueVectorA : OpaqueVector {
    ~OpaqueVectorA();   // 0x0041f760
};
struct OpaqueVectorB : OpaqueVector {
    ~OpaqueVectorB();   // 0x0041f8e0
};
struct OpaqueVectorC : OpaqueVector {
    ~OpaqueVectorC();   // 0x004b5440
};
struct Entry20_s0040_ccb0 { uint32_t data[5]; };
template <class T>
struct vector_s0040_ccb0 : VectorBase_s0040_ccb0<T> {
    vector_s0040_ccb0() {}
    ~vector_s0040_ccb0() {
        for (T* p = this->mpBegin; p < this->mpEnd; ++p)
            p->~T();
    }
};
struct AtomicInt {
    volatile long mValue;
    AtomicInt(long v) {
        long unused;   // reproduces an extra frame slot of the original
        Set(v);
    }
    void Set(long v) { _InterlockedExchange(&mValue, v); }
};
class RefCountedAbility {
public:
    RefCountedAbility() : mRefCount(0) {}
    virtual ~RefCountedAbility() {}
    AtomicInt mRefCount;   // +4
};
class ListAbility_s0040_ccb0 : public RefCountedAbility {
public:
    ListAbility_s0040_ccb0();  // 0x0040d160 (ListAbility::ListAbility_s0040_ccb0)
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
    OpaqueVectorA mA;          // +0x08
    OpaqueVectorB mB;          // +0x1C
    vector_s0040_ccb0<Entry20_s0040_ccb0> mEntries;  // +0x30
    OpaqueVectorC mC;          // +0x44
};
// ---- items of slice s0040ccb0 end

// ---- items of slice s0040d2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_13eb2ac;  // 0x13eb2ac
int g_KeyA = -382626818;  // 0x13eb2cc
int g_KeyB = -462660974;  // 0x13eb2d0
extern "C" int g_KeyC;  // 0x13eb2d4
int g_KeyD = 555744430;  // 0x13eb2c4
int g_KeyE = -1247775306;  // 0x13eb2c8
struct RefreshWStr_s0040_d2d0 {                                            // eastl wstring built from a C string
    void* mp[4];
    RefreshWStr_s0040_d2d0(const wchar_t* s, const char& alloc);           // 0x0041df50
    ~RefreshWStr_s0040_d2d0();                                             // 0x004237d0
};
struct PropVal {                                                           // 16 bytes of data, then flags and type
    unsigned char data[16];
    uint16_t flags;
    uint16_t type;
    PropVal() : flags(0), type(0) {}
    ~PropVal() { if (flags & 4) Destruct(false); }
    PropVal* SetInt(const int* p);                                         // 0x00427fd0
    PropVal* SetFloat(const float* p);                                     // 0x00428060
    PropVal& Assign(const int& v);                                         // 0x00422eb0
    PropVal& Assign(const RefreshWStr_s0040_d2d0& s);                      // 0x004279d0
    bool Construct(uint16_t type, uint16_t flags, const void* data, uint32_t size, uint32_t count);  // 0x0093dd80
    void Destruct(bool b);                                                 // 0x0093db80
};
struct PropInfo {
    char pad[0x12]; short typeId;
    float* GetFloat();                                                     // 0x0041ea70
};
struct IPropertyBag {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void SetProperty(uint32_t id, void* val);          // +0x14
    virtual void v6();
    virtual bool HasProperty(uint32_t id);                      // +0x1c
    virtual void v8();
    virtual bool GetPropertyInfo(uint32_t id, PropInfo** out); // +0x24
};
struct RefreshModel_s0040_d2d0 {                                // the editor model at +0x334
    virtual void v0();
    virtual const wchar_t* GetPartName();                       // +0x04
    char mPad04[0x58 - 4];
    int  mKind;                                                 // +0x58
    void Clear();                                               // 0x004ad330
};
struct RangeVec_s0040_d2d0 { int* begin; int* end; };
struct KeyedFloat { uint32_t key; float value; };
struct KeyedFloatList {
    KeyedFloat* first; KeyedFloat* last; KeyedFloat* cap;
    KeyedFloatList(const char& alloc);                          // 0x00540470
    ~KeyedFloatList();                                          // 0x0045daf0
};
void __cdecl CollectKeyedFloats(RefreshModel_s0040_d2d0* model, KeyedFloatList* out);   // 0x4333c0
bool __fastcall IsEditorMode(void* self);                                  // 0x526430
struct RefHolderB_s0040_d2d0 {
    void* mp;
    ~RefHolderB_s0040_d2d0();                                              // 0x00472540
};
struct AutoRefCount_s0040_d2d0 {
    void* mp;
    ~AutoRefCount_s0040_d2d0();                                            // 0x004a9b10
};
struct RefreshElem7c {                                                     // the 0x7c-byte element of the vector at +0x388
    Transform a;
    Transform b;
    int       mField;
    AutoRefCount_s0040_d2d0 mRef;
    RefHolderB_s0040_d2d0   mHolder;
    RefreshElem7c() : mField(0) { mRef.mp = 0; mHolder.mp = 0; }
};
struct Registry_s0040_d2d0 {
    void AddB(char* self);                                                 // 0x00422360
};
// ---- items of slice s0040d2d0 end

// ---- items of slice s00410d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CursorSource {          // FUN_0067dd40; slot 47 (+0xbc) fills a pair of ids
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
virtual void p44();
virtual void p45();
virtual void p46();
    virtual void GetCurrent(uint32_t* out);
    virtual void q48();
};
CursorSource* __cdecl GetCursorSource();                // 0x0067dd40
struct SlotInfo { uint32_t pad[3]; uint16_t mX; uint16_t mY; };   // mX at +0xc, mY at +0xe
struct SlotTable_s0041_0d70 {             // FUN_0067dda0; slot 6 (+0x18) looks an entry up by key
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
    virtual SlotInfo* Lookup(uint32_t lo, uint32_t hi);
};
extern "C" SlotTable_s0041_0d70* __cdecl GraphicsSystem_0067dda0() throw(...);                      // 0x0067dda0
struct Callback {
    uint32_t d[5];
    Callback(const Callback& o);                        // 0x0041eae0
};
struct Request_s0041_0d70 {               // object returned by FUN_00761420
    int Open(int a, int b, uint32_t* out);              // 0x011ef750
    int GetHandle(int a);                               // 0x011f0000
    void Close(uint32_t* h);                            // 0x011ef880
};
struct SlotRef {
    void Bind(uint32_t h, int handle, int c);           // 0x011f0440
};
struct FlagCheck { bool IsSet(); };                     // 0x00526430
Request_s0041_0d70* __cdecl CreateRequest(uint16_t x, uint16_t y, int a, int b, int c);   // 0x00761420
void __cdecl DestroyRequest(Request_s0041_0d70* r);                                       // 0x00761110
void __cdecl SubmitCallback(Callback cb, Request_s0041_0d70* r, int arg);                 // 0x0046f2a0
struct EditorHost {            // object with vtable slot 7 (+0x1c) not needed here
    uint8_t pad0[0x238];
    uint16_t mFlags;           // +0x238
    uint8_t pad1[0x338 - 0x23a];
    uint8_t mCallbackObj[0x400 - 0x338];
    int mCallbackArg;          // +0x400
    uint8_t pad2[0x424 - 0x404];
    bool mbPending;            // +0x424
    bool mbHaveOwner;          // +0x425
    uint8_t pad3[2];
    int mOwner;                // +0x428
    bool OnUpdate(int unused);
};
struct OwnerHolder {                 // *(this+0x3f0) points at one of these; its first field is the live object
    struct Target {
        VS64(a) VS16(b) VS8(c) VS2(d) VS1(e)          // 91 slots
        virtual void Detach(OwnerHolder* h, int arg);  // slot 91 (+0x16c)
        virtual void SetBit(OwnerHolder* h, bool bit); // slot 92 (+0x170)
    } * mpObj;
    uint32_t mBits;                  // +0x04
    uint8_t pad[0x40 - 8];
    int mRefCount;                   // +0x40, plain (non-atomic)
    void AddRef() { ++mRefCount; }
    bool TestBit(unsigned n) const {
        if (n < 32) {
            uint32_t w = mBits;
            return (w & (1u << (n % 32))) != 0;
        }
        return false;
    }
    void Unlink() { mpObj->Detach(this, 0); }
};
inline void __fastcall ReleaseHolder(void* p)          // 0x0040f360 (thiscall Release)
{
    if (((OwnerHolder*)p)->mRefCount > 1) {
        --((OwnerHolder*)p)->mRefCount;
        return;
    }
    ((OwnerHolder*)p)->mpObj->SetBit((OwnerHolder*)p, ((OwnerHolder*)p)->TestBit(31));
}
struct OwnerPtr_s0041_0f90 {         // eastl::intrusive_ptr<OwnerHolder>
    OwnerHolder* mpObject;
    OwnerHolder* get() const { return mpObject; }
    OwnerHolder* operator->() const { return mpObject; }
    OwnerPtr_s0041_0f90& operator=(OwnerHolder* pObject) {
        if (pObject != mpObject) {
            OwnerHolder* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                ReleaseHolder(pTemp);
        }
        return *this;
    }
};
struct RangeElem_s0041_0f90 { uint32_t m[4]; };
struct RangeVector {                 // 16-byte elements, pointer at +0xc of each
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCap;
    static RangeElem_s0041_0f90* CopyElems(RangeElem_s0041_0f90* first, RangeElem_s0041_0f90* last,
                                           RangeElem_s0041_0f90* result) {
        const bool bIsMove = false, bTrivialCopy = false, bScalar = false;   // eastl::copy's dispatch flags
        (void)bIsMove; (void)bTrivialCopy; (void)bScalar;
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    void DestroyRange(void* first, void* last) {       // 0x00548690 (erase)
        RangeElem_s0041_0f90* const position = CopyElems((RangeElem_s0041_0f90*)last, (RangeElem_s0041_0f90*)mpEnd,
                                                         (RangeElem_s0041_0f90*)first);
        destruct(position, (RangeElem_s0041_0f90*)mpEnd);
        mpEnd -= ((RangeElem_s0041_0f90*)last - (RangeElem_s0041_0f90*)first) * 16;
    }
    int Count() { return (mpEnd - mpBegin) >> 4; }
    void* PtrAt(int i) { return *(void**)(mpBegin + i * 16 + 0xc); }
    void Clear() { DestroyRange(mpBegin, mpEnd); }
};
struct Timer {                       // 0x93a2e0 / 0x93a3a0 helpers
    uint8_t pad[0x14];
    float mScale;
    void Update();                   // 0x0093a2e0
    int64_t Read();                  // 0x0093a3a0
    float Seconds() { return mScale * (float)Read(); }
};
struct Resource_s0041_0f90 {         // *(this+0x23c); its key starts at +8
    uint32_t pad[2];
    uint32_t mKey[4];                // +0x08
    uint32_t* GetKey() { return mKey; }
};
struct ResPtr_s0041_0f90 {           // intrusive_ptr to the resource
    Resource_s0041_0f90* mpObject;
    Resource_s0041_0f90* operator->() const { return mpObject; }
};
struct TimeSource {                  // FUN_0067dd40, slot 10 (+0x28)
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
    virtual void Tick();
};
TimeSource* __cdecl GetTimeSource();                   // 0x0067dd40
struct EditorHost2 {
    void** vp;                                          // virtual slot 28 (+0x70) = SetPrebaked
    uint8_t pad0[0x228 - 4];
    uint8_t mSub[0x10];                                 // +0x228
    uint16_t mFlags;                                    // +0x238
    uint8_t pad1[2];
    ResPtr_s0041_0f90 mpResource;                       // +0x23c
    uint8_t pad2[0x3f0 - 0x240];
    OwnerPtr_s0041_0f90 mpHolder;                       // +0x3f0
    uint8_t pad3[0x410 - 0x3f4];
    RangeVector mVec;                                   // +0x410
    uint8_t pad4[0x1114 - 0x41c];
    int mFrameCount;                                    // +0x1114
    uint8_t pad5[0x112c - 0x1118];
    int mBakeCount;                                     // +0x112c
    float mTotalTime;                                   // +0x1130
    float mLastTime;                                    // +0x1134
    Timer mTimerA;                                      // +0x1138
    Timer mTimerB;                                      // +0x1150
    bool OnFrame(int unused);
    void SubStep(void* sub, float b, float a);          // 0x004111e0
    void Finish(int arg);                               // 0x00411890
};
// ---- items of slice s00410d70 end

// ---- items of slice s004111e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SendSel {
extern void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x00f473a0
}
namespace SendSel {
struct Variant_s0041_11e0 {
    uint8_t data[16];
    uint16_t flags;
    uint16_t type;
    Variant_s0041_11e0(const bool& b) : flags(0), type(0) {
        type = 1;
        flags = 2;
        Construct((bool*)&b);
    }
    void Construct(bool* b);        // 0x00422e20
    void Free(int);                 // 0x0093db80
    ~Variant_s0041_11e0() { if (flags & 4) Free(0); }
};
}
namespace SendSel {
struct IdBits { uint32_t lo : 16; uint32_t tag : 8; uint32_t flags : 5; uint32_t hi : 3; };
}
namespace SendSel {
inline uint32_t TypeOf(const uint32_t& v) { return (v >> 16) & 0xff; }
inline uint32_t WithClass(uint32_t v, uint32_t n) { ((IdBits*)&v)->flags = n; return v; }
}
namespace SendSel {
struct Slots {
    struct Slot { uint32_t v, pad; } slot[5];
    uint32_t id30;
    uint32_t pad34;
    void SetId(uint32_t id) { id30 = id; }
};
}
extern "C" unsigned char g_013eb918[];       // 0x013eb918
extern "C" char vtbl_UI_BehaviorMessage[];   // 0x013eb90c
namespace SendSel {
struct Msg_s0041_11e0 {
    void* vtbl;
    long mRefCount;
    Slots s;
    uint32_t f38;
    uint32_t pad3c;
    Msg_s0041_11e0* InitBase();   // 0x0040fd50
    Msg_s0041_11e0(uint32_t id) { Slots* sl = &s; sl->SetId(id); InitBase(); vtbl = vtbl_UI_BehaviorMessage; }   // 0x00423110
    static void* operator new(unsigned size, const char* name) { return EASTL_allocator_allocate(size, name, 0, 0, 0, 0); }
    ~Msg_s0041_11e0() { vtbl = vtbl_UI_BehaviorMessage; vtbl = g_013eb918; }
    void Set(int i, uint32_t v) { s.slot[i].v = v; }
    void SetF(int i, float v) { *(float*)&s.slot[i].v = v; }
};
}
namespace SendSel {
struct SlotObj_s0041_11e0 {
    virtual void v0();
    virtual void Release();     // +4
};
}
namespace SendSel {
struct SlotMsg_s0041_11e0 : Msg_s0041_11e0 {
    SlotMsg_s0041_11e0(uint32_t id) : Msg_s0041_11e0(id) { vtbl = vtbl_SlotMessage; f38 = 0; }
    ~SlotMsg_s0041_11e0() {                     // 0x00421cf0
        vtbl = vtbl_SlotMessage;
        for (int i = 0; i < 32; i++) {
            if ((1 << i) & f38) {
                if (s.slot[i].v) ((SlotObj_s0041_11e0*)s.slot[i].v)->Release();
            }
        }
    }
};
}
namespace SendSel {
struct MsgMgr {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void Send(uint32_t id, Msg_s0041_11e0* m, uint32_t a);              // +0x14
    virtual void Post(uint32_t id, Msg_s0041_11e0* m, uint32_t a, uint32_t b);  // +0x18
};
}
namespace SendSel {
struct Target {
    virtual void v0();
    virtual void Release();                         // +4
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void SetProp(uint32_t id, const Variant_s0041_11e0& v);  // +0x14
    virtual void v6();
    virtual bool Has(uint32_t id);                  // +0x1c
};
}
namespace SendSel {
struct TRef {
    Target* p;
    ~TRef() { if (p) p->Release(); }
    TRef() : p(0) {}
    Target** Out();                 // 0x0041d870
    Target** AsOutParam() { return Out(); }
    Target* operator->() { return p; }
    Target* get() const { return p; }
};
}
namespace SendSel {
struct Lookup {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual void Find(uint32_t a, uint32_t b, Target** out);   // +0x2c
};
}
namespace SendSel {
struct Params {
    uint32_t a, b, c;   // instance, type, group
    uint32_t GetGroup() const { return c; }
};
}
namespace SendSel {
extern MsgMgr* __cdecl GetMsgMgr();
inline MsgMgr* MessageManager() { return GetMsgMgr(); }
}
namespace SendSel {
extern Lookup* __cdecl GetLookup();
}
namespace SendSel {
extern void __cdecl FreeTarget(Target* t, int);
}
namespace SendSel {
struct Panel_s0041_11e0 {
    uint8_t pad0[0x234];
    uint32_t arg234;
    uint16_t flags238;
    uint8_t pad23a[0x258 - 0x23a];
    uint8_t sentFlag;

    void PostSelectionMessages(Params* p, float f1, float f2);
};
}
namespace ResetSel {
struct TmpB {
    uint32_t d[0xdd0/4];
    TmpB* Init();      // 0x00417d60
    void Fini();       // 0x00417fe0
};
}
namespace ResetSel {
struct Preloader_s0041_11e0 {
    void Reset();      // 0x00402b30
};
}
namespace ResetSel {
struct Obj330 : SP::cJob {
    void Release(int);     // 0x00692400
    void Free() { SP::cJob::Release(); }
};
}
namespace ResetSel {
struct SPtr {
    Obj330* p;
    Obj330* Get() { return p; }
    Obj330* operator->() { return p; }
    SPtr& operator=(Obj330* n) {
        if (n != p) {
            Obj330* const o = p;
            if (n) n->AddRef();
            p = n;
            if (o) o->Free();
        }
        return *this;
    }
};
}
namespace ResetSel {
struct PtrHolder {
    void Set(const TmpB*);     // 0x00411b90
};
}
namespace ResetSel {
struct Msg_s0041_11e0 {
    void* vtbl;
    uint32_t pad4;
    struct Slot { uint32_t v, pad; } slot[5];
    uint32_t id30;
    uint32_t pad34;
    uint32_t f38;
    uint32_t pad3c;
    Msg_s0041_11e0(uint32_t id);       // 0x00423110
    static void* operator new(unsigned size, const char* name);
    void Set(int i, uint32_t v) { slot[i].v = v; }
};
}
namespace ResetSel {
struct BMsg : Msg_s0041_11e0 {
    BMsg(uint32_t id) : Msg_s0041_11e0(id) { vtbl = vtbl_SlotMessage; f38 = 0; }
};
}
namespace ResetSel {
extern void* __cdecl EASTL_allocator_allocate(uint32_t size, const char* name, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // 0x00f473a0
}
namespace ResetSel {
inline void* Msg_s0041_11e0::operator new(unsigned size, const char* name) { return EASTL_allocator_allocate(size, name, 0, 0, 0, 0); }
}
namespace ResetSel {
struct MsgMgr {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void Post(uint32_t id, Msg_s0041_11e0* m, uint32_t a, uint32_t b);
};
}
namespace ResetSel {
struct Panel_s0041_11e0 {
    uint8_t pad0[0x228];
    BakeEntry mCurrent;  // 0x228
    uint8_t sentFlag;    // 0x258
    uint8_t flag259;
    uint8_t pad25a[2];
    Preloader_s0041_11e0 preloader; // 0x25c
    uint8_t pad25d[0x2c4 - 0x25d];
    uint8_t flag2c4;
    uint8_t pad2c5[0x330 - 0x2c5];
    SPtr obj330;      // 0x330

    void CommitAndReset(bool flag);
};
}
namespace ResetSel {
extern MsgMgr* __cdecl GetMsgMgr();    // 0x0067dcc0
}
// ---- items of slice s004111e0 end

// ---- items of slice s00412900 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace A {
template <int N> inline void Scratch_s0041_2900() { uint32_t s[N]; }
struct VecR { float x, y, z; };
struct VecRet : VecR { VecRet() {} };
struct Vec3 : VecR {
    Vec3() {}
    Vec3(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    Vec3(const VecR& o) { x = o.x; y = o.y; z = o.z; }
    Vec3& operator=(const VecR& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
    inline void Rotate(const struct Mat3& m);
};
struct Mat3 { float m[9]; };
extern const float kFltMin_s0041_2900;   // 0x013eb254

VecRet __cdecl operator*(const VecR& v, const Mat3& m);                    // 41daf0
inline void Vec3::Rotate(const Mat3& m) { *this = *this * m; }
VecRet __cdecl operator-(const VecR& a, const VecR& b);                    // 41db10
VecRet __cdecl operator*(const VecR& v, const float& s);                   // 41dca0
VecRet __cdecl operator+(const VecR& a, const VecR& b);                    // 41dc10
VecR& __cdecl operator+=(VecR& v, const VecR& d);                        // 41ddb0
float __cdecl Length2(const Vec3& v);                                    // 40ae50
float __cdecl MinLen(const Vec3& v);                                     // 413d60
VecRet __cdecl Lerp3(const VecR& a, const VecR& b, float t);               // 413cc0
VecRet __cdecl CatmullRom(const VecR& a, const VecR& b, const VecR& c, const VecR& d, float t); // 4224b0
void  __cdecl GetFloatProp(int obj, uint32_t id, float* v);              // 40cf10
void  __cdecl GetIntProp(int obj, uint32_t id, int* v);                  // 6a12a0
struct Track { int key; int count; int off; };
Track* __cdecl FindFirst(Track* begin, Track* end, const int& key);      // 422430
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
inline float Eps_s0041_2900() { Scratch_s0041_2900<5>(); return 0.01f; }
inline float Lerp1(float a, float b, float t) { float d = b - a; d *= t; return a + d; }
struct PathPt { char b[0x18]; };
struct PtVec { PathPt* mpBegin; PathPt* mpEnd; int size() const { return (int)(mpEnd - mpBegin); } };
struct TrackVec { Track* mpBegin; Track* mpEnd; int size() const { return (int)(mpEnd - mpBegin); } };
struct Path {
    char pad[8];
    PtVec points;
    int AddPoint(const VecR& pos, float w, float width, uint32_t color);   // 4fcc20
    void Link(int a, int b, float w, uint32_t color);                      // 4fcca0
};
struct PathRef { Path* p; Path* operator->() const { return p; } };
struct Node {                 // sizeof 0x8c
    int      pad0;
    int16_t  parent;          // 0x04
    uint16_t pad6;
    uint16_t flags;           // 0x08 (type byte at 0xb)
    char     pad1[0x14 - 0x0a];
    Vec3     e0;              // 0x14
    Vec3     e1;              // 0x20
    char     pad1b[0x30 - 0x2c];
    Mat3     axis;            // 0x30
    Vec3     pos;             // 0x54
    char     pad3[0x70 - 0x60];
    float    radius;          // 0x70
    float    t;               // 0x74
    float    w0;              // 0x78
    float    w1;              // 0x7c
    char     pad4[0x84 - 0x80];
    int      keyB;            // 0x84
    int      keyA;            // 0x88
};
struct Builder {
virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual int LookupEffect(int a, int b);   // slot 0x58/4 = 22
    char pad[0x88 - 4];
    PathRef path;       // 0x88
    char pad1[4];
    TrackVec tracks;    // 0x90
    char pad2[0xa4 - 0x98];
    float* data;        // 0xa4
    int BuildRope(Node* nodes, int count, int idx, uint32_t colA, uint32_t colB, uint32_t colMid, int prev);
};
}
// ---- items of slice s00412900 end

// ---- items of slice s00417210 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct WString_s0041_7210 {
    wchar_t* cur; wchar_t* begin; wchar_t* end; int pad[2];
    wchar_t buf[386];
    inline wchar_t* Data() { return cur; }
    void BaseInit(int* alloc);                          // 0x00422c80
};
// Inline body as retail's out-of-line copy: c2 prepares each call and rejects it as too big, so the call stays out of
// line and each preparation leaves two dead /Od slots in ExportResources (0x00417210), as in retail.
inline void __fastcall WString_Init(WString_s0041_7210* s)   // 0x0041d600
{
    wchar_t* storage = s->buf;
    int alloc;
    s->BaseInit(&alloc);
    s->begin = s->buf;
    s->cur = s->begin;
    s->end = s->cur + 0x180;
    *s->cur = 0;
}
void __fastcall WString_Free(WString_s0041_7210* s);   // 0x004292a0
struct ResKey { uint32_t instance, type, group; };
struct KeyVec_s0041_7210 { ResKey* first; ResKey* last; inline ResKey* At(int i) { return first + i; } };
struct Handler {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual const wchar_t* GetExt();                       // +0x28 (no argument: retail pushes only this)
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
    virtual bool GetName(ResKey* k, wchar_t* out);         // +0x64
};
struct Manager_s0041_7210 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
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
    virtual int FindHandler(ResKey* k);                    // +0x58
};
Manager_s0041_7210* GetManager_s0041_7210();                                      // 0x0067dcd0
int __cdecl swprintf_like(void* dst, const wchar_t* fmt, ...); // 0x004c0530
void __cdecl CreateDirs(wchar_t* path);                     // 0x00932960
Handler* __cdecl LookupHandler(int id);                     // 0x00422950
bool __cdecl RunProcess(const wchar_t* exe, const wchar_t* verb, const wchar_t* args, int wait); // 0x006bb4b0 (returns al)
bool __cdecl RunProcess(const wchar_t* exe, const wchar_t* a, const wchar_t* b, const wchar_t* c, int wait); // 0x006bb4b0
inline const wchar_t* FindChar_s0041_7210(const wchar_t* first, const wchar_t* last, const wchar_t& value)
{
    while ((first != last) && (*first != value))
        ++first;
    return first;
}
struct WStringOps {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
    // eastl basic_string<wchar_t>::find (0x004f6ab0, upstream's string16::find): inline, so c2 prepares and rejects it
    int __thiscall Find(wchar_t c, unsigned int position)
    {
        if (position < (unsigned int)(mpEnd - mpBegin)) {
            const wchar_t* const pResult = FindChar_s0041_7210(mpBegin + position, mpEnd, c);
            if (pResult != mpEnd)
                return (int)(pResult - mpBegin);
        }
        return -1;
    }
    void __thiscall Erase(int pos, int n);                  // 0x004228e0
    void __thiscall Insert(int pos, const wchar_t* s);      // 0x00422880
};
// ---- items of slice s00417210 end

// ---- items of slice s00419780 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ThreadedObject_s0041_9780 {
    long  refCount;
    virtual ~ThreadedObject_s0041_9780();
    void AddRef() { _InterlockedIncrement(&refCount); }
    int Release() {          // Resource::ThreadedObject::Release @ 0x00404F90
        int r;
        if ((r = _InterlockedDecrement(&refCount)) != 0)
            return r;
        _InterlockedExchange(&refCount, 1);
        delete this;
        return 0;
    }
};
struct ObjectRef {
    ThreadedObject_s0041_9780* p;
    ObjectRef& operator=(const ObjectRef& o) {
        if (o.p != p) {
            ThreadedObject_s0041_9780* old = p;
            if (o.p) o.p->AddRef();
            p = o.p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct ResultList {
    ObjectRef* items;
    int        count;
    ResultList(unsigned char* tag);      // @ 0x00540470
    void Destroy();                      // @ 0x0041EB80
    void Assign(ObjectRef* items, int count);  // @ 0x00426280
    bool IsEmpty();                      // @ 0x00526430
    void Release2(ObjectRef* items, int count); // @ 0x004243E0
    void Free();                         // @ 0x00425990
    ObjectRef* begin() { return items + 0; }
};
struct Transform_s0041_9780 { int data[0xe]; Transform_s0041_9780(); };       // @ 0x00409930
struct Accumulator { uint32_t data[0x38 / 4]; void Add(void* v); };   // @ 0x00537DC0
struct Modifier_s0041_9780 : Accumulator { void AccumulateScaled(void* v); };    // @ 0x0040CD80
struct ModelBehavior {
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void Prepare(void* e, int id, int mode, float f, int z);
    virtual void SetValue(void* e, int id, float v, int z);
    virtual void SetExtra(void* e, int id, float v, int z);
    virtual void v1f();
    virtual bool GetRange(void* e, int id, float* lo, float* hi, int z);
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void QueryResults(void* e, ResultList* out);
    virtual void v3e();
    virtual void v3f();
    virtual bool Evaluate(void* e, ResultList* list, int a, int b, Transform_s0041_9780* t);
    virtual void v41();
    virtual int  GetBaseWeight(void* e);
};
struct ModelRecord {          // sizeof == 0x8c
    char     pad0[8];
    uint16_t flags;           // +8   (bit0: skip, bit3: already evaluated)
    uint8_t  hasAnimation;    // +0xa
    char     pad1[0x8c - 0xb];
};
struct ModelRecordVector {    // at model+0x98
    ModelRecord* begin;
    ModelRecord* end;
    int size() const { return (int)(end - begin); }
};
struct ModelData_s0041_9780 {
    char pad0[0x98];
    ModelRecordVector records;      // +0x98
};
struct SceneRegistry { void Register(void* arrays); };   // 0x0041EBE0
struct Scene {
    char          pad0[8];
    ModelData_s0041_9780*    model;            // +8
    char          pad0c[0xa4 - 0x0c];
    SceneRegistry registry;         // +0xa4
};
void SubmitScene(Scene* s, void* a, void* b, uint32_t x, uint32_t y, void* cb);   // 0x00469BB0 cdecl
struct PropertyList;                // opaque
struct Entity {                      // per-model runtime entry (table element)
    ModelBehavior* behavior;         // +0
    char     pad4[4];
    char     transformSlot[0x88];    // +8   (inline modifier data)
    PropertyList* props;             // +0x90
};
struct IntSlot   { void Set(void* p); };             // 0x0041D8B0
struct ObjSlot   { void Set(void* p); };             // 0x004535D0
struct TargetPtr { void operator=(void* p); };       // 0x0041CC60
struct RequestState;                          // forward
struct ArrayBlock {
    ObjectRef*   refs;               // +0x00
    char         pad04[0x24];
    Accumulator* weights;            // +0x28 (0x38-byte elements)
    char         pad2c[0x0c];
    Modifier_s0041_9780*    modifiers;          // +0x3c (0x38-byte elements)
    char         pad40[0x10];
    IntSlot*     intSlots;           // +0x50
    char         pad54[0x0c];
    ObjSlot*     objSlots;           // +0x64
    char         pad68[0x0c];
    TargetPtr*   targets;            // +0x78
};
struct Updater;
struct RequestState {
    char pad0[0x1c];
    int  resumeIndex;                       // +0x1c
    bool Finish(Updater* u);                // 0x00422A70
    bool Abort(Updater* u);                 // 0x00422A50
    void Queue(Updater* u);                 // 0x00422A90
};
struct Updater {
    char        pad0[0x18];
    uint32_t    flags18;                    // +0x18
    uint32_t    f1c;                        // +0x1c
    uint16_t    flags20;                    // +0x20
    char        pad22[2];
    Scene*      scene;                      // +0x24
    char        pad28[4];
    int         budget;                     // +0x2c
    ArrayBlock* arrays() { return (ArrayBlock*)((char*)this + 0x30); }
    char        pad30[0xbc - 0x30];
    Entity**    entities;                   // +0xbc
    bool UpdateModels(RequestState* st);    // 0x00419780
    void Dispatch(void* cb);                // 0x00419FF0
};
inline uint32_t SetByte1(uint32_t v, uint32_t b) {
    return (v & 0xffff00ffu) | ((b & 0xffu) << 8);
}
// ---- items of slice s00419780 end

// ---- items of slice s0041a0c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* vtEditorResource[];       // 0x013eb938
extern void* vtAbility[];              // 0x013ef094
extern void* vtMsg[]; extern void* vtBehavior[];
void* __fastcall MemberInit(void* m);   // 0x0041d3c0
void __fastcall MemberDtor(void* m);   // 0x004b5440
struct P { virtual int AddRef() = 0; virtual int Release() = 0; virtual void* Destroy(unsigned flags); /* 0x00517400 */ };
struct A_s0041_a0c0 : P {};
struct RefCount { long rc; RefCount() { _InterlockedExchange(&rc, 0); } };
struct Ability { virtual void* Destroy(unsigned flags); /* 0x0041d780 */ RefCount rc; };
struct D : A_s0041_a0c0, Ability {
    char member[0xb8];
    D();
    virtual int AddRef();   // 0x00461290
    virtual int Release();  // 0x00472970
    virtual void* Destroy(unsigned flags);
    virtual int Handle(void* argument);  // 0x00561150
};
template<int N> inline void ReserveFrame(){ uint32_t frame[N]; }
struct ResKey_s0041_a0c0 {
    uint32_t a : 8;
    uint32_t type : 8;     // bits 8..15: 0x71 / 0x62
    uint32_t b : 8;
    uint32_t c : 5;        // bits 24..28: 1 for the third key
    uint32_t d : 3;
    inline ResKey_s0041_a0c0 WithType(int t) const { ResKey_s0041_a0c0 r = *this; r.type = t; return r; }
    inline ResKey_s0041_a0c0 WithC(int v) const { ResKey_s0041_a0c0 r = *this; r.c = v; return r; }
};
struct PropList_s0041_a0c0;
struct Value { uint32_t a, b, c; };
struct PropList_s0041_a0c0 {
    virtual void v0();
    virtual void Release();          // +4
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void SetProp(uint32_t id, void* v);   // +0x14 (index 5)
    virtual void v6();
    virtual bool HasProp(uint32_t id);            // +0x1c (index 7)
virtual void v8();
virtual void v9();
    virtual void* GetProp(uint32_t id);           // +0x28 (index 10)
    virtual void CopyFrom(PropList_s0041_a0c0* o);           // +0x2c (index 11)
};
struct ResMgr {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual void GetResource(uint32_t group, uint32_t key, void** out);   // +0x2c
};
struct Dispatcher_s0041_a0c0 {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual bool Load(Value* v, void** out, int, int, int, int);  // +0xc
};
struct MsgDispatcher {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void Post(uint32_t msgid, void* msg, int);   // +0x14
};
struct MsgArg { uint32_t v, pad; };
struct BehaviorMessage {
    void* vtbl; uint32_t pad4;
    MsgArg args[3];
    uint32_t pad20[4];
    uint32_t msgId;          // +0x30
    uint32_t pad34;
    uint32_t field38;
    inline MsgArg& Arg(int i) { return args[i]; }
    void Init(int msgId);                    // 0x00423110
};
struct Variant_s0041_a0c0 {
    char data[16]; uint16_t flags; uint16_t type;
    void Assign(const Value& v);             // 0x00422f40
    void Destruct(bool b);                   // 0x0093db80
};
struct Field13c_s0041_a0c0 {
    void Copy(void* src);                    // 0x004535d0
};
struct AbilityIface { virtual void v0(); virtual void Release(); };
ResMgr* __cdecl GetResMgr_s0041_a0c0();                 // 0x0067de30
void** __fastcall OutPtr(void** pp);         // 0x0041d870
bool __cdecl PropGet(void* list, uint32_t id, void* out);    // 0x006a1250
Dispatcher_s0041_a0c0* __cdecl GetLoader();             // 0x0067dcd0
void* __cdecl Deref(void** pp);              // 0x00422ab0
MsgDispatcher* __cdecl GetMsgs();            // 0x0067dcc0
void __fastcall BehInit(void* m);            // 0x0040fd50
void __fastcall MsgFree(void* m);            // 0x00421cf0
bool __fastcall IsBusy(void* p);             // 0x00526430
void* __cdecl Alloc(uint32_t sz, const char* name, int, int, int, int);  // 0x00f473a0
void* __stdcall Fun401010(void* a, void* b, void* c);   // 0x00401010
extern "C" char g_13eb430[];             // 0x013eb430, "Editor"
void __fastcall Fun4147b0(void* r);          // 0x004147b0
struct EditorBake {
    EditorBake();
    virtual void AddRef();
    virtual void Release();
};
struct Part_s0041_a0c0 {
    char pad0[0x10];
    uint32_t id;          // +0x10
    char pad1[4];
    ResKey_s0041_a0c0 key;           // +0x18
    char pad2[4];
    uint16_t flags;       // +0x20
    char pad3[2];
    void* owner;          // +0x24
    bool Bake(int);                       // 0x0041a0c0
};
// ---- items of slice s0041a0c0 end

// ---- items of slice s0041aaa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0041bd50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct BoundsVec3 {
    float x, y, z;
    BoundsVec3() {}
    BoundsVec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    inline float& operator[](int i) { return (&x)[i]; }
    inline const float& operator[](int i) const { return (&x)[i]; }
};
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
struct BoundsBox {
    BoundsVec3 lo;
    BoundsVec3 hi;
    inline bool IsEmpty() const { return lo[0] > hi[0]; }
    void Reset();                                        // 0x00409c00
    void Extend(const BoundsVec3& p);               // 0x0041bd50
};
// ---- items of slice s0041bd50 end
float MaxComponent(const BoundsVec3* v);                  // 0x0041bf30
BoundsVec3 MaxVec(const BoundsVec3& a, const BoundsVec3& b);  // 0x0041bfb0
BoundsVec3 MinVec(const BoundsVec3& a, const BoundsVec3& b);  // 0x0041c0c0
struct CompVec {                                         // vector of component models
    void* mpBegin; void* mpEnd; void* mpCapacity;
    void Free();                                         // 0x0041eb80
};
// Extends box by every point of the 0xe-stream of each model in comps.
static void ExtendByComponents(BoundsBox& box, const CompVec& comps);
struct Transform_s0041_aaa0 { uint32_t d[0x5c / 4]; };   // 0x5c bytes
void __fastcall Transform_Ctor(Transform_s0041_aaa0*);   // placeholders for thiscall helpers
struct IController {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void SetParam(void* obj, int id, float value, int flags);               // slot 29, 0x74
    virtual void p30();
    virtual void p31();
    virtual void GetParamRange(void* obj, int id, float* lo, float* hi, int fl);    // slot 32, 0x80
    virtual void p33();
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void p46();
    virtual void p47();
    virtual void p48();
    virtual void p49();
    virtual void p50();
    virtual void p51();
    virtual void p52();
    virtual void p53();
    virtual void p54();
    virtual void p55();
    virtual void p56();
    virtual void p57();
    virtual int  EnumParams(void* obj, void* out, int max);                         // slot 58, 0xe8
    virtual void p59();
    virtual void p60();
    virtual void GetComponents(void* obj, void* outVec);                            // slot 61, 0xf4
};
struct IWriter {
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void p3();
    virtual void p4();
    virtual void p5();
    virtual void p6();
    virtual void p7();
    virtual void p8();
    virtual void p9();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void Write(const void* data, int size);                                 // slot 14, 0x38
};
BoundsVec3* __cdecl Vec3Sub_s0041_aaa0(BoundsVec3* out, const BoundsVec3* a, const BoundsVec3* b); // 0x41db10
int   __cdecl FindComponentIndex(unsigned id, int a, int b, int c, int d); // 0x71ddc0
struct ParamSweep {
    BoundsBox* begin;        // 0x00
    BoundsBox* end;          // 0x04
    int     pad08[3];
    int     counts[8];    // 0x14
    int     handles[8];   // 0x34
    int     numParams;    // 0x54
    IController* ctl;     // 0x58
    void*   obj;          // 0x5c

    // @ 0x41aaa0
    bool Build(void* object, IWriter* out);
};
static inline unsigned QuantNibble(float v, float step)
{
    float q = v / step;
    int c = (int)floorf(q + 0.5f);
    if ((float)c < q) c++;
    unsigned u = 15;
    return (unsigned)(c < 16 ? c : u) & 0xf;
}
// ---- items of slice s0041aaa0 end


// ---- items of slice s0042f160 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Alloc_s0042_f160 {
    uint32_t pad;
    const char* mpName;
    Alloc_s0042_f160& operator=(const Alloc_s0042_f160& x)
    {
        mpName = x.mpName;
        return *this;
    }
};
struct WString_s0042_f160 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    Alloc_s0042_f160 mAllocator;

    WString_s0042_f160(const WString_s0042_f160& x);
    void AllocateSelf(const uint16_t* b, const uint16_t* e);  // 0x00423820
    void FreeBuffer();                                         // 0x004237d0
    void Resize(uint32_t n);                                   // 0x00429520
    void Swap(WString_s0042_f160& x);                                     // 0x0042f620
    void SetCapacity(uint32_t n);                              // 0x0042f360
    WString_s0042_f160& AssignRange(const uint16_t* b, const uint16_t* e);    // 0x0042f920
    void Assign(const uint16_t* b, const uint16_t* e);         // 0x00423650
    void EraseRange(uint16_t* b, uint16_t* e);                 // 0x0042e2f0
    void AppendRange(const uint16_t* b, const uint16_t* e);    // 0x0042f9d0
};
struct DequeElem {
    uint32_t data[12];
    DequeElem& operator=(const DequeElem& x);  // 0x00405440
};
struct DequeIter {
    DequeElem* mpCurrent;
    DequeElem* mpBegin;
    DequeElem* mpEnd;
    DequeElem** mpCurrentArrayPtr;

    DequeIter(const DequeIter& x);   // 0x00420050
    DequeElem& operator*() const;    // 0x005658b0
    DequeIter& operator++();         // 0x004253c0
    DequeIter& operator--();         // 0x0042f840
};
inline bool operator!=(const DequeIter& a, const DequeIter& b) { return a.mpCurrent != b.mpCurrent; }
struct ThreadedObject_s0042_f160 {
    uint32_t pad;
    volatile long mnRefCount;
    void Release();  // 0x00404f90
};
struct ThreadedPtr {
    ThreadedObject_s0042_f160* mpObject;
    ThreadedPtr& operator=(const ThreadedPtr& x)
    {
        return operator=(x.mpObject);
    }
    ThreadedPtr& operator=(ThreadedObject_s0042_f160* p)
    {
        ThreadedObject_s0042_f160* old;
        uint32_t dead[3];
        if (p != mpObject) {
            old = mpObject;
            if (p)
                _InterlockedIncrement(&p->mnRefCount);
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct ThreadedHolder {
    uint32_t mID;
    ThreadedPtr mPtr;
    ThreadedHolder& operator=(const ThreadedHolder& x);
};
// ---- items of slice s0042f160 end

// ---- items of slice s004157d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void    __cdecl FUN_00471830(void* a, void* b);  // 0x00471830
inline int __fastcall JobAddRef(void* self) { return ((SP::cJob*)self)->AddRef(); }     // 0x0068f950
extern int __fastcall FUN_00690120(void* self);     // 0x00690120
extern void*   g_AppProperties;                         // 0x015fd918
struct MsgKey {                 // the incoming message key triple
    uint32_t mKey0;             // +0x00
    uint32_t mKey1;             // +0x04
    uint32_t mKey2;             // +0x08
};
struct MsgArgs {                // the incoming message args
    uint32_t mId;               // +0x00
    uint16_t mFlags;            // +0x04
    uint16_t mValue;            // +0x06
};
struct Slot_s0041_57d0 { uint32_t v, pad; };
struct Slots_s0041_57d0 {
    Slot_s0041_57d0 slot[5];               // +0x00
    uint32_t id30;              // +0x28 (object+0x30)
    uint32_t pad34;             // +0x2c
    void Set(int i, uint32_t v) { slot[i].v = v; }
};
struct Msg_s0041_57d0 {
    void* vtbl;                 // +0x00
    uint32_t pad4;              // +0x04
    Slots_s0041_57d0 s;                    // +0x08
    uint32_t f38;               // +0x38
    uint32_t pad3c;             // +0x3c
    Msg_s0041_57d0(uint32_t id);           // 0x423110
    void Base2Init();           // 0x40fd50
    void Set(int i, uint32_t v) { s.Set(i, v); }
    static void* operator new(unsigned size, const char* name);
};
struct BMsg_s0041_57d0 : Msg_s0041_57d0 {
    BMsg_s0041_57d0(uint32_t id) : Msg_s0041_57d0(id) { vtbl = (void*)0x13eb844; f38 = 0; }
};
struct MsgMgr_s0041_57d0 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void Post(uint32_t id, Msg_s0041_57d0* m, uint32_t a, uint32_t b);     // +0x18
};
struct Target_s0041_57d0 {
    virtual int  AddRef();                                  // +0x00
    virtual int  Release();                                 // +0x04
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual void F2c(void* a);                              // +0x2c
};
struct TRef_s0041_57d0 {
    Target_s0041_57d0* p;                                              // +0x00
    Target_s0041_57d0** Out();                                         // 0x41d870
};
struct KeyedRecord_s0041_57d0 {
    uint32_t mKey00;            // +0x00
    uint32_t mKey04;            // +0x04
    uint32_t mKey08;            // +0x08
    uint32_t mField0C;          // +0x0c
    uint16_t mFlags10;          // +0x10
    uint16_t mValue12;          // +0x12
    void*    mField14;          // +0x14
    void*    mField18;          // +0x18
    TRef_s0041_57d0     mJob1C;            // +0x1c
    void*    mField20;          // +0x20
    TRef_s0041_57d0     mSlots24[4];       // +0x24
    KeyedRecord_s0041_57d0();              // 0x4036e0
    void Destroy();             // 0x401f20
};
extern void*   __cdecl GetManager_s0041_57d0();                    // 0x0067dcd0
extern MsgMgr_s0041_57d0* __cdecl GetMsgMgr_s0041_57d0();                     // 0x0067dcc0
namespace SP { namespace EditorUtils { bool    __cdecl RegisterCreaturePlaceholder(uint32_t key, uint32_t id, Target_s0041_57d0** out); } }   // 0x00469920
extern bool    __cdecl FUN_004bafc0(void* msg, Target_s0041_57d0** out);                   // 0x004bafc0
extern void*   __cdecl FUN_004186c0(void* a, void* b, Target_s0041_57d0** out);            // 0x004186c0
inline void* Msg_s0041_57d0::operator new(unsigned size, const char* name)
{
    return operator new[](size, name, 0, 0u, 0, 0);
}
#define ASSIGN_REF(dst, src) \
    do { \
        if ((src) != (dst).p) { \
            Target_s0041_57d0* old_ = (dst).p; \
            if (src) (src)->AddRef(); \
            (dst).p = (src); \
            if (old_) old_->Release(); \
        } \
    } while (0)
#define ASSIGN_JOB(dst, src) \
    do { \
        if ((src) != (dst).p) { \
            Target_s0041_57d0* old_ = (dst).p; \
            if (src) JobAddRef(src); \
            (dst).p = (src); \
            if (old_) FUN_00690120(old_); \
        } \
    } while (0)
#define RELEASE_REF(t) do { if ((t).p) (t).p->Release(); } while (0)
#define RELEASE_JOB(t) do { if (t) FUN_00690120(t); } while (0)
#define NEW_HMSG_s0041_57d0(var, idv) \
    Msg_s0041_57d0* tmp##var; \
    void* raw##var = operator new[](0x40u, kEditorAllocName, 0, 0u, 0, 0); \
    if (raw##var) { \
        ((Msg_s0041_57d0*)raw##var)->s.id30 = (idv); \
        ((Msg_s0041_57d0*)raw##var)->Base2Init(); \
        ((Msg_s0041_57d0*)raw##var)->vtbl = (void*)0x13eb90c; \
        ((Msg_s0041_57d0*)raw##var)->vtbl = (void*)0x13eb844; \
        ((Msg_s0041_57d0*)raw##var)->f38 = 0; \
        tmp##var = (Msg_s0041_57d0*)raw##var; \
    } else tmp##var = 0; \
    var = tmp##var;
struct Handler_s0041_57d0 {
    void**  mpVtbl;                     // +0x00
    uint8_t mPad04[0x0c8 - 0x04];
    uint8_t mRecordSet[0x2c * 0x40];    // +0x0c8
    bool HandleMessage(const MsgKey* msg, const MsgArgs* args);   // 0x004157d0
};
// ---- items of slice s004157d0 end

// @ 0x00401990
void ConvertObjectIdsToIndices(BlockContainer* container)
{
    int i0 = FindBlock(container, 0x15, 0, 6, 8);
    if (i0 < 0)
        return;
    TypedBlock a(container->mEntries.mpBegin[i0].mBlock);
    DataBlock b(a.mnCount, 4, 4);
    Obj15_20070(&b);
    for (int i = 0, n = a.mnCount; i < n; ++i) {
        uint32_t handle = a.At(i);
        Object_s0040_1200* object = GetObjectManager()->GetObject(handle);
        uint32_t* comp = GetIndexComponent(object->mpThing);
        uint32_t value = comp ? *comp : 0xffffffff;
        b.At(i) = value;
    }
    container->mEntries.push_back(BlockEntry(0x14, 0, 6, 8, b));
}

// Declarations the functions below use (from _at_00400000.cpp).
// Moved here from their match/slices files.

typedef unsigned int uint32_t;

typedef unsigned short uint16_t;

// A 16-byte record with an owning reference.
struct IRefCounted_s00401b80 {
    virtual int AddRef();
    virtual int Release();
};

template <class T> struct intrusive_ptr_s00401b80 {
    T* mpObject;

    intrusive_ptr_s00401b80() : mpObject(0) {}
    intrusive_ptr_s00401b80(const intrusive_ptr_s00401b80& ip) : mpObject(ip.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~intrusive_ptr_s00401b80() {
        if (mpObject)
            mpObject->Release();
    }
};

struct PropertyRecord_s00401b80 {
    uint32_t mID;
    uint32_t mValue;
    uint16_t mType;
    uint16_t mFlags;
    intrusive_ptr_s00401b80<IRefCounted_s00401b80> mpObject;

    PropertyRecord_s00401b80(const PropertyRecord_s00401b80& other);
};

struct ResourceKey_s00401e40 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};

struct ResourceKeyValue_s00401e40 : ResourceKey_s00401e40 {
    ResourceKeyValue_s00401e40() { instanceID = 0; typeID = 0; groupID = 0; }
};

struct AbilityBase_s00401e40 {
    int mnRefCount;

    AbilityBase_s00401e40() : mnRefCount(0) {}
    virtual ~AbilityBase_s00401e40() {}
};

struct ResourceKeyAbility_s00401e40 : AbilityBase_s00401e40 {
    ResourceKeyValue_s00401e40 mValue;
    bool mbDirty;

    ResourceKeyAbility_s00401e40();
    virtual ~ResourceKeyAbility_s00401e40();
};

// @ 0x00401b80
PropertyRecord_s00401b80::PropertyRecord_s00401b80(const PropertyRecord_s00401b80& other)
    : mID(other.mID), mValue(other.mValue), mType(other.mType), mFlags(other.mFlags),
      mpObject(other.mpObject)
{
}

// @ 0x00401d90
bool IsOutsideReservedRange(const ResourceKey* key)
{
    uint32_t c = key->groupID;
    uint32_t b = c;
    uint32_t a = b;
    return !((a & 0xff) == 0 && (((a >> 24) & 0x1f) == 0 || ((a >> 16) & 0xff) == 0x62) &&
             (((a >> 8) & 0xff) == 0x62 || ((a >> 8) & 0xff) == 0x7e) &&
             ((a >> 16) & 0xff) >= 0x61 &&
             (((a >> 16) & 0xff) <= 0x66 || ((a >> 16) & 0xff) == 0x6b));
}

// @ 0x00401e40
ResourceKeyAbility_s00401e40::ResourceKeyAbility_s00401e40() : mbDirty(false) {}

// @ 0x00401ed0
ResourceKeyAbility_s00401e40::~ResourceKeyAbility_s00401e40() {}

// Declarations the functions below use (from _at_00401b80_b.cpp).
struct ResourceKeyValue : ResourceKey {
    ResourceKeyValue() { instanceID = 0; typeID = 0; groupID = 0; }
};

struct AbilityBase {
    int mnRefCount;

    AbilityBase() : mnRefCount(0) {}
    virtual ~AbilityBase() {}
};

struct ResourceKeyAbility : AbilityBase {
    ResourceKeyValue mValue;
    bool mbDirty;

    ResourceKeyAbility();
    virtual ~ResourceKeyAbility();
    bool SetValue(const ResourceKeyValue& value);
};

// @ 0x00401ea0 is the compiler-generated scalar deleting destructor (??_G)

// @ 0x00401ef0
bool ResourceKeyAbility::SetValue(const ResourceKeyValue& value)
{
    mValue = value;
    mbDirty = false;
    return true;
}

// @ 0x00401f20
ReferenceHolder::~ReferenceHolder()
{}

// @ 0x00401ff0
ResourceCollector::ResourceCollector()
: mHandle(), mField4(0), mField8(0), mbField64(false), mbField65(false)
{
    uint32_t unused;
}

// @ 0x004020e0
ResourceCollector::~ResourceCollector()
{}

// @ 0x004021a0
void ResourceCollector::AddResource(ResourceKey key)
{
    intrusive_ptr<Resource> pResource;

    key.typeID = 0x2f4e681b;
    if (ResourceManager()->GetResource(key, pResource.GetAddressForWrite()))
        mResources.push_back(pResource);
    else
        mMissingKeys.push_back(key);

    uint32_t gid = key.groupID;
    uint32_t groupID = gid;
    ResourceKey tempKey;
    if (((groupID >> 30) & 3) == 1 && ((groupID >> 16) & 0xff) == 0x60 &&
        ((groupID >> 24) & 0x1f) == 0) {
        tempKey = key;
        ConvertKey(&tempKey, 1);
        if (ResourceManager()->GetResource(tempKey, pResource.GetAddressForWrite()))
            mResources.push_back(pResource);
        else
            mMissingKeys.push_back(tempKey);
    }

    if (!gbLoadExtraResources)
        return;

    key.typeID = 0x01c135da;
    if (ResourceManager()->GetResource(key, pResource.GetAddressForWrite()))
        mResources.push_back(pResource);
    else
        mMissingKeys.push_back(key);
}

// @ 0x00402390
void ResourceCollector::AddCreated(uint32_t a, uint32_t b, const void* params)
{
    if (params == 0)
        params = 0;
    AtomicRefCounted* object = Creator()->Create(a, b, params);
    if (object) {
        RefPtr<AtomicRefCounted> ref(object);
        mCreated.push_back(ref);
    }
}

// @ 0x00402420
int AtomicRefCounted::Release()
{
    _InterlockedDecrement(&mnRefCount);
    if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
        _InterlockedIncrement(&mnRefCount);
        return 1;
    }
    return _InterlockedExchangeAdd(&mnRefCount, 0);
}

// @ 0x00402470
void Preloader::Gather(PreloadSource* pSource, bool bSkipKeys)
{
    mKeys.reserve(pSource->items.size() * 4);
    mResources.reserve(pSource->items.size() * 4);
    int total = 0;
    for (int index = 0, itemCount = pSource->items.size(); !bSkipKeys && index < itemCount; ++index) {
        PreloadItem& item = pSource->items.mpBegin[index];
        PropertyListPtr pList;
        if (PropManager::Get()->GetPropertyList(item.instanceID, item.groupID, pList.Out())) {
            for (int j = 0; j < 4; ++j) {
                ResourceKey_s0040_2470 key;
                if (Property::GetKey(pList.get(), 0xf9efbb + j, &key)) {
                    AddKey(key);
                    if (j == 0) {
                        ConvertKeyType(&key, 0x61, 0);
                        AddKey(key);
                    }
                }
            }
            ResourceKey_s0040_2470 key2;
            if (Property::GetKey(pList.get(), 0xf9efc0, &key2))
                AddKey(key2);
        }
        total += item.resourceCount * 2;
    }
    mFiles.reserve(total);
    mResources.reserve(mResources.size() + mKeys.size());
    for (int index = 0, itemCount = pSource->items.size(); index < itemCount; ++index) {
        PreloadItem& item = pSource->items.mpBegin[index];
        for (int j = 0, m = item.resourceCount; j < m; ++j) {
            PropertyListPtr pList;
            if (PropManager::Get()->GetPropertyList(item.resourceIDs[j], g_PreloadPropertyGroup,
                                                    *(PropertyListPtr*)pList.AsPointer())) {
                uint32_t low = 0, high = 0;
                Property::GetUInt32(pList.get(), 0xb0e066a4, &low);
                Property::GetUInt32(pList.get(), 0xb0e066a5, &high);
                if (low && high) {
                    AddResource(low, 0, 0);
                    AddResource(high, 0, 0);
                }
            }
        }
        PropertyListPtr pProps(GetConfigManager()->FindPropertyList(item.instanceID, item.groupID));
        if (pProps.get()) {
            ResourceKey_s0040_2470 key;
            if (Property::GetKey(pProps.get(), 0x2424655, &key))
                AddResource(key.instanceID, key.groupID, 4);
            if (Property::GetKey(pProps.get(), 0x2424657, &key))
                AddResource(key.instanceID, key.groupID, 4);
            if (Property::GetKey(pProps.get(), 0x2424656, &key))
                AddResource(key.instanceID, key.groupID, 4);
        }
    }
}

// @ 0x004029f0
void Preloader::Start(const ResourceKey_s0040_2470& key, bool flag)
{
    Reset();
    GetLoadManager()->OpenHandle(mpHandle.AsPointer());
    intrusive_ptr_s0040_2470<LoadHandle>::Validate(mpHandle.get());
    mKey = key;
    mKeys.push_back(key);
    mbActive = true;
    mbFlag = flag;
}

// @ 0x00402a90
LoadHandle* Preloader::GetHandle()
{
    return mpHandle.get();
}

// @ 0x00402ab0
Preloader* Preloader::Self()
{
    return this;
}

// @ 0x00402ac0
bool Preloader::IsFinished()
{
    return !mpHandle.get() || IsLoadFinished(mpHandle.get());
}

// @ 0x00402b30
void Preloader::Reset()
{
    if (mpHandle.get()) {
        mpHandle.get()->Cancel(true);
        mpHandle = 0;
    }
    mKey = ResourceKey_s0040_2470(false, 0, 0);
    mbActive = false;
    mbFlag = false;
    mKeys.clear();
    mResources.clear();
    mFiles.clear();
    for (int i = 0; i < 6; ++i)
        mpObjects[i] = 0;
}

// @ 0x00402cc0
void BlockLoader::Update()
{
    if (!mpEditor || mpEditor->IsPlayMode() || mpEditor->IsEditing())
        return;
    {
        int idleSlots = 0;
        for (int i = 0; i < 6; i++) {
            if (mSlots[i]) {
                intrusive_ptr_s0040_2cc0<Result> result;
                if (mSlots[i]->IsFinished()) {
                    if (mSlots[i]->GetResult(result.AsOutParam())) {
                        PostMessage(9, result);
                        mResults.push_back(result);
                    }
                    ScratchSlots<2>();
                    mSlots[i] = 0;
                }
            }
            while (!mSlots[i] && !mRequests.empty()) {
                BlockRequest request = mRequests.back();
                mRequests.pop_back();
                intrusive_ptr_s0040_2cc0<Result> result;
                GetFactory()->Create(&request, mSlots[i].AsOutParam(), result.AsOutParam(), 0, 0, 0, 0, 0);
                ScratchSlots<2>();
                if (result) {
                    PostMessage(9, result);
                    mResults.push_back(result);
                    mSlots[i] = 0;
                }
            }
            if (!mSlots[i])
                idleSlots++;
        }
        if (idleSlots == 6) {
            if (mbApplyResults) {
                mbApplyResults = false;
                intrusive_ptr_s0040_2cc0<Result> combined;
                if (!mResults.empty())
                    combined = CombineResults(mResults.begin());
                if (combined)
                    ApplyResult(combined, mbApplyFlag);
                else
                    Finish();
            } else {
                GetUndoManager()->BeginBatch();
                int i = 0;
                for (int count = mItems.size(); i < count; i++) {
                    if (!mItems[i]->IsHidden())
                        GetItemManager()->Process(mItems[i], mpEditor);
                }
                mpEditor->Refresh();
                GetUndoManager()->EndBatch();
            }
        }
    }
}

// @ 0x00403240
EditorBlockData::EditorBlockData()
: mCache(0, -1, FUN_00928ad0, (void (*)(int))f_47410, "Editor/BlockData"),
      mFlagC0(true), mFieldC4(0), mFlag258((ScratchSlots<8>(), false)), mFlag259(false), mFlag2C4(false),
      mWatch1138(5, 0), mWatch1150(5, 0), mFlag1180(false)
{}

// @ 0x004035d0
RangeSettings::RangeSettings()
: mID(0), mbEnabled(false), mItems(),
      mIndex0(0), mMin0(0.0f), mMax0(0.0f),
      mIndex1(0), mMin1(0.0f), mMax1(0.0f),
      mIndex2(0), mMin2(0.0f), mMax2(0.0f) {}

// @ 0x004036a0
int GameSystem::AddRef()
{ return DefaultRefCounted::AddRef(); }

// @ 0x004036e0
KeyedRecord::KeyedRecord()
: mpOwner(0), mpData(0), mpExtra(0) {}

// @ 0x004037b0
GameSystem::~GameSystem()
{ uint32_t unused0, unused1, unused2; }

// @ 0x004039f0
bool PendingBatch::Flush()
{
    bool result = false;
    if (mpTarget) {
        BatchTarget* target = mpTarget;
        mpTarget = 0;
        result = ApplyAll(target, mContext, mpItems, mnCount, mUserData);
    }
    return result;
}

// @ 0x00403aa0
SlotArray8::~SlotArray8()
{}

// @ 0x00403af0
bool cBaker::Initialize()
{
    SortEntry* pTable = kSortTable;
    sort(pTable, pTable + kSortTableCount, SortLess());

    mSettings = Blob56();
    ScratchSlots<1>();

    mpWindow = WindowManager()->FindWindowByID(0x227d899, 0, 0);
    mpWindow->SetFlag(1, 0, 0);
    mpWindow->SetVisible(true);
    mpProgress = WindowManager()->FindWindowByID(0x227d89a, 0, 0);
    mpProgress->SetVisible(false);

    mpBlockData = new("Editor", 0, 0, 0, 0) cBlockData();
    mpQueue = new("Editor", 0, 0, 0, 0) cBakeQueue(1.0f);

    mMessages.Init(MessageManager(), this, kMessageIDs, 13);
    Reset(0);
    new("Editor", 0, 0, 0, 0) BakerCommand(this);
    Function_0067de20();

    vector_s0040_3af0<ResourceKey_s0040_3af0> keys((KeyAllocator()));
    vector_s0040_3af0<IDatabase*> dbList((KeyAllocator()));
    keys.reserve(0x800);
    ((IResourceManager_s0040_3af0 *)ResourceManager_s0040_3af0())->FindRecords(&keys, Skinner::IdPaintSystem(0x5caa5e28), &dbList);

    for (int i = 0, n = (int)keys.size(); i < n; i++) {
        ResourceKey_s0040_3af0 key = keys[i];
        IDatabase* pDB = dbList[i];
        intrusive_ptr_s0040_3af0<IResourceRecord> pRecord;
        if (pDB) {
            if (pDB->OpenRecord(key, pRecord.AsOutParam(), 1, 6, 1, 0)) {
                IStream* pStream = pRecord->GetStream();
                int size = pStream->GetSize();
                if (size >= 0x24 && size < 100000) {
                    void* pData = mPool.Alloc(size, 1);
                    pStream->Read(pData, size);
                    unsigned __int64 fullID = key.instanceID | ((unsigned __int64)key.groupID << 32);
                    mBuffers[fullID] = pData;
                    ScratchSlots<17>();
                }
                pDB->CloseRecord(pRecord.get());
            }
        }
    }

    mbBaking = false;
    LoadSettings();

    for (int i = 0; i < 6; i++) {
        int type = i + 'a';
        intrusive_ptr_s0040_3af0<IPropList> pList;
        if (PropManager()->GetPropertyListImpl(HashString("GeomInfo"), MakePropertyID(type, 1), pList.AsOutParam())) {
            int keyCount;
            ResourceKey_s0040_3af0* pKeyList;
            int valueCount;
            float* pValues;
            if (GetPropertyKeys(pList.get(), 0x66f235b, &keyCount, &pKeyList) &&
                GetPropertyFloats(pList.get(), 0x66f235c, &valueCount, &pValues) &&
                keyCount == valueCount) {
                for (int j = 0; j < keyCount; j++)
                    mGeomInfo[i][pKeyList[j]] = pValues[j];
            }
        }
    }
    ScratchSlots<11>();
    return true;
}

// @ 0x004043f0
void AddListeners(IMessageManager* pManager, IMessageListener* pListener, const unsigned int* pIDs, unsigned int count)
{
    for (unsigned int i = 0; i < count; i++)
        pManager->AddListener(pListener, pIDs[i]);
}

// @ 0x00404430
inline void sort(SortEntry* first, SortEntry* last, SortLess compare)
{ SortEntries(first, last, compare); }

// @ 0x00404460
namespace Skinner {
bool IdPaintSystem::IsEqual(const PaintSystem& other) const
{
    return static_cast<const IdPaintSystem&>(other).mId == mId;
}
}  // namespace Skinner

// @ 0x00404480
void* LinearAllocator::Allocate(unsigned int size, bool allowGrow)
{
    size = (size + 7) & ~7u;
    if (allowGrow && (int)(mpEnd - (mpCurrent + size)) < 0) {
        if (!Grow(size))
            return 0;
    }
    void* result = mpCurrent;
    mpCurrent = mpCurrent + size;
    mpLast = mpCurrent;
    return result;
}

// @ 0x00404500
BakerCommand_s0040_4480::BakerCommand_s0040_4480(void* pBaker)
: mpBaker(pBaker), mOptions(1)
{
    mOptions.AddOptions("Baker system management.",
        "-bake^ [<keyFilter:cstring>]", 0, &mKeyFilter,
            "bake given buildings/vehicles/creatures/etc., switch to model viewer unless noSwitch is specified",
        "-toData^", 6,
            "after baking, promote baked resources to Data, ready for checking in as shipped content",
        "-show^", 0xb, "show result of baking in the model viewer",
        "-force^", 8, "force the baker to perform a full bake, ignoring existing resources on disk",
        "-hires^", 0xe, "bake with high lod model present",
        "-flush^", 1, "flush resman after each bake",
        "-rtts^", 2, "show rtt list after each bake",
        "-limit <n:int>", &mLimit, "bake at most n models",
        "-describeBlocks^", 3,
            "dump text descriptions for all rigblocks to basePath or UserData/Debug/BlockDescriptions.",
        "-filter^ <group:int> <instance:int>", 4, &mFilterGroup, &mFilterInstance,
            "filter by manifest list for describeBlocks cheat",
        "-processQueue^ <bool>", 5, &mProcessQueue, "enable or disable processing of queued items",
        "-dumpProfs^", 7, "dump timing information for bakes completed",
        "-fastDevMode^", 0xc, "enable 'fast' mode until game restart (extremely low quality)",
        0);
}

// @ 0x00404630
void BakerCommand_s0040_4480::Description(void* stream)
{
    mOptions.PrintUsage("baker", stream);
}

// @ 0x00404660
void BakerCommand_s0040_4660::ParseLine(ArgScript::Line& line)
{
    mKeyFilter = 0;
    mLimit = 0;
    if (((EA::ArgScript::cArguments*)&line)->NumArguments() == 1) {
        ArgScript::Output_00841000(mpOutput, mOptions.GetUsage(line.GetArgumentAt(0), 1));
        return;
    } else {
        mOptions.Parse(line, mpOutput);
    }

    IResourceManager_s0040_4660* resourceManager = ResourceManager_s0040_4660();
    ResourceKeyFilter keyFilter;
    KeyVector resourceKeys;

    if (mKeyFilter) {
        ResourceKey_s0040_4660 key;
        ResourceKeyFromString(&key, mKeyFilter, 0xffffffff, 0xffffffff);
        keyFilter.mInstanceID = key.instanceID;
        keyFilter.mGroupID = key.groupID;
        keyFilter.mTypeID = key.typeID;
        resourceManager->GetResourceKeyList(&resourceKeys, &keyFilter, 0);
        if (resourceKeys.empty())
            resourceKeys.push_back(key);
    } else if (GameModeManager()->GetActiveModeID() == 0xdbdba1) {
        cEditor* activeMode = GameModeManager()->GetActiveMode();
        ScratchSlots<1>();
        cEditorModel* pEditorModel = 0;
        cEditor* pEditor = activeMode;
        pEditorModel = pEditor->GetEditorModel();
        if (pEditorModel) {
            ResourceKey_s0040_4660 modelKey = pEditorModel->mKey;
            if (modelKey == ResourceKey_s0040_4660(0, 0, 0)) {
                ArgScript::Output_00841000(mpOutput, "No key -- you need to save the model first.\n");
                return;
            }
            resourceKeys.push_back(pEditorModel->mKey);
        }
    }

    if (mOptions.IsSet(0) && !resourceKeys.empty()) {
        string16 displayName;
        intrusive_ptr_s0040_4660<IObject> pRes;  // never assigned in the original either
        int j = 0;
        int numKeys = resourceKeys.size();
        int numBakes = 0;
        for (; j < numKeys && (mLimit == 0 || numBakes < mLimit); j++) {
            ResourceKey_s0040_4660 key = resourceKeys.mpBegin[j];
            if (key.typeID == 0x1a99b06b || key.typeID == 0xffffffff)
                key.typeID = GetTypeForCategory(GroupIDBits(key.groupID).bits.category, 0);
            if (!IsBakeableType(key.typeID, 0))
                continue;
            numBakes++;
            resourceManager->GetFileName(key, displayName);
            GetDisplayName(key, displayName, 0);
            ArgScript::Output_00841000(mpOutput, "queuing %ls for bake\n", displayName.c_str());
            BakeRequest request;
            request.mID = 0x2ea8fb98;
            request.mFlags = 0;
            request.mPriority = 4;
            if (mOptions.IsSet(6))
                request.mFlags |= 0x40;
            if (mOptions.IsSet(8))
                request.mFlags |= 0x20;
            if (mOptions.IsSet(0xe))
                request.mFlags |= 0x100;
            if (GroupIDBits(key.groupID).bits.category == 0x6b)
                request.mFlags |= 0x10;
            mpBaker->QueueBake(key, request);
        }
        if (mOptions.IsSet(0xb)) {
            GameModeManager()->SetActiveMode(0xb44a3f);
            ScratchSlots<2>();
            intrusive_ptr_s0040_4660<ViewModelMessage> pMsg = new("Editor", 0, 0, 0, 0) ViewModelMessage;
            pMsg->mArgs.SetValue(0, resourceKeys.front().instanceID);
            pMsg->mArgs.SetValue(1, SetGroupSubtype(resourceKeys.front().groupID, 0x62));
            MessageManager_s0040_4660()->PostMSG(0x4051e54, pMsg.get(), 0, 0);
        }
    }

    if (mOptions.IsSet(2))
        RenderManager()->DumpRTTs();

    if (mOptions.IsSet(1)) {
        TypeIDFilter filterA(0x1c135da);
        resourceManager->ReleaseResources(0, &filterA);
        TypeIDFilter filterB(0xe6bce5);
        resourceManager->ReleaseResources(0, &filterB);
    }

    if (mOptions.IsSet(3)) {
        if (mOptions.IsSet(4))
            DumpBlockDescriptions(mFilterGroup, mFilterInstance);
        else
            DumpBlockDescriptions(0, 0);
    }

    if (mOptions.IsSet(5))
        Baker()->SetProcessQueue(mProcessQueue);
}

// @ 0x00404f10
bool ResourceKeyFilter::IsValid(const ResourceKey_s0040_4660& key)
{
    return (mTypeID == 0xffffffff || mTypeID == key.typeID)
        && (mGroupID == 0xffffffff || (mGroupID & mGroupMask) == (key.groupID & mGroupMask))
        && (mInstanceID == 0xffffffff || mInstanceID == key.instanceID);
}

// @ 0x00404f90
namespace Resource_s0040_4660 {
int ThreadedObject_s0040_4660::Release()
{
    long refCount = _InterlockedDecrement(&mnRefCount);
    if (refCount != 0)
        return refCount;
    _InterlockedExchange(&mnRefCount, 1);  // keep the count stable while destroying
    delete this;
    return 0;
}
}  // namespace Resource_s0040_4660

BakerCommand_s0040_5000::BakerCommand_s0040_5000(void* pBaker)
: mpBaker(pBaker), mOptions(1)
{
    mOptions.AddOptions("Baker system management.",
        "-bake^ [<keyFilter:cstring>]", 0, &mKeyFilter,
            "bake given buildings/vehicles/creatures/etc., switch to model viewer unless noSwitch is specified",
        "-toData^", 6,
            "after baking, promote baked resources to Data, ready for checking in as shipped content",
        "-show^", 0xb, "show result of baking in the model viewer",
        "-force^", 8, "force the baker to perform a full bake, ignoring existing resources on disk",
        "-hires^", 0xe, "bake with high lod model present",
        "-flush^", 1, "flush resman after each bake",
        "-rtts^", 2, "show rtt list after each bake",
        "-limit <n:int>", &mLimit, "bake at most n models",
        "-describeBlocks^", 3,
            "dump text descriptions for all rigblocks to basePath or UserData/Debug/BlockDescriptions.",
        "-filter^ <group:int> <instance:int>", 4, &mFilterGroup, &mFilterInstance,
            "filter by manifest list for describeBlocks cheat",
        "-processQueue^ <bool>", 5, &mProcessQueue, "enable or disable processing of queued items",
        "-dumpProfs^", 7, "dump timing information for bakes completed",
        "-fastDevMode^", 0xc, "enable 'fast' mode until game restart (extremely low quality)",
        0);
}

#pragma pack(push, 1)
struct Fr0_s0040_5000 { int dead0[20]; };
struct Fr1_s0040_5000 { int dead0[1]; };
#pragma pack(pop)
struct D_s0040_5000 { int FUN_00405000(int a4); };
// @ 0x00405000
int D_s0040_5000::FUN_00405000(int a4)
{
    Fr0_s0040_5000 fb;
    Fr1_s0040_5000 fa;
    *(int*)(char*)(int)this = (int)g_013eb80c;
    ((C_00405050_s0040_5000*)((int)this + 20))->FUN_00405050();
    ((C_0083c750_s0040_5000*)(int)this)->FUN_0083c750();
    if ((a4 & 1) != 0) {
        EASTL_allocator_deallocate((void*)(int)this);
    }
    return (int)this;
}

// @ 0x004051e0
void Baker_s0040_5000::CancelAll()
{
    mPending.Clear();
    mDeferred.Clear();
    mbProcessQueue = false;

    if (mCurrent.mpJob.get())
        mCurrent.mpJob->Cancel(0);
    if (mCurrent.mpModel.get())
        mCurrent.mpModel->Unload();
    mCurrent = BakeEntry();
    mbBaking = false;

    for (BakeMap::iterator it = mQueued.begin(); it != mQueued.end(); ++it) {
        if (it->mpJob.get())
            it->mpJob->Cancel(0);
        if (it->mpModel.get())
            it->mpModel->Unload();
        *it = BakeEntry();
        ScratchSlots<5>();
    }
    mQueued.clear();
}

// @ 0x00405440 ??4BakeEntry@@QAEAAU0@ABU0@@Z
void AssignBakeEntry(BakeEntry& dst, const BakeEntry& src)
{
    dst = src;
}

// @ 0x004055b0
void Baker_s0040_5000::Shutdown()
{    struct LocalHelper {
        static __forceinline int AddRef(DefaultRefCounted_s0040_5000* p) {
            return p->mnRefCount++ + 1;
        }
        static __forceinline void ClearRef(intrusive_ptr_s0040_5000<DefaultRefCounted_s0040_5000>* self, DefaultRefCounted_s0040_5000* pObject) {
            if (pObject != self->mpObject) {
                DefaultRefCounted_s0040_5000* const pTemp = self->mpObject;
                unsigned int scratch[3];
                if (pObject)
                    AddRef(pObject);
                self->mpObject = pObject;
                if (pTemp)
                    pTemp->Release();
            }
        }
    };
    ICheatManager::Get()->RemoveCheat("baker");
    mpWindow = 0;
    mpLayout = 0;
    IMessageManager_s0040_5000::Get()->RemoveListener(0x227d899);
    IMessageManager_s0040_5000::Get()->RemoveListener(0x227d89a);
    LocalHelper::ClearRef(&mpModelRes, 0);
    LocalHelper::ClearRef(&mpRigRes, 0);
    mBatch.Flush();
    mArena.Reset(0);
    mBakedKeys.clear();}

// @ 0x004063d0
// @ 0x00406540  `vector copy constructor iterator' (compiler-generated, emitted alongside the copy ctor)
EditorLoadRequest* CloneLoadRequest(const EditorLoadRequest& request)
{
    return new EditorLoadRequest(request);
}

// @ 0x00406570
bool EditorLoader::Load()
{
    struct __declspec(align(4)) Data : BigScratch {};
    ResourceKey_s0040_63d0 key = mKey;
    intrusive_ptr_s0040_63d0<EditorModel> pModel;
    Data cleanData;
    if (mpTask && !mpTask->IsReady())
        return false;
    if (mData.mbValid) {
        mData = *(EditorData*)cleanData.Init();
        cleanData.Done();
    }
    if (!LoadEditorModel(key, pModel.AsPointer(), 0))
        return false;
    pModel->Init(GetEditorContext(), 0, 0, true);
    if (pModel->GetCount() <= 0)
        return false;
    mb424 = (mFlags & 8) != 0;
    mpState->mbDirty = true;
    intrusive_ptr_s0040_63d0<PropertyList_s0040_63d0>& propList = mData.mpPropList;
    mb425 = false;
    mn428 = 0;
    if (PropManager_s0040_63d0()->GetPropertyList(key.instanceID, key.groupID, propList.AsPointer())) {
        ReadFloat(propList.get(), 0x2f35189, mData.mfScale);
        ReadBool(propList.get(), 0x339ff24, mb425);
        ReadInt(propList.get(), 0x339ffa9, mn428);
    }
    intrusive_ptr_s0040_63d0<Task_s0040_63d0> pTask;
    if (!TaskManager()->CreateTask(pTask.AsPointer()))
        return false;
    pTask->SetField18(1);
    pTask->SetOwner(this);
    mData.mbValid = true;
    mpTask = pTask;
    mModel = pModel.mpObject;
    ScratchSlots<3>();
    pTask->Start();
    return true;
}

// @ 0x00406ac0
EditorSnapshot& EditorSnapshot::operator=(const EditorSnapshot& x)
{
    mbActive = x.mbActive;
    mfValue = x.mfValue;
    mpOwner = x.mpOwner;
    mItems = x.mItems;
    mEntries = x.mEntries;
    mIndices = x.mIndices;
    mEntries2 = x.mEntries2;
    mSmall = x.mSmall;
    mField944 = x.mField944;
    mField948 = x.mField948;
    mField94C = x.mField94C;
    mField950 = x.mField950;
    mField954 = x.mField954;
    mField958 = x.mField958;
    mField95C = x.mField95C;
    mListE = x.mListE;
    mListF = x.mListF;
    mListG = x.mListG;
    mMap = x.mMap;
    mFieldCC8 = x.mFieldCC8;
    return *this;
}

// @ 0x00406e90
bool IPredicateTarget::TestAny(void* arg)
{
    return TestA(arg, 0) || TestB(arg);
}

// @ 0x00406ef0
bool ResourceFlagQuery::IsFlagged(const ResourceKey& key, bool requireSecondary)
{
    if (MakeGroup(key.groupID).kind == 0x62) {
        uint32_t primaryGroup = WithVariant(key.groupID, 0);
        uint32_t otherGroup = WithVariant(key.groupID, 1);
        bool baseFlag = false;
        bool flag1 = false;
        intrusive_ptr_s0040_6ac0<PropertyList_s0040_6ac0> pPropList;
        if (PropertyManager_Get()->GetPropertyList(key.instanceID, primaryGroup, pPropList.AsOutParam()))
            GetBoolPropertyOutOfLine(pPropList, kPropEnabled, baseFlag);
        if (PropertyManager_Get()->GetPropertyList(key.instanceID, otherGroup, pPropList.AsOutParam()))
            GetBoolPropertyOutOfLine(pPropList, kPropEnabled, flag1);
        return baseFlag && flag1;
    }
    bool flag = false;
    intrusive_ptr_s0040_6ac0<PropertyList_s0040_6ac0> pPropList;
    if (PropertyManager_Get()->GetPropertyList(key.instanceID, key.groupID, pPropList.AsOutParam())) {
        GetBoolPropertyInline(pPropList.get(), kPropEnabled, flag);
        if (flag && requireSecondary) {
            flag = false;
            GetBoolPropertyInline(pPropList.get(), kPropEnabledSecondary, flag);
        }
    }
    return flag;
}

// @ 0x00407190
bool GetBoolProperty(PropertyList_s0040_6ac0* list, uint32_t propertyID, bool& result)
{
    Property_s0040_6ac0* pProp;
    bool* pValue;   // unused; keeps the original frame layout
    if (list && list->GetProperty(propertyID, pProp) && pProp->mnType == 1) {
        result = *pProp->GetValueBool();
        return true;
    }
    return false;
}

// @ 0x004071e0
void KeyRemapper::Apply(vector_s0040_6ac0<KeyPair>& pairs, ResourceKey key)
{
    if (KeysDiffer(key, kNullKey)) {
        for (int i = 0, size = pairs.size(); i < size; i++) {
            KeyPair& pair = pairs[i];
            RemapKey(pair.a, key);
            RemapKey(pair.b, key);
        }
    }
}

// @ 0x00407280
void SettingsBuilder::BuildGraphicsProperties(ResourceKey_s0040_7280* key)
{
    struct EmptyAlloc {
        __forceinline EmptyAlloc() {}
        __forceinline operator const char&() const { return *(const char*)this; }
        __forceinline operator const void*() const { return this; }
    };
    #pragma pack(push, 1)
    struct PVar {
        uint32_t w0, w1, w2, w3;
        unsigned short mFlags;
        unsigned short mTypeId;
        __forceinline PVar() : mFlags(0), mTypeId(0) {}
        __forceinline PVar(uint16_t type, uint16_t baseFlags, const void* data, uint32_t elemSize, uint32_t count, bool readOnly) : mFlags(0), mTypeId(0) {
            SetArr(type, baseFlags, data, elemSize, count, readOnly);
        }
        __forceinline operator const EA::Variant&() const { return *(const EA::Variant*)this; }
        __forceinline ~PVar() {
            if (mFlags & 4) ((EA::Variant*)this)->Destruct(false);
        }
        __forceinline void SetArr(uint16_t type, uint16_t baseFlags, const void* data, uint32_t elemSize, uint32_t count, bool readOnly) {
            if (readOnly) {
                ((PropVal*)this)->Construct(type, (uint16_t)(baseFlags | 0x10 | 8), data, elemSize, count);
            }
            else {
                ((PropVal*)this)->Construct(type, (uint16_t)(baseFlags | 0x20), data, elemSize, count);
            }
        }
        __forceinline void SetInt(const int& v) { ((PropVal*)this)->Assign(v); }
        __forceinline void SetUint(const uint32_t& v) { ((PropVal*)this)->SetInt((const int*)&v); }
        __forceinline void SetFloat(const float& v) { ((PropVal*)this)->SetFloat(&v); }
        __forceinline void SetWStr(const RefreshWStr_s0040_d2d0& s) { ((PropVal*)this)->Assign(s); }
    };
    #pragma pack(pop)
    struct PVarInt : PVar { __forceinline PVarInt(const int& v) { SetInt(v); } };
    struct PVarUint : PVar { __forceinline PVarUint(const uint32_t& v) { SetUint(v); } };
    struct PVarFloat : PVar { __forceinline PVarFloat(const float& v) { SetFloat(v); } };
    struct PVarWStr : PVar { __forceinline PVarWStr(const RefreshWStr_s0040_d2d0& s) { SetWStr(s); } };
    struct PtrProp {
        SP::cPropertyList* mpObject;
        __forceinline PtrProp() : mpObject(0) {}
        __forceinline PtrProp(SP::cPropertyList* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
        __forceinline ~PtrProp() { if (mpObject) mpObject->Release(); }
        __forceinline PtrProp& operator=(SP::cPropertyList* p) {
            if (p != mpObject) {
                SP::cPropertyList* old = mpObject;
                if (p) p->AddRef();
                mpObject = p;
                if (old) old->Release();
            }
            return *this;
        }
        __forceinline SP::cPropertyList* Get() const { return mpObject; }
        __forceinline SP::cPropertyList* operator->() const { return mpObject; }
        __forceinline bool GetBoolProp(uint32_t id, bool& out) const {
            SP::cPropertyList* pl = mpObject;
            const EA::Variant* prop;
            if (pl != 0 && pl->GetProperty(id, &prop) && prop->mTypeId == 1) {
                out = *prop->GetBool();
                return true;
            }
            return false;
        }
    };
    struct PtrObj {
        IRefCounted_s0040_7280* mpObject;
        __forceinline PtrObj() : mpObject(0) {}
        __forceinline ~PtrObj() { if (mpObject) mpObject->Release(); }
    };
    struct __declspec(align(4)) FVec1536 {
        void* mpBegin; void* mpEnd; void* mpCapacity; void* mpPool; void* mAlloc[2];
        uint32_t mBuf[0x600 / 4];
        __forceinline void Init() { ((RefVector_s0040_aeb0*)this)->Construct(EmptyAlloc()); ((FixedVec1536_s0040_7280*)this)->Init(); }
        __forceinline void push_back(const BBox_s0040_7280& v) { ((FixedVec1536_s0040_7280*)this)->push_back(v); }
        __forceinline void Destroy() { ((FixedVec1536_s0040_7280*)this)->Destroy(); }
        __forceinline void* Data() const { return mpBegin; }
        __forceinline int size() const { return ((char*)mpEnd - (char*)mpBegin) / 0x18; }
    };
    struct __declspec(align(4)) FVec896 {
        void* mpBegin; void* mpEnd; void* mpCapacity; void* mpPool; void* mAlloc[2];
        uint32_t mBuf[0x380 / 4];
        __forceinline void Init() { ((RefVector_s0040_aeb0*)this)->Construct(EmptyAlloc()); ((FixedVec896_s0040_7280*)this)->Init(); }
        __forceinline bool empty() const { return ((RefVector_s0040_aeb0*)this)->empty(); }
        __forceinline int size() const { return ((char*)mpEnd - (char*)mpBegin) / 0x38; }
        __forceinline cSPTransform* Data() const { return (cSPTransform*)mpBegin; }
        __forceinline void* RawData() const { return mpBegin; }
        __forceinline void push_back(const cSPTransform& xf) { ((ModifierVector*)this)->push_back(*(const Modifier*)&xf); }
        __forceinline void Done() {
            for (char* p = (char*)mpBegin; p < (char*)mpEnd; p += 0x38) {}
            ((FixedVec896_s0040_7280*)this)->FreeBase();
        }
    };
    struct __declspec(align(4)) FVec384 {
        void* mpBegin; void* mpEnd; void* mpCapacity; void* mpPool; void* mAlloc[2];
        uint32_t mBuf[0x180 / 4];
        __forceinline void Init0() { ((FixedVec384_s0040_7280*)this)->Init0(); }
        __forceinline void push_back(const BBox_s0040_7280& v) { ((FixedVec384_s0040_7280*)this)->push_back(v); }
        __forceinline int size() const { return ((char*)mpEnd - (char*)mpBegin) / 0x18; }
        __forceinline cSPBoundingBox* Data() const { return (cSPBoundingBox*)mpBegin; }
        __forceinline cSPBoundingBox* At(int i) const { return &((cSPBoundingBox*)mpBegin)[i]; }
        __forceinline void Done() {
            for (char* p = (char*)mpBegin; p < (char*)mpEnd; p += 0x18) {}
            ((FixedVec384_s0040_7280*)this)->FreeBase();
        }
    };
    struct __declspec(align(4)) FVec192 {
        void* mpBegin; void* mpEnd; void* mpCapacity; void* mpPool; void* mAlloc[2];
        uint32_t mBuf[0xc0 / 4];
        __forceinline void Init0() { ((FixedVec192_s0040_7280*)this)->Init0(); }
        __forceinline void Init() { ((RefVector_s0040_aeb0*)this)->Construct(EmptyAlloc()); ((FixedVec192_s0040_7280*)this)->Init(); }
        __forceinline bool empty() const { return ((RefVector_s0040_aeb0*)this)->empty(); }
        __forceinline int size() const { return ((char*)mpEnd - (char*)mpBegin) / 0xc; }
        __forceinline void* RawData() const { return mpBegin; }
        __forceinline void push_back_key(const ResourceKey_s0040_7280& k) {
            ((FixedVec192_s0040_7280*)this)->push_back(k);
        }
        __forceinline void push_back_k12(const RwVector3& v) {
            ((TripleVector*)this)->push_back(*(const RwVector3*)&v);
        }
        __forceinline void DoneBase() {
            for (char* p = (char*)mpBegin; p < (char*)mpEnd; p += 0xc) {}
            ((FixedVec192_s0040_7280*)this)->FreeBase();
        }
        __forceinline void DoneVec() {
            for (char* p = (char*)mpBegin; p < (char*)mpEnd; p += 0xc) {}
            ((FixedVec192_s0040_7280*)this)->FreeVec();
        }
    };
    struct __declspec(align(4)) FVec64 {
        void* mpBegin; void* mpEnd; void* mpCapacity; void* mpPool; void* mAlloc[2];
        uint32_t mBuf[0x40 / 4];
        __forceinline void Init0() { ((FixedVec64_s0040_7280*)this)->Init0(); }
        __forceinline void assign(int n, const float& v) { ((FixedVec64_s0040_7280*)this)->assign(n, v); }
        __forceinline float* Data() const { return (float*)mpBegin; }
        __forceinline void Done() {
            for (char* p = (char*)mpBegin; p < (char*)mpEnd; p += 4) {}
            ((FixedVec64_s0040_7280*)this)->FreeBase();
        }
    };
    struct KFItem { uint32_t key; float val; };
    struct KFList : KeyedFloatList {
        void* mpAlloc;
        uint32_t mPad;
        __forceinline KFList(const EmptyAlloc& ea) : KeyedFloatList(ea) {}
        __forceinline ~KFList() {
            for (char* p = (char*)first; p < (char*)last; p += 8) {}
        }
    };
    struct BoundsProv {
        virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
        virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
        virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
        virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
        virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
        virtual void v20() = 0;
        virtual void GetBounds(uint32_t a, uint32_t b, void* c, uint32_t d, cSPVector3* outMin, cSPVector3* outMax) = 0; // +0x54
    };
    struct BBoxWrap : cSPBoundingBox {
        __forceinline bool Empty() const { return Component(mMin, 0) > Component(mMax, 0); }
    };
    struct UninitVec3 { float x, y, z; __forceinline UninitVec3() {} };
    struct NegVec {
        float x, y, z;
        __forceinline NegVec(const RwVector3* p) : x(p->x), y(p->y), z(p->z) {}
    };
    struct Mat3Conv : cSPMatrix3 {
        __forceinline Mat3Conv(const Matrix3_s0040_ccb0& m) { *(Matrix3_s0040_ccb0*)this = m; }
    };
    struct GroupWord {
        uint32_t lo : 8;
        uint32_t mid : 8;
        uint32_t hi : 16;
        __forceinline GroupWord(uint32_t g) { *(uint32_t*)this = g; }
    };
    struct KeyWrap : ResourceKey_s0040_7280 {
        __forceinline uint32_t GetGroup() const { return group; }
        __forceinline GroupWord GetGroupWord() const { return *(const GroupWord*)&group; }
    };
    struct GroupTop {
        uint32_t lo : 30;
        uint32_t top : 2;
    };
    struct PartVec {
        Part* mpBegin;
        Part* mpEnd;
        __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    };
    struct ModelWrap {
        uint32_t pad0[6];
        uint32_t kind;
        uint8_t pad1[0x7c];
        Part* partsBegin;
        Part* partsEnd;
        __forceinline PartVec* Parts() { return (PartVec*)((char*)this + 0x98); }
        __forceinline uint32_t GetKind() const { return kind; }
    };
    struct Pad {
        static __forceinline void P1() { unsigned d[1]; }
        static __forceinline void P3() { unsigned d[3]; }
        static __forceinline void P4() { unsigned d[4]; }
        static __forceinline void P8() { unsigned d[8]; }
        static __forceinline void P9() { unsigned d[9]; }
        static __forceinline void P27() { unsigned d[27]; }
        static __forceinline void P40() { unsigned d[40]; }
    };
    struct Helper {
        static __forceinline bool GetFloatProp(SP::cPropertyList* pl, uint32_t id, float& out) {
            const EA::Variant* prop;
            if (pl != 0 && pl->GetProperty(id, &prop) && prop->mTypeId == 0xd) {
                out = *prop->GetFloat();
                return true;
            }
            return false;
        }
        static __forceinline bool GetUint32Prop(SP::cPropertyList* pl, uint32_t id, uint32_t& out) {
            const EA::Variant* prop;
            if (pl != 0 && pl->GetProperty(id, &prop) && prop->mTypeId == 0xa) {
                out = *prop->GetUint32();
                return true;
            }
            return false;
        }
        static __forceinline bool GetBoolProp(SP::cPropertyList* pl, uint32_t id, bool& out) {
            const EA::Variant* prop;
            if (pl != 0 && pl->GetProperty(id, &prop) && prop->mTypeId == 1) {
                out = *prop->GetBool();
                return true;
            }
            return false;
        }
        static __forceinline float Add3(float a, float b, float c) {
            return (a + b) + c;
        }
        static __forceinline uint32_t PatchGroup(uint32_t g, uint8_t midVal) {
            GroupWord gw = *(GroupWord*)&g;
            gw.mid = midVal;
            return *(uint32_t*)&gw;
        }
        static __forceinline bool CheckTop1(uint32_t g) {
            return ((GroupTop*)&g)->top == 1;
        }
        static __forceinline void SetProp(const PtrProp& pl, uint32_t id, const PVar& v) {
            pl.Get()->SetProperty(id, *(const EA::Variant*)&v);
        }
        static __forceinline uint32_t GetMid(uint32_t g) {
            GroupWord gw = *(GroupWord*)&g;
            return gw.mid;
        }
        static __forceinline float Dot(const Vector3Copyable& a, const NegVec& n) {
            return Add3(a.x * n.x, a.y * n.y, a.z * n.z);
        }
        static __forceinline Vector3Copyable CrossBox(const cSPBoundingBox* b) {
            Vector3_s0041_3cc0 tmp;
            return *(const Vector3Copyable*)CrossLike(&tmp, &b->mMax, &b->mMin);
        }
        static __forceinline void TransformItem(cSPTransform* elem, const Vector3Copyable& off) {
            RemapKey(*(ResourceKey*)((char*)elem + 4), *(const ResourceKey*)&off);
            elem->mFlags |= 4;
            elem->mModificationCount++;
        }
    };

    Vector3& MulMatrixAssign(Vector3& dst, const Matrix3& m);

    PtrProp dn;
    GetResourceManager_s0040_7280()->GetResource(key->instance, key->group, MakeKey(&dn.mpObject));

    PtrObj k_9;
    if (!GetResourceFactory()->Create(key, MakeKey(&k_9.mpObject), 0, 0, 0, 0)) {
        return;
    }
    ModelWrap* ca = (ModelWrap*)LookupModel(&k_9.mpObject);
    if (!ca) {
        return;
    }

    ResourceKey_s0040_7280 bm = *key;
    bm.type = 0x30bdee3;
    PtrProp bi;
    if (GetResourceFactory()->Create(&bm, MakeKey(&k_9.mpObject), 0, 0, 0, 0)) {
        bi = (SP::cPropertyList*)LookupPropList_s0040_7280(&k_9.mpObject);
    }

    if (dn.mpObject == 0) {
        dn = new (g_GraphicsTag, 0, 0, 0, 0) SP::cPropertyList();
    }

    PtrProp k_37;
    uint32_t k_36 = 0x4529f96f;
    if (GetResourceManager_s0040_7280()->GetResource(k_36, key->group, MakeKey(&k_37.mpObject))) {
        dn->SetParent(k_37.Get());
    }

    dn->RemoveProperty(0x3704e55);
    dn->RemoveProperty(0x3704e56);
    dn->RemoveProperty(0xf9efc1);

    float bc = 1.0f;
    Helper::GetFloatProp(k_37.Get(), 0xfba611, bc);

    FVec1536 dm;
    dm.Init();
    ((FixedVec1536_s0040_7280*)&dm)->reserve(ca->Parts()->size());

    FVec192 k_4;
    k_4.Init();

    FVec896 aa;
    aa.Init();

    FVec896 ce;
    ce.Init();

    FVec896 k_26;
    k_26.Init();

    FVec192 k_28;
    k_28.Init0();

    FVec384 ah;
    ah.Init0();
    Pad::P4();

    FVec192 dv;
    FVec64 k_0;

    uint32_t ds = 0;
    if (bi.mpObject != 0) {
        ds = ((EditorObject*)bi.Get())->GetField78();
    }
    Pad::P1();
    if (ds != 0) {
        Helper::SetProp(dn, 0x43afa7e, PVarWStr(RefreshWStr_s0040_d2d0((const wchar_t*)ds, EmptyAlloc())));
    }

    uint32_t bq = 0;
    float k_39 = 0.0f;
    float k_8 = 0.0f;
    uint32_t k_27 = 0;

    for (int k_3 = 0, ct = (int)ca->Parts()->size(); k_3 < ct; k_3++) {
        Part* dj = &ca->partsBegin[k_3];
        cSPTransform bk;
        bk.SetTranslation(*(const cSPVector3*)((char*)dj + 0x14));
        bk.SetScale(*(float*)((char*)dj + 0x10));
        bk.SetRotation(Mat3Conv(*(const Matrix3_s0040_ccb0*)((char*)dj + 0x5c) * *(const Matrix3_s0040_ccb0*)((char*)dj + 0x38)));
        ((XForm2*)&bk)->PreRotateY(kPartYaw);

        BBoxWrap dc;
        dc.MakeEmpty();
        ((BoundsProv*)this)->GetBounds(((uint32_t*)dj)[1], ((uint32_t*)dj)[0], (char*)dj + 0x94, ((uint32_t*)dj)[0x90 / 4], &dc.mMin, &dc.mMax);
        if (dc.Empty()) {
            dc.MakeCube(*(const cSPVector3*)&g_ZeroVector, 0.1f);
        }
        dc.Transform(bk);
        dm.push_back(*(const BBox_s0040_7280*)&dc);
        ah.push_back(*(const BBox_s0040_7280*)&dc);
        Pad::P40();

        PtrProp dy;
        if (GetResourceManager_s0040_7280()->GetResource(((uint32_t*)dj)[1], ((uint32_t*)dj)[0], MakeKey(&dy.mpObject))) {
            EA::ResourceMan::Key cx;
            if (SP::GetPropertyAsKey_006a1250(dy.Get(), 0xf1fae962, &cx)) {
                k_4.push_back_key(*(const ResourceKey_s0040_7280*)&cx);
                aa.push_back(bk);
                if (((int*)dj)[3] == -1) {
                    k_4.push_back_key(*(const ResourceKey_s0040_7280*)&cx);
                    aa.push_back(bk);
                }
            }
            Pad::P8();
            if (SP::GetPropertyAsKey_006a1250(dy.Get(), 0x186609d, &cx)) {
                if (cx.mInstance == 0x8ae7f465) {
                    ce.push_back(bk);
                }
                else if (cx.mInstance == 0x6fedae4d) {
                    k_26.push_back(bk);
                }
                else if (cx.mInstance == 0xec6a8fc6) {
                    k_27 |= 1;
                }
                else if (cx.mInstance == 0xab7ba222) {
                    Pad::P4();
                    Vector3Copyable axis(g_AxisA_s0040_7280);
                    if ((*(uint16_t*)&bk) & 2) {
                        MulMatrixAssign(*(Vector3*)&axis, *(const Matrix3*)((char*)&bk + 0x14));
                    }
                    if (Helper::Dot(axis, NegVec(Vec3Negate_s0040_7280((RwVector3*)&UninitVec3(), &g_AxisB_s0040_7280))) > 0.5f) {
                        k_27 |= 2;
                    }
                }
                else if (cx.mInstance == 0xac6ea6b2) {
                    k_27 |= 4;
                }
            }
            int dk;
            char* dz;
            if (FUN_006a0ae0(dy.Get(), 0x32f4549, &dk, &dz)) {
                for (int j = 0; j < dk; j++) {
                    if (SP::GetPropertyAsKey_006a1250(dy.Get(), 0x501197b, &cx)) {
                        k_28.push_back_k12(*(const RwVector3*)&cx);
                    }
                    else {
                        k_28.push_back_k12(*(const RwVector3*)&EA::ResourceMan::Key(0, 0, 0));
                    }
                }
            }
            Pad::P4();
            uint32_t cp = 0;
            float cm = 0.0f;
            if (Helper::GetUint32Prop(dy.Get(), 0x46d0560, cp) && Helper::GetFloatProp(dy.Get(), 0x46d0572, cm)) {
                float w = cm * *(float*)((char*)dj + 0x10);
                if (w > k_39) {
                    bq = cp;
                    k_8 = *(float*)((char*)dj + 0x10);
                }
            }
        }
    }

    Pad::P4();
    float k_38 = 0.0f;
    k_0.Init0();
    dv.Init0();
    k_0.assign(ah.size(), 0.0f);
    for (int k_3 = 0; k_3 < ah.size(); k_3++) {
        Vector3Copyable dh(Helper::CrossBox(ah.At(k_3)));
        float cc = dh.x * dh.y * dh.z;
        if (cc > k_38) {
            k_38 = cc;
        }
        k_0.Data()[k_3] = cc;
    }
    for (int k_3 = 0; k_3 < ah.size(); k_3++) {
        if (k_0.Data()[k_3] / k_38 > 0.25f) {
            ((FixedVec192_s0040_7280*)&dv)->push_back(*(const RwVector3*)&ah.At(k_3)->Center());
        }
    }

    Pad::P9();
    Vector3Copyable dr = GetTranslationOffsetV_s0040_7280(&dm, (Model*)ca, 0);
    ApplyOffsetV_s0040_7280(&dm, dr);

    if (!k_4.empty()) {
        for (int k_3 = 0, k_1 = aa.size(); k_3 < k_1; k_3++) {
            Helper::TransformItem(&((cSPTransform*)aa.mpBegin)[k_3], dr);
            ((cSPTransform*)aa.mpBegin)[k_3].PreScaleBy(bc);
        }
        PVar bh(0x20, 0x80, k_4.RawData(), 0xc, k_4.size(), true);
        PVar de(0x38, 0x80, aa.RawData(), 0x38, aa.size(), true);
        dn->SetProperty(0xf1fae962, bh);
        dn->SetProperty(0xf1fae963, de);
    }

    Pad::P27();
    if (!ce.empty()) {
        for (int k_3 = 0, k_1 = ce.size(); k_3 < k_1; k_3++) {
            ((XForm2*)&((cSPTransform*)ce.mpBegin)[k_3])->PreRotateY(kPartYaw);
            Helper::TransformItem(&((cSPTransform*)ce.mpBegin)[k_3], dr);
            ((cSPTransform*)ce.mpBegin)[k_3].PreScaleBy(bc);
        }
        PVar vB(0x38, 0x80, ce.RawData(), 0x38, ce.size(), true);
        dn->SetProperty(0x4c71061, vB);
    }

    Pad::P27();
    if (!k_26.empty()) {
        for (int k_3 = 0, k_1 = k_26.size(); k_3 < k_1; k_3++) {
            ((XForm2*)&((cSPTransform*)k_26.mpBegin)[k_3])->PreRotateY(kPartYaw);
            Helper::TransformItem(&((cSPTransform*)k_26.mpBegin)[k_3], dr);
            ((cSPTransform*)k_26.mpBegin)[k_3].PreScaleBy(bc);
        }
        PVar vC(0x38, 0x80, k_26.RawData(), 0x38, k_26.size(), true);
        dn->SetProperty(0x4c71062, vC);
    }

    if (!dv.empty()) {
        for (int k_3 = 0, k_1 = dv.size(); k_3 < k_1; k_3++) {
            RemapKey(*(ResourceKey*)((char*)dv.mpBegin + k_3 * 0xc), *(const ResourceKey*)&dr);
            ScaleInPlace((Vector3_s0041_3cc0*)((char*)dv.mpBegin + k_3 * 0xc), (const Vector3_s0041_3cc0*)&bc);
        }
        PVar vN(0x31, 0x80, dv.RawData(), 0xc, dv.size(), true);
        dn->SetProperty(0x519e304, vN);
    }

    Helper::SetProp(dn, 0x5b567d1, PVarUint(k_27));

    if (!k_28.empty()) {
        PVar vV3(0x20, 0x80, k_28.RawData(), 0xc, k_28.size(), true);
        dn->SetProperty(0x4ff954a, vV3);
    }

    AddInitialBoundInfo_s0040_7280((Model*)ca, (PropertyList_s0040_7280*)dn.mpObject);

    if (dn->HasProperty(0x720be500) && dn->HasProperty(0x720be501) && dn->HasProperty(0x720be502)) {
        KFList cs((EmptyAlloc()));
        CollectKeyedFloats_s0040_7280((Model*)ca, &cs);
        float db = 0.0f;
        for (int k_1 = 0, k_3 = ((char*)cs.last - (char*)cs.first) >> 3; k_1 < k_3; k_1++) {
            float scaledVal = ((KFItem*)cs.first)[k_1].val * g_13eb2ac;
            switch (((KFItem*)cs.first)[k_1].key) {
            case 0x11b78a71: {
                dn->SetProperty(0x720be502, PVarFloat(scaledVal));
                break;
            }
            case 0x6329468:
            case 0x6329469:
            case 0x632946a:
            case 0x11b78a72:
                db += scaledVal;
                break;
            case 0x11b78a70: {
                dn->SetProperty(0x720be500, PVarFloat(scaledVal));
                break;
            }
            default:
                break;
            }
        }
        dn->SetProperty(0x720be501, PVarFloat(db));
    }

    if (bq != 0) {
        Helper::SetProp(dn, 0x46d0560, PVarUint(bq));
        Helper::SetProp(dn, 0x46d0572, PVarFloat(k_8));
    }
    else {
        Helper::SetProp(dn, 0x46d0572, PVarInt(1));
        switch (ca->kind) {
        case 0x7d433fad:
        case 0x9ad7d4aa:
        case 0xbc1041e6:
        case 0xc0b74287:
        case 0xf670aa43: {
            dn->SetProperty(0x46d0560, PVarUint(*(const uint32_t*)&g_KeyA));
            break;
        }
        case 0x1f2a25b6:
        case 0x2a5147a9:
        case 0x8f963dcb:
        case 0xc15695da: {
            dn->SetProperty(0x46d0560, PVarUint(*(const uint32_t*)&g_KeyB));
            break;
        }
        case 0x1a4e0708:
        case 0x2090a11b:
        case 0x441cd3e6:
        case 0x449c040f:
        case 0x98e03c0d: {
            dn->SetProperty(0x46d0560, PVarUint(*(const uint32_t*)&g_KeyC));
            break;
        }
        default:
            break;
        }
    }

    if (!dn->HasProperty(0x4a5b8d2)) {
        switch (ca->kind) {
        case 0x47c10953: {
            dn->SetProperty(0x4a5b8d2, PVarUint(*(const uint32_t*)&g_KeyD));
            break;
        }
        case 0x72c49181: {
            dn->SetProperty(0x4a5b8d2, PVarUint(*(const uint32_t*)&g_KeyE));
            break;
        }
        default:
            break;
        }
    }

    GetResourceManager_s0040_7280()->SetResource((PropertyList_s0040_7280*)dn.mpObject, key->instance, key->group);

    bool k_2 = false;
    if (Helper::CheckTop1(((const KeyWrap*)key)->GetGroup()) && GroupWord(((const KeyWrap*)key)->GetGroup()).mid == 0x62 && dn.GetBoolProp(0x339ff24, k_2) && k_2) {
            PtrProp second(new (g_GraphicsTag, 0, 0, 0, 0) SP::cPropertyList());
            second->SetParent(k_37.Get());
            Pad::P1();
            if (ds != 0) {
                Helper::SetProp(second, 0x43afa7e, PVarWStr(RefreshWStr_s0040_d2d0((const wchar_t*)ds, EmptyAlloc())));
            }
            Pad::P3();
            AddInitialBoundInfo5_s0040_7280(0, dm.Data(), dm.size(), ca->GetKind(), (PropertyList_s0040_7280*)second.Get());
            GetResourceManager_s0040_7280()->SetResource((PropertyList_s0040_7280*)second.mpObject, key->instance, Helper::PatchGroup(key->group, 0x7e));
        }

    dv.DoneBase();
    k_0.Done();
    ah.Done();
    k_28.DoneBase();
    k_26.Done();
    ce.Done();
    aa.Done();
    k_4.DoneVec();
    dm.Destroy();
    Pad::P1();
}

// @ 0x004098a0
Vector3Copyable::Vector3Copyable(const Vector3Copyable& o)
{
    x = o.x;
    y = o.y;
    z = o.z;
}

// @ 0x004098e0
Vector3& MulMatrixAssign(Vector3& dst, const Matrix3& m)
{
    dst = dst * m;
    return dst;
}

// @ 0x00409930
Transform::Transform()
: mFlags(0), mVersion(0), mPos(g_ZeroVector), mScale(1.0f)
{
    PadN<11>();  // unused locals present in the original frame
    mRot = g_IdentityMatrix;
}

// @ 0x004099b0
void Transform::RotateY(float angle)
{
    float s = (float)sin(angle);
    float c = (float)cos(angle);
    Vector3 r0 = mRot[0];
    Vector3 r1 = mRot[1];
    mRot[0] = c * r0 + s * r1;
    mRot[1] = (-s) * r0 + c * r1;
    mFlags |= 2;
    mVersion++;
}

// @ 0x00409b30
void Transform::Scale(float s)
{
    mScale *= s;
    mPos *= s;
    mFlags |= 1;
    mVersion++;
}

// @ 0x00409b90
Vector3& BoundingBox::GetCenter(Vector3& out) const
{
    out = (min + max) * 0.5f;
    return out;
}

// @ 0x00409c00
void BoundingBox::Reset()
{
    min = Vector3(kBoundsFloatMax, kBoundsFloatMax, kBoundsFloatMax);
    max = Vector3(-kBoundsFloatMax, -kBoundsFloatMax, -kBoundsFloatMax);
}

// @ 0x00409ce0
void BoundingBox::SetCenterRadius(const Vector3& center, float r)
{
    min[0] = center[0] - r;
    min[1] = center[1] - r;
    min[2] = center[2] - r;
    max[0] = center[0] + r;
    max[1] = center[1] + r;
    max[2] = center[2] + r;
}

// @ 0x0040a170
void EditorList::ApplyEntry(const ResourceKey* key, const KeyFlags* info)
{
    Iter28_s0040_a170 last, first, cur, endIter;
    void* sm = &slots;

    FUN_00420270(sm, 0, &last, info->index);        // upper_bound(idx)
    FUN_00420120(sm, 0, &first, info->index);       // lower_bound(idx)
    FindIf(&cur, first, last, info, key);     // find_if over [first,last)
    FUN_00420270(sm, 0, &endIter, info->index);     // upper_bound(idx) again (the "end")

    bool exists = (cur.v[0] == endIter.v[0]) &&
                  (cur.v[0] == cur.v[6] || cur.v[1] == endIter.v[1]);
    if (exists) {
        KeyedRecord_s0040_a170 rec;
        FUN_004036e0(&rec);                         // KeyedRecord ctor (tag, zeroed refs)
        void* mem = EASTL_allocator_allocate(0x18, "Editor", 0, 0, 0, 0);
        void* mod = mem ? FUN_00401e40(mem) : 0;
        if (mod != (void*)rec.v[5]) {               // intrusive-ptr assign into rec.v[5]
            if (mod) ++*(uint32_t*)((char*)mod + 4);
            EA::RefCountTemplate<int>* old = (EA::RefCountTemplate<int>*)rec.v[5];
            rec.v[5] = (uint32_t)mod;
            if (old) old->Release();
        }
        FUN_00401ef0(mod, 0, key);                  // modifier takes a copy of the key
        rec.v[0] = key->instanceID;
        rec.v[1] = key->typeID;
        rec.v[2] = key->groupID;
        rec.v[3] = info->id;
        rec.v[4] = info->flags | ((uint32_t)info->index << 16);
        ResourceMessenger* m = GetResourceMessenger();
        m->Send(key->instanceID, (key->groupID & 0xffff00ffu) | (0x62u << 8), (RefCounted**)&rec.v[9]);
        m = GetResourceMessenger();
        m->Send(key->instanceID, (key->groupID & 0xffff00ffu) | (0x7eu << 8), (RefCounted**)&rec.v[10]);
        if (info->flags & 1)
            FUN_004204f0(sm, 0, &rec, info->index);
        else
            FUN_004204d0(sm, 0, &rec, info->index);
        FUN_00401f20(&rec);
    } else {
        if (info->flags & 0x100) {
            KeyedRecord_s0040_a170* e = (KeyedRecord_s0040_a170*)FUN_005658b0(&cur.v[1]);
            *(uint16_t*)&e->v[4] |= 0x100;
        }
        if (info->flags & 1) {
            KeyedRecord_s0040_a170* e = (KeyedRecord_s0040_a170*)FUN_005658b0(&cur.v[1]);
            KeyedRecord_s0040_a170 rec;
            FUN_004063d0(&rec, 0, e);               // copy the slot's record
            uint32_t dst;
            FUN_00420390(sm, 0, cur, &dst);         // assign at the found iterator
            FUN_004204f0(sm, 0, &rec, info->index);
            FUN_00401f20(&rec);
        }
    }
}

// @ 0x0040a590
bool EditorList::HandleKey(const ResourceKey* key, const KeyFlags* info)
{
    union G {
        uint32_t value;
        struct {
            uint32_t low : 8;
            uint32_t sub : 8;
            uint32_t kind : 8;
            uint32_t variant : 5;
            uint32_t high : 3;
        };
    };
    struct H {
        static __forceinline bool IsLocal(volatile uint32_t g) { return ((g >> 30) & 3) == 1; }
        static __forceinline G MakeGroup(uint32_t v) { return (G&)v; }
        static __forceinline bool IsEditorType(const ResourceKey* k)
        {
            bool r = k->typeID == 0x2b978c46 || k->typeID == 0x438f6347 || k->typeID == 0x3d97a8e4;
            return r;
        }
        static __forceinline bool GetBool(const PropList_s0040_a590* props, uint32_t id) { return props->GetBool(id); }
    };

    const KeyFlags* keyFlags = info;
    bool needNotify = false;
    if (!H::IsLocal(key->groupID))
        needNotify = true;
    else if (IsOutsideReservedRange(key))
        needNotify = true;

    if (needNotify) {
        MsgBase_s0040_a590* msg = new ("Editor") Msg_s0040_a590(0x695e243);
        msg->Set(0, key->instanceID);
        msg->Set(1, key->groupID);
        msg->Set(2, key->typeID);
        msg->Set(3, keyFlags->id);
        msg->Set(4, 1);
        GetNotifier()->Post(0x695e243, msg, 0, 0);
        return false;
    }

    if (H::IsEditorType(key)) {
        KeyFlags ki = *keyFlags;
        if (H::MakeGroup(key->groupID).kind == 0x6b)
            ki.flags |= 0x10;
        ResourceKey key2 = *key;
        if (H::MakeGroup(key2.groupID).kind == 0x62)
            FUN_0068c700(&key2, 0);
        return ((Handler_s0041_57d0*)this)->HandleMessage((const MsgKey*)&key2, (const MsgArgs*)&ki);
    }

    ResourceKey nk = *key;
    if (H::MakeGroup(key->groupID).sub == 0x7e)
        FUN_0068c6d0(&nk, 0x62, 0);

    bool ok = !(keyFlags->flags & 0x20) && H::GetBool((const PropList_s0040_a590*)g_Manager, 0x26cd3a5) &&
                  Accept(&nk, (keyFlags->flags & 0x100) != 0);
    if (ok) {
        ScratchSlots<2>();
        SlotMsg_s0040_a590* msg2 = new ("Editor") SlotMsg_s0040_a590(0x695e243);
        msg2->Set(0, key->instanceID);
        msg2->Set(1, key->groupID);
        msg2->Set(2, key->typeID);
        msg2->Set(3, keyFlags->id);
        msg2->Set(4, 0);
        GetNotifier()->Post(0x695e243, msg2, 0, 0);
        return true;
    }
    ((SettingsBuilder*)this)->BuildGraphicsProperties((ResourceKey_s0040_7280*)&nk);
    ApplyEntry(&nk, keyFlags);
    return true;
}

// @ 0x0040a9c0
bool KeyCopier::Copy(const ResourceKey_s0040_a9c0* src, const ResourceKey_s0040_a9c0* dst)
{
    struct Ptr {
        PropertyHolder* mpObject;
        __forceinline Ptr() : mpObject(0) {}
        __forceinline ~Ptr() { if (mpObject) mpObject->Release(); }
        __forceinline PropertyHolder* get() const { return mpObject; }
        __forceinline PropertyHolder* operator->() const { return mpObject; }
        __forceinline PropertyHolder** AsOutParam()
        {
            if (mpObject) { PropertyHolder* pOld = mpObject; mpObject = 0; pOld->Release(); }
            return &mpObject;
        }
    };
    struct ListPtr {
        cPropertyList* mpObject;
        __forceinline ListPtr(cPropertyList* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
        __forceinline ~ListPtr() { if (mpObject) mpObject->Release(); }
        __forceinline cPropertyList* get() const { return mpObject; }
        __forceinline cPropertyList* operator->() const { return mpObject; }
    };
    union G {
        uint32_t value;
        struct {
            uint32_t low : 16;
            uint32_t kind : 8;
            uint32_t variant : 5;
            uint32_t high : 3;
        };
    };
    struct H {
        static __forceinline G MakeGroup(uint32_t v) { G g; g.value = v; return g; }
        static __forceinline uint32_t WithVariant(G g, uint32_t variant) { g.variant = variant; return g.value; }
    };

    if (!CanCopy(src, 0))
        return false;
    if (src->type != dst->type || src->group.value != dst->group.value)
        return false;

    ResourceManager_s0040_a9c0* pm = GetResourceManager();
    if (pm->HasResource(dst->instance, dst->group.value))
        return false;

    bool copied = false;
    Ptr properties;
    if (pm->OpenProperties(src->instance, src->group.value, properties.AsOutParam())) {
        bool flag = false;
        GetBoolProperty(properties.get(), 0x66FADBD, &flag);
        ScratchSlots<3>();
        if (flag) {
            ListPtr list(new ("Editor", 0, 0, 0, 0) cPropertyList());
            list->Init(properties->GetExtra());
            list->LoadImpl(properties.get());
            pm->StoreProperties(list.get(), dst->instance, dst->group.value);
            FUN_006b2090(list.get(), 1);
            copied = true;
        }
    }
    if (H::MakeGroup(src->group.value).kind == 0x62 && H::MakeGroup(src->group.value).variant == 0) {
        ResourceKey_s0040_a9c0 newSrc = *src;
        ResourceKey_s0040_a9c0 newDst = *dst;
        newSrc.group.value = H::WithVariant(reinterpret_cast<const G&>(src->group), 1);
        newDst.group = newSrc.group;
        copied = copied && CopyKey(&newSrc, &newDst);
    }
    return copied;
}

// @ 0x0040ac70
void NearbyObjectList::Refresh(void* listener)
{
    struct Sub {
        static __forceinline cSPVector3 Get(const cSPVector3& a, const cSPVector3& b)
        {
            return cSPVector3(VectorSub(a, b));
        }
    };
    World* wWorld = m_world;
    uint32_t unusedA = m_unk228;
    uint32_t unusedB = m_unk230;
    cSPVector3 centerPos;
    GetWorldCenter(&centerPos, wWorld);
    SetWorldCenter(wWorld, centerPos, 0);
    UpdateWorld(wWorld);

    int* pNum = &m_count;
    *pNum = wWorld->GetObjectCount();
    ObjectVector* objects = &m_objects;
    objects->Resize(*pNum);

    float maxRange = m_maxDistance;
    for (int i = 0; i < *pNum; i++) {
        WorldObject* obj = wWorld->GetObject(i);
        if (obj) {
            uint32_t flag0 = obj->GetFlag();
            cSPVector3 objectPos;
            obj->GetPosition(&objectPos, 1, 0, 0);
            cSPVector3 origin;
            float dist = VectorLength(&Sub::Get(origin, objectPos));
            if (flag0 && dist >= maxRange)
                objects->Remove(&obj);
        }
    }
    *pNum = objects->Size();
    m_dirty = 0;
    ScratchSlots<3>();
    ((Notifier_s0040_a9c0*)listener)->Notify(this);
}

// @ 0x0040ae50
extern "C" float VectorLength(const cSPVector3* v) throw(...)
{
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

// @ 0x0040aeb0
void Editor_s0040_aeb0::ProcessCurrentPart(void* arg)
{
    struct EmptyAlloc {
        __forceinline EmptyAlloc() {}
        __forceinline operator const void*() const { return this; }
    };
    struct ModLocal : Modifier {
        __forceinline ModLocal() { FUN_00409930(this); }
        __forceinline ModLocal(const Modifier& o) { AssignCopy(o); }
        __forceinline ModLocal(const ModLocal& o) { AssignCopy(o); }
    };
    struct VRefTarget {
        virtual void AddRef() = 0;
        virtual void Release() = 0;
    };
    struct VRefPtr {
        VRefTarget* mpObject;
        __forceinline void Init() { mpObject = 0; }
        __forceinline void* GetParam() { return ((EditorRefSlot*)this)->GetParam(); }
        __forceinline VRefPtr& operator=(VRefTarget* p) {
            if (mpObject != p) {
                VRefTarget* old = mpObject;
                if (p) p->AddRef();
                mpObject = p;
                if (old) old->Release();
            }
            return *this;
        }
    };
    struct VRefDtor {
        VRefTarget* mpObject;
        __forceinline ~VRefDtor() {
            if (mpObject) mpObject->Release();
        }
    };
    struct VRefAuto {
        VRefTarget* mpObject;
        __forceinline VRefAuto(const VRefPtr& o) : mpObject(o.mpObject) {
            if (mpObject) mpObject->AddRef();
        }
        __forceinline ~VRefAuto() {
            if (mpObject) mpObject->Release();
        }
    };
    struct OtherTarget {
        uint32_t mPad0;
        int mRefCount;
        __forceinline int AddRef() { return mRefCount++ + 1; }
    };
    struct PlainRef4 {
        OtherTarget* mpObject;
        __forceinline void* GetParam() { return ((EditorRefSlot*)this)->GetParam(); }
        __forceinline void* GetRaw() { return ((EditorRefSlot*)this)->GetRaw(); }
        __forceinline void* Get() const { return mpObject; }
        __forceinline PlainRef4& operator=(OtherTarget* p) {
            if (mpObject != p) {
                OtherTarget* old = mpObject;
                if (p) p->AddRef();
                mpObject = p;
                if (old) ((EditorRefSlot*)old)->Release();
            }
            return *this;
        }
    };
    struct ThreadObj4 {
        uint32_t vtbl;
        volatile long mRef;
        __forceinline void AddRef() { _InterlockedIncrement(&mRef); }
    };
    struct ThreadObj8 {
        uint32_t vtbl;
        uint8_t mFlags;
        uint8_t mPad[3];
        volatile long mRef;
        __forceinline void AddRef() { _InterlockedIncrement(&mRef); }
        __forceinline uint8_t Flags() const { return mFlags; }
    };
    struct AtomicRef4 {
        void* mpObject;
        __forceinline AtomicRef4(void* p) : mpObject(p) {
            if (mpObject) ((ThreadObj4*)mpObject)->AddRef();
        }
        __forceinline ~AtomicRef4() {
            if (mpObject) ((Resource_s0041_3cc0::ThreadedObject_s0041_3cc0*)mpObject)->Release();
        }
        __forceinline operator void* const&() const { return mpObject; }
    };
    struct AtomicRef4Slot {
        PartAbilitySlot* mpObject;
        __forceinline AtomicRef4Slot(PartAbilitySlot* p) : mpObject(p) {
            if (mpObject) ((ThreadObj4*)mpObject)->AddRef();
        }
        __forceinline ~AtomicRef4Slot() {
            if (mpObject) ((Resource_s0041_3cc0::ThreadedObject_s0041_3cc0*)mpObject)->Release();
        }
        __forceinline PartAbilitySlot* Get() const { return mpObject; }
        __forceinline PartAbilitySlot*& GetRef() { return mpObject; }
    };
    struct AtomicRef8 {
        RefCounted_s0040_aeb0* mpObject;
        __forceinline AtomicRef8(RefCounted_s0040_aeb0* p) : mpObject(p) {
            if (mpObject) ((ThreadObj8*)mpObject)->AddRef();
        }
        __forceinline ~AtomicRef8() {
            if (mpObject) mpObject->Release();
        }
        __forceinline ThreadObj8* Get() const { return (ThreadObj8*)mpObject; }
        __forceinline AtomicRef8& operator=(RefCounted_s0040_aeb0* p) {
            if (p != mpObject) {
                RefCounted_s0040_aeb0* old = mpObject;
                if (p) ((ThreadObj8*)p)->AddRef();
                mpObject = p;
                if (old) old->Release();
            }
            return *this;
        }
    };
    struct ARCLocal {
        void* mp;
        __forceinline ARCLocal() { mp = 0; }
    };
    struct Elem7cIf {
        Transform_s0041_9780 a;
        Modifier b;
        int mField;
        RefA_s0040_aeb0 mRef;
        RefB_s0040_aeb0 mHolder;
        __forceinline Elem7cIf(const Modifier& xf, void* r, void* h) {
            b.AssignCopy(xf);
            mField = -1;
            mRef.Init(r);
            mHolder.Init(h);
        }
        __forceinline ~Elem7cIf() {
            unsigned pad[2];
            FUN_00472540(&mHolder);
            FUN_004a9b10(&mRef);
        }
    };
    struct Elem7cElseBase {
        Transform_s0041_9780 a;
        Transform_s0041_9780 b;
        int mField;
        __forceinline Elem7cElseBase() { mField = 0; }
    };
    struct Elem7cElse : Elem7cElseBase {
        ARCLocal mRef;
        ARCLocal mHolder;
        __forceinline Elem7cElse() {}
        __forceinline ~Elem7cElse() {
            unsigned pad[8];
            FUN_00472540(&mHolder);
            FUN_004a9b10(&mRef);
        }
    };
    struct Item24Local : Item24 {
        __forceinline Item24Local() { mKeys.Construct(EmptyAlloc()); }
        __forceinline ~Item24Local() { unsigned pad[2]; Destroy(); }
    };
    struct StreamInfoLocal {
        uint32_t mCount;
        uint8_t* mpData;
        uint16_t mStride0;
        uint16_t mStride;
        VRefDtor mpRef;
        __forceinline void Init(void* src) { ((StreamInfo*)this)->Init(src); }
        __forceinline int& Slot(int i) const { return *(int*)(mpData + (uint32_t)mStride * i); }
    };
    struct __declspec(align(4)) PartKeyVecLocal : PartKeyVec {
        uint8_t pad[0x118 - sizeof(PartKeyVec)];
    };
    struct __declspec(align(4)) TransformVec2Local : TransformVec2 {
        uint8_t pad[0xc18 - sizeof(TransformVec2)];
    };
    struct RefVecWrap : RefVector_s0040_aeb0 {
        __forceinline void* AtVal(int i) const {
            void** p = (void**)((char*)mpBegin + i * 4);
            return *p;
        }
    };
    struct PartManagerLocal {
        virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
        virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
        virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
        virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
        virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
        virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
        virtual void v24() = 0; virtual void v25() = 0; virtual void v26() = 0; virtual void v27() = 0;
        virtual void v28() = 0; virtual void v29() = 0; virtual void v30() = 0; virtual void v31() = 0;
        virtual void v32() = 0;
        virtual int  GetPartCount(PartModel* model) = 0;                        // +0x84
        virtual void GetData3(PartModel* model, int* out, int index) = 0;       // +0x88
        virtual void GetData2(PartModel* model, int* out) = 0;                  // +0x8c
        virtual void GetPartKeys(PartModel* model, int* out) = 0;               // +0x90
        virtual void v37() = 0; virtual void v38() = 0; virtual void v39() = 0; virtual void v40() = 0;
        virtual void v41() = 0;
        virtual void* CreateInstance(PartModel* model, int arg) = 0;            // +0xa8
        virtual void v43() = 0; virtual void v44() = 0; virtual void v45() = 0; virtual void v46() = 0;
        virtual void v47() = 0; virtual void v48() = 0; virtual void v49() = 0; virtual void v50() = 0;
        virtual void v51() = 0; virtual void v52() = 0; virtual void v53() = 0; virtual void v54() = 0;
        virtual void v55() = 0; virtual void v56() = 0; virtual void v57() = 0; virtual void v58() = 0;
        virtual void v59() = 0;
        virtual void GetKeys(PartModel* model, RefVector_s0040_aeb0* keys, Modifier* xf) = 0; // +0xf0
        virtual void v61() = 0; virtual void v62() = 0; virtual void v63() = 0;
        virtual bool BuildKeys(PartModel* model, RefVector_s0040_aeb0* keys, void* a, void* b,
                               Modifier* xf) = 0;                               // +0x100
        virtual void v65() = 0;
        virtual Modifier* GetKeyType(PartModel* model) = 0;                     // +0x108
    };
    struct ResMgrLocal {
        virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
        virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0;
        virtual void* Create(ResourceKey_s0040_aeb0 key, int flag) = 0;         // +0x1c
    };
    struct ModelWrap : PartModel {
        __forceinline SP::cPropertyList* GetProps() const { return mpProperties; }
    };
    struct StateWrap : EmbeddedState {
        __forceinline int HasFlag8() const { return (mFlags & 8) != 0; }
    };
    struct TagWrap : TagObject {
        __forceinline void* GetTagData(int tag) {
            int idx = FindTag(tag);
            if (idx >= 0) {
                void* d = mEntries[idx]->mpData;
                return d;
            }
            else {
                return 0;
            }
        }
        __forceinline int* EntryPtr(int idx) const {
            return (int*)((char*)mEntries + idx * 4);
        }
    };
    struct PairMapWrap : PairMap {
        __forceinline int* EndNode() const {
            int* p = mpEndNode;
            return p;
        }
        __forceinline void Find(PairIter* out, const int& key) {
            FindRef(out, key);
        }
        __forceinline int* FindNode(const int& key) {
            PairIterCtor it = FindIter(key);
            if (it.mpNode != it.mpEnd) return it.mpNode;
            return EndNode();
        }
    };
    struct PartWrap : EditorPart {
        __forceinline PartModel* GetModel() const { PartModel* m = mpModel; return m; }
        __forceinline PartManagerLocal* GetMgr() const { PartManagerLocal* m = (PartManagerLocal*)mpManager; return m; }
        __forceinline float GetScale() const { return mScale; }
        __forceinline int GetField3e0() const { return mField3e0; }
        __forceinline bool HasFlag(uint32_t bit) {
            if (bit < 0x3c) {
                uint32_t w = (&mFlagsBits)[bit >> 5];
                return (w & (1u << (bit % 0x20))) != 0;
            }
            return false;
        }
    };
    struct ColorKeyPod {
        uint8_t type, r, g, b;
        float a, b2, c, d;
    };
    struct ColorAbility20 : CreatureAbility {
        ColorKeyPod mColor;
        static __forceinline void* operator new(unsigned sz, const char* name, int flags, unsigned dbg, const char* file, int line) {
            return ::operator new[](sz, name, flags, dbg, file, line);
        }
        __forceinline ColorAbility20(const ColorKeyPod& c) {
            Ctor(0x210, 0x14, 0);
            mColor = c;
            *(void***)this = vtAbility;
            mpData = this ? &mColor : 0;
        }
    };
    struct Vec4 {
        uint32_t a, b, c, d;
    };
    struct GroupBitsLocal {
        uint32_t lo : 8;
        uint32_t mid : 8;
        uint32_t hi : 8;
        uint32_t rest : 6;
        uint32_t top : 2;
        __forceinline GroupBitsLocal() { *(uint32_t*)this = 0; }
        __forceinline void Set(uint32_t h, uint32_t m) {
            hi = h;
            mid = m;
        }
        static __forceinline uint32_t MakeDefault() {
            GroupBitsLocal gb;
            gb.top = 1;
            gb.Set(0x60, 0x21);
            return *(uint32_t*)&gb;
        }
    };
    struct PairIterWrap : PairIter {
        __forceinline PairIterWrap() {}
        __forceinline PairIterWrap(int* n, int* e) { mpNode = n; mpEnd = e; }
        __forceinline PairIterWrap* Self() { return this; }
        __forceinline bool operator!=(const PairIterWrap& o) const { return mpNode != o.mpNode; }
        __forceinline int* Node() const { return mpNode; }
    };
    struct AbilityMapWrap : AbilityMap {
        __forceinline PairIterWrap MakeIter(int* bucketEnd) const {
            return PairIterWrap((int*)*bucketEnd, bucketEnd);
        }
        __forceinline PairIterWrap End() const {
            return MakeIter((int*)((char*)mpEndNode + mBucketCount * 4));
        }
    };
    struct EditorWrap : Editor_s0040_aeb0 {
        __forceinline bool IsEditorMode() const { return (mFlags238 & 0x100) != 0; }
    };
    struct Pad {
        static __forceinline void P2() { unsigned d[2]; }
        static __forceinline void P4() { unsigned d[4]; }
        static __forceinline void P6() { unsigned d[6]; }
        static __forceinline void P8() { unsigned d[8]; }
        static __forceinline void P11() { unsigned d[11]; }
        static __forceinline void P12() { unsigned d[12]; }
        static __forceinline void P17() { unsigned d[17]; }
        static __forceinline void P32() { unsigned d[32]; }
    };
    struct Helper {
        static __forceinline bool GetBoolProp(const SP::cPropertyList* list, uint32_t id, bool& out) {
            const EA::Variant* prop;
            if (list != 0 && list->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeBool) {
                out = *prop->GetBool();
                return true;
            }
            return false;
        }
        static __forceinline bool GetUint32Prop(const SP::cPropertyList* list, uint32_t id, uint32_t& out) {
            const EA::Variant* prop;
            if (list != 0 && list->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeUint32) {
                out = *prop->GetUint32();
                return true;
            }
            return false;
        }
        static __forceinline ModLocal Compose(const Modifier& a, const Modifier& b) {
            ModLocal m(a);
            m.Accumulate(b);
            return m;
        }
        static __forceinline void* PtrGet(const VRefPtr& p) { return p.mpObject; }
        static __forceinline int GetShaderData(Material* m, int id) {
            StateWrap* s = (StateWrap*)m->mpState;
            if (s != 0 && (int)((s->mFlags & 8) != 0)) {
                return s->D3D9GetShaderData(id);
            }
            return 0;
        }
        static __forceinline bool WrapBuild(PartManagerLocal* m, PartModel* mdl, RefVector_s0040_aeb0* ks, void* a, void* b, Modifier* xf) {
            return m->BuildKeys(mdl, ks, a, b, xf);
        }
        static __forceinline const PairIterWrap& CallFind(PairMapWrap* pm, PairIterWrap* out, const int& k) {
            pm->Find(out, k);
            return *out;
        }
        static __forceinline int* ResolveVal(PairMapWrap* pm, PairIterCtor it) {
            if (it.mpNode != it.mpEnd) return it.mpNode;
            return pm->EndNode();
        }
    };

    if (*(uint32_t*)((char*)this + 0x10f4) >= (uint32_t)mParts.size()) {
        ProcessSkipped(arg);
        return;
    }

    float* v23;
    IntVector_s0040_aeb0* v02;
    TripleVector* v27;
    IntVector_s0040_aeb0* v01;
    RefVector_s0040_aeb0* v07;
    bool v17;
    RefVector_s0040_aeb0* v08;
    int* v04;
    ByteVector* v13;
    PartModel* v24;
    void* v19;
    BlockContainer* v28;

    RefVector_s0040_aeb0* v16 = &this->mParts;
    int* v10 = &this->mTotalCost;
    v08 = &this->mAbilities;
    v07 = &this->mPartKeys;
    ModifierVector* v22 = &this->mComposedXforms;
    RefVector_s0040_aeb0* v29 = &this->mInstances;
    IntMap* v15 = &this->mAbilityIndexMap;
    Item24Vector* v18 = &this->mEntries;
    Item7cVector* v30 = &this->mBakedAnims;
    v27 = &this->mVarA;
    ModifierVector* v05 = &this->mVarB;
    ModifierVector* v03 = &this->mVarC;
    TripleVector* v09 = &this->mVarD;
    v01 = &this->mVarE;
    v04 = &this->mThreshold;
    v23 = &this->mScaleLimit;
    float* v20 = &this->mScaleUsed;
    v13 = &this->mEnabledFlags;
    v02 = &this->mEntryIndices;
    AbilityMap* v14 = (AbilityMap*)((char*)this + 0x10d4);
    (void)v07;
    (void)v22;

    v17 = ((EditorWrap*)this)->IsEditorMode();

    EditorPart* pBaker = (EditorPart*)v16->at((int)*(uint32_t*)((char*)this + 0x10f4));
    v24 = ((PartWrap*)pBaker)->GetModel();
    PartManagerLocal* v25 = ((PartWrap*)pBaker)->GetMgr();

    bool v12 = true;
    if (((ModelWrap*)v24)->GetProps() != 0) {
        bool abilitySlot;
        if (Helper::GetBoolProp(((ModelWrap*)v24)->GetProps(), 0x065fc9ab, abilitySlot)) {
            v12 = !abilitySlot;
        }
    }

    ModLocal varC(v24->mTransform);
    ((XForm2*)&v24->mTransform)->PreRotateY(kPartYaw);

    v19 = v25->CreateInstance(v24, -1);

    RefVector_s0040_aeb0 baked;
    baked.Construct(EmptyAlloc());
    int usedScale;
    VRefPtr v26;
    v26.Init();
    PlainRef4 flagsVec;
    flagsVec.mpObject = 0;

    ModLocal nInst(Helper::Compose(v24->mTransform, *v25->GetKeyType(v24)));

    if (Helper::WrapBuild(v25, v24, &baked, ((EditorRefSlot*)&v26)->GetParam(), flagsVec.GetRaw(), &nInst)) {
        int cost = 0;
        if (!baked.empty()) {
            cost = SP::GetEltCount((const SP::cMeshData*)((RefVecWrap*)&baked)->AtVal(0), (SP::tMDElementClass)5);
        }
        if (*v10 + cost <= 0x40) {
            if (*(uint32_t*)((char*)this + 0x10f4) == 0) {
                mFirstFlag = 1;
            }
            *v10 += cost;
        }
        else {
            v26 = 0;
            flagsVec = 0;
            baked.erase(baked.mpBegin, baked.mpEnd);
            v25->GetKeys(v24, &baked, &nInst);
            for (int keyCount = 0, i = baked.size(); keyCount < i; keyCount++) {
                FUN_007387f0((int)((RefVecWrap*)&baked)->AtVal(keyCount));
            }
        }
    }
    else {
        v25->GetKeys(v24, &baked, &nInst);
        for (int keyCount = 0, i = baked.size(); keyCount < i; keyCount++) {
            FUN_007387f0((int)((RefVecWrap*)&baked)->AtVal(keyCount));
        }
    }

    Pad::P2();
    if (baked.empty()) {
        baked.push_back((void*)AtomicRef4(new (kEditorAllocName, 0, 0u, (const char*)0, 0) ListAbility_s0040_ccb0()));
    }
    else {
        if ((uint32_t)baked.size() > 1) {
            baked.resize(1);
        }
    }
    baked.resize(1);

    Pad::P8();
    v28 = (BlockContainer*)((RefVecWrap*)&baked)->AtVal(0);
    v29->push_back((void*)AtomicRef4(v19));
    int v21 = v29->size() - 1;
    Pad::P2();
    v08->push_back((void*)AtomicRef4(v28));
    Pad::P6();
    v22->push_back(nInst);
    v13->push_back(*(const uint8_t*)&v12);

    if (v26.mpObject != 0 && SP::GetEltCount((const SP::cMeshData*)v28, (SP::tMDElementClass)5) > 0) {
        VRefAuto b(v26);
        FUN_006c1ae0(b.mpObject, v26.GetParam());
        v30->push_back(&Elem7cIf(nInst, Helper::PtrGet(v26), flagsVec.Get()));
    }
    else {
        v30->push_back(&Elem7cElse());
    }

    usedScale = v08->size() - 1;
    *(*v15)[&usedScale] = v21;

    v18->push_back(Item24Local());

    Item24* v11 = (Item24*)((char*)v18->mpEnd - 0x18);
    FUN_00756860(v11, (PartManager*)v25, v24, v28);

    if (v17) {
        ConvertObjectIdsToIndices(v28);

        int streamIdxA = FindBlock(v28, 0x14, 0, 6, 8);
        int streamIdxB = FindBlock(v28, 0x15, 0, 6, 8);
        if (streamIdxA >= 0 && streamIdxB >= 0) {
            StreamInfoLocal streamA;
            StreamInfoLocal streamB;
            streamA.Init(&v28->mEntries.mpBegin[streamIdxA].mBlock);
            streamB.Init(&v28->mEntries.mpBegin[streamIdxB].mBlock);

            for (int i = 0, streamCount = (int)streamA.mCount; i < streamCount; i++) {
                Material* data212 = (Material*)((MaterialManager*)SP::MaterialManager())->GetMaterial(streamB.Slot(i));
                int shader244 = Helper::GetShaderData(data212, 0x217);
                int material = Helper::GetShaderData(data212, 0x244);

                int* tagObj = ((PairMapWrap*)v11)->FindNode(streamA.Slot(i));
                TagObject* slot = 0;
                if (tagObj != ((PairMapWrap*)v11)->EndNode()) {
                    slot = (TagObject*)tagObj[1];
                }

                void* data213 = slot ? ((TagWrap*)slot)->GetTagData(0x212) : 0;
                void* idx20d = slot ? ((TagWrap*)slot)->GetTagData(0x213) : 0;
                int node = slot ? slot->FindTag(0x20d) : -1;

                AtomicRef4Slot shader217((PartAbilitySlot*)new (kEditorAllocName, 0, 0u, (const char*)0, 0) PartAbilitySlot_s0040_aeb0());

                if (data213 != 0) {
                    ColorKeyPod zColor;
                    ((ColorKey*)&zColor)->Ctor();
                    zColor.type = 2;
                    zColor.b2 = *(float*)((char*)data213 + 0x0c);
                    zColor.a  = *(float*)((char*)data213 + 0x1c);
                    zColor.c  = 1.0f;
                    zColor.d  = 0.3f;
                    shader217.mpObject->Push((int)new (kEditorAllocName, 0, 0u, 0, 0) ColorAbility20(zColor));

                    Vec4 aEntries[2];
                    VectorCtorIterator(aEntries, 0x10, 2, (void*)FUN_00402ab0);
                    aEntries[0] = *(const Vec4*)((char*)data213 + 0x00);
                    *(float*)&aEntries[0].d = 1.0f;
                    aEntries[1] = *(const Vec4*)((char*)data213 + 0x10);
                    *(float*)&aEntries[1].d = 1.0f;
                    shader217.mpObject->Push((int)new (kEditorAllocName, 0, 0u, (const char*)0, 0) AbilityData_s0040_aeb0(aEntries));
                }
                else if (idx20d != 0) {
                    Pad::P2();
                    ColorKeyPod zColor;
                    ((ColorKey*)&zColor)->Ctor();
                    zColor.type = 2;
                    zColor.b2 = *(float*)((char*)idx20d + 0x24);
                    zColor.a  = *(float*)((char*)idx20d + 0x20);
                    zColor.c  = *(float*)((char*)idx20d + 0x28);
                    zColor.d  = *(float*)((char*)idx20d + 0x2c);
                    shader217.mpObject->Push((int)new (kEditorAllocName, 0, 0u, 0, 0) ColorAbility20(zColor));

                    Vec4 aEntries[2];
                    VectorCtorIterator(aEntries, 0x10, 2, (void*)FUN_00402ab0);
                    aEntries[0] = *(const Vec4*)((char*)idx20d + 0x00);
                    aEntries[1] = *(const Vec4*)((char*)idx20d + 0x10);
                    shader217.mpObject->Push((int)new (kEditorAllocName, 0, 0u, (const char*)0, 0) AbilityData_s0040_aeb0(aEntries));
                }

                if (material != 0) {
                }
                else if (shader244 != 0) {
                    ResourceKey_s0040_aeb0 key;
                    key.mName = 0;
                    key.mType = 0;
                    key.mFlags = 0;
                    if (!pBaker->GetResourceKey(&key.mName)) {
                        key.mName = 0xffffffff;
                    }
                    key.mType = 0x2f4e681c;
                    key.mFlags = GroupBitsLocal::MakeDefault();

                    AtomicRef8 res((RefCounted_s0040_aeb0*)((ResMgrLocal*)FUN_0067dd60())->Create(key, 2));
                    if (res.mpObject == 0 || (res.Get()->Flags() & 4) != 0) {
                        key.mName = EA::Hash::FNV1_String8("black", 0x811c9dc5, 1);
                        res = (RefCounted_s0040_aeb0*)((ResMgrLocal*)FUN_0067dd60())->Create(key, 0);
                    }
                    if (res.mpObject != 0) {
                        SlotAbility_s0040_ccb0* sa = new (kEditorAllocName, 0, 0u, (const char*)0, 0) SlotAbility_s0040_ccb0();
                        ((SlotAbility*)sa)->SetResource(0, res.mpObject);
                        ((ShaderState*)sa)->setSlotU0(0, 1);
                        ((ShaderState*)sa)->setSlotU1(0, 2);
                        shader217.mpObject->Push((int)sa);
                    }
                }
                else if (node >= 0) {
                    shader217.Get()->Push(FUN_0077d710(*((TagWrap*)slot)->EntryPtr(node)));
                }

                if (!shader217.Get()->mAbilities.empty()) {
                    Pad::P12();
                    (*(int*)((char*)this + 0x10f8))++;
                    PairIterWrap foundIt;
                    v14->Find(&foundIt.mpNode, &shader217.mpObject);
                    if (foundIt != ((AbilityMapWrap*)v14)->End()) {
                        streamA.Slot(i) = foundIt.Node()[1];
                    }
                    else {
                        int p1 = v02->size();
                        v02->push_back(*(const int*)&shader217.GetRef());
                        *(*v14)[&shader217.GetRef()] = p1;
                        streamA.Slot(i) = p1;
                        (*(int*)((char*)this + 0x10fc))++;
                    }
                }
                else {
                    Pad::P17();
                    streamA.Slot(i) = -1;
                }
            }
        }
    }

    if (((ModelWrap*)v24)->GetProps() != 0) {
        int count;
        char* pScaled;
        if (FUN_006a0ae0(((ModelWrap*)v24)->GetProps(), 0x32f4549, &count, &pScaled)) {
            if (((PartWrap*)pBaker)->HasFlag(0x27)) {
                ModLocal out = Helper::Compose(v24->mTransform, *((EditorPartXf_s0040_aeb0*)pBaker)->GetPartXf());
                for (int i = 0; i < count; i++) {
                    v27->push_back(*(RwVector3*)((char*)pScaled + i * 0xc));
                    v05->push_back_38(out);
                }
            }
            else {
                Pad::P4();
                int have = 0;
                cSPTransform* table;
                SP::GetPropertyAsTransformArray(((ModelWrap*)v24)->GetProps(), 0x2a907b6, &have, &table);
                Pad::P2();
                for (int i = 0; i < count; i++) {
                    v27->push_back(*(RwVector3*)((char*)pScaled + i * 0xc));
                    if (i < have) {
                        v05->push_back_38(Helper::Compose(v24->mTransform, *(Modifier*)((char*)table + i * 0x38)));
                    }
                    else {
                        v05->push_back_38(v24->mTransform);
                    }
                }
            }
        }

        Pad::P4();
        EA::ResourceMan::Key aPosKey;
        if (SP::GetPropertyAsKey_006a1250(((ModelWrap*)v24)->GetProps(), 0xf1fae962, &aPosKey)) {
            const int aKeyTag = (int)0xc045a9a3;
            int c6 = v25->GetPartCount(v24);
            PartKeyVecLocal partXf;
            partXf.Init(c6);
            v25->GetPartKeys(v24, (int*)partXf.mpBegin);

            Modifier keyVec;
            FUN_00409930(&keyVec);
            for (int i = 0; i < c6; i++) {
                if (((int*)partXf.mpBegin)[i] == aKeyTag) {
                    Modifier secondXf;
                    FUN_00409930(&secondXf);
                    TransformVec2Local tvec;
                    tvec.Init(c6);
                    v25->GetData2(v24, (int*)tvec.mpBegin);
                    FUN_00732270((char*)tvec.mpBegin + i * 0x30, &keyVec);
                    v25->GetData3(v24, (int*)tvec.mpBegin, 0);
                    FUN_00732270((char*)tvec.mpBegin + i * 0x30, &secondXf);
                    keyVec.Accumulate(secondXf);
                    Pad::P32();
                    keyVec.AccumulateScaled(*v25->GetKeyType(v24));
                    tvec.Done();
                    break;
                }
            }

            int p1 = -1;
            if (!baked.empty()) {
                p1 = v30->size() - 1;
            }
            ModLocal zOut = Helper::Compose(v24->mTransform, keyVec);
            ((TripleVector*)v03)->push_back(*(RwVector3*)&aPosKey);
            v09->push_back_38(zOut);
            v01->push_back(p1);
            Pad::P6();
            if (((PartWrap*)pBaker)->GetField3e0() == 0) {
                ((TripleVector*)v03)->push_back(*(RwVector3*)&aPosKey);
                v09->push_back_38(zOut);
                v01->push_back(p1);
            }
            partXf.Done();
        }

        uint32_t aThreshVal = 0;
        float c5 = 0.0f;
        if (Helper::GetUint32Prop(((ModelWrap*)v24)->GetProps(), 0x46d0560, aThreshVal) &&
            SP::GetFloatProperty(((ModelWrap*)v24)->GetProps(), 0x46d0572, c5)) {
            float s = c5 * ((PartWrap*)pBaker)->GetScale();
            if (s > *v23) {
                *v04 = (int)aThreshVal;
                *v20 = ((PartWrap*)pBaker)->GetScale();
            }
        }
    }

    v24->mTransform.AssignFrom(varC);
    FUN_00472540(&flagsVec);
    FUN_004a9b10(&v26);
    FUN_0041eb80(&baked);

    (*(uint32_t*)((char*)this + 0x10f4))++;
    ((EditorArg*)arg)->Finish(this);
}

// @ 0x0040cf60
ColorKey_s0040_ccb0::ColorKey_s0040_ccb0()
{
    type = 2;
    a = g_1485378;
    b2 = g_1485378;
    c = DAT_01485720;
    d = g_1485378;
    r = 0x5c;
    g = 0x44;
    b = 0x26;
}

// @ 0x0040cfd0
// The constructor is an in-class (inline) definition. This helper (not in the
// original) keeps one out-of-line copy of it alive so it is emitted as a symbol.
#pragma inline_depth(0)
void* KeepCreatureAbilityCtor(void* mem, uint16_t a, uint16_t b, void* c)
{
    return new (mem) CreatureAbility_s0040_ccb0(a, b, c);
}
#pragma inline_depth()

// @ 0x0040d0c0 (compiler-generated scalar deleting destructor of SlotAbility)
// @ 0x0040d010
SlotAbility_s0040_ccb0::SlotAbility_s0040_ccb0()
: CreatureAbility_s0040_ccb0(0x20d, 100, &mSlots)
{
    memset(&mSlots, 0, sizeof(mSlots));
}

// @ 0x0040d160
ListAbility_s0040_ccb0::ListAbility_s0040_ccb0()
{
}

// scalar deleting destructor of ListAbility (lifted byte-exact)
struct D_s0040_d260 { void FUN_0040d260(); };
#pragma pack(push, 1)
struct Fr0_s0040_d230 { int dead0[18]; };
struct Fr1_s0040_d230 { int dead0[1]; };
#pragma pack(pop)
struct D_s0040_d230 { int FUN_0040d230(int a4); };
// @ 0x0040d230
int D_s0040_d230::FUN_0040d230(int a4)
{
    Fr0_s0040_d230 fb;
    Fr1_s0040_d230 fa;
    ((D_s0040_d260*)(int)this)->FUN_0040d260();
    if ((a4 & 1) != 0) {
        EASTL_allocator_deallocate((void*)(int)this);
    }
    return (int)this;
}

#pragma pack(push, 1)
struct Fr0_s0040_d260 {
    int dead0[12];
    int v_l44;
    int dead1[3];
    int v_l28;
    int dead2[5];
};
#pragma pack(pop)
// @ 0x0040d260
void D_s0040_d260::FUN_0040d260()
{
    Fr0_s0040_d260 fb;
    ((C_004b5440_s0040_d260*)((int)this + 68))->FUN_004b5440();
    fb.v_l44 = (int)this + 48;
    fb.v_l28 = (int)(int)*(int*)(char*)fb.v_l44;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)fb.v_l44 + 4); fb.v_l28 = fb.v_l28 + 20) {
    }
    ((C_0050ea50_s0040_d260*)fb.v_l44)->FUN_0050ea50();
    ((C_0041f8e0_s0040_d260*)((int)this + 28))->FUN_0041f8e0();
    ((C_0041f760_s0040_d260*)((int)this + 8))->FUN_0041f760();
    *(int*)(char*)(int)this = (int)g_013ef094;
    return;
}

// legacy helper declarations for RefreshProperties (names by address)
struct PropValL_s0040_d2d0 {
    unsigned char data[16];
    uint16_t flags;
    uint16_t type;
    PropValL_s0040_d2d0() : flags(0), type(0) {}
};
struct IModelDataL_s0040_d2d0 { virtual int GetPartRoot(); };               // slot at +4
struct KeyedFloatListL_s0040_d2d0 { KeyedFloat* first; KeyedFloat* last; };
void __fastcall InitEmptyAL(void* p);                                       // 0x409930
void __cdecl    LocalCleanup1L();                                           // 0x472540
void __cdecl    LocalCleanup2L();                                           // 0x4a9b10
void __cdecl    LocalCleanup3L();                                           // 0x4ad330
void __fastcall FinishRefreshL(void* self);                                 // 0x422360
void __fastcall WrapIntL(void* p);                                          // 0x422eb0
void __cdecl    FreePropValL(int);                                          // 0x93db80
float* __cdecl  GetDefaultScaleL();                                         // 0x41ea70
void __cdecl    ApplyScaleL(float);                                         // 0x409b30
void __cdecl    WrapArrayL(int, int, void* base, int stride, int count);    // 0x93dd80
void __cdecl    InitBoolL(char*);                                           // 0x540470
void __fastcall CollectKeyedFloatsL_s0040_d2d0(void* model, KeyedFloatListL_s0040_d2d0* out);      // 0x4333c0
void __fastcall WrapFloatL(float* p);                                       // 0x428060
void __cdecl    FreeKeyedFloatsL();                                         // 0x45daf0
void __fastcall WrapPtrL(void* p);                                          // 0x4279d0
int  __fastcall GetPartInfoL(int part, void* tmp);                          // 0x41df50
void __cdecl    PostPartL();                                                // 0x4237d0
void __fastcall WrapKeyL(void* p);                                          // 0x427fd0

// @ 0x0040d2d0
void Editor_s0040_aeb0::ProcessSkipped(void* arg)
{
    struct EmptyAlloc {
        __forceinline EmptyAlloc() {}
        __forceinline operator const char&() const { return *(const char*)this; }
    };
    struct ARCLocal : AutoRefCount_s0040_d2d0 {
        __forceinline ARCLocal() { mp = 0; }
    };
    struct RefBLocal : RefHolderB_s0040_d2d0 {
        __forceinline RefBLocal() { mp = 0; }
    };
    struct Elem7cLocal {
        Transform a;
        Transform b;
        int mField;
        ARCLocal mRef;
        RefBLocal mHolder;
        __forceinline Elem7cLocal() : mField(0) {}
        __forceinline ~Elem7cLocal() { unsigned pad[2]; }
    };
    struct KFListLocal : KeyedFloatList {
        void* alloc[2];
        __forceinline KFListLocal(const char& a = EmptyAlloc()) : KeyedFloatList(a) {}
        __forceinline ~KFListLocal() {
            for (KeyedFloat* p = first; p < last; ++p) {
                unsigned pad[1];
            }
        }
    };
    struct IntFlagVar : EA::Variant {
        __forceinline IntFlagVar(const int& v) {
            mTypeId = 9;
            mFlags = 2;
            EA::Variant::operator=(v);
        }
    };
#pragma pack(push, 1)
    struct PVar {
        unsigned char raw[0x10];
        unsigned short mFlags;
        unsigned short mTypeId;
        __forceinline PVar(const float& x) : mFlags(0), mTypeId(0) {
            *(EA::Variant*)this = x;
        }
        __forceinline PVar(const int& x) : mFlags(0), mTypeId(0) {
            *(EA::Variant*)this = x;
        }
        __forceinline PVar(const unsigned int& x) : mFlags(0), mTypeId(0) {
            *(EA::Variant*)this = x;
        }
        __forceinline PVar(const eastl::basic_string<wchar_t, eastl::allocator>& x) : mFlags(0), mTypeId(0) {
            *(EA::Variant*)this = x;
        }
        __forceinline ~PVar() {
            if (mFlags & 4) ((EA::Variant*)this)->Destruct(0);
        }
        __forceinline operator const EA::Variant&() const { return *(const EA::Variant*)this; }
    };
#pragma pack(pop)
    struct Var : EA::Variant {
        __forceinline Var() {}
        __forceinline Var(uint16_t typeId, uint16_t flags, const void* data, uint32_t elemSize, uint32_t elemCount, bool copy) {
            if (copy) Construct(typeId, (uint16_t)(flags | kfCArray | kfConstruct), data, elemSize, elemCount);
            else Construct(typeId, (uint16_t)(flags | kfRawPointer), data, elemSize, elemCount);
        }
    };
    struct ModelWrap : RefreshModel_s0040_d2d0 {
        __forceinline int GetKind() const { return mKind; }
    };
    struct Helper {
        static __forceinline bool GetFloatProp(const SP::cPropertyList* list, uint32_t id, float& out) {
            const EA::Variant* prop;
            if (list != 0 && list->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeFloat) {
                out = *prop->GetFloat();
                return true;
            }
            return false;
        }
        static __forceinline void SetProp(EA::AutoRefCount<SP::cPropertyList>* bagPtr, uint32_t id, const EA::Variant& v) {
            (*bagPtr)->SetProperty(id, v);
        }
        static __forceinline void Pad3() {
            unsigned pad[3];
        }
        static __forceinline void* VecData(const TripleVector* v) { return v->mpBegin; }
        static __forceinline int VecCount12(const TripleVector* v) { return ((char*)v->mpEnd - (char*)v->mpBegin) / 0xc; }
        static __forceinline void* ModData(const ModifierVector* v) { return v->mpBegin; }
        static __forceinline int ModCount12(const ModifierVector* v) { return ((char*)v->mpEnd - (char*)v->mpBegin) / 0xc; }
        static __forceinline int ModCount56(const ModifierVector* v) { return ((char*)v->mpEnd - (char*)v->mpBegin) / 0x38; }
        static __forceinline int TriCount56(const TripleVector* v) { return ((char*)v->mpEnd - (char*)v->mpBegin) / 0x38; }
        static __forceinline int* IntData(const IntVector_s0040_aeb0* v) { return v->mpBegin; }
        static __forceinline int IntCount(const IntVector_s0040_aeb0* v) { return v->mpEnd - v->mpBegin; }
    };

    RefreshModel_s0040_d2d0* model = *(RefreshModel_s0040_d2d0**)((char*)this + 0x334);
    void* flagBits = (char*)this + 0x234;
    Item7cVector* props = &this->mBakedAnims;
    (void)flagBits;

    if (!((RefVector_s0040_aeb0*)props)->empty()) {
        props->push_back(&Elem7cLocal());
    }

    EA::AutoRefCount<SP::cPropertyList>* s9 = (EA::AutoRefCount<SP::cPropertyList>*)((char*)this + 0x434);
    if (*s9 == 0) {
        model->Clear();
        ((Registry_s0040_d2d0*)arg)->AddB((char*)this);
        return;
    }

    TripleVector* arrC = &this->mVarA;
    ModifierVector* vecB = &this->mVarB;
    ModifierVector* s3 = &this->mVarC;
    TripleVector* s11 = &this->mVarD;
    IntVector_s0040_aeb0* vecE = &this->mVarE;
    int* s4 = &this->mThreshold;
    float* s14 = &this->mScaleUsed;
    ModifierVector* xforms = &this->mComposedXforms;
    (void)xforms;

    (*s9)->SetProperty(0x7ff150b, IntFlagVar(this->mFirstFlag));

    if (!((RefVector_s0040_aeb0*)arrC)->empty()) {
        float scale = 1.0f;
        if (Helper::GetFloatProp(*s9, 0xfba611, scale)) {
            int i = 0;
            int n = ((char*)vecB->mpEnd - (char*)vecB->mpBegin) / 0x38;
            for (; i < n; i++) {
                ((Transform*)((char*)vecB->mpBegin + i * 0x38))->Scale(scale);
            }
        }
        Var p1(0x20, 0x80, Helper::VecData(arrC), 0xc, Helper::VecCount12(arrC), true);
        Var p2(0x38, 0x80, Helper::ModData(vecB), 0x38, Helper::ModCount56(vecB), true);
        (*s9)->SetProperty(0x2a907b5, p1);
        (*s9)->SetProperty(0x2a907b6, p2);
    }

    if (!((RefVector_s0040_aeb0*)s3)->empty()) {
        float scale = 1.0f;
        if (Helper::GetFloatProp(*s9, 0xfba611, scale)) {
            int i = 0;
            int n = ((char*)s11->mpEnd - (char*)s11->mpBegin) / 0x38;
            for (; i < n; i++) {
                ((Transform*)((char*)s11->mpBegin + i * 0x38))->Scale(scale);
            }
        }
        Var c(0x20, 0x80, Helper::ModData(s3), 0xc, Helper::ModCount12(s3), true);
        Var b(0x38, 0x80, Helper::VecData(s11), 0x38, Helper::TriCount56(s11), true);
        Var p2(9, 0x80, Helper::IntData(vecE), 4, Helper::IntCount(vecE), true);
        (*s9)->SetProperty(0xf1fae962, c);
        (*s9)->SetProperty(0xf1fae963, b);
        (*s9)->SetProperty(0x4caccce, p2);
    }

    if ((*s9)->HasProperty(0x720be500) && (*s9)->HasProperty(0x720be501) &&
        (*s9)->HasProperty(0x720be502)) {
        KFListLocal list;
        CollectKeyedFloats(model, &list);
        float res = 0.0f;
        int s2 = 0;
        int s4 = list.last - list.first;
        for (; s2 < s4; s2++) {
            float v = list.first[s2].value * g_13eb2ac;
            switch (list.first[s2].key) {
            case 0x11b78a71:
                (*s9)->SetProperty(0x720be502, PVar(v));
                break;
            case 0x6329468:
            case 0x6329469:
            case 0x632946a:
            case 0x11b78a72:
                res += v;
                break;
            case 0x11b78a70:
                (*s9)->SetProperty(0x720be500, PVar(v));
                break;
            }
        }
        (*s9)->SetProperty(0x720be501, PVar(res));
    }

    const wchar_t* part = model->GetPartName();
    if (part != 0) {
        Helper::SetProp(s9, 0x43afa7e, PVar(*(const eastl::basic_string<wchar_t, eastl::allocator>*)&RefreshWStr_s0040_d2d0(part, EmptyAlloc())));
        Helper::Pad3();
    }

    if (*s4 != 0) {
        Helper::SetProp(s9, 0x46d0560, PVar(*(const unsigned int*)s4));
        Helper::SetProp(s9, 0x46d0572, PVar(*s14));
    } else {
        Helper::SetProp(s9, 0x46d0572, PVar(1));
        switch (((ModelWrap*)model)->GetKind()) {
        case -0x43efbe1a: case -0x65282b56: case -0x3f48bd79: case -0x98f55bd:
        case 0x7d433fad:
            (*s9)->SetProperty(0x46d0560, PVar(*(const unsigned int*)&g_KeyA));
            break;
        case -0x7069c235: case -0x3ea96a26: case 0x1f2a25b6: case 0x2a5147a9:
            (*s9)->SetProperty(0x46d0560, PVar(*(const unsigned int*)&g_KeyB));
            break;
        case 0x1a4e0708: case -0x671fc3f3: case 0x441cd3e6: case 0x2090a11b:
        case 0x449c040f:
            (*s9)->SetProperty(0x46d0560, PVar(*(const unsigned int*)&g_KeyC));
            break;
        }
    }

    if (!(*s9)->HasProperty(0x4a5b8d2)) {
        switch (((ModelWrap*)model)->GetKind()) {
        case 0x47c10953:
            (*s9)->SetProperty(0x4a5b8d2, PVar(*(const unsigned int*)&g_KeyD));
            break;
        case 0x72c49181:
            (*s9)->SetProperty(0x4a5b8d2, PVar(*(const unsigned int*)&g_KeyE));
            break;
        }
    }

    bool s7 = (this->mFlags238 & 0x100) != 0;
    if (s7) {
        (*s9)->SetProperty(0xafb4cda4, PVar(+(*(int*)((char*)this + 0x10fc))));
        (*s9)->SetProperty(0x98e3be5, PVar(+(*(int*)((char*)this + 0x10f8))));
    }

    model->Clear();
    ((Registry_s0040_d2d0*)arg)->AddB((char*)this);
}

// @ 0x0040e5b0
bool Obj::OnA(int)
{
    struct H {
        static __forceinline bool Query(Releasable* obj, uint32_t id, void** out) {
            return GetPropertyAsKeyGroup(obj, id, out);
        }
        static __forceinline void Release(Releasable*& p) {
            uint32_t dead[25];
            if (p)
                p->Release();
        }
    };
    struct __declspec(align(4)) Data : BigScratch {};
    Flags* o = &opts;
    if (o->flags & 4) {
        RefPtr_s0040_e5b0 res;
        wchar_t* name = L"unknown";
        res.p = 0;
        void* dirOwner;
        if (GetApp()->GetKind() == 0xDBDBA1) {
            PathProvider* pp = GetApp()->GetPathProvider();
            name = ((PathNameRef*)pp->GetName())->GetString();
            GetSink()->Set(pp->Lookup(g_SomeKey, res.Reset()));
        }
        const uint32_t iid = 0x70104290;
        if (H::Query(res.p, iid, &dirOwner) && GetDir(dirOwner)) {
            FormatPath(path, L"%ls/%ls.zpr", GetDir(dirOwner)->GetDirName(), name);
        } else {
            FormatPath(path, L"%ls.zpr", name);
        }
        H::Release(res.p);
    }
    Data scratch;
    str42c.Assign(scratch.Init());
    scratch.Done();
    SP::MessageServer()->MessageSend(0x29D252F, 0, 0);
    return true;
}

// @ 0x0040e800
bool Dispatcher::Handle(uint32_t id, int arg)
{
#define OBJ ((Obj*)((char*)this - 4))
    switch (id) {
    case 0x29D252F: return OBJ->OnClear(arg);
    case 0x2458018: return OBJ->OnReset(arg);
    case 0x67B65F1: return OBJ->Fn40eb70();
    case 0x67B65F2: return OBJ->Fn40f110();
    case 0x245801E: return ((SelectCommand*)OBJ)->Execute(arg);
    case 0x522264D: return OBJ->Fn40f4a0(arg);
    case 0x52DEB99: return OBJ->Fn40f820((MsgIn*)arg);
    case 0x5302B02: return OBJ->Fn40fc00((MsgIn*)arg);
    case 0x530781E: return ((EditorHandler*)OBJ)->HandleMessage((EditorMessage*)arg);
    case 0x52DEB9E: return OBJ->Fn4103c0(arg);
    case 0x29D3C4C: return OBJ->Fn410dd0(arg);
    case 0x29D57F4:
        if (enabled)
            return OBJ->Fn410f90(arg);
        else
            return false;
        break;
    }
    return false;
#undef OBJ
}

// @ 0x0040e9c0
bool Obj::OnClear(int)
{
    int i = 0;
    int count = vec.size();
    for (; i < count; i = i + 1) {
        void* p = *(void**)(vec.begin + i * 16 + 0xc);
        operator delete[](p);
    }
    vec.clear();
    f3f8 = 0;
    ProcessLayout(lay338, f228, f230, f3f8, f39c, f3b0, f3c8, f374);
    return true;
}

// @ 0x0040eab0
bool Obj::OnReset(int)
{
    // Retain the unused inlined clear frame without reading its storage.
    uint32_t resetFrame[10];
    Range2* clearRange = &r34c;
    clearRange->Clear(clearRange->begin, clearRange->end);
    f3f8 = 0;
    f3fc = 0x10;
    {
        Provider* prov = provider;
        if (prov) {
            Prop* prop;
            if (prov->GetProp(0x67B804D, &prop) && prop->type == 9) {
                f3fc = *((ValueRef*)prop)->Get();
            }
        }
    }
    { uint32_t finalFrame; }
    SP::MessageServer()->MessagePost(0x67B65F1, 0, 0, 0);
    return true;
}

// @ 0x0040eb70
bool EditorPartList::ProcessBatch()
{
    int n = mKeys.size();
    int stop = n;
    if (stop - mStart > mCount)
        stop = mStart + mCount;
    bool pro = (mFlags & 0x100) != 0;
    for (int i = mStart; i < stop; ++i) {
        Key* key = mKeys.At(i);
        PartXform38* xf = &mpXf38[i];
        int b;
        if (pro)
            BakeMeshTexCoords(key, xf, 2);
        FitPart(&mpXf38[i], mKeys.At(i));
        if (pro) {
            HolderPtr<PartHolder> hold(new ("Editor") PartHolder((const PartHolder*)key));
            TouchPart((Key*)hold.mp, 0, 2);
            mHolders.push_back(&hold.mp);
            IntVec vec;
            int x0 = QueryPart(key, 0x14, 0, 0, 0xe);
            if (x0 >= 0)
                vec.push_back(x0);
            b = QueryPart(key, 8, 2, 0, 0xe);
            if (b >= 0)
                vec.push_back(b);
            if (!vec.empty()) {
                ApplyShapes(key, (unsigned)(vec.mpEnd - vec.mpBegin), vec.data());
            }
        }
        TouchPart(mKeys.At(i), 0, 1);
        if (At7c(i)->GetSource()) {
            mpXf7C[i].Rebuild(At38(i));
            mpXf7C[i].Invert();
        }
    }
    if (stop < n) {
        mStart = stop;
        SP::MessageServer()->MessagePost(0x67B65F1, 0, 0, 0);
    } else {
        bool ok = true;
        ReadFlag(ok);
        if (ok)
            SP::MessageServer()->MessagePost(0x67B65F2, 0, 0, 0);
        else
            GetService2()->Run(0x245801E);
    }
    return true;
}

// @ 0x0040efa0
void PartTransform::Invert()
{
    mScale = DAT_01485720 / mScale;
    Matrix3_s0040_eb70 tmp;
    mRotation = *Matrix3Inverse(&tmp, &mRotation);
    mPosition *= -mScale;
    mPosition.MulAssign(mRotation);
}

// @ 0x0040f070
PartHolder::PartHolder(const PartHolder* src)
: mA(src->mA), mB(src->mB), mC(src->mC), mD(src->mD) {}

// @ 0x0040f110
bool EditorPartList::Rescan()
{
    unsigned filter = 0x40B1A842;
    bool found = false;
    mpProps->Get(0x5B9A4FB, &filter);
    mpProps->GetBool(0x5B9A1EC, &found);
    if (!found) {
        KeyVec keys((AllocTag()));
        keys.reserve(mKeys.size());
        for (unsigned idx = 0; idx < mKeys.size(); ++idx) {
            if (mpEnabled[idx])
                keys.push_back(&mKeys.mpBegin[idx]);
        }
        Merge(&keys, 0x2E9E052, 0x2E9E05E, 0, &mpXf7C, 0);
        mpCached = GetSource()->Lookup(0x2E9E052, 0x2E9E05E, 0);
        KeyVec w;
        Collect(&w, GetSourcePlain(), filter, 0);
    } else {
        Collect(&mKeys, GetSourceWide(), filter, 1);
    }
    return true;
}

extern "C" {
extern void* vtbl_Editor_cEditorResource[];
extern void* vtbl_Simulator_cCreatureAbility[];
extern void* vtbl_BakeJob_Final0[];   // 0x013eb928
extern void* vtbl_BakeJob_Final1[];   // 0x013eb924
}

// Base pieces of the bake job (see s004103c0 for the constructor).
struct BakeJobDtor {
    void** vp;                // +0
    void** vp2;               // +4
    uint32_t pad8;            // +8 (refcount)
    bool mbDone;              // +0xC
    ~BakeJobDtor();
};

// @ 0x00410d70
BakeJobDtor::~BakeJobDtor()
{
    vp = vtbl_BakeJob_Final0;
    vp2 = vtbl_BakeJob_Final1;
    if (!mbDone) {
        SP::MessageServer()->MessagePost(0x29d3c4c, 0, 0, 0);
    }
    vp2 = vtbl_Simulator_cCreatureAbility;
    vp = vtbl_Editor_cEditorResource;
}

// @ 0x00410dd0
bool EditorHost::OnUpdate(int)
{
    if (mFlags & 4) {
        SlotTable_s0041_0d70* gfxSysB;
        int hRes_;
        int argX;
        uint32_t spare[13];
        Request_s0041_0d70* pReq8;
        SlotInfo* pInfo3;
        struct XY { uint16_t x, y; } ptOut;
        uint32_t keyY[2];
        int pad2A;
        uint32_t handle3[7];
        keyY[0] = 0xffffffff;
        keyY[1] = 0xffffffff;
        GetCursorSource()->GetCurrent(keyY);
        gfxSysB = GraphicsSystem_0067dda0();
        pInfo3 = gfxSysB->Lookup(keyY[0], keyY[1]);
        ptOut.y = pInfo3->mY;
        ptOut.x = pInfo3->mX;
        pReq8 = CreateRequest(ptOut.x, ptOut.y, 1, 0x208, 0x15);
        if (pReq8->Open(2, 0, handle3)) {
            hRes_ = pReq8->GetHandle(0);
            ((SlotRef*)pInfo3)->Bind(handle3[0], hRes_, 0);
            pReq8->Close(handle3);
        }
        if (!((FlagCheck*)mCallbackObj)->IsSet()) {
            argX = mCallbackArg;
            SubmitCallback(*(Callback*)mCallbackObj, pReq8, argX);
        }
        DestroyRequest(pReq8);
    }
    if (mbPending) {
        SP::MessageServer()->MessageSend(0x3fc3f13, 0, 0);
        mbPending = false;
    } else if (!mbHaveOwner || mOwner == 0) {
        SP::MessageServer()->MessageSend(0x29d57f4, 0, 0);
    }
    return true;
}

// @ 0x00410f90
bool EditorHost2::OnFrame(int)
{
    if (mpHolder.get()) {
        mpHolder->Unlink();
        mpHolder = 0;
    }
    int i = 0;
    int n = mVec.Count();
    for (; i < n; ++i) {
        void* p = mVec.PtrAt(i);
        EASTL_allocator_deallocate(p);
    }
    mVec.Clear();
    mTimerB.Update();
    float a = mTimerB.Seconds();
    float elapsed = mTimerA.Seconds() + a;
    mLastTime = elapsed;
    mTotalTime += elapsed;
    ++mBakeCount;
    if (mFlags & 0x40) {
        ((void (__thiscall*)(void*, uint32_t*, bool, const wchar_t*))vp[0x70 / 4])
            (this, mpResource->GetKey(), (mFlags & 0x80) != 0, L"PreBaked");
    }
    ++mFrameCount;
    GetTimeSource()->Tick();
    SubStep(mSub, elapsed, a);
    Finish(0);
    return true;
}

// @ 0x004111e0
namespace SendSel {
void Panel_s0041_11e0::PostSelectionMessages(Params* p, float f1, float f2)
{
    Msg_s0041_11e0* mm;
    Msg_s0041_11e0* sel;
    bool ownsT = !(flags238 & 2);
    TRef target;
    GetLookup()->Find(p->a, p->c, target.AsOutParam());
    if (target.p) {
        if (target->Has(0x3704e55)) {
            target->SetProp(0x3704e55, Variant_s0041_11e0(true));
            SlotMsg_s0041_11e0 m(0xf62def);
            m.Set(0, 0xb1b104);
            m.Set(1, p->c);
            m.Set(2, p->a);
            MessageManager()->Send(0xf62def, &m, 0);
            if (ownsT) FreeTarget(target.get(), 1);
        }
    }
    if (TypeOf(p->GetGroup()) == 0x62) {
        uint32_t id2 = WithClass(p->c, 1);
        GetLookup()->Find(p->a, id2, target.AsOutParam());
        if (target.p) {
            if (target->Has(0x3704e55)) {
                target->SetProp(0x3704e55, Variant_s0041_11e0(true));
                SlotMsg_s0041_11e0 m(0xf62def);
                m.Set(0, 0xb1b104);
                m.Set(1, id2);
                m.Set(2, p->a);
                MessageManager()->Send(0xf62def, &m, 0);
                if (ownsT) FreeTarget(target.get(), 1);
            }
        }
    }
    mm = new ("Editor") SlotMsg_s0041_11e0(0x4d18324);
    mm->Set(0, p->a);
    mm->Set(1, p->c);
    mm->Set(2, p->b);
    mm->SetF(3, f1);
    mm->SetF(4, f2);
    MessageManager()->Post(0x4d18324, mm, 0, 0);
    sel = new ("Editor") SlotMsg_s0041_11e0(0x695e243);
    sel->Set(0, p->a);
    sel->Set(1, p->c);
    sel->Set(2, p->b);
    sel->Set(3, arg234);
    sel->Set(4, 0);
    MessageManager()->Post(0x695e243, sel, 0, 0);
    sentFlag = 1;
}
}  // namespace SendSel

// @ 0x00411890
namespace ResetSel {
void Panel_s0041_11e0::CommitAndReset(bool flag)
{
    TmpB b;
    if ((flag2c4 || flag259) && !sentFlag && mCurrent.mKey.mInstance != 0 && mCurrent.mKey.mInstance != (uint32_t)-1) {
        Msg_s0041_11e0* m = new ("Editor") BMsg(0x695e243);
        m->Set(0, mCurrent.mKey.mInstance);
        m->Set(1, mCurrent.mKey.mType);
        m->Set(2, mCurrent.mKey.mGroup);
        m->Set(3, mCurrent.mFormat.mTypeID);
        m->Set(4, (flag != 0) + 1);
        GetMsgMgr()->Post(0x695e243, m, 0, 0);
    }
    preloader.Reset();
    mCurrent = BakeEntry();
    if (obj330.Get()) {
        obj330->Release(1);
        obj330 = 0;
    }
    ScratchSlots<5>();  // retail: 5 dead dwords, left by rejected inline preparations of the next three calls
    ((PtrHolder*)&obj330)->Set(b.Init()); b.Fini();
    flag2c4 = 0;
    flag259 = 0;
    sentFlag = 0;
}
}  // namespace ResetSel

// @ 0x00411b90
namespace A {
Obj_s0041_1b90& Obj_s0041_1b90::operator=(const Obj_s0041_1b90& o)
{
    Owned_s0041_1b90* old;
    Owned_s0041_1b90* n = o.owned;
    if (n != owned) {
        old = owned;
        if (n) n->AddRef();
        owned = n;
        if (old) old->Release();
    }
    f04.Set(o.f04.pad);
    f08.Assign(o.f08);
    f1c.Assign(o.f1c);
    f30.Assign(o.f30);
    f44.Assign(o.f44);
    f58.Assign(o.f58);
    f6c.Assign(o.f6c);
    ScratchSlots<2>();
    f80.Assign(o.f80);
    f98.Assign(o.f98);
    fac.Assign(o.fac);
    AssignShared(o.c0, &c0);
    AssignShared(o.c4, &c4);
    c8 = o.c8;
    cc = o.cc;
    d0 = o.d0;
    ScratchSlots<8>();
    fe0.Assign(o.fe0);
    f4a = o.f4a;
    f4b = o.f4b;
    f8 = o.f8;
    fc.Assign(o.fc);
    tail = o.tail;
    return *this;
}
}  // namespace A

// @ 0x00411e50
namespace B {
void Obj2::Tick()
{
    uint32_t keyI = keyInst;
    uint32_t keyT = keyType;
    uint32_t keyG = keyGroup;
    ModelList* list = cell->mid->inner->models;
    if (list) {
        if (!list->IsEmpty() && (*list->items)->type == 0x210) {
            TransformHdr* h = (*list->items)->hdr;
            h->x = ((Cam*)cell)->x;
            h->y = ((Cam*)cell)->y;
            h->z = ((Cam*)cell)->z;
        }
    }
    IProps* props = 0;
    IResMgr* mgr = GetResMgr();
    if (mgr->Open(keyI, (keyG & 0xffff00ff) | 0x6200, 0)) {
        bool flag;
        if (GetBoolProperty(props, 0x3f32ad2, &flag) && flag) {
            if (keyT == 0x438f6347) {
                uint32_t nameId = GetNameId(0);
                Str16 s;
                s.kind = 2;
                s.flags = 9;
                s.Assign(nameId);
                props->SetValue(0x4239b99, &s);
                if (s.kind & 4) s.Destruct(false);
            }
            ApplyProps(props, f74, 0);
        }
    }
    float a = 0.0f, b = 0.0f;
    UpdateCounter(&c2);
    b = (float)ReadCounter(&c2) * c2.scale;
    a = (float)ReadCounter(&c1) * c1.scale + b;
    lastA = b;
    sumA = sumA + b;
    cntB = cntB + 1;
    if (flags & 0x40)
        SetPreBaked(&keyI, (flags & 0x80) != 0, L"PreBaked");
    cntA = cntA + 1;
    if (!(flags & 2)) {
        void* buf = AllocBuf(0x11ac1ac);
        BindKey(keyInst, keyGroup, buf, 1);
        uint32_t g2 = (keyGroup & 0xffff00ff) | 0xe300;
        BindKey(keyInst, g2, buf, 1);
        if (((keyG >> 16) & 0xff) == 0x62) {
            IKeyHolder* holder = 0;
            IResMgr* m2 = GetResMgr();
            if (holder) { IKeyHolder* t = holder; holder = 0; t->Release(); }
            if (m2->Open(keyI, (keyG & 0xe0ffffff) | 0x01000000, 0)) {
                IIter* it = GetIter();
                for (int i = 0; i < 4; ++i) {
                    uint32_t k[4] = { 0, 0, 0, 0 };
                    if (FindEntry(holder, 0xf9efbb + i, k) && ((k[2] >> 24) & 0x1f) == 1) {
                        IRelease* out = 0;
                        if (it->Next(k, &out, 0, 0, 0, 0)) PutBack(out, 1);
                        if (out) out->Release();
                    }
                }
            }
            if (holder) holder->Release();
        }
    }
    ApplyBlend(&keyInst, a, b);
    if (props) ((IRelease*)props)->Release();
}
}  // namespace B

// @ 0x004124b0
void Owner::Rebuild()
{
    entries.clear();
    offsets.clear();

    IResourceManager_s0041_24b0* pManager = GetResourceManager_s0041_24b0();
    KeyVector_s0041_24b0 keys((Tag()));
    pManager->GetKeys(g_ResourceGroup, &keys);

    for (int i = 0, numKeys = keys.size(); i < numKeys; i++) {
        int subCount; Entry* subs;
        RefSlot res = {0};
        if (pManager->GetResource(keys[i], g_ResourceGroup, res.GetAddress())) {
            if (GetArrayProp(res.get(), 0xf05faa79, &subCount, &subs) && subCount != 0) {
                for (int j = 0; j < subCount; j++) {
                    int* pIndices; int nIdx; int nPositions; void* pPositions; int* pValues; int nValues;
                    RefSlot pResource = {0};
                    if (pManager->GetResource(subs[j].key, g_ResourceGroup, pResource.GetAddress())) {
                        if (GetPropertyAsVector3Array_006a0990(pResource.get(), 0x105f5303, &nPositions, &pPositions) &&
                            GetArrayPropB(pResource.get(), 0x105f5302, &nIdx, &pIndices) &&
                            GetArrayPropB(pResource.get(), 0x105f5304, &nValues, &pValues) &&
                            nPositions >= 3 && nPositions == nIdx && nPositions == nValues)
                        {
                            ((TripleVec*)&entries)->PushBackDefault();
                            ScratchSlots<6>();
                            Entry* e = entries.end - 1;
                            e->key = keys[i];
                            e->count = nPositions;
                            e->offset = offsets.size();
                            offsets.insert(offsets.End(), pPositions, (char*)pPositions + nPositions * 12);
                            offsets.insert(offsets.End(), pIndices, pIndices + nPositions);
                            offsets.insert(offsets.End(), pValues, pValues + nPositions);
                        }
                    }
                }
            }
        }
    }
    Sort_s0041_24b0(entries.Begin(), entries.End(), GetCompareFn());
}

// @ 0x00412900
namespace A {
int Builder::BuildRope(Node* nodes, int count, int idx, uint32_t colA, uint32_t colB, uint32_t colMid, int prev)
{
    const float minWidth = 0.3f;
    const float kPropA = 1.0f;
    const float tenth = 0.1f;
    const uint32_t linkW = 0xfba611;
    const uint32_t kPropB = 0xfe0926f6;
    const uint32_t minW = 0x105f54ff;
    const uint32_t juc = 0xf061e767;
    Node* kPropScale = nodes + idx;
    float dir = kPropScale->radius;
    Vec3 gbc(kPropScale->pos);
    Vec3 one(0.0f, -dir, 0.0f);
    one.Rotate(kPropScale->axis);
    one += kPropScale->pos;
    Scratch_s0041_2900<6>();
    int tl = LookupEffect(kPropScale->keyA, kPropScale->keyB);
    if (tl == 0)
        return prev;
    float fx = 0.5f;
    GetFloatProp(tl, kPropB, &fx);
    float base = fx * tenth;
    if ((kPropScale->flags & 0x10) == 0) {
        float scale = 1.0f;
        int keyB = 0;
        int keyA = 0;
        GetFloatProp(tl, linkW, &scale);
        GetIntProp(tl, minW, &keyB);
        GetIntProp(tl, juc, &keyA);
        if (keyB != 0 && keyA != 0) {
            float* sa = this->data;
            Track* data = tracks.mpBegin;
            Track* hz = data + tracks.size();
            Track* le = FindFirst(data, hz, keyB);
            Track* lb = FindFirst(data, hz, keyA);
            int nb = 0;
            int na = 0;
            for (Track* it = le; it != hz && it->key == keyB; ++it)
                nb++;
            for (Track* jt = lb; jt != hz && jt->key == keyA; ++jt)
                na++;
            if (nb == na) {
                for (int k = 0; k < nb; k++) {
                    if (le[k].count != le[k].count)
                        break;
                    int cur = le[k].count;
                    VecR* wA = (VecR*)(sa + le[k].off);
                    float* wB = sa + le[k].off + cur * 3;
                    float* start = sa + le[k].off + cur * 4;
                    VecR* fnc = (VecR*)(sa + lb[k].off);
                    float* widB = sa + lb[k].off + cur * 3;
                    float* so = sa + lb[k].off + cur * 4;
                    int posB = path->points.size();
                    int g = 0;
                    if (prev == -1) {
                        path->Link(posB, posB + 1, minWidth, colMid);
                        posB++;
                    } else {
                        path->Link(prev, posB, minWidth, colMid);
                        g = 1;
                    }
                    for (int i = g; i < cur; i++) {
                        float p = kPropScale->t;
                        float w1 = kPropScale->w0;
                        float w = kPropScale->w1;
                        if (0.0f > w)
                            w = 1.0f;
                        Vec3 d;
                        d = gbc + (one - gbc) * Lerp1(start[i], so[i], p);
                        float f1 = 1.0f - Length2(d - gbc) / dir;
                        Scratch_s0041_2900<1>();
                        float tt = 1.0f - Length2(d - one) / dir;
                        Scratch_s0041_2900<1>();
                        float f0 = Lerp1(0.0f, w1, f1) + Lerp1(0.0f, w, tt);
                        f0 *= scale;
                        float c0 = Lerp1(wB[i], widB[i], p) * f0;
                        if (base > c0)
                            c0 = base;
                        Scratch_s0041_2900<10>();
                        d += Lerp3(wA[i], fnc[i], p) * f0 * kPropScale->axis;
                        uint32_t col;
                        if (i == 0)
                            col = colA | 0x80000000;
                        else if (i == cur - 1)
                            col = colB | 0x80000000;
                        else {
                            col = colMid;
                            path->Link(posB, posB + 1, minWidth, colMid);
                            posB++;
                        }
                        path->AddPoint(d, kPropA, c0, col);
                    }
                    posB++;
                }
            }
        } else {
            float pe = Max(Eps_s0041_2900(), MinLen(kPropScale->e1 - kPropScale->e0));
            float w27 = pe * 3.0f;
            float w2 = pe * 2.7f;
            float w3 = pe * 2.0f;
            Vec3 pm = gbc + (one - gbc) * 0.5f;
            if (prev == -1)
                prev = path->AddPoint(gbc, kPropA, w27, colA | 0x80000000);
            int mid = path->AddPoint(pm, kPropA, w2, colMid);
            int bw = path->AddPoint(one, kPropA, w3, colB | 0x80000000);
            path->Link(prev, mid, minWidth, colMid);
            path->Link(mid, bw, minWidth, colMid);
        }
    } else {
        Vec3 pB(gbc);
        Vec3 a(one);
        Vec3 w2(pB);
        Vec3 pA(a);
        if (kPropScale->parent != -1 && (nodes[kPropScale->parent].flags & 4))
            w2 = nodes[kPropScale->parent].pos;
        for (int j = idx + 1; j < count && *((unsigned char*)&nodes[j] + 0xb) == 3 && nodes[j].parent >= idx; j++) {
            if (nodes[j].parent == idx) {
                pA = Vec3(0.0f, -nodes[j].radius, 0.0f);
                pA.Rotate(nodes[j].axis);
                pA += nodes[j].pos;
                break;
            }
        }
        float pC = kPropScale->w0;
        float yqk = kPropScale->w1;
        if (0.0f > yqk)
            yqk = 1.0f;
        float b = pC * tenth;
        float last = yqk * tenth;
        if (base > b)
            b = base;
        if (base > last)
            last = base;
        Vec3 fin = gbc + (one - gbc) * 0.5f;
        float mid = 15.0f;
        if (prev == -1)
            prev = path->AddPoint(gbc, kPropA, b, colA | 0x80000000);
        bool u = fabsf(pB[0]) < kFltMin_s0041_2900 && fabsf(a[0]) < kFltMin_s0041_2900;
        if (u) {
            w2[0] = 0.0f;
            pA[0] = 0.0f;
        }
        Scratch_s0041_2900<83>();
        int degenerate = prev;
        for (float f = 1.0f; f < mid; f += 1.0f) {
            float p = f / mid;
            VecR cur = CatmullRom(w2, pB, a, pA, p);
            float zrm = Lerp1(b, last, p);
            int t = path->AddPoint(cur, kPropA, zrm, colMid);
            path->Link(degenerate, t, minWidth, colMid);
            degenerate = t;
        }
        int w1 = path->AddPoint(one, kPropA, last, colB | 0x80000000);
        path->Link(degenerate, w1, minWidth, colMid);
    }
    return path->points.size() - 1;
}
}  // namespace A

// @ 0x00413cc0
extern "C" Vector3_s0041_3cc0* ComputeVector(Vector3_s0041_3cc0* ret, const void* a, const void* b, Vector3_s0041_3cc0 c) throw(...)
{
    Vector3_s0041_3cc0 tmp;
    Vector3_s0041_3cc0 v = *CrossLike(&tmp, b, a);
    ScaleInPlace(&v, &c);
    Vector3_s0041_3cc0 tmp2;
    *ret = *Combine(&tmp2, a, &v);
    return ret;
}

// @ 0x00413d60
extern "C" float MinComponent(Vector3_s0041_3cc0* v) throw(...)
{
    return min_ref(min_ref((*v)[0], (*v)[1]), (*v)[2]);
}

// @ 0x00413de0
bool ClipPlayer::BuildBlend(Clip* src)
{
    if (mpHandle) {
        mpHandle->Cancel();
        mpHandle = 0;
        struct ClipRef : Clip { __forceinline int AddRef() { return _InterlockedIncrement(&mnRefCount); } };
        (intrusive_ptr_s0041_3cc0<ClipRef>&)mpCurrent = 0;
    }
    int count;
    int i;
    float weight;
    int parent;
    int prevNode;
    float linkWeight;
    ClipEntry* entries;
    linkWeight = 0.3f;
    weight = 1.0f;
    entries = src->mpModel->mEntries.mpBegin;
    count = src->mpModel->mEntries.size();
    i = 0;
    while (i < count && !(entries[i].mFlags & 1))
        i++;
    if (i == count)
        return false;
    mpMixer->Reset();
    parent = -1;
    prevNode = -1;
    for (i = 0; i < count && entries[i].mType == 5; i++) {
        ClipEntry* entry = &entries[i];
        Vector3_s0041_3cc0 position = SamplePosition(&entry->mDir, &entry->mPos[2], entry->mTime);
        float scale = SP::EditorUtils::GetSkinRadiusFromVertebra(entry->mTime);
        int key = mpMixer->AddKey(&position, weight, scale, entry->mId);
        if (i > 0)
            mpMixer->Link(prevNode, key, linkWeight, parent | 0x80000000);
        prevNode = key;
        parent = entry->mParent;
    }
    IntVector_s0041_3cc0 keyIds(count, -1);
    for (; i < count && entries[i].mType == 3; i++) {
        ClipEntry* p = &entries[i];
        if (p->mFlags & 1) {
            if (p->mLink == -1 || entries[p->mLink].mType != 3) {
                parent = p->mParent - 1;
                prevNode = -1;
            } else {
                parent = entries[p->mLink].mParent;
                prevNode = keyIds.mpBegin[p->mLink];
            }
            keyIds[i] = BuildChain(entries, count, i, parent, p->mParent, p->mId, prevNode);
        }
    }
    src->mpNode->Finish(1);
    mpMixer->SetRoot(src->mpNode);
    mpMixer->Reset();
    return true;
}

// @ 0x004142e0
bool ClipPlayer::Advance(Clip* t, float time, bool flag)
{
    bool result = false;
    for (;;) {
        if (!(t->mpNode->Test(time) && mpSolver->Run(t->mpNode, t->mpSkin, time)))
            break;
        if (mpSolver->Apply(flag)) {
            result = true;
            break;
        }
        if (!(mpSolver->mField1C && time < 0.5f))
            break;
        time *= 1.2f;
    }
    t->mTime = time;
    mpSolver->Finish();
    return result;
}

// @ 0x004143e0
void ClipPlayer::Rewind(int unused)
{
    Advance(mpCurrent, mpCurrent->mTime, true);
}

// @ 0x00414420
bool ClipPlayer::Step(Clip* t, float time)
{
    bool ok = BuildBlend(t);
    if (!ok) {
        t->mpSkin->Reset();
        return true;
    }
    return Advance(t, time, false);
}

// @ 0x00414470
bool ClipPlayer::Start(Clip* clip, float time, LoadHandle_s0041_3cc0** out)
{
    BuildBlend(clip);
    intrusive_ptr_s0041_3cc0<LoadHandle_s0041_3cc0> handle;
    IFactory_s0041_3cc0::Get()->Create(&handle);
    mpHandle = handle;
    mpCurrent = clip;
    mpCurrent->mTime = time;
    handle.get()->Attach(this);
    handle.get()->SetFlags(0x80000000);
    *out = handle.detach();
    return true;
}

// @ 0x004145c0
bool PaletteEditor::SetItem(Item_s0041_45c0* n)
{
    if (m_item.get() && (m_item->f6c || m_item->f6b)) {
        if (m_cur.get() == m_item.get()) { m_dirty = true; Refresh(0); }
        m_item.reset();
    }
    if (!m_item.get()) {
        m_item = n;
        if (m_b2c4 || m_b259) {
            V3 vec = m_pos;
            ExtraInfo flags = m_pair;
            m_dirty = true;
            if (TestPlacement(&vec, flags.a)) {
                flags.flags |= 1;
                ApplyPlacement(&vec, &flags);
            } else m_dirty = false;
        }
        return true;
    }
    return false;
}

// @ 0x004147b0
bool PaletteEditor::AddEntry(DefRef* src, ExtraInfo* extra, IRefCounted_s0041_45c0* cb)
{
    ResourceKey_s0041_45c0 objKey = src->GetDef()->key;
    objKey.typeID = FUN_004bb860(src->GetDef()->tail.nameHash);
    int editSize = 0x200;
    int seq = -1;
    bool enableAll = true;
    bool isDebug = false;
    ip<IPropList_s0041_45c0> pDesc;
    if (PropManager_s0041_45c0()->GetPropertyList(objKey.instanceID, objKey.groupID, pDesc.AsOutParamX())) {
        GetIntProp_s0041_45c0(pDesc.get(), 0x4c6ba29, editSize);
        GetIntProp_s0041_45c0(pDesc.get(), 0x52f7b17, seq);
        GetBoolProp_s0041_45c0(pDesc.get(), 0x521fc0e, enableAll);
        GetBoolProp_s0041_45c0(pDesc.get(), 0x680a2b1, isDebug);
    }
    int groupType = GroupBits_s0041_45c0(objKey.groupID).Type();
    bool ok = (groupType == 0x66 || groupType == 0x6b) ? 0 : 1;
    ip<Entry_s0041_45c0> self(new("Editor", 0, 0, 0, 0) Entry_s0041_45c0());
    self->owner = src;
    self->key = objKey;
    SetKeyType(&self->key, 0x29, 0);
    self->flags = editSize;
    self->priority = seq;
    self->b64 = isDebug;
    self->b65 = enableAll;
    self->b66 = ok;
    self->b67 = false;
    self->b68 = !(extra->flags & 2);
    self->b69 = true;
    self->b6a = false;
    if (groupType == 0x6b) {
        self->ids[0] = 0x8ec5176c;
    } else {
        DefTail* rank = &src->GetDef()->tail;
        for (int i = 0; i < 3; i++) {
            self->pos[i] = rank->pos[i];
            self->ids[i] = rank->ids[i];
            self->ids2[i] = rank->ids2[i];
        }
        ip<IPropList_s0041_45c0> otherList;
        if (PropManager_s0041_45c0()->GetPropertyList(SP::Editor::GetConfigFromModelType(rank->nameHash), g_015d13e8, otherList.AsOutParam())) {
            PropArray a2;
            if (GetArrayImpl(otherList.get(), 0x5e68c2e, &a2.count, &a2.data)) {
                for (int jj = 0; jj < 3 && jj < a2.count; jj++) {
                    if (self->ids[jj] == 0) self->ids[jj] = a2.data[jj];
                }
            }
        }
        if (objKey.typeID == 0x2b978c46 && groupType != 0x6b) self->ids[3] = 0xd723b947;
        if (objKey.typeID == 0x3d97a8e4) { self->ids[3] = 0; self->ids[2] = 0; self->ids[1] = 0; }
    }
    Slot_s0041_45c0 cmd(&self);
    cmd.key = objKey;
    cmd.extra = *extra;
    cmd.tail.cb = cb;
    m_container.Add(&cmd, 0);
    m_dirty = true;
    return true;
}

// @ 0x00414e10
int EditorObject::GetField78()
{ return Field78(); }

// @ 0x00414e30
bool BoundsLibrary::Query(unsigned int idLo, unsigned int idHi, float* weights, int nWeights, cSPVector3* mn, cSPVector3* mx)
{    struct FrameHole {
        static __forceinline void Reserve12() { uint32_t s[12]; }
        static __forceinline void Reserve10() { uint32_t s[10]; }
    };
    struct LocalIter : BoundsIter {
        __forceinline LocalIter(BoundsTable* tbl) {
            BoundsNode** tmp1 = tbl->buckets + tbl->bucketCount;
            BoundsNode* tmp2 = *tmp1;
            node = tmp2;
            bucket = tmp1;
        }
    };
    uint64_t key = idLo | ((uint64_t)idHi << 32);
    BoundsIter it;
    table.Find(&it, &key);
    FrameHole::Reserve12();
    if (it != LocalIter(&table)) {
        if (mn) {
            BoundsSampler sampler;
            sampler.Init(it.node->value, weights, nWeights, mn, mx);
            FrameHole::Reserve10();
        }
        if (!mn || (*mn)[0] < (*mx)[0])
            return true;
    }
    if (mn) {
        *mn = Vector3Init(-0.1f, -0.1f, -0.1f);
        *mx = Vector3Init(0.1f, 0.1f, 0.1f);
    }
    return false;
}

// @ 0x00415030
void BoundsSampler::Init(BoundsHeader* hdr, float* weights, int nWeights, cSPVector3* mn, cSPVector3* mx)
{
    int n;
    n = 0;
    while (n < 8 && hdr->dims[n] > 0)
        n++;
    total = 1;
    for (int i = 0; i < n; i++)
        total = hdr->dims[i] * total;
    if (n > 0) {
        data = hdr;
        levels = n;
        for (int j = 0; j < n; j++) {
            int stride = 1;
            for (int k = j + 1; k < n; k++)
                stride = hdr->dims[k] * stride;
            float t = (j < nWeights) ? SseClamp01(weights[j]) : 0.0f;
            {
                IntPair tmp;
                static_cast<IntPair&>(range[j]) = *CellRange(&tmp, j, stride, t, &weight[j]);
                ScratchSlots<3>();
            }
        }
        Collect(0, 0, mn, mx);
    } else {
        *mn = hdr->minv;
        *mx = hdr->maxv;
    }
}

// @ 0x00415230
IntPair* BoundsSampler::CellRange(IntPair* out, int axis, int stride, float t, float* frac)
{    int tmp2;
    int tmp1;
    int mn2;
    float mx2;
    tmp2 = data->dims[axis] - 1;
    if (tmp2 < 1) {
        IntPair r;
        r.second = 0;
        r.first = 0;
        out->first = r.first;
        out->second = r.second;
        return out;
    }
    mx2 = (float)tmp2 * t;
    tmp1 = SseTruncToInt(mx2);
    *frac = mx2 - (float)tmp1;
    mn2 = tmp1 * stride;
    if (*frac > 0.0f && tmp1 < tmp2) {
        int nx = mn2 + stride;
        out->first = mn2;
        out->second = nx;
        return out;
    } else {
        out->first = mn2;
        out->second = mn2;
        return out;
    }
}

// @ 0x00415310
inline void BoundsSampler::Collect(unsigned int cell, int level, cSPVector3* mn, cSPVector3* mx)
{    if (cell >= total) {
        mn->x = -0.1f; mn->y = -0.1f; mn->z = -0.1f;
        mx->x = 0.1f; mx->y = 0.1f; mx->z = 0.1f;
        return;
    }
    if (level >= levels) {
        CellBounds(cell, *mn, *mx);
        return;
    }
    Collect(cell + range[level].first, level + 1, mn, mx);
    if (range[level].first != range[level].second) {
        cSPVector3 mn2, mx2;
        Collect(cell + range[level].second, level + 1, &mn2, &mx2);
        {
            cSPVector3 tmp1;
            *mn = *Lerp(&tmp1, *mn, mn2, weight[level]);
        }
        {
            cSPVector3 tmp2;
            *mx = *Lerp(&tmp2, *mx, mx2, weight[level]);
        }
        {
            uint32_t u1[7];   // dead locals of the original inlined helpers (frame size only)
            uint32_t u2[7];
            uint32_t u3[15];
        }
    }
}

// @ 0x004154b0
void BoundsSampler::CellBounds(unsigned int cell, cSPVector3& mn, cSPVector3& mx)
{
    uint8_t* c = data->cells[cell].b;
    mn[0] = data->minv[0] - data->cell * (float)(c[0] >> 4);
    mn[1] = data->minv[1] - data->cell * (float)(c[1] >> 4);
    mn[2] = data->minv[2] - data->cell * (float)(c[2] >> 4);
    mx[0] = data->cell * (float)(c[0] & 0xF) + data->maxv[0];
    mx[1] = data->cell * (float)(c[1] & 0xF) + data->maxv[1];
    mx[2] = data->cell * (float)(c[2] & 0xF) + data->maxv[2];
}

static inline void PropertyLookupFrame()
{
    uint32_t slots[28]; // Unread slots from the original inlined lookup layers.
}

// @ 0x00415660
PropertyList_s0041_4e30* PropertyListCache::Get(unsigned int instanceID, unsigned int groupID)
{
    uint64_t key = instanceID | ((uint64_t)groupID << 32);
    PropertyListPtr_s0041_4e30* slot = map.Slot(&key);
    PropertyLookupFrame();
    if (slot->get() == 0) {
        GetPropManager()->GetPropertyList(instanceID, groupID, slot->AsPointer());
    }
    return slot->get();
}

// @ 0x00415730
bool ConfigManager_s0041_4e30::FindModelKey(unsigned int instanceID, unsigned int groupID, ResourceKey_s0041_4e30* dst)
{
    ResourceKey_s0041_4e30 key;
    if (GetKeyValue(FindPropertyList(instanceID, groupID), 0xF9EFBB, &key)) {
        ConvertKeyType(&key, 0x61, 0);
        if (GetResourceManager_s0041_4e30()->ResourceExists(&key)) {
            *dst = key;
            return true;
        }
    }
    return false;
}

// @ 0x004157d0
bool Handler_s0041_57d0::HandleMessage(const MsgKey* msg, const MsgArgs* args)
{
    union G {
        uint32_t value;
        struct {
            uint32_t low : 8;
            uint32_t sub : 8;
            uint32_t kind : 8;
            uint32_t variant : 5;
            uint32_t high : 3;
        };
    };
    struct GVal {
        uint32_t value;
        __forceinline GVal(uint32_t v) : value(v) {}
    };
    struct BMsg : Msg_s0041_57d0 {
        __forceinline BMsg(uint32_t id) : Msg_s0041_57d0(id) { vtbl = vtbl_SlotMessage; f38 = 0; }
    };
    struct HSlots {
        Slot_s0041_57d0 slot[5];
        uint32_t id30;
        uint32_t pad34;
        __forceinline HSlots(uint32_t id) : id30(id) {}
    };
    struct HMsgBase {
        void* vtbl;
        uint32_t pad4;
        HSlots s;
        uint32_t f38;
        uint32_t pad3c;
        __forceinline HMsgBase(uint32_t id) : s(id) {
            ((Msg_s0041_57d0*)this)->Base2Init();
            vtbl = vtbl_UI_BehaviorMessage;
        }
        static __forceinline void* operator new(unsigned size, const char* name) {
            return operator new[](size, name, 0, 0u, 0, 0);
        }
    };
    struct HMsg : HMsgBase {
        __forceinline HMsg(uint32_t id) : HMsgBase(id) {
            vtbl = vtbl_SlotMessage;
            f38 = 0;
        }
    };
    struct Ref : TRef_s0041_57d0 {
        __forceinline Ref() { p = 0; }
        __forceinline ~Ref() { if (p) p->Release(); }
        __forceinline Target_s0041_57d0* Get() { return p; }
        __forceinline Target_s0041_57d0** OutPtr() { return Out(); }
    };
    struct JobRef {
        Target_s0041_57d0* p;
        __forceinline JobRef() { p = 0; }
        __forceinline ~JobRef() { if (p) FUN_00690120(p); }
        __forceinline Target_s0041_57d0** Out() {
            if (p) {
                Target_s0041_57d0* old = p;
                p = 0;
                FUN_00690120(old);
            }
            return &p;
        }
    };
    struct Rec30 {
        MsgKey mKey;
        MsgArgs mArgs;
        void* mField14;
        void* mField18;
        TRef_s0041_57d0 mJob1C;
        void* mField20;
        TRef_s0041_57d0 mSlots24[3];
        __forceinline Rec30() { ScratchSlots<7>(); FUN_004036e0(this); }
        __forceinline ~Rec30() { FUN_00401f20(this); }
    };
    struct H {
        static __forceinline uint32_t SetSub(uint32_t v, uint8_t s) {
            G g;
            g.value = v;
            g.sub = s;
            return g.value;
        }
        static __forceinline uint32_t SetVariant(uint32_t v, uint8_t var) {
            G g;
            g.value = v;
            g.variant = var;
            return g.value;
        }
        static __forceinline GVal MakeG(uint32_t v) { return GVal(v); }
        static __forceinline bool GetBool(const PropList_s0040_a590* props, uint32_t id) { return props->GetBool(id); }
        static __forceinline void CallF2c(Target_s0041_57d0* t, void* a) {
            typedef void(__thiscall* Fn)(void*, void*);
            (*(Fn**)t)[0x2c / 4](t, a);
        }
        static __forceinline void AssignRef(Target_s0041_57d0* src, TRef_s0041_57d0& dst) {
            if (src != dst.p) {
                Target_s0041_57d0* old = dst.p;
                if (src) src->AddRef();
                dst.p = src;
                if (old) old->Release();
            }
        }
        static __forceinline void AssignJob(Target_s0041_57d0* src, TRef_s0041_57d0& dst) {
            if (src != dst.p) {
                Target_s0041_57d0* old = dst.p;
                if (src) JobAddRef(src);
                dst.p = src;
                if (old) FUN_00690120(old);
            }
        }
    };

    uint32_t q = H::SetSub(msg->mKey2, 0x71);
    uint32_t key62 = H::SetSub(msg->mKey2, 0x62);
    uint32_t f = 0;
    if (((H::MakeG(msg->mKey2).value >> 16) & 0xff) == 0x62)
        f = H::SetVariant(key62, 1);

    void* u = GetManager_s0041_57d0();

    bool ok = true;
    bool bOk = (args->mFlags & 0x20) == 0 &&
               H::GetBool((const PropList_s0040_a590*)g_AppProperties, 0x26cd3a5);
    if (bOk) {
        ok = !((bool(__thiscall*)(void*, const MsgKey*, uint32_t))mpVtbl[0x1c / 4])(this, msg, 0) &&
             !((bool(__thiscall*)(void*, const MsgKey*, uint32_t))mpVtbl[0x38 / 4])(this, msg, args->mId);
    }

    if (ok) {
        Ref r1, a4c, a54, r3;

        if (FUN_004bafc0((void*)msg, r1.OutPtr()) == 0) {
            Msg_s0041_57d0* m = new (kEditorAllocName) BMsg(0x695e243);
            m->Set(0, msg->mKey0);
            m->Set(1, msg->mKey2);
            m->Set(2, msg->mKey1);
            m->Set(3, args->mId);
            m->Set(4, 1);
            GetMsgMgr_s0041_57d0()->Post(0x695e243, m, 0, 0);
            return false;
        }

        SP::EditorUtils::RegisterCreaturePlaceholder(msg->mKey0, q, a4c.OutPtr());

        if (SP::EditorUtils::RegisterCreaturePlaceholder(msg->mKey0, key62, a54.OutPtr()) != 0)
            FUN_00471830(r1.Get(), a54.Get());

        if (f != 0) {
            if (SP::EditorUtils::RegisterCreaturePlaceholder(msg->mKey0, f, r3.OutPtr()) != 0)
                r3.Get()->F2c(a54.Get());
        }

        JobRef r0;
        if (FUN_004186c0(r1.Get(), (void*)args, r0.Out()) == 0) {
            Msg_s0041_57d0* m = new (kEditorAllocName) BMsg(0x695e243);
            m->Set(0, msg->mKey0);
            m->Set(1, msg->mKey2);
            m->Set(2, msg->mKey1);
            m->Set(3, args->mId);
            m->Set(4, 1);
            GetMsgMgr_s0041_57d0()->Post(0x695e243, m, 0, 0);
            return false;
        }

        Rec30 p;
        H::AssignJob(r0.p, p.mJob1C);
        p.mArgs = *args;
        p.mKey = *msg;
        H::AssignRef(a4c.Get(), p.mSlots24[0]);
        H::AssignRef(a54.Get(), p.mSlots24[1]);
        H::AssignRef(r3.Get(), p.mSlots24[2]);
        if (args->mFlags & 1)
            ((Container*)mRecordSet)->Add((Slot_s0041_45c0*)&p, args->mValue);
        else
            ((Container*)mRecordSet)->Replace((Slot_s0041_45c0*)&p, args->mValue);
    } else {
        Msg_s0041_57d0* m = (Msg_s0041_57d0*)new (kEditorAllocName) HMsg(0x695e243);
        m->Set(0, msg->mKey0);
        m->Set(1, msg->mKey2);
        m->Set(2, msg->mKey1);
        m->Set(3, args->mId);
        m->Set(4, 0);
        GetMsgMgr_s0041_57d0()->Post(0x695e243, m, 0, 0);
    }
    return true;
}

// @ 0x00416180
bool EditorPanel::HasHandler(ResourceKey_s0041_6180* k, int id)
{
    ResourceKey_s0041_6180 key = *k;
    if (BitsTag(key.group) == 0x62) {
        ResourceKey_SetFlags(&key, 0);
    }
    if (flagA || flagB) {
        if (((Entry_s0041_6180*)&activeKey)->KeyEquals(key) && activeId == id)
            return true;
    }
    {
    Iter it, end;
    entries.Begin(&it);
    entries.End(&end);
    for (; it != end; it.Next()) {
        if (it->KeyEquals(key) && it->id == id)
            return true;
    }
    }
    return false;
}

// @ 0x00416320
bool EditorPanel::HasId(int id)
{
    if ((flagA || flagB) && activeId == id)
        return true;
    Iter it, end;
    entries.Begin(&it);
    entries.End(&end);
    for (; it != end; it.Next()) {
        if (it->id == id)
            return true;
    }
    return false;
}

// @ 0x004163f0
bool EditorPanel::HasHandlerNormalized(ResourceKey_s0041_6180* k)
{
    ResourceKey_s0041_6180 key = *k;
    {
    Iter it, end;
    bool isSpecial = (key.type == 0x2b978c46 || key.type == 0x438f6347 || key.type == 0x3d97a8e4);
    if (isSpecial) {
        key.group = BitsClearFlags(key.group, 0);
    }
    if (flagA || flagB) {
        if (((Entry_s0041_6180*)&activeKey)->KeyEquals(key))
            return true;
    }
    entries.Begin(&it);
    entries.End(&end);
    for (; it != end; it.Next()) {
        if (it->KeyEquals(key))
            return true;
    }
    }
    return false;
}

// @ 0x004165a0
bool EditorPanel::Activate(ResourceKey_s0041_6180* k, int id)
{
    if (flagB || flagA) {
        if (((Entry_s0041_6180*)&activeKey)->KeyEquals(*k) && activeId == id) {
            if (flagB) {
                CommitAndReset(1);
                return true;
            }
            if (flagA && GetTarget()) {
                GetManager()->Method(GetTarget());
                CommitAndReset(1);
                return true;
            }
            return false;
        }
    }
    Iter it, end;
    entries.Begin(&it);
    entries.End(&end);
    while (it != end) {
        if (it->KeyEquals(*k) && it->id == id) {
            EditorMessage* msg = new ("Editor", 0, 0, 0, 0) EditorMessage(0x695e243);
            msg->SetField(0, it->key.instance);
            msg->SetField(1, it->key.group);
            msg->SetField(2, it->key.type);
            msg->SetField(3, it->id);
            msg->SetField(4, 2);
            GetDispatcher()->Post(0x695e243, msg, 0, 0);
            it = entries.Erase(it);
            return true;
        } else {
            it.Next();
        }
    }
    return false;
}

// @ 0x00416990
bool EditorPanel_s0041_6990::ActivateById(int id)
{
    bool found = false;
    if ((flagB || flagA) && active.id == id) {
        found = OnActivate(&active, active.id);
    }
    Iter_s0041_6990 iter, end;
    entries.Begin(&iter);
    entries.End(&end);
    while (iter != end) {
        if (iter->id == id) {
            EditorMessage_s0041_6990* msg = new ("Editor", 0, 0, 0, 0) EditorMessage_s0041_6990(0x695e243);
            msg->SetField(0, iter->key.instance);
            msg->SetField(1, iter->key.group);
            msg->SetField(2, iter->key.type);
            msg->SetField(3, iter->id);
            msg->SetField(4, 2);
            GetDispatcher_s0041_6990()->Post(0x695e243, msg, 0, 0);
            iter = entries.ErasePV(iter);
            found = true;
        } else {
            iter.Next();
        }
    }
    return found;
}

// @ 0x00416c60
bool EditorPanel_s0041_6990::ActivateByKey(ResourceKey_s0041_6990* k)
{
    Iter_s0041_6990 iter, end;
    bool found = false;
    if (flagA || flagB) {
        if (active.KeyEquals(*k)) {
            found = OnActivate(&active, active.id);
        }
    }
    entries.Begin(&iter);
    entries.End(&end);
    while (iter != end) {
        if (iter->KeyEquals(*k)) {
            iter = entries.ErasePV(iter);
            found = true;
        } else {
            iter.Next();
        }
    }
    return found;
}

// @ 0x00416e30
void EditorPanel_s0041_6990::AdjustPressCount(bool release)
{
    if (!release) {
        pressCount++;
    } else {
        pressCount--;
        if (pressCount < 0)
            pressCount = 0;
    }
    noEntries = pressCount == 0;
}

// @ 0x00416eb0
int EditorPanel_s0041_6990::CountPending()
{
    return entries.Size() + ((flagA || flagB) ? 1 : 0);
}

// @ 0x00416f00
int EditorPanel_s0041_6990::CountWithId(int id)
{
    int count = 0;
    Iter_s0041_6990 begin, end;
    entries.Begin(&begin);
    entries.End(&end);
    for (; begin != end; begin.Next()) {
        if (begin->id == id)
            count++;
    }
    return count;
}

// @ 0x00416fb0
bool EditorPanel_s0041_6990::GetActiveKey(ResourceKey_s0041_6990* out)
{
    if (flagA || flagB) {
        if (out) {
            *out = active.key;
        }
        return true;
    }
    return false;
}

// @ 0x00417010
void EditorPanel_s0041_6990::CollectAll(EntrySink* out)
{
    // Frame filler: the original reserves an unused dword pair after the Entry temporaries and
    // another one after the loop (above the homed this pointer).
    ScratchSlots<2>();
    if (flagA || flagB) {
        out->Add(&Entry_s0041_6990(active.key, active.val));
    }
    Iter_s0041_6990 it;
    entries.BeginC(&it);
    for (; it != entries.EndCV(); it.Next()) {
        out->Add(&Entry_s0041_6990(it->key, it->val));
    }
    ScratchSlots<2>();
}

struct D_s0041_7150 { float FUN_00417150(int a4); };
// @ 0x00417150
float D_s0041_7150::FUN_00417150(int a4)
{
    int v_l24;
    int v_l20_q;
    int dead_0_15;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l108_38;
    int v_l104_26;
    int v_l100_25;
    int dead_1[15];
    v_l12_40 = a4 + 8;
    v_l36_i = (int)(int)*(int*)((char*)v_l12_40 + 8);
    v_l24 = v_l36_i;
    v_l8 = (int)(int)((int)((unsigned int)v_l24 >> 16) & 255);
    if (v_l8 >= 97) {
        if (v_l8 <= 102) {
            ((C_00421950_s0041_7150*)((int)this + (v_l8 - 97 << 5) + 4484))->FUN_00421950((unsigned int)(int)&v_l20_q, (unsigned int)v_l12_40);
            v_l108_38 = (int)this + (v_l8 - 97 << 5) + 4484;
            v_l104_26 = (int)(int)((int)*(int*)((char*)v_l108_38 + 4) + (int)((int)*(int*)((char*)v_l108_38 + 8) << 2));
            v_l100_25 = (int)(int)*(int*)(char*)v_l104_26;
            v_l32 = v_l100_25;
            v_l28 = v_l104_26;
            if ((int)(unsigned char)il2c_cc_ne_s0041_7150(v_l20_q, v_l32) != 0) {
                return *(float*)((char*)v_l20_q + 4);
            }
        }
    }
    return (float)(float)0;
}

float EditorPanel_s0041_6990::GetSlotValue(KeyedEvent* ev)
{
    ResourceKey_s0041_6990* key = &ev->key;
    int tag = KeyGroupTag(key->group);
    if (tag >= 0x61 && tag <= 0x66) {
        HIter found;
        slots[tag - 0x61].Find(&found, key);
        if (found != slots[tag - 0x61].End())
            return *(float*)((char*)found.node + 4);
    }
    return 0.0f;
}

// @ 0x00417210
void __cdecl ExportResources(KeyVec_s0041_7210* keys, const wchar_t* dir, const wchar_t* sub, Handler* h1, Handler* h2, bool checkout)
{
    Manager_s0041_7210* resMgr;
    WString_s0041_7210 scratch;
    WString_s0041_7210 outPath;
    const wchar_t* appDir;
    WString_s0041_7210 srcPath;
    wchar_t name[256];
    int total;
    int k;
    Handler* hdl;
    int handlerIndex;
    resMgr = GetManager_s0041_7210();
    appDir = GetBasePath();
    WString_Init(&srcPath);
    WString_Init(&outPath);
    swprintf_like(&outPath, L"%ls%ls/%ls/", appDir, dir, sub);
    CreateDirs(outPath.Data());
    WString_Init(&scratch);
    k = 0;
    total = keys->last - keys->first;
    for (; k < total; ++k) {
        switch (keys->first[k].type) {
        case 0x3d97a8e4: case 0x2399be55: case 0x24682294: case 0x2b978c46:
        case 0x438f6347: case 0x476a98c7:
            continue;
        }
        handlerIndex = resMgr->FindHandler(keys->At(k));
        hdl = LookupHandler(handlerIndex);
        if (hdl == h1 || hdl == h2) {
            if (hdl->GetName(keys->At(k), name)) {
                swprintf_like(&srcPath, L"%ls%ls", hdl->GetExt(), name);
                swprintf_like(&outPath, L"%ls%ls/%ls/%ls", appDir, dir, sub, name);
                if (checkout) {
                    WString_s0041_7210 q; WString_Init(&q);
                    swprintf_like(&q, L"\"%ls\"", outPath.Data());
                    int pos;
                    while ((pos = ((WStringOps*)&q)->Find(0x40, 0)) != -1) {
                        ((WStringOps*)&q)->Erase(pos, 1);
                        ((WStringOps*)&q)->Insert(pos, L"%40");
                    }
                    if (!RunProcess(L"p4.exe", L"edit", q.Data(), 0)) {}
                    WString_Free(&q);
                }
                if (EA::IO::File::Exists(outPath.Data()))
                    EA::IO::File::SetAttributes(outPath.Data(), 2, 1);
                if (!EA::IO::File::Copy(srcPath.Data(), outPath.Data(), true)) {}
                ScratchSlots<1>();
                if (checkout) {
                    WString_s0041_7210 q2; WString_Init(&q2);
                    swprintf_like(&q2, L"\"%ls\"", outPath.Data());
                    if (!RunProcess(L"p4.exe", L"add", L"-f", q2.Data(), 0)) {}
                    ScratchSlots<3>();
                    WString_Free(&q2);
                }
                if (!EA::IO::File::Exists(outPath.Data())) {}
            }
        }
    }
    ScratchSlots<9>();
    WString_Free(&scratch);
    WString_Free(&outPath);
    WString_Free(&srcPath);
}

// @ 0x00417600
void Panel::Apply(ResourceKey_s0041_7600* key, bool flag, void* extra)
{
    struct H {
        static __forceinline uint32_t Tag(const uint32_t& v) { return (v >> 16) & 0xff; }
        static __forceinline uint32_t Flags(const uint32_t& v) { return (v >> 24) & 0x1f; }
        static __forceinline int Len(const wchar_t* p) { const wchar_t* q = p; while (*q) ++q; return (int)(q - p); }
        static __forceinline IResource** Out(intrusive_ptr_s0041_7600<IResource>& p) { p.Reset(); return &p.mpObject; }
    };
    const wchar_t* name = 0;
    switch (H::Tag(key->GetGroup())) {
    case 0x61: name = L"Cell"; break;
    case 0x62: name = L"Creature"; break;
    case 0x63: name = L"Building"; break;
    case 0x64: name = L"Vehicle"; break;
    case 0x65: name = L"UFO"; break;
    case 0x66: name = L"Flora"; break;
    case 0x6b: name = L"Palette"; break;
    }
    if (!name) return;

    intrusive_ptr_s0041_7600<IResource> rsrc;
    if (GetResourceManager_s0041_7600()->Load(key->instance, key->group, rsrc.AsOutParam())) {
        rsrc->SetProperty(0x66fadbd, Variant(true));
        FUN_006b2090(rsrc.get(), 1);
        if (H::Tag(key->GetGroup()) == 0x62 && H::Flags(key->GetGroup()) == 0) {
            if (GetResourceManager_s0041_7600()->Load(key->instance, KeyWithFlags(key->group, 1), H::Out(rsrc))) {
                rsrc->SetProperty(0x66fadbd, Variant(true));
                FUN_006b2090(rsrc.get(), 1);
            }
        }
        if (rsrc.get()) rsrc = 0;
    }

    FUN_006b4840();
    IWindow* winA = QueryByHolder(LookupName(0x11ac1ac));
    IWindow* winB = QueryByHolder(LookupName(0x11ac19c));
    ResourceKey_s0041_7600 key2 = *key;
    key2.type = 0x1a99b06b;
    IEditorServices* editor = GetServices();
    intrusive_ptr_s0041_7600<IRefCounted> handler;
    handler.Reset();
    if (editor->Lookup(key, &handler.mpObject, 0, 0, 0, 0)) {
        WString filePath;
        int idx;
        WString ext;
        editor->GetPath(key, &filePath);
        idx = filePath.rfind(L"_@", -1, H::Len(L"_@"));
        if (idx == -1) idx = filePath.rfind(L"_0x", -1, H::Len(L"_0x"));
        if (idx == -1) idx = filePath.rfind(L'.', -1);
        filePath.erase(idx, -1);
        BuildKey(&key2, &ext, filePath.mpBegin);
        editor->SetExt(&key2, ext.mpBegin);
        editor->Register(handler.Ptr(), 0, winB, 0, &key2);
    }
    if (0) {}
    if ((winA && winA->Contains(&key2, 0, 1, 6, 1, 0)) || (winB && winB->Contains(&key2, 0, 1, 6, 1, 0))) {
        Query_s0041_7600 q;
        q.instance = key->instance;
        q.group = key->group;
        q.b = 0xc0ff0000;
        editor->Collect(&q.list, &q, 0);
        Process(&q.list, extra, name, winA, winB, flag);
    }
}

// @ 0x00417cf0
char* EditorBlockData_s0041_7600::GetSlotArea()
{
    return (char*)this + 0x1100;
}

// @ 0x00417d10
EditorBlockData_s0041_7600* CreateEditorBlockData()
{
    return new("Editor", 0, 0, 0, 0) EditorBlockData_s0041_7600();
}

// @ 0x00417d60
ToolState::ToolState()
: mCountA(0), mCapacity(0x10), mFlagA(0), mFlagB(0), mMode(0)
{}

// stand-ins for the callees of ToolState::~ToolState (see match/slices/s00417fe0)
struct C_0040f360_s0041_7fe0 { void FUN_0040f360(); };
struct C_00418240_s0041_7fe0 { void FUN_00418240(); };
struct C_0041e090_s0041_7fe0 { void FUN_0041e090(); };
struct C_0041e5d0_s0041_7fe0 { void FUN_0041e5d0(); };
struct C_0041eb80_s0041_7fe0 { void FUN_0041eb80(); };
struct C_0041f270_s0041_7fe0 { void FUN_0041f270(); };
struct C_00421230_s0041_7fe0 { void FUN_00421230(); };
struct C_004237d0_s0041_7fe0 { void FUN_004237d0(); };
struct C_00426c70_s0041_7fe0 { void FUN_00426c70(); };
struct C_00453540_s0041_7fe0 { void FUN_00453540(); };
struct C_004748c0_s0041_7fe0 { void FUN_004748c0(); };
struct C_00690120_s0041_7fe0 { int FUN_00690120(); };
#pragma pack(push, 1)
struct Fr0_00417fe0 {
    int dead0[10];
    int v_l60;
    int v_l56;
    int dead1[4];
    int v_l36;
    int v_l32;
    int dead2[6];
};
struct Fr1_00417fe0 {
    int v_l104;
};
#pragma pack(pop)

// 0x00417fe0: not byte-exact; the byte-exact version uses the stand-in below
ToolState::~ToolState()
{
}

struct D_00417fe0 { void FUN_00417fe0(); };
// @ 0x00417fe0
void D_00417fe0::FUN_00417fe0()
{
    Fr0_00417fe0 fb;
    Fr1_00417fe0 fa;
    ((C_00418240_s0041_7fe0*)((int)this + 252))->FUN_00418240();
    ((C_004748c0_s0041_7fe0*)((int)this + 224))->FUN_004748c0();
    ((C_004237d0_s0041_7fe0*)((int)this + 208))->FUN_004237d0();
    fb.v_l32 = (int)this + 196;
    if ((int)*(int*)(char*)fb.v_l32 != 0) {
        ((C_0040f360_s0041_7fe0*)(int)*(int*)(char*)fb.v_l32)->FUN_0040f360();
    }
    fb.v_l36 = (int)this + 192;
    if ((int)*(int*)(char*)fb.v_l36 != 0) {
        ((C_0040f360_s0041_7fe0*)(int)*(int*)(char*)fb.v_l36)->FUN_0040f360();
    }
    ((C_0041eb80_s0041_7fe0*)((int)this + 172))->FUN_0041eb80();
    ((C_00421230_s0041_7fe0*)((int)this + 152))->FUN_00421230();
    fb.v_l60 = (int)this + 128;
    fb.v_l56 = (int)(int)*(int*)(char*)fb.v_l60;
    for (; (unsigned int)fb.v_l56 < (unsigned int)*(int*)((char*)fb.v_l60 + 4); fb.v_l56 = fb.v_l56 + 8) {
    }
    ((C_00426c70_s0041_7fe0*)fb.v_l60)->FUN_00426c70();
    ((C_0041eb80_s0041_7fe0*)((int)this + 108))->FUN_0041eb80();
    ((C_0041f270_s0041_7fe0*)((int)this + 88))->FUN_0041f270();
    ((C_0041e090_s0041_7fe0*)((int)this + 68))->FUN_0041e090();
    ((C_0041e5d0_s0041_7fe0*)((int)this + 48))->FUN_0041e5d0();
    ((C_0041eb80_s0041_7fe0*)((int)this + 28))->FUN_0041eb80();
    ((C_0041eb80_s0041_7fe0*)((int)this + 8))->FUN_0041eb80();
    fa.v_l104 = (int)this + 4;
    if ((int)*(int*)(char*)fa.v_l104 != 0) {
        ((EA::RefCountTemplate<int>*)(int)((int)*(int*)(char*)fa.v_l104 + 4))->Release();
    }
    if ((int)*(int*)(char*)(int)this != 0) {
        ((SP::cJob*)(int)*(int*)(char*)(int)this)->Release();
    }
    return;
}

// @ 0x00418120
SubState::SubState()
: mFlag(0), mScale(g_1485378), mCount(0), mValueA(g_1485378), mValueB(g_1485378),
      mFieldA(0), mFieldB(0), mFieldC(0), mPadCC8(0xffffffff)
{
}

// stand-ins for the callees of SubState::~SubState (see match/slices/s00418240)
struct il2c_vc0_s0041_8240 {
    virtual void s0();
    virtual int s1();
};
struct C_00420920_s0041_8240 { void FUN_00420920(); };
struct C_00420ab0_s0041_8240 { void FUN_00420ab0(); };
struct C_00426220_s0041_8240 { void FUN_00426220(); };
struct C_00427f70_s0041_8240 { void FUN_00427f70(); };
struct C_004c0b80_s0041_8240 { void FUN_004c0b80(); };
#pragma pack(push, 1)
struct Fr0_00418240 {
    int v_l156;
    int v_l152;
    int dead0[3];
    int v_l136;
    int v_l132;
    int dead1[3];
    int v_l116;
    int v_l112;
    int dead2[3];
    int v_l96;
    int v_l92;
    int dead3[3];
    int v_l76;
    int v_l72;
    int dead4[3];
    int v_l56;
    int v_l52;
    int dead5[3];
    int v_l36;
    int dead6[2];
    int v_l24;
    int v_l20;
    int dead7[3];
};
#pragma pack(pop)

// 0x00418240: not byte-exact; the byte-exact version uses the stand-in below
SubState::~SubState()
{
}

struct D_00418240 { void FUN_00418240(); };
// @ 0x00418240
void D_00418240::FUN_00418240()
{
    Fr0_00418240 fb;
    ((C_00420ab0_s0041_8240*)((int)this + 3240))->FUN_00420ab0();
    fb.v_l24 = (int)this + 2960;
    fb.v_l20 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l20 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l20 = fb.v_l20 + 4) {
    }
    ((StrWriter*)fb.v_l24)->Free();
    ((C_00420920_s0041_8240*)((int)this + 2680))->FUN_00420920();
    fb.v_l52 = (int)this + 2400;
    fb.v_l36 = (int)(int)*(int*)(char*)fb.v_l52;
    for (; (unsigned int)fb.v_l36 < (unsigned int)*(int*)((char*)fb.v_l52 + 4); fb.v_l36 = fb.v_l36 + 4) {
    }
    ((StrWriter*)fb.v_l52)->Free();
    fb.v_l72 = (int)this + 2284;
    fb.v_l56 = (int)(int)*(int*)(char*)fb.v_l72;
    for (; (unsigned int)fb.v_l56 < (unsigned int)*(int*)((char*)fb.v_l72 + 4); fb.v_l56 = fb.v_l56 + 4) {
    }
    ((StrWriter*)fb.v_l72)->Free();
    fb.v_l92 = (int)this + 1364;
    fb.v_l76 = (int)(int)*(int*)(char*)fb.v_l92;
    for (; (unsigned int)fb.v_l76 < (unsigned int)*(int*)((char*)fb.v_l92 + 4); fb.v_l76 = fb.v_l76 + 56) {
    }
    ((C_00426220_s0041_8240*)fb.v_l92)->FUN_00426220();
    fb.v_l112 = (int)this + 1148;
    fb.v_l96 = (int)(int)*(int*)(char*)fb.v_l112;
    for (; (unsigned int)fb.v_l96 < (unsigned int)*(int*)((char*)fb.v_l112 + 4); fb.v_l96 = fb.v_l96 + 12) {
    }
    ((C_00427f70_s0041_8240*)fb.v_l112)->FUN_00427f70();
    fb.v_l132 = (int)this + 228;
    fb.v_l116 = (int)(int)*(int*)(char*)fb.v_l132;
    for (; (unsigned int)fb.v_l116 < (unsigned int)*(int*)((char*)fb.v_l132 + 4); fb.v_l116 = fb.v_l116 + 56) {
    }
    ((C_00426220_s0041_8240*)fb.v_l132)->FUN_00426220();
    fb.v_l152 = (int)this + 12;
    fb.v_l136 = (int)(int)*(int*)(char*)fb.v_l152;
    for (; (unsigned int)fb.v_l136 < (unsigned int)*(int*)((char*)fb.v_l152 + 4); fb.v_l136 = fb.v_l136 + 12) {
    }
    ((C_00427f70_s0041_8240*)fb.v_l152)->FUN_00427f70();
    fb.v_l156 = (int)this + 8;
    if ((int)*(int*)(char*)fb.v_l156 != 0) {
        ((il2c_vc0_s0041_8240*)(int)*(int*)(char*)fb.v_l156)->s1();
    }
    return;
}

// @ 0x00418440
bool CheckMatchingProps(PropList_s0041_7d60* list)
{
    uint32_t* pValue = FindStream_0071de40(list, 1, -1, 0, 14);
    int firstIndex = FindPropIndex(list, 9, -1, 0, 14);
    if (firstIndex < 0)
        return false;
    PropEntry* firstProp = &list->mpEntries[firstIndex];
    uint32_t firstKey = *pValue;
    uint32_t propertyValue = firstProp->mValue;
    if (firstKey != propertyValue)
        return false;
    int indexB = FindPropIndex(list, 10, -1, 0, 14);
    if (firstIndex < 0)
        return true;
    PropEntry* entryB = &list->mpEntries[indexB];
    uint32_t secondKey = *pValue;
    uint32_t valueB = entryB->mValue;
    if (secondKey != valueB)
        return false;
    return true;
}

// @ 0x00418500
void Loader::LoadAll(int a, int b)
{
    // Reset() hands back the address of the released slot, so the out argument is evaluated
    // after the manager accessor, as retail does. Frame filler: the original reserves an unused
    // dword pair before the loop and another one after it.
    struct OutParam {
        static __forceinline RefCounted_s0041_7d60** Reset(intrusive_ptr_s0041_7d60<RefCounted_s0041_7d60>& ref)
        {
            ref.Reset();
            return &ref.mpObject;
        }
    };
    intrusive_ptr_s0041_7d60<RefCounted_s0041_7d60> obj;
    if (GetManager1()->Load(a, b, OutParam::Reset(obj))) {
        mRefs.push_back(intrusive_ptr_s0041_7d60<RefCounted_s0041_7d60>(obj.get()));
        ScratchSlots<2>();
        for (int i = 0; i < 4; ++i) {
            PropKey key;
            key.a = 0; key.b = 0; key.c = 0;
            if (GetPropKey(obj.get(), i + 0xf9efbb, &key)) {
                intrusive_ptr_s0041_7d60<RefCounted_s0041_7d60> found;
                if (GetManager2()->Find(&key, OutParam::Reset(found))) {
                    mRefs.push_back(intrusive_ptr_s0041_7d60<RefCounted_s0041_7d60>(found.get()));
                }
            }
        }
        ScratchSlots<2>();
    }
}

// @ 0x004186c0
EditorResource* CreateEditorResource(EditorSource* pSource, uint32_t* pKey, LoadHandle_s0041_86c0** pOutHandle)
{
    HandlePtr hLoad;
    if (!((LoadManager_s0041_86c0*)GetLoadManager_s0041_86c0())->OpenHandle(hLoad.Out()))
        return 0;
    DeadPad5();
    ResPtr pRes(new ("Editor", 0, 0, 0, 0) EditorResource);
    pRes->mpOwner = pSource;
    pRes->mVec = *(Vec3Zero*)&pSource->f08;
    pRes->mVec.b = FUN_004bb860(pSource->f18);
    pRes->mKey = *(KeyPair_s0041_86c0*)pKey;
    hLoad->SetState(1);
    hLoad->Attach(pRes.get());
    hLoad->SetTarget(pRes.get());
    *pOutHandle = hLoad.Detach();
    return pRes;
}

// @ 0x00418870
EditorResource::EditorResource()
{}

// @ 0x00418960
// EditorResource scalar deleting destructor (implicit): the forcing function below makes the compiler emit it out of line
#pragma auto_inline(off)
void rwForceEmit_EditorResource_sdtor(EditorResource* p)
{
    delete p;
}
#pragma auto_inline(on)

// @ 0x00418990
// EditorResource destructor (implicit): the forcing function below makes the compiler emit it out of line
#pragma auto_inline(off)
void rwForceEmit_EditorResource_dtor(EditorResource* p)
{
    p->~EditorResource();
}
#pragma auto_inline(on)

// @ 0x00418a10
SubObject::~SubObject()
{ uint32_t pre[6]; }

// @ 0x00418ae0
bool EditorResource::Setup(LoadHandle_s0041_86c0* pParent)
{
    struct H {
        static __forceinline void Read(PropertyList_s0041_86c0* pl, float& out) {
            PropertyListValue* pProp;
            if (pl && pl->GetProperty(0x711306ce, &pProp) && pProp->type == 0xd)
                out = *pProp->GetFloat();
        }
    };

    mpThreaded = new ("Editor", 0, 0, 0, 0) ThreadedObject_s0041_86c0(mpOwner.get());
    mpThreaded.get()->mpItemA = new ("Editor", 0, 0, 0, 0) ItemA;
    mpThreaded.get()->mpItemB = new ("Editor", 0, 0, 0, 0) ItemB(kDefaultItemScale);
    mTail.Reserve(mpOwner.get()->mItems.size());
    float scaleB = kDefaultScale;
    int idx = SP::Editor::GetConfigFromModelType(mpOwner.get()->f18);
    if (idx != -1) {
        const uint32_t kPropId = 0x711306ce;
        PropertyListPtr_s0041_86c0 pList;
        if (PropManager_s0041_86c0::Get()->GetPropertyList(idx, g_PropListGroup, pList.Out())) {
            H::Read(pList.get(), scaleB);
        }
    }
    ConfigRoot* pCfg = GetConfigRoot();
    LoadManager_s0041_86c0* pMgrz = (LoadManager_s0041_86c0*)GetLoadManager_s0041_86c0();
    pMgrz->Lock();
    HandlePtr h1;
    pCfg->Begin(mpThreaded.get(), scaleB, h1.Out());
    HandlePtr h2B;
    ((LoadManager_s0041_86c0*)GetLoadManager_s0041_86c0())->OpenHandle(h2B.Out());
    h2B->SetState(0x80000000);
    h2B->OnBegin(this);
    h2B->Add(h1.get());
    HandlePtr h3Q;
    ((LoadManager_s0041_86c0*)GetLoadManager_s0041_86c0())->OpenHandle(h3Q.AsPointer());
    h3Q->SetState(1);
    h3Q->OnEnd(this);
    pParent->Add(h2B.mpObject);
    pParent->Add(h3Q.mpObject);
    h1->Finish();
    h2B->Finish();
    h3Q->Finish();
    pMgrz->Unlock();
    return pParent->Process(this);
}

// @ 0x00418f90
void EditorResource::NotifyA(LoadHandle_s0041_86c0* pParent)
{
    ((SP::cSkinObject_s004c_a6e0*)mpThreaded.get())->BuildSkeleton();
    mpThreaded.get()->Method2();
    pParent->ProcessB(this);
}

// @ 0x00418fd0
bool EditorResource::NotifyB(LoadHandle_s0041_86c0* pParent)
{
    ((SP::cSkinObject_s004c_b340*)mpThreaded.get())->BuildBones();
    return true;
}

// @ 0x00419000
char LoadTask::Run(Finisher* fin)
{
    struct TimeBudgetDtor : TimeBudget {
        __forceinline ~TimeBudgetDtor() {}
        __forceinline bool Expired() {
            int64_t t;
            QueryPerformanceCounter(&t);
            int64_t now = t;
            return deadline - now < 0;
        }
    };
    struct Mat9 { uint32_t v[9]; };
    struct Vec3 { uint32_t v[3]; };
    struct SubObj {
        uint16_t flags;
        uint16_t count;
        Vec3 pos;
        float f10;
        Mat9 mat;
        __forceinline void SetF10(float v) { f10 = v; count++; }
        __forceinline void SetMat(const Mat9& m) { mat = m; flags |= 2; count++; }
        __forceinline void SetPos(const Vec3& p) { pos = p; flags |= 4; count++; }
    };
    struct ObjPtr {
        SceneObj* ptr;
        __forceinline void Assign(SceneObj* o) {
            if (o != ptr) {
                SceneObj* old = ptr;
                if (o) o->refs++;
                ptr = o;
                if (old) {
                    ScratchSlots<2>();
                    ReleaseObj(old);
                }
            }
        }
    };
    struct Bitset32 {
        uint32_t w;
        __forceinline bool test(size_t n) const {
            if (n < 32) {
                uint32_t word = w;
                return (word & (1u << (n % 32))) != 0;
            }
            return false;
        }
    };
    struct XfInner {
        uint32_t pad[14];
        int id;
        uint32_t pad2[7];
        XfInner() { ((Transform_s0041_9000*)this)->Construct(); }
    };
    struct XfItem {
        uint32_t f0;
        XfInner inner;
    };
    struct EngV {
        virtual void v0() {} virtual void v1() {} virtual void v2() {}
        virtual SceneObj* Lookup(uint32_t a, uint32_t b, int c) { return 0; }
        virtual void v04() {} virtual void v05() {} virtual void v06() {} virtual void v07() {}
        virtual void v08() {} virtual void v09() {} virtual void v10() {} virtual void v11() {}
        virtual void v12() {} virtual void v13() {} virtual void v14() {} virtual void v15() {}
        virtual void v16() {} virtual void v17() {} virtual void v18() {} virtual void v19() {}
        virtual void v20() {} virtual void v21() {}
        virtual void Prepare(SceneObj* o) {}
        virtual void v23() {}
        virtual Engine* Module() { return 0; }
        virtual void v25() {} virtual void v26() {} virtual void v27() {}
        virtual void SetA(SceneObj* o, int idx, int z, float v, int w) {}
        virtual void SetB(SceneObj* o, int idx, float v, int z) {}
        virtual void SetC(SceneObj* o, int idx, float v, int z) {}
        virtual void v31() {}
        virtual bool Query(SceneObj* o, int idx, float* lo, float* hi, int z) { return 0; }
        virtual void v33() {} virtual void v34() {} virtual void v35() {} virtual void v36() {}
        virtual void v37() {} virtual void v38() {} virtual void v39() {} virtual void v40() {}
        virtual void v41() {} virtual void v42() {} virtual void v43() {} virtual void v44() {}
        virtual void v45() {} virtual void v46() {} virtual void v47() {} virtual void v48() {}
        virtual void v49() {} virtual void v50() {} virtual void v51() {} virtual void v52() {}
        virtual void v53() {} virtual void v54() {} virtual void v55() {} virtual void v56() {}
        virtual void v57() {}
        virtual int Enumerate(SceneObj* o, Transform_s0041_9000* out, int max) { return 0; }
    };
    struct H {
        static __forceinline const int& Min(const int& a, const int& b) { return a < b ? a : b; }
        static __forceinline const float& At(float* p, int idx) { return p[idx]; }
        static __forceinline float Lerp(float a, float b, const float& t) {
            float d = b - a;
            d *= t;
            return a + d;
        }
        static __forceinline Owner_s0041_9000* GetOwner(LoadTask* t) { return t->owner; }
        static __forceinline ModelData* GetData(Owner_s0041_9000* o) { return o->data; }
        static __forceinline int ObjCount(SceneObj*** p) { return (int)(p[1] - p[0]); }
    };

    Engine* elem = GetEngine()->Module();
    Item_s0041_9000* pItems = H::GetData(H::GetOwner(this))->items.begin;
    int count = H::GetData(H::GetOwner(this))->items.size();
    TimeBudgetDtor budget;
    budget.Init(4, 0);
    budget.Arm(1, 1);
    for (int i = H::ObjCount(&objs); i < count; ++i) {
        if (budget.Expired())
            return fin->Done(this);
        PollLoader(&objs);
        ScratchSlots<3>();
        if (!(*(uint16_t*)((char*)&pItems[i] + 8) & 1)) {
            SceneObj* p = elem->Lookup(*(uint32_t*)((char*)&pItems[i] + 0x88), *(uint32_t*)((char*)&pItems[i] + 0x84), 6);
            if (!p) p = elem->Lookup(0x4f5f8ce, g_DefaultKey, 6);
            if (p) {
                ((ObjPtr*)&objs[i])->Assign(p);
                ((SubObj*)((char*)p + 8))->SetF10(*(float*)((char*)&pItems[i] + 0x2c));
                ((SubObj*)((char*)p + 8))->SetMat(*(const Mat9*)((char*)&pItems[i] + 0x30));
                ((SubObj*)((char*)p + 8))->SetPos(*(const Vec3*)((char*)&pItems[i] + 0x54));
                if (!((Bitset32*)&p->state)->test(0xe)) elem->Prepare(p);
                XfItem xf[0x20];
                int total = elem->Enumerate(p, (Transform_s0041_9000*)xf, 0x20);
                int lim = H::Min((int)*(uint8_t*)((char*)&pItems[i] + 0x11), total);
                for (int j = 0; j < lim; ++j) {
                    float lo = 0.0f, hi = 1.0f;
                    if (((EngV*)elem)->Query(p, xf[j].inner.id, &lo, &hi, 0)) {
                        float v = H::Lerp(lo, hi, H::At(H::GetData(H::GetOwner(this))->weights, *(uint16_t*)((char*)&pItems[i] + 0xe) + j));
                        ((EngV*)elem)->SetA(p, xf[j].inner.id, 3, 0.0f, 0);
                        ((EngV*)elem)->SetB(p, xf[j].inner.id, v, 0);
                        ((EngV*)elem)->SetC(p, xf[j].inner.id, 1.0f, 0);
                    }
                }
            }
        }
    }
    return 1;
}

#pragma pack(push, 1)
struct Fr0_s0041_9690 {
    int dead0[45];
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_s0041_9690 { int dead0[1]; };
#pragma pack(pop)
struct D_s0041_9690 { void FUN_00419690(int a4); };
// @ 0x00419690
void D_s0041_9690::FUN_00419690(int a4)
{
    Fr0_s0041_9690 fb;
    Fr1_s0041_9690 fa;
    *(int*)((char*)(int)this + 44) = 0;
    fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 36);
    fb.v_l16 = (int)this + 48;
    fb.v_l20 = (int)(int)*(int*)((char*)fb.v_l12 + 8);
    fb.v_l24 = fb.v_l20 + 152;
    fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)fb.v_l24 + 4) - (int)*(int*)(char*)fb.v_l24) / 140);
    ((C_0041ee90_s0041_9690*)fb.v_l16)->FUN_0041ee90((unsigned int)fb.v_l8);
    ((C_0041efb0_s0041_9690*)(fb.v_l16 + 20))->FUN_0041efb0((unsigned int)(fb.v_l12 + 144));
    ((C_0041e3b0_s0041_9690*)(fb.v_l16 + 40))->FUN_0041e3b0((unsigned int)fb.v_l8);
    ((C_0041e3b0_s0041_9690*)(fb.v_l16 + 60))->FUN_0041e3b0((unsigned int)fb.v_l8);
    ((C_0041ee90_s0041_9690*)(fb.v_l16 + 80))->FUN_0041ee90((unsigned int)fb.v_l8);
    ((C_00421bf0_s0041_9690*)(fb.v_l16 + 100))->FUN_00421bf0((unsigned int)fb.v_l8);
    ((C_0041f1e0_s0041_9690*)(fb.v_l16 + 120))->FUN_0041f1e0((unsigned int)fb.v_l8);
    *(int*)((char*)a4 + 28) = 0;
    ((C_00422a50_s0041_9690*)a4)->FUN_00422a50((unsigned int)(int)this);
    return;
}

void __thiscall Task::Prepare(Updater* req)
{
    f2c = 0;
    Owner_s0041_9000* o = owner;
    SlotA* s = &a;
    ModelData* md = o->GetData();
    ItemVec* v = &md->items;
    int count = v->size();
    s->Reserve(count);
    b.Assign(&o->f90);
    c.Reserve(count);
    c2.Reserve(count);
    a2.Reserve(count);
    d.Reserve(count);
    e.Reserve(count);
    req->f1c = 0;
    req->Dispatch(this);
}

// ---- UpdateModels support stubs (slice s00419780)
struct IRefObject_s0041_9780 {
    virtual void AddRef();
    virtual void Release();
};
struct DefaultRefCounted_s0041_9780 {
    int mnRefCount;
    virtual ~DefaultRefCounted_s0041_9780();
    int AddRef() { return ++mnRefCount; }
    int Release() {          // 0x00453540
        int refCount = mnRefCount - 1;
        mnRefCount = mnRefCount - 1;
        if (refCount != 0)
            return refCount;
        mnRefCount = 1;
        delete this;
        return 0;
    }
};   // @ 0x00453540
struct TimeBudget_s0041_9780 {
    uint32_t pad[6];
    int64_t deadline;
    TimeBudget_s0041_9780(int a, int b);            // @ 0x0093A560
    void Start(int a, int b);            // @ 0x0093A480
    bool Expired() {
        int64_t t;
        QueryPerformanceCounter(&t);
        int64_t now = t;
        return deadline - now < 0;
    }
};
struct BehaviorRef_s0041_9780  { IRefObject_s0041_9780* p;      void* Get(); void* GetOther(); };  // 0x0041D870
struct CounterRef_s0041_9780   { DefaultRefCounted_s0041_9780* p; void* Get(); };                  // 0x0041D900
int  GetIntProperty(PropertyList* p, uint32_t key, int* count, int** values);      // 0x006A0840 cdecl
int  GetFloatProperty(PropertyList* p, uint32_t key, int* count, float** values);  // 0x006A08B0 cdecl
int  Evaluate5(void* obj, int mode);          // 0x0071DD80 cdecl
bool IsValidResource(void* obj);              // 0x00418440 cdecl
void BindResource(IRefObject_s0041_9780* a, void* b);    // 0x006C1AE0 cdecl
template<class T> inline T ClampF_s0041_9780(T v, T lo, T hi) {
    T r = lo;
    if (lo <= v) r = v;
    if (hi <= r) r = hi;
    return r;
}
inline float Lerp_s0041_9780(float a, float b, float t) { return (b - a) * t + a; }

inline void Nop_s0041_9780() {}
template <typename T> inline void intrusive_ptr_add_ref_s0041_9780(T* p) { p->AddRef(); }
template <typename T> inline void intrusive_ptr_release_s0041_9780(T* p) { p->Release(); }
// UpdateModels' EASTL-shaped helpers (intrusive_ptr, vector operator[] and size) on its own slice-local types
struct Ref_s0041_9780 {     // intrusive_ptr<ThreadedObject>
    ThreadedObject_s0041_9780* p;
    Ref_s0041_9780(ThreadedObject_s0041_9780* o) : p(o) { if (p) intrusive_ptr_add_ref_s0041_9780(p); }
    ~Ref_s0041_9780() { if (p) p->Release(); }
    void Kill(int f) { if (p) p->Release(); if (f & 1) EASTL_allocator_deallocate(this); }
    Ref_s0041_9780& Set(ThreadedObject_s0041_9780* o) {
        if (o != p) {
            ThreadedObject_s0041_9780* old = p;
            if (o) intrusive_ptr_add_ref_s0041_9780(o);
            p = o;
            if (old) intrusive_ptr_release_s0041_9780(old);
        }
        return *this;
    }
    Ref_s0041_9780& operator=(const Ref_s0041_9780& r) { return Set(r.p); }
    ThreadedObject_s0041_9780* get() const { return p; }
};
struct RefVec_s0041_9780 {
    Ref_s0041_9780* b; Ref_s0041_9780* e; Ref_s0041_9780* c; void* a0; void* a1;
    Ref_s0041_9780& operator[](int n) { return b[n]; }
};
struct RefList_s0041_9780 { Ref_s0041_9780* b; Ref_s0041_9780* e; Ref_s0041_9780& operator[](int n) { return b[n]; } };
struct AccVec_s0041_9780 { Accumulator* b; void* x[4]; Accumulator& operator[](int n) { return b[n]; } };
struct ModVec_s0041_9780 { Modifier_s0041_9780* b; void* x[4]; Modifier_s0041_9780& operator[](int n) { return b[n]; } };
struct ISVec_s0041_9780 { Ref_s0041_9780* b; void* x[4]; Ref_s0041_9780& operator[](int n) { return b[n]; } };
struct EV_s0041_9780 { Entity** b; Entity*& operator[](int n) { return b[n]; } };
struct RV_s0041_9780 { ModelRecord* b; ModelRecord* e; int size() { return e - b; } };
struct IP_s0041_9780 {      // intrusive_ptr<IRefObject>
    IRefObject_s0041_9780* p;
    IP_s0041_9780() : p(0) {}
    IP_s0041_9780(const IP_s0041_9780& x) : p(x.p) { if (p) p->AddRef(); }
    ~IP_s0041_9780() { if (p) p->Release(); }
    IP_s0041_9780& Set(IRefObject_s0041_9780* o) {
        if (o != p) {
            IRefObject_s0041_9780* old = p;
            if (o) intrusive_ptr_add_ref_s0041_9780(o);
            p = o;
            if (old) intrusive_ptr_release_s0041_9780(old);
        }
        return *this;
    }
    IP_s0041_9780& operator=(const IP_s0041_9780& x) { return Set(x.p); }
};
struct CP_s0041_9780 {      // intrusive_ptr<DefaultRefCounted>
    DefaultRefCounted_s0041_9780* p;
    CP_s0041_9780() : p(0) {}
    ~CP_s0041_9780() { if (p) p->Release(); }
    CP_s0041_9780& Set(DefaultRefCounted_s0041_9780* o) {
        if (o != p) {
            DefaultRefCounted_s0041_9780* old = p;
            if (o) intrusive_ptr_add_ref_s0041_9780(o);
            p = o;
            if (old) intrusive_ptr_release_s0041_9780(old);
        }
        return *this;
    }
    CP_s0041_9780& operator=(const CP_s0041_9780& x) { return Set(x.p); }
};
struct OSVec_s0041_9780 { IP_s0041_9780* b; void* x[4]; IP_s0041_9780& operator[](int n) { return b[n]; } };
struct TSVec_s0041_9780 { CP_s0041_9780* b; void* x[4]; CP_s0041_9780& operator[](int n) { return b[n]; } };
struct Arr_s0041_9780 {
    RefVec_s0041_9780 refs;                 // +0x00
    char pad14[0x14];
    AccVec_s0041_9780 weights;              // +0x28
    ModVec_s0041_9780 modifiers;            // +0x3c
    ISVec_s0041_9780 intSlots;              // +0x50
    OSVec_s0041_9780 objSlots;              // +0x64
    TSVec_s0041_9780 targets;               // +0x78
};
inline void* AOut_s0041_9780(IP_s0041_9780& r) { return ((BehaviorRef_s0041_9780*)&r)->Get(); }
inline void* COut_s0041_9780(CP_s0041_9780& r) { return ((CounterRef_s0041_9780*)&r)->Get(); }
inline PropertyList* Props_s0041_9780(Entity* e) { return e->props; }

struct Tag_s0041_9780 { Tag_s0041_9780() {} };
struct RL_s0041_9780 : ResultList {
    void* capacity; void* allocator[2];      // eastl::vector tail: list is 0x14 bytes in retail
    RL_s0041_9780(const Tag_s0041_9780& t) : ResultList((unsigned char*)&t) {}
    ~RL_s0041_9780() { ReleaseRange((Ref_s0041_9780*)items, (Ref_s0041_9780*)count); Free(); }
    void ReleaseRange(Ref_s0041_9780* b, Ref_s0041_9780* e) {
        for (; b < e; ++b) { b->Kill(0); }
        return;
    }
};
// @ 0x00419780
bool Updater::UpdateModels(RequestState* st)
{
    const int lim_ = 0x80;
    Scene* scnPtr = scene;
    Arr_s0041_9780* blk = (Arr_s0041_9780*)arrays();
    Arr_s0041_9780* arr2 = blk;
    ModelData_s0041_9780* md = scnPtr->model;
    ModelRecord* recordsPtr = md->records.begin;
    int count = ((RV_s0041_9780*)&md->records)->size();
    Entity** tableA = &(*(EV_s0041_9780*)&entities)[0];

    RL_s0041_9780 lstX((Tag_s0041_9780()));
    TimeBudget_s0041_9780 tb(4, 0);
    tb.Start(1, 1);

    for (int i = st->resumeIndex; i < count; ++i) {
        if (tb.Expired()) {
            st->resumeIndex = i;
            return st->Abort(this);
        }
        ModelRecord* rec = &recordsPtr[i];
        if (tableA[i] != 0 && !(rec->flags & 1)) {
            ModelBehavior* bhv_ = tableA[i]->behavior;
            if (rec->hasAnimation && !(rec->flags & 8)) {
                lstX.Assign(lstX.items, lstX.count);
                IP_s0041_9780 anim;
                CP_s0041_9780 ctrB;
                if (!bhv_->Evaluate(tableA[i], &lstX, (int)AOut_s0041_9780(anim), (int)COut_s0041_9780(ctrB),
                                   &Transform_s0041_9780())) {
                    lstX.Assign(lstX.items, lstX.count);
                }
                if (!lstX.IsEmpty() && IsValidResource((*(RefList_s0041_9780*)&lstX)[0].get())) {
                    this->budget += Evaluate5((*(RefList_s0041_9780*)&lstX)[0].get(), 5);
                    if (this->budget <= lim_) {
                        IP_s0041_9780 hold(anim);
                        BindResource(hold.p, AOut_s0041_9780(anim));
                        blk->weights[i].Add((void*)bhv_->GetBaseWeight(tableA[i]));
                        blk->modifiers[i].Add(&blk->weights[i]);
                        blk->modifiers[i].AccumulateScaled(&tableA[i]->transformSlot);
                        ScratchSlots<11>();
                        blk->intSlots[i] = (*(RefList_s0041_9780*)&lstX)[0];
                        blk->objSlots[i] = anim;
                        blk->targets[i] = ctrB;
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                        Nop_s0041_9780();
                    }
                }
            }

            int*   idv = 0;
            float* wtsB = 0;
            float* tgtsX = 0;
            int numIds = 0;
            int numW = 0;
            int numT = 0;
            GetIntProperty(Props_s0041_9780(tableA[i]), 0x59348b4, &numIds, &idv);
            GetFloatProperty(Props_s0041_9780(tableA[i]), 0x59348b5, &numW, &wtsB);
            GetFloatProperty(Props_s0041_9780(tableA[i]), 0x6861c1e, &numT, &tgtsX);

            for (int j = 0; j < numIds && j < numW && j < numT; ++j) {
                float low = 0.0f, high = 1.0f;
                if (bhv_->GetRange(tableA[i], idv[j], &low, &high, 0)) {
                    bhv_->Prepare(tableA[i], idv[j], 3, 0.0f, 0);
                    bhv_->SetValue(tableA[i], idv[j], (high - low) * SseSaturate(wtsB[j], 1.0f) + low, 0);
                    bhv_->SetExtra(tableA[i], idv[j], tgtsX[j], 0);
                }
            }

            ScratchSlots<3>();
            lstX.Assign(lstX.items, lstX.count);
            bhv_->QueryResults(tableA[i], &lstX);
            blk->refs[i] = lstX.IsEmpty() ? Ref_s0041_9780(0) : (*(RefList_s0041_9780*)&lstX)[0];
            ScratchSlots<3>();
        }
    }
    return st->Finish(this);
}

// @ 0x00419ff0
void Updater::Dispatch(void* cb)
{
    uint32_t a; uint32_t y; Scene* s2; uint32_t b; uint32_t x; Scene* s1;   // order drives /Od slots
    a = flags18;
    a = SetByte1(a, 0x71);
    x = a;
    b = flags18;
    b = SetByte1(b, 0x62);
    y = b;
    if (flags20 & 0x10)
        x = 0;
    s1 = scene;
    s1->registry.Register(arrays());
    s2 = scene;
    SubmitScene(s2, (char*)this + 0x10, arrays(), x, y, cb);
    ((RequestState*)cb)->Queue(this);
}

// @ 0x0041a0c0
bool Part_s0041_a0c0::Bake(int)
{
    struct Ptr {
        PropList_s0041_a0c0* p;
        __forceinline Ptr() : p(0) {}
        __forceinline ~Ptr() { if (p) p->Release(); }
        __forceinline PropList_s0041_a0c0* operator->() const { return p; }
        __forceinline PropList_s0041_a0c0* get() const { return p; }
        __forceinline void** Out() { return OutPtr((void**)&p); }
    };
    struct Key : Value {
        __forceinline Key() { a = 0; b = 0; c = 0; }
    };
    struct MsgData { MsgArg args[5]; uint32_t msgId; __forceinline void SetId(uint32_t v) { msgId = v; } };
    struct Msg : BehaviorMessage {
        uint32_t pad3c;
        __forceinline void Construct(uint32_t v) { MsgData* d = (MsgData*)&args; d->msgId = v; BehInit(this); vtbl = vtBehavior; }
    };
    struct Var : Variant_s0041_a0c0 {
        __forceinline Var(const Value& v) { flags = 0; type = 0; type = 0x20; flags = 2; Assign(v); }
        __forceinline ~Var() { if (flags & 4) Destruct(false); }
    };
    struct EdPtr {
        D* p;
        __forceinline EdPtr(D* q) : p(q) { if (p) p->AddRef(); }
        __forceinline ~EdPtr() { if (p) p->Release(); }
        __forceinline D* get() const { return p; }
    };
    struct Self : Part_s0041_a0c0 {
        __forceinline uint32_t GetID() const { return id; }
        __forceinline void* GetOwner() const { return owner; }
    };
    struct Owner { char pad[8]; char* f8; __forceinline char* Get8() const { return f8; } };
    ResKey_s0041_a0c0 fb = key.WithType(0x71);
    ResKey_s0041_a0c0 a = key.WithType(0x62);
    ResKey_s0041_a0c0 p = a.WithC(1);
    if (!(flags & 0x10)) {
        Ptr upper; Ptr f; Ptr amt;
        GetResMgr_s0041_a0c0()->GetResource(id, *(uint32_t*)&fb, upper.Out());
        GetResMgr_s0041_a0c0()->GetResource(id, *(uint32_t*)&a, f.Out());
        GetResMgr_s0041_a0c0()->GetResource(id, *(uint32_t*)&p, amt.Out());
        if (f.get() && upper.get()) {
            if (GetGlobalExportFlag()) {
                Ptr p; Ptr y; Key v;
                if (PropGet(f.get(), 0xf9efbb, &v)) {
                    if (GetLoader()->Load(&v, p.Out(), 0, 0, 0, 0)) {
                        if (PropGet(upper.get(), 0xf9efbb, &v)) {
                            if (GetLoader()->Load(&v, y.Out(), 0, 0, 0, 0)) {
                                char* vec = (char*)Deref((void**)&p);
                                char* lo = (char*)Deref((void**)&y);
                                if (vec && lo)
                                    ((Field13c_s0041_a0c0*)(lo + 0x13c))->Copy(*(void**)(vec + 0x13c));
                            }
                        }
                    }
                }
            }
            for (int i = 0; i < 4; i++) {
                if (upper->HasProp(i + 0xf9efbb))
                    f->SetProp(i + 0xf9efbb, upper->GetProp(i + 0xf9efbb));
            }
            Msg m1;
            m1.Init(0xf62def);
            m1.vtbl = vtMsg;
            m1.field38 = 0;
            m1.Arg(0).v = 0xb1b104;
            m1.Arg(1).v = *(uint32_t*)&a;
            m1.Arg(2).v = ((Self*)this)->GetID();
            GetMsgs()->Post(0xf62def, &m1, 0);
            if (amt.get()) {
                Key pts2[4];
                bool y[4];
                for (int j = 0; j < 4; j++)
                    y[j] = PropGet(amt.get(), j + 0xf9efbb, &pts2[j]);
                amt->CopyFrom(f.p);
                for (int j = 0; j < 4; j++) {
                    if (upper->HasProp(j + 0xf9efbb)) {
                        amt->SetProp(j + 0xf9efbb, upper->GetProp(j + 0xf9efbb));
                    } else if (y[j]) {
                        amt->SetProp(j + 0xf9efbb, &Var(pts2[j]));
                    }
                }
                Msg vec;
                vec.Construct(0xf62def);
                vec.vtbl = vtMsg;
                vec.field38 = 0;
                vec.Arg(0).v = 0xb1b104;
                vec.Arg(1).v = *(uint32_t*)&p;
                vec.Arg(2).v = ((Self*)this)->GetID();
                GetMsgs()->Post(0xf62def, &vec, 0);
                MsgFree(&vec);
                ScratchSlots<1>();
            }
            MsgFree(&m1);
            ScratchSlots<1>();
        }
    }
    if (IsBusy(((Owner*)((Self*)this)->GetOwner())->Get8() + 0x98))
        return true;
    ScratchSlots<4>();
    EdPtr v(new (g_13eb430, 0, 0, 0, 0) D());
    ((Loader*)v.p)->LoadAll(id, *(uint32_t*)&a);
    ((Loader*)v.p)->LoadAll(id, *(uint32_t*)&p);
    Fun4147b0(Fun401010(((Self*)this)->GetOwner(), (char*)this + 0x1c, v.get()));
    return true;
}

// @ 0x0041a980
D::D()
{ ReserveFrame<1>(); MemberInit(member); }

// @ 0x0041a9f0
void* D::Destroy(unsigned flags)
{
    uint32_t t[5]; (void)t;
    MemberDtor(member);
    *(void***)((char*)this + 4) = vtAbility;
    *(void***)this = vtEditorResource;
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x0041aa40
bool CollectAndDestroy(unsigned int a, unsigned int b)
{
    Elem24VectorWithStorage v;
    return v.Collect(a, b);
}

// Byte buffer for 0x0041aaa0: the slice (which declares no operator new[]) lowers new[]/delete[]
// to the scalar ??2/??3 calls; the module's operator new[] overloads would pick ??_U/??_V.
struct RawByte_s0041_aaa0 {
    unsigned char b;
    static void* operator new[](size_t n) { return ::operator new(n); }
    static void operator delete[](void* p) { ::operator delete(p); }
};

static void ExtendByComponents(BoundsBox& box, const CompVec& comps)
{
    int cnt = (int)(((char*)comps.mpEnd - (char*)comps.mpBegin) >> 2);
    for (int i = 0; i < cnt; i++) {
        char* model = ((char**)comps.mpBegin)[i];
        int e = FindComponentIndex((unsigned)model, 1, -1, 3, 0xe);
        if (e < 0)
            continue;
        char* stream = *(char**)(model + 8) + e * 0x20 + 0x10;
        int n = *(int*)stream;
        char* pt = *(char**)(stream + 4);
        int stride = *(uint16_t*)(stream + 0xa);
        while (--n >= 0) {
            box.Extend(*(const BoundsVec3*)pt);
            pt += stride;
        }
    }
}

// @ 0x0041aaa0
bool ParamSweep::Build(void* object, IWriter* out)
{
    obj = object;
    ctl = *(IController**)object;

    Transform_s0041_aaa0 xforms[32];
    for (int i = 0; i < 32; i++) Transform_Ctor(&xforms[i]);

    int n = ctl->EnumParams(obj, xforms, 32);
    float minV[8], maxV[8];
    float hdr[9];
    hdr[0] = hdr[1] = hdr[2] = hdr[3] = hdr[4] = hdr[5] = hdr[6] = 0.0f;
    hdr[7] = 0.0f; hdr[8] = 0.0f;

    if (n != 0) {
        int total = 1;
        for (int i = 0; i < n; i++) {
            handles[i] = ((int*)&xforms[i])[0];
            ctl->GetParamRange(obj, handles[i], &minV[i], &maxV[i], 0);
            ctl->SetParam(obj, handles[i], minV[i], 0);
            counts[i] = 4;
            total <<= 2;
        }
        for (int i = n; i < 8; i++) { handles[i] = 0; counts[i] = 0; }
        numParams = n;

        int idx[8] = {0, 0, 0, 0, 0, 0, 0, 0};
        for (;;) {
            BoundsBox box;
            box.Reset();
            CompVec comps = {0, 0, 0};
            ctl->GetComponents(obj, &comps);
            ExtendByComponents(box, comps);
            int p = numParams - 1;
            while (++idx[p] >= counts[p]) {
                idx[p] = 0;
                ctl->SetParam(obj, handles[p], minV[p], 0);
                if (--p < 0) {
                    // all samples gathered
                    BoundsVec3 lo = begin->lo, hi = begin->hi;
                    BoundsVec3 lo2 = begin->lo, hi2 = begin->hi;
                    for (int k = 1; k < total; k++) {
                        BoundsVec3 t;
                        hi = MinVec(hi, begin[k].hi);
                        hi2 = MaxVec(hi2, begin[k].hi);
                        lo = MaxVec(lo, begin[k].lo);
                        lo2 = MinVec(lo2, begin[k].lo);
                    }
                    BoundsVec3 t1, t2;
                    float l1 = MaxComponent(Vec3Sub_s0041_aaa0(&t1, &lo, &lo2));
                    float l2 = MaxComponent(Vec3Sub_s0041_aaa0(&t2, &hi2, &hi));
                    float step = (l1 <= l2 ? l2 : l1) / 15.0f;
                    hdr[0] = lo.x; hdr[1] = lo.y; hdr[2] = lo.z;
                    hdr[3] = hi.x; hdr[4] = hi.y; hdr[5] = hi.z;
                    hdr[6] = step;
                    unsigned char* pk = (unsigned char*)&hdr[7];
                    for (int k = 0; k < 8; k++) pk[k] = (unsigned char)counts[k];
                    out->Write(hdr, 0x24);

                    unsigned char* buf = (unsigned char*)new RawByte_s0041_aaa0[total * 3];
                    unsigned char* w = buf;
                    for (int k = 0; k < total; k++) {
                        BoundsVec3 a, b, ta, tb;
                        a = *Vec3Sub_s0041_aaa0(&ta, &lo, (BoundsVec3*)&begin[k]);
                        b = *Vec3Sub_s0041_aaa0(&tb, (BoundsVec3*)&begin[k].hi, &hi2);
                        w[0] = (unsigned char)((QuantNibble(a.x, step) << 4) | QuantNibble(b.x, step));
                        w[1] = (unsigned char)((QuantNibble(a.y, step) << 4) | QuantNibble(b.y, step));
                        w[2] = (unsigned char)((QuantNibble(a.z, step) << 4) | QuantNibble(b.z, step));
                        w += 3;
                    }
                    out->Write(buf, total * 3);
                    delete[] (RawByte_s0041_aaa0*)buf;
                    comps.Free();
                    return true;
                }
            }
            float lo = minV[p];
            float v = lo + ((float)idx[p] / (float)(counts[p] - 1)) * (maxV[p] - lo);
            ctl->SetParam(obj, handles[p], v, 0);
        }
    }

    // no parameters: single sample
    BoundsBox box;
    box.Reset();
    CompVec comps = {0, 0, 0};
    ctl->GetComponents(obj, &comps);
    ExtendByComponents(box, comps);
    comps.Free();
    return false;
}

// @ 0x0041bd50
void BoundsBox::Extend(const BoundsVec3& p)
{
    if (IsEmpty()) {
        // empty box: seed with the point
        lo = p;
        hi = p;
        return;
    }
    if (lo[0] > p[0]) lo[0] = p[0];
    else if (hi[0] < p[0]) hi[0] = p[0];
    if (lo[1] > p[1]) lo[1] = p[1];
    else if (hi[1] < p[1]) hi[1] = p[1];
    if (lo[2] > p[2]) lo[2] = p[2];
    else if (hi[2] < p[2]) hi[2] = p[2];
}

// @ 0x0041bf30
float MaxComponent(const BoundsVec3* v)
{
    return Max(Max((*v)[0], (*v)[1]), (*v)[2]);
}

// @ 0x0041bfb0
BoundsVec3 MaxVec(const BoundsVec3& a, const BoundsVec3& b)
{
    return BoundsVec3(Max(a[0], b[0]), Max(a[1], b[1]), Max(a[2], b[2]));
}

// @ 0x0041c0c0
BoundsVec3 MinVec(const BoundsVec3& a, const BoundsVec3& b)
{
    return BoundsVec3(Min(a[0], b[0]), Min(a[1], b[1]), Min(a[2], b[2]));
}

// Local names below were picked by an /Od slot-order search, so they do not describe their roles:
// ids = block-list property id, count = unused zero local, seen = block key set, slots = key array,
// adcur = "have a block list", list/arr = property list and key count, kBlockListProperty = id vector,
// scratch = package path, ms = package, filePath = database dir, pkg = transform slots,
// unused = file path, q = scratch bytes, dirPath = resource types, haveList = memory stream.
// WideBufA/B and ByteBuf sizes and the ScratchSlots<N> in the inline dtors reproduce retail's frame holes.
// @ 0x0041c1d0
void DumpBlockDescriptions(int group, int instance)
{
    const uint32_t ids = 0x53878d0;
    int count = 0;
    KeySet seen;
    ResKey3* slots;
    bool adcur = group;
    if (adcur) {
        PropListPtr list;
        int arr;
        PropertyManager()->GetPropertyList(instance, group, list.AsPPVoid());
        if (list.mp) {
            GetArrayProperty(list.mp, ids, &arr, &slots);
            for (int i = 0; i < arr; ++i) {
                slots[i].mGroup = 0;
                seen.insert(slots[i]);
            }
        }
        for (KeyIter it = seen.begin(); it != seen.end(); ++it) {
            ResKey3 key = *it;
        }
    }

    IdVec kBlockListProperty;
    WideBufA scratch;
    FormatPath(&scratch, L"%lsEditors_BlockData.package", GetBasePath());
    PackagePtr ms = new ("Editor", 0, 0, 0, 0) DatabasePackedFile(0, 0);
    ms->SetPath(scratch.c_str());
    ms->SetHoleUse(5, -1.0f);
    ms->Init();
    ms->Open(2, 2, 0);
    FormatPath(&scratch, L"%lsBlockData/", GetBasePath());
    CreateDirectoryPath(scratch.c_str());
    IDatabaseDir* filePath = Baker_s0041_c1d0()->GetDatabaseDir();

    XfSlot pkg[32];
    WideBufB unused;
    ByteBuf q;
    uint32_t dirPath[6];
    dirPath[0] = g_ResType0; dirPath[1] = g_ResType1; dirPath[2] = g_ResType2;
    dirPath[3] = g_ResType3; dirPath[4] = g_ResType4; dirPath[5] = g_ResType5;

    MemoryStream haveList(0, 0, "UTF/MemoryStream");
    haveList.AddRef();
    ((EA::IO::GraphicsFactoryAsyncRequest*)&haveList)->SetProperty(1, 1.0f);
    ((EA::IO::GraphicsFactoryAsyncRequest*)&haveList)->SetProperty(2, 2.0f);

    for (unsigned t = 0; t < 6; ++t) {
        kBlockListProperty.clear();
        PropertyManager()->GetPropertyIDs(dirPath[t], &kBlockListProperty);
        for (int i = 0; i < kBlockListProperty.mpEnd - kBlockListProperty.mpBegin; ++i) {
            if (adcur) {
                ResKey3 probe(kBlockListProperty.mpBegin[i], 0, dirPath[t]);
                KeyIter found = seen.find(probe);
                if (found == seen.end())
                    continue;
            }
            RecordPtr out = filePath->GetRecord(kBlockListProperty[i], dirPath[t], 4);
            if (!out.mp)
                continue;
            filePath->Process(out.mp);
            haveList.SetSize(0);
            haveList.SetPosition(0, 0);
            if (!CollectAndDestroy(out, &haveList))
                continue;
            ResKeyRec key(kBlockListProperty.mpBegin[i], 0x5caa5e28, dirPath[t]);
            RecordOut fs;
            if (ms->OpenRecord(&key, fs.AsOut(), 2, 2, 1, 0)) {
                fs->GetStream()->Write(haveList.GetData(), haveList.GetSize());
                fs->Close();
            }
            FormatPath(&unused, L"%s0x%08x!0x%08x.blockdata", scratch.c_str(), dirPath[t], kBlockListProperty[i]);
            BlockFileStream rec(unused.c_str());
            if (rec.Open(2, 2, 0, 0)) {
                rec.Write(haveList.GetData(), haveList.GetSize());
                rec.Close();
            }
        }
    }
    ms->Close();
}

// @ 0x0042f720
DequeIter DequeCopyImpl(DequeIter first, DequeIter last, DequeIter result)
{
    uint32_t dead[20];
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

// @ 0x0042f780
DequeIter DequeCopyBackwardImpl(DequeIter first, DequeIter last, DequeIter result)
{
    uint32_t dead[20];
    while (last != first)
        *--result = *--last;
    return result;
}

// Declarations the functions below use (from _at_00420000.cpp).
namespace mig_s0042f160 {
struct Alloc_s0042f160 {
    uint32_t pad;
    const char* mpName;
    Alloc_s0042f160& operator=(const Alloc_s0042f160& x)
    {
        mpName = x.mpName;
        return *this;
    }
};
}

namespace mig_s0042f160 {
struct WString_s0042f160 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    Alloc_s0042f160 mAllocator;
    WString_s0042f160(const WString_s0042f160& x);
    void AllocateSelf(const uint16_t* b, const uint16_t* e);  // 0x00423820
};
}

namespace mig_s0042f160 {
// @ 0x0042f7e0
WString_s0042f160::WString_s0042f160(const WString_s0042f160& x)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    mAllocator = x.mAllocator;
    AllocateSelf(x.mpBegin, x.mpEnd);
}
}

// @ 0x0042f840
DequeIter& DequeIter::operator--()
{
    if (mpCurrent == mpBegin) {
        --mpCurrentArrayPtr;
        mpBegin = *mpCurrentArrayPtr;
        mpEnd = mpBegin + 4;
        mpCurrent = mpEnd;
    }
    --mpCurrent;
    return *this;
}

// @ 0x0042f8b0
ThreadedHolder& ThreadedHolder::operator=(const ThreadedHolder& x)
{
    mID = x.mID;
    mPtr = x.mPtr;
    return *this;
}

// @ 0x0042f920
WString_s0042_f160& WString_s0042_f160::AssignRange(const uint16_t* b, const uint16_t* e)
{
    uint32_t n = (uint32_t)(e - b);
    if (n <= (uint32_t)(mpEnd - mpBegin)) {
        memcpy(mpBegin, b, n * 2);
        EraseRange(mpBegin + n, mpEnd);
    } else {
        memcpy(mpBegin, b, (mpEnd - mpBegin) * 2);
        AppendRange(b + (mpEnd - mpBegin), e);
    }
    return *this;
}

// @ 0x0042f9d0
WideFixedBuf& WideFixedBuf::append(const wchar_t* pBegin, const wchar_t* pEnd)
{
    if (pBegin != pEnd) {
        const uint32_t nOldSize = mEnd - mBegin;
        const uint32_t n = pEnd - pBegin;
        const uint32_t nCapacity = (mCapacity - mBegin) - 1;
        if (nOldSize + n > nCapacity) {
            const uint32_t nLength = MaxRef(nCapacity > 8 ? nCapacity * 2 : 8, nOldSize + n) + 1;
            wchar_t* pNewBegin = DoAllocate(nLength);
            wchar_t* pNewEnd = pNewBegin;
            pNewEnd = CopyWide(mBegin, mEnd, pNewBegin);
            ScratchSlots<3>();
            pNewEnd = CopyWide(pBegin, pEnd, pNewEnd);
            *pNewEnd = 0;
            ReleaseHeap();
            mBegin = pNewBegin;
            mEnd = pNewEnd;
            mCapacity = pNewBegin + nLength;
        } else {
            const wchar_t* pTempBegin = pBegin;
            ++pTempBegin;
            CopyWide(pTempBegin, pEnd, mEnd + 1);
            mEnd[n] = 0;
            *mEnd = *pBegin;
            mEnd = mEnd + n;
        }
    }
    return *this;
}

// @ 0x0042fbb0
ThunkD_4036a0::ThunkD_4036a0()
{}

// @ 0x0042fbc0
ThunkD_410d40::ThunkD_410d40()
{}

// @ 0x0042fbd0
ThunkD_41a9f0::ThunkD_41a9f0()
{}

// @ 0x0042fbe0
DelObj::DelObj()
{}

// @ 0x0042fbf0 (DelObj scalar deleting destructor, compiler-generated)
// @ 0x0042fc20
EditorResourceD::EditorResourceD()
{}

// @ 0x0042fc30 (DelObj vector deleting destructor thunk, compiler-generated)

// @ 0x0042fc40
bool __cdecl BakeSpritesLoadAndBuild(void* p1, uint32_t resA, uint32_t resB, uint32_t p4, void* p5, void* p6, void* p7, void* p8)
{
    IPropHost* application = g_pApp;
    FUN_00777ae0(0x219, 0, 0);
    void* display = GetUnk67dd60();
    ISettings* settingsMgr = GetSettings();
    uint32_t resourceKey[2] = { 0xffffffff, 0xffffffff };
    uint32_t secondKey[2] = { 0xffffffff, 0xffffffff };
    uint32_t keyZ[2] = { 0xffffffff, 0xffffffff };
    IBuilder* creator = GetBuilder();
    int spriteMode = 0;
    uint32_t bakeFlags = 0x100;
    PropHostRef host;
    bool isSet;
    if (GetResourceMgr()->Find(resA, resB, &host)) {
        isSet = TryGetInt(host, 0x4c6ba3c, spriteMode);
        isSet = TryGetUInt(host, 0x4c6ba29, bakeFlags);
    }
    GetSettings()->Set_f0((uint16_t)bakeFlags);
    settingsMgr->Get_ac(resourceKey);
    if (spriteMode == 0) {
        creator->Build(bakeFlags, resourceKey, p1, p5, p6, p7, ((int*)0x02458018), p4, spriteMode, secondKey, keyZ, p8);
    } else if (spriteMode == 1) {
        settingsMgr->Get_b8(secondKey);
        creator->Build(bakeFlags, resourceKey, p1, p5, p6, p7, ((int*)0x02458018), p4, spriteMode, secondKey, keyZ, p8);
    } else if (spriteMode == 2) {
        settingsMgr->Get_b8(secondKey);
        settingsMgr->Get_b4(keyZ);
        creator->Build(bakeFlags, resourceKey, p1, p5, p6, p7, ((int*)0x02458018), p4, spriteMode, secondKey, keyZ, p8);
    }
    return true;
}

// @ 0x0042ff00
extern "C" void __cdecl BakeSpritesCreateThunk(RefVector* vecA, uint32_t f24, uint32_t f28, uint32_t f20, RefVector* vecB, Vector8* v8, Elem24Vec* elems, TransformVec* xf) throw(...)
{
    BakeSpritesCreate(vecA, f24, f28, f20, vecB, v8, elems, xf);
}

// @ 0x0042ff30
void BakeSpritesResource::Run(int)
{
    SP::MessageServer()->MessageSend(0x355dad8, 0, 0);
    mFlag80 = true;
    BakeSpritesLoadAndBuild(&mVecA, mField24, mField28, mField20, &mVecB, &mVec8, &mElems, &mTransforms);
}

// ---- BakeSpritesCreate support stubs (slice s0042f9d0)
struct IScene_s0042_f9d0 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual bool Query(void* p);                          // +0x10
    virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual void Begin();                                 // +0x20
    virtual void End();                                   // +0x24
};
struct SceneGuard_s0042_f9d0 {
    IScene_s0042_f9d0* p;
    void Begin() { p->Begin(); }
    ~SceneGuard_s0042_f9d0() { p->End(); }
};
IScene_s0042_f9d0* __cdecl GetScene();                    // @ 0x0068F4D0
inline void TryGetFloat(IPropHost* host, uint32_t key, float& out)
{
    Property_s0042_f9d0* prop;
    if (host && host->GetProp(key, &prop) && prop->type == 0xd)
        out = *prop->GetFloat();
}
struct SceneObj_s0042_f9d0 {
    uint32_t pad[6];
    uint32_t mState;                                      // +0x18
    void Fn68f9b0(BakeSpritesResource* r);                // @ 0x0068F9B0
    void Fn432dc0(BakeSpritesResource* r);                // @ 0x00432DC0
    void Fn691380(SceneObj_s0042_f9d0* o);                // @ 0x00691380
    void Fn6909b0();                                      // @ 0x006909B0
    void Fn690120();                                      // @ 0x00690120
};
struct ObjRef_s0042_f9d0 {
    SceneObj_s0042_f9d0* p;
    void* GetRaw();                                       // @ 0x0041D940
    void* Get() { return GetRaw(); }
    SceneObj_s0042_f9d0* get() { SceneObj_s0042_f9d0* t = p; return t; }
    SceneObj_s0042_f9d0* operator->() { SceneObj_s0042_f9d0* t = p; return t; }
    ~ObjRef_s0042_f9d0() { if (p) p->Fn690120(); }
};
void __cdecl Unk729300(void* vec, float f, void* a, uint32_t b, uint32_t c, int d, void* e);
inline IScene_s0042_f9d0* GetSceneRef() { IScene_s0042_f9d0* s = GetScene(); return s; }

// @ 0x0042FFB0
bool __cdecl BakeSpritesCreate(RefVector* vecA, uint32_t f24, uint32_t f28, uint32_t f20,
                               RefVector* vecB, Vector8* v8, Elem24Vec* elems, TransformVec* xf)
{
    BakeSpritesResource* newRes = new BakeSpritesResource;
    newRes->mVecA = *vecA;
    newRes->mField24 = f24;
    newRes->mField28 = f28;
    newRes->mField20 = f20;
    newRes->mVecB = *vecB;
    newRes->mVec8 = *v8;
    newRes->mElems = *elems;
    newRes->mTransforms = *xf;

    SceneGuard_s0042_f9d0 sceneGuard;
    sceneGuard.p = GetSceneRef();
    sceneGuard.Begin();
    IScene_s0042_f9d0* sceneRef = GetScene();
    ObjRef_s0042_f9d0 primary;
    primary.p = 0;
    float mult = 1.0f;
    TryGetFloat(g_pApp, 0x444d5b0, mult);
    Unk729300(&newRes->mVecA, mult, primary.Get(), f24, f28, 0, xf->begin());
    ObjRef_s0042_f9d0 secondary;
    secondary.p = 0;
    if (sceneRef->Query(secondary.Get())) {
        secondary.p->Fn68f9b0(newRes);
        secondary.p->Fn432dc0(newRes);
        if (primary.p)
            secondary.p->Fn691380(primary.get());
        secondary->mState = 1;
    }
    if (primary.p)
        primary.p->Fn6909b0();
    secondary.p->Fn6909b0();
    return true;
}

// @ 0x004301E0
BakeSpritesResource::BakeSpritesResource()
{
    int unusedSlot;
    mFlag80 = false;
}

// @ 0x00561150
namespace SP {
int CEditorResourceThunk::f(void* p)
{
    (void)p;
    return 0;
}
}  // namespace SP

// globals this file uses, with the values the game starts with
uint32_t g_ResType5 = 0;  // 0x015d13b8
extern "C" int g_KeyC = -1359649903;  // 0x013eb2d4
