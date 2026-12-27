#include "assign_trivial_vector.h"
// src/game/Spui/SPUILayout.cpp -- migrated from slice(s) s008124a0, s009a9600, s008117f0, s008107d0, s0080f7c0 by tools/migrate/rewrite.py
// Object file: Spui/SPUILayout.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUILayoutObjectCollection.h"
#include "cSPUIResourcesKeyFilter.h"
#include "cSPUILayoutResourceFactory.h"
#include "cSPUILayoutResource.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "SP/SPUILayoutHelpers.h"
#include "cSPUILayeredObject.h"
#include "cSPUILayoutCheat.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/IO/PositionType.h"
#include "EA/Messaging/IMessageRC.h"
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Stopwatch.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWinTools/ISerAutoUpdate.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/UTFWinTools/SerializationService.h"
#include "EA/XML/TokenIOContext.h"
#include "EA/Allocator/ZoneObject.h"
#include "eastl/fixed_vector.h"
#include <intrin.h>
#include <new>
#include <stdlib.h>
#include <string.h>
#include "SP/Accessor.h"
#include "SP/SlotMessage.h"
namespace EA { namespace IO { class MemoryStreamOps { public: void SetResize(int, float); }; } }
extern wchar_t gEmptyString16[];
bool SetCachingType(int, void *);
void UpdateMouseFocus(int);
namespace EA { namespace ResourceMan { class Key; }}
bool SPKeyFromNameW(EA::ResourceMan::Key *, wchar_t const *, unsigned int, unsigned int);
struct Node00810df0;
struct Tree00810df0 {  // defined in Spui/MoreSmallFunctions.cpp
    void Erase(Node00810df0*);  // 0x00810df0
};
namespace EA {
namespace IO {
class SharedPointer_s0093_b9e0 {  // defined in UTFSpore_Win32/EAStreamMemory.cpp
public:
    EA::IO::SharedPointer_s0093_b9e0* Init(void*, unsigned int);  // 0x0093bca0
}; } }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace eastl { int Compare(char const*, char const*, unsigned int); }  // 0x005f7870
namespace EA { namespace ResourceMan { class Manager; } }
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager* GetManager(); } }  // 0x008de1a0
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server* GetServer(); } }  // 0x00883860
namespace eastl { struct rbtree_node_base; }
namespace eastl { ::eastl::rbtree_node_base* RBTreeDecrement(::eastl::rbtree_node_base const*); }  // 0x009215c0
namespace SP { void SetLRUCacheSize(int, int); }  // 0x006adc60
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { unsigned int StreamCopy(::EA::IO::IStream*, ::EA::IO::IStream*, unsigned int); } }  // 0x0093a610
namespace SP { void FlushCache(int); }  // 0x006ad7c0
namespace eastl { struct rbtree_node_base; }
namespace eastl { void RBTreeErase(::eastl::rbtree_node_base*, ::eastl::rbtree_node_base*); }  // 0x00921880

using EA::COM::InterfaceId;

using EA::ArgScript::cArguments;
using EA::IO::IStream;
using EA::IO::MemoryStream;
using EA::Messaging::IMessageRC;
using EA::ResourceMan::Key;
using EA::ResourceMan::Record;
using EA::ResourceMan::Resource;
using EA::UTFWin::IWindow;
using EA::UTFWinTools::ISerAutoUpdate;
using EA::UTFWinTools::SerCollection;
using EA::UTFWinTools::SerializationService;
using EA::XML::Token;
using EA::XML::TokenIOContext;

typedef unsigned char u8;
typedef unsigned int  u32;
typedef int           i32;

// External retail globals and callees (addresses in comments).
u8 g_bUsePackedLayouts = 0;                                         // 0x0164cf58
cSPUILayoutManager * g_spLayoutManager = 0;                          // 0x0164cf5c
extern "C" const char kAllocNameUI[];
extern char vtbl_cConnectionDialog;
extern char vtbl_cSPUILayoutObjectCollection;                          // 0x014181d8
extern char vtbl_cSPUILayoutObjectCollection_SerCollection;            // 0x014181c0
extern char vtbl_cSPUILayoutResource;                                  // 0x014181e8
extern char vtbl_EditorResource;
extern "C" char vtbl_UI_BehaviorMessage;  // 0x013eb90c
extern char vtbl_RefBaseA22;                                           // 0x013eb90c
extern "C" char vtbl_SlotMessage;                                           // 0x013eb844
extern char vtbl_Editor_cPropertyList;
extern char vtbl_PropBaseA22;                                          // 0x013ebcdc
extern char vtbl_cSPUILayoutManager_IHandlerRC;                        // 0x014182a4
extern char vtbl_cSPUILayoutManager_RefCount;                          // 0x014182a0
extern "C" void* const kRefCountBaseVtbl[];
extern "C" void* g_13eb394[];
extern char vtbl_UI_cConnectionDialog;
extern "C" char g_13ec458[];

extern "C" void __cdecl RBTreeInsert_009216a0(eastl::rbtree_node_base *, eastl::rbtree_node_base *, eastl::rbtree_node_base *, int) throw(...); // 0x009216a0
extern "C" void __cdecl FUN_00962be0() throw(...);                           // 0x00962be0
extern "C" void __cdecl FUN_005c1dc0(void *, void *, void *) throw(...);          // 0x005c1dc0
extern void __cdecl SetLayoutBinaryStream(MemoryStream *);             // 0x00572620
extern void __cdecl InsertObjectCollectionNode(void *, void *, const void *); // 0x00810c20
extern void __cdecl InsertWorldNode(void *, void *, void *);           // 0x00810b90
extern "C" bool __cdecl LayerProc1(cSPUILayoutResource *) throw(...);    // 0x0082e1d0
// EA::XML token-list I/O, defined in UTFSpore_Win32/XmlTokenReader.cpp.  These are C++ functions
// (namespace EA::XML), not extern "C"; TokenNode is defined in that file (only pointers are used here).
namespace EA { namespace XML {
struct TokenNode;
bool __cdecl ReadTokenList(::EA::IO::IStream *, TokenNode **, unsigned int, ::EA::XML::TokenIOContext *);   // 0x00902d40
bool __cdecl WriteTokenList(::EA::IO::IStream *, TokenNode *, unsigned int, ::EA::XML::TokenIOContext *);   // 0x00902fc0
} }
extern "C" void *SP_CheatManager();
namespace EA { namespace ArgScript { void Output(cIParser *parser, char const *fmt, ...); } }   // 0x00841000

static const char kEastlAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// EA::UTFWin::IWindow virtual slots (EA/UTFWin/IWindow.h inherits IUnknown32 slots 0..3 but omits slots 4..60;
// slots match EA/UTFWin/Window.h).
typedef IWindow IWindowVtbl;

// EA::UTFWinTools::ISerAutoUpdate virtuals (EA/UTFWinTools/ISerAutoUpdate.h leaves slots 4-5 unnamed).
struct SerAutoUpdateVtbl {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Register(Key *key, ISerAutoUpdate::IListener *listener);   // slot 4 (+0x10)
    virtual void Unregister(Key *key, ISerAutoUpdate::IListener *listener); // slot 5 (+0x14)
};

// WindowManager accessor chain used by cSPUILayoutObjectCollection::Init (0x0080fd60).
struct WinMgrSerializerPad { virtual void BaseSlot0(); };
struct WinMgrSerializerHost { virtual void HostSlot0(); };
struct WinMgrSerializerImpl : WinMgrSerializerPad, WinMgrSerializerHost {
    SerializationService *GetSerializationService();                   // 0x00812da0
};
struct WinMgrAccessor {
    virtual void Slot0();
    virtual WinMgrSerializerHost *GetSerializerHost();                 // slot 1 (+0x04)
};

// Layout-local COM refcounted base (slots 0=dtor, 1=AddRef, 2=Release).
struct RefCountedObj {
    virtual ~RefCountedObj();
    virtual int AddRef();
    virtual int Release();
};

struct cConnectionDialog {
    void *vtbl;
    u32 f4, f8, fc, f10, f14;
    void *__thiscall ctor();                                           // 0x00810000
    void *__thiscall ctor2(void *arg);                                 // 0x00810020
};

struct CollEntry {
    cSPUILayoutObjectCollection *mpCollection;
    u32 mMeta4;
    u32 mMeta8;
};

struct CollTreeNode : eastl::rbtree_node_base {
    CollEntry mEntry;
};

struct EastlNodeBuilder {
    CollTreeNode *__thiscall alloc(CollEntry *entry);                  // 0x00810520
};

struct PtrVec {
    RefCountedObj **mBegin;  // +0x00
    RefCountedObj **mEnd;    // +0x04
    RefCountedObj **mCap;    // +0x08
    void *mAlloc;            // +0x0c
    void *mInline;           // +0x10

    void __thiscall dtor();                                            // 0x00810a50
    void __thiscall insert(RefCountedObj **pos, RefCountedObj **val);  // 0x00810e30
    RefCountedObj** AllocateAndCopy(u32 n, RefCountedObj** first, RefCountedObj** last); // 0x00810f80
    PtrVec *__thiscall operator=(const PtrVec &rhs);                   // 0x00811260
    void __thiscall swap(PtrVec &rhs);                                 // 0x00811a20
};

struct WorldRBNode : eastl::rbtree_node_base {
    u32 mPayload[5];                                                   // +0x10 (key + cWorld)
};

struct WorldMapNode : eastl::rbtree_node_base {
    u32 mKey;                                                          // +0x10
    cSPUILayoutManager::cWorld mWorld;                                 // +0x14
};

struct NodeIter_s00810af0 { WorldRBNode* mpNode; NodeIter_s00810af0(WorldRBNode* node) : mpNode(node) {} };

struct RBTree {
    u8 mCompare;                      // +0x00
    eastl::rbtree_node_base mAnchor;  // +0x04
    i32 count;                        // +0x14

    NodeIter_s00810af0 insertNode(WorldRBNode *hint, const u32 *key, bool forceLeft); // 0x00810af0
};

// Retail-accurate map storage for cSPUILayoutManager::ctor / scalarDtor (0x00811f20, 0x00811f80).
// Note: generated cSPUILayoutManager.h places mObjectCollections at +0x2c (due to 4-byte eastl::allocator),
// while retail places mObjectCollections at +0x28.
struct CollInsertTag { u8 pad; };
struct CollInfo {
    bool mbClosed;
    float mClosedTime;
};
struct CollPair {
    cSPUILayoutObjectCollection *first;
    CollInfo second;
};
struct CollInsertResult {
    void *first;
    bool second;
    CollInsertResult(void *a, bool b) : first(a), second(b) {}
};

struct CollMapStorage : RetailRBTree {
    typedef eastl::pair<EA::AutoRefCount<cSPUILayoutObjectCollection>, CollInfo> value_type;
    typedef eastl::rbtree_iterator<value_type> iterator;

    iterator begin() { return iterator(reinterpret_cast<eastl::rbtree_node_base *>(mAnchor.mpNodeLeft)); }
    iterator end() { return iterator(reinterpret_cast<eastl::rbtree_node_base *>(&mAnchor)); }
    __declspec(noalias) iterator __thiscall find(cSPUILayoutObjectCollection *const &key);  // 0x00e5c780
    void erase(iterator position);
    CollInsertResult __thiscall InsertCollection(const CollPair &kv, CollInsertTag tag); // 0x00810c20
    ~CollMapStorage() { ((::Tree00810df0*)this)->Erase((Node00810df0*)(reinterpret_cast<eastl::rbtree_node_base *>(mAnchor.mpNodeParent))); }
};

