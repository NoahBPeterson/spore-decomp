#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
#include <new>
#include <string.h>
#include "sse_helpers.h"
// src/game/SPGonzago/SPUIEventLog.cpp -- migrated from slice(s) s00dd4b20, s00dd7970, s00dd6a70, s00dd5a30 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIEventLog.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPUIEventLog.h"
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
#include "Spui/SPUIAnimation.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/Accessor.h"
#include "SP/cEmpire.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cPlanet.h"
#include "SP/cStarManager.h"
#include "SP/cString.h"
#include "eastl/map.h"
using eastl::rbtree_node_base;
#include "EA/COM/IRefCount.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Variant.h"
// The header's EventMap_s00dd_85c0 cannot carry GetOrInsert (the header is generated and not editable here), so this
// translation unit carries the local definition of EventMap_s00dd_85c0 and its insert path instead (matching the slice).
struct Node00d0c930;
struct Tree00d0c930 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void Erase(Node00d0c930*);  // 0x00d0c930
};
void operator delete[](void*);  // 0x00f47380
struct AnimationStorage;
namespace EA { namespace COM { class IRefCount; } }
namespace EA { namespace UTFWin { class Image; } }
struct SPUIAnimatorImpl {  // defined in Spui/SPUIAnimation.cpp
    void AddAnimation(AnimationStorage const*, EA::COM::IRefCount*, unsigned int);  // 0x007f8d10
};
struct SPUIStdDrawable {  // defined in Spui/SPUIStdDrawable.cpp
    void SetImageIcon(unsigned int, EA::UTFWin::Image*);  // 0x00831760
};
class cSPUILayout_s00dd_4b20;
cSPUILayout_s00dd_4b20* GetEventLogItemLayout();  // 0x00dd5990
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct UIWindowInterface;
extern "C" void Pollinator_00806d10(UIWindowInterface*, float*) throw(...);  // 0x00806d10
void* SPUICreateAnimationSequence(void**, void**);  // 0x007f9340
void ShutdownLayoutStack();  // 0x00dd5950
struct AnimationSequence {  // defined in Spui/SPUIAnimation.cpp
    void AddAnimation(AnimationStorage const*, EA::COM::IRefCount*, unsigned int);  // 0x007f8fd0
};
struct PtrVec_s00cd0550 {  // defined in SPGonzago/SPTribeModeStrategy.cpp
    void insert(void**, void**);  // 0x00cd0550
};
struct LayoutStack_s00dd_7820 {  // eastl::fixed_vector<cSPUILayout*, 20>
    cSPUILayout** mpBegin;
    cSPUILayout** mpEnd;
    cSPUILayout** mpCapacity;
    uint32_t mAllocator;
    cSPUILayout** mpPoolBegin;
    uint32_t mPad;
    cSPUILayout* mBuffer[20];
    void DoInsertValue(cSPUILayout** position, cSPUILayout* const& value) {
        ((PtrVec_s00cd0550*)this)->insert((void**)position, (void**)&value);  // 0x00cd0550
    }
};
LayoutStack_s00dd_7820 gLayoutStack = { gLayoutStack.mBuffer, gLayoutStack.mBuffer, gLayoutStack.mBuffer + 20, 0,
                                        gLayoutStack.mBuffer };  // 0x015a2c40
cSPUILayout* gpAwardIconLayout = 0;  // 0x016a095c
namespace eastl {
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode);                  // 0x009215c0
void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor);          // 0x00921880
extern "C" void RBTreeInsert_009216a0(rbtree_node_base* pNode, rbtree_node_base* pNodeParent,
                                      rbtree_node_base* pNodeAnchor, int side) throw(...);  // 0x009216a0
}
namespace EA { namespace Hash { unsigned int FNV1_String8(char const* s, unsigned int seed, int caseFold); } }  // 0x00932e80
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }  // 0x00a206f0
namespace SP {
class cPropertyList;
namespace Pollen {
struct PropChangeNotifier {  // defined in SPGonzago/SPProcLevelGen.cpp
    void* mpFirst;
    unsigned int mnVersion;
    bool Notify(SP::cPropertyList* properties);  // 0x006237d0
};
}
extern "C" bool GetPropertyAsKey_006a1250(const void* list, unsigned int key, void* out) throw(...);  // 0x006a1250
extern "C" bool GetPropertyAsText(const void* list, unsigned int key, cString* out) throw(...);      // 0x006a1360
bool GetPropertyAsString8(const cPropertyList* list, unsigned int key,
                          eastl::basic_string<char, eastl::allocator>* out);  // 0x006a13b0
}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::COM::IRefCount;

// unnamed retail callees and globals (address in the comment)
uint32_t gNextEventInstanceId;   // next instance id
float gDefaultEventPosition[3];  // default position x, y, z
float gEventLogItemAnimationTime;        // animation duration
float gEventLogIconicModeTextDuration;         // shade-alpha animation length
float gEventLogShortTextWidth = 0.0f;         // iconic-mode threshold
float gEventLogExpandedTextAnimTime;            // delay before the fade animation starts
extern float g_0143c70;          // 10.0f (time to live)
extern float g_013eb1bc;         // -1.0f
float g_01477fbc = 200.0f;         // 100.0f
extern wchar_t gEmptyString16[];  // eastl empty string storage
extern "C" const char g_defaultBool;  // 0x015d9c70
#pragma pack(push, 4)

// ---- local EventMap_s00dd_85c0 (retail layout, with the insert path GetOrInsert needs), from slice s00dd85c0
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
struct RefCountedSlotObject {
    virtual int AddRef();
    virtual int Release();
};
struct EventSlot {                // AutoRefCount<cFeedbackEvent> stored in the map
    RefCountedSlotObject* mpObject;
    EventSlot() : mpObject(0) {}
    EventSlot(const EventSlot& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    void Assign(RefCountedSlotObject* p)
    {
        RefCountedSlotObject* old = mpObject;
        if (p != old) {
            p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
    }
};
struct EventNode_s00dd_85c0 : rbtree_node_base {
    uint32_t mKey;          // +0x10
    EventSlot mValue;       // +0x14
};
struct EventPair {                // pair<const uint32_t, AutoRefCount<cFeedbackEvent>>
    uint32_t first;
    EventSlot second;
    EventPair() {}
    EventPair(const uint32_t& k, const EventSlot& v) : first(k), second(v) {}
};
struct EventPairNode : rbtree_node_base {
    EventPair mValue;       // +0x10
};
struct EventIter_s00dd_85c0 {                // rbtree_iterator, passed and returned by value
    EventPairNode* mpNode;
    explicit EventIter_s00dd_85c0(EventPairNode* p) : mpNode(p) {}
    EventIter_s00dd_85c0(const EventIter_s00dd_85c0& x) : mpNode(x.mpNode) {}
    bool operator==(const EventIter_s00dd_85c0& x) const { return mpNode == x.mpNode; }
};
struct EventTag {};               // eastl::true_type
struct EventMap_s00dd_85c0 {
    uint32_t mCompare;            // +0x00
    rbtree_node_base mAnchor;     // +0x04
    uint32_t mnSize;              // +0x14
    uint32_t mAllocator;          // +0x18

    rbtree_node_base** find(rbtree_node_base** pResult, const uint32_t* key);   // 0x00e5c780
    EventSlot& GetOrInsert(const uint32_t& key);                                // 0x00dd85c0
    // insert with hint: writes the new (or existing) node to *pOut and returns pOut (ret 0x10)
    EventNode_s00dd_85c0** FUN_00dd6f50(EventNode_s00dd_85c0** pOut, rbtree_node_base* pHint,
                                        const EventPair* pValue, bool bFlag);   // 0x00dd6f50
    struct InsertResult {
        EventIter_s00dd_85c0 first;
        bool second;
        InsertResult(const EventIter_s00dd_85c0& a, bool b) : first(a), second(b) {}
    };
    EventPairNode* DoCreateNode(const EventPair& value)
    {
        EventPairNode* const pNode = static_cast<EventPairNode*>(operator new(sizeof(EventPairNode), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1));
        ::new (&pNode->mValue) EventPair(value);
        return pNode;
    }
    __declspec(noinline) EventIter_s00dd_85c0 DoInsertValueImpl(rbtree_node_base* pNodeParent, const EventPair& value,
                                                     bool bForceToLeft)  // 0x00d4b4f0
    {
        int side;
        if (bForceToLeft || pNodeParent == &mAnchor || value.first < static_cast<EventPairNode*>(pNodeParent)->mValue.first)
            side = 0;
        else
            side = 1;
        EventPairNode* const pNodeNew = DoCreateNode(value);
        eastl::RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
        ++mnSize;
        return EventIter_s00dd_85c0(pNodeNew);
    }
    __declspec(noinline) InsertResult DoInsertValue(const EventPair& value, EventTag)  // 0x00dd6740
    {
        EventPairNode* pCurrent = (EventPairNode*)mAnchor.mpNodeParent;
        EventPairNode* pLowerBound = (EventPairNode*)&mAnchor;
        EventPairNode* pParent;
        bool bValueLessThanNode = true;
        while (pCurrent) {
            bValueLessThanNode = value.first < pCurrent->mValue.first;
            pLowerBound = pCurrent;
            if (bValueLessThanNode)
                pCurrent = (EventPairNode*)pCurrent->mpNodeLeft;
            else
                pCurrent = (EventPairNode*)pCurrent->mpNodeRight;
        }
        pParent = pLowerBound;
        if (bValueLessThanNode) {
            if (pLowerBound != (EventPairNode*)mAnchor.mpNodeLeft)
                pLowerBound = (EventPairNode*)eastl::RBTreeDecrement(pLowerBound);
            else
                return InsertResult(DoInsertValueImpl(pLowerBound, value, false), true);
        }
        if (pLowerBound->mValue.first < value.first)
            return InsertResult(DoInsertValueImpl(pParent, value, false), true);
        return InsertResult(EventIter_s00dd_85c0(pLowerBound), false);
    }
    __declspec(noinline) EventIter_s00dd_85c0 DoInsertValue(EventIter_s00dd_85c0 position, const EventPair& value, EventTag)  // 0x00dd6f50
    {
        if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
            EventIter_s00dd_85c0 itNext(position);
            itNext.mpNode = (EventPairNode*)RBTreeIncrement((RBNode*)itNext.mpNode);
            if (position.mpNode->mValue.first < value.first && value.first < itNext.mpNode->mValue.first) {
                if (position.mpNode->mpNodeRight)
                    return DoInsertValueImpl(itNext.mpNode, value, true);
                return DoInsertValueImpl(position.mpNode, value, false);
            }
            return DoInsertValue(value, EventTag()).first;
        }
        if (mnSize && ((EventPairNode*)mAnchor.mpNodeRight)->mValue.first < value.first)
            return DoInsertValueImpl(mAnchor.mpNodeRight, value, false);
        return DoInsertValue(value, EventTag()).first;
    }
    EventIter_s00dd_85c0 insert(EventIter_s00dd_85c0 position, const EventPair& value)
    {
        return DoInsertValue(position, value, EventTag());
    }
    EventIter_s00dd_85c0 end() { return EventIter_s00dd_85c0((EventPairNode*)&mAnchor); }
    EventIter_s00dd_85c0 lower_bound(const uint32_t& key)
    {
        EventPairNode* pCurrent = (EventPairNode*)mAnchor.mpNodeParent;
        rbtree_node_base* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mValue.first < key)) {
                pRangeEnd = pCurrent;
                pCurrent = (EventPairNode*)pCurrent->mpNodeLeft;
            } else
                pCurrent = (EventPairNode*)pCurrent->mpNodeRight;
        }
        return EventIter_s00dd_85c0((EventPairNode*)pRangeEnd);
    }
};

// ---- items of slice s00dd5a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_01486110;         // +5.0 area padding
struct Object {
    virtual int AddRef();          // +0x00 slot 0
    virtual int Release();         // +0x04 slot 1
    virtual ~Object() {}           // +0x08 slot 2
};
struct IUnknown32 : Object {
    virtual void* QueryInterface(uint32_t id);   // +0x0c slot 3
};
struct IRigHost : Object {
    virtual void* QueryInterface(uint32_t id);
    char pad04[0x75 - 0x04];
    uint8_t mByte75;   // +0x75
};
struct IWindow : Object {
    virtual void* QueryInterface(uint32_t id);       // +0x0c
    virtual IWindow* GetOwner();                     // +0x10
    virtual void s14();                              // +0x14
    virtual void s18();                              // +0x18
    virtual int GetControlID();                      // +0x1c
    virtual void s20();                              // +0x20
    virtual void s24();                              // +0x24
    virtual bool IsFlagSet();                        // +0x28
    virtual float* GetPosition();                    // +0x2c
    virtual void s30();                              // +0x30
    virtual void s34();                              // +0x34
    virtual const float* GetRealArea();              // +0x38
virtual void s3c();
virtual void s40();
virtual void s44();
virtual void s48();
virtual void s4c();
virtual void s50();
virtual void s54();
virtual void s58();
virtual void s5c();
virtual void s60();
virtual void s64();
virtual void s68();
    virtual void SetArea(float x, float y, float w, float h);  // +0x6c
    virtual void s70();                              // +0x70
    virtual void SetSize(float w, float h);          // +0x74
    virtual void s78();                              // +0x78
    virtual void SetFlag(int flag, bool value);      // +0x7c
    virtual void SetPosition(float x, float y);      // +0x80
virtual void s84();
virtual void s88();
virtual void s8c();
    virtual void Invalidate();                       // +0x90
virtual void s94();
virtual void s98();
virtual void s9c();
virtual void sa0();
virtual void sa4();
    virtual void* GetDrawable();                     // +0xa8
    virtual void SetShadeColor(uint32_t color);      // +0xac
virtual void sb0();
virtual void sb4();
virtual void sb8();
virtual void sbc();
virtual void sc0();
virtual void sc4();
virtual void sc8();
    virtual void* ChildrenBegin(void* it);           // +0xcc
    virtual void* ChildrenNext(void* it);            // +0xd0
virtual void sd4();
virtual void sd8();
virtual void sdc();
virtual void se0();
virtual void se4();
virtual void se8();
virtual void sec();
    virtual void Anchor(int mode);                   // +0xe4
    virtual void se8b();                             // +0xe8
    virtual void secb();                             // +0xec
    virtual IWindow* FindWindowByID(uint32_t id, bool recursive);  // +0xf0
    virtual void sf4();                              // +0xf4
    virtual void sf8();                              // +0xf8
    virtual void sfc();                              // +0xfc
    virtual void s100();                             // +0x100
    virtual void AddWinProc(void* proc);             // +0x104
};
class cSPUILayout_s00dd_5a30 {
 public:
};
struct AnimRaw {
    void* mpVtbl0;        // +0x00
    void* mpVtbl1;        // +0x04
    uint32_t m08;         // +0x08
    void* mpVtbl2;        // +0x0c
    Object* mpTarget;     // +0x10
    uint32_t raw70[0x70 / 4];   // +0x14..+0x83
    Object* mpTarget2;    // +0x84
    ~AnimRaw() {
        if (mpTarget) mpTarget->Release();
        if (mpTarget2) mpTarget2->Release();
    }
};
AnimRaw* SPUICreateWindowAnimationTargetShadeAlphaW(AnimRaw* out, IWindow* window, int alpha,
                                                    float start, float duration, int interp,
                                                    void* owner, uint32_t id);        // 0x007f8290
void* SPUICreateWindowAnimationTargetSize(AnimRaw* out, void* window, float* pos, float* size,
                                          void* owner, uint32_t id);                 // 0x007f73e0
