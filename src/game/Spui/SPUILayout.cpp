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
#include "EA/UTFWin/WindowMgr.h"
#include "EA/UTFWinTools/ISerAutoUpdate.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/UTFWinTools/SerializationService.h"
#include "EA/XML/TokenIOContext.h"
#include <intrin.h>
#include <new>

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
extern u8 g_bUsePackedLayouts;                                         // 0x0164cf58
extern cSPUILayoutManager *g_spLayoutManager;                          // 0x0164cf5c
extern char g_eastlAllocatorName;                                      // 0x013f6b3c
extern char vtbl_cConnectionDialog;
extern char vtbl_cSPUILayoutObjectCollection;                          // 0x014181d8
extern char vtbl_cSPUILayoutObjectCollection_SerCollection;            // 0x014181c0
extern char vtbl_SimSummarizer;
extern char vtbl_cSPUILayoutResource;                                  // 0x014181e8
extern char vtbl_EditorResource;
extern char vtbl_UI_BehaviorMessage;                                   // 0x013eb90c
extern char vtbl_tSPMessage;                                           // 0x013eb844
extern char vtbl_Editor_cPropertyList;
extern char vtbl_cSPUILayoutManager_IHandlerRC;                        // 0x014182a4
extern char vtbl_cSPUILayoutManager_RefCount;                          // 0x014182a0
extern char vtbl_SimCreatureAbility;
extern char vtbl_SkinnerPaintSystem;
extern char vtbl_UI_cConnectionDialog;
extern char vtbl_SimContentValidationSummarizer;

extern void __cdecl FlushCache(int);
extern void __cdecl operator_delete__(void *);                         // 0x00f47380
extern void *__cdecl operator_new(u32, const void *, int, int, const char *, int); // 0x00f473a0
extern void *__cdecl ZoneNew(u32, const void *, int, int, const void *, int);      // 0x00926020
extern EA::ResourceMan::Manager *__cdecl GetResourceManager();         // 0x008de1a0
extern EA::Messaging::Server *__cdecl EA_Messaging_GetServer();        // 0x00883860
extern eastl::rbtree_node_base *__cdecl eastl_RBTreeIncrement(eastl::rbtree_node_base *); // 0x00921580
extern eastl::rbtree_node_base *__cdecl eastl_RBTreeDecrement(eastl::rbtree_node_base *); // 0x009215c0
extern void __cdecl eastl_RBTreeInsert(eastl::rbtree_node_base *, eastl::rbtree_node_base *, eastl::rbtree_node_base *, int); // 0x009216a0
extern void __cdecl eastl_RBTreeErase(eastl::rbtree_node_base *, eastl::rbtree_node_base *); // 0x00921880
extern int  __cdecl eastl_CompareBytes(const void *, const void *, int); // 0x005f7870
extern void __cdecl SPUIHelpers_UpdateMouseFocus(int);                 // 0x00804f50
extern float __cdecl SPUIHelpers_GetElapsedSeconds();                  // 0x00805080
extern float g_kMaxInterpTime;                                         // 0x0147b9f0
extern float g_kCloseLayoutExpire;                                     // 0x014181a4
extern EA::UTFWin::WindowMgr *__cdecl EA_UTFWin_GetManager();          // 0x00957f30
extern IWindow *__cdecl CreateDefaultWindow(IWindow *parent);          // 0x00806370
extern void __cdecl ResetChildWindowCache();                           // 0x00962be0
extern int  __cdecl SP_SetLRUCacheSize(int, int);                      // 0x006adc60
extern void __cdecl CopyBackwardPtrs(void *, void *, void *);          // 0x005c1dc0
extern void __cdecl SetLayoutBinaryStream(MemoryStream *);             // 0x00572620
extern void __cdecl InsertObjectCollectionNode(void *, void *, const void *); // 0x00810c20
extern void __cdecl InsertWorldNode(void *, void *, void *);           // 0x00810b90
extern void *__cdecl AllocAndCopyPtrRange(u32, void *, void *);        // 0x00810f80
extern bool __cdecl BuildLayoutBinaryStream(cSPUILayoutResource *);    // 0x0082e1d0
extern u8   __cdecl ReadTokenList(IStream *);                          // 0x00902d40
extern bool __cdecl WriteTokenList(IStream *, Token *, u32, TokenIOContext *); // 0x00902fc0
extern int  __cdecl StreamCopy(IStream *dst, IStream *src, u32 size);  // 0x0093a610
extern void __cdecl MemMoveBytes(void *, const void *, u32);           // 0x011e0744
extern void __cdecl SPKeyFromName(Key *, const wchar_t *, u32, int);   // 0x0068d840
extern "C" void *SP_CheatManager();
extern "C" void EA_ArgScript_Output(EA::ArgScript::cIParser *parser, const char *fmt, ...);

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
extern WinMgrAccessor *__cdecl SP_WindowManager();                     // 0x0067caa0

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

// Out-of-line eastl::rbtree<unsigned, ...> operations the manager calls on its two maps.
struct RBTreeUintOps {
    void __thiscall find(void *outIterator, const void *key);          // 0x00e5c780
    void __thiscall insertWorld(void *outIterator, const void *kv, int tag); // 0x00810b90
};

struct WorldKeyValue {
    u32 mKey;
    u32 mId;
    u32 mZOrder;
    IWindow *mpMainWindow;
    int mHiddenCount;
};

struct CloseLayoutNode : eastl::rbtree_node_base {
    cSPUILayoutObjectCollection *mpCollection;                         // +0x10
    bool mbClosed;                                                     // +0x14
    float mClosedTime;                                                 // +0x18
};

