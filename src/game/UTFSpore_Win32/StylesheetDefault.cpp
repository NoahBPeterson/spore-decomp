// src/game/UTFSpore_Win32/StylesheetDefault.cpp -- migrated from slice(s) s008f9220 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/StylesheetDefault.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include <new>
#include <stddef.h>
#include "game/types.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/XHTML/Style/Stylesheet.h"
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA {
namespace Allocator {
struct Block_s0092_8b00;
typedef void* (*CoreAllocFn)(unsigned int size, unsigned int* pActualSize, void* ctx);
typedef void (*CoreFreeFn)(void* p, void* ctx);
class LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
public:
    LinearAllocator(void* pBlock, unsigned int blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx);  // 0x00928cd0
    void Init(Block_s0092_8b00* pBlock, unsigned int blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx);  // 0x00928b00
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
    unsigned int mnDefaultBlockSize;  // +0x0
    void* mpCurrentBlock;             // +0x4
    char* mpCurrentBlockEnd;          // +0x8
    char* mpCurrentObjectBegin;       // +0xc
    char* mpCurrentObjectEnd;         // +0x10
    char _padExtra[0x10];             // +0x14..0x23 (size 0x24)
};
void __fastcall Reset(LinearAllocator* pAllocator);  // 0x00928dc0
} }

// ---- items of slice s008f9220 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Allocator {
class StackAllocator_s008f_9220 : public LinearAllocator {  // size 0x24
public:
    StackAllocator_s008f_9220(int pBlock, int blockSize, int alloc, int free, int ctx)
        : LinearAllocator((void*)pBlock, blockSize, (CoreAllocFn)alloc, (CoreFreeFn)free, (void*)ctx) {}
    ~StackAllocator_s008f_9220() { Reset(); }
    void Init(int pBlock, int blockSize, int alloc, int free, int ctx)
    {
        LinearAllocator::Init((Block_s0092_8b00*)pBlock, blockSize, (CoreAllocFn)alloc, (CoreFreeFn)free, (void*)ctx);
    }
    void Reset() { EA::Allocator::Reset(this); }
    void* Allocate(unsigned int size)
    {
        size = (size + 7) & ~7u;
        if ((int)(mpCurrentBlockEnd - mpCurrentObjectBegin - size) < 0) {
            if (!AllocateNewBlock(size))
                return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + size;
        mpCurrentObjectEnd = p + size;
        return p;
    }
};  // namespace Allocator
}  // namespace EA
}
inline void* operator new(unsigned int nSize, EA::Allocator::StackAllocator_s008f_9220* a) {
    nSize = (nSize + 7) & ~7u;
    if ((int)(a->mpCurrentBlockEnd - a->mpCurrentObjectBegin - nSize) < 0) {
        if (!a->AllocateNewBlock(nSize))
            return 0;
    }
    char* p = a->mpCurrentObjectBegin;
    a->mpCurrentObjectBegin = p + nSize;
    a->mpCurrentObjectEnd = p + nSize;
    return p;
}
namespace EA {
namespace XHTML {
namespace DOM {
class Node {  // non-polymorphic DOM node (layout only)
public:
    Node* Parent();                                    // 0xff0420
    const wchar_t* GetAttrValue(const wchar_t* name);  // 0x8e45b0
    char _pad0[0x14];
    Node* mpParent;              // +0x14
    char _pad1[0x18];            // +0x18..0x2f
    int mField30;                // +0x30
    const wchar_t* mpTagName;    // +0x34
    const wchar_t* mpId;         // +0x38
    char _pad2[4];               // +0x3c
    void* mpField40;             // +0x40
};  // namespace DOM
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
using EA::XHTML::DOM::Node;
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
class Selector {
public:
    Selector() : mpNext(0) {}
    virtual ~Selector();
    virtual bool Match(Node* pNode, bool bDeep);
    virtual void* Slot2() { return 0; }
    void Append(Selector* p);   // 0x008f9fa0
    Selector* mpNext;           // +0x4
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
class TypeSelector : public Selector {  // vtable 0x014399dc
public:
    TypeSelector(const wchar_t* name) : mName(name) {}
    virtual ~TypeSelector();
    virtual bool Match(Node* pNode, bool bDeep);
    const wchar_t* mName;  // +0x8
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
class StylesheetBase {
public:
    StylesheetBase() : mField4(0) {}
    virtual ~StylesheetBase() {}
    int mField4;  // +0x4
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
class RuleNode {
public:
    RuleNode(Selector* pSel, void* pDecl, int x);  // 0x008eb720
    void* mpNext;      // +0x0
    void* mpDecl;      // +0x4
    void* mpSel;       // +0x8
    void* mFieldc;     // +0xc
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
struct DeclHolder {  // 8-byte declaration holder
    void* a;  // +0x0
    void* b;  // +0x4
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
class Stylesheet_s008f_9220 : public StylesheetBase {
public:
    Stylesheet_s008f_9220(void* p);
    // @ 0x008f9e20 Stylesheet::~Stylesheet (deleting dtor inlined)
    virtual ~Stylesheet_s008f_9220() {
        mAllocator.Reset();
        if (mVecBegin != 0 && mVecBegin != (void**)mField44)
            operator delete(mVecBegin);
    }
    RuleNode* AddRule(const wchar_t* pName, void* pDecl);  // 0x008f9cd0
    RuleNode* AddRule2(Selector* pSel, void* pDecl);  // 0x008f9c20
    void AppendNode(void* pNode);                     // 0x008f9bf0
    void Clear();                                     // 0x008f9ed0
    void InsertRuleAt(void** pos, void** val);  // 0x00899480

