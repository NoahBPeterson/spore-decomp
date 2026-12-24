// src/game/UTFSpore_Win32/ImageCursorProvider.cpp -- migrated from slice(s) s0097e1f0, s0097cea0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/ImageCursorProvider.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWin/Window.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWinControls/ImageDrawable.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
#include <math.h>
#include <intrin.h>
#include <new>
#include "EA/UTFWinControls/WinGrid.h"
extern "C" char const kEastlAllocFile[];
extern "C" char const kEastlTag[];
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
void operator delete[](void*);  // 0x00f47380
struct PoolRehashPolicy {  // defined in UTFSpore_Win32/_at_00920000.cpp
    int GetBucketCount(int key);  // 0x009213c0
};
struct Batch2D;
struct IRenderMode;
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    void End2D();                        // 0x0095bb20
    Batch2D* Begin2D(IRenderMode* m);    // 0x0095bc10
};
struct WindowLayout {  // defined in UTFSpore_Win32/Window.cpp
    virtual void SetFlag(unsigned int flag, bool on);  // 0x00961760
};
struct Mat4 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    void Translate(float const*);  // 0x0095e890
};
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// ---- items of slice s0097cea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ImageCursorProvider {
    virtual void slot0();
    virtual void slot1();   // added to make the vtable live
    char pad[0x0c];
    void* AsInterface(unsigned int id);
};
namespace Cr {
struct Batch2D {                       // object returned by RenderContext::Begin2D
    virtual void slot0();
    virtual void SetColor(unsigned int argb);
};
}
namespace Cr {
struct RenderContext {
    Batch2D* Begin2D(int);             // 0x95bc10, thiscall ret 4
};
}
namespace Cur {
#define VT(o, i) ((*(void***)(o))[i])
}
namespace Cur {
#define VCALL0(R, o, i)    (((R(__thiscall*)(void*))VT(o, i))(o))
}
namespace Cur {
#define VCALL1(R, o, i, A, a) (((R(__thiscall*)(void*, A))VT(o, i))(o, a))
}
namespace Cur {
struct IRef {                            // AutoRefCount target: slot 0 AddRef, slot 1 Release
    virtual int AddRef() throw();
    virtual int Release() throw();
};
}
namespace Cur {
struct ImgRef {                          // EA::AutoRefCount<Image>
    IRef* p;
    ImgRef() throw() : p(0) {}
    ImgRef(const ImgRef& o) throw() : p(o.p) { if (p) p->AddRef(); }
    ~ImgRef() throw() { if (p) p->Release(); }
    ImgRef& operator=(IRef* q) {
        IRef* old = p;
        if (q != old) {
            if (q) q->AddRef();
            p = q;
            if (old) old->Release();
        }
        return *this;
    }
};
}
namespace Cur {
struct PlaceTag {};
}
namespace Cur {
struct ImageCursor {                     // 0xc bytes
    int mX, mY;                          // mPickPoint, deliberately left uninitialised
    ImgRef mpImage;                      // +8
    ImageCursor() throw() {}
    ImageCursor(const ImageCursor& o) throw() : mX(o.mX), mY(o.mY), mpImage(o.mpImage) {}
};
}
namespace Cur {
struct CursorPair {                      // eastl::pair<unsigned const, ImageCursor>, 0x10 bytes
    unsigned first;
    ImageCursor second;
    CursorPair(unsigned k, const ImageCursor& v) throw() : first(k), second(v) {}
    CursorPair(const CursorPair& o) throw() : first(o.first), second(o.second) {}
    static void* operator new(unsigned, void* p, PlaceTag) throw() { return p; }
    static void operator delete(void*, void*, PlaceTag) throw() {}
};
}
namespace Cur {
struct HNode {                           // eastl hash_node, 0x14 bytes
    CursorPair mValue;                   // +0
    HNode* mpNext;                       // +0x10
};
}
namespace Cur {
struct HIter { HNode* mpNode; HNode** mpBucket; };
}
namespace Cur {
struct TrueTag { char pad; TrueTag() : pad(0) {} };
}
namespace Cur {
}
namespace Cur {
}
namespace Cur {
struct Table {                           // eastl::hashtable<unsigned, pair<..>, fixed_hashtable_allocator<65,20,64,4,0,1>, ...>
    int       pad0;                      // +0
    HNode**   mpBucketArray;             // +4
    unsigned  mnBucketCount;             // +8
    unsigned  mnElementCount;            // +0xc
    int       policy[3];                 // +0x10 prime_rehash_policy
    HNode*    mpFreeList;                // +0x1c
    int       pad20;
    void*     mpPoolBegin;               // +0x24
    void*     mpPoolEnd;                 // +0x28
    unsigned  mnNodeSize;                // +0x2c
    void*     mpInlineBuckets;           // +0x30
    HNode* End() const { return mpBucketArray[mnBucketCount]; }
    HNode*  AllocNodeCopy(const CursorPair* src);                  // 0x97dd80
    HNode** AllocBuckets(unsigned n);                              // 0xa21e40, ret 4
    HIter*  Find(HIter* out, const unsigned* key) throw();        // 0xdb4780
    __declspec(noinline) void DoFreeNodes(HNode** buckets, unsigned n);  // 0x97e030
    __declspec(noinline) void DoRehash(unsigned n);                                  // 0x97dc30
    HIter*  DoInsertValue(HIter* out, const CursorPair* v, TrueTag t) throw(); // 0x97df70
    ImageCursor* Index(const unsigned* key);                       // 0x97e0b0
};
}
namespace Cur {
struct Sub4 {                            // second interface at CursorWindow+4
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual int  Slot5();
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
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
    virtual void Slot36();
    virtual void v37();
    virtual void Slot38();
};
}
namespace Cur {
struct Batch2D {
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
    virtual void DrawImage(float x, float y, IRef* img);          // slot 24
};
}
namespace Cur {
struct RenderContext {
    Batch2D* Begin2D(int mode) { return (Batch2D*)((::RenderCtx*)this)->Begin2D((::IRenderMode*)mode); }
    void End2D() { ((::RenderCtx*)this)->End2D(); }
};
}
namespace Cur {
struct Vec3Sink { };                 // 0x95e890, thiscall ret 4
}
namespace Cur {
struct Pt { int x, y; };
}
namespace Cur {
struct PrimaryBase { virtual void p0(); };
}
namespace Cur {
struct CursorWindowObj : PrimaryBase, Sub4 {   // Sub4 is the interface at +4
    char    pad[0x204];                  // +8 .. +0x20c
    ImageCursor* mpCursor;               // +0x20c
    Pt      mMouse;                      // +0x210, +0x214
    bool    OnRebuild(RenderContext* ctx);                // 0x97db30, ret 4
    void    PushMouse(Vec3Sink* sink);                    // 0x97db90, ret 4
};
}
namespace Cur {
struct Provider {
    void*   vt0;                         // +0
    void*   vt1;                         // +4
    int     mRefCount;                   // +8
    Table   mCursorMap;                  // +0xc
    char    pad[0x75c - 0xc - sizeof(Table)];
    CursorWindowObj* mpCursorWindow;     // +0x75c
    void    UpdateMousePosition(const int* pt);           // 0x97dc00, ret 4
    bool    HasCursor(unsigned key);                      // 0x97ddf0, ret 4
    bool    SetCursor(unsigned key);                      // 0x97de20, ret 4
};
}
namespace Cur {
struct Manager {
    void* vt;
};
}
namespace Cur {
extern "C" Manager* GetManager_00957f30() throw(...);                   // 0x957f30
}
namespace Cur {
struct ReadEntry { unsigned key; int x, y; IRef* img; };
}
namespace Cur {
struct ReadList  { int pad0; ReadEntry* mpBegin; unsigned mnCount; };
}
namespace Cur {
struct ReadOwner { int pad0; Provider* mpProvider; };
}
namespace Cur {
bool CursorListMarshaller_Read(ReadOwner* self, ReadList* list);   // 0x97e140, cdecl
}
// ---- items of slice s0097cea0 end