struct LayoutManagerStorage {
    void *vtbl0;                       // +0x00
    void *vtbl1;                       // +0x04
    u32 mRefCount;                     // +0x08
    WorldMapStorage mWorlds;           // +0x0c
    u32 mWorldsHiddenCount;            // +0x24
    CollMapStorage mObjectCollections; // +0x28

    LayoutManagerStorage *__thiscall Construct();                      // 0x00811f20
    LayoutManagerStorage *__thiscall ScalarDtor(u8 flag);              // 0x00811f80
};
typedef char sizeof_check_LayoutManagerStorage[(sizeof(LayoutManagerStorage) == 0x40) ? 1 : -1];

struct StringSlice {
    char *begin;
    char *end;
};

struct StringMapNode : eastl::rbtree_node_base {
    StringSlice mKey;                  // +0x10
    char *mCap;                        // +0x18
    u32 mAllocator;                    // +0x1c
    cSPUILayout *mpLayout;             // +0x20
};

struct RBTreeIter1 {
    StringMapNode *mpNode;
    RBTreeIter1() {}
    RBTreeIter1(StringMapNode *node) : mpNode(node) {}
    RBTreeIter1(const RBTreeIter1 &other) : mpNode(other.mpNode) {}
};

struct RBTree1 {
    u8 mCompare;                       // +0x00
    eastl::rbtree_node_base mAnchor;   // +0x04
    i32 count;                         // +0x14

    RBTreeIter1 __thiscall eraseSys(RBTreeIter1 position);             // 0x00812310
    void __thiscall Method12370(void **out, StringSlice *key);         // 0x00812370
    void __thiscall InsertStringMapNode(void **out, StringMapNode *cand, StringSlice *key, int b); // 0x00812280
};

struct ResourceSharedBuf {
    void *vptr;
    u32 mFlags;
    volatile u32 mRefCount;
    u32 mSize;
    void *mpData;
    void __thiscall Init(u32 size);
};

struct LayoutMsgPayload {
    void *vtbl;
    union {
        u32 mSender;
        volatile long mRef;
    };
    u32 mData[12];
    u32 mFlags38;
    u32 mExtra3c;
};

struct LayoutResourceRaw {
    void *vtbl;
    u32 mRefCount;
    Key mKey;
    void *mReleaseCb;
    MemoryStream *mpBinaryStream;
    Token *mpTokenList;
    TokenIOContext *mpTokenIOContext;
};

struct LayoutCollectionVptrs {
    void *vtblPrimary;
    u32 mRefCount;
    void *vtblSerCollection;
};

struct WorldInitEntry {
    u32 mId;
    u32 mZOrder;
    u32 mFlags;
};

struct SerCollectionOps : public SerCollection {
    void __thiscall ConstructSer();                                    // 0x00999080
    void __thiscall DestroySer();                                      // 0x00999110
};

// SerCollection (+0x08) view of cSPUILayoutObjectCollection for the secondary-base OnUnload entry.
struct SerCollectionTail : public SerCollection {
    EA::AutoRefCount<IWindow> mpParent;     // +0x80 (collection +0x88)
    bool mbVisible;                         // +0x84 (collection +0x8c)
    bool mbShuttingDown;                    // +0x85 (collection +0x8d)
    cSPUILayout *mpReloadLayoutContext;     // +0x88 (collection +0x90)
    void (*mpReloadCallback)();             // +0x8c (collection +0x94)
    void *mpReloadCallbackContext;          // +0x90 (collection +0x98)

    void __thiscall OnUnloadCollection();   // 0x00810270
};

struct LayoutCollectionHelper : public cSPUILayoutObjectCollection {
    void *__thiscall ConstructCollection();                            // 0x008100d0
    void *__thiscall ScalarDestroyCollection(u8 flag);                 // 0x008105d0
};

struct LayoutFactoryHelper : public cSPUILayoutResourceFactory {
    bool __thiscall ReadLayoutStream(Record *rec, cSPUILayoutResource *res, u32 type, u32 *outFlag); // 0x008108a0
};

struct LayoutManagerOps : public cSPUILayoutManager {
    bool __thiscall InitMessaging();                                   // 0x008115a0
    bool __thiscall ShutdownMessaging();                               // 0x008116e0
};

extern bool __stdcall HandleLayoutResourceChangedMsg(u32 msg, const LayoutMsgPayload *p); // 0x00810d30
extern "C" bool __cdecl CompareStringSlices(const StringSlice *a, const StringSlice *b) throw(...);      // 0x00812210

static inline const int &MaxIntRef(const int &a, const int &b) { return (a < b) ? b : a; }

static inline void UpdateWorldHideCount(cSPUILayoutManager::cWorld &world, int delta)
{
    int zero = 0;
    int count = world.mHiddenCount + delta;
    int n = MaxIntRef(zero, count);
    if (n >= 0) {
        if (n < 2)
            world.mpMainWindow->SetFlag(1, n == 0);
        world.mHiddenCount = n;
    }
}

// @ 0x0080fd60
bool cSPUILayoutObjectCollection::Init(const Key &pkey)
{
    Key k;
    k.mInstance = pkey.mInstance;
    k.mType = pkey.mType;
    k.mGroup = pkey.mGroup;
    if (g_bUsePackedLayouts)
        k.mGroup = (k.mGroup & 0xffff42ff) | 0x4200;
    WinMgrSerializerHost *iface = ((WinMgrAccessor*)SP::WindowManager())->GetSerializerHost();
    SerializationService *svc = static_cast<WinMgrSerializerImpl *>(iface)->GetSerializationService();
    SerCollection::Init(svc, 1);
    mbShuttingDown = false;
    bool ok = SerCollection::Load(k);
    if (!ok && !g_bUsePackedLayouts) {
        k.mGroup = (k.mGroup & 0xffff42ff) | 0x4200;
        ok = SerCollection::Load(k);
    }
    return ok;
}

// @ 0x0080fe10
void cSPUILayoutObjectCollection::subscribe_to_resource_changed_notifications(bool enable)
{
    if (!(mSerFlags & 1))
        return;
    SerAutoUpdateVtbl *au = static_cast<SerAutoUpdateVtbl *>(
        mService->FindPluginImplementing(static_cast<InterfaceId>(0x2fbf2058)));
    mAutoUpdate = reinterpret_cast<ISerAutoUpdate *>(au);
    if (!au)
        return;
    Key k1(mKey.mInstance, 0xefbda3ff, mKey.mGroup);
    Key k2(mKey.mInstance, 0x050f4731, mKey.mGroup);
    if (enable) {
        reinterpret_cast<SerAutoUpdateVtbl *>(mAutoUpdate)->Register(&k1, this);
        reinterpret_cast<SerAutoUpdateVtbl *>(mAutoUpdate)->Register(&k2, this);
    } else {
        reinterpret_cast<SerAutoUpdateVtbl *>(mAutoUpdate)->Unregister(&k1, this);
        reinterpret_cast<SerAutoUpdateVtbl *>(mAutoUpdate)->Unregister(&k2, this);
    }
}

// @ 0x0080feb0
void cSPUILayoutObjectCollection::ResourceChanged()
{
    if (mpReloadCallback != 0) {
        SP::FlushCache(6);
        Reload();
    }
}

// @ 0x0080fef0
bool cSPUIResourcesKeyFilter::IsKeyIncluded(const Key &key)
{
    return key.mType == 0xef7d16e1 || key.mType == 0x0510a95b;
}

// @ 0x0080ff50
bool cSPUILayoutResourceFactory::Init()
{
    u32 types[3] = { 0x250fe9a2, 0x050f4731, 0xefbda3ff };
    EA::ResourceMan::GetManager()->RegisterTypeMapping(0x0510a95b, types, 3);
    return true;
}

// @ 0x0080ffa0
unsigned int cSPUILayoutResourceFactory::GetSupportedTypes(unsigned int *out, unsigned int count)
{
    if (out) {
        if (count < 3)
            return 0;
        out[0] = 0xefbda3ff;
        out[1] = 0x050f4731;
        out[2] = 0x250fe9a2;
    }
    return 3;
}

// @ 0x0080ffd0
bool cSPUILayoutResourceFactory::CanConvert(unsigned int from, unsigned int to) const
{
    if ((from == 0xefbda3ff || from == 0x050f4731 || from == 0x250fe9a2) && to == 0x0510a95b)
        return true;
    return false;
}

// @ 0x00810000
cSPUILayout::cSPUILayout() : EA::RefCountVTemplate<int>(0)
{
}