// Local fixed vector: 64 inline pointers, begin/end/cap point into them.
struct CloseLayoutFixedVec : PtrVec {
    u32 mPad;
    RefCountedObj *mBuf[64];
};

struct RBTree {
    u8 mCompare;                      // +0x00
    eastl::rbtree_node_base mAnchor;  // +0x04
    i32 count;                        // +0x14

    void __thiscall insertNode(WorldRBNode **out, WorldRBNode *hint, u32 *key, bool right); // 0x00810af0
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
    void __thiscall DoNukeSubtree(eastl::rbtree_node_base *node);      // 0x00810df0
    CollInsertResult __thiscall InsertCollection(const CollPair &kv, CollInsertTag tag); // 0x00810c20
    ~CollMapStorage() { DoNukeSubtree(reinterpret_cast<eastl::rbtree_node_base *>(mAnchor.mpNodeParent)); }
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
};

struct RBTreeIter1 {
    StringMapNode *mpNode;
    RBTreeIter1() {}
    RBTreeIter1(StringMapNode *node) : mpNode(node) {}
};

struct RBTree1 {
    u8 mCompare;                       // +0x00
    eastl::rbtree_node_base mAnchor;   // +0x04
    i32 count;                         // +0x14

    RBTreeIter1 __thiscall eraseSys(RBTreeIter1 position);             // 0x00812310
    void __thiscall Method12370(void **out, StringSlice *key, int unused); // 0x00812370
    void __thiscall InsertStringMapNode(void **out, void *pos, void *key, int flag); // 0x00812280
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
    void __thiscall Destruct(); // 0x00421cf0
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
    bool __thiscall ReloadCollection();     // 0x00811c20
    void __thiscall FlushObjects();         // 0x00999050
};

// Reload helpers: out-of-line retail routines and the stand-in types they work on.
struct ReloadService {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool GetResource(const Key *key, cSPUILayoutResource **out, int a, int b, int c, int d);  // +0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30();
    virtual void GetNameFromKey(const Key *key, void *outName);                                     // +0x7c
};

struct ReloadSerService {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual unsigned int Read(void *stream, const wchar_t *name, SerCollection *coll, unsigned int flags);  // +0x18
    void __thiscall Report(u32 code);                                                               // 0x00999480
};

struct ReloadName {
    wchar_t *mpBegin;
    wchar_t *mpEnd;
    wchar_t *mpCap;
    void __thiscall DeallocateSelf();                                                               // 0x00933960
};

struct ReloadNameOps {
    void __thiscall Assign(const ReloadName *src);                                                  // 0x0057cb60
};

struct ReloadMemStream {
    char mBytes[0x24];
    void __thiscall Construct(void *buf, u32 size, bool a, bool b, void *alloc, const char *name);  // 0x0093c2c0
    void __thiscall SetOption(int option, float value);                                             // 0x0093bb40
    void __thiscall AddRefStream();                                                                 // 0x0083f5d0
    bool __thiscall SetPositionTo(long pos, int type);                                              // 0x0093c0c0
    void __thiscall DestroyStream();                                                                // 0x0093bde0
};

struct ReloadObjVec {
    RefCountedObj **mpBegin;
    RefCountedObj **mpEnd;
    RefCountedObj **mpCap;
    void __thiscall dtor();                                                                         // 0x007a41a0
};

extern "C" char g_UtfMemoryStreamName[];                                                            // 0x013ebacc
extern wchar_t g_EmptyWString[2];                                                                   // 0x01667bac
extern bool __cdecl SetCachingType(int type, void *obj);                                            // 0x006ac040

struct LayoutCollectionHelper : public cSPUILayoutObjectCollection {
    void *__thiscall ConstructCollection();                            // 0x008100d0
    void *__thiscall ScalarDestroyCollection(u8 flag);                 // 0x008105d0
    bool __thiscall PlaceIt();                                         // 0x00811330 (place_it in the dev build)
};

struct LayoutFactoryHelper : public cSPUILayoutResourceFactory {
    bool __thiscall ReadLayoutStream(Record *rec, cSPUILayoutResource *res, u32 type, u32 *outFlag); // 0x008108a0
};

struct LayoutManagerOps : public cSPUILayoutManager {
    void *__thiscall CreateObjects(const Key &key);                    // 0x00810fd0
    IWindow *__thiscall EnsureWorld(u32 id, u32 zOrder);               // 0x00811110
    bool __thiscall InitMessaging();                                   // 0x008115a0
    void __thiscall ShutdownMessaging();                               // 0x008116e0
};

extern bool __stdcall HandleLayoutResourceChangedMsg(u32 msg, const LayoutMsgPayload *p); // 0x00810d30
extern bool __cdecl CompareStringSlices(const StringSlice *a, const StringSlice *b);      // 0x00812210

static inline const int &MaxIntRef(const int &a, const int &b) { return (a < b) ? b : a; }