class cSPUIAnimator_s00dd_5a30 {
 public:
    void Append(void* anim, void* owner, uint32_t id) {          // 0x007f8fd0
        ((AnimationSequence*)this)->AddAnimation((AnimationStorage const*)anim, (EA::COM::IRefCount*)owner, id);
    }
};
namespace SPUIHelpers {
float GetElapsedSeconds();                                       // 0x00805080
}
namespace SPUIHelpers {
extern "C" void AnchorWindowToWindow_00807340(IWindow* a, IWindow* b, int c, int d) throw(...); // 0x00807340
}
namespace SPUIHelpers {
extern "C" void* GetImageFromLayout_008061c0(uint32_t id, int a) throw(...);                    // 0x008061c0
}
struct Drawable : Object {
    virtual void d08();
    virtual void* QueryInterface(uint32_t id);                   // slot 3, +0x0c
};
extern "C" bool Locale_MakeLocaleAvailable(const void* a, const void* b) throw(...);           // 0x0087d9a0
struct WString {
    wchar_t* mpBegin;    // +0x00
    wchar_t* mpEnd;      // +0x04
    wchar_t* mpCapacity; // +0x08
    uint32_t mAllocator; // +0x0c
};
class RefCountBase {
 public:
    virtual ~RefCountBase() {}
    virtual int AddRef();
    virtual int Release();
    virtual int GetRefCount() const;
    int mRefCount;       // +0x04
    RefCountBase() : mRefCount(0) {}
};
class IRefBase {
 public:
    virtual int AddRef();
    virtual int Release();
    virtual ~IRefBase() {}
};
enum {
    kfNew = 0, kfDoNotAddToHistory = 1, kfTextDirty = 2, kfFadingIn = 4, kfFadingOut = 5,
    kfExpired = 6, kfRemove = 7, kfInvalid = 8, kfHistory = 9, kfIconicMode = 10, kfPermanent = 11
};
class cFeedbackEvent : public IRefBase, public RefCountBase {
 public:
    uint32_t mFlags;              // +0x0c eastl::bitset<12>
    uint32_t mCategory;           // +0x10
    uint32_t mScaleIndex;         // +0x14
    float mScale;                 // +0x18 (1.0f)
    uint32_t mAlphaByte;          // +0x1c (0xff)
    float mPosition[3];           // +0x20
    float mTimeAnimStarted;       // +0x2c
    float mTimeCreated;           // +0x30
    float mTimeToLive;            // +0x34
    float mRemoveTime;            // +0x38
    uint32_t m3c;                 // +0x3c
    uint32_t m40;                 // +0x40
    uint32_t m44;                 // +0x44
    uint32_t mInstanceID;         // +0x48
    uint32_t mTypeID;             // +0x4c
    uint32_t mGroupID;            // +0x50
    uint32_t mData;               // +0x54
    IUnknown32* mpUserData;       // +0x58
    uint32_t mData3;              // +0x5c
    union { uint32_t m60; uint8_t m60b; };   // +0x60
    uint32_t m64;                 // +0x64
    WString mEventString;         // +0x68
    cSPUILayout_s00dd_5a30* mpItemLayout;    // +0x78
    uint32_t mBackGroundId;       // +0x7c
    uint32_t m80; uint32_t m84;
    float mIconPosX; uint32_t m8c;
    float m90;                    // +0x90

    cFeedbackEvent();
    virtual ~cFeedbackEvent() {}

    bool test(int n) const { return ((mFlags >> n) & 1) != 0; }
    void set(int n) { mFlags |= 1u << n; }
};
struct EventNode : rbtree_node_base {
    uint32_t mKey;        // +0x10
    cFeedbackEvent* mValue;  // +0x14
};
using SP::cSPUIEventLog;
struct Property {
    uint32_t pad00[4];
    uint16_t mnFlags;    // +0x10
    uint16_t mnType;     // +0x12
};
struct IPropertyHost {
virtual int AddRef();
virtual int Release();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual bool GetProperty(void* context, void** out);   // slot 9, +0x24
};
struct BytePropertyCache {
    void* mOwner;        // +0x00
    void* mContext;      // +0x04
    uint32_t mPad8;      // +0x08
    char mCached;        // +0x0c
    bool Update(void* property);   // 0x00dd5e30
};
// ---- items of slice s00dd5a30 end

// ---- items of slice s00dd6a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gEventLogHistoryAlpha = 0.0f;        // float global
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct EventNodeBase {
    EventNodeBase* mpNodeLeft;    // +0x00
    EventNodeBase* mpNodeRight;   // +0x04
    EventNodeBase* mpNodeParent;  // +0x08
    unsigned       mColor;        // +0x0c
};
struct EventNode_s00dd_6a70 : EventNodeBase {
    unsigned mKey;                // +0x10
    void*    mValue;              // +0x14  AutoRefCount<cFeedbackEvent>::mpObject
};
struct EventIter {                // non-POD, returned through a hidden pointer
    EventNode_s00dd_6a70* mpNode;
    EventIter() {}
};
struct EventTree {
    unsigned      mPad00;         // +0x00
    EventNodeBase mAnchor;        // +0x04  (left +0x04, right +0x08, parent +0x0c)
    unsigned      mnSize;         // +0x14
    // 0x00e5c780  __thiscall find(const unsigned& k) -> EventIter (hidden ret)
    EventIter find(const unsigned& k);
};
struct IWindow_s00dd_6a70 {                          // a cSPUIWindow
    PV2 PV
    virtual void*    Slot0C(unsigned id);         // +0x0c
    PV2 PV
    virtual unsigned Slot1C();                    // +0x1c  window id
    PV8 PV4 PV2 PV
    virtual void     Slot5C(unsigned alpha);      // +0x5c
    PV4 PV2 PV
    virtual void     Slot7C(int a, int b);        // +0x7c
    PV8 PV8 PV8 PV4
    virtual IWindow_s00dd_6a70* SlotF0(unsigned a, int b);   // +0xf0
};
struct cSPUILayout_s00dd_6a70 {
    void     SetVisibility(int v);                   // 0x00810590
    void     Shutdown(unsigned);                     // 0x00811ad0
    bool     Init(void* key, int a, int b);          // 0x008120d0
};
struct cSPUIAnimator_s00dd_6a70 {
};
struct EventString {                  // eastl::basic_string<wchar_t>
    wchar_t* mpBegin;                 // +0x00
    wchar_t* mpEnd;                   // +0x04
    wchar_t* mpCap;                   // +0x08
    void assign(const wchar_t* s);    // 0x005c3d90
};
struct cFeedbackEvent_s00dd_6a70 {
    void*    mpVtbl;                  // +0x00
    char     pad004[0x08];            // +0x04..+0x0b
    union {
        unsigned mFlags;              // +0x0c  bit0(0x1) bit2(0x4) bit6(0x40) bit9(0x200) bit10(0x400) bit11(0x800)
        struct {
            unsigned mTextDirty : 1;  // bit 0
            unsigned mB1        : 1;
            unsigned mB2        : 1;  // bit 2
            unsigned            : 3;
            unsigned mB6        : 1;  // bit 6
            unsigned            : 2;
            unsigned mInHistory : 1;  // bit 9
            unsigned mB10       : 1;  // bit 10
            unsigned mPaused    : 1;  // bit 11
            unsigned            : 20;
        };
    };
    char     pad010[0x0c];            // +0x10..+0x1b
    int      m1c;                     // +0x1c
    char     pad020[0x10];            // +0x20..+0x2f
    float    mRestartTime;            // +0x30
    float    mDuration;               // +0x34
    char     pad038[0x10];            // +0x38..+0x47
    int      m48;                     // +0x48
    char     pad04c[0x0c];            // +0x4c..+0x57
    void*    m58;                     // +0x58
    int      m5c;                     // +0x5c
    int      mCloseCallback;          // +0x60
    void (*mCallback)(int, int);      // +0x64
    EventString mText;                // +0x68
    char     pad074[0x04];            // +0x74
    cSPUILayout_s00dd_6a70* mpLayout;            // +0x78
};
// ---- items of slice s00dd6a70 end

// ---- items of slice s00dd4b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t gEventLogItemName[] = L"EventLogItem";                          // 0x0147cdf0
extern const char gEventLogLayoutName[] = "UI/EventLogItemLayout";                           // 0x0147ce0c
struct ChildIter {
    void* mpNode;
    ChildIter() : mpNode(0) {}
    ChildIter(const ChildIter& x) : mpNode(x.mpNode) {}
};
struct IWindow_s00dd_4b20 {
    virtual void v00();                                            // slot 0 (+0x00)
    virtual void v01();                                            // slot 1 (+0x04)
    virtual void v02();                                            // slot 2 (+0x08)
    virtual void* Cast(uint32_t id);                               // slot 3 (+0x0c)
    virtual IWindow_s00dd_4b20* GetChildHost();                               // slot 4 (+0x10)
    PV2                                                            // slots 5..6
    virtual uint32_t GetID();                                      // slot 7 (+0x1c)
    PV8 PV2 PV                                                     // slots 8..18
    virtual int GetSelectionState(int arg);                        // slot 19 (+0x4c)
    PV2 PV                                                         // slots 20..22
    virtual void SetShade(uint32_t color);                         // slot 23 (+0x5c)
    PV4 PV2 PV                                                     // slots 24..30
    virtual void SetFlag(int flag, bool on);                       // slot 31 (+0x7c)
    virtual void SetCaption(const wchar_t* text);                  // slot 32 (+0x80)
    PV8 PV2                                                        // slots 33..42
    virtual void SetColor(uint32_t color);                         // slot 43 (+0xac)
    PV4 PV2 PV                                                     // slots 44..50
    virtual ChildIter GetChildListBegin();                         // slot 51 (+0xcc)
    virtual ChildIter GetChildListEnd();                           // slot 52 (+0xd0)
    PV4 PV2 PV                                                     // slots 53..59
};
class cSPUILayout_s00dd_4b20 { public:
    virtual void v00();                                            // +0x00
    virtual int AddRef();                                          // +0x04
    virtual int Release();                                         // +0x08
};
// ---- items of slice s00dd4b20 end

// ---- items of slice s00dd6da0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct EventNode_s00dd_6da0 {
    EventNode_s00dd_6da0* mpNodeLeft;
    EventNode_s00dd_6da0* mpNodeRight;
    EventNode_s00dd_6da0* mpNodeParent;
    unsigned mColor;
    unsigned mKey;
};
struct cSPUIEventLog_s00dd_6da0 {
    char pad000[0x30];
    EventNode_s00dd_6da0* mpNodeRight;
    char pad034[8];
    unsigned mnSize;
};
struct EventLogShutdownBase {
    char pad000[0x38];
    unsigned mnSize;
    void Shutdown();
};
// ---- items of slice s00dd6da0 end

// ---- items of slice s00dd7160 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRefObj_s00dd_7160 {
    virtual int AddRef();
    virtual int Release();
};
struct Owned_s00dd_7160 {
    virtual ~Owned_s00dd_7160();
};
struct MapNode_s00dd_7160 {
    MapNode_s00dd_7160* mpNodeRight;   // +0x00
    MapNode_s00dd_7160* mpNodeLeft;    // +0x04
    MapNode_s00dd_7160* mpNodeParent;  // +0x08
    char mColor;                       // +0x0c
    int mKey;                          // +0x10
};
struct Map_s00dd_7160 {
    int mCompare;                      // +0x00
    MapNode_s00dd_7160* mpNodeRight;   // +0x04 (anchor)
    MapNode_s00dd_7160* mpNodeLeft;    // +0x08
    MapNode_s00dd_7160* mpNodeParent;  // +0x0c
    int mColor;                        // +0x10
    int mnSize;                        // +0x14
    int mAllocator;                    // +0x18

    ~Map_s00dd_7160() { ((Tree00d0c930*)this)->Erase((Node00d0c930*)mpNodeParent); }
};
struct BaseA_s00dd_7160 {
    virtual ~BaseA_s00dd_7160() {}
};
struct BaseB1_s00dd_7160 {
    virtual void v00();
};
struct BaseB2_s00dd_7160 {
    virtual void v00();
};
struct BaseB_s00dd_7160 : BaseB1_s00dd_7160, BaseB2_s00dd_7160 {
    char pad0c[0x28 - 0xc];
    ~BaseB_s00dd_7160();  // 0x00b5b9a0
};
struct Manager_s00dd_7160 : BaseA_s00dd_7160, BaseB_s00dd_7160 {
    Map_s00dd_7160 mEntries;              // +0x28
    char pad44[0x68 - 0x44];
    Owned_s00dd_7160* mpOwned;            // +0x68
    IRefObj_s00dd_7160* mpHelper;         // +0x6c

    virtual ~Manager_s00dd_7160();
    virtual void v00();
};
// ---- items of slice s00dd7160 end

// @ 0x00dd5950
void ShutdownLayoutStack()
{
    while (gLayoutStack.mpBegin != gLayoutStack.mpEnd) {
        cSPUILayout_s00dd_4b20* layout = (cSPUILayout_s00dd_4b20*)gLayoutStack.mpEnd[-1];
        --gLayoutStack.mpEnd;
        ((cSPUILayout*)layout)->Shutdown(1);
        layout->Release();
    }
}

