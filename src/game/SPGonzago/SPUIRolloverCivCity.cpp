// src/game/SPGonzago/SPUIRolloverCivCity.cpp -- migrated from slice(s) s00e2b9d0, s00e29c80, s00e2d6a0, s00e2cb00 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIRolloverCivCity.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "game/types.h"
#include "SP/cRelationshipManager.h"
#include "cSPUILayoutManager.h"
#include "cSPUILayout.h"
#include "cSPUIPropertyLayout.h"
#include "SP/cString.h"
#include <new>
#include <math.h>
#include "eastl/map.h"
#include "EA/Variant.h"
#include "SP/cGameNounManager.h"
#include "SP/cTerrainEditor.h"
#include "SP/cStarManager.h"
#include "SP/cPropertyList.h"
#include "SP/PropertyHelpers.h"
#include "cSPUIAnimationSequence.h"
#include "SP/cSPUINewProgressBar.h"
#include "SP/cTribe.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "SP/GonzagoAccessor.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/SPUILayoutHelpers.h"
#include "sse_helpers.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct V_00b93c60 {  // defined in SPGonzago/SmallFunctions.cpp
    V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};
void operator delete[](void*);  // 0x00f47380
class IRef;
struct Variant_s0082_8c30;
namespace eastl { struct rbtree_node_base; }
struct C_801280 {  // defined in Spui/SPUICursorAttachmentLayout.cpp
    void* Ctor();  // 0x00801280
};
template <class To, class From>
static inline To as_ptr(From from) {
    union { From f; To t; } u;
    u.f = from;
    return u.t;
}
namespace civroll { struct Variant_s00e2_b9d0; }
struct CStringNode_s00e2_b680;
struct CStringTree_s00e2_b680 {
    void DoNukeSubtree(CStringNode_s00e2_b680* node);
};
struct CPL
{
    void*  mpVftable;      // +0x00
    void*  mpVftable2;     // +0x04
    char   pad008[0x3c];   // +0x08
    bool   mFlag44;        // +0x44
    char   pad045[0x33];   // +0x45..0x78
    CPL();                                                      // 0x008286d0
    ~CPL();                                                     // 0x00828670
    bool   Init() { return ((::cSPUIPropertyLayout*)this)->cSPUIPropertyLayout::Init(); }  // 0x00828250
    void*  GetRootWindow();  // 0x00828100
    void   SetKey(const wchar_t* key, int flags);               // 0x00827fc0 (ret 8)
    void   SetRootWindowId(uint32_t id);                        // 0x00c87bc0 (ret 4)
    bool   func24h();                                           // 0x00828be0
};
__declspec(noinline) void* CPL::GetRootWindow() {
    return as_ptr<::cSPUIPropertyLayout*>(this)->GetRootWindow();
}
struct cEntryMap {  // defined in Spui/SPUIPropertyLayout.cpp
    bool Set(unsigned int, Variant_s0082_8c30 const*, unsigned int, IRef*);  // 0x00828c30
};
struct IntMap {  // defined in SPGonzago/SPCity.cpp
    int* GetOrInsert(int const*);  // 0x00be0790
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
struct cCivilization {  // defined in SPGonzago/SPCivilization.cpp
    int FUN_00bf0f40();  // 0x00bf0f40
};
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    bool IsSoothingSongActive();  // 0x00c75650
};
struct WStr;
extern "C" void* FUN_006309e0(void*, short const*, WStr const*) throw(...);  // 0x006309e0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct IdVec;
IdVec* GetRelationshipEvents();  // 0x00d026d0
struct UIWindowInterface;
void PositionPopupWindow(UIWindowInterface*, UIWindowInterface*, char);  // 0x00808b20
class cSPUIPropertyLayout_s00e2_9c80;
int CountRolloverRows(cSPUIPropertyLayout_s00e2_9c80*);  // 0x00e2a760
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
using SP::cStarManager;

// ---- items of slice s00e2cb00 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
namespace EA {
namespace UTFWin {
class IWindow_s00e2_cb00 {
public:
virtual void W00();
virtual void W04();
virtual void W08();
virtual void W0c();
    virtual int32_t GetParentWindow();           // +0x10

virtual void W14();
virtual void W18();
virtual void W1c();
virtual void W20();
virtual void W24();
virtual void W28();
virtual void W2c();
virtual void W30();
virtual void W34();
virtual void W38();
virtual void W3c();
virtual void W40();
virtual void W44();
virtual void W48();
virtual void W4c();
virtual void W50();
virtual void W54();
virtual void W58();
virtual void W5c();
virtual void W60();
virtual void W64();
virtual void W68();
virtual void W6c();
virtual void W70();
virtual void W74();
virtual void W78();
virtual void W7c();
virtual void W80();
virtual void W84();
virtual void W88();
virtual void W8c();
virtual void W90();
virtual void W94();
virtual void W98();
virtual void W9c();
virtual void Wa0();
virtual void Wa4();
virtual void Wa8();
virtual void Wac();
virtual void Wb0();
virtual void Wb4();
virtual void Wb8();
virtual void Wbc();
virtual void Wc0();
virtual void Wc4();
virtual void Wc8();
virtual void Wcc();
virtual void Wd0();
virtual void Wd4();
    virtual void AddChildWindow(IWindow_s00e2_cb00* pWindow);        // +0xd8
};
}
}
namespace SPUIHelpers { ::cSPUILayoutManager* GetLayoutManager(); }  // 0x00805070
class cSPUIPropertyLayout_s00e2_cb00 {
public:
    bool Init();                                              // 0x00828250

    uint8_t m_pad000[0x78];
};
struct cEventVector {
    uint32_t* m_pBegin;                          // +0x00
    uint32_t* m_pEnd;                            // +0x04
    uint32_t* m_pCapacity;                       // +0x08
};
class cRelationshipValues {
public:
    void Reset()
    {
        m_pRoot = nullptr;
        m_nSize = 0;
        m_bMulti = 0;
        m_pAllocator = nullptr;
    }

    void* m_pRoot;                               // +0x00
    uint8_t m_pad004[0x0c];                      // +0x04
    uint32_t m_nSize;                            // +0x10
    uint8_t m_bMulti;                            // +0x14
    uint8_t m_pad015[3];                         // +0x15
    void* m_pAllocator;                          // +0x18
};
class cRelationshipManager_s00e2_cb00 {
public:
    float CalculateRelationshipEvent(uint32_t nFrom, uint32_t nTo, uint32_t nEvent);  // 0x00d03d70
};
static inline cRelationshipManager_s00e2_cb00* RelationshipManager_s00e2_cb00() {  // 0x00b3d2c0
    union { SP::cRelationshipManager* mReal; cRelationshipManager_s00e2_cb00* mStand; } u;
    u.mReal = SP::RelationshipManager();
    return u.mStand;
}
struct cAbsValueLess {
    float Abs(uint32_t nEvent) const
    {
        float fValue = *((IntMap*)m_pValues)->GetOrInsert((int const*)nEvent);
        return (float)fabs(fValue);
    }

    bool operator()(uint32_t nLeft, uint32_t nRight) const
    {
        return Abs(nLeft) > Abs(nRight);
    }

    cRelationshipValues* m_pValues;              // +0x00
};
class cStringMap {
public:
    struct Node {
        Node* m_pLeft;                           // +0x00
        Node* m_pRight;                          // +0x04
        void* m_pad008;                          // +0x08
        void* m_pad00c;                          // +0x0c
        uint32_t m_nKey;                         // +0x10
        SP::cString m_cValue;                    // +0x14
    };

    // the string slot for a key, inserted empty when the key is new
    SP::cString& operator[](const uint32_t& nKey);                // 0x00e2cb00
    // the map's own operator[] over the eastl container at +0xc4
    SP::cString& GetString(uint32_t nKey);

    // insert a node below the hint
    Node* Insert(Node* pHint, uint32_t nKey, const SP::cString& cValue);  // 0x00e2c770

    Node* m_pRoot;                               // +0x00
    Node m_stHeader;                             // +0x04
    uint32_t m_nSize;                            // +0x10
};
class cStringVector {
public:
    SP::cString& operator[](int32_t nIndex);     // 0x00e2ca70
    void resize(int32_t nSize) { operator[](nSize); }

    SP::cString* m_pBegin;                       // +0x00
    SP::cString* m_pEnd;                         // +0x04
    SP::cString* m_pCapacity;                    // +0x08
};
class cSPUIRolloverCivRelationship : public cSPUIPropertyLayout_s00e2_cb00 {
public:
    bool Init();                                 // 0x00e2cba0

    // cSPUIPropertyLayout occupies +0x00 .. +0x77
    SP::cString mTooManyCitiesString;            // +0x78
    SP::cString mTooCloseToUsString;             // +0x8c
    SP::cString mNemesisString;                  // +0xa0
    SP::cString mNemesisTitleString;             // +0xb4
    cStringVector m_vPersonality;                // +0xc8
    cStringMap m_mRelationshipStrings;           // +0xdc
    int32_t m_nRelationshipCount;                // +0xf8
};
static const uint32_t kStringTable = 0xa14ee9b6;
static const uint32_t kTooManyCitiesKey = 0x0526e60d;
static const uint32_t kTooCloseToUsKey = 0x0526e617;
static const uint32_t kNemesisKey = 0x05663bc8;
static const uint32_t kNemesisTitleKey = 0x0601a074;
static const uint32_t kPersonalityKeys[3] = { 0x0526e4d6, 0x0526e4db, 0x0526e4e1 };
// ---- items of slice s00e2cb00 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void RelationshipIntrosortLoop(cAbsValueLess& less, uint32_t* pFirst, uint32_t* pLast, int32_t nDepthLimit);  // 0x00e2d520 (stays in the slice: not this object's)

// ---- items of slice s00e2d6a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char kGameModeA;   // 0x01654c02
    extern char kGameModeB; // 0x01654c04
    extern char kGameModeC; // 0x01654c05
extern wchar_t gEmptyW[2];   // 0x01667bac
struct WStr {  // eastl::basic_string<wchar_t> (begin, end, capacity-end)
    wchar_t *b, *e, *cap;
};
struct Variant {  // EA::Variant
    char data[0x10];
    unsigned short mFlags;
    unsigned short mTypeId;
    void Set(int type, int kind, void* p, int size, int copy);   // 0x0093dd80
};
struct RolloverPoint {
    float x, y;
    RolloverPoint(float x_, float y_) : x(x_), y(y_) {}
    RolloverPoint(const RolloverPoint& o) : x(o.x), y(o.y) {}
};
struct IWindow {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual IWindow* QueryChild(unsigned id);                 // 0x0c
    virtual void v10();
    virtual void SetFlag14(int on);                           // 0x14
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void SetColor(unsigned argb);                     // 0x28
virtual void v2c();
virtual void v30();
    virtual float* GetArea();                                 // 0x34
    virtual float* GetParentArea();                           // 0x38
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
    virtual void v5c();
    virtual void SetArea(const float* r);                     // 0x60
    virtual void SetOffset(float x, float y);                 // 0x64
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetVisible(int a, int b);                    // 0x7c
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
    virtual RolloverPoint GetPos(RolloverPoint p);            // 0xc0
virtual void vc4();
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
virtual void ve4();
virtual void ve8();
virtual void vec();
    virtual IWindow* FindWindow(unsigned id, int recurse);    // 0xf0
};
struct Civ {
};
struct Owner { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void va();
virtual void vb();
virtual void vc();
virtual void vd();
virtual void ve();
virtual void vf();
virtual void v10();
virtual void v11();
virtual void v12();
               virtual int GetEmpireId(); };  // 0x4c