static inline void UpdateWorldHideCount(cSPUILayoutManager::cWorld &world, int delta)
{
    int zero = 0;
    int count = world.mHiddenCount + delta;
    int n = MaxIntRef(zero, count);
    if (n >= 0) {
        if (n < 2)
            static_cast<IWindowVtbl *>(world.mpMainWindow)->SetFlag(1, n == 0);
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
    WinMgrSerializerHost *iface = SP_WindowManager()->GetSerializerHost();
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
        FlushCache(6);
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
    GetResourceManager()->RegisterTypeMapping(0x0510a95b, types, 3);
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

// @ 0x00810020
void *__thiscall cConnectionDialog::ctor2(void *arg)
{
    f4 = 0;
    vtbl = &vtbl_cConnectionDialog;
    f8 = 0;
    fc = 0;
    f10 = 0;
    f14 = 0;
    (void)arg;
    return this;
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

// @ 0x008100d0
void *__thiscall LayoutCollectionHelper::ConstructCollection()
{
    __assume(this != 0);
    volatile LayoutCollectionVptrs *vptrs = reinterpret_cast<volatile LayoutCollectionVptrs *>(this);
    SerCollectionOps *ser = static_cast<SerCollectionOps *>(static_cast<SerCollection *>(this));
    vptrs->vtblPrimary = &vtbl_SimSummarizer;
    mRefCount = 0;
    ser->ConstructSer();
    vptrs->vtblPrimary = &vtbl_cSPUILayoutObjectCollection;
    vptrs->vtblSerCollection = &vtbl_cSPUILayoutObjectCollection_SerCollection;
    mpParent.mpObject = 0;
    mbShuttingDown = false;
    mpReloadLayoutContext = 0;
    mpReloadCallback = 0;
    mpReloadCallbackContext = 0;
    mbVisible = true;
    return this;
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
    ResetChildWindowCache();
    if (mpReloadCallback) {
        typedef void (__cdecl *ReloadFn)(void *, cSPUILayout *, int);
        reinterpret_cast<ReloadFn>(mpReloadCallback)(mpReloadCallbackContext, mpReloadLayoutContext, 0);
    }
    coll->detach_parent();
}

// 0x00810310: not byte-exact; the byte-exact version is the lifted one in match/slices/s00810310/s00810310.cpp
bool cSPUILayoutObjectCollection::SetVisibility(bool vis)
{
    if (!mpParent.mpObject) {
        mbVisible = vis;
        return true;
    }
    EA::COM::IUnknown32 **p = mObjects.mpBegin;
    EA::COM::IUnknown32 **e = mObjects.mpEnd;
    while (p != e) {
        EA::COM::IUnknown32 *io = *p++;
        IWindowVtbl *q = static_cast<IWindowVtbl *>(io->AsInterface(static_cast<InterfaceId>(0xeeee8218)));
        if (!q)
            continue;
        IWindow *parent = q->GetParent();
        if (parent == mpParent.mpObject || parent == 0)
            q->SetFlag(1, vis);
    }
    SPUIHelpers_UpdateMouseFocus(1);
    mbVisible = vis;
    return true;
}

// @ 0x008103a0
void cSPUILayoutManager::set_world_visibility(cWorld *world, bool vis)
{
    int nv = world->mHiddenCount + (vis ? -1 : 1);
    if (nv <= 0)
        nv = 0;
    if (nv >= 0 && nv < 2)
        static_cast<IWindowVtbl *>(world->mpMainWindow)->SetFlag(1, nv == 0);
    world->mHiddenCount = nv;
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
        operator_delete__(ctx);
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
                    ok = BuildLayoutBinaryStream(x);
                if (IStream *st = x->mpBinaryStream.mpObject) {
                    st->SetPosition(0, EA::IO::kPositionTypeBegin);
                    IStream *dst = x->mpBinaryStream.mpObject;
                    StreamCopy(dst, pb->GetStream(), ~0u);
                    ok = true;
                }
            }
        }
    } else if (d == 0x050f4731) {
        cSPUILayoutResource *res = static_cast<cSPUILayoutResource *>(pa);
        if (res && res->mpTokenList)
            ok = WriteTokenList(pb->GetStream(), res->mpTokenList, 1, res->mpTokenIOContext);
    }
    return ok;
}