    EA::Allocator::StackAllocator_s008f_9220 mAllocator;  // +0x8
    void* mpFirst;      // +0x2c
    void* mpLast;       // +0x30
    void** mVecBegin;   // +0x34
    void** mVecEnd;     // +0x38
    void** mVecCap;     // +0x3c
    void* mField40;     // +0x40
    void* mField44;     // +0x44
    void* mField48;     // +0x48
    char mInline[0x20]; // +0x4c
    void* mField6c;     // +0x6c
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
class NameListPropBase {
public:
    NameListPropBase() : mField4(0) {}
    virtual ~NameListPropBase() {}
    int mField4;  // +0x4
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
class NameListProp : public NameListPropBase {
public:
    NameListProp(void* a, void* b, void* c, void* d) {
        _ReadWriteBarrier();
        m0 = a; _ReadWriteBarrier();
        m1 = b; _ReadWriteBarrier();
        m2 = c; _ReadWriteBarrier();
        m3 = d; _ReadWriteBarrier();
        mCount = 0;
    }
    void* m0;                  // +0x8
    void* m1;                  // +0xc
    void* m2;                  // +0x10
    void* m3;                  // +0x14
    const wchar_t* mNames[8];  // +0x18
    int mCount;                // +0x38
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
NameListProp* CreateNameListPropertyFunc(EA::Allocator::StackAllocator_s008f_9220* a, void* p2, void* p3, void* p4, void* p5,
                                         const wchar_t* name);
}
}
}
// ---- items of slice s008f9220 end

// ---- items of slice s008fa050 begin (stand-ins carry the _s008fa050 suffix)

namespace EA { namespace Allocator { class cStackAllocator; } }

namespace EA {
namespace Allocator {

class StackAllocator_s008fa050 {  // size 0x24 (PDB)
public:
    void* Malloc(unsigned int nSize) {
        if ((mpCurrentBlockEnd - mpCurrentObjectBegin) - (int)nSize < 0) {
            if (!((LinearAllocator*)this)->AllocateNewBlock(nSize))
                return 0;
        }
        char* p = mpCurrentObjectBegin;
        mpCurrentObjectBegin = p + nSize;
        mpCurrentObjectEnd = p + nSize;
        return p;
    }