struct Dialog_00810020 {
    int f4;   // +0x04
    Dialog_00810020() : f4(0) {}
    virtual ~Dialog_00810020() {}
};
struct Layout_00810020 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
};
struct LayoutRef_00810020 {
    Layout_00810020* mpObject;
    LayoutRef_00810020() : mpObject(0) {}
    ~LayoutRef_00810020()
    {
        if (mpObject)
            mpObject->Release();
    }
    void reset()
    {
        Layout_00810020* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
struct List_00810020 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    List_00810020() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct cConnectionDialog_00810020 : Dialog_00810020 {
    List_00810020 f8;
    LayoutRef_00810020 f14;   // +0x14
    cConnectionDialog_00810020(void* arg);
    virtual ~cConnectionDialog_00810020();
};
// @ 0x00810020
cConnectionDialog_00810020::cConnectionDialog_00810020(void*)
{
    f14.reset();
}

// @ 0x00810050
cSPUILayout &cSPUILayout::operator=(const cSPUILayout &rhs)
{
    if (mpObjectCollection.mpObject) {
        cSPUILayoutObjectCollection *c = mpObjectCollection.mpObject;
        mpObjectCollection.mpObject = 0;
        c->Release();
    }
    (void)rhs;
    return *this;
}

// @ 0x00810070
bool cSPUILayout::IsVisible() const
{
    cSPUILayoutObjectCollection *c = mpObjectCollection.mpObject;
    if (c)
        return c->mbVisible;
    return false;
}

// @ 0x00810090
void cSPUILayout::SetReloadCallback(void (__cdecl *cb)(void *, cSPUILayout *, bool), void *ctx)
{
    // the collection is read into a local first: that is what makes cl keep it in eax all the way to
    // the ret, as retail does (the value is not part of the void signature)
    cSPUILayoutObjectCollection *c = mpObjectCollection.mpObject;
    if (c) {
        c->mpReloadLayoutContext = this;
        c->mpReloadCallback = reinterpret_cast<void (*)()>(cb);
        c->mpReloadCallbackContext = ctx;
    }
}

// @ 0x008100c0
#pragma pack(push, 1)
struct C_008100c0 { char pad[0x14]; char* field; char* Get(); };
#pragma pack(pop)
char* C_008100c0::Get() { return field + 0x64; }

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014181c0[];
extern "C" unsigned char g_014181d8[];
struct C_00999080_s008100d0 { void FUN_00999080(); };
// @ 0x008100d0
void *__thiscall LayoutCollectionHelper::ConstructCollection()
{
    int t1003 = (int)this;
    int t1005 = t1003 + 8;
    *(int*)t1003 = (int)g_013ec458;
    *(int*)((char*)t1003 + 4) = 0;
    ((C_00999080_s008100d0*)t1005)->FUN_00999080();
    *(int*)t1003 = (int)g_014181d8;
    *(int*)t1005 = (int)g_014181c0;
    *(int*)((char*)t1003 + 136) = 0;
    _ReadWriteBarrier();
    *(unsigned char*)((char*)t1003 + 141) = (unsigned char)(0);
    *(int*)((char*)t1003 + 144) = 0;
    *(int*)((char*)t1003 + 148) = 0;
    *(int*)((char*)t1003 + 152) = 0;
    *(unsigned char*)((char*)t1003 + 140) = 1;
    return (void *)t1003;
}

// @ 0x00810140
void cSPUILayoutObjectCollection::detach_parent()
{
    EA::COM::IUnknown32 **p = mObjects.mpBegin;
    while (p != mObjects.mpEnd) {
        EA::COM::IUnknown32 *io = *p++;
        IWindowVtbl *q = static_cast<IWindowVtbl *>(io->AsInterface(static_cast<InterfaceId>(0xeeee8218)));
        if (!q)
            continue;
        if (q->GetParent()) {
            IWindowVtbl *r = q->GetParent();
            r->ChildRemove(q);
        }
    }
}

// @ 0x008101a0
void cSPUILayoutObjectCollection::Shutdown()
{
    if (mbShuttingDown)
        return;
    mbShuttingDown = true;
    detach_parent();
    if (mpParent.mpObject) {
        IWindow *parent = mpParent.mpObject;
        mpParent.mpObject = 0;
        parent->Release();
    }
    subscribe_to_resource_changed_notifications(false);
    SerCollection::Shutdown();
    mbShuttingDown = false;
}

// @ 0x00810200
IWindow *cSPUILayoutObjectCollection::FindWindowByID(unsigned int id, bool recurse) const
{
    EA::COM::IUnknown32 **p = mObjects.mpBegin;
    while (p != mObjects.mpEnd) {
        EA::COM::IUnknown32 *io = *p++;
        IWindowVtbl *q = static_cast<IWindowVtbl *>(io->AsInterface(static_cast<InterfaceId>(0xeeee8218)));
        if (!q)
            continue;
        if (q->GetId() == id)
            return q;
        if (recurse) {
            IWindow *r = q->GetChild(id, true);
            if (r)
                return r;
        }
    }
    return 0;
}

// @ 0x00810270
void __thiscall SerCollectionTail::OnUnloadCollection()
{
    __assume(this != 0);
    cSPUILayoutObjectCollection *coll = static_cast<cSPUILayoutObjectCollection *>(static_cast<SerCollection *>(this));
    if (mSerFlags & 1) {
        coll->mAutoUpdate = static_cast<ISerAutoUpdate *>(
            coll->mService->FindPluginImplementing(static_cast<InterfaceId>(0x2fbf2058)));
        if (coll->mAutoUpdate) {
            Key k0;
            k0.mInstance = coll->mKey.mInstance;
            k0.mType = 0xefbda3ff;
            k0.mGroup = coll->mKey.mGroup;
            Key k1;
            k1.mInstance = coll->mKey.mInstance;
            k1.mType = 0x050f4731;
            k1.mGroup = coll->mKey.mGroup;
            ISerAutoUpdate::IListener *listener = static_cast<SerCollection *>(coll);
            reinterpret_cast<SerAutoUpdateVtbl *>(coll->mAutoUpdate)->Unregister(&k0, listener);
            reinterpret_cast<SerAutoUpdateVtbl *>(coll->mAutoUpdate)->Unregister(&k1, listener);
        }
    }
    FUN_00962be0();
    if (mpReloadCallback) {
        typedef void (__cdecl *ReloadFn)(void *, cSPUILayout *, int);
        reinterpret_cast<ReloadFn>(mpReloadCallback)(mpReloadCallbackContext, mpReloadLayoutContext, 0);
    }
    coll->detach_parent();
}

// @ 0x00810310
bool cSPUILayoutObjectCollection::SetVisibility(bool vis)
{
    if (mpParent.mpObject) {
        int arg = vis;
        EA::COM::IUnknown32 **p = mObjects.mpBegin;
        if (p != mObjects.mpEnd) {
            do {
                EA::COM::IUnknown32 *io = *p;
                p++;
                IWindowVtbl *q = static_cast<IWindowVtbl *>(
                    io->AsInterface(static_cast<InterfaceId>(0xeeee8218)));
                if (q) {
                    IWindow *parent = q->GetParent();
                    if (parent != mpParent.mpObject) {
                        if (parent)
                            continue;
                    }
                    q->SetFlag(1, vis);
                }
            } while (p != mObjects.mpEnd);
        }
        UpdateMouseFocus(1);
        mbVisible = vis;
        return true;
    }
    mbVisible = vis;
    return true;
}

// @ 0x008103a0
void cSPUILayoutManager::set_world_visibility(cWorld *world, bool vis)
{
    int delta = vis ? -1 : 1;
    int sum = world->mHiddenCount + delta;
    int zero = 0;
    const int& pick = (sum > 0) ? sum : zero;
    int nv = pick;
    if (nv >= 0) {
        if (nv < 2)
            static_cast<IWindowVtbl *>(world->mpMainWindow)->SetFlag(1, nv == 0);
        world->mHiddenCount = nv;
    }
}

// @ 0x00810400
void __fastcall cEditorResource_dtor(LayoutResourceRaw *res)
{
    volatile LayoutResourceRaw *vres = res;
    vres->vtbl = &vtbl_cSPUILayoutResource;
    MemoryStream *stream = vres->mpBinaryStream;
    if (stream) {
        res->mpBinaryStream = 0;
        stream->Release();
    }
    TokenIOContext *ctx = res->mpTokenIOContext;
    res->mpTokenList = 0;
    if (ctx) {
        ctx->~TokenIOContext();
        operator delete[](ctx);
        res->mpTokenIOContext = 0;
    }
    stream = res->mpBinaryStream;
    if (stream)
        stream->Release();
    res->vtbl = &vtbl_EditorResource;
}

// @ 0x00810460
bool cSPUILayoutResourceFactory::WriteResource(Resource *pa, Record *pb, void *type, unsigned int d)
{
    (void)type;
    bool ok = false;
    if (d == 0x250fe9a2) {
        if (pa) {
            if (cSPUILayoutResource *x = static_cast<cSPUILayoutResource *>(
                    pa->AsInterface(static_cast<InterfaceId>(0x05adf5fb)))) {
                if (x->mpTokenList)
                    ok = LayerProc1(x);
                if (IStream *st = x->mpBinaryStream.mpObject) {
                    st->SetPosition(0, EA::IO::kPositionTypeBegin);
                    IStream *dst = x->mpBinaryStream.mpObject;
                    EA::IO::StreamCopy(dst, pb->GetStream(), ~0u);
                    ok = true;
                }
            }
        }
    } else if (d == 0x050f4731) {
        cSPUILayoutResource *res = static_cast<cSPUILayoutResource *>(pa);
        if (res && res->mpTokenList)
            ok = EA::XML::WriteTokenList(pb->GetStream(), reinterpret_cast<EA::XML::TokenNode *>(res->mpTokenList), 1, res->mpTokenIOContext);
    }
    return ok;
}

// @ 0x00810520
CollTreeNode *__thiscall EastlNodeBuilder::alloc(CollEntry *entry)
{
    CollTreeNode *node = static_cast<CollTreeNode *>(
        operator new[](sizeof(CollTreeNode), &(*(char*)&kAllocNameUI), 0, 0, kEastlAllocFile, 0xd1));
    CollEntry *dst = &node->mEntry;
    if (dst) {
        cSPUILayoutObjectCollection *coll = entry->mpCollection;
        dst->mpCollection = coll;
        if (coll)
            coll->AddRef();
        dst->mMeta4 = entry->mMeta4;
        dst->mMeta8 = entry->mMeta8;
    }
    return node;
}

// @ 0x00810590
bool cSPUILayout::SetVisibility(bool vis)
{
    if (mpObjectCollection.mpObject)
        return mpObjectCollection.mpObject->SetVisibility(vis);
    return false;
}

// @ 0x008105b0
IWindow *cSPUILayout::FindWindowByID(unsigned int id, bool r) const
{
    if (mpObjectCollection.mpObject)
        return mpObjectCollection.mpObject->FindWindowByID(id, r);
    return 0;
}

// @ 0x008105d0
void *__thiscall LayoutCollectionHelper::ScalarDestroyCollection(u8 flag)
{
    __assume(this != 0);
    SerCollectionOps *ser = static_cast<SerCollectionOps *>(static_cast<SerCollection *>(this));
    LayoutCollectionVptrs *vp = reinterpret_cast<LayoutCollectionVptrs *>(this);
    vp->vtblPrimary = &vtbl_cSPUILayoutObjectCollection;
    vp->vtblSerCollection = &vtbl_cSPUILayoutObjectCollection_SerCollection;
    _ReadWriteBarrier();
    IWindow *c = mpParent.mpObject;
    if (c)
        c->Release();
    ser->DestroySer();
    vp->vtblPrimary = &g_13ec458;
    if (flag & 1)
        operator delete[](this);
    return this;
}

// @ 0x00810620
IWindow *cSPUILayoutManager::GetWorldMainWindow(unsigned int id)
{
    unsigned int key = id;
    eastl::map<unsigned int, cWorld, eastl::less<unsigned int>, eastl::allocator>::iterator it = mWorlds.find(key);
    if (it.mpNode != mWorlds.anchor()) {
        cWorld *world = &it->second;
        if (world)
            return world->mpMainWindow;
    }
    return 0;
}

// @ 0x00810660
void cSPUILayoutManager::SetWorldVisibility(unsigned int id, bool vis)
{
    unsigned int key = id;
    eastl::map<unsigned int, cWorld, eastl::less<unsigned int>, eastl::allocator>::iterator it = mWorlds.find(key);
    if (it.mpNode != mWorlds.anchor()) {
        cWorld *world = &it->second;
        if (world)
            set_world_visibility(world, vis);
    }
}

// @ 0x008106a0
void cSPUILayoutManager::SetAllWorldsVisibility(bool vis)
{
    eastl::rbtree_node_base *node = mWorlds.mAnchor.mpNodeLeft;
    eastl::rbtree_node_base *anchor = mWorlds.anchor();
    if (node != anchor) {
        int delta = vis ? -1 : 1;
        do {
            WorldMapNode *cur = static_cast<WorldMapNode *>(node);
            node = (eastl::rbtree_node_base*)RBTreeIncrement((RBNode*)node);
            UpdateWorldHideCount(cur->mWorld, delta);
        } while (node != anchor);
    }
}

// @ 0x00810730
bool cSPUILayoutManager::GetAllWorldsVisibility()
{
    eastl::rbtree_node_base *anchor = mWorlds.anchor();
    eastl::rbtree_node_base *node = mWorlds.mAnchor.mpNodeLeft;
    while (node != anchor) {
        WorldMapNode *cur = static_cast<WorldMapNode *>(node);
        node = (eastl::rbtree_node_base*)RBTreeIncrement((RBNode*)node);
        if (cur->mWorld.mHiddenCount == 0)
            return true;
    }
    return false;
}

// @ 0x00810760
bool cSPUILayoutManager::GetWorldVisibility(unsigned int id)
{
    unsigned int key = id;
    eastl::map<unsigned int, cWorld, eastl::less<unsigned int>, eastl::allocator>::iterator it = mWorlds.find(key);
    if (it.mpNode != mWorlds.anchor()) {
        cWorld *world = &it->second;
        if (world)
            return world->mHiddenCount == 0;
    }
    return false;
}

struct AtomicInt_008107d0 {
    volatile long mnValue;
    AtomicInt_008107d0(long value) { _InterlockedExchange(&mnValue, value); }
};
struct ResourceKey_008107d0 {
    unsigned int mnInstance;
    unsigned int mnType;
    unsigned int mnGroup;
    ResourceKey_008107d0() : mnInstance(0), mnType(0), mnGroup(0) {}
    ResourceKey_008107d0(unsigned int instance, unsigned int type, unsigned int group) : mnInstance(instance), mnType(type), mnGroup(group) {}
};
struct ResourceBase_008107d0 {
    virtual int AddRef() = 0;
    virtual int Release();
    AtomicInt_008107d0 mnRefCount;   // +0x04
    ResourceKey_008107d0 mKey;   // +0x08
    void* mpFactory;   // +0x14
    ResourceBase_008107d0() : mnRefCount(0), mpFactory(0) {}
};
struct ObjectRef_008107d0 {
    void* mpObject;
    ObjectRef_008107d0() : mpObject(0) {}
};
struct LayoutResource_008107d0 : ResourceBase_008107d0 {
    ObjectRef_008107d0 mpBinaryStream;   // +0x18
    ObjectRef_008107d0 mpTokenList;   // +0x1c
    ObjectRef_008107d0 mpTokenContext;   // +0x20
    virtual int AddRef();
};
inline void* operator new(size_t, LayoutResource_008107d0* where) { return where; }
struct LayoutResourceRef_008107d0 {
    LayoutResource_008107d0* mpObject;
    LayoutResourceRef_008107d0(LayoutResource_008107d0* object) : mpObject(object)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~LayoutResourceRef_008107d0()
    {
        if (mpObject)
            mpObject->Release();
    }
    LayoutResource_008107d0* operator->() const { return mpObject; }
};
// @ 0x008107d0
bool cSPUILayoutResourceFactory::CreateResource(Record *rec, Resource **outRes, void *ctx, unsigned int type)
{
    if (type == 0x0510a95b) {
        void* const memory = operator new[](sizeof(LayoutResource_008107d0), "App/SPUILayoutResource", 0, 0, 0, 0);
        LayoutResourceRef_008107d0 resource(memory ? new ((LayoutResource_008107d0*)memory) LayoutResource_008107d0() : 0);
        const Key source = rec->GetKey();
        resource->mKey = ResourceKey_008107d0(source.mInstance, 0x0510a95b, source.mGroup);
        if (ReadResource(rec, reinterpret_cast<cSPUILayoutResource *>(resource.mpObject), ctx, 0x0510a95b)) {
            *outRes = reinterpret_cast<cSPUILayoutResource *>(resource.mpObject);
            resource->AddRef();
            return true;
        }
    }
    return false;
}

struct TokenIOContextOps {
    TokenIOContextOps *__thiscall Construct(void *alloc); // 0x009030b0
};

struct LayoutSharedPtr {
    struct RefBase {
        virtual void __thiscall ReleaseDelete(int flags);
        volatile long mnRefCount;
    };
    void *vptr;                // +0x00
    RefBase base2;             // +0x04
    void *mpAllocator;         // +0x0c
    void *mpData;              // +0x10
    u8 mFreeData;              // +0x14
    u8 mPad[3];                // +0x15..0x17

};

static inline void LayoutSharedRelease(LayoutSharedPtr *p)
{
    if (p != 0) {
        LayoutSharedPtr::RefBase *r = &p->base2;
        long remaining = _InterlockedDecrement(&r->mnRefCount);
        if (remaining == 0) {
            _InterlockedExchange(&r->mnRefCount, 1);
            if (r != 0)
                r->ReleaseDelete(1);
        }
    }
}

struct LayoutMemoryStreamOps {
    u8 mPad[0x24];
    MemoryStream *__thiscall Construct(LayoutSharedPtr *sp, u32 size, const char *name); // 0x0093c270
};

struct LayoutStreamRefOps {
    MemoryStream *mpObj;
    LayoutStreamRefOps &assign(struct CSpuiLayout *p); // 0x00572620
};

// @ 0x008108a0
bool cSPUILayoutResourceFactory::ReadResource(Record *rec, Resource *pa, void *ctx, unsigned int type)
{
    (void)ctx;
    bool ret = false;
    if (type == 0x0510a95b) {
    cSPUILayoutResource *res = static_cast<cSPUILayoutResource *>(pa);
    TokenIOContext *oldCtx = res->mpTokenIOContext;
    Token **pTokenList = &res->mpTokenList;
    *pTokenList = 0;
    if (oldCtx) {
        oldCtx->~TokenIOContext();
        operator delete[](oldCtx);
        res->mpTokenIOContext = 0;
    }
    if (rec->GetKey().mType == 0x250fe9a2) {
        IStream *stream = rec->GetStream();
        if (stream)
            stream->AddRef();
        u32 size = stream->GetSize();
        LayoutSharedPtr *buf = static_cast<LayoutSharedPtr *>(
            EA::Allocator::ZoneObject::operator new(sizeof(LayoutSharedPtr), &(*(char*)&kAllocNameUI), 0, 0, 0, 0));
        LayoutSharedPtr *ref = buf ? ((LayoutSharedPtr *)((EA::IO::SharedPointer_s0093_b9e0*)buf)->Init((void*)(size), (unsigned int)("UI/UILayoutBinary/SharedPointer"))) : 0;
        if (ref)
            _InterlockedIncrement(&ref->base2.mnRefCount);
        void* data = ref->mpData;
        u32 got = stream->Read(data, size);
        if (got == size) {
            LayoutMemoryStreamOps *msMem = static_cast<LayoutMemoryStreamOps *>(
                operator new[](sizeof(MemoryStream), &(*(char*)&kAllocNameUI), 0, 0, 0, 0));
            MemoryStream *ms = msMem ? msMem->Construct(ref, size, "UI/UILayoutBinary/MemoryStream") : 0;
            reinterpret_cast<LayoutStreamRefOps *>(&res->mpBinaryStream)->assign(reinterpret_cast<CSpuiLayout *>(ms));
            ret = true;
        }
        LayoutSharedRelease(ref);
        stream->Release();
    } else {
    TokenIOContextOps *mem = static_cast<TokenIOContextOps *>(
        operator new[](sizeof(TokenIOContext), "UI/cSPUILayoutResource/TokenIOContext", 0, 0, 0, 0));
    TokenIOContext *tok = mem ? reinterpret_cast<TokenIOContext *>(mem->Construct(0)) : 0;
    res->mpTokenIOContext = tok;
    ret = EA::XML::ReadTokenList(rec->GetStream(), reinterpret_cast<EA::XML::TokenNode **>(pTokenList), 8, tok);
    res->mpTokenIOContext->ClearStrings();
    if (ret)
        ret = LayerProc1(res);
    }
    }
    return ret;
}

// @ 0x00810a50
void __thiscall PtrVec::dtor()
{
    RefCountedObj **e = mEnd;
    RefCountedObj **b = mBegin;
    while (b < e) {
        RefCountedObj *p = *b;
        if (p)
            p->Release();
        ++b;
    }
    void *a = mBegin;
    if (a && a != mInline)
        operator delete[](a);
}

// @ 0x00810af0
NodeIter_s00810af0 RBTree::insertNode(WorldRBNode *hint, const u32 *key, bool forceLeft)
{
    int side;
    do {
        if (!forceLeft) {
            eastl::rbtree_node_base* header = &mAnchor;
            if (hint != header) {
                u32 first = key[0];
                if (first >= hint->mPayload[0]) {
                    side = 1;
                    break;
                }
            }
        }
        side = 0;
    } while (0);
    WorldRBNode *node = static_cast<WorldRBNode *>(
        operator new[](sizeof(WorldRBNode), &(*(char*)&kAllocNameUI), 0, 0, kEastlAllocFile, 0xd1));
    u32 *payload = node->mPayload;
    if (payload != 0) {
        payload[0] = key[0];
        payload[1] = key[1];
        payload[2] = key[2];
        payload[3] = key[3];
        payload[4] = key[4];
    }
    RBTreeInsert_009216a0(node, hint, &mAnchor, side);
    count++;
    return NodeIter_s00810af0(node);
}

struct MessageData_00810d30 {
    unsigned int mData[12];
    MessageData_00810d30() { mData[10] = 0; }
};
struct AtomicInt_00810d30 {
    volatile long mnValue;
    AtomicInt_00810d30(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_00810d30 {
    virtual void Slot0() = 0;
    virtual void AddRef();
    virtual void Release();
    AtomicInt_00810d30 mnRefCount;   // +0x04
    MessageInterface_00810d30() : mnRefCount(0) {}
};
struct SlotMessage_00810d30 : MessageData_00810d30, MessageInterface_00810d30 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_00810d30() : mField38(0) {}
    virtual void Slot0();
};
struct MessageRef_00810d30 {
    SlotMessage_00810d30* mpObject;
    MessageRef_00810d30(SlotMessage_00810d30* object) : mpObject(object)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~MessageRef_00810d30() { mpObject->Release(); }
    SlotMessage_00810d30* operator->() const { return mpObject; }
};
inline void* operator new(size_t, SlotMessage_00810d30* where) { return where; }
// @ 0x00810d30
bool __stdcall HandleLayoutResourceChangedMsg(u32 msg, const LayoutMsgPayload *p)
{
    if (msg != 0xf62ade)
        return true;
    const MessageData_00810d30& data = *(const MessageData_00810d30*)p->mData;
    const u32 t = data.mData[0];
    if (t == 0x050f4731 || t == 0x250fe9a2 || t == 0xefbda3ff) {
        SP::FlushCache(6);
        void* const memory = operator new[](sizeof(SlotMessage_00810d30), "UI/tSPMessage", 0, 0, 0, 0);
        SlotMessage_00810d30* node = 0;
        if (memory) {
            node = new ((SlotMessage_00810d30*)memory) SlotMessage_00810d30();
            node->AddRef();
        }
        *(MessageData_00810d30*)node->mData = data;
        *(u32*)&node->mnRefCount = p->mSender;
        node->mField38 = p->mFlags38;
        EA::Messaging::GetServer()->MessagePost(0x065ff54a, reinterpret_cast<IMessageRC *>(node), 0, 0);
        node->Release();
    }
    return true;
}


static inline RefCountedObj **CopyPtrRange(RefCountedObj **first, RefCountedObj **last, RefCountedObj **dst)
{
    i32 bytes = reinterpret_cast<u8 *>(last) - reinterpret_cast<u8 *>(first);
    return static_cast<RefCountedObj **>(
        memcpy(dst, first, static_cast<u32>(bytes))) + (bytes >> 2);
}

// @ 0x00810e30
void __thiscall PtrVec::insert(RefCountedObj **pos, RefCountedObj **val)
{
    if (mEnd != mCap) {
        RefCountedObj **src = val;
        if (val >= pos && val < mEnd)
            src = val + 1;
        if (mEnd) {
            RefCountedObj *last = mEnd[-1];
            *mEnd = last;
            if (last)
                last->AddRef();
        }
        FUN_005c1dc0(pos, mEnd - 1, mEnd);
        RefCountedObj *v = *src;
        RefCountedObj *old = *pos;
        if (v != old) {
            if (v)
                v->AddRef();
            *pos = v;
            if (old)
                old->Release();
        }
        mEnd++;
        return;
    }
    u32 n = static_cast<u32>(mEnd - mBegin);
    u32 newCap = (n > 0) ? (n * 2) : 1;
    RefCountedObj **nb = newCap ? static_cast<RefCountedObj **>(
        operator new[](newCap * sizeof(RefCountedObj *), &(*(char*)&kAllocNameUI), 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1)) : 0;
    RefCountedObj **__restrict np = CopyPtrRange(mBegin, pos, nb);
    if (np) {
        RefCountedObj *v = *val;
        *np = v;
        if (v)
            v->AddRef();
    }
    np += 1;
    RefCountedObj **newEnd = CopyPtrRange(pos, mEnd, np);
    if (mBegin && mBegin != mInline)
        operator delete[](mBegin);
    mEnd = newEnd;
    mBegin = nb;
    mCap = nb + newCap;
}

// @ 0x00810fd0
cSPUILayoutObjectCollection *cSPUILayoutManager::OpenLayout(const Key &key)
{
    LayoutCollectionHelper *obj = static_cast<LayoutCollectionHelper *>(
        operator new[](sizeof(cSPUILayoutObjectCollection), "UI/LayoutObjects", 0, 0, 0, 0));
    cSPUILayoutObjectCollection *coll = obj
        ? static_cast<cSPUILayoutObjectCollection *>(obj->ConstructCollection())
        : 0;
    if (coll)
        coll->AddRef();
    if (coll->Init(key)) {
        CollPair kv;
        {
            CollInfo info;
            info.mbClosed = false;
            info.mClosedTime = 0.0f;
            kv.first = coll;
            if (coll)
                coll->AddRef();
            kv.second = info;
        }

        CollInsertTag tag;
        tag.pad = 0;
        reinterpret_cast<CollMapStorage *>(reinterpret_cast<char *>(this) + 0x28)->InsertCollection(kv, tag);
        if (coll)
            coll->Release();

        LayoutMsgPayload msg;
        msg.mData[10] = 0x22568e7;
        msg.vtbl = &vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&msg.mRef, 0);
        msg.vtbl = &vtbl_SlotMessage;
        msg.mFlags38 = 0;
        msg.mData[0] = 1;
        msg.mData[2] = reinterpret_cast<u32>(coll);
        EA::Messaging::Server *sv = EA::Messaging::GetServer();
        sv->MessageSend(0x22568e7, &msg, 0);
        ((SlotMessage*)&msg)->Destruct();
        if (coll)
            coll->Release();
        return coll;
    }
    if (coll)
        coll->Release();
    return 0;
}

struct WorldValue {
    unsigned int first;
    cSPUILayoutManager::cWorld second;
    WorldValue(const unsigned int &id, const cSPUILayoutManager::cWorld &world) : first(id), second(world) {}
};

inline cSPUILayoutManager::cWorld::cWorld(unsigned int id, unsigned int zOrder)
    : mId(id), mZOrder(zOrder), mpMainWindow(0), mHiddenCount(0) {}

struct WorldMap : RetailRBTree {
    typedef eastl::rbtree_iterator<WorldValue> iterator;
    typedef eastl::pair<iterator, bool> insert_return_type;
    insert_return_type insert(const WorldValue &value) { return DoInsertValue(value, CollInsertTag()); }
    insert_return_type __thiscall DoInsertValue(const WorldValue &value, CollInsertTag tag);   // 0x00810b90
};

static inline cSPUILayoutManager::cWorld *FindWorld(cSPUILayoutManager *manager, unsigned int id)
{
    eastl::map<unsigned int, cSPUILayoutManager::cWorld, eastl::less<unsigned int>, eastl::allocator>::iterator it =
        manager->mWorlds.find(id);
    if (it.mpNode != manager->mWorlds.anchor())
        return &it->second;
    return 0;
}

// The window manager slot AddWorld needs (EA/UTFWin/IWindowMgr.h declares none).
struct WindowMgrSlots {
    virtual void Slot0();
    virtual IWindow *GetMainWindow();                                  // slot 1 (+0x04)
};
namespace EA { namespace UTFWin { IWindowMgr *GetManager(); } }        // 0x00957f30
struct UIWindowInterface;
UIWindowInterface *CreateDefaultWindow(UIWindowInterface *parent);    // 0x00806370
namespace SPUIHelpers {
inline IWindow *CreateNewWindow(IWindow *parent)
{
    return reinterpret_cast<IWindow *>(::CreateDefaultWindow(reinterpret_cast<UIWindowInterface *>(parent)));
}
float GetElapsedSeconds();                                             // 0x00805080
}

// Gives the world window the size of its parent.
static __forceinline void FitToParent(cSPUILayoutManager::cWorld &world)
{
    const EA::RectT<float> &heightArea = world.mpMainWindow->GetParent()->GetPhysicalArea();
    const float height = heightArea.mBottom - heightArea.mTop;
    const EA::RectT<float> &widthArea = world.mpMainWindow->GetParent()->GetPhysicalArea();
    const float width = widthArea.mRight - widthArea.mLeft;
    const EA::RectT<float> area = { 0.0f, 0.0f, width, height };
    world.mpMainWindow->SetPhysicalArea(area);
}

// @ 0x00811110
IWindow *cSPUILayoutManager::AddWorld(unsigned int ui_world_id, int world_z_order)
{
    cWorld *existing = FindWorld(this, ui_world_id);
    if (existing)
        return existing->mpMainWindow;
    const WorldValue value(ui_world_id, cWorld(ui_world_id, world_z_order));
    const WorldMap::iterator &world = reinterpret_cast<WorldMap *>(&mWorlds)->insert(value).first;
    cWorld &created = world->second;
    created.mpMainWindow = SPUIHelpers::CreateNewWindow(
        reinterpret_cast<WindowMgrSlots *>(EA::UTFWin::GetManager())->GetMainWindow());
    FitToParent(created);
    world->second.mpMainWindow->SetId(ui_world_id);
    world->second.mpMainWindow->SetFlag(1, true);
    world->second.mpMainWindow->SetFlag(0x10, true);
    world->second.mpMainWindow->SetFillColor(0);
    world->second.mpMainWindow->SetShadeColor(0xffffffff);
    return world->second.mpMainWindow;
}

// @ 0x00811260
PtrVec *__thiscall PtrVec::operator=(const PtrVec &rhs)
{
    return &VectorCopy::assignTrivial(*this, rhs, &PtrVec::mBegin, &PtrVec::mEnd, &PtrVec::mCap);
}

// eastl::fixed_vector<IWindow *, 64>; the pool pointer is the inline buffer.
struct WindowVector : eastl::fixed_vector<IWindow *, 64> {
    WindowVector()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 64;
    }
    ~WindowVector()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void push_back(IWindow *const &window)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) (IWindow *)(window);
        else
            DoInsertValue(mpEnd, window);
    }
    void __thiscall DoInsertValue(IWindow **position, IWindow *const &window);   // 0x0082f170
};