// ---- items of slice s0097e1f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int    __cdecl GetDefaultAllocator_009512c0() throw(...);                                                 // 0x009512c0
#define VT_s0097_e1f0(o, i) ((*(void***)(o))[i])
#define VCALL0_s0097_e1f0(R, o, i)        (((R(__thiscall*)(void*))VT_s0097_e1f0(o, i))(o))
struct HNode_s0097_e1f0;
struct CursorWindow;
struct WinRef {                                 // EA::AutoRefCount<CursorWindow>
    CursorWindow* mpObject;                     // +0
    WinRef() throw() : mpObject(0) {}
};
struct FixedPoolDesc {                          // fixed_pool_base + params, 5 dwords
    void*     mpHead;      // +0
    uintptr_t mpData;      // +4
    uintptr_t mpEnd;       // +8
    unsigned  mnNodeSize;  // +0xc
    uintptr_t mpBuckets;   // +0x10
};
struct PolicyCalc { unsigned NextCount(unsigned n); };   // 0x009213c0
struct FixedHashTable {                         // eastl::hashtable<...ImageCursor...>
    int       pad0;                             // +0
    HNode_s0097_e1f0**   mpBucketArray;                    // +4
    unsigned  mnBucketCount;                    // +8
    unsigned  mnElementCount;                   // +0xc
    unsigned  mPolicy[3];                       // +0x10 prime_rehash_policy (two floats + mask)
    HNode_s0097_e1f0*    mpFreeList;                       // +0x1c
    int       pad20;                            // +0x20
    void*     mpPoolBegin;                      // +0x24
    void*     mpPoolEnd;                        // +0x28
    unsigned  mnNodeSize;                       // +0x2c
    void**    mpInlineBuckets;                  // +0x30
    void*     mInlineBuckets[65];               // +0x34
    char      mNodeBuffer[0x500];               // +0x138