struct cRelationshipManager {
    float CalculateRelationshipAbsolute(int a, int b, int c);
    float CalculateRelationshipPersonality(Civ* a, Civ* b);
    float Relation2(Civ* a, Civ* b);       // FUN_00d007f0
    float CalculateRelationshipCityProximity(Civ* a, Civ* b);
    float Relation4(Civ* a, Civ* b);       // FUN_00d00b40
    void  GetThresholds(float* a, float* b, float* c, float* d);  // FUN_00d00750
};
struct Events { unsigned *b, *e, *c; char alloc; };
struct U32Vec {
    unsigned *b, *e, *c;
    void Truncate(int n);               // FUN_00b98ea0
};
void* CopyBytes(void* dst, const void* src, unsigned bytes);   // eastl DoInsertValue (uninitialized copy)
struct RelMap {   // 28-byte scored-event map / comparator
    unsigned a, b, c;
    void* root;
    unsigned d, e, f;
    RelMap() {}
    RelMap(const RelMap& o) { CopyFrom(&o); }
    ~RelMap() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)((eastl::rbtree_node_base*)root)); }
    void Build(int emp, int myEmp);     // constructs it as a cScoreMap
    void CopyFrom(const RelMap* o);     // FUN_00d01a40
    float* Find(unsigned* key);         // FUN_00be0790
};
struct cScoreMap;
void RelationshipAdjustHeap(uint32_t* first, int32_t hole, int32_t length,
    int32_t top, uint32_t value, cScoreMap less); // 0x00e2d220
void SortEvents(unsigned* b, unsigned* e, RelMap cmp);        // FUN_00e2d5f0
void SetNumberString(long long v, wchar_t* buf, int n);   // 0x00881ae0
class cSPUIPropertyLayout_s00e2_d6a0 { public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void Vf1c();
    virtual void Vf20();
    char pad[0x74];
};
struct cSPUIRolloverCivRelationship_s00e2_d6a0 : public cSPUIPropertyLayout_s00e2_d6a0 { public:
    SP::cString mTooManyCities;       // +0x78
    SP::cString mTooClose;            // +0x8c
    SP::cString mNemesis;             // +0xa0
    SP::cString mTerrain;             // +0xb4
    SP::cString* mPersonality;        // +0xc8
    char pad2[0x10];
    char mStringMap;              // +0xdc (map<uint, cString>)
    char pad3[0x1b];
    int mMaxRows;                 // +0xf8

    SP::cString* LookupString(unsigned* key);   // FUN_00e2cb00 on +0xdc
    void ShowRelationshipRollover(IWindow* anchor, int empireId, int anchorMode);  // 0x00e2d6a0 (cSPUIRolloverCivRelationship::ShowRelationshipRollover)
};
namespace civroll {
struct cSPUIRolloverCivRelationship_s00e2_b9d0;
void SetValueTextForRollover(cSPUIRolloverCivRelationship_s00e2_b9d0* layout, uint32_t id, float value);   // 0x00e2c590
}
// The text of one rollover row (eastl::basic_string<wchar_t>).
struct RolloverText : cWString {
    enum eInline { kInline };
    enum eBuffer { kBuffer };
    explicit RolloverText(const wchar_t* text) {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(text);
    }
    __forceinline RolloverText(const wchar_t* text, eInline) {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        const wchar_t* const last = text + Length(text);
        const uint32_t n = (uint32_t)(last - text);
        Reserve((uint32_t)(last - text) + 1);
        mpEnd = Copy(text, n, mpBegin);
        *mpEnd = 0;
    }
    __forceinline RolloverText(const wchar_t* text, eBuffer) {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        const wchar_t* const last = text + Length(text);
        const uint32_t n = (uint32_t)(last - text);
        ReserveBuffer((uint32_t)(last - text) + 1);
        mpEnd = Copy(text, n, mpBegin);
        *mpEnd = 0;
    }
    __forceinline ~RolloverText() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
    }
    static __forceinline uint32_t Length(const wchar_t* text) {
        const wchar_t* p = text;
        while (*p) ++p;
        return (uint32_t)(p - text);
    }
    static __forceinline wchar_t* Allocate(uint32_t n) {
        return (wchar_t*)operator new[](n * sizeof(wchar_t), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    __forceinline void Reserve(uint32_t n) {
        if (n > 1) {
            mpBegin = Allocate(n);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyW;
            mpEnd = mpBegin;
            mpCapacity = gEmptyW + 1;
        }
    }
    __forceinline void ReserveBuffer(uint32_t n) {
        if (n > 1) {
            mpBegin = Allocate(n);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyW;
            mpCapacity = gEmptyW + 1;
        }
    }
    static __forceinline wchar_t* Copy(const wchar_t* first, uint32_t n, wchar_t* dest) {
        CopyBytes(dest, first, n * sizeof(wchar_t));
        return dest + n;
    }
};
struct RolloverValue : Variant {
    __forceinline explicit RolloverValue(const RolloverText& text) {
        mFlags = 0; mTypeId = 0;
        Set(0x13, 9, (void*)&text, 0x10, 1);
    }
    __forceinline ~RolloverValue() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(0); }
};
static __forceinline void SetRowText(cSPUIRolloverCivRelationship_s00e2_d6a0* t, uint32_t id, const RolloverText& text) {
    __declspec(align(16)) RolloverValue v(text);
    ((cEntryMap*)t)->Set(id, (Variant_s0082_8c30 const*)&v, 1, 0);
}
static __forceinline void SetRowValue(cSPUIRolloverCivRelationship_s00e2_d6a0* t, int row, float value) {
    civroll::SetValueTextForRollover((civroll::cSPUIRolloverCivRelationship_s00e2_b9d0*)t, row + 0x4d18700, value);
}
// The event ids sorted for display.
struct RolloverEvents : U32Vec {
    uint32_t mAllocator[2];
    explicit RolloverEvents(const Events* ev) {
        ((::V_00b93c60*)this)->init((int)(ev->e - ev->b), (int)(&ev->alloc));
        e = Copy(ev->b, ev->e, b);
    }
    static __forceinline unsigned* Copy(const unsigned* first, const unsigned* last, unsigned* dest) {
        return (unsigned*)CopyBytes(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
    }
    __forceinline ~RolloverEvents() { if (b && b[-1]) operator delete[](b); }
};
struct RolloverScores {
    uint32_t mWords[3];
    void* mRoot;
    uint32_t mTail[3];
    RelMap& Map() { return *(RelMap*)this; }
    __forceinline ~RolloverScores() {
        for (void** node = (void**)mRoot; node; ) {
            ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)node[0]);
            void** next = (void**)node[1];
            operator delete[](node);
            node = next;
        }
    }
};
static __forceinline SP::cString& EventString(cSPUIRolloverCivRelationship_s00e2_d6a0* t, uint32_t eventId) {
    return (*(cStringMap*)&t->mStringMap)[eventId];
}
// ---- items of slice s00e2d6a0 end

// ---- items of slice s00e29c80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float gSPUIRowPad = 2.0f;                                        // 0x1481654 (2.0f)
extern const float gSPUIRowHeight = 88.0f;                                     // 0x14816ec (88.0f)
extern char gVftblCursorAttachment00[];                                // 0x01481694
extern char gVftblCursorAttachment04[];                                // 0x01481684
extern char gVftblCursorAttachment78[];                                // 0x01481668
struct IRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct IWindow_s00e2_9c80;
typedef IWindow_s00e2_9c80* WindowPtr;
struct IWindow_s00e2_9c80 : IRefCount {
    virtual void  P02();
    virtual IWindow_s00e2_9c80*  FindChildByID(uint32_t id);        // +0x0c
    virtual IWindow_s00e2_9c80*  GetParent();                       // +0x10
    virtual void  SetFlag(int v);                        // +0x14
    virtual void  P06();
    virtual void  P07();
    virtual void  P08();
    virtual void  P09();
    virtual void  P0a();
    virtual void  P0b();
    virtual void  P0c();
    virtual const float*  GetAreaRaw();                  // +0x34
    virtual const float*  GetArea();                     // +0x38 (left, top, right, bottom)
    virtual void  P0f();
    virtual void  P10();
    virtual void  P11();
    virtual void  P12();
    virtual void  P13();
    virtual void  P14();
    virtual void  P15();
    virtual void  P16();
    virtual void  SetShadeColor(uint32_t color);         // +0x5c
    virtual void  SetAreaA(const float* area);            // +0x60
    virtual void  SetPosition(float x, float y);          // +0x64
    virtual void  SetSize(float width, float height);     // +0x68
    virtual void  SetAreaB(const float* area);            // +0x6c
    virtual void  P1c();
    virtual void  P1d();
    virtual void  P1e();
    virtual void  SetVisible(int what, uint8_t on);       // +0x7c (the flag is passed zero-extended)
    virtual void  SetCaption(const wchar_t* text);        // +0x80
virtual void  P20();
virtual void  P21();
virtual void  P22();
virtual void  P23();
virtual void  P24();
virtual void  P25();
virtual void  P26();
virtual void  P27();
virtual void  P28();
virtual void  P29();
virtual void  P2a();
virtual void  P2b();
virtual void  P2c();
virtual void  P2d();
virtual void  P2e();
virtual void  P2f();
virtual void  P30();
virtual void  P31();
virtual void  P32();
virtual void  P33();
    virtual void  P34();                                  // +0xd4
    virtual void  AddChild(IWindow_s00e2_9c80* child);               // +0xd8
    virtual void  RemoveChild(IWindow_s00e2_9c80* child);            // +0xdc
virtual void  P38();
virtual void  P39();
virtual void  P3a();
virtual void  P3b();
    virtual IWindow_s00e2_9c80*  FindWindowByID2(uint32_t id, bool recursive);   // +0xf0
};
class cSPUILayout_s00e2_9c80 { public:
    IWindow_s00e2_9c80*  FindWindowByID(uint32_t id, bool recursive) {  // 0x008105b0
        union { ::cSPUILayout* mReal; void* mRaw; } u;
        u.mRaw = this;
        union { EA::UTFWin::IWindow* mWindow; WindowPtr mStandWindow; } v;
        v.mWindow = u.mReal->FindWindowByID(id, recursive);
        return v.mStandWindow;
    }
    uint8_t mData[0x28];                                            // sizeof == 0x28 (never read here)
};
struct AutoRefCount;
struct cProperty;
struct IPropertyManager {
virtual void  M00();
virtual void  M04();
virtual void  M08();
virtual void  M0c();
virtual void  M10();
virtual void  M14();
virtual void  M18();
virtual void  M1c();
virtual void  M20();
virtual void  M24();
    virtual void  M28();
    virtual void  AddProperty(const void* owner, uint32_t id, SP::cPropertyList** out);   // +0x2c
    virtual bool  GetPropertyList(uint32_t id, SP::cPropertyList** out);                  // +0x30
};
struct cProperty {
    uint8_t  mPad00[0x12];                                             // +0x00
    uint16_t mType;                                                    // +0x12
};
struct cPropertyList : IRefCount {
virtual void  L08();
virtual void  L0c();
virtual void  L10();
virtual void  L14();
virtual void  L18();
virtual void  L1c();
    virtual void  L20();
    virtual bool  GetProperty(uint32_t id, cProperty** out);  // +0x24
};
struct AutoRefCount {
    SP::cPropertyList* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    void Reset() { if (mpObject) { SP::cPropertyList* p = mpObject; mpObject = 0; p->Release(); } }
};
namespace SPUIHelpers {
    }