    unsigned int mnDefaultBlockSize;  // +0x00
    void* mpCurrentBlock;             // +0x04
    char* mpCurrentBlockEnd;          // +0x08
    char* mpCurrentObjectBegin;       // +0x0c
    char* mpCurrentObjectEnd;         // +0x10
    void* mpCoreAllocationFunction;   // +0x14
    void* mpCoreFreeFunction;         // +0x18
    void* mpCoreFunctionContext;      // +0x1c
    void* mpTopBookmark;              // +0x20
};

}  // namespace Allocator
}  // namespace EA

inline void* operator new(unsigned int nSize, EA::Allocator::StackAllocator_s008fa050& allocator) throw() {
    return allocator.Malloc(nSize);
}
inline void operator delete(void*, EA::Allocator::StackAllocator_s008fa050&) throw() {}

namespace EA {
namespace XHTML {
namespace Style {

using EA::Allocator::StackAllocator_s008fa050;

enum Units_s008fa050 {
    Unit_Number = 0, Unit_Pixels = 1, Unit_Points = 2, Unit_Picas = 3, Unit_Millimeters = 4,
    Unit_Centimeters = 5, Unit_Inches = 6, Unit_Ems = 7, Unit_Exs = 8, Unit_Percentage = 9,
    Unit_Auto = 10, Unit_Inherit = 11, Unit_BorderSize = 12, Unit_Unset = 13
};

enum EdgeIndex_s008fa050 { Edge_Top = 0, Edge_Right = 1, Edge_Bottom = 2, Edge_Left = 3, Edge_All = 4 };

struct Length {  // size 0x8
    Length(float value, Units_s008fa050 units) : mValue(value), mUnits(units) {}
    float mValue;  // +0x0
    Units_s008fa050 mUnits;  // +0x4
};

// The property setters are pointers to StyleState members, formed while StyleState is still
// incomplete, so they use MSVC's 16-byte general (unknown-inheritance) representation.
class StyleState;

class Property;

class Property_s008fa050 {  // size 0x8
public:
    virtual void Apply(StyleState* pState) const;
    Property_s008fa050* mpNext;  // +0x4
};

class PropertyList_s008fa050 {  // size 0x4
public:
    PropertyList_s008fa050() : mpFirst(0) {}
    void Add(Property_s008fa050* p) {
        p->mpNext = mpFirst;
        mpFirst = p;
    }
    Property_s008fa050* mpFirst;  // +0x0
};

extern "C" void* __cdecl memset(void*, int, size_t);
#pragma intrinsic(memset)
class PropertyCollection_s008fa050 {  // size 0x8
public:
    PropertyCollection_s008fa050() { memset(this, 0, sizeof(*this)); }
    PropertyList_s008fa050 mpProperties[2];  // +0x0
};

// font-family property (vtable 0x01439a6c). Its setter member is what fixes
// StyleState's member-pointer representation while the class is incomplete.
class PropertyFuncNameList_s008fa050 : public Property_s008fa050 {  // size 0x40
public:
    void (StyleState::*mSetter)(const wchar_t** pNames, int nCount);  // +0x08
    const wchar_t* mNames[8];                                                   // +0x18
    int mNameCount;                                                             // +0x38
};

class StyleState {
public:
    void SetFontFamilies(const wchar_t** pNames, int nCount);       // 0x008f26b0
    void SetFontStyle(unsigned int style);                          // 0x008f2700
    void SetFontWeight(int weight);                                 // 0x008f2760
    void SetColor(unsigned int color);                              // 0x008f27e0
    void SetBackgroundColor(unsigned int color);                    // 0x008f27f0
    void SetDecorationFlags(uint16_t flags, uint16_t mask);          // 0x008f28c0
    void SetLineHeight(Length len);                       // 0x008f2990
    void SetMargin(Length len, int edge); // 0x008f29b0
    void SetPadding(Length len, int edge);// 0x008f2a20
    void SetBorderWidth(Length len, int edge); // 0x008f2a90
    void SetBorderStyle(int style, int edge);   // 0x008f2b40
    void SetBorderSpacing(Length len);                    // 0x008f2bc0
    void SetDisplay(unsigned int display);                          // 0x008f2c90
    void SetWhitespace(unsigned int mode);                          // 0x008f2ca0
    void SetListStyleType(unsigned int type);                       // 0x008f2cb0
    void SetFontSizeKeyword(unsigned int size);                     // 0x008fb8a0
    void SetCounterIncrement(const wchar_t* pName, int nIncrement); // 0x008fca70
};

typedef EA::Allocator::cStackAllocator CssAllocator;
__declspec(noinline) Property* CreatePropertyFunc_Length(CssAllocator* a, void* setter, int adj,
                                    int vbase, int vdisp, Length value);                     // 0x008f3090
__declspec(noinline) Property* CreatePropertyFunc_ushort_ushort(CssAllocator* a, void* setter, int adj,
                                    int vbase, int vdisp, unsigned short v, unsigned short u);  // 0x008f3100
__declspec(noinline) Property* CreatePropertyFunc_Length_EdgeIndex(CssAllocator* a, void* setter, int adj,
                                    int vbase, int vdisp, Length value, int edge);           // 0x008f3170
__declspec(noinline) Property* CreatePropertyFunc_uint(CssAllocator* a, void* setter, int adj,
                                    int vbase, int vdisp, unsigned int value);               // 0x008f33a0
__declspec(noinline) Property* CreatePropertyFunc_uint_EdgeIndex(CssAllocator* a, void* setter, int adj,
                                    int vbase, int vdisp, unsigned int value, int edge);     // 0x008f3410

// The callees take the four words of a setter member pointer; the callers pass the member pointer itself.
template <class F, class T> __forceinline Property_s008fa050* CreateSetterProperty(F func, StackAllocator_s008fa050* a, T setter, unsigned int v)
{
    typedef Property* (*ByMember)(CssAllocator*, T, unsigned int);
    return (Property_s008fa050*)reinterpret_cast<ByMember>(func)((CssAllocator*)a, setter, v);
}
template <class F, class T> __forceinline Property_s008fa050* CreateSetterProperty(F func, StackAllocator_s008fa050* a, T setter, unsigned int v, int n)
{
    typedef Property* (*ByMember)(CssAllocator*, T, unsigned int, int);
    return (Property_s008fa050*)reinterpret_cast<ByMember>(func)((CssAllocator*)a, setter, v, n);
}
inline Property_s008fa050* CreatePropertyFunc_s008fa050(StackAllocator_s008fa050* a, void (StyleState::*f)(unsigned int), unsigned int v) { return CreateSetterProperty(&CreatePropertyFunc_uint, a, f, v); }
inline Property_s008fa050* CreatePropertyFunc_s008fa050(StackAllocator_s008fa050* a, void (StyleState::*f)(int), unsigned int v) { return CreateSetterProperty(&CreatePropertyFunc_uint, a, f, v); }
inline Property_s008fa050* CreatePropertyFunc_s008fa050(StackAllocator_s008fa050* a, void (StyleState::*f)(Length, int), Length v, int e)
{
    typedef Property* (*ByMember)(CssAllocator*, void (StyleState::*)(Length, int), Length, int);
    return (Property_s008fa050*)reinterpret_cast<ByMember>(&CreatePropertyFunc_Length_EdgeIndex)((CssAllocator*)a, f, v, e);
}
inline Property_s008fa050* CreatePropertyFunc_s008fa050(StackAllocator_s008fa050* a, void (StyleState::*f)(Length), Length v)
{
    typedef Property* (*ByMember)(CssAllocator*, void (StyleState::*)(Length), Length);
    return (Property_s008fa050*)reinterpret_cast<ByMember>(&CreatePropertyFunc_Length)((CssAllocator*)a, f, v);
}
inline Property_s008fa050* CreatePropertyFunc_s008fa050(StackAllocator_s008fa050* a, void (StyleState::*f)(uint16_t, uint16_t), uint16_t v, uint16_t m)
{
    typedef Property* (*ByMember)(CssAllocator*, void (StyleState::*)(uint16_t, uint16_t), uint16_t, uint16_t);
    return (Property_s008fa050*)reinterpret_cast<ByMember>(&CreatePropertyFunc_ushort_ushort)((CssAllocator*)a, f, v, m);
}
inline Property_s008fa050* CreatePropertyFunc_s008fa050(StackAllocator_s008fa050* a, void (StyleState::*f)(int, int), unsigned int v, int e) { return CreateSetterProperty(&CreatePropertyFunc_uint_EdgeIndex, a, f, v, e); }
inline Property_s008fa050* CreatePropertyFunc_s008fa050(StackAllocator_s008fa050* a, void (StyleState::*f)(const wchar_t*, int), const wchar_t* v, int n) { return CreateSetterProperty(&CreatePropertyFunc_uint_EdgeIndex, a, f, (unsigned int)v, n); }
inline Property_s008fa050* CreateNameListProperty(StackAllocator_s008fa050* a, void (StyleState::*f)(const wchar_t**, int), const wchar_t* name)
{
    typedef NameListProp* (*ByMember)(EA::Allocator::StackAllocator_s008f_9220*, void (StyleState::*)(const wchar_t**, int), const wchar_t*);
    return (Property_s008fa050*)reinterpret_cast<ByMember>(&CreateNameListPropertyFunc)((EA::Allocator::StackAllocator_s008f_9220*)a, f, name);
}

// Selectors are plain data: the first word is the retail vtable (data at the named address).
extern "C" char g_14399dc[];  // TypeSelector vtable
extern "C" char g_1439a0c[];  // ParentSelector vtable
extern "C" char g_1439a00[];  // PseudoClassSelector vtable

class Selector_s008fa050 {  // size 0x8
public:
    void Append(Selector_s008fa050* pSelector) { ((Selector*)this)->Append((Selector*)pSelector); }
    void AppendInline(Selector_s008fa050* pSelector) {
        if (!mpNext)
            mpNext = pSelector;
        else
            mpNext->Append(pSelector);
    }