    void DoFreeNodes(HNode_s0097_e1f0** buckets, unsigned n)
    {
        ((Cur::Table*)this)->DoFreeNodes((Cur::HNode**)buckets, n);
    }
};
struct FixedMap : FixedHashTable {              // eastl::fixed_hash_map<unsigned,ImageCursor,64,64,1,...>
    struct HashT {};
    struct PredT {};
    FixedMap(const HashT& a, const PredT& b);   // 0x0097e2b0
    void HashtableInit(void* buckets, HashT h0, PredT* pb,
                       HashT* pa0, HashT h1, HashT* pa1, FixedPoolDesc* pool);
                                                 // 0x0097dcd0 (thiscall, 7 args)
};
struct ImageCursorProvider_s0097_e1f0 {                    // EA::UTFWinControls::ImageCursorProvider
    void*    mVptr;                             // +0
    void*    mSerVptr;                          // +4
    int      mRefCount;                         // +8
    FixedMap mCursorMap;                        // +0xc .. +0x644
    char     mMapPad[0x118];                    // +0x644 .. +0x75c
    WinRef   mpCursorWindow;                    // +0x75c
    ~ImageCursorProvider_s0097_e1f0();                     // 0x0097e1f0
    ImageCursorProvider_s0097_e1f0();                      // 0x0097e380
};
// ---- items of slice s0097e1f0 end

// @ 0x0097da60
void* ImageCursorProvider::AsInterface(unsigned int id)
{
    if (id <= 0xee3f516e) {
        if (id == 0xee3f516e) return this;
        if (id == 0x2ce4360) return this;
        if (id == 0x2cf3268) return this;
    } else if (id == 0xeec58382 && this != 0) {
        return (char*)this + 4;
    }
    return 0;
}