// @ 0x00810520
CollTreeNode *__thiscall EastlNodeBuilder::alloc(CollEntry *entry)
{
    CollTreeNode *node = static_cast<CollTreeNode *>(
        operator_new(sizeof(CollTreeNode), &g_eastlAllocatorName, 0, 0, kEastlAllocFile, 0xd1));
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
    vp->vtblPrimary = &vtbl_SimSummarizer;
    if (flag & 1)
        operator_delete__(this);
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
            node = eastl_RBTreeIncrement(node);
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
        node = eastl_RBTreeIncrement(node);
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

// @ 0x008107d0
bool cSPUILayoutResourceFactory::CreateResource(Record *rec, Resource **outRes, void *ctx, unsigned int type)
{
    if (type != 0x0510a95b)
        return false;
    LayoutResourceRaw *obj = static_cast<LayoutResourceRaw *>(
        operator_new(sizeof(LayoutResourceRaw), "App/SPUILayoutResource", 0, 0, 0, 0));
    cSPUILayoutResource *res = 0;
    if (obj) {
        obj->vtbl = &vtbl_Editor_cPropertyList;
        obj->mRefCount = 0;
        obj->mKey.mInstance = 0;
        obj->mKey.mType = 0;
        obj->mKey.mGroup = 0;
        obj->mReleaseCb = 0;
        obj->vtbl = &vtbl_cSPUILayoutResource;
        obj->mpBinaryStream = 0;
        obj->mpTokenList = 0;
        obj->mpTokenIOContext = 0;
        res = reinterpret_cast<cSPUILayoutResource *>(obj);
        res->AddRef();
    }
    const Key &srcKey = rec->GetKey();
    res->mKey.mInstance = srcKey.mInstance;
    res->mKey.mType = 0x0510a95b;
    res->mKey.mGroup = srcKey.mGroup;
    bool ok = ReadResource(rec, res, ctx, 0x0510a95b);
    if (ok) {
        *outRes = res;
        res->AddRef();
        res->Release();
        return true;
    }
    res->Release();
    return false;
}

struct TokenIOContextOps {
    TokenIOContextOps *__thiscall Construct(void *alloc); // 0x009030b0
    void __thiscall Destroy();                           // 0x00903120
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

    LayoutSharedPtr *__thiscall Init(u32 size, const char *name); // 0x0093bca0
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
    void __thiscall Assign(MemoryStream *p); // 0x00572620
};

extern bool __cdecl ReadTokenList4(IStream *, Token **, u32, TokenIOContext *); // 0x00902d40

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
        reinterpret_cast<TokenIOContextOps *>(oldCtx)->Destroy();
        operator_delete__(oldCtx);
        res->mpTokenIOContext = 0;
    }
    if (rec->GetKey().mType == 0x250fe9a2) {
        IStream *stream = rec->GetStream();
        if (stream)
            stream->AddRef();
        u32 size = stream->GetSize();
        LayoutSharedPtr *buf = static_cast<LayoutSharedPtr *>(
            ZoneNew(sizeof(LayoutSharedPtr), &g_eastlAllocatorName, 0, 0, 0, 0));
        LayoutSharedPtr *ref = buf ? buf->Init(size, "UI/UILayoutBinary/SharedPointer") : 0;
        if (ref)
            _InterlockedIncrement(&ref->base2.mnRefCount);
        u32 got = stream->Read(ref->mpData, size);
        if (got == size) {
            LayoutMemoryStreamOps *msMem = static_cast<LayoutMemoryStreamOps *>(
                operator_new(sizeof(MemoryStream), &g_eastlAllocatorName, 0, 0, 0, 0));
            MemoryStream *ms = msMem ? msMem->Construct(ref, size, "UI/UILayoutBinary/MemoryStream") : 0;
            reinterpret_cast<LayoutStreamRefOps *>(&res->mpBinaryStream)->Assign(ms);
            ret = true;
        }
        LayoutSharedRelease(ref);
        stream->Release();
    } else {
    TokenIOContextOps *mem = static_cast<TokenIOContextOps *>(
        operator_new(sizeof(TokenIOContext), "UI/cSPUILayoutResource/TokenIOContext", 0, 0, 0, 0));
    TokenIOContext *tok = mem ? reinterpret_cast<TokenIOContext *>(mem->Construct(0)) : 0;
    res->mpTokenIOContext = tok;
    ret = ReadTokenList4(rec->GetStream(), pTokenList, 8, tok);
    res->mpTokenIOContext->ClearStrings();
    if (ret)
        ret = BuildLayoutBinaryStream(res);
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
        operator_delete__(a);
}

// @ 0x00810af0
void __thiscall RBTree::insertNode(WorldRBNode **out, WorldRBNode *hint, u32 *key, bool right)
{
    int created;
    if (!right && hint != &mAnchor && hint->mPayload[0] <= *key)
        created = 1;
    else
        created = 0;
    WorldRBNode *n = static_cast<WorldRBNode *>(
        operator_new(sizeof(WorldRBNode), &g_eastlAllocatorName, 0, 0, kEastlAllocFile, 0xd1));
    if (n->mPayload) {
        n->mPayload[0] = key[0];
        n->mPayload[1] = key[1];
        n->mPayload[2] = key[2];
        n->mPayload[3] = key[3];
        n->mPayload[4] = key[4];
    }
    eastl_RBTreeInsert(n, hint, &mAnchor, created);
    count++;
    if (out)
        *out = n;
}

// @ 0x00810d30
bool __stdcall HandleLayoutResourceChangedMsg(u32 msg, const LayoutMsgPayload *p)
{
    if (msg != 0xf62ade)
        return true;
    u32 t = p->mData[0];
    if (t == 0x050f4731 || t == 0x250fe9a2 || t == 0xefbda3ff) {
        FlushCache(6);
        LayoutMsgPayload *m = static_cast<LayoutMsgPayload *>(
            operator_new(sizeof(LayoutMsgPayload), "UI/tSPMessage", 0, 0, 0, 0));
        LayoutMsgPayload *node = 0;
        if (m) {
            m->mData[10] = 0;
            m->vtbl = &vtbl_UI_BehaviorMessage;
            m->mSender = 0;
            m->mFlags38 = 0;
            m->vtbl = &vtbl_tSPMessage;
            reinterpret_cast<RefCountedObj *>(m)->AddRef();
            node = m;
        }
        for (int i = 0; i < 12; ++i)
            node->mData[i] = p->mData[i];
        node->mSender = p->mSender;
        node->mFlags38 = p->mFlags38;
        EA::Messaging::Server *sv = EA_Messaging_GetServer();
        sv->MessagePost(0x065ff54a, reinterpret_cast<IMessageRC *>(node), 0, 0);
        reinterpret_cast<RefCountedObj *>(node)->Release();
    }
    return true;
}

extern void *__cdecl MemMoveRet(void *, const void *, u32); // 0x011e0744

static inline RefCountedObj **CopyPtrRange(RefCountedObj **first, RefCountedObj **last, RefCountedObj **dst)
{
    i32 bytes = reinterpret_cast<u8 *>(last) - reinterpret_cast<u8 *>(first);
    return static_cast<RefCountedObj **>(
        MemMoveRet(dst, first, static_cast<u32>(bytes))) + (bytes >> 2);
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
        CopyBackwardPtrs(pos, mEnd - 1, mEnd);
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
        operator_new(newCap * sizeof(RefCountedObj *), &g_eastlAllocatorName, 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1)) : 0;
    RefCountedObj **np = CopyPtrRange(mBegin, pos, nb);
    if (np) {
        RefCountedObj *v = *val;
        *np = v;
        if (v)
            v->AddRef();
    }
    np += 1;
    RefCountedObj **newEnd = CopyPtrRange(pos, mEnd, np);
    if (mBegin && mBegin != mInline)
        operator_delete__(mBegin);
    mEnd = newEnd;
    mBegin = nb;
    mCap = nb + newCap;
}