    const void* mpVTable;  // +0x0
    Selector_s008fa050* mpNext;  // +0x4
};

class TypeSelector_s008fa050 : public Selector_s008fa050 {  // size 0x10
public:
    TypeSelector_s008fa050(const wchar_t* pName) { mpNext = 0; mpVTable = g_14399dc; mpName = pName; }
    const wchar_t* mpName;  // +0x8
    uint32_t mUnknownC;     // +0xc
};

class ParentSelector_s008fa050 : public Selector_s008fa050 {  // size 0x10
public:
    ParentSelector_s008fa050(Selector_s008fa050* pParent) { mpNext = 0; mpVTable = g_1439a0c; mpParentSelectors = pParent; }
    Selector_s008fa050* mpParentSelectors;  // +0x8
    uint32_t mUnknownC;                     // +0xc
};

class PseudoClassSelector_s008fa050 : public Selector_s008fa050 {  // size 0x10
public:
    PseudoClassSelector_s008fa050(int pseudoClass) { mpNext = 0; mpVTable = g_1439a00; mPseudoClass = pseudoClass; }
    int mPseudoClass;    // +0x8
    uint32_t mUnknownC;  // +0xc
};

class Rule_s008fa050 {  // size 0x10
public:
    void AddProperty(Property_s008fa050* p) { mpProperties->mpProperties[0].Add(p); }
    void AppendSelector(Selector_s008fa050* p) { mpSelectors->AppendInline(p); }