// @ 0x0097dac0
const char* __stdcall FUN_0097dac0(int) { return "ImageCursorProvider"; }

namespace Cur
{
struct MousePoint {
    int x, y;
    MousePoint() : x(0), y(0) {}
};
}

// @ 0x0097dad0
namespace Cur
{
struct Win {
    virtual void w0();                                       // 0x7f31d0
    virtual void w1();                                       // 0x7f31c0
    void SetFlag(unsigned int flag, bool value)
    {
        ((WindowLayout*)this)->WindowLayout::SetFlag(flag, value);
    }
};
} struct IWindow {
    virtual void i0();                                       // 0x95f990
    virtual int i1();                                       // 0x95f9a0
}; namespace Cur { using ::IWindow;
struct Window : IWindow, Win {                               // IWindow +0, Win +4
    Window();                                                // 0x962a10
    char pad[0x20c - 8];
};
struct CursorWindowCtor : Window {
    virtual void cw0();                                      // 0x962bc0
    virtual void* cw1(EA::UTFWin::Window* window, EA::COM::InterfaceId id); // 0x95f960
    virtual void cw2();                                      // 0x960520
    virtual void cw3();                                      // 0x7f3190
    virtual bool cw4();                                      // 0xb1fbf0
    virtual void cw5();                                      // 0x961e80
    virtual void cw6();                                      // 0x950bb0
    ImageCursor* mpCursor;   // +0x20c
    MousePoint   mMouse;     // +0x210
    __declspec(noinline) CursorWindowCtor();
};
CursorWindowCtor::CursorWindowCtor() : mpCursor(0) {
    SetFlag(0x40, 1);
    SetFlag(0x10, 1);
    SetFlag(0x200, 1);
}
}

// The cursor window's vtable slots 3 and 6 hold the retail Window::AsInterface and the
// always-true Init predicate; bind those slots to the real functions src/game defines.
namespace Cur {
void* CursorWindowCtor::cw1(EA::UTFWin::Window* window, EA::COM::InterfaceId id)
{
    return window->EA::UTFWin::Window::AsInterface(id);
}

bool CursorWindowCtor::cw4()
{
    return SP::AlwaysTrue();
}
}

// @ 0x0097db30
namespace Cur {
bool CursorWindowObj::OnRebuild(RenderContext* ctx)
{
    if (mpCursor) {
        Batch2D* t = ctx->Begin2D(0);
        ImageCursor* c = mpCursor;
        t->DrawImage((float)-c->mX, (float)-c->mY, c->mpImage.p);
        ctx->End2D();
    }
    return true;
}
}  // namespace Cur

// @ 0x0097db90
namespace Cur {
void CursorWindowObj::PushMouse(Vec3Sink* sink)
{
    float v[3];
    v[0] = (float)mMouse.x;
    v[1] = (float)mMouse.y;
    v[2] = 0.0f;
    ((Mat4*)sink)->Translate(v);
}
}  // namespace Cur

// @ 0x0097dc00
namespace Cur {
void Provider::UpdateMousePosition(const int* pt)
{
    CursorWindowObj* w = mpCursorWindow;
    w->mMouse.x = pt[0];
    w->mMouse.y = pt[1];
    static_cast<Sub4*>(w)->Slot38();
}
}  // namespace Cur

// @ 0x0097dc30
namespace Cur {
void Table::DoRehash(unsigned n)
{
    HNode** nb = AllocBuckets(n);
    for (unsigned i = 0; i < mnBucketCount; ++i) {
        while (HNode* node = mpBucketArray[i]) {
            unsigned idx = node->mValue.first % n;
            mpBucketArray[i] = node->mpNext;
            node->mpNext = nb[idx];
            nb[idx] = node;
        }
    }
    HNode** old = mpBucketArray;
    if (mnBucketCount > 1 && (void*)old != mpInlineBuckets) {
        if ((void*)old >= mpPoolBegin && (void*)old < mpPoolEnd) {
            *old = mpFreeList;
            mpFreeList = reinterpret_cast<HNode*>(old);
            // Finish linking the free block before updating the table fields.
            _ReadWriteBarrier();
        } else {
            operator delete[](old);
        }
    }
    mnBucketCount = n;
    mpBucketArray = nb;
}
}  // namespace Cur