struct RBNode {
    uint8_t  mPad00[0x1c];                                             // +0x00
    uint32_t mField1c;                                                 // +0x1c
    uint32_t mField20;                                                 // +0x20
};
struct RBTreeIterator {
    RBTreeIterator() {}
    explicit RBTreeIterator(RBNode* node) : mNode(node) {}
    bool operator!=(const RBNode* other) const { return mNode != other; }
    bool operator!=(const RBTreeIterator& other) const { return mNode != other.mNode; }
    RBNode* mNode;                                                     // +0x00
    const RBNode* operator->() const { return mNode; }
    RBNode* operator->() { return mNode; }
};
RBNode* __cdecl RBTreeIncrement(RBNode* node);                         // 0x921580
struct RBTree;
struct RBAnchor {
    RBNode*  mpRight;                                                  // +0x00
    RBNode*  mpLeft;                                                   // +0x04
    RBNode*  mpParent;                                                 // +0x08
    uint32_t mColor;                                                   // +0x0c
};
struct RBTree {                                                        // eastl::map<uint32_t, ...> at +0x78
    uint32_t mCompare;                                                 // +0x78
    RBAnchor mAnchor;                                                  // +0x7c
    uint32_t mnSize;                                                   // +0x8c
    uint32_t mAllocator;                                               // +0x90
    void find(RBNode** out, const uint32_t& key);                      // 0xe5c780, body below
    RBNode* end() { return (RBNode*)&mAnchor; }
};
// eastl rbtree find (0x00e5c780, matched source in match/slices/s00e5c250): its body is visible so cl knows
// it touches only *out, and SetPrimaryPopulationGroupId reuses the dead id home for the result.
__declspec(noinline) void RBTree::find(RBNode** out, const uint32_t& key)
{
    RBAnchor* anchor = &mAnchor;
    RBAnchor* n = (RBAnchor*)mAnchor.mpParent;
    RBAnchor* lower = anchor;
    while (n) {
        if (((uint32_t*)n)[4] >= key) {
            lower = n;
            n = (RBAnchor*)n->mpLeft;
        } else {
            n = (RBAnchor*)n->mpRight;
        }
    }
    if (lower != anchor && *(const volatile uint32_t*)&key >= ((uint32_t*)lower)[4])
        *out = (RBNode*)lower;
    else
        *out = (RBNode*)anchor;
}
class cSPUIPropertyLayout_s00e2_9c80 {
public:
    virtual void  P00();                                      // +0x00 (dtor)
    virtual void  P04();
    virtual void  P08();
    virtual void  V0c();
    virtual void  V10();
    virtual void  V14();
    virtual void  V18();
    virtual void  V1c();
    virtual void  V20();
    virtual void  HideRollover();                             // +0x24

    bool Init() { return as_ptr<::cSPUIPropertyLayout*>(this)->cSPUIPropertyLayout::Init(); }  // 0x828250
    uint32_t GetEventMask() { return as_ptr<::cSPUIPropertyLayout*>(this)->cSPUIPropertyLayout::GetEventMask(); }  // 0x828070
    bool func24h();                                                    // 0x828be0

    int mRefCount;                                                     // +0x04
    int mField08;                                                      // +0x08
    cSPUILayout_s00e2_9c80 mLayout;                                               // +0x0c (0x28 bytes)
    uint8_t mPad34[0x10];                                              // +0x34
    bool mFlag44;                                                      // +0x44
    uint8_t mPad45[0x33];                                              // +0x45
    RBTree mTree;                                                      // +0x78
    uint32_t mCounter94;                                               // +0x94
    uint32_t mValue98;                                                 // +0x98
    uint32_t mKey9c;                                                   // +0x9c
    uint32_t mValueA0;                                                 // +0xa0
    uint8_t mFlagA4;                                                   // +0xa4
    uint8_t mPadA5;                                                    // +0xa5
    uint8_t mFlagA6;                                                   // +0xa6
    uint8_t mPadA7;                                                    // +0xa7
    uint32_t mFieldA8;                                                 // +0xa8
};
struct cSPUIRolloverCivCityVehicle : cSPUIPropertyLayout_s00e2_9c80 {
    bool Init(uint32_t arg);                                           // 0x00e2a550
    void SetPurposeIcon(int purpose);                                  // 0x00e2b4f0
    bool DoMessage(IWindow_s00e2_9c80* window, const struct WinMessage_s00e2b580& message);  // 0x00e2b580
};
struct cSPUICursorLayoutWidget : cSPUIPropertyLayout_s00e2_9c80 {
    void SetShown(bool shown);                                         // 0x00e2a600
};
struct cSPUIRolloverRelationship : cSPUIPropertyLayout_s00e2_9c80 {
    void HideRelationshipRollover();                                   // 0x00e2a6c0
};
struct cSPUIRolloverVehicleFlags : cSPUIPropertyLayout_s00e2_9c80 {
    uint32_t GetEventFlags();                                          // 0x00e2a690
};
struct cSPUIRolloverCityFlags : cSPUIPropertyLayout_s00e2_9c80 {
    uint32_t GetEventFlags();                                          // 0x00e2a6a0
};
struct cSPUIRolloverPropertyFlags : cSPUIPropertyLayout_s00e2_9c80 {
    uint32_t GetEventFlags();                                          // 0x00e2a5f0
};
struct cSPUIRolloverCivCityHall : cSPUIPropertyLayout_s00e2_9c80 {
    void SetSpecialtyIcon(uint32_t icon);                              // 0x00e2a7b0
    void calculate_layout();                                           // 0x00e2a920
    bool SetPrimaryPopulationGroupId(uint32_t id);                     // 0x00e2ab10
    void UpdatePlacement();                                            // 0x00e2abc0
    void read_properties();                                            // 0x00e2acc0
};
namespace UI {
class CursorAttachment : public cSPUIPropertyLayout_s00e2_9c80 {
public:
    void Dispose();                                                    // 0x00e2a5b0
};  // namespace UI
}
struct cSPUIRolloverCivCityVehicleCtor {
    void* mpVftable00;                                                 // +0x00
    void* mpVftable04;                                                 // +0x04
    uint8_t mPad08[0x70];                                              // +0x08
    void* mpVftable78;                                                 // +0x78

    void  SetRootWindowId(uint32_t id);                       // 0xc87bc0
    cSPUIRolloverCivCityVehicleCtor* Initialize();                     // 0x00e2a640
};
// ---- items of slice s00e29c80 end

// ---- items of slice s00e2b9d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define CAT2_(a, b) a##b
#define CAT_(a, b) CAT2_(a, b)
#define PV virtual void CAT_(_pv, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
namespace civroll {
}
namespace civroll {
extern "C" SP::cString* FUN_00e2a6f0(SP::cString* a, SP::cString* b, SP::cString* c) throw(...);                                  // 0x00e2a6f0
}
namespace civroll {
extern "C" void     FUN_00e2aad0(SP::cString** out, SP::cString* first, SP::cString* last, SP::cString* init, SP::cString* extra) throw(...);  // 0x00e2aad0
}
namespace civroll {
extern "C" void     FUN_00e2aaa0(SP::cString* first, SP::cString* last, SP::cString* src) throw(...);                         // 0x00e2aaa0
}
namespace civroll {
void     F_e2ad70(SP::cString* dst, uint32_t n, const SP::cString* src);                        // 0x00e2ad70
}
namespace civroll {
SP::cString* F_aed430(SP::cString* first, SP::cString* last, SP::cString* dst);                         // 0x00aed430
}
namespace civroll {
extern "C" SP::cString* FUN_00aed510(SP::cString* first, SP::cString* last, SP::cString* dst) throw(...);                         // 0x00aed510
}
namespace civroll {
extern "C" SP::cString* FUN_00aed470(SP::cString* first, SP::cString* last, SP::cString* dst) throw(...);                         // 0x00aed470
}
namespace civroll {
struct cStringVec
{
    SP::cString* mpBegin;      // +0x00
    SP::cString* mpEnd;        // +0x04
    SP::cString* mpCapacity;   // +0x08
    ~cStringVec()
    {
        SP::cString* end = mpEnd;
        for (SP::cString* p = mpBegin; p < end; p = (SP::cString*)((char*)p + 0x14))
            p->~cString();
        if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
            operator delete[](mpBegin);
    }
    SP::cString* Erase(SP::cString* first, SP::cString* last);                    // 0x00e2c290
    void     Insert(SP::cString* pos, uint32_t n, const SP::cString* value);  // 0x00e2c2f0
    void     Index(uint32_t i);                                       // 0x00e2ca70
};
}
namespace civroll {
struct Variant_s00e2_b9d0;
}
namespace civroll {
struct cSPUIRolloverCivCityVehicle_s00e2_b9d0 : CPL
{
    void SetPurposeIcon(uint32_t icon);                          // 0x00e2b4f0
    bool Initialize();                                           // @ 0x00e2c1e0
};
}
namespace civroll {
struct FeedbackEvent { int mField00, mField04, mField08, mField0c; };
}
namespace civroll {
struct FeedbackNode
{
    void*           mpLeft;    // +0x00
    void*           mpRight;   // +0x04
    void*           mpParent;  // +0x08
    uint32_t        mColor;    // +0x0c
    uint32_t        mKey;      // +0x10
    FeedbackEvent   mValue;    // +0x14
};
}
namespace civroll {
struct IdMap
{
    void*           mpField00;   // +0x00
    FeedbackNode*   mpAnchor;    // +0x04 (sentinel node: right/parent/color follow)
    FeedbackNode*   mpAnchorEnd; // +0x08
    FeedbackNode*   mpRoot;      // +0x0c
    uint32_t        mnColor;     // +0x10
    uint32_t        mnSize;      // +0x14
    uint32_t        mField18;    // +0x18
    void Find(FeedbackNode** out, const uint32_t* key);                       // 0x00e5c780
    void Insert(FeedbackNode** out, const FeedbackEvent* value, uint32_t key); // 0x00e2c200
};
}
namespace civroll {
class cSPUIRolloverFeedbackGrid
{
public:
    void*           mpVftable;   // +0x00
    char            pad004[0x74];// +0x04
    IdMap           mMap;        // +0x78
    int             mCounter94;  // +0x94
    int             mField98;    // +0x98
    int             mField9c;    // +0x9c
    int             mPerRowA0;   // +0xa0
    bool  FUN_00e2c840(uint32_t key, int a, int b);   // 0x00e2c840
};
}
namespace civroll {
struct RBTree_s00e2_b9d0
{
    void*     mpField00;   // +0x00
    void*     mpAnchor;    // +0x04
    void*     mpAnchorEnd; // +0x08
    void*     mpRoot;      // +0x0c
    union { uint32_t mnColor; uint8_t mbColor; };   // +0x10
    uint32_t  mnSize;      // +0x14
    uint32_t  mField18;    // +0x18
    uint32_t  mFieldF8;    // +0x1c
    ~RBTree_s00e2_b9d0() { ((::CStringTree_s00e2_b680*)this)->DoNukeSubtree((::CStringNode_s00e2_b680*)mpRoot); }
};
}
namespace civroll {
struct cSPUIRolloverCivRelationship_s00e2_b9d0 : CPL
{
    SP::cString      mString78;    // +0x78
    SP::cString      mString8c;    // +0x8c
    SP::cString      mStringA0;    // +0xa0
    SP::cString      mStringB4;    // +0xb4
    cStringVec   mVecC8;       // +0xc8
    char         padD4[8];     // +0xd4..0xdb
    RBTree_s00e2_b9d0       mMapDC;       // +0xdc