    Rule_s008fa050* mpNext;                       // +0x0
    Selector_s008fa050* mpSelectors;              // +0x4
    PropertyCollection_s008fa050* mpProperties;   // +0x8
    unsigned int mSpecificity;                    // +0xc
};

class Stylesheet_s008fa050 {  // size 0x70 in retail
public:
    virtual int AddRef();
    virtual int Release();

    Rule_s008fa050* AddRule(const wchar_t* pElementName, PropertyCollection_s008fa050* pProperties)
    {
        return (Rule_s008fa050*)((Stylesheet_s008f_9220*)this)->AddRule(pElementName, pProperties);
    }

    int mnRefCount;                       // +0x04
    StackAllocator_s008fa050 mAllocator;  // +0x08
    Rule_s008fa050* mpFirst;              // +0x2c
    Rule_s008fa050* mpLast;               // +0x30
    uint32_t mImportURLs[13];             // +0x34
    wchar_t* mpBaseURI;                   // +0x68
    uint32_t mUnknown6C;                  // +0x6c
};

typedef char PmfSizeCheck_s008fa050[sizeof(void (StyleState::*)(unsigned int)) == 16 ? 1 : -1];

}  // namespace Style
}  // namespace XHTML
}  // namespace EA
// ---- items of slice s008fa050 end

// @ 0x008f9c20
namespace EA { namespace XHTML { namespace Style {
RuleNode* Stylesheet_s008f_9220::AddRule2(Selector* pSel, void* pDecl)
{
    DeclHolder* pDecls = (DeclHolder*)pDecl;
    if (pDecls == 0)
        pDecls = new (&mAllocator) DeclHolder();
    RuleNode* r = new (&mAllocator) RuleNode(pSel, pDecls, 0);
    *(void**)r = 0;
    if (mpLast != 0) {
        *(void**)mpLast = r;
        mpLast = r;
    } else {
        mpFirst = r;
        mpLast = r;
    }
    return r;
}
}}}  // namespace EA::XHTML::Style

// @ 0x008f9cd0
namespace EA { namespace XHTML { namespace Style {
__declspec(noinline) RuleNode* Stylesheet_s008f_9220::AddRule(const wchar_t* pName, void* pDecl)
{
    TypeSelector* pSel = new (&mAllocator) TypeSelector(pName);
    return AddRule2(pSel, pDecl);
}
}}}  // namespace EA::XHTML::Style

// @ 0x008f9db0
namespace EA { namespace XHTML { namespace Style {
__declspec(noinline) Stylesheet_s008f_9220::Stylesheet_s008f_9220(void* p)
: mAllocator(0, -1, 0, 0, 0) {
    *(int*)&mpFirst = 0;
    char* op1 = (char*)this + 0x30;
    *(int*)op1 = 0;
    int t1009 = (int)this + 0x4c;
    *(volatile int*)&mField44 = t1009;
    *(volatile int*)&mVecEnd = t1009;
    *(int*)&mVecBegin = t1009;
    *(int*)&mVecCap = t1009 + 0x20;
    mField6c = p;
    mAllocator.Init(0, 0, 0, 0, 0);
}
}}}  // namespace EA::XHTML::Style

// declarations needed by Stylesheet::Clear (moved from _at_008f0000.cpp)
class RbtNode;
struct RbtreeMap {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void DoNukeSubtree(RbtNode*);  // 0x00d3b370
};
namespace EA { namespace XHTML { namespace Style {
struct RbtreeInsertResult { void* mpNode; int mbInserted; };  // 8 bytes -> sret
struct RbtreeTrueType {};  // empty tag: MSVC pushes 1 byte, upper stack bytes uninitialised
struct RbtreeMap {
    RbtreeInsertResult FUN_009c1700(const void* pValue, RbtreeTrueType t);  // 0x009c1700
    void FUN_008f9e70();                                                    // 0x008f9e70
};
}}}
// @ 0x008f9ed0
namespace EA { namespace XHTML { namespace Style {
void Stylesheet_s008f_9220::Clear()
{
    char tree[0x540];
    RbtreeMap* map = (RbtreeMap*)tree;
    map->FUN_008f9e70();
    void* v;
    for (void* rule = mpFirst; rule != 0; rule = *(void**)rule) {
        void** lst = *(void***)((char*)rule + 8);
        for (Selector* s = (Selector*)lst[0]; s != 0; s = s->mpNext) {
            v = s->Slot2();
            if (v)
                map->FUN_009c1700(&v, RbtreeTrueType());
        }
        for (Selector* s = (Selector*)lst[1]; s != 0; s = s->mpNext) {
            v = s->Slot2();
            if (v)
                map->FUN_009c1700(&v, RbtreeTrueType());
        }
    }
    ((::RbtreeMap*)map)->DoNukeSubtree((RbtNode*)(*(void**)(tree + 0xc)));
}
}}}  // namespace EA::XHTML::Style

// @ 0x008f9fa0
namespace EA { namespace XHTML { namespace Style {
__declspec(noinline) void Selector::Append(Selector* p)
{
    Selector* q = this;
    while (q->mpNext != 0)
        q = q->mpNext;
    q->mpNext = p;
}
}}}  // namespace EA::XHTML::Style

// @ 0x008f9fd0
namespace EA { namespace XHTML { namespace Style {
__declspec(noinline) NameListProp* CreateNameListPropertyFunc(EA::Allocator::StackAllocator_s008f_9220* a, void* p2, void* p3, void* p4, void* p5, const wchar_t* name)
{
    NameListProp* p = new (a) NameListProp(p2, p3, p4, p5);
    if (p->mCount < 8) {
        p->mNames[p->mCount] = name;
        p->mCount++;
    }
    return p;
}
}}}  // namespace EA::XHTML::Style

// @ 0x008fa050
namespace EA { namespace XHTML { namespace Style {
Stylesheet_s008fa050* CreateDefaultStylesheet() {
    void* pMem = operator new[](0x70, "XHTML/Style/CreateDefaultStylesheet", 0, 0, 0, 0);
    Stylesheet_s008fa050* pSS = pMem ? (Stylesheet_s008fa050*)new (pMem) Stylesheet_s008f_9220(0) : 0;
    StackAllocator_s008fa050* pAlloc = &pSS->mAllocator;
    pSS->AddRef();
    Rule_s008fa050* pRule;
    PropertyCollection_s008fa050* pPC;

    pRule = pSS->AddRule(L"body", NULL);
    pRule->AddProperty(CreateNameListProperty(pAlloc, &StyleState::SetFontFamilies, L"web-default"));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_All));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetLineHeight, Length(1.1f, Unit_Number)));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetBackgroundColor, 0xffffffffu));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetColor, 0xff000000u));