// @ 0x00810fd0
void *__thiscall LayoutManagerOps::CreateObjects(const Key &key)
{
    LayoutCollectionHelper *obj = static_cast<LayoutCollectionHelper *>(
        operator_new(sizeof(cSPUILayoutObjectCollection), "UI/LayoutObjects", 0, 0, 0, 0));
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
        msg.vtbl = &vtbl_tSPMessage;
        msg.mFlags38 = 0;
        msg.mData[0] = 1;
        msg.mData[2] = reinterpret_cast<u32>(coll);
        EA::Messaging::Server *sv = EA_Messaging_GetServer();
        sv->MessageSend(0x22568e7, &msg, 0);
        msg.Destruct();
        if (coll)
            coll->Release();
        return coll;
    }
    if (coll)
        coll->Release();
    return 0;
}

// @ 0x00811110
__declspec(noinline) IWindow *__thiscall LayoutManagerOps::EnsureWorld(u32 id, u32 zOrder)
{
    RBTreeUintOps *tree = reinterpret_cast<RBTreeUintOps *>(reinterpret_cast<char *>(this) + 0xc);
    WorldMapNode *it;
    u32 key = id;
    tree->find(&it, &key);
    if (it != reinterpret_cast<WorldMapNode *>(reinterpret_cast<char *>(this) + 0x10)) {
        cSPUILayoutManager::cWorld *w = &it->mWorld;
        if (w)
            return w->mpMainWindow;
    }
    WorldKeyValue kv;
    kv.mKey = id;
    kv.mId = id;
    kv.mZOrder = zOrder;
    kv.mpMainWindow = 0;
    kv.mHiddenCount = 0;
    WorldMapNode *node;
    tree->insertWorld(&node, &kv, 0);
    IWindow *win = CreateDefaultWindow(EA_UTFWin_GetManager()->GetMainWindow());
    node->mWorld.mpMainWindow = win;
    const EA::RectT<float> &parentH = node->mWorld.mpMainWindow->GetParent()->GetPhysicalArea();
    float height = parentH.mBottom - parentH.mTop;
    const EA::RectT<float> &parentW = node->mWorld.mpMainWindow->GetParent()->GetPhysicalArea();
    EA::RectT<float> area;
    area.mLeft = 0.0f;
    area.mTop = 0.0f;
    area.mRight = parentW.mRight - parentW.mLeft;
    area.mBottom = height;
    node->mWorld.mpMainWindow->SetPhysicalArea(area);
    node->mWorld.mpMainWindow->SetId(id);
    node->mWorld.mpMainWindow->SetFlag(1, true);
    node->mWorld.mpMainWindow->SetFlag(0x10, true);
    node->mWorld.mpMainWindow->SetFillColor(0);
    node->mWorld.mpMainWindow->SetShadeColor(0xffffffff);
    return node->mWorld.mpMainWindow;
}

// @ 0x00811260
PtrVec *__thiscall PtrVec::operator=(const PtrVec &rhs)
{
    if (&rhs == this)
        return this;
    RefCountedObj **rb = rhs.mBegin, **re = rhs.mEnd;
    u32 n = static_cast<u32>(re - rb);
    if (static_cast<u32>(mCap - mBegin) < n) {
        RefCountedObj **nb = static_cast<RefCountedObj **>(AllocAndCopyPtrRange(n, rb, re));
        if (mBegin && reinterpret_cast<int *>(mBegin)[-1] != 0)
            operator_delete__(mBegin);
        mBegin = nb;
        mCap = nb + n;
        mEnd = nb + n;
        return this;
    }
    u32 cur = static_cast<u32>(mEnd - mBegin);
    if (cur < n) {
        MemMoveBytes(mBegin, rb, cur * sizeof(RefCountedObj *));
        MemMoveBytes(mEnd, rb + cur, (n - cur) * sizeof(RefCountedObj *));
        mEnd = mBegin + n;
        return this;
    }
    MemMoveBytes(mBegin, rb, n * sizeof(RefCountedObj *));
    mEnd = mBegin + n;
    return this;
}

// Retail's stack-buffered vector of window pointers: 64 inline entries, spilled to the heap by insert().
struct u32vector {
    u32 *mpBegin;
    u32 *mpEnd;
    u32 *mpCap;
    u32 *mpUnused;
    u32 *mpPool;
    u32 mBuffer[64];
    void __thiscall insert(u32 *pos, const u32 &val);  // 0x0082f170
};