    cSPUIRolloverCivRelationship_s00e2_b9d0();
    cSPUIRolloverCivRelationship_s00e2_b9d0* Construct();   // the constructor, written out
    ~cSPUIRolloverCivRelationship_s00e2_b9d0();
    void Shutdown();  // 0x00e2c9f0 (civroll::cSPUIRolloverCivRelationship::Shutdown)
};
}
namespace civroll {
class IWindowEx
{
public:
    PV2 PV                                              // slots 0-2
    virtual void* GetChildByID(uint32_t id);            // slot 3  (+0x0c)
    PV4 PV2                                             // slots 4-9
    virtual void  SetColor(uint32_t color);             // slot 10 (+0x28)
    PV8 PV4                                             // slots 11-22
    virtual void  SetShade(uint32_t color);             // slot 23 (+0x5c)
    PV4 PV2 PV                                          // slots 24-30
    virtual void  SetFlag(int flag, bool on);           // slot 31 (+0x7c)
    PV8 PV8 PV4 PV2 PV                                  // slots 32-54
    virtual void  DisposeWindow(void* w);               // slot 55 (+0xdc)
    PV4                                                 // slots 56-59
    virtual IWindowEx* FindWindow(uint32_t id, int recurse);   // slot 60 (+0xf0)
};
}
namespace civroll {
struct WStr_s00e2_b9d0
{
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    int      mAllocator;   // +0x0c (empty eastl::allocator slot)
};
}
namespace civroll {
struct Variant_s00e2_b9d0
{
    char     mData[0x10];   // +0x00
    uint16_t mFlags;        // +0x10
    uint16_t mTypeId;       // +0x12
    void Set(uint32_t type, uint32_t kind, void* p, uint32_t size, uint32_t copy);  // 0x0093dd80
};
}
namespace civroll {
void   __cdecl SetNumberString(long long v, wchar_t* buffer, int n);   // 0x00881ae0
}
namespace civroll {
}
namespace civroll {
extern "C" double __cdecl fabs(double);
}
namespace civroll {
static __forceinline void WStr_Free(WStr_s00e2_b9d0& s)
{
    if (((int)((char*)s.mpCapacity - (char*)s.mpBegin) & ~1) > 2 && s.mpBegin)
        operator delete[](s.mpBegin);
}
}
namespace civroll {
extern "C" const wchar_t gwPlus[];    // 0x01419de8
}
namespace civroll {
extern "C" const wchar_t gLineBreakSeq[];   // 0x013faf54
}
// ---- items of slice s00e2b9d0 end

// @ 0x00e2a550
bool cSPUIRolloverCivCityVehicle::Init(uint32_t arg)
{
    mFieldA8 = 0;
    if (cSPUIPropertyLayout_s00e2_9c80::Init()) {
        IWindow_s00e2_9c80* root = ((IWindow_s00e2_9c80*)((::cSPUIPropertyLayout*)this)->GetRootWindow());
        if (!root->GetParent()) {
            IWindow_s00e2_9c80* main = (IWindow_s00e2_9c80*)SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(arg);
            main->AddChild(root);
        }
        return true;
    }
    return false;
}

// @ 0x00e2a5b0
void UI::CursorAttachment::Dispose()
{
    if (mFlag44) {
        IWindow_s00e2_9c80* root = ((IWindow_s00e2_9c80*)((::cSPUIPropertyLayout*)this)->GetRootWindow());
        IWindow_s00e2_9c80* parent = root->GetParent();
        parent->RemoveChild(((IWindow_s00e2_9c80*)((::cSPUIPropertyLayout*)this)->GetRootWindow()));
    }
    func24h();
}

// @ 0x00e2a5f0
uint32_t cSPUIRolloverPropertyFlags::GetEventFlags()
{
    return GetEventMask() | 0x48c;
}

// @ 0x00e2a600
void cSPUICursorLayoutWidget::SetShown(bool shown)
{
    mFlagA4 = shown;
    IWindow_s00e2_9c80* window = mLayout.FindWindowByID(0x46adf86, true);
    window->SetVisible(1, mFlagA4);
}

// @ 0x00e2a640
cSPUIRolloverCivCityVehicleCtor* cSPUIRolloverCivCityVehicleCtor::Initialize()
{
    ((C_801280*)this)->Ctor();
    mpVftable00 = gVftblCursorAttachment00;
    mpVftable04 = gVftblCursorAttachment04;
    mpVftable78 = gVftblCursorAttachment78;
    ((CPL*)this)->SetKey(L"RolloverCivCityVehicle", 0x40464100);
    SetRootWindowId(0x199a7de);
    return this;
}

// @ 0x00e2a690
uint32_t cSPUIRolloverVehicleFlags::GetEventFlags()
{
    return GetEventMask() | 0x400;
}

// @ 0x00e2a6a0
uint32_t cSPUIRolloverCityFlags::GetEventFlags()
{
    return GetEventMask() | 0x40c;
}

// @ 0x00e2a6c0
void cSPUIRolloverRelationship::HideRelationshipRollover()
{
    if (mFlag44) {
        IWindow_s00e2_9c80* root = ((IWindow_s00e2_9c80*)((::cSPUIPropertyLayout*)this)->GetRootWindow());
        root->SetVisible(1, false);
        HideRollover();
    }
}

// @ 0x00e2a760
int __cdecl CountRolloverRows(cSPUIPropertyLayout_s00e2_9c80* self)
{
    int i = 0;
    bool found = true;
    while (found) {
        IWindow_s00e2_9c80* row = ((IWindow_s00e2_9c80*)((::cSPUIPropertyLayout*)self)->GetRootWindow())->FindWindowByID2((uint32_t)(i + 0x4d18700), true);
        if (row && row->FindChildByID(0xf15f4bd)) {
            ++i;
        } else {
            found = false;
        }
    }
    return i;
}

struct il2c_vc0_s00e2a7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00e2a7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc2_s00e2a7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3_s00e2a7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc4_s00e2a7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc5_s00e2a7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc6_s00e2a7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27(int);
};
struct il2c_vc7_s00e2a7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc8_s00e2a7b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27(int);
};
// @ 0x00e2a7b0
void cSPUIRolloverCivCityHall::SetSpecialtyIcon(uint32_t icon)
{
    int t1047;
    int v_l16[4];
    int t1003 = (int)this + 12;
    ((il2c_vc0_s00e2a7b0*)((int)((cSPUILayout*)t1003)->FindWindowByID(47132464, true)))->s31(1, 0);
    ((il2c_vc1_s00e2a7b0*)((int)((cSPUILayout*)t1003)->FindWindowByID(47132468, true)))->s31(1, 0);
    ((il2c_vc2_s00e2a7b0*)((int)((cSPUILayout*)t1003)->FindWindowByID(47132472, true)))->s31(1, 0);
    if ((int)icon != 0) {
        int t1036 = (int)((cSPUILayout*)t1003)->FindWindowByID((unsigned int)icon, true);
        if (t1036 != 0) {
            ((il2c_vc3_s00e2a7b0*)t1036)->s31(1, 1);
            t1047 = (int)((cSPUILayout*)t1003)->FindWindowByID(47132484, true);
            if (t1047 == 0) {
                return;
            }
            int t1054 = (int)((il2c_vc4_s00e2a7b0*)t1047)->s14();
            (*(float*)&v_l16[0]) = *(float*)t1054;
            il2c_vc5_s00e2a7b0* __restrict rq1 = (il2c_vc5_s00e2a7b0*)t1036;
            (*(float*)&v_l16[1]) = *(float*)((char*)t1054 + 4);
            (*(float*)&v_l16[2]) = *(float*)((char*)t1054 + 8);
            int t1063 = t1036;
            (*(float*)&v_l16[3]) = *(float*)((char*)t1054 + 12);
            int t1072 = t1047;
            il2c_vc6_s00e2a7b0* __restrict rq2 = (il2c_vc6_s00e2a7b0*)t1047;
            (*(float*)&v_l16[0]) = (float)(*(float*)((char*)((int)rq1->s14()) + 8) + (float)(3.0f));
            rq2->s27(((int)&v_l16));
            return;
        }
    }
    t1047 = (int)((cSPUILayout*)t1003)->FindWindowByID(47132484, true);
    if (t1047 != 0) {
        int t1085 = (int)((il2c_vc7_s00e2a7b0*)t1047)->s14();
        (*(float*)&v_l16[0]) = *(float*)t1085;
        (*(float*)&v_l16[1]) = *(float*)((char*)t1085 + 4);
        (*(float*)&v_l16[2]) = *(float*)((char*)t1085 + 8);
        il2c_vc8_s00e2a7b0* __restrict rq3 = (il2c_vc8_s00e2a7b0*)t1047;
        (*(float*)&v_l16[3]) = *(float*)((char*)t1085 + 12);
        int t1096 = t1047;
        (*(float*)&v_l16[0]) = (float)(float)(4.0f);
        t1047 = (int)rq3->s27(((int)&v_l16));
    }
}

struct il2c_vc0_s00e2a920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s00e2a920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc2_s00e2a920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc3_s00e2a920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int);
};
struct il2c_vc4_s00e2a920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc5_s00e2a920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24(int);
};
struct C_008105b0_s00e2a920 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00e2a920
void cSPUIRolloverCivCityHall::calculate_layout()
{
    int v_l32[4];
    int v_l16[4];
    int t1006 = (int)this + 12;
    float v_l36 = (float)(float)(2.0f);
    int t1008 = (int)((cSPUILayout*)((C_008105b0_s00e2a920*)t1006))->FindWindowByID(78772398, true);
    ((il2c_vc0_s00e2a920*)t1008)->s31(1, mFlagA6);
    if (mFlagA6 != 0) {
        int t1022 = (int)((il2c_vc1_s00e2a920*)t1008)->s13();
        float t1027 = (float)(2.0f);
        v_l36 = (float)(((*(float*)((char*)t1022 + 12) - *(float*)((char*)t1022 + 4)) + t1027) + t1027);
    }
    int t1031 = (int)((cSPUILayout*)((C_008105b0_s00e2a920*)t1006))->FindWindowByID(78772413, true);
    int t1038 = (int)((il2c_vc2_s00e2a920*)t1031)->s13();
    (*(float*)&v_l32[0]) = *(float*)t1038;
    (*(float*)&v_l32[1]) = *(float*)((char*)t1038 + 4);
    (*(float*)&v_l32[2]) = *(float*)((char*)t1038 + 8);
    (*(float*)&v_l32[3]) = *(float*)((char*)t1038 + 12);
    (*(float*)&v_l32[1]) = (float)v_l36;
    ((il2c_vc3_s00e2a920*)t1031)->s24(((int)&v_l32));
    int t1054 = (int)((cSPUIPropertyLayout*)this)->GetRootWindow();
    int t1061 = (int)((il2c_vc4_s00e2a920*)t1054)->s14();
    (*(float*)&v_l16[0]) = *(float*)t1061;
    float t1065 = *(float*)((char*)t1061 + 4);
    (*(float*)&v_l16[1]) = (float)t1065;
    (*(float*)&v_l16[2]) = *(float*)((char*)t1061 + 8);
    (*(float*)&v_l16[3]) = (float)(((v_l36 + (float)(88.0f)) + (float)(2.0f)) + t1065);
    ((il2c_vc5_s00e2a920*)t1054)->s24(((int)&v_l16));
}

// @ 0x00e2ab10
bool cSPUIRolloverCivCityHall::SetPrimaryPopulationGroupId(uint32_t id)
{
    mKey9c = id;
    RBNode* found;
    mTree.find(&found, mKey9c);
    if (found != mTree.end()) {
        found->mField1c = 0;
        mValue98 = found->mField20;
        for (RBNode* node = mTree.mAnchor.mpLeft; node != mTree.end(); node = RBTreeIncrement(node)) {
            if (node != found) {
                node->mField1c = ++mCounter94;
                break;
            }
        }
    }

    IWindow_s00e2_9c80* window = mLayout.FindWindowByID(0x2cf324c, true);
    if (window) {
        IWindow_s00e2_9c80* child = window->FindChildByID(0xeeee8218);
        if (child)
            child->SetShadeColor(mValue98);
    }
    return true;
}