static inline void ExpandArea(EA::RectT<float> &area, const EA::RectT<float> &other)
{
    area.mLeft = area.mLeft < other.mLeft ? area.mLeft : other.mLeft;
    area.mTop = area.mTop < other.mTop ? area.mTop : other.mTop;
    area.mRight = area.mRight > other.mRight ? area.mRight : other.mRight;
    area.mBottom = area.mBottom > other.mBottom ? area.mBottom : other.mBottom;
}

struct WindowPoint {
    float x, y;
    WindowPoint(float left, float top) : x(left), y(top) {}
};

// @ 0x00811330
bool cSPUILayoutObjectCollection::place_it()
{
    if (!mpParent.mpObject)
        return false;
    IWindow *pWin = FindWindowByID(0xffffffff, true);
    if (!pWin) {
        WindowVector windows;
        EA::COM::IUnknown32 **object = mObjects.mpBegin;
        while (object != mObjects.mpEnd) {
            IWindow *window = static_cast<IWindow *>((*object++)->AsInterface(static_cast<InterfaceId>(0xeeee8218)));
            if (window)
                windows.push_back(window);
        }
        EA::RectT<float> unionArea;
        for (u32 i = 0; i < windows.size(); ++i) {
            const EA::RectT<float> &area = windows.mpBegin[i]->GetPhysicalArea();
            if (i > 0)
                ExpandArea(unionArea, area);
            else {
                unionArea.mLeft = area.mLeft;
                unionArea.mTop = area.mTop;
                unionArea.mRight = area.mRight;
                unionArea.mBottom = area.mBottom;
            }
        }
        // retail passes the top offset first
        for (u32 i = 0; i < windows.size(); ++i) {
            const EA::RectT<float> &area = windows.mpBegin[i]->GetPhysicalArea();
            const WindowPoint point(area.mLeft, area.mTop);
            const WindowPoint origin(unionArea.mLeft, unionArea.mTop);
            windows.mpBegin[i]->SetPosition(point.y - origin.y, point.x - origin.x);
        }
    } else {
        IWindow *parent = mpParent.mpObject;
        const EA::RectT<float> &heightArea = parent->GetPhysicalArea();
        const float height = heightArea.mBottom - heightArea.mTop;
        const EA::RectT<float> &widthArea = parent->GetPhysicalArea();
        pWin->SetSize(widthArea.mRight - widthArea.mLeft, height);
        pWin->SetPosition(0.0f, 0.0f);
        pWin->SetFillColor(0);
        pWin->SetFlag(0x10, true);
    }
    SetVisibility(mbVisible);
    return true;
}