// @ 0x00dd5990
cSPUILayout_s00dd_4b20* GetEventLogItemLayout()
{
    if (gLayoutStack.mpBegin != gLayoutStack.mpEnd) {
        cSPUILayout_s00dd_4b20* layout = (cSPUILayout_s00dd_4b20*)gLayoutStack.mpEnd[-1];
        --gLayoutStack.mpEnd;
        ((cSPUILayout*)layout)->SetVisibility(1);
        return layout;
    }

    cSPUILayout_s00dd_4b20* layout = (cSPUILayout_s00dd_4b20*)
        ::new (operator new[](0x18, gEventLogLayoutName, 0, 0, 0, 0)) cSPUILayout();
    layout->AddRef();
    ((cSPUILayout*)layout)->Init(gEventLogItemName, 0x40464100, true, 0x3469e7a3);
    ((cSPUILayout*)layout)->SetVisibility(1);
    return layout;
}
namespace SPUIHelpers { float GetElapsedSeconds(); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace eastl { struct rbtree_node_base; }
namespace eastl { void RBTreeErase(eastl::rbtree_node_base *, eastl::rbtree_node_base *); }

struct il2c_vc0_s00dd5a30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00dd5a30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00dd5a30 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013f63fc[];
extern "C" unsigned char g_013f6400[];
extern "C" unsigned char g_016a09ac[];
extern "C" unsigned char g_016a0a5c[];
template <class T> struct AnimationInstance;
struct WindowShadeAnimData;
struct WindowPositionAnimData;
struct AnimationTimerStorage;
class IWindowMethods;
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShadeAlpha(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    unsigned int target, float duration, float from, int type);     // 0x007f8290
extern "C" void __cdecl FUN_007f9340(...);
extern "C" float __cdecl FUN_00805080(...);
// @ 0x00dd5a30
void SP::cSPUIEventLog::show_iconic_text(cFeedbackEvent* ev, bool iconic)
{
    int v_l268;
    int v_l128[32];
    float t1019;
    int v_l256[32];
    float t1044;
    float t1045;
    float t1046;
    int t1009 = ((int)((cSPUILayout*)(((int)(*(int*)((char*)ev + 120)))))->FindWindowByID(67110216, true));
    FUN_007f9340((unsigned int)(((int)((int)&v_l128))), (unsigned int)(((int)((int)&v_l268))));
    float t6 = (float)SPUIHelpers::GetElapsedSeconds();
    float v_l264 = (float)t6;
    if ((unsigned char)(*(unsigned char*)((char*)ev + 12) & 1) != 0) {
        t1019 = (float)0;
    } else {
        t1019 = (float)(*(float*)g_016a09ac);
    }
    unsigned char t1021 = (unsigned char)((unsigned char)iconic);
    int t1024 = (t1009 << 8) ^ 45590801;
    float v_l272 = (float)t1019;
    int t1028 = (t1021 != 0) ? 255 : 0;
    ((AnimationSequence*)v_l268)->AddAnimation((AnimationStorage const *)((int)((int (__cdecl*)(unsigned int, unsigned int, unsigned int, float, float, unsigned int))&SPUICreateWindowAnimationTargetShadeAlpha)((unsigned int)(((int)((int)&v_l256))), (unsigned int)t1009, (unsigned int)t1028, (float)t6, (float)v_l272, 0)), (EA::COM::IRefCount *)ev, (unsigned int)t1024);
    int t1037 = (v_l256[3]);
    (v_l256[0]) = (int)g_013f6400;
    (v_l256[2]) = (int)g_013f63fc;
    if (t1037 != 0) {
        ((il2c_vc0_s00dd5a30*)t1037)->s1();
    }
    if (t1021 != 0) {
        ((AnimationSequence*)v_l268)->AddAnimation((AnimationStorage const *)((int)((int (__cdecl*)(unsigned int, unsigned int, unsigned int, float, float, unsigned int))&SPUICreateWindowAnimationTargetShadeAlpha)((unsigned int)(((int)((int)&v_l256))), (unsigned int)t1009, 0, (float)(((float)(((float)(((float)((float)(*(float*)g_016a0a5c))) + v_l272)) + v_l264))), (float)v_l272, 0)), (EA::COM::IRefCount *)ev, (unsigned int)t1024);
        int t1055 = (v_l256[3]);
        (v_l256[0]) = (int)g_013f6400;
        (v_l256[2]) = (int)g_013f63fc;
        if (t1055 != 0) {
            ((il2c_vc1_s00dd5a30*)t1055)->s1();
        }
    }
    ((SPUIAnimatorImpl*)(((int)(*(int*)((char*)this + 104)))))->AddAnimation((AnimationStorage const *)(((int)((int)&v_l128))), (EA::COM::IRefCount *)ev, (unsigned int)t1024);
    int t1067 = (v_l128[3]);
    (v_l128[0]) = (int)g_013f6400;
    (v_l128[2]) = (int)g_013f63fc;
    if (t1067 != 0) {
        ((il2c_vc2_s00dd5a30*)t1067)->s1();
    }
}

struct il2c_vc0_s00dd5bb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc1_s00dd5bb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc2_s00dd5bb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s00dd5bb0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00dd5bb0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc5_s00dd5bb0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc6_s00dd5bb0 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013f63fc[];
extern "C" unsigned char g_013f6400[];
extern "C" unsigned char g_016a0adc[];
extern "C" unsigned char g_016a0afc[];
cSPUIAnimator::cAnimationTimer SPUICreateAnimationTimerSmoothRamp(
    float duration, float easeIn, float easeOut, float preDelay, float postDelay);   // 0x007f60d0
AnimationInstance<WindowPositionAnimData>* __cdecl SPUICreateWindowAnimationTargetSize(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* target,
    const rw::math::fpu::Vector2Template<float, 0>* size, AnimationTimerStorage* timer);   // 0x007f73e0
typedef AnimationInstance<WindowPositionAnimData>* (__cdecl *TargetSizeFn_s007f73e0)(AnimationInstance<WindowPositionAnimData>*, IWindowMethods*, const rw::math::fpu::Vector2Template<float, 0>*, AnimationTimerStorage*);
struct C_007f8d10_s00dd5bb0 { int FUN_007f8d10(unsigned int, unsigned int, unsigned int); };
extern "C" float __cdecl FUN_00805080(...);
struct C_008105b0_s00dd5bb0 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00dd5bb0
void SP::cSPUIEventLog::update_ui(cFeedbackEvent* ev, bool b)
{
    int v_l136[2];
    float t1034;
    int v_l144[2];
    int v_l128[32];
    int t1005 = (int)this;
    if (*(float*)((char*)ev + 144) > (float)(*(float*)g_016a0adc)) {
        int t1008 = (int)&v_l136;
        ((void (__cdecl*)(unsigned int, float, float, float, float, float))&SPUICreateAnimationTimerSmoothRamp)(t1008, (float)((float)(*(float*)g_016a0afc)), (float)((float)(0.5f)), (float)((float)(0.5f)), (float)((float)0), (float)((float)0));
        int t1013 = (int)((cSPUILayout*)((C_008105b0_s00dd5bb0*)*(int*)((char*)ev + 120)))->FindWindowByID(56551700, true);
        int t1024 = ((int)((il2c_vc0_s00dd5bb0*)t1013)->s60(45590801, 1));
        int t1030 = ((int)((il2c_vc1_s00dd5bb0*)t1013)->s60(75318152, 1));
        if (b != 0) {
            float t18 = (float)SPUIHelpers::GetElapsedSeconds();
            t1034 = *(float*)((char*)ev + 144);
            *(float*)((char*)ev + 44) = (float)((t18 + (float)(*(float*)g_016a0afc)));
        } else {
            *(float*)((char*)ev + 44) = (float)(float)0;
            t1034 = (float)(*(float*)g_016a0adc);
        }
        int t1039 = (int)((il2c_vc2_s00dd5bb0*)t1030)->s14();
        float t1043 = *(float*)((char*)t1039 + 12) - *(float*)((char*)t1039 + 4);
        int t1047 = (t1024 << 8) ^ 56553245;
        int t1048 = (int)&v_l136;
        int t1049 = (int)&v_l144;
        int t1050 = (int)&v_l128;
        *(float*)&v_l144[0] = (float)(float)t1034;
        (*(float*)&v_l144[1]) = (float)t1043;
        ((SPUIAnimatorImpl*)((C_007f8d10_s00dd5bb0*)mpAnimator))->AddAnimation((AnimationStorage const *)((int)((int (__cdecl*)(...))(TargetSizeFn_s007f73e0)&SPUICreateWindowAnimationTargetSize)(t1050, t1024, t1049, t1048)), (EA::COM::IRefCount *)t1030, (unsigned int)t1047);
        int t1058 = (v_l128[3]);
        (v_l128[0]) = (int)g_013f6400;
        (v_l128[2]) = (int)g_013f63fc;
        if (t1058 != 0) {
            ((il2c_vc3_s00dd5bb0*)t1058)->s1();
        }
        int t1069 = (int)((il2c_vc4_s00dd5bb0*)t1030)->s14();
        float t1073 = *(float*)((char*)t1069 + 12) - *(float*)((char*)t1069 + 4);
        int t1077 = (t1030 << 8) ^ 56553245;
        int t1078 = (int)&v_l136;
        int t1079 = (int)&v_l144;
        int t1080 = (int)&v_l128;
        *(float*)&v_l144[0] = (float)(float)t1034;
        (*(float*)&v_l144[1]) = (float)t1073;
        ((SPUIAnimatorImpl*)((C_007f8d10_s00dd5bb0*)mpAnimator))->AddAnimation((AnimationStorage const *)((int)((int (__cdecl*)(...))(TargetSizeFn_s007f73e0)&SPUICreateWindowAnimationTargetSize)(t1080, t1030, t1079, t1078)), (EA::COM::IRefCount *)t1030, (unsigned int)t1077);
        int t1088 = (v_l128[3]);
        (v_l128[0]) = (int)g_013f6400;
        (v_l128[2]) = (int)g_013f63fc;
        if (t1088 != 0) {
            ((il2c_vc5_s00dd5bb0*)t1088)->s1();
        }
        int t1093 = (v_l136[1]);
        (v_l136[0]) = (int)g_013f63fc;
        if (t1093 != 0) {
            ((il2c_vc6_s00dd5bb0*)t1093)->s1();
        }
    }
}

// @ 0x00dd5d80
cFeedbackEvent* SP::cSPUIEventLog::GetEventInstanceID(uint32_t typeID, uint32_t data3)
{
    rbtree_node_base* end = &mEvents.mAnchor;
    for (rbtree_node_base* it = mEvents.mAnchor.mpNodeLeft; it != end;
         it = (rbtree_node_base*)RBTreeIncrement((RBNode*)it)) {
        cFeedbackEvent* ev = ((EventNode*)it)->mValue;
        if ((data3 == 0 || data3 == ev->mData3) && ev->mTypeID == typeID)
            return (cFeedbackEvent*)ev->mInstanceID;
    }
    return 0;
}

// @ 0x00dd5dd0
cFeedbackEvent* SP::cSPUIEventLog::find_in_history(cFeedbackEvent* p)
{
    rbtree_node_base* end = &mEvents.mAnchor;
    for (rbtree_node_base* it = mEvents.mAnchor.mpNodeLeft; it != end;
         it = (rbtree_node_base*)RBTreeIncrement((RBNode*)it)) {
        cFeedbackEvent* ev = ((EventNode*)it)->mValue;
        if (ev->test(kfHistory) &&
            Locale_MakeLocaleAvailable(&p->mEventString, &ev->mEventString))
            return ev;
    }
    return 0;
}

// @ 0x00dd5e30
bool BytePropertyCache::Update(void* property)
{
    IPropertyHost* host = (IPropertyHost*)property;
    if (host->GetProperty(mContext, &property)) {
        Property* p = (Property*)property;
        uint16_t type = p->mnType;
        const char* data;
        if (type == 1 || type == 0x10) {
            if (p->mnFlags & 0x30)
                data = *(const char**)p;
            else
                data = type ? (const char*)p : 0;
        } else {
            data = &g_defaultBool;
        }
        char v = *data;
        if (mCached != v) {
            mCached = v;
            return true;
        }
    }
    return false;
}

// @ 0x00dd5e90
cFeedbackEvent::cFeedbackEvent()
{
    // eastl::bitset<12>
    struct EventFlags {
        struct Reference {
            uint32_t* mpWord;
            uint32_t mBit;
            __forceinline Reference(uint32_t* words, uint32_t i) : mpWord(words + (i >> 5)), mBit(i & 31) {}
            __forceinline Reference& operator=(bool value)
            {
                if (value)
                    *mpWord |= 1u << mBit;
                else
                    *mpWord &= ~(1u << mBit);
                return *this;
            }
        };
        uint32_t mWord[1];
        __forceinline void reset() { mWord[0] = 0; }
        __forceinline Reference operator[](uint32_t i) { return Reference(mWord, i); }
    };
    struct Point {
        float x, y;
        __forceinline Point(float x_, float y_) : x(x_), y(y_) {}
        __forceinline Point operator-() const { return Point(-x, -y); }
    };
    struct Rect {
        float x0, y0, x1, y1;
        __forceinline Rect(const Rect& r) : x0(r.x0), y0(r.y0), x1(r.x1), y1(r.y1) {}
        __forceinline void Offset(float dx, float dy) { x0 += dx; y0 += dy; x1 += dx; y1 += dy; }
    };
    // A window's child list: each node sits at a fixed offset inside its window.
    struct Node { Node* mpNext; };
    struct ChildIterator {
        Node* mpNode;
        __forceinline ChildIterator() {}
        __forceinline IWindow* Get(const int& offset) const { return (IWindow*)((char*)mpNode + offset); }
        __forceinline ChildIterator operator++(int) { ChildIterator old(*this); mpNode = mpNode->mpNext; return old; }
    };
    extern const int g_01440aec;  // 0x01440aec  offset from a child-list node to its window

    const uint32_t kSizeToText = 0;
    const uint32_t kNeedsWinProcs = 3;
    const uint32_t kNoItemWindow = 8;
    const uint32_t kItemWindowID = 0x35ee914;
    const uint32_t kIconsWindowID = 0x35f06c8;

    EventFlags& flags = *(EventFlags*)&mFlags;
    flags.reset();
    mScale = 1.0f;
    mCategory = 0;
    mScaleIndex = 0;
    mAlphaByte = 0xff;
    mPosition[0] = gDefaultEventPosition[0];
    mPosition[1] = gDefaultEventPosition[1];
    mPosition[2] = gDefaultEventPosition[2];
    mTimeAnimStarted = 0.0f;
    mTimeToLive = g_0143c70;
    mRemoveTime = g_013eb1bc;
    const uint32_t instanceID = ++gNextEventInstanceId;
    mInstanceID = instanceID;
    mTypeID = 0;
    mGroupID = 0;
    mpUserData = 0;
    mData3 = 0;
    m60 = 0;
    m64 = 0;
    wchar_t** text = &mEventString.mpBegin;
    wchar_t* const empty = gEmptyString16;
    text[0] = empty;
    text[1] = empty;
    text[2] = empty + 1;
    mpItemLayout = (cSPUILayout_s00dd_5a30*)GetEventLogItemLayout();
    mBackGroundId = 0;
    const float width = 200.0f;
    m90 = width;
    flags[kSizeToText] = true;
    flags[kNeedsWinProcs] = true;

    cSPUILayout* const itemLayout = (cSPUILayout*)mpItemLayout;
    IWindow* const item = (IWindow*)itemLayout->FindWindowByID(kItemWindowID, 1);
    if (item == 0)
        flags[kNoItemWindow] = true;
    else
        flags[kNoItemWindow] = false;
    if (test(kNoItemWindow))
        return;

    // Center every icon in the icon window's area, taken relative to its own corner, and hide it.
    cSPUILayout* const iconLayout = (cSPUILayout*)mpItemLayout;
    IWindow* icons = (IWindow*)iconLayout->FindWindowByID(kIconsWindowID, 1);
    const Rect& iconsArea = *(const Rect*)icons->GetRealArea();
    Rect area(iconsArea);
    const Point origin(area.x0, area.y0);
    const Point offset(-origin);
    area.Offset(offset.x, offset.y);
    ChildIterator it, end;
    icons->ChildrenBegin(&it);
    while (it.mpNode != ((ChildIterator*)icons->ChildrenNext(&end))->mpNode) {
        const ChildIterator current(it++);
        IWindow* child = current.Get(g_01440aec);
        Pollinator_00806d10((UIWindowInterface*)child, &area.x0);
        child->SetShadeColor(0);
    }
}

extern int gChildLinkOffset;             // 0x01440aec  from a child list's link to its window
struct RectF_s00dd60c0 {
    float mLeft, mTop, mRight, mBottom;
    RectF_s00dd60c0(float left, float top, float right, float bottom) : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
    RectF_s00dd60c0(const RectF_s00dd60c0& x) : mLeft(x.mLeft), mTop(x.mTop), mRight(x.mRight), mBottom(x.mBottom) {}
    RectF_s00dd60c0& operator=(const RectF_s00dd60c0& x) { mLeft = x.mLeft; mTop = x.mTop; mRight = x.mRight; mBottom = x.mBottom; return *this; }
    float Width() const { return mRight - mLeft; }
    float Height() const { return mBottom - mTop; }
};
struct ChildLink_s00dd60c0 { ChildLink_s00dd60c0* mpNext; };
struct ChildIterator_s00dd60c0 {
    ChildLink_s00dd60c0* mpLink;
    ChildIterator_s00dd60c0(const ChildIterator_s00dd60c0& x) : mpLink(x.mpLink) {}
    IWindow* operator*() const { return (IWindow*)((char*)mpLink + gChildLinkOffset); }
    ChildIterator_s00dd60c0 operator++(int)
    {
        ChildIterator_s00dd60c0 previous(*this);
        mpLink = mpLink->mpNext;
        return previous;
    }
    bool operator!=(const ChildIterator_s00dd60c0& x) const { return mpLink != x.mpLink; }
};
// The window slots this function calls with other arguments than IWindow declares.
struct IEventWindow : Object {
    virtual void* QueryInterface(uint32_t id);              // +0x0c
    virtual IEventWindow* GetParent();                      // +0x10
    virtual void s14();
    virtual void SetAutoSize(int mode);                     // +0x18
    virtual uint32_t GetControlID();                        // +0x1c
    virtual void s20(); virtual void s24();
    virtual int GetFlags();                                 // +0x28
    virtual void s2c(); virtual void s30(); virtual void s34();
    virtual const RectF_s00dd60c0& GetArea();               // +0x38
    virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50();
    virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68();
    virtual void SetArea(const RectF_s00dd60c0& area);      // +0x6c
    virtual void s70();
    virtual void SetSize(float width, float height);        // +0x74
    virtual void s78();
    virtual void SetFlag(int flag, bool value);             // +0x7c
    virtual void SetCaption(const wchar_t* text);           // +0x80
    virtual void s84(); virtual void s88(); virtual void s8c();
    virtual void Invalidate();                              // +0x90
    virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4();
    virtual IUnknown32* GetDrawable();                      // +0xa8
    virtual void SetShadeColor(uint32_t color);             // +0xac
    virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc();
    virtual void sc0(); virtual void sc4(); virtual void sc8();
    virtual ChildIterator_s00dd60c0 ChildrenBegin();        // +0xcc
    virtual ChildIterator_s00dd60c0 ChildrenEnd();          // +0xd0
    virtual void sd4(); virtual void sd8(); virtual void sdc();
    virtual void se0(); virtual void se4(); virtual void se8(); virtual void sec();
    virtual IEventWindow* FindWindowByID(uint32_t id, bool recursive);   // +0xf0
    virtual void sf4(); virtual void sf8(); virtual void sfc(); virtual void s100();
    virtual void AddWinProc(cSPUIEventLog* proc);           // +0x104
};
static __forceinline IEventWindow* FindEventWindow(cFeedbackEvent* ev, uint32_t id)
{
    return (IEventWindow*)((cSPUILayout*)ev->mpItemLayout)->FindWindowByID(id, 1);
}
static __forceinline bool HasLocation(cFeedbackEvent* ev)
{
    return ev->m60 != 0 || ev->mPosition[0] != gDefaultEventPosition[0] || ev->mPosition[1] != gDefaultEventPosition[1] ||
           ev->mPosition[2] != gDefaultEventPosition[2];
}

// Fills in the event's window: its text, its background and the icon of its category.
// @ 0x00dd60c0
void SP::cSPUIEventLog::update_event_ui_state(cFeedbackEvent* ev)
{
    IEventWindow* textWindow = FindEventWindow(ev, 0x47d4388);
    if (!textWindow)
        return;
    IEventWindow* text = (IEventWindow*)textWindow->QueryInterface(0xf15f4bd);
    if (!text)
        return;
    const uint32_t length = (uint32_t)(ev->mEventString.mpEnd - ev->mEventString.mpBegin);
    if (length <= 0)
        return;
    IEventWindow* item = FindEventWindow(ev, 0x35ee914);

    bool bClickable;
    if (HasLocation(ev)) {
        bClickable = true;
    } else {
        bClickable = false;
        if (ev->mpUserData) {
            IRigHost* host = (IRigHost*)ev->mpUserData->QueryInterface(0x1186577);
            if (host && host->mByte75)
                bClickable = true;
        }
    }

    const wchar_t* caption = ev->mEventString.mpBegin;
    IEventWindow* window = text->GetParent();
    window->SetCaption(caption);
    {
        RectF_s00dd60c0 area = window->GetParent()->GetArea();
        if (ev->test(3)) {
            item->SetShadeColor(0);
            window->SetSize(area.Width(), area.Height());
        }
    }
    const bool bResize = ev->test(kfNew);
    ev->mBackGroundId = 0x3fffadc;
    if (bResize) {
        text->SetAutoSize(0);
        const RectF_s00dd60c0& textArea = window->GetArea();
        const float left = textArea.mLeft, top = textArea.mTop, right = textArea.mRight, bottom = textArea.mBottom;
        RectF_s00dd60c0 area(0.0f, 0.0f, right - left + 5.0f, bottom - top);
        window->SetArea(area);
        area = window->GetArea();
        IEventWindow* parent = window->GetParent();
        const float width = area.Width();
        parent->SetSize(width, area.Height());
        ev->m90 = width;
    }
    IEventWindow* parent = window->GetParent();
    IEventWindow* background = 0;
    const uint32_t backgrounds[2] = { 0x3fffadc, 0 };
    for (const uint32_t* id = backgrounds; *id; id++) {
        IEventWindow* candidate = FindEventWindow(ev, *id);
        if (*id == ev->mBackGroundId)
            background = candidate;
        candidate->SetFlag(1, *id == ev->mBackGroundId);
    }
    parent->GetArea();
    IEventWindow* icons = background->FindWindowByID(0x35f06c8, true);
    icons->SetShadeColor(0xffffff);
    IEventWindow* anchor = FindEventWindow(ev, 0x40005d8);
    anchor->SetShadeColor(0xffffff);
    SPUIHelpers::AnchorWindowToWindow_00807340((IWindow*)icons, (IWindow*)anchor, 0x300, 0);

    IEventWindow* root = FindEventWindow(ev, 0x35f06c8);
    root->SetShadeColor(0xffffff);
    ChildIterator_s00dd60c0 it = root->ChildrenBegin();
    while (it != root->ChildrenEnd()) {
        IEventWindow* child = (IEventWindow*)*it++;
        IEventWindow* icon = (IEventWindow*)*child->ChildrenBegin();
        const uint32_t id = icon->GetControlID();
        if (icon->QueryInterface(0x8ed27e7a))
            icon->SetFlag(1, bClickable == true && id - 0x3ffb8f0 == ev->mCategory);
        else
            icon->SetFlag(1, bClickable == false && id - 0x3fe9970 == ev->mCategory);
        if (ev->mCategory == 6 && (icon->GetFlags() & 1) && gpAwardIconLayout) {
            Drawable* image = (Drawable*)SPUIHelpers::GetImageFromLayout_008061c0((uint32_t)gpAwardIconLayout, ev->mScaleIndex);
            if (image)
                image->AddRef();
            IUnknown32* drawable = icon->GetDrawable();
            SPUIStdDrawable* standard = drawable ? (SPUIStdDrawable*)drawable->QueryInterface(0x53eb526) : 0;
            if (image) {
                if (standard) {
                    standard->SetImageIcon(0, (EA::UTFWin::Image*)image);
                    icon->Invalidate();
                }
                image->Release();
            }
        }
        if (ev->test(3)) {
            icon->AddWinProc(this);
            ev->mFlags &= ~8u;
        }
    }
}

// Retail inlines the animation's destructor (with the timer's from Spui/SPUIAnimation.h).
inline cSPUIAnimator::cAnimation::~cAnimation() {}
// Defined in Spui/SPUIAnimation.cpp.
class IWindowMethods;
struct WindowShadeAnimData;
template <class DataT> struct AnimationInstance;
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShadeAlpha(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    uint32_t target, float duration, float from, int type);  // 0x007f8290
// The callee fills the caller's temporary and returns its address: a by-value return.
typedef cSPUIAnimator::cAnimation (*CreateShadeAlphaFn)(IWindow* win, uint32_t target, float duration, float from, int type);

// @ 0x00dd6570
void SP::cSPUIEventLog::show_text(cFeedbackEvent* ev, bool b)
{
    IWindow* icon = ((IWindow*)((cSPUILayout*)ev->mpItemLayout)->FindWindowByID(0x35ee914, 1));
    IWindow* item = ((IWindow*)((cSPUILayout*)ev->mpItemLayout)->FindWindowByID(0x2b7a911, 1));
    IWindow* text = ((IWindow*)((cSPUILayout*)ev->mpItemLayout)->FindWindowByID(0x4000548, 1));
    item->SetFlag(1, b);
    text->SetFlag(1, 1);
    float delay = b ? 0.0f : gEventLogIconicModeTextDuration;
    uint32_t alpha = b ? 0xff : ev->mAlphaByte;
    ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(
        (AnimationStorage const*)&((CreateShadeAlphaFn)SPUICreateWindowAnimationTargetShadeAlpha)(
            icon, alpha, SPUIHelpers::GetElapsedSeconds() + delay, gEventLogItemAnimationTime, 0),
        (EA::COM::IRefCount*)ev, ((uint32_t)icon << 8) ^ 0x2b7a911);
    ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(
        (AnimationStorage const*)&((CreateShadeAlphaFn)SPUICreateWindowAnimationTargetShadeAlpha)(
            item, b ? 0xff : 0, SPUIHelpers::GetElapsedSeconds(), gEventLogItemAnimationTime, 0),
        (EA::COM::IRefCount*)ev, ((uint32_t)item << 8) ^ 0x2b7a911);
    if (b) {
        ev->mFlags &= ~0x400u;
        ev->mTimeCreated = SPUIHelpers::GetElapsedSeconds();
        update_event_ui_state(ev);
    }
}

// @ 0x00dd6710
cFeedbackEvent* SP::cSPUIEventLog::find_event(uint32_t id)
{
    rbtree_node_base* slot;
    rbtree_node_base* node = *mEvents.find(&slot, &id);
    if (node != &mEvents.mAnchor)
        return ((EventNode*)node)->mValue;
    return 0;
}

// @ 0x00dd67d0
bool SP::cSPUIEventLog::EventDoNotAddToHistory(uint32_t id, uint32_t unused)
{
    rbtree_node_base* slot;
    uint32_t key = id;
    rbtree_node_base* node = *mEvents.find(&slot, &key);
    if (node != &mEvents.mAnchor) {
        cFeedbackEvent* ev = ((EventNode*)node)->mValue;
        if (ev)
            ev->mFlags |= 2;
    }
    (void)unused;
    return false;
}

// @ 0x00dd6810
bool SP::cSPUIEventLog::GetPositionOfLastEvent(float* out)
{
    uint32_t key = mLastEventEntered;
    rbtree_node_base* slot;
    rbtree_node_base* node = *mEvents.find(&slot, &key);
    if (node != &mEvents.mAnchor) {
        cFeedbackEvent* ev = ((EventNode*)node)->mValue;
        if (ev) {
            IUnknown32* ud = ev->mpUserData;
            if (ud) {
                void* q = ud->QueryInterface(0x1186577);
                if (q && *(char*)((char*)q + 0x75) != 0) {
                    float* p = (float*)((IWindow*)q)->GetPosition();
                    *(Vector3*)out = *(const Vector3*)p;
                    return true;
                }
            }
            *(Vector3*)out = *(const Vector3*)ev->mPosition;
            if (out[0] != gDefaultEventPosition[0]) return true;
            if (out[1] != gDefaultEventPosition[1]) return true;
            if (out[2] != gDefaultEventPosition[2]) return true;
        }
    }
    return false;
}

// @ 0x00dd68e0
void* SP::cSPUIEventLog::GetEventText(int unused)
{
    uint32_t key = mLastEventEntered;
    rbtree_node_base* slot;
    rbtree_node_base* node = *mEvents.find(&slot, &key);
    (void)unused;
    if (node != &mEvents.mAnchor) {
        cFeedbackEvent* ev = ((EventNode*)node)->mValue;
        if (ev)
            return &ev->mEventString;
    }
    return 0;
}

// @ 0x00dd6930
bool SP::cSPUIEventLog::ModifyData(uint32_t id, uint32_t data)
{
    rbtree_node_base* slot;
    uint32_t key = id;
    rbtree_node_base* node = *mEvents.find(&slot, &key);
    if (node != &mEvents.mAnchor) {
        cFeedbackEvent* ev = ((EventNode*)node)->mValue;
        if (ev) {
            ev->mData3 = data;
            return true;
        }
    }
    return false;
}

// @ 0x00dd6980
bool SP::cSPUIEventLog::ModifyUserData(uint32_t id, IUnknown32* p)
{
    rbtree_node_base* slot;
    uint32_t key = id;
    rbtree_node_base* node = *mEvents.find(&slot, &key);
    if (node != &mEvents.mAnchor) {
        cFeedbackEvent* ev = ((EventNode*)node)->mValue;
        if (ev) {
            IUnknown32* old = ev->mpUserData;
            if (p != old) {
                if (p)
                    p->AddRef();
                ev->mpUserData = p;
                if (old)
                    old->Release();
            }
            return true;
        }
    }
    return false;
}

// @ 0x00dd69f0
bool SP::cSPUIEventLog::GetEventData(uint32_t id, uint32_t* a, uint32_t* b, uint32_t* c, IUnknown32** d)
{
    rbtree_node_base* slot;
    uint32_t key = id;
    rbtree_node_base* node = *mEvents.find(&slot, &key);
    if (node != &mEvents.mAnchor) {
        cFeedbackEvent* ev = ((EventNode*)node)->mValue;
        if (ev) {
            if (a) *a = ev->mTypeID;
            if (b) *b = ev->mGroupID;
            if (c) *c = ev->mData3;
            if (d) {
                IUnknown32* p = ev->mpUserData;
                if (p) {
                    *d = p;
                    p->AddRef();
                }
            }
            return true;
        }
    }
    return false;
}
#pragma pack(pop)

// @ 0x00dd6a70
bool SP::cSPUIEventLog::RestartTimer(unsigned id)
{
    unsigned key = id;
    EventNode_s00dd_6a70* it = ((EventTree&)mEvents).find(key).mpNode;
    if (it != (EventNode_s00dd_6a70*)&((EventTree&)mEvents).mAnchor) {
        cFeedbackEvent_s00dd_6a70* ev = (cFeedbackEvent_s00dd_6a70*)it->mValue;
        if (ev != 0) {
            ev->mRestartTime = SPUIHelpers::GetElapsedSeconds();
            return true;
        }
    }
    return false;
}

// @ 0x00dd6ac0
void SP::cSPUIEventLog::SetEventDuration(unsigned id, float dur)
{
    unsigned key = id;
    EventNode_s00dd_6a70* it = ((EventTree&)mEvents).find(key).mpNode;
    if (it != (EventNode_s00dd_6a70*)&((EventTree&)mEvents).mAnchor) {
        cFeedbackEvent_s00dd_6a70* ev = (cFeedbackEvent_s00dd_6a70*)it->mValue;
        if (ev != 0) {
            ev->mDuration = dur;
            if (dur < 0.0f && !((unsigned char)(ev->mFlags >> 0xb) & 1)) {
                _ReadWriteBarrier();
                ev->mFlags |= 0x800;
                update_event_ui_state((cFeedbackEvent*)ev);
            }
        }
    }
}

// @ 0x00dd6b20
int SP::cSPUIEventLog::RegisterCallback(unsigned id)
{
    unsigned key = id;
    EventNode_s00dd_6a70* it = ((EventTree&)mEvents).find(key).mpNode;
    if (it != (EventNode_s00dd_6a70*)&((EventTree&)mEvents).mAnchor) {
        cFeedbackEvent_s00dd_6a70* ev = (cFeedbackEvent_s00dd_6a70*)it->mValue;
        if (ev != 0) {
            bool inHistory = (ev->mFlags >> 9) & 1;
            if (!inHistory)
                return 1;
        }
    }
    return 0;
}

// @ 0x00dd6b70
bool SP::cSPUIEventLog::RegisterCloseCallback(unsigned id, int cb)
{
    unsigned key = id;
    EventNode_s00dd_6a70* it = ((EventTree&)mEvents).find(key).mpNode;
    if (it != (EventNode_s00dd_6a70*)&((EventTree&)mEvents).mAnchor) {
        cFeedbackEvent_s00dd_6a70* ev = (cFeedbackEvent_s00dd_6a70*)it->mValue;
        if (ev != 0) {
            ev->mCloseCallback = cb;
            update_event_ui_state((cFeedbackEvent*)ev);
            return true;
        }
    }
    return false;
}

struct il2c_vc0_s00dd6bc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00dd6bc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc2_s00dd6bc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int);
};
struct il2c_gm3_s00dd6bc0 { void m(unsigned int); };
typedef void (il2c_gm3_s00dd6bc0::*il2c_gp3_s00dd6bc0)(unsigned int);
struct il2c_vc4_s00dd6bc0 {
    virtual void s0(); virtual void s1();
};
struct C_008105b0_s00dd6bc0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00e5c780_s00dd6bc0 { void FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x00dd6bc0
__declspec(noinline) void SP::cSPUIEventLog::remove_event(unsigned id)
{
    int v_l28[2];
    int v_l20[5];
    int t1005 = (int)this + 40;
    (v_l28[1]) = t1005;
    ((C_00e5c780_s00dd6bc0*)t1005)->FUN_00e5c780((unsigned int)&v_l28, (unsigned int)&id);
    int t1009 = (v_l28[0]);
    if (t1009 != ((int)this + 44)) {
        int t1014 = *(int*)((char*)t1009 + 20);
        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1014 + 12) >> 9) & (unsigned char)1) != (unsigned char)0) {
            mHistorySize -= 1;
        }
        int t1017 = *(int*)&mpAnimator;
        if (t1017 != 0) {
            ((cSPUIAnimator*)t1017)->RemoveAnimation((EA::COM::IRefCount *)t1014, (unsigned int)(-1));
        }
        int t1021 = *(int*)((char*)t1014 + 100);
        if (t1021 != 0) {
            ((void (__cdecl*)(int, int))(t1021))(*(int*)((char*)t1014 + 72), *(int*)((char*)t1014 + 92));
        }
        int t1032 = ((int)((cSPUILayout*)((C_008105b0_s00dd6bc0*)*(int*)((char*)t1014 + 120)))->FindWindowByID(56551700, true));
        (v_l20[0]) = t1032;
        (v_l20[1]) = ((int)((cSPUILayout*)((C_008105b0_s00dd6bc0*)((int)(*(int*)((char*)t1014 + 120)))))->FindWindowByID(45590801, true));
        (v_l20[2]) = ((int)((cSPUILayout*)((C_008105b0_s00dd6bc0*)((int)(*(int*)((char*)t1014 + 120)))))->FindWindowByID(75318152, true));
        (v_l20[3]) = ((int)((cSPUILayout*)((C_008105b0_s00dd6bc0*)((int)(*(int*)((char*)t1014 + 120)))))->FindWindowByID(67110216, true));
        (v_l20[4]) = 0;
        int t1044 = (int)&v_l20;
        if (t1032 != 0) {
            do {
                ((il2c_vc0_s00dd6bc0*)t1032)->s31(1, 1);
                int t1051 = *(int*)t1032;
                int t1062 = ((((int)((il2c_vc1_s00dd6bc0*)t1032)->s7()) - 67110216) != 0) ? (int)((-1)) : 16777215;
                (((il2c_gm3_s00dd6bc0*)t1032)->*(*(il2c_gp3_s00dd6bc0*)&(*(int*)((char*)t1051 + 92))))(t1062);
                ((cSPUIAnimator*)(*(int*)&mpAnimator))->RemoveAnimation((EA::COM::IRefCount *)t1032, (unsigned int)(-1));
                t1044 = t1044 + 4;
                t1032 = *(int*)t1044;
            } while (t1032 != 0);
        }
        int t1071 = (v_l28[0]);
        int t1072 = *(volatile int*)&v_l28[1];
        *(int*)((char*)t1072 + 20) -= 1;
        RBTreeIncrement((RBNode *)t1071);
        eastl::RBTreeErase((eastl::rbtree_node_base *)t1071, (eastl::rbtree_node_base *)(t1072 + 4));
        int t1080 = *(int*)((char*)t1071 + 20);
        if (t1080 != 0) {
            ((il2c_vc4_s00dd6bc0*)t1080)->s1();
        }
        operator delete[]((void *)t1071);
    }
}