// Places the collection's top-level windows relative to their common top-left corner, or, when a window
// with id -1 exists, sizes that window to the parent.
// @ 0x00811330
bool __thiscall LayoutCollectionHelper::PlaceIt()
{
    if (!mpParent.mpObject)
        return false;
    IWindow *anchorWin = FindWindowByID(0xffffffff, true);
    if (!anchorWin) {
        u32vector wins;
        wins.mpBegin = wins.mBuffer;
        wins.mpEnd = wins.mBuffer;
        wins.mpCap = wins.mBuffer + 64;
        wins.mpPool = wins.mBuffer;
        for (EA::COM::IUnknown32 **p = mObjects.mpBegin; p != mObjects.mpEnd;) {
            EA::COM::IUnknown32 *io = *p++;
            u32 w = reinterpret_cast<u32>(io->AsInterface(static_cast<InterfaceId>(0xeeee8218)));
            if (w) {
                if (wins.mpEnd < wins.mpCap)
                    *wins.mpEnd++ = w;
                else
                    wins.insert(wins.mpEnd, w);
            }
        }
        float left, top, right, bottom;
        u32 count = static_cast<u32>(wins.mpEnd - wins.mpBegin);
        for (u32 i = 0; i < count; ++i) {
            const EA::RectT<float> &a = reinterpret_cast<IWindow *>(wins.mpBegin[i])->GetPhysicalArea();
            if (i == 0) {
                left = a.mLeft;
                top = a.mTop;
                right = a.mRight;
                bottom = a.mBottom;
            } else {
                if (!(a.mLeft > left))
                    left = a.mLeft;
                if (!(a.mTop > top))
                    top = a.mTop;
                if (!(right > a.mRight))
                    right = a.mRight;
                if (!(bottom > a.mBottom))
                    bottom = a.mBottom;
            }
            count = static_cast<u32>(wins.mpEnd - wins.mpBegin);
        }
        count = static_cast<u32>(wins.mpEnd - wins.mpBegin);
        for (u32 i = 0; i < count; ++i) {
            IWindow *w = reinterpret_cast<IWindow *>(wins.mpBegin[i]);
            const EA::RectT<float> &a = w->GetPhysicalArea();
            w->SetPosition(a.mTop - top, a.mLeft - left);
            count = static_cast<u32>(wins.mpEnd - wins.mpBegin);
        }
        if (wins.mpBegin && wins.mpBegin != wins.mpPool)
            operator_delete__(wins.mpBegin);
    } else {
        IWindow *parent = mpParent.mpObject;
        const EA::RectT<float> &hArea = parent->GetPhysicalArea();
        float height = hArea.mBottom - hArea.mTop;
        const EA::RectT<float> &wArea = parent->GetPhysicalArea();
        float width = wArea.mRight - wArea.mLeft;
        anchorWin->SetSize(width, height);
        anchorWin->SetPosition(0.0f, 0.0f);
        anchorWin->SetFillColor(0);
        anchorWin->SetFlag(0x10, true);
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
    EA::Messaging::Server *sv = EA_Messaging_GetServer();
    sv->AddHandler(static_cast<EA::Messaging::IHandlerRC *>(this), 0x22568e7);
    sv = EA_Messaging_GetServer();
    sv->AddHandler(static_cast<EA::Messaging::IHandlerRC *>(this), 0xf62ade);
    SP_SetLRUCacheSize(6, 0x40);
    SP_SetLRUCacheSize(8, 0x20);
    extern WorldInitEntry g_defaultWorlds[20]; // 0x01544cc0
    for (int off = 0xe4; off > -0xc; off -= 0xc) {
        WorldInitEntry *e = reinterpret_cast<WorldInitEntry *>(
            reinterpret_cast<char *>(g_defaultWorlds) + off);
        EnsureWorld(e->mId, e->mZOrder);
    }
    IWindow *win = GetWorldMainWindowInline(this, 0x614de4c);
    if (win)
        static_cast<IWindowVtbl *>(win)->SetFillColor(0xff000000);
    SetWorldHiddenInline(this, 0x614de4c);
    return true;
}

// @ 0x008116e0
void __thiscall LayoutManagerOps::ShutdownMessaging()
{
    EA::Messaging::Server *sv = EA_Messaging_GetServer();
    sv->RemoveHandler(this, 0xf62ade, -10000 + 1);
    sv = EA_Messaging_GetServer();
    sv->RemoveHandler(this, 0x22568e7, -10000 + 1);
}

// @ 0x008117f0
__declspec(noinline) bool cSPUILayoutManager::CloseLayout(cSPUILayoutObjectCollection *coll, bool immediate)
{
    bool closed = false;
    float now = SPUIHelpers_GetElapsedSeconds();
    char *self = reinterpret_cast<char *>(this);
    RBTreeUintOps *tree = reinterpret_cast<RBTreeUintOps *>(self + 0x28);
    CloseLayoutNode *sentinel = reinterpret_cast<CloseLayoutNode *>(self + 0x2c);
    CloseLayoutNode *found;
    cSPUILayoutObjectCollection *key = coll;
    tree->find(&found, &key);
    if (found != sentinel) {
        found->mbClosed = true;
        found->mClosedTime = now;
        if (immediate) {
            found->mClosedTime = now - g_kMaxInterpTime;
        } else {
            EA::COM::IUnknown32 **p = coll->mObjects.mpBegin;
            while (p != coll->mObjects.mpEnd) {
                EA::COM::IUnknown32 *io = *p++;
                IWindowVtbl *q = static_cast<IWindowVtbl *>(io->AsInterface(static_cast<InterfaceId>(0xeeee8218)));
                if (q)
                    q->SetFlag(1, false);
            }
            SPUIHelpers_UpdateMouseFocus(1);
        }
        LayoutMsgPayload msg;
        msg.mData[10] = 0x22568e7;
        msg.vtbl = &vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&msg.mRef, 0);
        msg.vtbl = &vtbl_tSPMessage;
        msg.mFlags38 = 0;
        msg.mData[0] = 0;
        msg.mData[2] = reinterpret_cast<u32>(found->mpCollection);
        EA_Messaging_GetServer()->MessageSend(0x22568e7, &msg, 0);
        closed = true;
        msg.Destruct();
        sentinel = reinterpret_cast<CloseLayoutNode *>(self + 0x2c);
    }

    CloseLayoutNode *cur = reinterpret_cast<CloseLayoutNode *>(reinterpret_cast<u32 *>(self)[0x30 / 4]);
    CloseLayoutFixedVec expired;
    expired.mBegin = expired.mBuf;
    expired.mEnd = expired.mBuf;
    expired.mInline = expired.mBuf;
    expired.mCap = expired.mBuf + 64;
    while (cur != sentinel) {
        CloseLayoutNode *node = cur;
        cur = static_cast<CloseLayoutNode *>(eastl_RBTreeIncrement(cur));
        if (node->mbClosed && (now - node->mClosedTime) > g_kCloseLayoutExpire) {
            cSPUILayoutObjectCollection **pKey = &node->mpCollection;
            RefCountedObj **slot = expired.mEnd;
            if (slot < expired.mCap) {
                expired.mEnd = slot + 1;
                if (slot) {
                    cSPUILayoutObjectCollection *c = *pKey;
                    *slot = reinterpret_cast<RefCountedObj *>(c);
                    if (c)
                        c->AddRef();
                }
            } else {
                expired.insert(expired.mEnd, reinterpret_cast<RefCountedObj **>(pKey));
            }
            RetailRBTree *rb = reinterpret_cast<RetailRBTree *>(self + 0x28);
            --rb->mnSize;
            eastl_RBTreeIncrement(node);
            eastl_RBTreeErase(node, reinterpret_cast<eastl::rbtree_node_base *>(&rb->mAnchor));
            if (*pKey)
                (*pKey)->Release();
            operator_delete__(node);
        }
    }
    while (expired.mBegin != expired.mEnd) {
        cSPUILayoutObjectCollection *c = reinterpret_cast<cSPUILayoutObjectCollection *>(expired.mEnd[-1]);
        reinterpret_cast<SerCollection *>(reinterpret_cast<char *>(c) + 8)->Shutdown();
        --expired.mEnd;
        cSPUILayoutObjectCollection *last = reinterpret_cast<cSPUILayoutObjectCollection *>(*expired.mEnd);
        if (last)
            last->Release();
    }
    expired.dtor();
    return closed;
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
        operator_delete__(p);
}