static inline RetailRBNodeBase *FindInTree(WorldMapStorage *t, u32 key)
{
    RetailRBNodeBase *anchor = &t->mAnchor;
    RetailRBNodeBase *cur = t->mAnchor.mpNodeParent;
    RetailRBNodeBase *lb = anchor;
    while (cur) {
        if (!(reinterpret_cast<WorldMapNode *>(cur)->mKey < key)) {
            lb = cur;
            cur = cur->mpNodeLeft;
        } else {
            cur = cur->mpNodeRight;
        }
    }
    RetailRBNodeBase *endp = &static_cast<RetailRBTree *>(t)->mAnchor;
    if (lb == endp || key < reinterpret_cast<WorldMapNode *>(lb)->mKey)
        lb = endp;
    return lb;
}

static inline WorldMapNode *FindWorldNodeInline(cSPUILayoutManager *mgr, u32 key)
{
    return reinterpret_cast<WorldMapNode *>(FindInTree(&reinterpret_cast<LayoutManagerStorage *>(mgr)->mWorlds, key));
}

static inline IWindow *GetWorldMainWindowInline(cSPUILayoutManager *mgr, u32 key)
{
    WorldMapNode *it = FindWorldNodeInline(mgr, key);
    WorldMapNode *anchor = reinterpret_cast<WorldMapNode *>(&reinterpret_cast<LayoutManagerStorage *>(mgr)->mWorlds.mAnchor);
    if (it != anchor) {
        cSPUILayoutManager::cWorld *w = &it->mWorld;
        if (w)
            return w->mpMainWindow;
    }
    return 0;
}

static inline void SetWorldHiddenInline(cSPUILayoutManager *mgr, u32 key)
{
    WorldMapNode *it = FindWorldNodeInline(mgr, key);
    WorldMapNode *anchor = reinterpret_cast<WorldMapNode *>(&reinterpret_cast<LayoutManagerStorage *>(mgr)->mWorlds.mAnchor);
    if (it != anchor) {
        cSPUILayoutManager::cWorld *w = &it->mWorld;
        if (w)
            UpdateWorldHideCount(*w, 1);
    }
}