// @ 0x00dd6d10
void SP::cSPUIEventLog::RemoveEvent(unsigned id, char immediate)
{
    if (immediate == 0) {
        this->remove_event(id);
        return;
    }
    unsigned key = id;
    EventNode_s00dd_6a70* it = ((EventTree&)mEvents).find(key).mpNode;
    if (it != (EventNode_s00dd_6a70*)&((EventTree&)mEvents).mAnchor) {
        cFeedbackEvent_s00dd_6a70* ev = (cFeedbackEvent_s00dd_6a70*)it->mValue;
        if (ev != 0) {
            ev->mB2 = false;
            _ReadWriteBarrier();
            ev->mDuration = 0.0f;
        }
    }
}

// @ 0x00dd6d70
void SP::cSPUIEventLog::clear_events()
{
    while (((EventTree&)mEvents).mnSize != 0)
        this->remove_event(((EventNode_s00dd_6a70*)((EventTree&)mEvents).mAnchor.mpNodeRight)->mKey);
}

// @ 0x00dd6da0
void EventLogShutdownBase::Shutdown()
{
    cSPUIEventLog_s00dd_6da0* log = reinterpret_cast<cSPUIEventLog_s00dd_6da0*>(
        reinterpret_cast<char*>(this) - 4);
    if (mnSize != 0) {
        do {
            ((cSPUIEventLog*)log)->remove_event(log->mpNodeRight->mKey);
        } while (log->mnSize != 0);
    }
    if (gpAwardIconLayout != 0) {
        gpAwardIconLayout->Shutdown(1);
        gpAwardIconLayout = 0;
    }
    ShutdownLayoutStack();
}