// @ 0x0097dd80
struct il2c_vc0 {
    virtual void s0();
};



extern "C" int __fastcall FUN_0097dd80(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 28));
    if (t1002 != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002)));
        *(int*)((char*)((int)(self)) + 28) = (int)(t1003);
    } else {
        t1004 = (int)(*(int*)((char*)((int)(self)) + 44));
        t1007 = (int)operator new[](t1004, kEastlTag, 0, 0, kEastlAllocFile, 209);
        t1002 = (int)(t1007);
    }
    if (t1002 != (int)0) {
        t1008 = (int)((int)(a4));
        t1009 = (int)(*(int*)((char*)(t1008)));
        *(int*)((char*)(t1002)) = (int)(t1009);
        t1010 = (int)(*(int*)((char*)(t1008) + 4));
        *(int*)((char*)(t1002) + 4) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)(t1008) + 8));
        *(int*)((char*)(t1002) + 8) = (int)(t1011);
        t1012 = (int)(*(int*)((char*)(t1008) + 12));
        *(int*)((char*)(t1002) + 12) = (int)(t1012);
        if (t1012 != (int)0) {
            ((il2c_vc0*)(t1012))->s0();
        }
    }
    *(int*)((char*)(t1002) + 16) = (int)((int)0);
    t1018 = (int)(t1002);
    return (int)(t1018);
}

// @ 0x0097ddf0
namespace Cur {
bool Provider::HasCursor(unsigned key)
{
    Table* t = &mCursorMap;
    HNode* end = t->End();
    HIter it;
    return t->Find(&it, &key)->mpNode != end;
}
}  // namespace Cur

// @ 0x0097de20
namespace Cur {
bool Provider::SetCursor(unsigned key)
{
    bool ok = false;
    Manager* mgr = GetManager_00957f30();
    if (!mgr) return ok;
    void* obj = VCALL0(void*, mgr, 1);
    if (!obj) return false;
    ImageCursor* cur = 0;
    ok = true;
    if (key) {
        HIter it;
        Table* t = &mCursorMap;
        t->Find(&it, &key);
        if (it.mpNode == t->End()) ok = false;
        else cur = &it.mpNode->mValue.second;
    }
    CursorWindowObj* w = mpCursorWindow;
    w->mpCursor = cur;
    w->Slot36();
    w = mpCursorWindow;
    if (cur) {
        if (!w->Slot5()) {
            w = mpCursorWindow;
            VCALL1(void, obj, 54, void*, w ? static_cast<Sub4*>(w) : 0);
            w = mpCursorWindow;
            VCALL1(void, obj, 58, void*, w ? static_cast<Sub4*>(w) : 0);
        }
    } else {
        if (w->Slot5()) {
            w = mpCursorWindow;
            VCALL1(void, obj, 55, void*, w ? static_cast<Sub4*>(w) : 0);
        }
    }
    return ok;
}
}  // namespace Cur

// @ 0x0097e030
namespace Cur {
void Table::DoFreeNodes(HNode** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        HNode* node = buckets[i];
        while (node) {
            HNode* cur = node;
            node = node->mpNext;
            if (cur->mValue.second.mpImage.p) cur->mValue.second.mpImage.p->Release();
            if (cur != (HNode*)mpInlineBuckets) {
                if ((void*)cur >= mpPoolBegin && (void*)cur < mpPoolEnd) {
                    *(HNode**)cur = mpFreeList;
                    mpFreeList = cur;
                } else {
                    operator delete[](cur);
                }
            }
        }
        buckets[i] = 0;
    }
}
}  // namespace Cur