// @ 0x008115a0
bool __thiscall LayoutManagerOps::InitMessaging()
{
    g_bUsePackedLayouts = 1;
    EA::Messaging::Server *sv = EA::Messaging::GetServer();
    sv->AddHandler(static_cast<EA::Messaging::IHandlerRC *>(this), 0x22568e7);
    sv = EA::Messaging::GetServer();
    sv->AddHandler(static_cast<EA::Messaging::IHandlerRC *>(this), 0xf62ade);
    SP::SetLRUCacheSize(6, 0x40);
    SP::SetLRUCacheSize(8, 0x20);
    extern WorldInitEntry g_defaultWorlds[20]; // 0x01544cc0
    for (int off = 0xe4; off > -0xc; off -= 0xc) {
        WorldInitEntry *e = reinterpret_cast<WorldInitEntry *>(
            reinterpret_cast<char *>(g_defaultWorlds) + off);
        AddWorld(e->mId, e->mZOrder);
    }
    IWindow *win = GetWorldMainWindowInline(this, 0x614de4c);
    if (win)
        static_cast<IWindowVtbl *>(win)->SetFillColor(0xff000000);
    SetWorldHiddenInline(this, 0x614de4c);
    return true;
}

inline void CollMapStorage::erase(iterator position)
{
    --mnSize;
    eastl::rbtree_node<value_type> *node = position.mpNode;
    RBTreeIncrement(reinterpret_cast<RBNode *>(node));
    eastl::RBTreeErase(node, reinterpret_cast<eastl::rbtree_node_base *>(&mAnchor));
    node->mValue.first.~AutoRefCount();
    operator delete[](node);
}

void __cdecl ProcessPendingTextures();                                  // 0x00957d30

// @ 0x008116e0
bool __thiscall LayoutManagerOps::ShutdownMessaging()
{
    EA::Messaging::Server *sv = EA::Messaging::GetServer();
    sv->RemoveHandler(this, 0xf62ade, -10000 + 1);
    sv = EA::Messaging::GetServer();
    sv->RemoveHandler(this, 0x22568e7, -10000 + 1);

    LayoutManagerStorage *manager = reinterpret_cast<LayoutManagerStorage *>(this);
    while (manager->mObjectCollections.mnSize != 0) {
        CollMapStorage::iterator it = manager->mObjectCollections.begin();
        cSPUILayoutObjectCollection *collection = it.mpNode->mValue.first.mpObject;
        if (collection)
            collection->AddRef();
        manager->mObjectCollections.erase(it);
        collection->Shutdown();
        collection->Release();
    }

    // A key filter with no state: only its vtable is stored.
    struct {
        void *mpVtbl;
    } filter;
    extern char g_14181a8[];
    filter.mpVtbl = g_14181a8;
    EA::ResourceMan::GetManager()->FlushCache(0, reinterpret_cast<EA::ResourceMan::KeyFilter *>(&filter));
    ProcessPendingTextures();

    WorldMapStorage &worlds = manager->mWorlds;
    worlds.DoNukeSubtree(reinterpret_cast<eastl::rbtree_node_base *>(worlds.mAnchor.mpNodeParent));
    worlds.mAnchor.mpNodeRight = &worlds.mAnchor;
    worlds.mAnchor.mpNodeLeft = &worlds.mAnchor;
    worlds.mAnchor.mpNodeParent = 0;
    worlds.mAnchor.mColor = 0;
    worlds.mnSize = 0;

    IWindow *window = reinterpret_cast<WindowMgrSlots *>(EA::UTFWin::GetManager())->GetMainWindow();
    window->ChildDeleteAll();
    return true;
}

// eastl::fixed_vector<EA::AutoRefCount<cSPUILayoutObjectCollection>, 64>
struct CollectionRefVector : eastl::fixed_vector<EA::AutoRefCount<cSPUILayoutObjectCollection>, 64> {
    CollectionRefVector()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = GetBuffer();
        mpCapacity = GetBuffer() + 64;
    }
    ~CollectionRefVector();                                            // 0x00810a50
    bool empty() const { return mpBegin == mpEnd; }
    T &back() { return *(mpEnd - 1); }
    void push_back(const T &collection)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(collection);
        else
            DoInsertValue(mpEnd, collection);
    }
    void pop_back() { (--mpEnd)->~T(); }
    void __thiscall DoInsertValue(T *position, const T &collection);   // 0x00810e30
};

struct LayoutMessageData {
    unsigned int mData[12];
    LayoutMessageData(unsigned int id) { mData[10] = id; }
};
struct LayoutMessage : LayoutMessageData, MessageInterface_00810d30 {
    unsigned int mFlags;                                               // +0x38
    unsigned int mField3C;                                             // +0x3c, not written here
    LayoutMessage(unsigned int id) : LayoutMessageData(id), mFlags(0) {}
    ~LayoutMessage();                                                  // 0x00421cf0
    virtual void Slot0();
};

extern const float kLayoutShutdownTime;                                // 0x014181a4

// @ 0x008117f0
bool cSPUILayoutManager::CloseLayout(cSPUILayoutObjectCollection *pLayoutObjects, bool bDestroy)
{
    bool bResult = false;
    const float now = SPUIHelpers::GetElapsedSeconds();
    LayoutManagerStorage *manager = reinterpret_cast<LayoutManagerStorage *>(this);
    cSPUILayoutObjectCollection *key = pLayoutObjects;
    const CollMapStorage::iterator ocit = manager->mObjectCollections.find(key);
    if (ocit != manager->mObjectCollections.end()) {
        ocit->second.mbClosed = true;
        ocit->second.mClosedTime = now;
        if (bDestroy) {
            ocit->second.mClosedTime = now - 6.0f;
        } else {
            EA::COM::IUnknown32 **object = pLayoutObjects->mObjects.mpBegin;
            while (object != pLayoutObjects->mObjects.mpEnd) {
                IWindow *window = static_cast<IWindow *>((*object++)->AsInterface(static_cast<InterfaceId>(0xeeee8218)));
                if (window)
                    window->SetFlag(1, false);
            }
            UpdateMouseFocus(1);
        }
        LayoutMessage message(kLayoutEventID_Activate);
        message.mData[0] = 0;
        message.mData[2] = reinterpret_cast<u32>(ocit->first.mpObject);
        EA::Messaging::GetServer()->MessageSend(kLayoutEventID_Activate, &message, 0);
        bResult = true;
    }
    CollectionRefVector tempRefs;
    for (CollMapStorage::iterator it = manager->mObjectCollections.begin(); it != manager->mObjectCollections.end();) {
        CollMapStorage::iterator current = it;
        it = CollMapStorage::iterator(reinterpret_cast<eastl::rbtree_node_base *>(
            RBTreeIncrement(reinterpret_cast<RBNode *>(it.mpNode))));
        if (current->second.mbClosed && now - current->second.mClosedTime > kLayoutShutdownTime) {
            tempRefs.push_back(current->first);
            manager->mObjectCollections.erase(current);
        }
    }
    while (!tempRefs.empty()) {
        tempRefs.back()->Shutdown();
        tempRefs.pop_back();
    }
    return bResult;
}

struct PtrVecCtor : PtrVec {
    void __thiscall ctorCount(u32 count, void *alloc); // 0x00810a90
};
extern "C" void *__cdecl memmove(void *, const void *, u32); // 0x011e0744

// @ 0x00811a20
void __thiscall PtrVec::swap(PtrVec &rhs)
{
    if ((mBegin == 0 || reinterpret_cast<int *>(mBegin)[-1] != 0) &&
        (rhs.mBegin == 0 || reinterpret_cast<int *>(rhs.mBegin)[-1] != 0)) {
        RefCountedObj **t;
        t = mBegin; mBegin = rhs.mBegin; rhs.mBegin = t;
        _ReadWriteBarrier();
        t = mEnd; _ReadWriteBarrier(); mEnd = rhs.mEnd; rhs.mEnd = t;
        _ReadWriteBarrier();
        t = mCap;   mCap   = rhs.mCap;   rhs.mCap   = t;
        return;
    }
    PtrVec tmp;
    int count = static_cast<int>(mEnd - mBegin);
    static_cast<PtrVecCtor *>(&tmp)->ctorCount(static_cast<u32>(count), &mAlloc);
    RefCountedObj **p = tmp.mBegin;
    int bytes = reinterpret_cast<int>(mEnd) - reinterpret_cast<int>(mBegin);
    void *dst = memmove(p, mBegin, static_cast<u32>(bytes));
    tmp.mEnd = static_cast<RefCountedObj **>(dst) + (bytes >> 2);
    *this = rhs;
    rhs = tmp;
    if (p != 0 && reinterpret_cast<int *>(p)[-1] != 0)
        operator delete[](p);
}

// @ 0x00811ad0
__declspec(noinline) void cSPUILayout::Shutdown(bool immediate)
{
    FUN_00962be0();
    cSPUILayoutObjectCollection *c = mpObjectCollection.mpObject;
    if (!c)
        return;
    c->AddRef();
    cSPUILayoutObjectCollection *c2 = mpObjectCollection.mpObject;
    if (c2) {
        mpObjectCollection.mpObject = 0;
        c2->Release();
    }
    if (g_spLayoutManager)
        g_spLayoutManager->CloseLayout(c, immediate);
    c->Release();
}

// @ 0x00811b30
void cSPUILayoutObjectCollection::attach_parent()
{
    if (!mpParent.mpObject)
        return;
    EA::COM::IUnknown32 **p = mObjects.mpBegin;
    while (p != mObjects.mpEnd) {
        EA::COM::IUnknown32 *io = *p++;
        IWindowVtbl *q = static_cast<IWindowVtbl *>(io->AsInterface(static_cast<InterfaceId>(0xeeee8218)));
        if (q)
            static_cast<IWindowVtbl *>(mpParent.mpObject)->ChildAdd(q);
    }
    place_it();
}

// @ 0x00811b80
void cSPUILayoutObjectCollection::OnLoad()
{
    int t1003, t1004, t1005, t1009, t1010, t1011, t1015, t1018;
    int t1023, t1024, t1028, t1029, t1033, t1036;
    unsigned char t6;
    int v_l24[3], v_l12[3];
    int t1025;
    t1003 = (int)((int)(this)) + 8;
    t1004 = (int)(t1003 + (int)(-8));
    t1005 = (int)(t1004);
    ((cSPUILayoutObjectCollection *)(t1005))->attach_parent();
    t1009 = (int)(*(int *)((char *)(t1003) + 140));
    if (t1009 != (int)0) {
        t1010 = (int)(*(int *)((char *)(t1003) + 136));
        t1011 = (int)(*(int *)((char *)(t1003) + 144));
        ((void (__cdecl *)(int, int, int))(t1009))((int)(t1011), (int)(t1010), (int)((int)1));
    }
    FUN_00962be0();
    t6 = (unsigned char)((unsigned char)*(unsigned char *)((char *)(t1004) + 32) & (unsigned char)1);
    if (t6 != (unsigned char)0) {
        t1018 = (int)(*(int *)((char *)(t1004) + 12));
        t1015 = (int)((int (__thiscall *)(void *, int))(*(int **)t1018)[0x10 / 4])((void *)t1018, (int)(801054808));
        *(int *)((char *)(t1004) + 16) = (int)(t1015);
        if (t1015 != (int)0) {
            t1023 = (int)(*(int *)((char *)(t1004) + 20));
            t1024 = (int)(*(int *)((char *)(t1004) + 28));
            (*(int *)&v_l24[0]) = (int)(t1023);
            (*(int *)&v_l12[0]) = (int)(t1023);
            (*(int *)&v_l24[2]) = (int)(t1024);
            (*(int *)&v_l12[2]) = (int)(t1024);
            t1025 = (int)(t1004 + (int)8);
            (*(int *)&v_l24[1]) = (int)(-272784385);
            (*(int *)&v_l12[1]) = (int)(84887345);
            t1028 = (int)((int)&v_l24);
            t1029 = (int)(t1015);
            ((void (__thiscall *)(void *, int, int))(*(int **)t1029)[0x10 / 4])((void *)t1029, (int)(t1028), (int)(t1025));
            t1033 = (int)(*(int *)((char *)(t1004) + 16));
            t1036 = (int)((int)&v_l12);
            t1015 = (int)((int (__thiscall *)(void *, int, int))(*(int **)t1033)[0x10 / 4])((void *)t1033, (int)(t1036), (int)(t1025));
        }
    }
}