// @ 0x00dd6df0
bool SP::cSPUIEventLog::ModifyEventText(unsigned id, const wchar_t* text)
{
    if (text != 0) {
        unsigned key = id;
        EventNode_s00dd_6a70* it = ((EventTree&)mEvents).find(key).mpNode;
        if (it != (EventNode_s00dd_6a70*)&((EventTree&)mEvents).mAnchor) {
            cFeedbackEvent_s00dd_6a70* ev = (cFeedbackEvent_s00dd_6a70*)it->mValue;
            if (ev != 0) {
                IWindow_s00dd_6a70* w = ((IWindow_s00dd_6a70*)((cSPUILayout*)ev->mpLayout)->FindWindowByID(0x35ee914, 1));
                if (w != 0) {
                    IWindow_s00dd_6a70* w2 = w->SlotF0(0x47d4388, 1);
                    if (w2 != 0) {
                        void* w3 = w2->Slot0C(0xf15f4bd);
                        if (w3 != 0 && ((ev->mText.mpEnd - ev->mText.mpBegin) != 0)) {
                            ev->mText.assign(text);
                            ev->mFlags &= ~0x40u;
                            _ReadWriteBarrier();
                            ev->mFlags |= 1;
                            update_event_ui_state((cFeedbackEvent*)ev);
                            cFeedbackEvent_s00dd_6a70* h = ((cFeedbackEvent_s00dd_6a70*)find_in_history((cFeedbackEvent*)ev));
                            if (h != 0)
                                this->remove_event(h->m48);
                            return true;
                        }
                    }
                }
            }
        }
    }
    return false;
}

// @ 0x00dd6ec0
__declspec(noinline) void SP::cSPUIEventLog::add_to_history(cFeedbackEvent* pEvent)
{
    cFeedbackEvent_s00dd_6a70* ev = (cFeedbackEvent_s00dd_6a70*)pEvent;
    cFeedbackEvent_s00dd_6a70* h = ((cFeedbackEvent_s00dd_6a70*)find_in_history((cFeedbackEvent*)ev));
    if (h != 0)
        this->remove_event(h->m48);
    this->mHistorySize++;
    ev->mInHistory = true;
    _ReadWriteBarrier();
    ev->mB6 = false;
    ev->mPaused = false;
    _ReadWriteBarrier();
    ev->mB10 = true;
    _ReadWriteBarrier();
    ev->mDuration = -1.0f;
    ev->m1c = (int)X87RoundToInt64(gEventLogHistoryAlpha * 255.0f);
    update_event_ui_state((cFeedbackEvent*)ev);
    show_text((cFeedbackEvent*)ev, 0);
}

// ---- items of slice s00dd7020 begin (stand-ins kept in the file's _s00dd_<addr> style)
struct IWinProc_s00dd_7020 {
    virtual void v00();
    virtual void v04();
};
struct IProperty_s00dd_7020 {
    virtual void AddRef();
    virtual void Release();
};
template <typename T>
class AutoRefCount_s00dd_7020 {
  public:
    AutoRefCount_s00dd_7020() : mpObject(0) {}
    T** AsPPTypeParam()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* mpObject;
};
struct PropertyManager_s00dd_7020 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual bool GetProperty(unsigned int id, IProperty_s00dd_7020** out);  // +0x30
};
SP::Pollen::PropChangeNotifier g_015a2ca8 = { 0, 0xffffffff };  // 0x015a2ca8
float gEventLogDefaultLogTop;                                             // 0x016a09bc
extern "C" const char kAllocNameUI[];                         // 0x013f6b3c
struct RBNode_s00dd_7020 {
    RBNode_s00dd_7020* mpNodeLeft;
    RBNode_s00dd_7020* mpNodeRight;
    RBNode_s00dd_7020* mpNodeParent;
    unsigned char mColor;
    char pad0d[3];
};
struct EventMap_s00dd_7020 {
    unsigned mCompare;
    RBNode_s00dd_7020 mAnchor;
    unsigned mnSize;
    unsigned mAllocator;

    EventMap_s00dd_7020() : mAnchor() { reset(); }
    void reset()
    {
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
class cSPUIEventLog_s00dd_7020 : public IWinProc_s00dd_7020, public SP::cGonzagoSubsystem {
  public:
    unsigned       mGlobalAlpha;      // +0x20
    bool           mbVisible;         // +0x24
    char           pad25[3];
    EventMap_s00dd_7020 mEvents;      // +0x28
    unsigned       mLastEventEntered; // +0x44
    float          mLastUpdateTime;   // +0x48
    float          mLogPosition[2];   // +0x4c
    float          mLogOffset[2];     // +0x54
    float          mLogTop;           // +0x5c
    float          mLogTopCurrent;    // +0x60
    int            mHistorySize;      // +0x64
    cSPUIAnimator* mpAnimator;        // +0x68
    AutoRefCount_s00dd_7020<IProperty_s00dd_7020> mpTuningProps;  // +0x6c

    cSPUIEventLog_s00dd_7020();
};

// @ 0x00dd7020
cSPUIEventLog_s00dd_7020::cSPUIEventLog_s00dd_7020()
    : mGlobalAlpha(0xff)
    , mbVisible(true)
    , mLastEventEntered(0)
    , mLastUpdateTime(0.0f)
    , mHistorySize(0)
{
    if (((PropertyManager_s00dd_7020*)SP::PropertyManager())->GetProperty(0x5c770db7, mpTuningProps.AsPPTypeParam()))
        g_015a2ca8.Notify((SP::cPropertyList*)mpTuningProps.mpObject);

    mLogTopCurrent = gEventLogDefaultLogTop;
    mLogTop = mLogTopCurrent;
    mpAnimator = new (kAllocNameUI, 0, 0, 0, 0) cSPUIAnimator();
}

// @ 0x00dd7160
Manager_s00dd_7160::~Manager_s00dd_7160()
{
    while (mEntries.mnSize)
        ((cSPUIEventLog*)this)->remove_event(mEntries.mpNodeLeft->mKey);
    delete mpOwned;
    mpOwned = 0;
    ShutdownLayoutStack();
    if (mpHelper)
        mpHelper->Release();
}

// ---- helpers for 0x00dd71e0 ----
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"
extern uint32_t g_16a0acc;                                      // 0x016a0acc
int GetRecorderState();                                         // 0x00435e90
void RecordEvent2(uint32_t a, uint32_t b);                      // 0x00435ed0
struct VObj;
extern "C" void* FUN_00ad7360(VObj* const& p) throw(...);       // 0x00ad7360, the event's object as a camera target
struct Quat_b137d0;
struct cTerrainCameraController_b137d0 { void FUN_00b13bb0(Quat_b137d0* out, int blend); };   // 0x00b13bb0
class cTribeModeStrategy;
void __fastcall FUN_00cd4b70(cTribeModeStrategy* self, int, int v);   // 0x00cd4b70
namespace SP { void* TribeModeStrategy(); }                     // 0x00cd40b0
namespace SP { class cGameCameraController; cGameCameraController* ActiveGameCamera(); }   // 0x00b3d280
namespace rw { namespace math { namespace fpu {
uint8_t operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x004232c0
} } }
namespace EventLogMessages {
struct LogMessage {   // EA::UTFWin::Message with the arguments the event log reads
    EA::UTFWin::IWindow* mSrc;
    EA::UTFWin::IWindow* mDst;
    uint32_t             mType;
    union {
        struct { int mFocusKind; int mWindowID; int mUnused; EA::UTFWin::IWindow* mFocusWindow; };
        struct { float mX; float mY; int mWheel; uint32_t mButtons; };
    };
};
struct CameraTarget {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual Quat_b137d0* GetTargetPosition();   // +0x2c
    char pad04[0x75 - 0x04];
    bool mbActive;                              // +0x75
};
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct WindowQuery : Slots<17> {                // EA::UTFWin::IWindowMgr
    virtual EA::UTFWin::IWindow* GetWindowFromPoint(const EA::Point2DT<float>& point);   // +0x44
};
// Each group of buttons has seven ids in a row.
template <typename T> __forceinline bool IsButtonOf(T id, T first) {
    if (id < first)
        return false;
    if (id >= first + 7)
        return false;
    return true;
}
typedef bool (__cdecl* ClickCallback)(uint32_t instanceID, uint32_t data);
class EventLogWindowProc : public SP::cSPUIEventLog {   // the event log as the window procedure of its windows
public:
    bool HandleUIMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message);   // 0x00dd71e0
};
}

// @ 0x00dd71e0
bool EventLogMessages::EventLogWindowProc::HandleUIMessage(EA::UTFWin::IWindow* window, const EA::UTFWin::Message& message)
{
    const LogMessage& msg = (const LogMessage&)message;
    if (msg.mType != 8 && msg.mType != 6 && msg.mType != 7 && msg.mType != 9) {
        if (msg.mType == 0x287259f6) {
            const int id = msg.mWindowID;
            if (id == 0x4000548) {
                RecordEvent2(g_16a0acc, GetRecorderState());
                if (window->GetId() == 0x35ee914) {
                    if (msg.mButtons & 1)
                        clear_events();
                    else
                        remove_event(window->GetChild(0x35eef1c, true)->GetCommandId());
                    return true;
                }
            } else if (IsButtonOf(id, 0x3ffb8f0)) {
                if (window->GetId() == 0x35ee914) {
                    RecordEvent2(0x87da9107, GetRecorderState());
                    cFeedbackEvent* const ev = find_event(window->GetChild(0x35eef1c, true)->GetCommandId());
                    if (ev) {
                        if (ev->m60 && ((ClickCallback)ev->m60)(ev->mInstanceID, ev->mData3))
                            return true;
                        ev->mTimeCreated = SPUIHelpers::GetElapsedSeconds();
                        CameraTarget* const target = (CameraTarget*)FUN_00ad7360((VObj* const&)ev->mpUserData);
                        if (target && target->mbActive) {
                            if (SP::ActiveGameCamera())
                                ((cTerrainCameraController_b137d0*)SP::ActiveGameCamera())->FUN_00b13bb0(target->GetTargetPosition(), 0);
                            ((void (__thiscall*)(void*, int))::FUN_00cd4b70)(SP::TribeModeStrategy(), 0);
                            return true;
                        }
                        if ((const Vector3&)ev->mPosition == (const Vector3&)gDefaultEventPosition)
                            return true;
                        if (SP::ActiveGameCamera()) {
                            ((cTerrainCameraController_b137d0*)SP::ActiveGameCamera())->FUN_00b13bb0((Quat_b137d0*)&ev->mPosition, 0);
                            return true;
                        }
                    }
                }
            }
        } else if (msg.mType == 10 && msg.mFocusKind == 1) {
            const uint32_t id = window->GetId();
            if (IsButtonOf(id, 0x3ffb8f0u) || IsButtonOf(id, 0x3fe9970u) || id == 0x3fffadc) {
                EA::UTFWin::IWindow* item = window->GetParent();
                while (item->GetId() != 0x35ee914)
                    item = item->GetParent();
                cFeedbackEvent* const ev = find_event(item->GetChild(0x35eef1c, true)->GetCommandId());
                if (ev) {
                    if (id == 0x3fffadc) {
                        if (window == msg.mFocusWindow && !ev->test(kfHistory)) {
                            update_ui(ev, true);
                            show_iconic_text(ev, true);
                        }
                    } else {
                        if (ev->test(kfIconicMode)) {
                            show_text(ev, window == msg.mFocusWindow);
                            show_iconic_text(ev, window == msg.mFocusWindow);
                        }
                        if (window == msg.mFocusWindow) {
                            update_ui(ev, true);
                            show_iconic_text(ev, true);
                        }
                    }
                }
            }
        }
        return false;
    }

    // Let the window under the cursor have the mouse message instead.
    window->SetFlag(0x10, true);
    EA::Point2DT<float> point(msg.mX, msg.mY);
    point = window->WindowToScreen(point);
    EA::UTFWin::IWindow* const under = ((WindowQuery*)window->GetManager())->GetWindowFromPoint(point);
    if (under && under != window && !window->AsInterface((EA::COM::InterfaceId)0x8ed27e7a)) {
        point = under->ScreenToWindow(point);
        LogMessage forwarded = msg;
        forwarded.mX = point.x;
        forwarded.mY = point.y;
        under->GetManager()->SendMsg(0, under, (const EA::UTFWin::Message&)forwarded, false);
    }
    window->SetFlag(0x10, false);
    return false;
}

// globals this file uses, with the values the game starts with
float g_01486110 = 5.0f;  // 0x01486110

// @ 0x00dd85c0
EventSlot& EventMap_s00dd_85c0::GetOrInsert(const uint32_t& key)
{
    EventIter_s00dd_85c0 itLower(lower_bound(key));
    if ((itLower == end()) || key < itLower.mpNode->mValue.first)
        itLower = insert(itLower, EventPair(key, EventSlot()));
    return itLower.mpNode->mValue.second;
}

// ---- items of slice s00dd7620 begin (stand-ins kept in the file's _s00dd_<addr> style)
#pragma pack(push, 4)
struct Entry_s00dd_7620 {
    char pad0[0x0c];
    uint32_t mFlags;              // +0x0c
    char pad1[0x34 - 0x10];
    float mWeight;                // +0x34
    char pad2[0x48 - 0x38];
    uint32_t mKey;                // +0x48
    uint32_t mOwner;              // +0x4c
    uint32_t pad3;
    uint32_t mTag;                // +0x54
};
struct MapNode_s00dd_7620 {
    MapNode_s00dd_7620* mpRight;  // +0x00
    MapNode_s00dd_7620* mpLeft;   // +0x04
    MapNode_s00dd_7620* mpParent; // +0x08
    uint32_t mColor;              // +0x0c
    uint32_t mKey;                // +0x10
    Entry_s00dd_7620* mpValue;    // +0x14
};
struct KeyVec_s00dd_7620 {                 // eastl::fixed_vector<uint32_t, 32>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mPad;
    uint32_t mBuffer[32];