// helpers used by UpdatePlacement (slice s00e29c80)
namespace SP { void* GetActivePlanet(); }                                       // 0x01021260
struct cPlanetOwner_s00e2_abc0 {
    void** GetObject();                                                         // 0x00b8dad0
};
struct cActivePlanet_s00e2_abc0 {
    uint8_t mPad00[0x13c];                                                      // +0x00
    cPlanetOwner_s00e2_abc0* mOwner;                                            // +0x13c
};
// @ 0x00e2abc0
void cSPUIRolloverCivCityHall::UpdatePlacement()
{
    if (SP::GetCurrentGameMode() != SP::kSpaceMode)
        return;

    mLayout.FindWindowByID(0x6830fd0, true)->SetVisible(1, false);
    IWindow_s00e2_9c80* window = mLayout.FindWindowByID(0x6830fd8, true);
    uint32_t colour = -1;
    uint32_t value = colour;
    if (SP::GetActivePlanet()) {
        AutoRefCount props;
        cPlanetOwner_s00e2_abc0* owner = ((cActivePlanet_s00e2_abc0*)SP::GetActivePlanet())->mOwner;
        if (owner) {
            IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
            props.Reset();
            pm->AddProperty(*owner->GetObject(), 0x34d97fa, &props.mpObject);
            SP::GetPropertyAsUint32(props.mpObject, 0x58cbb75, &value);
            colour = value;
        }
    }
    window->SetShadeColor(colour | 0xff000000);
    window->SetVisible(1, true);
}

// @ 0x00e2acc0
void cSPUIRolloverCivCityHall::read_properties()
{
    AutoRefCount props;
    IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
    props.Reset();
    if (pm->GetPropertyList(0x5c770db7, &props.mpObject)) {
        if (props.mpObject) {
            cPropertyList* list = (cPropertyList*)props.mpObject;
            cProperty* prop;
            if (list->GetProperty(0x1b53f12, &prop) && prop->mType == 9)
                mValueA0 = (uint32_t)*((EA::Variant*)prop)->GetInt();
        }
    }
}

// eastl rbtree helpers used by FUN_00e2adb0 (slice s00e2adb0)
struct WorldNode_s00e2_adb0 {
    WorldNode_s00e2_adb0* mpLeft;           // +0x00
    WorldNode_s00e2_adb0* mpRight;          // +0x04
    uint32_t mPad08;                        // +0x08
    uint32_t mPad0c;                        // +0x0c
    uint32_t mKey[5];                       // +0x10
};
struct WorldTree_s00e2_adb0 {
    uint32_t mField00;                      // +0x00
    WorldNode_s00e2_adb0* mpLeft;           // +0x04
    WorldNode_s00e2_adb0* mpRight;          // +0x08
    WorldNode_s00e2_adb0* mpRoot;           // +0x0c
    uint8_t  mColor;                        // +0x10
    uint8_t  mPad11[3];
    uint32_t mSize;                         // +0x14
    void NukeSubtree(void* node);
};

// @ 0x00e2adb0
void __fastcall FUN_00e2adb0(void* self)
{
    WorldTree_s00e2_adb0* tree = (WorldTree_s00e2_adb0*)((uint8_t*)self + 0x78);
    void* root = tree->mpRoot;
    tree->NukeSubtree(root);
    WorldNode_s00e2_adb0* sentinel = (WorldNode_s00e2_adb0*)&tree->mpLeft;
    tree->mpRight = sentinel;
    sentinel->mpLeft = sentinel;
    tree->mpRoot = 0;
    tree->mColor = 0;
    tree->mSize = 0;
}

// cursor-list interface used by SetPurposeIcon (slice s00e2adb0)
struct CursorNode_s00e2_b4f0
{
    PV2 PV2 PV2 PV                                              // slots 0..6
    virtual int GetControlID();                                 // +0x1c (slot 7)
    PV4 PV PV                                                   // slots 8..13
    virtual float* GetVector();                                 // +0x38 (slot 14)
    PV8 PV8                                                     // slots 15..30
    virtual void SetSelected(int mode, bool selected);          // +0x7c (slot 31)
    PV8 PV8 PV2 PV                                              // slots 32..50
    virtual void GetBegin(void** out);                          // +0xcc (slot 51)
    virtual void GetEnd(void** out);                            // +0xd0 (slot 52)
};
extern int32_t g_cursorListOffset;      // 0x01440aec

// @ 0x00e2b4f0
void cSPUIRolloverCivCityVehicle::SetPurposeIcon(int purpose)
{
    IWindow_s00e2_9c80* found = mLayout.FindWindowByID(0x3058a88, true);
    if (found != 0) {
        CursorNode_s00e2_b4f0* window = (CursorNode_s00e2_b4f0*)found;
        void* begin;
        void* end;
        window->GetBegin(&begin);
        window->GetEnd(&end);
        while (begin != end) {
            void* cur = begin;
            begin = *(void**)cur;
            CursorNode_s00e2_b4f0* node = (CursorNode_s00e2_b4f0*)((uint8_t*)cur + g_cursorListOffset);
            node->SetSelected(1, purpose == node->GetControlID());
        }
    }
}

// window message as the city-vehicle rollover reads it
struct WinMessage_s00e2b580 {
    void* source;           // +0x00
    int   field_04;
    int   eventType;        // +0x08
    int   param;            // +0x0c
};
extern "C" void Pollinator_00806d10(UIWindowInterface* w, float* r) throw(...);   // 0x00806d10

// @ 0x00e2b580
bool cSPUIRolloverCivCityVehicle::DoMessage(IWindow_s00e2_9c80* window, const WinMessage_s00e2b580& message)
{
    if (message.eventType == 0x11) {
        if (((CursorNode_s00e2_b4f0*)window)->GetControlID() == 0x199a7de) {
            IWindow_s00e2_9c80* found = mLayout.FindWindowByID(0x3058a88, true);
            if (found != 0) {
                CursorNode_s00e2_b4f0* cursorWindow = (CursorNode_s00e2_b4f0*)found;
                float* vector = cursorWindow->GetVector();
                float value[4];
                value[0] = vector[0];
                value[1] = vector[1];
                value[2] = vector[2];
                value[3] = vector[3];

                void* begin;
                void* end;
                cursorWindow->GetBegin(&begin);
                cursorWindow->GetEnd(&end);
                while (begin != end) {
                    void* cur = begin;
                    begin = *(void**)cur;
                    CursorNode_s00e2_b4f0* node = (CursorNode_s00e2_b4f0*)((uint8_t*)cur + g_cursorListOffset);
                    node->SetSelected(1, node->GetControlID() == 0x338babf);
                    Pollinator_00806d10((UIWindowInterface*)node, value);
                }
            }
        }
    }
    return false;
}

// eastl rbtree node destruction (slice s00e2adb0)
struct CStringNode_s00e2_b680
{
    CStringNode_s00e2_b680* mpLeft;     // +0x00
    CStringNode_s00e2_b680* mpRight;    // +0x04
    uint8_t      mPad08[0x0c];          // +0x08
    SP::cString mValue;          // +0x14
};
extern "C" void EASTL_allocator_deallocate(void* p);

// @ 0x00e2b680
void CStringTree_s00e2_b680::DoNukeSubtree(CStringNode_s00e2_b680* node)
{
    while (node != 0) {
        DoNukeSubtree(node->mpLeft);
        CStringNode_s00e2_b680* right = node->mpRight;
        node->mValue.~cString();
        EASTL_allocator_deallocate(node);
        node = right;
    }
}

// eastl rbtree node insertion (slice s00e2adb0)
struct WorldNodeIter_s00e2b6c0 {
    WorldNode_s00e2_adb0* mpNode;
    WorldNodeIter_s00e2b6c0(WorldNode_s00e2_adb0* p) : mpNode(p) {}
    WorldNodeIter_s00e2b6c0(const WorldNodeIter_s00e2b6c0& o) : mpNode(o.mpNode) {}
};
struct WorldTree_s00e2b6c0 {
    uint32_t mField00;                      // +0x00
    WorldNode_s00e2_adb0* mpLeft;           // +0x04
    WorldNode_s00e2_adb0* mpRight;          // +0x08
    WorldNode_s00e2_adb0* mpRoot;           // +0x0c
    uint8_t  mColor;                        // +0x10
    uint8_t  mPad11[3];
    uint32_t mSize;                         // +0x14
    WorldNodeIter_s00e2b6c0 InsertNode(WorldNode_s00e2_adb0* parent, const uint32_t* key, bool left);
};
extern "C" void __cdecl RBTreeInsert_009216a0(WorldNode_s00e2_adb0* node, WorldNode_s00e2_adb0* parent, WorldNode_s00e2_adb0* header, int side) throw(...);  // 0x009216a0

// @ 0x00e2b6c0
WorldNodeIter_s00e2b6c0 WorldTree_s00e2b6c0::InsertNode(WorldNode_s00e2_adb0* parent, const uint32_t* key, bool left)
{
    int side = (!left && parent != (WorldNode_s00e2_adb0*)&mpLeft && key[0] >= parent->mKey[0]) ? 1 : 0;

    WorldNode_s00e2_adb0* node = (WorldNode_s00e2_adb0*)operator new[](0x24, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    uint32_t* nv = node->mKey;
    if (nv) {
        nv[0] = key[0];
        nv[1] = key[1];
        nv[2] = key[2];
        nv[3] = key[3];
        nv[4] = key[4];
    }
    RBTreeInsert_009216a0(node, parent, (WorldNode_s00e2_adb0*)&mpLeft, side);
    mSize++;
    return WorldNodeIter_s00e2b6c0(node);
}

// eastl rbtree node creation (slice s00e2adb0); SPGonzago/_at_00d00000.cpp calls it by this name
struct SmallNode_s00e2b7f0 {
    SmallNode_s00e2b7f0* mpLeft;            // +0x00
    SmallNode_s00e2b7f0* mpRight;           // +0x04
    void*    mpValue;                       // +0x08
    uint8_t  mByte0c;                       // +0x0c
    uint8_t  mPad0d[3];
    uint32_t mKey0;                         // +0x10
    uint32_t mKey1;                         // +0x14
};
struct C_00e2b7f0_s00d01820 { int FUN_00e2b7f0(unsigned int source, unsigned int value); };

// @ 0x00e2b7f0
int C_00e2b7f0_s00d01820::FUN_00e2b7f0(unsigned int source, unsigned int value)
{
    SmallNode_s00e2b7f0* src = (SmallNode_s00e2b7f0*)source;
    SmallNode_s00e2b7f0* node = (SmallNode_s00e2b7f0*)operator new[](0x18, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
        0xd1);
    uint32_t* key = &node->mKey0;
    if (key != 0) {
        key[0] = src->mKey0;
        key[1] = src->mKey1;
    }
    node->mpLeft = 0;
    node->mpRight = 0;
    node->mpValue = (void*)value;
    node->mByte0c = src->mByte0c;
    return (int)node;
}

// @ 0x00e2c1e0
namespace civroll {
bool cSPUIRolloverCivCityVehicle_s00e2_b9d0::Initialize()
{
    if (Init())
    {
        ((::cSPUIRolloverCivCityVehicle*)this)->SetPurposeIcon(0x338babf);
        return true;
    }
    return false;
}
}  // namespace civroll

// @ 0x00e2c290
namespace civroll {
SP::cString* cStringVec::Erase(SP::cString* first, SP::cString* last)
{
    SP::cString* oldEnd = mpEnd;
    SP::cString* newEnd = FUN_00e2a6f0(last, oldEnd, first);
    SP::cString* end = mpEnd;
    SP::cString* p = newEnd;
    while (p < end)
    {
        p->~cString();
        p = (SP::cString*)((char*)p + 0x14);
    }
    mpEnd -= last - first;
    return first;
}
}  // namespace civroll

// ---- eastl vector insert, same code as 0x00b84e90 (slice s00e2b9d0) ----
namespace port_00e2c2f0 {
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    int mData0[5];
    Element(const Element& x);
    ~Element();
};
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value);
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
void Fill(Element* first, Element* last, const Element* value);
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    UninitializedFillNImpl(dest, n, value);
}
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
};
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_00e2c2f0

// @ 0x00e2c2f0
namespace civroll {
void cStringVec::Insert(SP::cString* pos, uint32_t n, const SP::cString* value)
{
    port_00e2c2f0::ElementVector* self = (port_00e2c2f0::ElementVector*)this;
    port_00e2c2f0::Element* position = (port_00e2c2f0::Element*)pos;
    port_00e2c2f0::DoInsertValues(self, position, n, *(const port_00e2c2f0::Element*)value);
}
}  // namespace civroll