struct LayoutName : eastl::basic_string<wchar_t> {
    LayoutName() { mpBegin = ((wchar_t*)gEmptyString16); mpEnd = ((wchar_t*)gEmptyString16); mpCapacity = ((wchar_t*)gEmptyString16) + 1; }
    ~LayoutName();                                                     // 0x00933960
};

// The retail constructor takes a name after the allocator.
struct LayoutMemoryStream : MemoryStream {
    LayoutMemoryStream(void *data, u32 size, bool copy, bool freeData, EA::Allocator::ICoreAllocator *allocator, const char *name);   // 0x0093c2c0
    ~LayoutMemoryStream();                                             // 0x0093bde0
};

// eastl::vector<IUnknown32 *, sp_vector_allocator>
struct ObjectVector : PtrVec {
    ObjectVector() { mBegin = 0; mEnd = 0; mCap = 0; }
    ~ObjectVector()                                                    // 0x007a41a0
    {
        if (mBegin && reinterpret_cast<int *>(mBegin)[-1] != 0)
            operator delete[](mBegin);
    }
};

// The retail slot of GetNameFromKey (31; EA/ResourceMan/Manager.h has it at 37).
struct ResourceManagerNames {
    virtual void Slot0();  virtual void Slot1();  virtual void Slot2();  virtual void Slot3();
    virtual void Slot4();  virtual void Slot5();  virtual void Slot6();  virtual void Slot7();
    virtual void Slot8();  virtual void Slot9();  virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30();
    virtual void GetNameFromKey(const Key &key, eastl::basic_string<wchar_t> &name);
};
namespace SP {  }        // 0x006ac040

static inline unsigned int ReadLayout(SerializationService *service, EA::IO::IStream *stream, const wchar_t *name,
                                      SerCollection *collection, const unsigned int &flags)
{
    return service->Read(stream, name, *collection, flags);
}