    KeyVec_s00dd_7620() {
        mpPoolBegin = mBuffer;
        uint32_t* const p = mBuffer;
        mpEnd = p;
        mpBegin = p;
        mpCapacity = p + 32;
    }
    ~KeyVec_s00dd_7620() {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p)      // DoDestroyValues: nothing to destroy, but the loop reads the bounds
            ;
        DoFree(mpBegin);
    }
    __forceinline void DoFree(uint32_t* p) { if (p && (void*)p != mpPoolBegin) operator delete[](p); }
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    void push_back(const uint32_t& value) {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) uint32_t(value);
        else
            ((PtrVec_s00cd0550*)this)->insert((void**)mpEnd, (void**)&value);
    }
};
struct EventLogIter {                      // eastl::rbtree_iterator over cSPUIEventLogMap
    MapNode_s00dd_7620* mpNode;
    EventLogIter(const MapNode_s00dd_7620* pNode) : mpNode((MapNode_s00dd_7620*)pNode) {}
    EventLogIter(const EventLogIter& other) : mpNode(other.mpNode) {}
    bool operator==(const EventLogIter& other) const { return mpNode == other.mpNode; }
    bool operator!=(const EventLogIter& other) const { return mpNode != other.mpNode; }
    EventLogIter& operator++() { mpNode = (MapNode_s00dd_7620*)RBTreeIncrement((RBNode*)mpNode); return *this; }
    MapNode_s00dd_7620* operator->() const { return mpNode; }
};
struct EventLogTree : cSPUIEventLogMap {   // the inline members of eastl::map that 0x00dd7620 uses
    MapNode_s00dd_7620* Anchor() { return (MapNode_s00dd_7620*)&mAnchor; }
    EventLogIter begin() { return EventLogIter(Anchor()->mpLeft); }
    EventLogIter end() { return EventLogIter(Anchor()); }
    EventLogIter find(const uint32_t& key) {
        MapNode_s00dd_7620* pCurrent = Anchor()->mpParent;
        MapNode_s00dd_7620* pRangeEnd = Anchor();
        while (pCurrent) {
            if (!(pCurrent->mKey < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpLeft;
            } else
                pCurrent = pCurrent->mpRight;
        }
        if (pRangeEnd != Anchor() && !(key < pRangeEnd->mKey))
            return EventLogIter(pRangeEnd);
        return EventLogIter(Anchor());
    }
};
struct EventLog_s00dd_7620 {
    char pad[0x28];
    EventLogTree mEvents;                  // +0x28

    __forceinline Entry_s00dd_7620* GetEvent(uint32_t key) {
        EventLogIter it = mEvents.find(key);
        if (it == mEvents.end())
            return 0;
        return it->mpValue;
    }
    __forceinline void remove_event(uint32_t key) { ((SP::cSPUIEventLog*)this)->remove_event(key); }
    __forceinline void Expire(uint32_t key) {
        Entry_s00dd_7620* const e = GetEvent(key);
        if (e) {
            e->mFlags &= ~4u;
            _ReadWriteBarrier();           // as in SP::cSPUIEventLog::RemoveEvent (0x00dd6d10)
            e->mWeight = 0.0f;
        }
    }
    bool Fn(uint32_t ownerId, bool bRemove, uint32_t tag);
};
#pragma pack(pop)

// @ 0x00dd7620
// Removes the events of one owner, or only those with the given tag.
bool EventLog_s00dd_7620::Fn(uint32_t ownerId, bool bRemove, uint32_t tag)
{
    bool found = false;
    KeyVec_s00dd_7620 keys;

    for (EventLogIter it(mEvents.begin()); it != mEvents.end(); ++it) {
        Entry_s00dd_7620* const e = it->mpValue;
        if (e->mOwner == ownerId && (tag == 0 || tag == e->mTag))
            keys.push_back(e->mKey);
    }
    while (!keys.empty()) {
        found = true;
        const uint32_t key = keys.back();
        if (!bRemove)
            remove_event(key);
        else
            Expire(key);
        keys.pop_back();
    }
    return found;
}

// ---- items of slice s00dd7770 begin (stand-ins kept in the file's _s00dd_<addr> style)
extern "C" char g_147ce34[];
extern "C" char g_147ce24[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_147cee0[] = "UI/spAwardIconLayout";    // 0x0147cee0
extern "C" char g_147cec8[] = "EventLog_Award_Icons";    // 0x0147cec8
struct IRef_s00dd_7770 {
    virtual void V00();
    virtual void Release();
};
struct Vec4_s00dd_7770 { float x, y, z, w; };
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4* pOut);      // 0x00805ea0
struct cKey_s00dd_78b0 {
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
struct cAreaCorner_s00dd_78b0 {
    float x, y;
    cAreaCorner_s00dd_78b0& operator=(const cAreaCorner_s00dd_78b0& o) { x = o.x; y = o.y; return *this; }
};
// A window area, copied corner by corner.
struct cArea_s00dd_78b0 {
    float x1, y1, x2, y2;
    cArea_s00dd_78b0(float left, float top, float right, float bottom) : x1(left), y1(top), x2(right), y2(bottom) {}
    cArea_s00dd_78b0& operator=(const cArea_s00dd_78b0& o)
    {
        (cAreaCorner_s00dd_78b0&)x1 = (const cAreaCorner_s00dd_78b0&)o.x1;
        (cAreaCorner_s00dd_78b0&)x2 = (const cAreaCorner_s00dd_78b0&)o.x2;
        return *this;
    }
};
struct cFeedbackEvent_s00dd_7770 {
    void* mpVtable;
    void* mpVtable2;
    uint8_t mPad_008[0x48 - 0x08];
    float mRect0;
    float mRect1;
    float mRect2;
    float mRect3;
    IRef_s00dd_7770* mpRef;
    uint8_t mPad_05c[0x68 - 0x5c];
    char* mpBuffer;
    uint8_t mPad_06c[0x70 - 0x6c];
    char* mpBufferEnd;
    uint8_t mPad_074[0x78 - 0x74];
    cSPUILayout* mpLayout;

    void FUN_00dd7770();
    void InitLayouts();                                          // 0x00dd78b0
};

// @ 0x00dd7770
void cFeedbackEvent_s00dd_7770::FUN_00dd7770()
{
    cSPUILayout* pLayout = mpLayout;
    mpVtable = g_147ce34;
    mpVtable2 = g_147ce24;
    if (gLayoutStack.mpEnd < gLayoutStack.mpCapacity)
    {
        cSPUILayout** __restrict pSlot = gLayoutStack.mpEnd++;
        if (pSlot)
            *pSlot = pLayout;
    }
    else
    {
        gLayoutStack.DoInsertValue(gLayoutStack.mpEnd, pLayout);
    }
    pLayout->SetVisibility(false);

    char* pBuf = mpBuffer;
    if (((mpBufferEnd - pBuf) & ~1) > 2 && pBuf)
        operator delete[](pBuf);
    if (mpRef)
        mpRef->Release();
    mpVtable2 = g_13ec458;
    mpVtable = g_13eb938;
}

// @ 0x00dd7820
void PrewarmEventLogItemLayouts()
{
    cSPUILayout* layouts[10];
    for (int i = 0; i < 10; i++)
        layouts[i] = (cSPUILayout*)GetEventLogItemLayout();
    for (int i = 0; i < 10; i++) {
        cSPUILayout* layout = layouts[i];
        if (gLayoutStack.mpEnd < gLayoutStack.mpCapacity) {
            cSPUILayout** __restrict p = gLayoutStack.mpEnd++;
            if (p)
                *p = layout;
            layout->SetVisibility(false);
        } else {
            gLayoutStack.DoInsertValue(gLayoutStack.mpEnd, layout);
            layout->SetVisibility(false);
        }
    }
}

// @ 0x00dd78b0
// Starts the log at the bottom of the main window and loads the layout of the award icons.
void cFeedbackEvent_s00dd_7770::InitLayouts()
{
    PrewarmEventLogItemLayouts();
    Vec4_s00dd_7770 area;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
    *(cArea_s00dd_78b0*)&mRect0 = cArea_s00dd_78b0(0.0f, area.w - area.y, 0.0f, 0.0f);
    if (gpAwardIconLayout)
        return;
    void* pMem = operator new(0x18, g_147cee0, 0, 0, 0, 0);
    gpAwardIconLayout = ::new (pMem) cSPUILayout();
    cKey_s00dd_78b0 key;
    key.mInstance = EA::Hash::FNV1_String8(g_147cec8, 0x811c9dc5, 1);
    key.mType = 0x510a95b;
    key.mGroup = 0x40464100;
    gpAwardIconLayout->Init(*(const EA::ResourceMan::Key*)&key, false, 0x5b598fa);
}

// ---- items of slice s00dd7970 begin (stand-ins kept in the file's _s00dd_<addr> style)
#include <new>
#pragma pack(push, 4)
struct Point_s00dd_7970 {
    float x, y;
    Point_s00dd_7970() {}
    Point_s00dd_7970(float a, float b) : x(a), y(b) {}
    Point_s00dd_7970(const Point_s00dd_7970& p) : x(p.x), y(p.y) {}
    Point_s00dd_7970& operator=(const Point_s00dd_7970& p) { x = p.x; y = p.y; return *this; }
    bool operator!=(const Point_s00dd_7970& p) const { return x != p.x || y != p.y; }
};
struct Rect_s00dd_7970 {
    float x1, y1, x2, y2;
    Rect_s00dd_7970(const Rect_s00dd_7970& r) : x1(r.x1), y1(r.y1), x2(r.x2), y2(r.y2) {}
};
struct Object_s00dd_7970 {
    virtual int AddRef();
    virtual int Release();
};
#define PVs00dd7970 virtual void PVCAT(pv7970_, __COUNTER__)();
#define PV2s00dd7970 PVs00dd7970 PVs00dd7970
#define PV4s00dd7970 PV2s00dd7970 PV2s00dd7970
#define PV8s00dd7970 PV4s00dd7970 PV4s00dd7970
struct IWindow_s00dd_7970 : Object_s00dd_7970 {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual uint32_t GetFlags();                                 // +0x28
    virtual void v2c(); virtual void v30(); virtual void v34();
    virtual const Rect_s00dd_7970& GetRealArea();                // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void SetShadeColor(uint32_t color);                  // +0x5c
    virtual void v60();
    virtual void SetLocation(float x, float y);                  // +0x64
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void vb8(); virtual void vbc();
    virtual Point_s00dd_7970 ToGlobalCoordinates(Point_s00dd_7970 p);  // +0xc0
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0();
    virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0();
    virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual IWindow_s00dd_7970* FindWindowByID(uint32_t id, bool recursive); // +0xf0
};
enum { kWinFlagVisible_s00dd_7970 = 1 };
struct cSPUILayout_s00dd_7970 { public:
    IWindow_s00dd_7970* FindWindowByID(uint32_t id, bool recursive) {  // 0x008105b0
        return (IWindow_s00dd_7970*)((cSPUILayout*)this)->FindWindowByID(id, recursive);
    }
};
struct cSPUIAnimBase0_s00dd_7970 { virtual void f0(); uint32_t field_4; };
struct cSPUIAnimBase1_s00dd_7970 { virtual void f1(); };
struct cSPUIWindowAnimation_s00dd_7970 : cSPUIAnimBase0_s00dd_7970, cSPUIAnimBase1_s00dd_7970 {
    Object_s00dd_7970* mpTarget;                                 // +0x0c
    char mPayload[0x70];                                         // +0x10..+0x80 (AnimationStorage is 0x80 bytes)
    virtual void f0();
    virtual void f1();
    ~cSPUIWindowAnimation_s00dd_7970() { if (mpTarget) mpTarget->Release(); }
};
cSPUIWindowAnimation_s00dd_7970 SPUICreateWindowAnimationTargetShadeAlpha_s00dd_7970(
    IWindow_s00dd_7970* window, uint32_t alpha, float startTime, float duration, int interpolation);  // 0x007f8290
cSPUIWindowAnimation_s00dd_7970 SPUICreateWindowAnimationTargetPosition_s00dd_7970(
    IWindow_s00dd_7970* window, Point_s00dd_7970 target, float startTime, float duration, int interpolation);  // 0x007f80d0
struct cSPUIAnimator_s00dd_7970 { public:
    void AddAnimation(const cSPUIWindowAnimation_s00dd_7970& anim, Object_s00dd_7970* owner, uint32_t id) {  // 0x007f8d10
        ((SPUIAnimatorImpl*)this)->AddAnimation((AnimationStorage const*)&anim, (EA::COM::IRefCount*)owner, id);
    }
};
int HasActiveModalWindow();                                      // 0x00809970
int GetUniverseContext();                                        // 0x01021080, SP::cSPLivingUniverse
float gEventLogItemSpacing;            // vertical spacing between events
uint32_t gEventLogFadeTextAlphaWhenModalUI;         // event alpha while the log is active
bool g_016a0a1c;             // animate layout changes
float gEventLogPermanentGroupTopMargin;            // gap after the permanent events
float gEventLogActiveGroupTopMargin;            // gap after the normal events
float gEventLogExpandedTextTime;            // fade-out delay
struct cFeedbackEvent_s00dd_7970 : Object_s00dd_7970 {
    uint32_t pad04[2];
    uint32_t mFlags;                    // +0x0c eastl::bitset<12>
    uint32_t mCategory;                 // +0x10
    uint32_t pad14[6];
    float mTimeAnimStarted;             // +0x2c
    float mTimeCreated;                 // +0x30
    float mTimeToLive;                  // +0x34 (-1: until replaced)
    float mRemoveTime;                  // +0x38 (-1: never)
    uint32_t pad3c;
    bool mbUniverseBound;               // +0x40
    void* mpUniverseContext;            // +0x44
    uint32_t mInstanceID;               // +0x48
    uint32_t pad4c[11];
    cSPUILayout_s00dd_7970* mpItemLayout;  // +0x78
    uint32_t mBackGroundId;             // +0x7c
    Point_s00dd_7970 mTargetBackPos;    // +0x80
    Point_s00dd_7970 mTargetIconPos;    // +0x88