// @ 0x0097e0b0
namespace Cur {
ImageCursor* Table::Index(const unsigned* key)
{
    HIter it;
    Find(&it, key);
    if (it.mpNode != mpBucketArray[mnBucketCount])
        return &it.mpNode->mValue.second;
    ImageCursor def;
    CursorPair v(*key, def);
    TrueTag tag;
    DoInsertValue(&it, &v, tag);
    return &it.mpNode->mValue.second;
}
}  // namespace Cur

// @ 0x0097e140
namespace Cur {
bool CursorListMarshaller_Read(ReadOwner* self, ReadList* list)
{
    Provider* prov = self->mpProvider;
    ReadEntry* e = list->mpBegin;
    unsigned n = list->mnCount;
    Table* t = &prov->mCursorMap;
    t->DoFreeNodes(t->mpBucketArray, t->mnBucketCount);
    t->mnElementCount = 0;
    if (n) {
        do {
            IRef* img = e->img;
            if (img) {
                unsigned key = e->key;
                ImageCursor* c = t->Index(&key);
                IRef* old = c->mpImage.p;
                if (img != old) {
                    if (img) img->AddRef();
                    c->mpImage.p = img;
                    if (old) old->Release();
                }
                c->mX = e->x;
                c->mY = e->y;
                e->img->Release();
            }
            ++e;
        } while (--n);
    }
    return true;
}
}  // namespace Cur