// @ 0x00811c20
bool cSPUILayoutObjectCollection::Reload()
{
    if (mService) {
        ObjectVector savedObjects;
        PtrVec &objects = reinterpret_cast<PtrVec &>(mObjects);
        objects.swap(savedObjects);
        EA::ResourceMan::Manager *manager = EA::ResourceMan::GetManager();
        if (!manager)
            mService->ReportError(kErrorNoResourceManager);
        Key layout_res_key = mKey;
        layout_res_key.mType = cSPUILayoutResource::kResourceType;
        EA::AutoRefCount<Resource> layout_res;
        if (manager->GetResource(layout_res_key, &layout_res.mpObject, 0, 0, 0, 0)) {
            SetCachingType(6, layout_res.mpObject);
            cSPUILayoutResource *spui_layout_res = static_cast<cSPUILayoutResource *>(layout_res.mpObject);
            if (spui_layout_res) {
                if (spui_layout_res->mpTokenList) {
                    char stream_buffer[64];
                    LayoutMemoryStream memory_stream(stream_buffer, sizeof(stream_buffer), true, false, 0, "UTF/MemoryStream");
                    ((EA::IO::MemoryStreamOps*)&memory_stream)->SetResize(MemoryStream::kOptionResizeEnabled, 1.0f);
                    memory_stream.AddRef();
                    EA::XML::WriteTokenList(&memory_stream, reinterpret_cast<EA::XML::TokenNode *>(spui_layout_res->mpTokenList),
                        2, spui_layout_res->mpTokenIOContext);
                    memory_stream.SetPosition(0, EA::IO::kPositionTypeBegin);
                    LayoutName res_name;
                    reinterpret_cast<ResourceManagerNames *>(manager)->GetNameFromKey(mKey, res_name);
                    if (!res_name.empty())
                        mName.assign(res_name);
                    if (ReadLayout(mService, &memory_stream, mName.c_str(), this, mSerFlags) == kSuccess) {
                        objects.swap(savedObjects);
                        Unload();
                        objects.swap(savedObjects);
                        OnLoad();
                        return true;
                    }
                } else if (spui_layout_res->mpBinaryStream.mpObject) {
                    LayoutName res_name;
                    reinterpret_cast<ResourceManagerNames *>(manager)->GetNameFromKey(mKey, res_name);
                    if (!res_name.empty())
                        mName.assign(res_name);
                    spui_layout_res->mpBinaryStream->SetPosition(0, EA::IO::kPositionTypeBegin);
                    if (ReadLayout(mService, spui_layout_res->mpBinaryStream.get(), mName.c_str(), this, mSerFlags) == kSuccess) {
                        objects.swap(savedObjects);
                        Unload();
                        objects.swap(savedObjects);
                        OnLoad();
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

// @ 0x00811f20
LayoutManagerStorage *__thiscall LayoutManagerStorage::Construct()
{
    volatile LayoutManagerStorage *vs = this;
    vtbl1 = &(*(char*)&kRefCountBaseVtbl);
    _ReadWriteBarrier();
    mRefCount = 0;
    vtbl0 = &vtbl_cSPUILayoutManager_IHandlerRC;
    vtbl1 = &vtbl_cSPUILayoutManager_RefCount;
    vs->mWorlds.mAnchor.mpNodeLeft = 0;
    vs->mWorlds.mAnchor.mpNodeParent = 0;
    vs->mWorlds.mAnchor.mColorWord = 0;
    RetailRBNodeBase *c = &mWorlds.mAnchor;
    c->mpNodeRight = c;
    mWorlds.mAnchor.mpNodeLeft = c;
    mWorlds.mAnchor.mpNodeParent = 0;
    mWorlds.mAnchor.mColor = 0;
    mWorlds.mnSize = 0;
    _ReadWriteBarrier();
    RetailRBNodeBase *c2 = &mObjectCollections.mAnchor;
    volatile RetailRBNodeBase *vc2 = c2;
    vc2->mpNodeLeft = 0;
    vc2->mpNodeParent = 0;
    vc2->mColorWord = 0;
    c2->mpNodeRight = c2;
    mObjectCollections.mAnchor.mpNodeLeft = c2;
    mObjectCollections.mAnchor.mpNodeParent = 0;
    mObjectCollections.mAnchor.mColor = 0;
    mObjectCollections.mnSize = 0;
    g_spLayoutManager = reinterpret_cast<cSPUILayoutManager *>(this);
    return this;
}

// @ 0x00811f80
LayoutManagerStorage *__thiscall LayoutManagerStorage::ScalarDtor(u8 flag)
{
    LayoutManagerStorage * __restrict self = this;
    self->vtbl0 = &vtbl_cSPUILayoutManager_IHandlerRC;
    self->vtbl1 = &vtbl_cSPUILayoutManager_RefCount;
    g_spLayoutManager = 0;
    // mObjectCollections (+0x28) is torn down first, then mWorlds (+0x0c)
    self->mObjectCollections.~CollMapStorage();
    self->mWorlds.~WorldMapStorage();
    self->vtbl1 = &(*(char*)&kRefCountBaseVtbl);
    self->vtbl0 = &g_13eb394;
    if (flag & 1)
        operator delete[](self);
    return self;
}

// @ 0x00811fe0
void __thiscall LayoutHelper::DestroyLayout()
{
    LayoutVptr *vp = reinterpret_cast<LayoutVptr *>(this);
    cSPUILayoutObjectCollection *c = mpObjectCollection.mpObject;
    vp->vtbl = &vtbl_UI_cConnectionDialog;
    if (c)
        Shutdown(true);
    c = mpObjectCollection.mpObject;
    if (c)
        c->Release();
    vp->vtbl = &g_13ec458;
}

// cSPUILayout's virtual destructor body (0x00811fe0) is the real LayoutHelper::DestroyLayout;
// cl emits a call to ~cSPUILayout from the class's vtable/destructor path, so route it there.
cSPUILayout::~cSPUILayout()
{
    static_cast<LayoutHelper *>(this)->DestroyLayout();
}

// @ 0x00812010
bool cSPUILayoutObjectCollection::SetParentWin(IWindow *p, bool b, unsigned int c)
{
    if (!p && b)
        p = g_spLayoutManager->GetWorldMainWindow(c);
    IWindow *cur = mpParent.mpObject;
    if (p == cur)
        return true;
    if (cur)
        detach_parent();
    IWindow *old = mpParent.mpObject;
    if (p != old) {
        if (p)
            p->AddRef();
        mpParent.mpObject = p;
        if (old)
            old->Release();
    }
    if (mpParent.mpObject)
        attach_parent();
    return true;
}

// @ 0x00812090
void *__thiscall LayoutHelper::ScalarDestroyLayout(u8 flag)
{
    LayoutVptr *vp = reinterpret_cast<LayoutVptr *>(this);
    cSPUILayoutObjectCollection *c = mpObjectCollection.mpObject;
    vp->vtbl = &vtbl_UI_cConnectionDialog;
    if (c)
        Shutdown(true);
    c = mpObjectCollection.mpObject;
    if (c)
        c->Release();
    vp->vtbl = &g_13ec458;
    if (flag & 1)
        operator delete[](this);
    return this;
}

// @ 0x008120d0
bool cSPUILayout::Init(const Key &key, bool b, unsigned int c)
{
    FUN_00962be0();
    cSPUILayoutObjectCollection *coll = g_spLayoutManager->OpenLayout(key);
    cSPUILayoutObjectCollection *old = mpObjectCollection.mpObject;
    if (coll != old) {
        if (coll)
            coll->AddRef();
        mpObjectCollection.mpObject = coll;
        if (old)
            old->Release();
    }
    cSPUILayoutObjectCollection *cur = mpObjectCollection.mpObject;
    if (cur) {
        Key *dstKey = &mResourceKey;
        dstKey->mInstance = key.mInstance;
        dstKey->mType = key.mType;
        dstKey->mGroup = key.mGroup;
        if (!cur->mpParent.mpObject)
            return cur->SetParentWin(0, b, c);
        return true;
    }
    return false;
}

// @ 0x00812160
bool cSPUILayout::Init(const wchar_t *name, int group, bool b, unsigned int c)
{
    Key k;
    SPKeyFromNameW(&k, name, 0x0510a95b, group);
    return Init(k, b, c);
}

// @ 0x008121b0
bool cSPUILayout::SetParentWin(IWindow *p, bool b, unsigned int c)
{
    if (mpObjectCollection.mpObject)
        return mpObjectCollection.mpObject->SetParentWin(p, b, c);
    return false;
}

static inline const int &MinIntRef(const int &a, const int &b) { return (b < a) ? b : a; }

static __forceinline int CompareStringSlicesInt(const StringSlice *a, const StringSlice *b)
{
    const char *bb = b->begin;
    const char *ab = a->begin;
    int la = static_cast<int>(a->end - ab);
    int lb = static_cast<int>(b->end - bb);
    int r = eastl::Compare(ab, bb, MinIntRef(la, lb));
    if (r == 0) {
        if (la < lb)
            return -1;
        return la > lb;
    }
    return r;
}

// @ 0x00812210
extern "C" bool __cdecl CompareStringSlices(const StringSlice *a, const StringSlice *b) throw(...)
{
    return CompareStringSlicesInt(a, b) < 0;
}

// Retail is declared void, but eax is live at the ret: it holds the `out` argument (the
// pointer the increment result is finally stored through), so the residue is modelled by
// returning it.
// @ 0x00812310
RBTreeIter1 __thiscall RBTree1::eraseSys(RBTreeIter1 position)
{
    StringMapNode *node = position.mpNode;
    count--;
    position.mpNode = static_cast<StringMapNode *>((eastl::rbtree_node_base*)RBTreeIncrement((RBNode*)node));
    eastl::RBTreeErase(node, &mAnchor);
    char *data = node->mKey.begin;
    if (node->mCap - data > 1 && data)
        operator delete[](data);
    operator delete[](node);
    return position;
}

// @ 0x00812370
void __thiscall RBTree1::Method12370(void **out, StringSlice *key)
{
    bool bLess = true;
    StringMapNode *node = static_cast<StringMapNode *>(mAnchor.mpNodeParent);
    StringMapNode *last = 0;
    while (node) {
        last = node;
        int kl = static_cast<int>(key->end - key->begin);
        int nl = static_cast<int>(node->mKey.end - node->mKey.begin);
        int len = kl <= nl ? kl : nl;
        int r = eastl::Compare(key->begin, node->mKey.begin, len);
        if (r == 0)
            r = (kl < nl) ? -1 : (nl < kl);
        bLess = r < 0;
        node = static_cast<StringMapNode *>(bLess ? node->mpNodeLeft : node->mpNodeRight);
    }
    StringMapNode *cand = last;
    int useUpper = 0;
    if (bLess) {
        if (last == mAnchor.mpNodeLeft)
            useUpper = 1;
        else
            cand = static_cast<StringMapNode *>(eastl::RBTreeDecrement(last));
    }
    if (!useUpper) {
        bool lt = CompareStringSlices(&cand->mKey, key);
        if (!lt) {
            *out = cand;
            reinterpret_cast<u8 *>(out)[4] = 0;
            return;
        }
    }
    InsertStringMapNode(out, cand, key, 0);   // member call: this in ecx
    *out = *out;
    reinterpret_cast<u8 *>(out)[4] = 1;
}

// @ 0x00812990
// cSPUILayoutCheat scalar deleting destructor (implicit virtual dtor): emitted with the vtable below.

namespace EA { namespace ArgScript {
class cCommandBase_s00812990 { public:
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual ~cCommandBase_s00812990();
    char *mParser;      // +4
    int   mRefCount;    // +8
    void *mState;       // +0xc
};
}}

// Minimal EASTL-like map; the destructor nukes the tree rooted at +0xc.
struct LayoutMap_s00812990 {
    char pad0[0x0c];
    void *mRoot;         // +0xc
    char pad1[0x1c - 0x10];
    void DoNukeSubtree(void *root);
    ~LayoutMap_s00812990();
};
inline LayoutMap_s00812990::~LayoutMap_s00812990() { DoNukeSubtree(mRoot); }

class cSPUILayoutCheat_s00812990 : public EA::ArgScript::cCommandBase_s00812990 { public:
    LayoutMap_s00812990 mLayouts;                 // +0x10
    cSPUILayoutCheat_s00812990();
};

cSPUILayoutCheat_s00812990::cSPUILayoutCheat_s00812990()
{
    mParser = 0;
    mRefCount = 0;
    mState = 0;
    *(void **)((char *)this + 0x14) = (char *)this + 0x14;
    *(void **)((char *)this + 0x18) = (char *)this + 0x14;
    *(int *)((char *)this + 0x1c) = 0;
    *(unsigned char *)((char *)this + 0x20) = 0;
    *(int *)((char *)this + 0x24) = 0;
}


static inline char *CopyCharacters(const char *begin, const char *end, char *destination)
{
    memcpy(destination, begin, static_cast<u32>(end - begin));
    return destination + (end - begin);
}

// eastl::string8 with the members the cheat inlines
struct LayoutString : eastl::string8 {
    __forceinline LayoutString(const char *text)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(text, text + strlen(text));
    }
    ~LayoutString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void RangeInitialize(const char *begin, const char *end)
    {
        const u32 length = static_cast<u32>(end - begin);
        AllocateSelf(length + 1);
        mpEnd = CopyCharacters(begin, end, mpBegin);
        *mpEnd = 0;
    }
    void AllocateSelf(u32 size)
    {
        if (size > 1) {
            mpBegin = static_cast<char *>(operator new[](size, &(*(char*)&kAllocNameUI), 0, 0, kEastlAllocFile, 0xd1));
            mpCapacity = mpBegin + size;
        } else {
            mpBegin = ((char*)gEmptyString16);
            mpCapacity = mpBegin + 1;
        }
    }
};

// The value type of cSPUILayoutCheat::mLayouts and the map itself.  cl needs the bodies of find and of the two
// constructors to know that they leave their string argument alone.
struct LayoutMapValue {
    eastl::string8 first;
    cSPUILayout *second;
    // eastl::pair<const string8, cSPUILayout *>, folded with the string/int pair at 0x006a3f40
    __declspec(noinline) LayoutMapValue(const LayoutString &name, cSPUILayout *const &layout) : second(layout)
    {
        const char *const begin = name.mpBegin;
        const u32 length = static_cast<u32>(name.mpEnd - begin);
        static_cast<LayoutString &>(first).AllocateSelf(length + 1);
        memcpy(first.mpBegin, begin, length);
        first.mpEnd = first.mpBegin + length;
        *first.mpEnd = 0;
    }
    ~LayoutMapValue()
    {
        if (first.mpCapacity - first.mpBegin > 1 && first.mpBegin)
            operator delete[](first.mpBegin);
    }
};

struct LayoutMap : RBTree1 {
    struct InsertResult {
        RBTreeIter1 first;
        bool second;
    };
    RBTreeIter1 begin() { return static_cast<StringMapNode *>(mAnchor.mpNodeLeft); }
    RBTreeIter1 end() { return static_cast<StringMapNode *>(&mAnchor); }
    // folded with the string/int map find at 0x00b20930
    __declspec(noinline) RBTreeIter1 __thiscall find(const LayoutString &name)
    {
        StringSlice slice;
        slice.begin = name.mpBegin;
        slice.end = name.mpEnd;
        const StringSlice *const key = &slice;
        StringMapNode *node = static_cast<StringMapNode *>(mAnchor.mpNodeParent);
        StringMapNode *found = end().mpNode;
        while (node) {
            if (CompareStringSlicesInt(&node->mKey, key) < 0) {
                node = static_cast<StringMapNode *>(node->mpNodeRight);
            } else {
                found = node;
                node = static_cast<StringMapNode *>(node->mpNodeLeft);
            }
        }
        if (found != end().mpNode && !CompareStringSlices(key, &found->mKey))
            return found;
        return end();
    }
    __declspec(noalias) InsertResult __thiscall insert(const LayoutMapValue &value);       // 0x00812470
};

struct LayoutWideName : eastl::string16 {
    ~LayoutWideName()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
namespace EA { LayoutWideName ConvertToString16(const char *text, int length); }   // 0x0093c5a0

// The object factory registry; slot 9 creates an object of a class id.
struct FactoryRegistry {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8();
    virtual EA::COM::IUnknown32 *CreateInstance(unsigned int id, int, int);
};
FactoryRegistry *GetFactoryRegistry();                                 // 0x00920090
EA::UTFWin::IWinProc *WinProcFromObject(EA::COM::IUnknown32 *object);  // 0x008121f0

struct WinProcRef {
    EA::UTFWin::IWinProc *mpObject;
    __declspec(noinline) WinProcRef(EA::UTFWin::IWinProc *object) : mpObject(object)   // folded at 0x00572660
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~WinProcRef()
    {
        if (mpObject)
            mpObject->Release();
    }
};

static inline LayoutMap &Layouts(cSPUILayoutCheat *cheat) { return reinterpret_cast<LayoutMap &>(cheat->mLayouts); }

// @ 0x008124a0
void cSPUILayoutCheat::Execute(cArguments *args)
{
    args->MainArguments(0);
    int numArgs = args->NumArguments();
    if (numArgs > 1) {
        const char *const *va = args->OptionArguments("load", &numArgs, 1, 3);
        if (va) {
            RBTreeIter1 lit = Layouts(this).find(LayoutString(va[0]));
            if (lit.mpNode != Layouts(this).end().mpNode) {
                EA::ArgScript::Output(mParser, "\tUI layout '%s' has already been loaded. \n", va[0]);
                return;
            }
            cSPUILayout *layout = new (operator new[](sizeof(cSPUILayout), &(*(char*)&kAllocNameUI), 0, 0, 0, 0)) cSPUILayout;
            if (layout->Init(EA::ConvertToString16(va[0], -1).c_str(), 0x40464100, true, 0x5b598fa)) {
                Layouts(this).insert(LayoutMapValue(LayoutString(va[0]), layout));
                if (numArgs > 2) {
                    const unsigned int windowID = strtoul(va[1], 0, 16);
                    const unsigned int procID = strtoul(va[2], 0, 16);
                    cSPUILayoutObjectCollection *const objects = layout->mpObjectCollection.mpObject;
                    if (objects) {
                        IWindow *window = objects->FindWindowByID(windowID, true);
                        if (window && GetFactoryRegistry()) {
                            WinProcRef proc(WinProcFromObject(GetFactoryRegistry()->CreateInstance(procID, 0, 0)));
                            if (proc.mpObject)
                                window->AddProc(proc.mpObject);
                        }
                    }
                }
            } else {
                EA::ArgScript::Output(mParser, "\tUI layout '%s' failed to initialize. \n", va[0]);
                delete layout;
            }
        } else if ((va = args->OptionArguments("unload", 1)) != 0) {
            RBTreeIter1 lit = Layouts(this).find(LayoutString(va[0]));
            if (lit.mpNode == Layouts(this).end().mpNode) {
                EA::ArgScript::Output(mParser, "\tUI layout '%s' not found. \n", va[0]);
                return;
            }
            lit.mpNode->mpLayout->Shutdown(true);
            delete lit.mpNode->mpLayout;
            Layouts(this).eraseSys(lit);
        } else if (args->HasFlag("textures")) {
            SP::ResourceManager();
        }
    } else {
        EA::ArgScript::Output(mParser, "List of loaded UI layouts:\n");
        if (Layouts(this).count != 0) {
            for (RBTreeIter1 it = Layouts(this).begin(); it.mpNode != Layouts(this).end().mpNode;) {
                StringMapNode *node = it.mpNode;
                it.mpNode = reinterpret_cast<StringMapNode *>(RBTreeIncrement(reinterpret_cast<RBNode *>(node)));
                EA::ArgScript::Output(mParser, "\t Layout @ %p\n", node->mpLayout);
            }
        } else {
            EA::ArgScript::Output(mParser, "\tNone found.\n");
        }
    }
}

// @ 0x009a9600
void __thiscall WorldMapStorage::DoNukeSubtree(eastl::rbtree_node_base *node)
{
    while (node) {
        DoNukeSubtree(node->mpNodeRight);
        eastl::rbtree_node_base *next = node->mpNodeLeft;
        operator delete[](node);
        node = next;
    }
}

// Globals this file owns
const float kLayoutShutdownTime = 5.0f;   // 0x014181a4