    // Flag access as in eastl::bitset: the bit is read through a copy of the word.
    bool test(int n) const {
        uint32_t flags = mFlags;
        bool bSet = (flags >> n) & 1;
        return bSet;
    }
    void set(int n) {
        uint32_t* pWord = &mFlags;
        pWord[0] |= 1u << n;
    }
    void reset(uint32_t mask) {
        uint32_t* pWord = &mFlags;
        pWord[0] &= ~mask;
    }
};
template <class T> struct AutoRefCount_s00dd_7970 {
    T* mpObject;
    AutoRefCount_s00dd_7970(T& object) : mpObject(&object) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s00dd_7970(const AutoRefCount_s00dd_7970& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s00dd_7970() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T& operator*() const { return *mpObject; }
};
typedef AutoRefCount_s00dd_7970<cFeedbackEvent_s00dd_7970> EventPtr_s00dd_7970;
EventPtr_s00dd_7970* copy_006782c0(EventPtr_s00dd_7970* first, EventPtr_s00dd_7970* last, EventPtr_s00dd_7970* dest);
struct EventVector_s00dd_7970 {
    EventPtr_s00dd_7970* mpBegin;
    EventPtr_s00dd_7970* mpEnd;
    EventPtr_s00dd_7970* mpCapacity;
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    uint32_t mPad;
    uint32_t mBuffer[64];
    EventVector_s00dd_7970() {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = (EventPtr_s00dd_7970*)mBuffer;
        mpCapacity = (EventPtr_s00dd_7970*)mBuffer + 64;
    }
    ~EventVector_s00dd_7970() {
        EventPtr_s00dd_7970* const pEnd = mpEnd;
        for (EventPtr_s00dd_7970* p = mpBegin; p < pEnd; ++p)
            p->~EventPtr_s00dd_7970();
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    EventPtr_s00dd_7970& back() { return mpEnd[-1]; }
    // noalias: writes only the vector, its elements and their reference counts, and keeps neither address.
    __declspec(noalias) void DoInsertValue(EventPtr_s00dd_7970* position, const EventPtr_s00dd_7970& value);  // 0x00edafd0
    void push_back(const EventPtr_s00dd_7970& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) EventPtr_s00dd_7970(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void pop_back() {
        --mpEnd;
        mpEnd->~EventPtr_s00dd_7970();
    }
    EventPtr_s00dd_7970* erase(EventPtr_s00dd_7970* first, EventPtr_s00dd_7970* last) {
        EventPtr_s00dd_7970* const position = copy_006782c0(last, mpEnd, first);
        EventPtr_s00dd_7970* const pEnd = mpEnd;
        for (EventPtr_s00dd_7970* p = position; p < pEnd; ++p)
            p->~EventPtr_s00dd_7970();
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct EventNode_s00dd_7970 : rbtree_node_base {
    uint32_t mKey;                 // +0x10
    EventPtr_s00dd_7970 mValue;    // +0x14
};
struct EventMap_s00dd_7970 {
    uint32_t mCompare;
    rbtree_node_base mAnchor;   // +0x04
    uint32_t mnSize;
    uint32_t mAllocator;
    EventNode_s00dd_7970* find(uint32_t key) {
        EventNode_s00dd_7970* pCurrent = (EventNode_s00dd_7970*)mAnchor.mpNodeParent;
        rbtree_node_base* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!(pCurrent->mKey < key)) {
                pRangeEnd = pCurrent;
                pCurrent = (EventNode_s00dd_7970*)pCurrent->mpNodeLeft;
            } else
                pCurrent = (EventNode_s00dd_7970*)pCurrent->mpNodeRight;
        }
        if (pRangeEnd != &mAnchor && !(key < ((EventNode_s00dd_7970*)pRangeEnd)->mKey))
            return (EventNode_s00dd_7970*)pRangeEnd;
        return (EventNode_s00dd_7970*)&mAnchor;
    }
};
struct cSPUIEventLog_s00dd_7970 {
    uint32_t pad00[8];
    uint32_t mGlobalAlpha;          // +0x20
    bool mbVisible;                 // +0x24
    EventMap_s00dd_7970 mEvents;    // +0x28
    uint32_t mLastEventEntered;     // +0x44
    float mLastUpdateTime;          // +0x48
    Point_s00dd_7970 mLogPosition;  // +0x4c
    Point_s00dd_7970 mLogOffset;    // +0x54
    float mLogTop;                  // +0x5c
    float mLogTopCurrent;           // +0x60
    int mHistorySize;               // +0x64
    cSPUIAnimator_s00dd_7970* mpAnimator;  // +0x68

    void Update(bool bForceLayout);
};
#pragma pack(pop)

// @ 0x00dd7970
void cSPUIEventLog_s00dd_7970::Update(bool bForceLayout)
{
    struct Local {
        static __forceinline cFeedbackEvent_s00dd_7970* Find(cSPUIEventLog_s00dd_7970* log, uint32_t id) {
            EventNode_s00dd_7970* node = log->mEvents.find(id);
            if (node != (EventNode_s00dd_7970*)&log->mEvents.mAnchor)
                return node->mValue.mpObject;
            return 0;
        }
    };

    float spacing = gEventLogItemSpacing;
    float now = SPUIHelpers::GetElapsedSeconds();
    mLastUpdateTime = now;

    uint32_t alpha;
    if ((char)HasActiveModalWindow())
        alpha = gEventLogFadeTextAlphaWhenModalUI;
    else
        alpha = 0xff;
    bool bAnimate = g_016a0a1c && mbVisible;

    float y = mLogOffset.y + mLogPosition.y;
    Point_s00dd_7970 pos(mLogOffset.x + mLogPosition.x, y);
    Point_s00dd_7970 top(mLogOffset.x + mLogPosition.x, y);
    EventVector_s00dd_7970 removeList;
    EventVector_s00dd_7970 history;
    EventVector_s00dd_7970 normal;
    EventVector_s00dd_7970 permanent;

    for (rbtree_node_base* it = mEvents.mAnchor.mpNodeLeft; it != &mEvents.mAnchor;
         it = (rbtree_node_base*)RBTreeIncrement((RBNode*)it)) {
        cFeedbackEvent_s00dd_7970* pEvent = ((EventNode_s00dd_7970*)it)->mValue.mpObject;
        if (pEvent->test(kfHistory)) {
            EventPtr_s00dd_7970 ev(*pEvent);
            history.push_back(ev);
        } else if (pEvent->test(kfPermanent)) {
            EventPtr_s00dd_7970 ev(*pEvent);
            permanent.push_back(ev);
        } else {
            EventPtr_s00dd_7970 ev(*pEvent);
            normal.push_back(ev);
        }
    }

    // Layout, bottom-up: permanent events, then normal ones, then the history.
    EventVector_s00dd_7970* bins[4] = { &permanent, &normal, &history, 0 };
    for (EventVector_s00dd_7970** pBin = bins; *pBin; ++pBin) {
        EventVector_s00dd_7970* bin = *pBin;
        for (EventPtr_s00dd_7970* it = bin->mpEnd; it != bin->mpBegin; --it) {
            cFeedbackEvent_s00dd_7970* ev = it[-1].mpObject;
            IWindow_s00dd_7970* window = (IWindow_s00dd_7970*)((cSPUILayout*)ev->mpItemLayout)->FindWindowByID(0x035ee914, true);

            if (alpha != mGlobalAlpha && !ev->test(kfIconicMode)) {
                IWindow_s00dd_7970* shade = window->FindWindowByID(0x02b7a911, false);
                if (shade->GetFlags() & kWinFlagVisible_s00dd_7970) {
                    if (mbVisible) {
                        ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(
                            &(const AnimationStorage&)SPUICreateWindowAnimationTargetShadeAlpha_s00dd_7970(
                                shade, alpha, SPUIHelpers::GetElapsedSeconds(), gEventLogItemAnimationTime, 0),
                            (EA::COM::IRefCount*)ev, ((uint32_t)shade << 8) ^ 0x02b7a911);
                    } else {
                        shade->SetShadeColor((alpha << 24) + 0x00ffffff);
                    }
                }
            }

            if (ev->mRemoveTime != g_013eb1bc && now > ev->mTimeCreated + ev->mRemoveTime)
                ev->set(kfRemove);
            if (ev->mbUniverseBound && ev->mpUniverseContext != (void*)GetUniverseContext())
                ev->set(kfRemove);

            if (!ev->test(kfInvalid) && !ev->test(kfRemove)) {
                if (ev->test(kfNew)) {
                    window->SetLocation(pos.x, pos.y);
                    ((SP::cSPUIEventLog*)this)->update_ui((cFeedbackEvent*)ev, true);
                    ((SP::cSPUIEventLog*)this)->show_iconic_text((cFeedbackEvent*)ev, false);
                }
                if (bForceLayout || ev->mTargetIconPos != top || ev->mTargetBackPos != pos) {
                    if (!bAnimate) {
                        window->SetLocation(pos.x, pos.y);
                    } else {
                        ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(
                            &(const AnimationStorage&)SPUICreateWindowAnimationTargetPosition_s00dd_7970(
                                window, pos,
                                SPUIHelpers::GetElapsedSeconds(), gEventLogItemAnimationTime, 0),
                            (EA::COM::IRefCount*)ev, ((uint32_t)window << 8) ^ 0x035eef1c);
                        ev->mTargetBackPos = pos;
                        ev->mTargetIconPos = top;
                    }
                }

                // Measure the event at its target position, then put it back.
                Rect_s00dd_7970 oldArea = window->GetRealArea();
                window->SetLocation(pos.x, pos.y);
                IWindow_s00dd_7970* back = window->FindWindowByID(ev->mBackGroundId, true);
                Point_s00dd_7970 backTop = back->ToGlobalCoordinates(Point_s00dd_7970(0.0f, 0.0f));
                pos.y = backTop.y - spacing;
                IWindow_s00dd_7970* text = (IWindow_s00dd_7970*)((cSPUILayout*)ev->mpItemLayout)->FindWindowByID(ev->mCategory + 0x03ffb8f0, true);
                if (!(text->GetFlags() & kWinFlagVisible_s00dd_7970))
                    ((cSPUILayout*)ev->mpItemLayout)->FindWindowByID(ev->mCategory + 0x03fe9970, true);
                text->GetRealArea();
                text->ToGlobalCoordinates(Point_s00dd_7970(0.0f, 0.0f));
                top.y = pos.y - spacing;
                window->SetLocation(oldArea.x1, oldArea.y1);
            } else {
                EventPtr_s00dd_7970 ref(*ev);
                removeList.push_back(ref);
            }
        }

        if (!bin->empty()) {
            if (bin == &permanent && !permanent.empty()) {
                pos.y -= gEventLogPermanentGroupTopMargin;
                top.y -= gEventLogPermanentGroupTopMargin;
            } else if (bin == &normal && !normal.empty()) {
                pos.y -= gEventLogActiveGroupTopMargin;
                top.y -= gEventLogActiveGroupTopMargin;
            }
        }
    }

    mGlobalAlpha = alpha;
    mLogTopCurrent = top.y;

    // Timers.
    for (EventVector_s00dd_7970** pBin = bins; *pBin; ++pBin) {
        EventVector_s00dd_7970* bin = *pBin;
        for (EventPtr_s00dd_7970* it = bin->mpEnd; it != bin->mpBegin; --it) {
            cFeedbackEvent_s00dd_7970* ev = it[-1].mpObject;
            if (!(ev->mFlags & (1u << kfExpired))) {
                if (ev->test(kfNew) || ev->test(kfTextDirty)) {
                    ev->reset((1u << kfNew) | (1u << kfTextDirty));
                    ((SP::cSPUIEventLog*)this)->update_event_ui_state((cFeedbackEvent*)ev);
                }
                float timeToLive = ev->mTimeToLive;
                if (timeToLive != g_013eb1bc) {
                    float endTime = ev->mTimeCreated + timeToLive;
                    if (now > endTime) {
                        ev->set(kfExpired);
                    } else if (!ev->test(kfIconicMode) && now > endTime + gEventLogIconicModeTextDuration) {
                        ev->set(kfIconicMode);
                        ((SP::cSPUIEventLog*)this)->update_event_ui_state((cFeedbackEvent*)ev);
                        ((SP::cSPUIEventLog*)this)->show_text((cFeedbackEvent*)ev, false);
                    }
                } else if (ev->test(kfHistory)) {
                    if (!ev->test(kfIconicMode) && now > ev->mTimeCreated + timeToLive + gEventLogIconicModeTextDuration) {
                        ev->set(kfIconicMode);
                        ((SP::cSPUIEventLog*)this)->update_event_ui_state((cFeedbackEvent*)ev);
                        ((SP::cSPUIEventLog*)this)->show_text((cFeedbackEvent*)ev, false);
                    }
                    IWindow_s00dd_7970* window = (IWindow_s00dd_7970*)((cSPUILayout*)ev->mpItemLayout)->FindWindowByID(0x035ee914, true);
                    if (mLogTop > window->ToGlobalCoordinates(Point_s00dd_7970(0.0f, 0.0f)).y) {
                        cFeedbackEvent_s00dd_7970* other = Local::Find(this, ev->mInstanceID);
                        if (other) {
                            other->reset(1u << kfTextDirty);
                            other->mTimeToLive = 0.0f;
                        }
                    }
                }
            } else if (!ev->test(kfHistory) && !ev->test(kfDoNotAddToHistory)) {
                ((SP::cSPUIEventLog*)this)->add_to_history((cFeedbackEvent*)ev);
            } else {
                ev->set(kfRemove);
            }

            if (ev->mTimeAnimStarted > 0.0f && now > ev->mTimeAnimStarted + gEventLogExpandedTextTime)
                ((SP::cSPUIEventLog*)this)->update_ui((cFeedbackEvent*)ev, false);
        }
    }

    while (!removeList.empty()) {
        ((SP::cSPUIEventLog*)this)->remove_event(removeList.back()->mInstanceID);
        removeList.pop_back();
    }
    removeList.clear();
    history.clear();
    normal.clear();
    permanent.clear();
}

// ---- items of slice s00dd85c0 / 0x00dd8640 begin (stand-ins kept in the file's _s00dd_<addr> style)
#pragma pack(push, 4)
struct Object_s00dd_85c0 {
    virtual int AddRef();
    virtual int Release();
};
struct Point_s00dd_85c0 { float x, y; };
#define PV85c0 virtual void PVCAT(pv85c0_, __COUNTER__)();
#define PV2_85c0 PV85c0 PV85c0
#define PV4_85c0 PV2_85c0 PV2_85c0
#define PV8_85c0 PV4_85c0 PV4_85c0
struct IWindow_s00dd_85c0 : Object_s00dd_85c0 {
    PV8_85c0 PV8_85c0 PV2_85c0 PV85c0                       // slots 2..20 (+0x08..+0x50)
    virtual void SetCommandID(uint32_t id);                  // +0x54
    PV85c0                                                   // +0x58
    virtual void SetShadeColor(uint32_t color);              // +0x5c
    PV4_85c0 PV2_85c0 PV85c0                                 // +0x60..+0x78
    virtual void SetFlag(uint32_t flag, bool value);         // +0x7c
    PV8_85c0 PV8_85c0 PV8_85c0 PV4_85c0                      // +0x80..+0xec
    virtual IWindow_s00dd_85c0* FindWindowByID(uint32_t id, bool recursive); // +0xf0
    PV4_85c0                                                 // +0xf4..+0x100
    virtual void AddWinProc(void* pWinProc);                 // +0x104
};
class cSPUILayout_s00dd_85c0 { public:
    IWindow_s00dd_85c0* FindWindowByID(uint32_t id, bool recursive) {  // 0x008105b0
        return (IWindow_s00dd_85c0*)((cSPUILayout*)this)->FindWindowByID(id, recursive);
    }
};
struct cSPUIAnimBase0_s00dd_85c0 { virtual void f0(); uint32_t field_4; };
struct cSPUIAnimBase1_s00dd_85c0 { virtual void f1(); };
struct cSPUIWindowAnimation_s00dd_85c0 : cSPUIAnimBase0_s00dd_85c0, cSPUIAnimBase1_s00dd_85c0 {
    Object_s00dd_85c0* mpTarget;                                       // +0x0c
    virtual void f0();
    virtual void f1();
    ~cSPUIWindowAnimation_s00dd_85c0() { if (mpTarget) mpTarget->Release(); }
};
cSPUIWindowAnimation_s00dd_85c0 SPUICreateWindowAnimationTargetShadeAlpha_s00dd_85c0(
    IWindow_s00dd_85c0* window, uint32_t alpha, float startTime, float duration, int interpolation);  // 0x007f8290
struct cSPUIAnimator_s00dd_85c0 { public:
    void AddAnimation(const cSPUIWindowAnimation_s00dd_85c0& anim, Object_s00dd_85c0* owner, uint32_t id) {  // 0x007f8d10
        ((SPUIAnimatorImpl*)this)->AddAnimation((AnimationStorage const*)&anim, (EA::COM::IRefCount*)owner, id);
    }
};
uint32_t gEventLogDefaultWarningSound;           // sound ids per category
uint32_t gEventLogDefaultRewardSound;
uint32_t gEventLogDefaultInfoSound;
uint32_t gEventLogDefaultMissionSound;
uint32_t gEventLogDefaultTutorialSound;
extern uint32_t g_015a2b3c[7];  // category property keys
extern uint32_t g_015a2b5c[];   // scale property keys
extern int g_015a2b88;          // number of scale keys
extern "C" const char g_13ec47c[]; // string compared with the "close callback" property
struct Property_s00dd_85c0 {
    uint32_t pad0[4];
    uint16_t mnFlags;     // +0x10 (low byte holds the 0x30 "indirect" bits)
    uint16_t mnType;      // +0x12
    bool* GetBool() { return ((EA::Variant*)this)->GetBool(); }      // 0x0041e920
};
struct Key_s00dd_85c0 { uint32_t mInstance, mType, mGroup; };
class cPropertyList_s00dd_85c0 { public:
    virtual int AddRef();
    virtual int Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual bool HasProperty(uint32_t id);                         // +0x1c
    virtual void v8();
    virtual bool GetProperty(uint32_t id, Property_s00dd_85c0** out); // +0x24
};
struct cPropertyManager_s00dd_85c0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetPropertyList(uint32_t a, uint32_t b, cPropertyList_s00dd_85c0** out);  // +0x2c
};
inline cPropertyManager_s00dd_85c0* PropertyManager_s00dd_85c0()           // 0x0067de30
{
    return (cPropertyManager_s00dd_85c0*)SP::PropertyManager();
}
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0* p, uint32_t id, bool& out);  // 0x00407190
struct String8_s00dd_85c0 { char* mpBegin; char* mpEnd; char* mpCapacity; };
inline Property_s00dd_85c0* GetPropertyOfType_s00dd_85c0(cPropertyList_s00dd_85c0* list, uint32_t id, uint32_t type)
{
    Property_s00dd_85c0* prop;
    if (list && list->GetProperty(id, &prop) && prop->mnType == type)
        return prop;
    return 0;
}
inline void* PropertyData_s00dd_85c0(Property_s00dd_85c0* prop)
{
    void* p = prop;
    if (prop->mnFlags & 0x30)
        p = *(void**)prop;
    return p;
}
struct WString_s00dd_85c0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    void assign(const wchar_t* first, const wchar_t* last) {   // 0x00423650
        ((eastl::basic_string<wchar_t>*)this)->assign(first, last);
    }
};
typedef void (*EventCallback_s00dd_85c0)(uint32_t instanceID, void* arg);
void FUN_00ae0b80(uint32_t instanceID, void* arg);
enum { kfInvalid_s00dd_85c0 = 8, kfHistory_s00dd_85c0 = 9, kfPermanent_s00dd_85c0 = 11 };
struct cFeedbackEvent_s00dd_85c0 : Object_s00dd_85c0 {
    uint32_t pad04[2];
    uint32_t mFlags;                 // +0x0c eastl::bitset<12>
    uint32_t mCategory;              // +0x10
    uint32_t mScaleIndex;            // +0x14
    uint32_t pad18[2];
    float mPosition[3];              // +0x20
    float mTimeAnimStarted;          // +0x2c
    float mTimeCreated;              // +0x30
    float mTimeToLive;               // +0x34
    float mRemoveTime;               // +0x38
    uint32_t pad3c;
    bool mbUniverseBound;            // +0x40
    void* mpUniverseContext;         // +0x44
    uint32_t mInstanceID;            // +0x48
    uint32_t mTypeID;                // +0x4c
    uint32_t mGroupID;               // +0x50
    uint32_t mData;                  // +0x54
    uint32_t pad58;
    void* mpCallbackArg;             // +0x5c
    EventCallback_s00dd_85c0 mpCallback;      // +0x60
    EventCallback_s00dd_85c0 mpCloseCallback; // +0x64
    WString_s00dd_85c0 mEventString;          // +0x68
    cSPUILayout_s00dd_85c0* mpItemLayout;     // +0x78
    uint32_t pad7c[6];