struct Object_0097e1f0 {
    virtual ~Object_0097e1f0() {}
};
struct Provider_0097e1f0 : Object_0097e1f0 {
};
struct Serializable_0097e1f0 : Object_0097e1f0 {
    int mnRefCount;   // +0x08
};
struct IRef_0097e1f0 {
    virtual void AddRef();
    virtual void Release();
};
struct WindowRef_0097e1f0 {
    IRef_0097e1f0* mpObject;
    ~WindowRef_0097e1f0()
    {
        if (mpObject)
            mpObject->Release();
    }
    void reset()
    {
        IRef_0097e1f0* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
struct CursorMap_0097e1f0 : FixedHashTable {
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void FreeBuckets(HNode_s0097_e1f0** buckets, unsigned count)
    {
        if (count > 1 && buckets != (HNode_s0097_e1f0**)mpInlineBuckets) {
            if (buckets >= (HNode_s0097_e1f0**)mpPoolBegin && buckets < (HNode_s0097_e1f0**)mpPoolEnd) {
                *(HNode_s0097_e1f0**)buckets = mpFreeList;
                mpFreeList = (HNode_s0097_e1f0*)buckets;
            } else {
                operator delete[](buckets);
            }
        }
    }
    ~CursorMap_0097e1f0()
    {
        clear();
        FreeBuckets(mpBucketArray, mnBucketCount);
    }
};
struct ImageCursorProvider_0097e1f0 : Provider_0097e1f0, Serializable_0097e1f0 {
    CursorMap_0097e1f0 mCursorMap;   // +0x0c
    char mMapPad[0x118];   // +0x644
    WindowRef_0097e1f0 mpCursorWindow;   // +0x75c
    virtual ~ImageCursorProvider_0097e1f0();
};
// @ 0x0097e1f0
ImageCursorProvider_0097e1f0::~ImageCursorProvider_0097e1f0()
{
    mpCursorWindow.reset();
}

// Declarations the functions below use (from s0097e1f0.cpp).
namespace port_0097e2b0 {
namespace SP {
}}

namespace port_0097e2b0 {
namespace SP {
typedef unsigned int u32;
}}

namespace port_0097e2b0 {
namespace SP {
typedef unsigned char u8;
}}

namespace port_0097e2b0 {
namespace SP {
struct OrnamentAllocator {                 // eastl::fixed_hashtable_allocator
    void* mpHead;                          // +0x00
    void* mpNext;                          // +0x04
    u8*   mpPoolBegin;                     // +0x08
    u8*   mpPoolEnd;                       // +0x0c
    u32   mNodeSize;                       // +0x10
    void* mpBuckets;                       // +0x14
};
}}

namespace port_0097e2b0 {
namespace SP {
}} using namespace ::port_0097e2b0::SP; struct OrnamentRehashPolicy {              // eastl::prime_rehash_policy
    float mMaxLoadFactor;                  // +0x00
    float mGrowthFactor;                   // +0x04
    u32   mNextResize;                     // +0x08
}; namespace port_0097e2b0 { namespace SP { using ::OrnamentRehashPolicy;
}}

namespace port_0097e2b0 {
namespace SP {
struct OrnamentPool {                      // strategy +0x2c0, 0x638 bytes
    union {
        u8 raw[0x638];
        struct {
            u32   mUnk00[2];               // +0x00
            u32   mBucketCount;            // +0x08
            u32   mElementCount;           // +0x0c
            OrnamentRehashPolicy mRehashPolicy;  // +0x10
            u32   mUnk1c[6];               // +0x1c
            void* mBuckets[0x41];          // +0x34
            u8    mNodes[0x500];           // +0x138
        };
    };

    void FUN_0097dcd0(u32 bucketCount, u32 hash, u32* modRange, u32* rangedHash, u32 equal,
                      u32* useFirst, OrnamentAllocator* pool);   // 0x0097dcd0
    void* FUN_0097e2b0(u32 arg1, u32 arg2);    // 0x0097e2b0
};
}}

namespace port_0097e2b0 {
namespace SP {
// @ 0x0097e2b0
void* OrnamentPool::FUN_0097e2b0(u32 arg1, u32 arg2)
{
    {
        OrnamentAllocator pool;
        pool.mpHead = 0;
        u8* nodes = mNodes;
        ((FixedPool*)&pool)->init(nodes, 0x500, 0x14, 4, 0);
        pool.mpPoolBegin = nodes;
        nodes += 0x500;
        pool.mpPoolEnd = nodes;
        pool.mNodeSize = 0x14;
        pool.mpBuckets = mBuckets;
        u32 bucketCount = FixedHash::GetPrevBucketCount(0x40);
        // &(&arg1)[1] is arg2's address again; spelled this way the compiler re-forms it as retail does
        FUN_0097dcd0(bucketCount, arg1, &arg2, &(&arg1)[1], arg2, &arg2, &pool);
    }
    {
        OrnamentRehashPolicy policy;
        policy.mMaxLoadFactor = 10000.0f;
        policy.mGrowthFactor = 2.0f;
        policy.mNextResize = 0;
        mRehashPolicy = policy;
        u32 wanted = ((PoolRehashPolicy*)&policy)->GetBucketCount(mElementCount);
        if (wanted > mBucketCount)
            ((Cur::Table*)this)->DoRehash(wanted);
    }
    return this;
}
}}

// @ 0x0097e380
ImageCursorProvider_s0097_e1f0::ImageCursorProvider_s0097_e1f0()
: mCursorMap(FixedMap::HashT(), FixedMap::PredT())
{
    CursorWindow* p;
    CursorWindow* old;
    int grp;

    *(void**)((char*)this + 4) = (void*)0x013fa72c;
    *(void**)this = (void*)0x014433b8;
    *(void**)((char*)this + 4) = (void*)0x014433a0;
    mRefCount = 0;
    mpCursorWindow.mpObject = 0;
    grp = GetDefaultAllocator_009512c0();
    p = (CursorWindow*)AllocAligned(0x218, 4, (char const*)0x014433d4, (EA::Allocator::ICoreAllocator*)grp);
    p = (CursorWindow*)new (p) Cur::CursorWindowCtor;
    old = mpCursorWindow.mpObject;
    if (p != old) {
        if (p != 0)
            VCALL0_s0097_e1f0(void, p, 0);
        mpCursorWindow.mpObject = p;
        if (old != 0)
            VCALL0_s0097_e1f0(void, old, 1);
    }
}