extern "C" char g_148175c[];   // civroll::cSPUIRolloverCivRelationship vftable
extern "C" char g_148174c[];   // civroll::cSPUIRolloverCivRelationship vftable (second base)
// @ 0x00e2c4f0
namespace civroll {
cSPUIRolloverCivRelationship_s00e2_b9d0::~cSPUIRolloverCivRelationship_s00e2_b9d0()
{
    mpVftable = g_148175c;
    mpVftable2 = g_148174c;
}
}  // namespace civroll

// @ 0x00e2c590
namespace civroll {
void SetValueTextForRollover(cSPUIRolloverCivRelationship_s00e2_b9d0* layout, uint32_t id, float value)
{
    wchar_t number[64];
    IWindowEx* root = (IWindowEx*)layout->GetRootWindow();
    IWindowEx* w = root->FindWindow(id, 1);
    if (!w)
        return;
    IWindowEx* child = (IWindowEx*)w->GetChildByID(0xf15f4bd);
    if (!child)
        return;

    SetNumberString((long long)fabs((double)(value * 10.0f)), number, 0x40);

    WStr_s00e2_b9d0 text;
    text.mpBegin = 0;
    text.mpEnd = 0;
    text.mpCapacity = 0;
    ((cWString*)&text)->RangeInitialize(number);

    if (value > 0.0f)
    {
        {
            WStr_s00e2_b9d0 tmp;
            WStr_s00e2_b9d0* r = (WStr_s00e2_b9d0*)FUN_006309e0(&tmp, (short const*)gwPlus, (WStr const*)&text);
            if (r != &text)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)&text)->assign(r->mpBegin, r->mpEnd);
            WStr_Free(tmp);
        }
        child->SetColor(0xff00ff00);
    }
    if (value < 0.0f)
    {
        {
            WStr_s00e2_b9d0 tmp;
            WStr_s00e2_b9d0* r = (WStr_s00e2_b9d0*)FUN_006309e0(&tmp, (short const*)gLineBreakSeq, (WStr const*)&text);
            if (r != &text)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)&text)->assign(r->mpBegin, r->mpEnd);
            WStr_Free(tmp);
        }
        child->SetColor(0xffff0000);
    }

    {
        Variant_s00e2_b9d0 var;
        var.mFlags = 0;
        var.mTypeId = 0;
        var.Set(0x13, 9, (void*)&text, 0x10, 1);
        ((cEntryMap*)layout)->Set(id, (const Variant_s0082_8c30*)&var, 1, 0);
        if (var.mFlags & 4)
            ((EA::Variant*)&var)->Destruct(0);
    }
    WStr_Free(text);
}
}  // namespace civroll

namespace civroll {
struct FeedbackItem { uint32_t key; FeedbackEvent event; };
struct FeedbackResult { FeedbackNode* node; bool inserted; };
struct FeedbackFlag { bool replace; };
struct FeedbackInsert { void FUN_00e2c200(FeedbackResult*, const FeedbackItem*, FeedbackFlag); };
}

// @ 0x00e2c840
namespace civroll {
bool cSPUIRolloverFeedbackGrid::FUN_00e2c840(uint32_t key, int a, int b)
{
    int page = (mPerRowA0 + a - 1) / mPerRowA0;
    if (page <= 0) {
        // All nonpositive counts use one page. The equal arms keep the map
        // and page in their retail registers until MSVC merges the stores.
        if (page & 256) page = 1;
        else if (page & 512) page = 1;
        else if (page & 1024) page = 1;
        else page = 1;
    }

    FeedbackResult result;
    mMap.Find(&result.node, &key);
    const uint32_t id = key;
    FeedbackNode* node = result.node;
    if ((void*)node == (void*)&mMap.mpAnchor)
    {
        FeedbackItem value;
        value.event.mField00 = 0;
        value.event.mField04 = 0;
        value.event.mField08 = 0;
        value.event.mField0c = 0;
        FeedbackFlag& flag = *(FeedbackFlag*)&key;
        flag.replace = false;
        value.key = id;
        ((FeedbackInsert*)&mMap)->FUN_00e2c200(&result, &value, flag);
        node = result.node;
        int index = id != (uint32_t)mField9c ? ++mCounter94 : 0;
        node->mValue.mField08 = index;
    }

    node->mValue.mField04 = page;
    node->mValue.mField0c = b;
    node->mValue.mField00 = a;

    if (id == (uint32_t)mField9c &&
        (node->mValue.mField08 > 0 || mField98 != b))
        ((cSPUIRolloverCivCityHall*)this)->SetPrimaryPopulationGroupId(id);
    return true;
}
}  // namespace civroll

extern "C" unsigned char g_0148174c[];
extern "C" unsigned char g_0148175c[];
extern "C" unsigned char g_01481784[];
// @ 0x00e2c920
namespace civroll {
cSPUIRolloverCivRelationship_s00e2_b9d0* cSPUIRolloverCivRelationship_s00e2_b9d0::Construct()
{
    int t1002;
    int t1006;
    int t1010;
    int t1014;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1032;
    t1002 = (int)((int)this);
    ((CPL*)this)->CPL::CPL();
    t1006 = (int)(t1002 + (int)120);
    *(int*)((char*)(t1002)) = (int)((int)g_0148175c);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0148174c);
    ((SP::cString*)t1006)->SP::cString::cString();
    t1010 = (int)(t1002 + (int)140);
    ((SP::cString*)t1010)->SP::cString::cString();
    t1014 = (int)(t1002 + (int)160);
    ((SP::cString*)t1014)->SP::cString::cString();
    t1018 = (int)(t1002 + (int)180);
    ((SP::cString*)t1018)->SP::cString::cString();
    t1022 = (int)((int)0);
    *(int*)((char*)(t1002) + 200) = (int)(t1022);
    *(int*)((char*)(t1002) + 204) = (int)(t1022);
    *(int*)((char*)(t1002) + 208) = (int)(t1022);
    *(volatile int*)((char*)(t1002) + 228) = (int)(t1022);
    _ReadWriteBarrier();
    t1023 = (int)(t1002 + (int)224);
    *(int*)((char*)(t1023) + 8) = (int)(t1022);
    *(int*)((char*)(t1023) + 12) = (int)(t1022);
    *(int*)((char*)(t1002) + 232) = (int)(t1022);
    *(unsigned char*)((char*)(t1002) + 236) = (unsigned char)((unsigned char)(t1022));
    *(int*)((char*)(t1002) + 240) = (int)(t1022);
    *(int*)((char*)(t1023)) = (int)(t1023);
    *(int*)((char*)(t1002) + 228) = (int)(t1023);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 248) = (int)(t1022);
    t1024 = (int)(t1002);
    ((CPL*)t1024)->SetKey((const wchar_t*)g_01481784, 1078345984);
    t1028 = (int)(t1002);
    ((CPL*)t1028)->SetRootWindowId(80840504);
    t1032 = (int)(t1002);
    return (cSPUIRolloverCivRelationship_s00e2_b9d0*)t1032;
}
}  // namespace civroll

// @ 0x00e2c9f0
namespace civroll {
void cSPUIRolloverCivRelationship_s00e2_b9d0::Shutdown()
{
    if (mFlag44)
    {
        IWindowEx* world = (IWindowEx*)SPUIHelpers::GetLayoutManager()->GetWorldMainWindow(0x5b598f6);
        world->DisposeWindow(GetRootWindow());
    }
    RBTree_s00e2_b9d0* tree = &mMapDC;
    ((::CStringTree_s00e2_b680*)tree)->DoNukeSubtree((::CStringNode_s00e2_b680*)tree->mpRoot);
    tree->mpAnchor = &tree->mpAnchor;
    tree->mpAnchorEnd = &tree->mpAnchor;
    tree->mpRoot = 0;
    tree->mbColor = 0;
    tree->mnSize = 0;
    cStringVec* vec = &mVecC8;
    vec->Erase(vec->mpBegin, vec->mpEnd);
    func24h();
}
}  // namespace civroll

// the original reloads the vector's end after constructing the temporary
static inline const SP::cString* Fenced(const SP::cString& v) { _ReadWriteBarrier(); return &v; }

// @ 0x00e2ca70
namespace civroll {
void cStringVec::Index(uint32_t i)
{
    if (i > (uint32_t)((int)((char*)mpEnd - (char*)mpBegin) / 20))
    {
        Insert(mpEnd, i - (uint32_t)((int)((char*)mpEnd - (char*)mpBegin) / 20), Fenced(SP::cString()));
    }
    else
    {
        Erase((SP::cString*)((char*)mpBegin + i * 20), mpEnd);
    }
}
}  // namespace civroll

struct il2c_bi_i_s00e2cb00 { int m0; __forceinline il2c_bi_i_s00e2cb00(int p0) { m0 = p0; } il2c_bi_i_s00e2cb00(const il2c_bi_i_s00e2cb00&); };
struct C_00e2c770_s00e2cb00 { void FUN_00e2c770(unsigned int, il2c_bi_i_s00e2cb00, unsigned int, unsigned int); };
// @ 0x00e2cb00
SP::cString& cStringMap::operator[](const uint32_t& nKey)
{
    int hs_a4;
    int t1010;
    int v_l44[5];
    int v_l24[6];
    int t1001 = (int)((int)&nKey);
    int t1006 = *(int*)((char*)this + 12);
    int t1008 = ((int)((int)this + 4));
    if (t1006 != 0) {
        do {
            if ((unsigned int)*(int*)((char*)t1006 + 16) >= (unsigned int)*(int*)t1001) {
                t1008 = t1006;
                t1006 = *(int*)((char*)t1006 + 4);
            } else {
                t1006 = *(int*)t1006;
            }
        } while (t1006 != 0);
    }
    if (t1008 == ((int)((int)this + 4)) || (t1010 = (int)(*(int*)t1001), (unsigned int)t1010 < (unsigned int)*(int*)((char*)t1008 + 16))) {
        int t1012 = (int)(int)&((SP::cString*)&v_l44)->SP::cString::cString();
        (*(int*)&v_l24) = *(int*)t1001;
        ((SP::cString*)((int)&v_l24[1]))->SP::cString::cString(*(SP::cString const*)t1012);
        *(unsigned char*)&(hs_a4) = 0;
        int t1024 = (int)this;
        ((C_00e2c770_s00e2cb00*)t1024)->FUN_00e2c770((unsigned int)&hs_a4, (il2c_bi_i_s00e2cb00(t1008)), (unsigned int)&v_l24, hs_a4);
        t1008 = (int)hs_a4;
        ((SP::cString*)((int)&v_l24[1]))->SP::cString::~cString();
        ((SP::cString*)&v_l44)->SP::cString::~cString();
    }
    return *(SP::cString*)((t1008 + 20));
}

struct il2cba_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2cba_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54(int);
};