    bool test(int n) const { return ((mFlags >> n) & 1) != 0; }
    void set(int n) { mFlags |= 1u << n; }
};
struct EventRef_s00dd_85c0 {
    cFeedbackEvent_s00dd_85c0* mpObject;
    EventRef_s00dd_85c0() : mpObject(0) {}
    ~EventRef_s00dd_85c0() { if (mpObject) mpObject->Release(); }
    EventRef_s00dd_85c0& operator=(cFeedbackEvent_s00dd_85c0* p);   // 0x00b5f950
};
struct ListRef_s00dd_85c0 {
    cPropertyList_s00dd_85c0* mpObject;
    ListRef_s00dd_85c0() : mpObject(0) {}
    ~ListRef_s00dd_85c0() { if (mpObject) mpObject->Release(); }
    cPropertyList_s00dd_85c0** Reset()
    {
        cPropertyList_s00dd_85c0* old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct EASystemAT_s00dd_85c0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int GetHandle();                                        // +0x20
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13();                                             // +0x24 .. +0x34
    virtual void PlaySoundEvent(uint32_t eventID);                   // +0x38
    virtual void v15();                                             // +0x3c
    virtual void SetSoundParam(uint32_t paramID, uint32_t value);    // +0x40
};
struct EventNode_s00dd_8640 : rbtree_node_base {
    uint32_t mKey;          // +0x10
    EventSlot mValue;       // +0x14
};
#pragma pack(pop)

// @ 0x00dd8640
uint32_t SP::cSPUIEventLog::PostFeedbackEvent(uint32_t instanceID, uint32_t groupID,
                                                     const float* pPosition, bool bAlways, int unused,
                                                     void* userData)
{
    (void)unused;
    ListRef_s00dd_85c0 list;
    PropertyManager_s00dd_85c0()->GetPropertyList(instanceID, groupID, list.Reset());
    if (!list.mpObject)
        return 0;

    Property_s00dd_85c0* prop;
    if (!list.mpObject->GetProperty(0x2c08dc2, &prop) || prop->mnType != 1 || !*prop->GetBool())
        return 0;

    EventRef_s00dd_85c0 ev;
    bool flag = !bAlways;
    if (list.mpObject->HasProperty(0x46a6e76))
        GetBoolProperty_s00dd_85c0(list.mpObject, 0x46a6e76, flag);

    bool reuse = false;
    if (!flag) {
        for (rbtree_node_base* it = mEvents.mAnchor.mpNodeLeft; it != &mEvents.mAnchor;
             it = (rbtree_node_base*)RBTreeIncrement((RBNode*)it)) {
            cFeedbackEvent_s00dd_85c0* e = (cFeedbackEvent_s00dd_85c0*)((EventNode_s00dd_8640*)it)->mValue.mpObject;
            if (e->mTypeID == instanceID && !e->test(kfHistory_s00dd_85c0)) {
                ModifyEventText(e->mInstanceID, e->mEventString.mpBegin);
                ev = e;
                if (ev.mpObject) {
                    if (ev.mpObject->mpCloseCallback)
                        ev.mpObject->mpCloseCallback(ev.mpObject->mInstanceID, ev.mpObject->mpCallbackArg);
                    ev.mpObject->mpCallbackArg = 0;
                    ev.mpObject->mpCallback = 0;
                    ev.mpObject->mpCloseCallback = 0;
                    reuse = true;
                }
                break;
            }
        }
    }
    if (!reuse) {
        cFeedbackEvent_s00dd_85c0* pNew = (cFeedbackEvent_s00dd_85c0*)new ("Simulator/cFeedbackEvent", 0, 0, 0, 0) cFeedbackEvent;
        if (pNew) {
            pNew->AddRef();
            ev.mpObject = pNew;
        }
    }

    IWindow_s00dd_85c0* window;
    if (ev.mpObject->test(kfInvalid_s00dd_85c0) ||
        !(window = ev.mpObject->mpItemLayout->FindWindowByID(0x035ee914, true)))
        return 0;

    window->AddWinProc(this);
    window->FindWindowByID(0x035eef1c, true)->SetCommandID(ev.mpObject->mInstanceID);
    window->SetFlag(1, mbVisible);
    window->FindWindowByID(0x03fffadc, true)->AddWinProc(this);
    IWindow_s00dd_85c0* shade = window->FindWindowByID(0x02b7a911, true);
    shade->SetShadeColor(0xffffff);
    ((cSPUIAnimator_s00dd_85c0*)mpAnimator)->AddAnimation(
        SPUICreateWindowAnimationTargetShadeAlpha_s00dd_85c0(
            shade, mGlobalAlpha, SPUIHelpers::GetElapsedSeconds(), gEventLogItemAnimationTime, 0),
        ev.mpObject, ((uint32_t)shade << 8) ^ 0x02b7a911);
    ev.mpObject->mTimeCreated = SPUIHelpers::GetElapsedSeconds();
    ev.mpObject->mTypeID = instanceID;
    ev.mpObject->mGroupID = groupID;
    ev.mpObject->mData = (uint32_t)userData;

    SP::cString text;
    SP::GetPropertyAsText(list.mpObject, 0x2bb8697, &text);
    const wchar_t* begin = text.c_str();
    const wchar_t* end = begin;
    while (*end)
        ++end;
    ev.mpObject->mEventString.assign(begin, begin + (end - begin));

    Key_s00dd_85c0 key;
    key.mInstance = key.mType = key.mGroup = 0;
    if (SP::GetPropertyAsKey_006a1250(list.mpObject, 0x402cc7d, &key)) {
        for (uint32_t i = 0; i < 7; ++i)
            if (g_015a2b3c[i] == key.mInstance)
                ev.mpObject->mCategory = i;
    }
    if (ev.mpObject->mCategory == 6) {
        Key_s00dd_85c0 key2;
        key2.mInstance = key2.mType = key2.mGroup = 0;
        if (SP::GetPropertyAsKey_006a1250(list.mpObject, 0x65fded2, &key2)) {
            for (int i = 0; i < g_015a2b88; ++i)
                if (g_015a2b5c[i] == key2.mInstance)
                    ev.mpObject->mScaleIndex = i;
        }
    }

    if (Property_s00dd_85c0* p = GetPropertyOfType_s00dd_85c0(list.mpObject, 0x2bb870e, 0xd))
        ev.mpObject->mTimeToLive = *(float*)PropertyData_s00dd_85c0(p);
    if (ev.mpObject->mTimeToLive < 0.0f || ev.mpObject->mCategory == 3) {
        ev.mpObject->mTimeToLive = -1.0f;
        ev.mpObject->mFlags |= 0x800;
    }
    if (Property_s00dd_85c0* p = GetPropertyOfType_s00dd_85c0(list.mpObject, 0x4b2df7c, 0xd))
        ev.mpObject->mRemoveTime = *(float*)PropertyData_s00dd_85c0(p);

    ev.mpObject->mbUniverseBound = false;
    if (Property_s00dd_85c0* p = GetPropertyOfType_s00dd_85c0(list.mpObject, 0x680959a, 1))
        ev.mpObject->mbUniverseBound = *(bool*)PropertyData_s00dd_85c0(p);
    if (ev.mpObject->mbUniverseBound)
        ev.mpObject->mpUniverseContext = (void*)GetUniverseContext();

    window->FindWindowByID(ev.mpObject->mCategory + 0x3ffb8f0, true)->AddWinProc(this);
    window->FindWindowByID(ev.mpObject->mCategory + 0x3fe9970, true)->AddWinProc(this);
    if (pPosition) {
        ev.mpObject->mPosition[0] = pPosition[0];
        ev.mpObject->mPosition[1] = pPosition[1];
        ev.mpObject->mPosition[2] = pPosition[2];
    }

    String8_s00dd_85c0 str;
    str.mpBegin = (char*)gEmptyString16;
    str.mpEnd = (char*)gEmptyString16;
    str.mpCapacity = (char*)(gEmptyString16 + 1);
    if (SP::GetPropertyAsString8((const SP::cPropertyList*)list.mpObject, 0x4498e8a,
                                 (eastl::basic_string<char, eastl::allocator>*)&str) &&
        strcmp(str.mpBegin, g_13ec47c) != 0) {
        flag = true;
        ev.mpObject->mpCallback = FUN_00ae0b80;
    } else {
        flag = false;
    }

    if (list.mpObject->HasProperty(0x3a788a6)) {
        Key_s00dd_85c0 snd;
        snd.mInstance = snd.mType = snd.mGroup = 0;
        SP::GetPropertyAsKey_006a1250(list.mpObject, 0x3a788a6, &snd);
        EASystemAT_s00dd_85c0* at = (EASystemAT_s00dd_85c0*)EA::Audio::GetSystemAT();
        RecordEvent2(snd.mInstance, at ? at->GetHandle() : 0);
    } else {
        uint32_t sound;
        switch (ev.mpObject->mCategory) {
            case 0: case 5: sound = gEventLogDefaultInfoSound; break;
            case 1: sound = gEventLogDefaultWarningSound; break;
            case 4: sound = gEventLogDefaultRewardSound; break;
            case 2: sound = gEventLogDefaultMissionSound; break;
            case 3: sound = gEventLogDefaultTutorialSound; break;
            default: sound = 0; break;
        }
        if (sound) {
            EASystemAT_s00dd_85c0* at = (EASystemAT_s00dd_85c0*)EA::Audio::GetSystemAT();
            RecordEvent2(sound, at ? at->GetHandle() : 0);
        }
    }

    mLastEventEntered = ev.mpObject->mInstanceID;
    ((EventMap_s00dd_85c0&)mEvents).GetOrInsert(mLastEventEntered).Assign((RefCountedSlotObject*)ev.mpObject);
    if (cFeedbackEvent* old = find_in_history((cFeedbackEvent*)ev.mpObject))
        remove_event(old->mInstanceID);
    update_event_ui_state((cFeedbackEvent*)ev.mpObject);
    if (flag) {
        Property_s00dd_85c0* p = GetPropertyOfType_s00dd_85c0(list.mpObject, 0x4d7f317, 1);
        if (p && *p->GetBool())
            ev.mpObject->mpCallback(ev.mpObject->mInstanceID, ev.mpObject->mpCallbackArg);
    }
    uint32_t result = mLastEventEntered;
    if (str.mpCapacity - str.mpBegin > 1 && str.mpBegin)
        operator delete[](str.mpBegin);
    return result;
}

// ---- items of slice s0136b420 begin (stand-ins kept in the file's _s00dd_<addr> style)
extern "C" unsigned char g_013c5ce0[];
extern "C" unsigned char g_014194ac[];
extern "C" unsigned char g_0147d0bc[];
extern "C" unsigned char g_016a0a60[4] = { 0 };
extern "C" unsigned char g_016a0a64[4] = { 0 };
extern "C" unsigned char g_016a0a68[4] = { 0 };
extern "C" int atexit(void (__cdecl*)());

// @ 0x0136b420
extern "C" void __cdecl FUN_0136b420(void)
{
    int t1003;
    int t1004;
    t1003 = (int)EA::Hash::FNV1_String8((const char*)g_0147d0bc, (unsigned int)((int)(-2128831035)), 1);
    *(int*)g_016a0a64 = (int)(t1003);
    t1004 = (int)((int)(*(int*)&g_015a2ca8));
    *(int*)g_016a0a68 = (int)(t1004);
    *(int*)&g_015a2ca8 = (int)((int)g_016a0a60);
    *(int*)g_016a0a60 = (int)((int)g_014194ac);
    gEventLogFadeTextAlphaWhenModalUI = 32;
    atexit((void (__cdecl*)())(void*)g_013c5ce0);
    return;
}