// @ 0x00811ad0
__declspec(noinline) void cSPUILayout::Shutdown(bool immediate)
{
    ResetChildWindowCache();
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

// 0x00811b80: not byte-exact; the byte-exact version is the lifted one in match/slices/s00811b80/s00811b80.cpp
void cSPUILayoutObjectCollection::OnLoad()
{
    attach_parent();
    if (mpReloadCallback) {
        typedef void (__cdecl *ReloadFn)(void *, cSPUILayout *, int);
        reinterpret_cast<ReloadFn>(mpReloadCallback)(mpReloadCallbackContext, mpReloadLayoutContext, 1);
    }
    ResetChildWindowCache();
    if ((mSerFlags & 1) != 0) {
        SerAutoUpdateVtbl *au = static_cast<SerAutoUpdateVtbl *>(
        mService->FindPluginImplementing(static_cast<InterfaceId>(0x2fbf2058)));
        mAutoUpdate = reinterpret_cast<ISerAutoUpdate *>(au);
        if (au) {
            Key k;
            k.mInstance = 0xefbda3ff;
            k.mType = 0x050f4731;
            k.mGroup = 0x250fe9a2;
            au->Register(&k, this);
        }
    }
}

// @ 0x00811c20
bool cSPUILayoutObjectCollection::Reload()
{
    // The retail vtable slot passes the SerCollection sub-object (collection + 8) as `this`.
    SerCollectionTail *self = reinterpret_cast<SerCollectionTail *>(this);
    __assume(self != 0);
    if (!self->mService)
        return false;
    PtrVec saved;
    saved.mBegin = 0;
    saved.mEnd = 0;
    saved.mCap = 0;
    reinterpret_cast<PtrVec *>(&self->mObjects)->swap(saved);
    ReloadService *svc = reinterpret_cast<ReloadService *>(GetResourceManager());
    if (!svc)
        reinterpret_cast<ReloadSerService *>(self->mService)->Report(0x4fbd0001);
    cSPUILayoutResource *res = 0;
    Key key;
    key.mInstance = self->mKey.mInstance;
    key.mType = self->mKey.mType;
    key.mGroup = self->mKey.mGroup;
    key.mType = 0x0510a95b;
    bool ok = false;
    if (svc->GetResource(&key, &res, 0, 0, 0, 0)) {
        SetCachingType(6, res);
        if (res) {
            if (res->mpTokenList) {
                char buffer[0x40];
                ReloadMemStream ms;
                ms.Construct(buffer, 0x40, true, false, 0, g_UtfMemoryStreamName);
                ms.SetOption(1, 1.0f);
                ms.AddRefStream();
                WriteTokenList(reinterpret_cast<IStream *>(&ms), res->mpTokenList, 2, res->mpTokenIOContext);
                ms.SetPositionTo(0, 0);
                ReloadName name;
                name.mpBegin = g_EmptyWString;
                name.mpEnd = g_EmptyWString;
                name.mpCap = g_EmptyWString + 1;
                svc->GetNameFromKey(&self->mKey, &name);
                if (name.mpBegin != name.mpEnd)
                    reinterpret_cast<ReloadNameOps *>(&self->mName)->Assign(&name);
                unsigned int err = reinterpret_cast<ReloadSerService *>(self->mService)->Read(
                    &ms, reinterpret_cast<const wchar_t *>(self->mName.mpBegin), static_cast<SerCollection *>(static_cast<cSPUILayoutObjectCollection *>(static_cast<SerCollection *>(self))), self->mSerFlags);
                if (err == 0) {
                    reinterpret_cast<PtrVec *>(&self->mObjects)->swap(saved);
                    self->FlushObjects();
                    reinterpret_cast<PtrVec *>(&self->mObjects)->swap(saved);
                    static_cast<SerCollection *>(self)->OnLoad();
                    ok = true;
                }
                name.DeallocateSelf();
                ms.DestroyStream();
            } else if (res->mpBinaryStream.mpObject) {
                ReloadName name;
                name.mpBegin = g_EmptyWString;
                name.mpEnd = g_EmptyWString;
                name.mpCap = g_EmptyWString + 1;
                svc->GetNameFromKey(&self->mKey, &name);
                if (name.mpBegin != name.mpEnd)
                    reinterpret_cast<ReloadNameOps *>(&self->mName)->Assign(&name);
                res->mpBinaryStream.mpObject->SetPosition(0, static_cast<EA::IO::PositionType>(0));
                unsigned int err = reinterpret_cast<ReloadSerService *>(self->mService)->Read(
                    res->mpBinaryStream.mpObject, reinterpret_cast<const wchar_t *>(self->mName.mpBegin),
                    static_cast<SerCollection *>(static_cast<cSPUILayoutObjectCollection *>(static_cast<SerCollection *>(self))), self->mSerFlags);
                if (err == 0) {
                    reinterpret_cast<PtrVec *>(&self->mObjects)->swap(saved);
                    self->FlushObjects();
                    reinterpret_cast<PtrVec *>(&self->mObjects)->swap(saved);
                    static_cast<SerCollection *>(self)->OnLoad();
                    ok = true;
                }
                name.DeallocateSelf();
            }
        }
    }
    if (res)
        res->Release();
    if (ok) {
        reinterpret_cast<ReloadObjVec *>(&saved)->dtor();
        return true;
    }
    if (saved.mBegin && reinterpret_cast<int *>(saved.mBegin)[-1] != 0)
        operator_delete__(saved.mBegin);
    return false;
}


// @ 0x00811f20
LayoutManagerStorage *__thiscall LayoutManagerStorage::Construct()
{
    volatile LayoutManagerStorage *vs = this;
    vtbl1 = &vtbl_SimCreatureAbility;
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
    self->vtbl1 = &vtbl_SimCreatureAbility;
    self->vtbl0 = &vtbl_SkinnerPaintSystem;
    if (flag & 1)
        operator_delete__(self);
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
    vp->vtbl = &vtbl_SimContentValidationSummarizer;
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
    vp->vtbl = &vtbl_SimContentValidationSummarizer;
    if (flag & 1)
        operator_delete__(this);
    return this;
}

// @ 0x008120d0
bool cSPUILayout::Init(const Key &key, bool b, unsigned int c)
{
    ResetChildWindowCache();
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
    SPKeyFromName(&k, name, 0x0510a95b, group);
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
    int r = eastl_CompareBytes(ab, bb, MinIntRef(la, lb));
    if (r == 0) {
        if (la < lb)
            return -1;
        return la > lb;
    }
    return r;
}

// @ 0x00812210
bool __cdecl CompareStringSlices(const StringSlice *a, const StringSlice *b)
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
    position.mpNode = static_cast<StringMapNode *>(eastl_RBTreeIncrement(node));
    eastl_RBTreeErase(node, &mAnchor);
    char *data = node->mKey.begin;
    if (node->mCap - data > 1 && data)
        operator_delete__(data);
    operator_delete__(node);
    return position;
}