extern "C" unsigned char g_01481658[];
extern "C" unsigned char g_01481664[];
// @ 0x00e2cba0
bool cSPUIRolloverCivRelationship::Init()
{
    int t1005;
    unsigned char v_l5;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    int t1024;
    int t1028;
    int t1033;
    int t1037;
    int t1041;
    int t1045;
    int t1049;
    int t1050;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int v_l4;
    int t1070;
    int t1078;
    unsigned char t1083;
    t1005 = (int)((int)this);
    v_l5 = (unsigned char)((int)0);
    t1006 = (int)((::cSPUIPropertyLayout*)this)->cSPUIPropertyLayout::Init();
    if ((unsigned char)(t1006) != (unsigned char)0) {
        t1009 = (int)(t1005);
        t1010 = (int)((::cSPUIPropertyLayout*)t1009)->GetRootWindow();
        t1013 = (int)(t1010);
        t1016 = (int)(t1013);
        t1017 = (int)((il2cba_vc0*)(t1016))->s4();
        if (t1017 == (int)0) {
            t1024 = (int)((::cSPUILayoutManager*)(int)SPUIHelpers::GetLayoutManager())->GetWorldMainWindow(95787254);
            t1028 = (int)(t1024);
            ((il2cba_vc1*)(t1028))->s54((int)(t1013));
        }
        v_l5 = (unsigned char)((int)1);
    }
    t1033 = (int)(t1005 + (int)120);
    ((SP::cString*)t1033)->Load((unsigned int)(-1588663882), (unsigned int)((int)86435341), 0);
    t1037 = (int)(t1005 + (int)140);
    ((SP::cString*)t1037)->Load((unsigned int)(-1588663882), (unsigned int)((int)86435351), 0);
    t1041 = (int)(t1005 + (int)160);
    ((SP::cString*)t1041)->Load((unsigned int)(-1588663882), (unsigned int)((int)90586056), 0);
    t1045 = (int)(t1005 + (int)180);
    ((SP::cString*)t1045)->Load((unsigned int)(-1588663882), (unsigned int)((int)100769908), 0);
    t1049 = (int)(t1005 + (int)200);
    t1050 = (int)(t1049);
    ((civroll::cStringVec*)t1050)->Index(3);
    t1054 = (int)((int)0);
    t1055 = (int)((int)g_01481658);
    do {
        t1056 = (int)(*(int*)((char*)(t1055)));
        t1057 = (int)(*(int*)((char*)(t1049)));
        t1058 = (int)(t1057 + t1054);
        ((SP::cString*)t1058)->Load((unsigned int)(-1588663882), (unsigned int)(t1056), 0);
        t1055 = (int)(t1055 + (int)4);
        t1054 = (int)(t1054 + (int)20);
    } while (t1055 < (int)g_01481664);
    t1062 = (int)GetRelationshipEvents();
    t1065 = (int)(t1062);
    t1066 = (int)(*(int*)((char*)(t1065)));
    if (t1066 != (int)*(int*)((char*)(t1065) + 4)) {
        t1067 = (int)(t1005 + (int)220);
        do {
            t1068 = (int)(*(int*)((char*)(t1066)));
            t1069 = (int)((int)&v_l4);
            t1070 = (int)(t1067);
            v_l4 = (int)(t1068);
            (*(cStringMap*)t1070)[*(const uint32_t*)t1069].Load((unsigned int)(-1588663882), (unsigned int)(t1068), 0);
            t1066 = (int)(t1066 + (int)4);
        } while (t1066 != (int)*(int*)((char*)(t1065) + 4));
    }
    t1078 = CountRolloverRows((cSPUIPropertyLayout_s00e2_9c80*)t1005);
    *(int*)((char*)(t1005) + 248) = (int)(t1078);
    t1083 = (unsigned char)(v_l5);
    return *(bool*)&t1083;
}


struct cFalseTag { char mDummy; cFalseTag() : mDummy(0) {} };

// event id -> score, passed by value as the sort's comparator
struct cScoreMap : eastl::map<uint32_t, float> {
    cScoreMap(uint32_t nFrom, uint32_t nTo);                        // 0x00e2cce0
    cScoreMap(const cScoreMap& o) { ((RelMap*)this)->CopyFrom((const RelMap*)&o); }
    __declspec(noinline) float& operator[](const uint32_t& nKey);   // 0x00be0790, visible: the sorts keep values across it
    iterator DoInsertValue(iterator itPosition, const eastl::pair<uint32_t, float>& value, cFalseTag tag);   // 0x00de6a60
    ~cScoreMap()
    {
        eastl::rbtree_node_base* n = mAnchor.mpNodeParent;
        while (n) {
            ((WorldMapStorage*)this)->DoNukeSubtree(n->mpNodeRight);
            eastl::rbtree_node_base* pNext = n->mpNodeLeft;
            operator delete[](n);
            n = pNext;
        }
    }
};

// eastl::map::operator[]: finds the event's score, or inserts it with a score of 0
float& cScoreMap::operator[](const uint32_t& nKey)
{
    typedef eastl::rbtree_node<eastl::pair<const uint32_t, float> > Node;
    eastl::rbtree_node_base* pLower = &mAnchor;
    eastl::rbtree_node_base* pNode = mAnchor.mpNodeParent;
    while (pNode) {
        if (!(((Node*)pNode)->mValue.first < nKey)) {
            pLower = pNode;
            pNode = pNode->mpNodeLeft;
        } else {
            pNode = pNode->mpNodeRight;
        }
    }
    if (pLower == &mAnchor || nKey < ((Node*)pLower)->mValue.first) {
        eastl::pair<uint32_t, float> value;
        value.first = nKey;
        value.second = 0.0f;
        pLower = DoInsertValue(iterator(pLower), value, cFalseTag()).mpNode;
    }
    return ((Node*)pLower)->mValue.second;
}

// the order of all the sorts below: the larger absolute score first
// @ 0x00e2cce0
// The score of every relationship event between two empires.
cScoreMap::cScoreMap(uint32_t nFrom, uint32_t nTo)
{
    mAnchor = eastl::rbtree_node_base();
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
    cEventVector& events = *(cEventVector*)GetRelationshipEvents();
    for (uint32_t* it = events.m_pBegin; it != events.m_pEnd; ++it) {
        const uint32_t event = *it;
        float score;
        if (nFrom != nTo)
            score = ((cRelationshipManager_s00e2_cb00*)SP::RelationshipManager())->CalculateRelationshipEvent(nFrom, nTo, event);
        else
            score = 0.0f;
        (*this)[event] = score;
    }
}

__forceinline void RelMap::Build(int emp, int myEmp) { new (this) cScoreMap(emp, myEmp); }

static __forceinline bool ScoresHigher(cScoreMap& scores, uint32_t nLeft, uint32_t nRight)
{
    return fabsf(scores[nLeft]) > fabsf(scores[nRight]);
}

// @ 0x00e2cd70
void RelationshipInsertionSort(uint32_t* pFirst, uint32_t* pLast, cScoreMap less)
{
    if (pFirst != pLast) {
        for (uint32_t* pSorted = pFirst + 1; pSorted != pLast; ++pSorted) {
            const uint32_t nValue = *pSorted;
            uint32_t* pHole = pSorted;
            for (; pHole != pFirst && ScoresHigher(less, nValue, pHole[-1]); --pHole)
                *pHole = pHole[-1];
            *pHole = nValue;
        }
    }
}

// true when the first event's absolute score is the larger one
static __forceinline bool HasGreaterScore(cScoreMap& scores, const uint32_t& nLeft, uint32_t nRight)
{
    return fabs(*((RelMap&)scores).Find((unsigned*)&nLeft)) > fabs(*((RelMap&)scores).Find(&nRight));
}

static __forceinline uint32_t* RelationshipShiftDown(uint32_t* pLast, uint32_t nValue, cScoreMap& less)
{
    uint32_t* pPrev = pLast - 1;
    uint32_t nKey = nValue;
    while (HasGreaterScore(less, nKey, *pPrev)) {
        *pLast = *pPrev;
        --pLast;
        --pPrev;
    }
    return pLast;
}

// @ 0x00e2ce30
void RelationshipInsertionSortTail(uint32_t* pFirst, uint32_t* pLast, cScoreMap less)
{
    for (; pFirst != pLast; ++pFirst) {
        uint32_t nValue = *pFirst;
        *RelationshipShiftDown(pFirst, nValue, less) = nValue;
    }
}

// @ 0x00e2ced0
uint32_t* RelationshipMedianOfThree(uint32_t* pFirst, uint32_t* pMiddle, uint32_t* pLast, RelMap lessMap)
{
    cScoreMap& less = (cScoreMap&)lessMap;
    if (ScoresHigher(less, *pFirst, *pMiddle)) {
        if (ScoresHigher(less, *pMiddle, *pLast))
            return pMiddle;
        else if (ScoresHigher(less, *pFirst, *pLast))
            return pLast;
        else
            return pFirst;
    } else if (ScoresHigher(less, *pFirst, *pLast)) {
        return pFirst;
    } else if (ScoresHigher(less, *pMiddle, *pLast)) {
        return pLast;
    }
    return pMiddle;
}

// @ 0x00e2d0a0
uint32_t* RelationshipPartition(uint32_t* pFirst, uint32_t* pLast, uint32_t nPivot, cScoreMap less)
{
    for (;; ++pFirst) {
        while (ScoresHigher(less, *pFirst, nPivot))
            ++pFirst;
        --pLast;
        while (ScoresHigher(less, nPivot, *pLast))
            --pLast;
        if (pFirst >= pLast)
            return pFirst;
        const uint32_t nSwap = *pFirst;
        *pFirst = *pLast;
        *pLast = nSwap;
    }
}

// @ 0x00e2d180
void RelationshipPushHeap(uint32_t* pFirst, int32_t nTop, int32_t nHole, uint32_t nValue, cScoreMap less)
{
    for (int32_t nParent = (nHole - 1) >> 1; nHole > nTop && ScoresHigher(less, pFirst[nParent], nValue);
         nParent = (nHole - 1) >> 1) {
        pFirst[nHole] = pFirst[nParent];
        nHole = nParent;
    }
    pFirst[nHole] = nValue;
}

// @ 0x00e2d220
void RelationshipAdjustHeap(uint32_t* pFirst, int32_t nTop, int32_t nLength, int32_t nHole, uint32_t nValue, cScoreMap less)
{
    int32_t nChild = 2 * nHole + 2;
    for (; nChild < nLength; nChild = 2 * nChild + 2) {
        if (ScoresHigher(less, pFirst[nChild], pFirst[nChild - 1]))
            --nChild;
        pFirst[nHole] = pFirst[nChild];
        nHole = nChild;
    }
    if (nChild == nLength) {
        pFirst[nHole] = pFirst[nChild - 1];
        nHole = nChild - 1;
    }
    RelationshipPushHeap(pFirst, nTop, nHole, nValue, less);
}

// @ 0x00e2d300
void RelationshipMakeHeap(uint32_t* pFirst, uint32_t* pLast, RelMap less)
{
    int32_t nLength = (int32_t)(pLast - pFirst);
    if (nLength >= 2) {
        int32_t nHole = ((nLength - 2) >> 1) + 1;
        do {
            --nHole;
            RelationshipAdjustHeap(pFirst, nHole, nLength, nHole, pFirst[nHole], (cScoreMap&)less);
        } while (nHole != 0);
    }
}

struct RelMapNode_00e2d360 {
    RelMapNode_00e2d360* left;
    RelMapNode_00e2d360* right;
};

struct RelMap_00e2d360 {
    unsigned a, b, c;
    RelMapNode_00e2d360* root;
    unsigned d, e, f;
    RelMap_00e2d360() {}
    RelMap_00e2d360(const RelMap_00e2d360& o) { CopyFrom(&o); }
    ~RelMap_00e2d360() {
        RelMapNode_00e2d360* n = root;
        while (n) {
            ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)n->left);
            RelMapNode_00e2d360* r = n->right;
            operator delete[](n);
            n = r;
        }
    }
    void CopyFrom(const RelMap_00e2d360* o);      // 0x00d01a40
};

void RelationshipAdjustHeap_00e2d360(uint32_t* first, int32_t hole, int32_t length, int32_t top, uint32_t value, RelMap_00e2d360 less); // 0x00e2d220

static inline void RelationshipPopHeap_00e2d360(uint32_t* pFirst, uint32_t* pLast, RelMap_00e2d360 less)
{
    uint32_t nValue = *(pLast - 1);
    *(pLast - 1) = *pFirst;
    RelationshipAdjustHeap_00e2d360(pFirst, 0, (int32_t)(pLast - pFirst) - 1, 0, nValue, less);
}