    pPC = new (*pAlloc) PropertyCollection_s008fa050;
    pPC->mpProperties[0].Add(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 2u));
    pSS->AddRule(L"h1", pPC);
    pSS->AddRule(L"h2", pPC);
    pSS->AddRule(L"h3", pPC);
    pSS->AddRule(L"h4", pPC);
    pSS->AddRule(L"h5", pPC);
    pSS->AddRule(L"h6", pPC);
    pSS->AddRule(L"p", pPC);
    pSS->AddRule(L"ol", pPC);
    pSS->AddRule(L"dir", pPC);
    pSS->AddRule(L"menu", pPC);
    pSS->AddRule(L"div", pPC);
    pSS->AddRule(L"dt", pPC);
    pSS->AddRule(L"dd", pPC);
    pSS->AddRule(L"address", pPC);
    pSS->AddRule(L"blockquote", pPC);
    pSS->AddRule(L"pre", pPC);
    pSS->AddRule(L"form", pPC);
    pSS->AddRule(L"dl", pPC);

    pPC = new (*pAlloc) PropertyCollection_s008fa050;
    pPC->mpProperties[0].Add(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 3u));
    pSS->AddRule(L"b", pPC);
    pSS->AddRule(L"strong", pPC);
    pSS->AddRule(L"i", pPC);
    pSS->AddRule(L"em", pPC);
    pSS->AddRule(L"cite", pPC);
    pSS->AddRule(L"var", pPC);
    pSS->AddRule(L"tt", pPC);
    pSS->AddRule(L"code", pPC);
    pSS->AddRule(L"kbd", pPC);
    pSS->AddRule(L"samp", pPC);
    pSS->AddRule(L"img", pPC);
    pSS->AddRule(L"span", pPC);
    pSS->AddRule(L"a", pPC);
    pSS->AddRule(L"input", pPC);
    pSS->AddRule(L"button", pPC);
    pSS->AddRule(L"select", pPC);
    pSS->AddRule(L"nowrap", pPC);