// @ 0x00812370
void __thiscall RBTree1::Method12370(void **out, StringSlice *key, int unused)
{
    bool bLess = true;
    StringMapNode *node = static_cast<StringMapNode *>(mAnchor.mpNodeParent);
    StringMapNode *last = 0;
    while (node) {
        last = node;
        int kl = static_cast<int>(key->end - key->begin);
        int nl = static_cast<int>(node->mKey.end - node->mKey.begin);
        int len = kl <= nl ? kl : nl;
        int r = eastl_CompareBytes(key->begin, node->mKey.begin, len);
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
            cand = static_cast<StringMapNode *>(eastl_RBTreeDecrement(last));
    }
    if (!useUpper) {
        bool lt = CompareStringSlices(&cand->mKey, key);
        if (!lt) {
            *out = cand;
            reinterpret_cast<u8 *>(out)[4] = 0;
            return;
        }
    }
    void *inserted;
    InsertStringMapNode(&inserted, last, key, 0);
    *out = inserted;
    reinterpret_cast<u8 *>(out)[4] = 1;
}

// @ 0x008124a0
void cSPUILayoutCheat::Execute(cArguments *args)
{
    args->MainArguments(0);
    int n = args->NumArguments();
    if (n < 2) {
        EA_ArgScript_Output(mParser, "List of loaded UI layouts:\n");
        return;
    }
    const char *const *load = args->OptionArguments("load", 0, 1, 3);
    if (load)
        return;
    const char *const *unload = args->OptionArguments("unload", 1);
    if (unload)
        return;
    if (args->HasFlag("textures"))
        SP_CheatManager();
}

// @ 0x009a9600
void __thiscall WorldMapStorage::DoNukeSubtree(eastl::rbtree_node_base *node)
{
    while (node) {
        DoNukeSubtree(node->mpNodeRight);
        eastl::rbtree_node_base *next = node->mpNodeLeft;
        operator_delete__(node);
        node = next;
    }
}