// @ 0x00e2d360
void RelationshipSortHeap(uint32_t* pFirst, uint32_t* pLast, RelMap_00e2d360 less)
{
    for (; (pLast - pFirst) > 1; --pLast) {
        RelationshipPopHeap_00e2d360(pFirst, pLast, less);
    }
}

// @ 0x00e2d430
void RelationshipPartialSort(uint32_t* pFirst, uint32_t* pMiddle, uint32_t* pLast, cScoreMap less)
{
    RelationshipMakeHeap(pFirst, pMiddle, (RelMap&)less);
    for (uint32_t* pCur = pMiddle; pCur < pLast; ++pCur) {
        if (ScoresHigher(less, *pCur, *pFirst)) {
            const uint32_t nValue = *pCur;
            *pCur = *pFirst;
            RelationshipAdjustHeap(pFirst, 0, (int32_t)(pMiddle - pFirst), 0, nValue, less);
        }
    }
    RelationshipSortHeap(pFirst, pMiddle, (RelMap_00e2d360&)less);
}

// @ 0x00e2d520
void RelationshipIntrosortLoop(uint32_t* pFirst, uint32_t* pLast, int32_t nDepthLimit, RelMap less)
{
    uint32_t* RelationshipMedianOfThree(uint32_t*, uint32_t*, uint32_t*, RelMap); // 0x00e2ced0
    uint32_t* RelationshipPartition(uint32_t*, uint32_t*, uint32_t, RelMap); // 0x00e2d0a0
    void RelationshipPartialSort(uint32_t*, uint32_t*, uint32_t*, RelMap); // 0x00e2d430

    while ((int32_t)(pLast - pFirst) > 0x1c && nDepthLimit > 0) {
        uint32_t* pCut = RelationshipPartition(pFirst, pLast,
            *RelationshipMedianOfThree(pFirst, pFirst + (pLast - pFirst) / 2, pLast - 1, less), less);
        RelationshipIntrosortLoop(pCut, pLast, --nDepthLimit, less);
        pLast = pCut;
    }
    if (nDepthLimit == 0)
        RelationshipPartialSort(pFirst, pLast, pLast, less);
}

// @ 0x00e2d5f0
void SortEvents(uint32_t* pFirst, uint32_t* pLast, RelMap less)
{
    void RelationshipInsertionSort(uint32_t*, uint32_t*, RelMap); // 0x00e2cd70
    void RelationshipInsertionSortTail(uint32_t*, uint32_t*, RelMap); // 0x00e2ce30

    if (pFirst != pLast) {
        struct Depth {
            static int32_t Limit(int32_t length) {
                int32_t depth = 0;
                while (length) {
                    length >>= 1;
                    ++depth;
                }
                return depth * 2 - 2;
            }
        };
        RelationshipIntrosortLoop(pFirst, pLast, Depth::Limit(pLast - pFirst), less);
        int32_t nLength = (int32_t)(pLast - pFirst);
        if (nLength > 0x1c) {
            RelationshipInsertionSort(pFirst, pFirst + 0x1c, less);
            RelationshipInsertionSortTail(pFirst + 0x1c, pLast, less);
        } else {
            RelationshipInsertionSort(pFirst, pLast, less);
        }
    }
}

// @ 0x00e2d6a0
void cSPUIRolloverCivRelationship_s00e2_d6a0::ShowRelationshipRollover(IWindow* anchor, int empireId, int anchorMode)
{
    SP::eGameMode mode = SP::GetCurrentGameMode();
    Civ* playerCiv = mode == SP::kCivMode
        ? (Civ*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization() : 0;
    Civ* otherCiv = 0;
    if (!SP::StarManager()->GetEmpireByID(empireId)) otherCiv = ((Civ*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(empireId));

    const RolloverPoint anchorPos = anchor->GetPos(RolloverPoint(0.0f, 0.0f));
    Vf1c();
    IWindow* root = ((IWindow*)((::cSPUIPropertyLayout*)this)->GetRootWindow());
    int rows = 0;

    int myEmpire;
    SP::cGameNounManager* nm = (SP::cGameNounManager*)SP::NounManager();
    if (mode == SP::kTribeMode) myEmpire = ((Owner*)nm->GetPlayerTribe())->GetEmpireId();
    else myEmpire = nm->GetPlayerPoliticalID();

    float rel;
    if (empireId != myEmpire) rel = ((cRelationshipManager*)SP::RelationshipManager())->CalculateRelationshipAbsolute(empireId, myEmpire, 0);
    else rel = 10.0f;

    float relation;
    int n = 0;
    if (mode == SP::kCivMode) {
        if (otherCiv && otherCiv != playerCiv) {
            relation = ((cRelationshipManager*)SP::RelationshipManager())->CalculateRelationshipPersonality(otherCiv, playerCiv);
            if (relation >= 0.1f || relation <= -0.1f) n = 1;
            relation = ((cRelationshipManager*)SP::RelationshipManager())->Relation2(otherCiv, playerCiv);
            if (relation >= 0.1f || relation <= -0.1f) n++;
            relation = ((cRelationshipManager*)SP::RelationshipManager())->CalculateRelationshipCityProximity(otherCiv, playerCiv);
            if (relation >= 0.1f || relation <= -0.1f) n++;
            relation = ((cRelationshipManager*)SP::RelationshipManager())->Relation4(otherCiv, playerCiv);
            if (relation >= 0.1f || relation <= -0.1f) n++;
        }
    } else if (mode == SP::kSpaceMode) {
        if (empireId != myEmpire && rel < 0.0f) {
            if (((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->IsSoothingSongActive()) n = 1;
        }
    }

    Events* ev = (Events*)GetRelationshipEvents();
    RolloverEvents tmp(ev);
    uint32_t* const tmpEnd = tmp.e;

    RolloverScores scores;
    scores.Map().Build(empireId, myEmpire);
    {
        RelMap cmp(scores.Map());
        SortEvents(tmp.b, tmpEnd, cmp);
    }
    int limit = mMaxRows - n;
    if ((int)(tmpEnd - tmp.b) > limit) tmp.Truncate(limit);

    int pass = 0;
    do {
        if (mode == SP::kCivMode && otherCiv && otherCiv != playerCiv) {
            relation = ((cRelationshipManager*)SP::RelationshipManager())->CalculateRelationshipPersonality(otherCiv, playerCiv);
            if (pass == 0 ? (relation >= 0.1f) : (relation <= -0.1f)) {
                SetRowText(this, rows + 0x4d186b0, RolloverText(mPersonality[((cCivilization*)playerCiv)->FUN_00bf0f40()].c_str()));
                SetRowValue(this, rows, relation);
                rows++;
            }
            relation = ((cRelationshipManager*)SP::RelationshipManager())->Relation2(otherCiv, playerCiv);
            if (pass == 0 ? (relation >= 0.1f) : (relation <= -0.1f)) {
                SetRowText(this, rows + 0x4d186b0, RolloverText(mTooManyCities.c_str()));
                SetRowValue(this, rows, relation);
                rows++;
            }
            relation = ((cRelationshipManager*)SP::RelationshipManager())->CalculateRelationshipCityProximity(otherCiv, playerCiv);
            if (pass == 0 ? (relation >= 0.1f) : (relation <= -0.1f)) {
                SetRowText(this, rows + 0x4d186b0, RolloverText(mTooClose.c_str()));
                SetRowValue(this, rows, relation);
                rows++;
            }
            relation = ((cRelationshipManager*)SP::RelationshipManager())->Relation4(otherCiv, playerCiv);
            if (pass == 0 ? (relation >= 0.1f) : (relation <= -0.1f)) {
                SetRowText(this, rows + 0x4d186b0, RolloverText(mNemesis.c_str()));
                SetRowValue(this, rows, relation);
                rows++;
            }
        }
        if (pass == 0 && mode == SP::kSpaceMode && empireId != myEmpire) {
            if (rel < 0.0f && ((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->IsSoothingSongActive()) {
                SetRowText(this, rows + 0x4d186b0, RolloverText(mTerrain.c_str()));
                SetRowValue(this, rows, -rel);
                rows++;
            }
        }
        if (empireId != myEmpire) {
            for (unsigned* it = tmp.b; it != tmp.e; ++it) {
                uint32_t eventId;
                {
                    uint32_t id = *it;
                    relation = *scores.Map().Find(&id);
                    eventId = id;
                }
                if (pass == 0 ? (relation >= 0.1f) : (relation <= -0.1f)) {
                    SetRowText(this, rows + 0x4d186b0, RolloverText(EventString(this, eventId).c_str(), RolloverText::kInline));
                    SetRowValue(this, rows, relation);
                    rows++;
                }
            }
        }
        pass++;
    } while (pass < 2);

    wchar_t numbuf[64];
    SetNumberString((long long)(rel * 10.0f), numbuf, 0x40);
    RolloverText text(numbuf, RolloverText::kBuffer);
    SetRowText(this, 0x4d3f26b, text);

    IWindow* title = root->FindWindow(0x4d3f26b, 1);
    IWindow* colorObj = title ? title->QueryChild(0xf15f4bd) : 0;

    int level;
    if (empireId != myEmpire) level = ((RelBook*)SP::RelationshipManager())->GetRelLevel(empireId, myEmpire, 1);
    else level = SP::kAttitudeFriendly;

    float t0 = 0, t1 = 0, t2 = 0, t3 = 0;
    float base = 0, lo = 0, range = 0;
    ((cRelationshipManager*)SP::RelationshipManager())->GetThresholds(&t0, &t1, &t2, &t3);
    t0 += 10.0f; t1 += 10.0f; t2 += 10.0f; t3 += 10.0f;
    switch (level) {
    case SP::kAttitudeFriendly: colorObj->SetColor(0xff00ff00); base = 4.0f; lo = t3; range = 20.0f - t3; break;
    case SP::kAttitudePleased: colorObj->SetColor(0xff77e700); base = 3.0f; lo = t2; range = t3 - t2; break;
    case SP::kAttitudeCautious: colorObj->SetColor(0xffeed000); base = 2.0f; lo = t1; range = t2 - t1; break;
    case SP::kAttitudeAnnoyed: colorObj->SetColor(0xfff66800); base = 1.0f; lo = t0; range = t1 - t0; break;
    case SP::kAttitudeFurious: colorObj->SetColor(0xffff0000); base = 0.0f; lo = 0.0f; range = t0; break;
    }

    for (unsigned i = 0; i < 5; i++) {
        IWindow* w = root->FindWindow(i + 0x4b47d00, 1);
        IWindow* c = w->QueryChild(0x105a93d);
        if (c) c->SetFlag14(1);
    }
    IWindow* sel = root->FindWindow(level + 0x4b47d00, 1);
    sel->SetVisible(1, 1);
    sel->QueryChild(0x105a93d)->SetFlag14(0);

    float pos = ((rel + 10.0f - lo) / range + base) * 0.2f;
    pos = SseClamp01(pos);

    IWindow* bar = root->FindWindow(0x66b72e6, 1);
    bar->SetOffset(pos * 126.0f + 8.0f, 25.0f);

    Vf20();
    float* a = root->GetArea();
    float rect[4];
    rect[0] = a[0];
    rect[1] = a[1];
    rect[2] = a[2];
    rect[3] = (float)(rows * 0x15 + 0x3b) + rect[1];
    root->SetArea(rect);

    if (anchorMode == 0) {
        PositionPopupWindow((UIWindowInterface*)anchor, (UIWindowInterface*)root, 0);
    } else if (anchorMode == 1) {
        float* pr = anchor->GetParentArea();
        root->SetOffset(anchorPos.x, (pr[3] - pr[1]) + anchorPos.y);
    } else {
        float* pr = anchor->GetParentArea();
        root->SetOffset((pr[2] - pr[0]) + anchorPos.x, anchorPos.y);
    }
    root->SetVisible(1, 1);
}