    pRule = pSS->AddRule(L"h1", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Top));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Bottom));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontSizeKeyword, 6u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontWeight, 700u));

    pRule = pSS->AddRule(L"h2", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Top));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Bottom));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontSizeKeyword, 5u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontWeight, 700u));

    pRule = pSS->AddRule(L"h3", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Top));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Bottom));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontSizeKeyword, 4u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontWeight, 700u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontStyle, 2u));

    pRule = pSS->AddRule(L"h4", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Top));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Bottom));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontWeight, 700u));

    pRule = pSS->AddRule(L"h5", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Top));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontStyle, 2u));

    pRule = pSS->AddRule(L"h6", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Top));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontWeight, 700u));

    pRule = pSS->AddRule(L"p", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Top));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Bottom));

    pPC = new (*pAlloc) PropertyCollection_s008fa050;
    pPC->mpProperties[0].Add(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontWeight, 700u));
    pSS->AddRule(L"b", pPC);
    pSS->AddRule(L"strong", pPC);

    pPC = new (*pAlloc) PropertyCollection_s008fa050;
    pPC->mpProperties[0].Add(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontStyle, 2u));
    pSS->AddRule(L"i", pPC);
    pSS->AddRule(L"cite", pPC);
    pSS->AddRule(L"em", pPC);
    pSS->AddRule(L"var", pPC);
    pSS->AddRule(L"address", pPC);
    pSS->AddRule(L"blockquote", pPC);

    pPC = new (*pAlloc) PropertyCollection_s008fa050;
    pPC->mpProperties[0].Add(CreateNameListProperty(pAlloc, &StyleState::SetFontFamilies, L"monospace"));
    pSS->AddRule(L"pre", pPC);
    pSS->AddRule(L"tt", pPC);
    pSS->AddRule(L"code", pPC);
    pSS->AddRule(L"kbd", pPC);
    pSS->AddRule(L"samp", pPC);

    pRule = pSS->AddRule(L"u", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDecorationFlags, (uint16_t)1, (uint16_t)0));

    pRule = pSS->AddRule(L"strike", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDecorationFlags, (uint16_t)2, (uint16_t)0));

    pRule = pSS->AddRule(L"nowrap", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetWhitespace, 3u));

    pRule = pSS->AddRule(L"pre", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetWhitespace, 1u));

    pRule = pSS->AddRule(L"blockquote", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(3.0f, Unit_Ems), Edge_Left));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(3.0f, Unit_Ems), Edge_Right));

    pRule = pSS->AddRule(L"ul", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetListStyleType, 1u));

    pRule = pSS->AddRule(L"ul", NULL);
    pRule->AppendSelector(new (*pAlloc) ParentSelector_s008fa050(new (*pAlloc) TypeSelector_s008fa050(L"ul")));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetListStyleType, 3u));

    pRule = pSS->AddRule(L"ol", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetListStyleType, 4u));

    pRule = pSS->AddRule(L"dir", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetListStyleType, 1u));

    pRule = pSS->AddRule(L"li", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 5u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(5.0f, Unit_Ems), Edge_Left));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(0.6f, Unit_Ems), Edge_Top));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(0.6f, Unit_Ems), Edge_Bottom));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetCounterIncrement, L"list", 1));

    pRule = pSS->AddRule(L"a", NULL);
    pRule->AppendSelector(new (*pAlloc) PseudoClassSelector_s008fa050(3));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetColor, 0xff0000ffu));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDecorationFlags, (uint16_t)1, (uint16_t)0));

    pRule = pSS->AddRule(L"a", NULL);
    pRule->AppendSelector(new (*pAlloc) PseudoClassSelector_s008fa050(4));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetColor, 0xffff0000u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDecorationFlags, (uint16_t)1, (uint16_t)0));

    pRule = pSS->AddRule(L"a", NULL);
    pRule->AppendSelector(new (*pAlloc) PseudoClassSelector_s008fa050(6));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetColor, 0xff00ff00u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDecorationFlags, (uint16_t)1, (uint16_t)0));

    pRule = pSS->AddRule(L"a", NULL);
    pRule->AppendSelector(new (*pAlloc) PseudoClassSelector_s008fa050(5));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetColor, 0xffffff00u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDecorationFlags, (uint16_t)1, (uint16_t)0));

    pRule = pSS->AddRule(L"table", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 6u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetBorderSpacing, Length(1.0f, Unit_Pixels)));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetBorderWidth, Length(0.0f, Unit_Pixels), Edge_All));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetBorderStyle, 8u, Edge_All));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Top));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetMargin, Length(1.0f, Unit_Ems), Edge_Bottom));

    pRule = pSS->AddRule(L"tr", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 8u));

    pRule = pSS->AddRule(L"thead", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 10u));

    pRule = pSS->AddRule(L"tbody", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 9u));

    pRule = pSS->AddRule(L"tfoot", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 11u));

    pRule = pSS->AddRule(L"col", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 12u));

    pRule = pSS->AddRule(L"colgroup", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 13u));

    pRule = pSS->AddRule(L"td", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 14u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetPadding, Length(1.0f, Unit_Pixels), Edge_All));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetBorderStyle, 7u, Edge_All));

    pRule = pSS->AddRule(L"th", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 14u));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetPadding, Length(1.0f, Unit_Pixels), Edge_All));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetBorderStyle, 7u, Edge_All));
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetFontWeight, 700u));

    pRule = pSS->AddRule(L"caption", NULL);
    pRule->AddProperty(CreatePropertyFunc_s008fa050(pAlloc, &StyleState::SetDisplay, 15u));

    return pSS;
}
}}}  // namespace EA::XHTML::Style
