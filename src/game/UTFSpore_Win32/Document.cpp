// src/game/UTFSpore_Win32/Document.cpp -- migrated from slice(s) s008e4310, s008e2dd0, s008e1d50
// Object file: UTFSpore_Win32/Document.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/XHTML/DOM/Document.h"
#include "EA/XHTML/Style/Stylesheet.h"
#include "EA/Thread/Mutex.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/XHTML/DOM/IFormControlMgr.h"
#include "EA/COM/IFactory.h"
#include "EA/AutoRefCount.h"
#include "EA/Trace/LogReporterVector.h"
#include "EA/COM/IUnknown32.h"
#include <new>
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <wchar.h>
#include <wctype.h>
#include "cSPUILayeredObject.h"
struct P;
namespace EA { namespace UTFWin { class IWindow; } }
struct W008e3620 {  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp
    void FUN_008e3620(P const&);  // 0x008e3620
};
namespace EA { namespace Allocator { class cStackAllocator; } }
namespace EA {
namespace XHTML {
namespace Style {
struct CSSParser {  // defined in UTFSpore_Win32/CSSParser.cpp
    void* InitRange(EA::Allocator::cStackAllocator*, wchar_t*, wchar_t*);  // 0x008f3900
    bool Parse(class Stylesheet*);                                          // 0x008f9220
}; } } }
void operator delete[](void*);  // 0x00f47380
struct StylesheetQueue {  // defined in UTFSpore_Win32/_at_008e0000.cpp
    void Fn8e42e0(void*);  // 0x008e42e0
};
namespace EA { namespace Allocator {
struct Block_s0092_8b00;
class LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
 public:
    bool AllocateNewBlock(unsigned int);  // 0x00928ba0
    void Init(Block_s0092_8b00* pBlock, unsigned int blockSize, void* (*alloc)(unsigned int, unsigned int*, void*), void (*free)(void*, void*), void* ctx);  // 0x00928b00
}; } }
struct RCObj;
extern "C" RCObj** FUN_00ac97a0(RCObj**, RCObj**, RCObj**) throw(...);  // 0x00ac97a0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace EA { namespace XHTML { namespace Style { struct SymbolEntry; } } }
namespace EA { namespace XHTML { namespace Style { void EqualRange(EA::XHTML::Style::SymbolEntry const**, EA::XHTML::Style::SymbolEntry const*, EA::XHTML::Style::SymbolEntry const*, wchar_t const* const const*); } } }  // 0x008f3790
extern "C" void* Fn8e3fa0(void**, unsigned short*, unsigned short*) throw(...);  // 0x008e3fa0

using EA::Allocator::StackAllocator;
using EA::COM::IFactory;
using EA::XHTML::DOM::Document;
using EA::XHTML::Style::Stylesheet;

extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);
extern "C" __declspec(dllimport) int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
#pragma intrinsic(wcscmp)

extern char vtbl_ElemSysGui[];          // 0x01436da8
extern "C" char g_vtbl_element[];       // 0x01436f60
extern "C" char g_vtbl_node[];          // 0x01436fd0
extern const wchar_t* gTagImg = L"img";   // 0x0154c5f8
extern const wchar_t* gTagObject = L"object";   // 0x0154c5f4
extern const wchar_t* gTagForm = L"form";   // 0x0154c5f0
extern const wchar_t* gTagInput = L"input";   // 0x0154c5ec
extern const wchar_t* gTagButton = L"button";   // 0x0154c5e8
extern const wchar_t* gTagSelect = L"select";   // 0x0154c5e4
extern const wchar_t* gTagTextArea = L"textarea";   // 0x0154c5e0
extern "C" const wchar_t* g_pAttrName = L"name";   // 0x0154c6f8
extern "C" const wchar_t* g_pAttrValue = L"value";   // 0x0154c700
namespace EA { namespace XHTML { namespace Style { struct SymbolEntry { const wchar_t* mpName; int mnId; }; } } }
EA::XHTML::Style::SymbolEntry gAttributeNameIds[41] = {   // 0x0154c490
    { L"action", 9 },
    { L"align", 39 },
    { L"alink", 38 },
    { L"alt", 18 },
    { L"background", 33 },
    { L"bgcolor", 34 },
    { L"border", 29 },
    { L"cellpadding", 31 },
    { L"cellspacing", 30 },
    { L"checked", 13 },
    { L"class", 2 },
    { L"color", 40 },
    { L"cols", 24 },
    { L"colspan", 27 },
    { L"disabled", 14 },
    { L"face", 41 },
    { L"for", 25 },
    { L"height", 8 },
    { L"href", 4 },
    { L"id", 3 },
    { L"label", 22 },
    { L"link", 36 },
    { L"maxlength", 17 },
    { L"method", 10 },
    { L"multiple", 21 },
    { L"name", 12 },
    { L"readonly", 15 },
    { L"rel", 5 },
    { L"rows", 23 },
    { L"rowspan", 28 },
    { L"selected", 26 },
    { L"size", 16 },
    { L"src", 6 },
    { L"style", 1 },
    { L"tabindex", 19 },
    { L"text", 35 },
    { L"type", 11 },
    { L"valign", 32 },
    { L"value", 20 },
    { L"vlink", 37 },
    { L"width", 7 },
};
EA::XHTML::Style::SymbolEntry gElementNameIds[26] = {   // 0x0154c618
    { L"anchor", 12 },
    { L"area", 20 },
    { L"base", 6 },
    { L"body", 2 },
    { L"br", 13 },
    { L"button", 27 },
    { L"div", 14 },
    { L"font", 15 },
    { L"form", 21 },
    { L"head", 3 },
    { L"image", 9 },
    { L"imap", 19 },
    { L"input", 23 },
    { L"label", 22 },
    { L"link", 8 },
    { L"meta", 5 },
    { L"object", 10 },
    { L"option", 25 },
    { L"param", 11 },
    { L"select", 24 },
    { L"style", 7 },
    { L"table", 16 },
    { L"table-data", 18 },
    { L"table-row", 17 },
    { L"textarea", 26 },
    { L"title", 4 },
};
static const char STR_ssfactory_1436e4c[] = "XHTML/Page/Style/Stylesheet";   // 0x01436e4c
extern "C" const wchar_t STR_href_13f36b0[] = L"href";        // 0x013f36b0
extern "C" const wchar_t STR_rel_13f36a8[] = L"rel";         // 0x013f36a8
extern "C" const wchar_t STR_type_13f36bc[] = L"type";        // 0x013f36bc
extern "C" const wchar_t STR_textcss_1436e68[] = L"text/css";     // 0x01436e68
extern "C" const wchar_t STR_stylesheet_1436e34[] = L"stylesheet";  // 0x01436e34
extern "C" const wchar_t STR_src_1436bf8[] = L"src";         // 0x01436bf8
extern "C" const wchar_t STR_head_1436e7c[] = L"head";        // 0x01436e7c
extern wchar_t gEmptyString16[];

void __cdecl operator_delete(void* p);
extern "C" void* operator_new(int);
extern "C" void* memcpy(void*, const void*, unsigned int);
void  __cdecl ResetStackAllocator(void* alloc);                                        // 0x00928dc0
void  __cdecl DestroyIntrusiveList(void* p);                                           // 0x00620230
extern char*  GetXHTMLResourceProvider();                                              // EA::XHTML::Resource::GetResourceProvider
struct CInsertVecIt { Stylesheet** mpCurrent; CInsertVecIt() : mpCurrent(0) {} };  // eastl uninitialized_copy result iterator
struct CInsertVecTag {};  // eastl non-trivial copy tag (empty, POD)
extern "C" CInsertVecIt UninitCopyRefs_00829110(Stylesheet* const* first, Stylesheet* const* last, Stylesheet** dest, CInsertVecTag);  // 0x00829110
static __forceinline Stylesheet** CIUninitCopy(Stylesheet* const* first, Stylesheet* const* last, Stylesheet** dest)
{
    CInsertVecTag tag;
    const CInsertVecIt i(UninitCopyRefs_00829110(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline Stylesheet** CIMovePtr(Stylesheet** first, Stylesheet** last, Stylesheet** dest)
{
    return (Stylesheet**)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
struct CopyImpl {  // defined in UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* __cdecl do_copy(
        const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last,
        EA::AutoRefCount<EA::COM::IUnknown32>* dest);   // 0x006782c0
};
extern "C" char  Fn8f9220(void* parser, void* stylesheet);                             // 0x008f9220
extern "C" void  FUN_008e2ae0() throw(...);                                                           // 0x008e2ae0
extern "C" void* __fastcall Fn8e42d0(void* elem) throw(...);                                       // 0x008e42d0
extern "C" char __fastcall  Fn8e42c0(void* p) throw(...);                                                    // 0x008e42c0
extern "C" int   Fn8e2580(void* elem, const wchar_t* attr, const wchar_t* val);        // 0x008e2580
extern "C" void* Fn8f3900(void* self, int a, wchar_t* s);                              // 0x008f3900
extern "C" void* Fn8f9db0(wchar_t* base);                                              // 0x008f9db0
void*            NodeInitCall(void* self, void* doc, int type);                        // 0x008e52b0
void* __cdecl    AllocBlock(unsigned size, StackAllocator* a);                         // 0x008e2540

static void FreeWCStr(char* begin, char* capacity)
{
    if (((capacity - begin) & ~1) > 2 && begin)
        operator delete[](begin);
}

extern "C" char const kEastlAllocFile[];
extern "C" char g_13f2150[] = "EASTL";   // "EASTL"

// A counted reference that is taken from a pointer already known to be set
struct SheetRef {
    Stylesheet* mpObject;
    __forceinline SheetRef(Stylesheet* object) { mpObject = object; if (object) object->AddRef(); }
    SheetRef(const SheetRef& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~SheetRef() { if (mpObject) mpObject->Release(); }
};

// The data members of eastl::fixed_vector<EA::AutoRefCount<Stylesheet>, N> plus its range insertion (0x008e2f30).
struct StylesheetVector {
    Stylesheet** mpBegin;       // 0x00
    Stylesheet** mpEnd;         // 0x04
    Stylesheet** mpCapacity;    // 0x08
    uint32_t     mAllocator;    // 0x0c
    Stylesheet** mpPoolBegin;   // 0x10
    __declspec(noinline) void DoInsertFromIterator(Stylesheet** pos, Stylesheet** first, Stylesheet** last, int tag); // 0x008e2f30
    void DoInsertValue(Stylesheet** pos, Stylesheet** value);   // 0x008e3230
};

struct StackAllocHelper : public StackAllocator {
};

inline void* RawAlloc(StackAllocator* a, unsigned n)
{
    if ((int)(a->mpCurrentBlockEnd - a->mpCurrentObjectBegin) - (int)n < 0) {
        if (!((EA::Allocator::LinearAllocator*)a)->AllocateNewBlock(n))
            return 0;
    }
    char* p = a->mpCurrentObjectBegin;
    a->mpCurrentObjectBegin = p + n;
    a->mpCurrentObjectEnd   = p + n;
    return p;
}

struct IKV {
    int  mKind;
    int  mKey;
    char mSkipNotify;
    char mReserved[7];
    int  mValue;
};

struct Obj6 {
    virtual void v0(int);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(void* ctx, int flag);
    virtual void v10();
    virtual void v11();
};

struct IObj {
    virtual void AddRef();
    virtual void Release();
};

struct InList {
    InList* mpNext;
    InList* mpPrev;
};

struct VI {
    virtual void v0();
    virtual void v1();
    virtual void v2(void*);
};

struct ResourceProvider {
    virtual void* r0();
    virtual void* Load(void* out, void* url, void* cb, void* self, void* listener, int flags);
};

struct StylesheetProvider {
    virtual void* p00();
    virtual void* p01();
    virtual void* p02();
    virtual Stylesheet* resolve(int key);
};

struct StylesheetQueueFwd {
};

struct AttrSrc {
    const wchar_t* name;
    const wchar_t* value;
};

struct __declspec(novtable) Base24 {
    virtual void bv();
    uint32_t mFields[5];
    __forceinline Base24(void* document, int type);   // 0x008e52b0
};

struct Der43 : Base24 {
    void* m18;
    void* m1c;
    __declspec(noinline) Der43(void* a, void* b, void* c);
};

struct Der4f : Base24 {
    void* m18;
    void* m1c;
    __declspec(noinline) Der4f(void* a, void* b, void* c);
};

struct DNodeA { __declspec(noinline) DNodeA(void*, void*, void*); }; // 0x008e55d0

struct __declspec(novtable) Node_008e4940 {
    virtual void Slot0();
    char mData[0x14];
    __forceinline Node_008e4940(void* document, int type);   // 0x008e52b0
};
struct Link_008e4940 {
    Link_008e4940* mpNext;
    Link_008e4940* mpPrev;
    Link_008e4940()
    {
        mpPrev = this;
        mpNext = this;
    }
};
struct PlainElement_008e2c10 : Node_008e4940 {
    Link_008e4940 mChildren;   // +0x18
    Link_008e4940 mAttributes;   // +0x20
    const uint16_t* mpTagName;   // +0x28
    int mnAttributeId;   // +0x2c
    int mnState;   // +0x30
    const uint16_t* mpName;   // +0x34
    void* mpIdValue;   // +0x38
    void* mpNameValue;   // +0x3c
    void* mpLink;   // +0x40
    virtual void Slot0() {}
    PlainElement_008e2c10(void* document, const wchar_t* name);   // 0x008e4940
};
struct ControlElement_008e2c10 : PlainElement_008e2c10 {
    void* m44;
    unsigned int mRest[2];
    __declspec(noinline) ControlElement_008e2c10(void* document, const wchar_t* name);   // 0x008e2960
};

struct FormElement_008e2c10 : PlainElement_008e2c10 {
    void* m44;
    __declspec(noinline) FormElement_008e2c10(void* document, const wchar_t* name);   // 0x008e2990
};

struct C2b0 {
    virtual void v0();
    virtual void v1();
    virtual void v2(int);
};

struct B2b6 {
    virtual void v() = 0;
    B2b6(void*, int, void*);
};

struct ObjectElement_008e2c10 : B2b6 {
    unsigned int mData[16];
    virtual void v() {}
    __declspec(noinline) ObjectElement_008e2c10(void* document, const wchar_t* name);   // 0x008e2b60
};

struct Link {
    const uint16_t* mpURI;     // 0x00
    const uint16_t* mpName;    // 0x04
    uint32_t        mLinkType; // 0x08
    uint32_t        mState;    // 0x0c
    uint8_t         mbVisited; // 0x10
};

struct IntList {
    void* link0;
    void* link1;
};

struct Attr;
struct Node;
struct Element {  // defined in UTFSpore_Win32/Element.cpp
    void HandleEvent(void*, int);                                          // 0x008e4310
    void* AppendAttr(Attr*);                                               // 0x008e4380
    Element* FindChildNodeByName(unsigned short const*, Node*);            // 0x008e4480
    unsigned short* GetAttrValue(unsigned short const*);                   // 0x008e45b0
};
namespace EA { namespace XHTML { namespace DOM {
struct Node {
    void*    vftable;    // 0x00
    void*    link0;      // 0x04
    void*    link1;      // 0x08
    uint32_t mnType;     // 0x0c
    void*    mpDocument; // 0x10
    void*    mpParent;   // 0x14
    Element* AsElement();                    // 0x008e52f0
    __declspec(noinline) void* Init(void* doc, int type);      // 0x008e52b0
};
}}}
Base24::Base24(void* document, int type) { ((EA::XHTML::DOM::Node*)this)->Init(document, type); }
Node_008e4940::Node_008e4940(void* document, int type) { ((EA::XHTML::DOM::Node*)this)->Init(document, type); }
namespace EA { namespace XHTML { namespace DOM {

struct NodeVtable {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual void Release_28(); // +0x28
    virtual void Release_2c(); // +0x2c
};

static __forceinline Node* ListNext(Node* n)
{
    void* p = n->link0;
    return (Node*)(p ? (char*)p - 4 : 0);
}
static __forceinline Node* ListEndP(void* sentinel)
{
    return (Node*)(sentinel ? (char*)sentinel - 4 : 0);
}

struct Attr {
    void*    vftable;    // 0x00
    void*    link0;      // 0x04
    void*    link1;      // 0x08
    uint32_t mnType;     // 0x0c
    void*    mpDocument; // 0x10
    void*    mpOwner;    // 0x14
    uint16_t* mpName;    // 0x18
    uint16_t* mpValue;   // 0x1c
};

struct Element : Node {
    IntList mChildNodes; // 0x18
    IntList mAttributes; // 0x20
    union {
        uint32_t        mElementType;   // 0x28
        const uint16_t* mpTagName;
    };
    union {
        uint32_t mResourceIndex;        // 0x2c
        int      mnAttrId;
    };
    uint32_t mElementState;             // 0x30
    union {
        const uint16_t* mpName;         // 0x34
        const uint16_t* mpClassName;
    };
    union {
        const uint16_t* mpId;           // 0x38
        const uint16_t* mpIdValue;
    };
    union {
        const uint16_t* mpClass;        // 0x3c
        const uint16_t* mpNameValue;
    };
    Link* mpLink;                       // 0x40

    void     HandleEvent(void* ev, int phase) { ((::Element*)this)->HandleEvent(ev, phase); }
    void     AppendChild(Element* child);                       // 0x008e4350
    void*    AppendAttr(void* attr) { return ((::Element*)this)->AppendAttr((::Attr*)attr); }
    void*    ScalarDeletingDtor(uint8_t flags);                 // 0x008e4450
    Element* FindChildNodeByName(const wchar_t* name, int flags)
    { return (Element*)((::Element*)this)->FindChildNodeByName((const unsigned short*)name, (::Node*)flags); }
    Attr*    GetAttr(const uint16_t* name);                     // 0x008e4530
    wchar_t* GetAttrValue(const wchar_t* name)
    { return (wchar_t*)((::Element*)this)->GetAttrValue((const unsigned short*)name); }
    const wchar_t* GetAttrValueById(int id)
    { return (const wchar_t*)((::Element*)this)->GetAttrValue((const unsigned short*)id); }
    void     GetText(void* str);                                // vtable slot 2
    void     ReleaseChildren();                                 // 0x008e48a0
    void     ReleaseChildren2();                                // 0x008e48f0
    Element* Ctor1(void* doc, const uint16_t* tag);             // 0x008e4940
};
}}} // namespace EA::XHTML::DOM

typedef EA::XHTML::DOM::Attr DomAttr;
typedef EA::XHTML::DOM::Element DomElement;
typedef EA::XHTML::DOM::Node DomNode;
using EA::XHTML::DOM::NodeVtable;

struct ElemSysGui {
    void*    vt;
    uint32_t mFields[17];
    __declspec(noinline) ElemSysGui(void* doc, int kind, const wchar_t* name); // 0x008e5370
};

struct ElemDefault {
    uint32_t mFields[17];
    __declspec(noinline) ElemDefault(void* doc, const wchar_t* name); // 0x008e4940
};

struct CSSParserLocal {
    void* mpVtable;
    void* mpErrorListener;
    char  mRest[0x60];
};

struct FixedPtrVec {
    IObj**   mpBegin;
    IObj**   mpEnd;
    IObj**   mpCapacity;
    uint32_t mOverflowAlloc;
    IObj**   mpInline;
    void Free();
};

namespace EA { namespace XHTML { namespace Style {
struct CounterMap {
    struct node { const wchar_t* key; const wchar_t* value; node* mpNext; };
    struct iterator {
        node*  mpNode;
        node** mpBucket;
    };
    uint32_t mField00;
    node**   mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    uint32_t mField1c;
};
}}} // namespace EA::XHTML::Style

struct Form : DomElement {
    DomElement* mpActiveSubmit; // 0x44
    void Reset();                                                            // 0x008e5130
    void ExcludeGroups(::Element* elem, const unsigned short* group, const unsigned short* value); // 0x008e4c00
    void HandleEvent(void* ev, int arg);                                     // 0x008e5210
};

struct DocumentExt : public Document {
    wchar_t* AppendWStr(const wchar_t* s, int len);
    Der43*   CreateDer43(const wchar_t* a, const wchar_t* b, bool convert);
    Der4f*   CreateDer4f(const wchar_t* s, int len, bool convert);
    void*    CreateNodeA(const wchar_t* s, int len, bool convert);
    void*    CreateElement(const wchar_t* name, const AttrSrc* attrs, unsigned nAttrs, bool convert);
    void     SetChild(DomElement* v);
    void*    FindBody();
    void     CallA();
    void     SetAt(unsigned idx, EA::COM::IUnknown32* o);
    void     RemoveAllChildren();
    bool     CheckFlag(bool flag);
    void     RemoveAttr(IKV* kv);
    void     FetchResourcesImpl(void* elem, void* arg);
    void     LoadResource(int relUrl, int resType, void* resIdx, bool required, int flags); // 0x008e3100
    void     FetchResourcesRoot(void* arg);
    void     ResetAll();
    void*    StylesheetsRebuilt();   // 0x008e37e0
};

// @ 0x008e2430
Der43::Der43(void* a, void* b, void* c)
    : Base24(a, 3)
{
    m18 = b;
    m1c = c;
}

struct M10 { void Remove(void*); };
struct Base46 {
    virtual void v() = 0;
    virtual ~Base46();
};
struct Node46 : Base46 {
    char pad[0xc];
    void* m10;      // +0x10
    char pad14[4];
    void* m18;      // +0x18
    void* m1c;      // +0x1c
    ~Node46();
};
struct DocX {
    char pad0[0x2c];
    uint8_t mFlag;          // +0x2c
    char pad1[0xb];
    void* mpOther;          // +0x38
    char pad2[4];
    int   mVal40;           // +0x40
    void SetChild(int v);
    void CallA();
    void CallB();
    void* FindBody();
    void SetAt(unsigned idx, IObj* o);
    void RemoveAllChildren();
    bool CheckFlag(bool flag);
    int LookupStyle();
    void RemoveAttr(IKV* kv);
};

// @ 0x008e2460
Node46::~Node46()
{
    ((M10*)m10)->Remove(m18);
    ((M10*)m10)->Remove(m1c);
}

// @ 0x008e24a0
int DocX::LookupStyle()
{
    struct Key { int name; int value; } key;
    key.value = 0;
    key.name = *(int*)((char*)this + 0x18);
    struct Range { char* first; char* last; } r;
    EA::XHTML::Style::EqualRange((EA::XHTML::Style::SymbolEntry const**)&r, gAttributeNameIds, gAttributeNameIds + 41, (wchar_t const* const const*)&key);
    const int* p = (r.first + 8 == r.last) ? (const int*)(r.first + 4) : &key.value;
    return *p;
}

// @ 0x008e24f0
Der4f::Der4f(void* a, void* b, void* c)
    : Base24(a, 4)
{
    m18 = b;
    m1c = c;
}

// @ 0x008e2540
void* __cdecl AllocBlock(unsigned size, StackAllocator* a)
{
    unsigned n = (size + 7) & ~7u;
    return RawAlloc(a, n);
}

// @ 0x008e2580
static __declspec(noinline) bool EqAttr(void* elem, int id, const wchar_t* s)
{
    const wchar_t* v = ((DomElement*)elem)->GetAttrValueById(id);
    if (v == s)
        return true;
    if (v != 0 && s != 0)
        return _wcsicmp(v, s) == 0;
    return false;
}

bool Keep_EqAttr_008e2580(void* elem, int id, const wchar_t* s)
{
    return EqAttr(elem, id, s);
}

// @ 0x008e25d0
wchar_t* DocumentExt::AppendWStr(const wchar_t* s, int len)
{
    if (len == -1)
        len = (int)wcslen(s);
    unsigned nbytes = (unsigned)len * 2;
    char* p = (char*)RawAlloc(&mAllocator, (nbytes + 9) & ~7u);
    memcpy(p, s, (size_t)nbytes);
    ((uint16_t*)p)[len] = 0;
    return (wchar_t*)p;
}

// @ 0x008e2650
Der43* DocumentExt::CreateDer43(const wchar_t* a, const wchar_t* b, bool convert)
{
    if (convert) {
        a = AppendWStr(a, -1);
        b = AppendWStr(b, -1);
    }
    if (b && a) {
        void* p = RawAlloc(&mAllocator, 0x20);
        return new (p) Der43((void*)this, (void*)a, (void*)b);
    }
    return 0;
}

// @ 0x008e26e0
void* DocumentExt::CreateNodeA(const wchar_t* s, int len, bool convert)
{
    if (len == -1)
        len = (int)wcslen(s);
    if (convert)
        s = AppendWStr(s, len);
    if (s) {
        void* p = RawAlloc(&mAllocator, 0x20);
        return new (p) DNodeA((void*)this, (void*)s, (void*)len);
    }
    return 0;
}

// @ 0x008e2770
Der4f* DocumentExt::CreateDer4f(const wchar_t* s, int len, bool convert)
{
    if (len == -1)
        len = (int)wcslen(s);
    if (convert)
        s = AppendWStr(s, len);
    if (s) {
        void* p = RawAlloc(&mAllocator, 0x20);
        return new (p) Der4f((void*)this, (void*)s, (void*)len);
    }
    return 0;
}

// @ 0x008e2800
void DocumentExt::SetChild(DomElement* v)
{
    mbDocumentChanged = true;
    mpDocumentElement = v;
}

// @ 0x008e2810
void* DocumentExt::FindBody()
{
    DomElement* root = mpDocumentElement;
    if (root) {
        if (wcscmp((const wchar_t*)root->mpName, L"html") == 0)
            return root->FindChildNodeByName(L"body", 0);
    }
    return root;
}

// @ 0x008e2870
void DocumentExt::CallA()
{
    if (mpFormControlMgr != 0 && mpDocumentElement != 0)
        ((Obj6*)mpDocumentElement)->v10();
}

// @ 0x008e2890
void EA::XHTML::DOM::Document::DestroyFormControls()
{
    if (mpFormControlMgr != 0 && mpDocumentElement != 0)
        ((Obj6*)mpDocumentElement)->v11();
}

// @ 0x008e28b0
void DocumentExt::SetAt(unsigned idx, EA::COM::IUnknown32* o)
{
    if (idx >= (unsigned)(mResourceTable.mpEnd - mResourceTable.mpBegin))
        return;
    EA::AutoRefCount<EA::COM::IUnknown32>* slot =
        *(EA::AutoRefCount<EA::COM::IUnknown32>* volatile*)&mResourceTable.mpBegin + idx;
    EA::COM::IUnknown32* old = slot->mpObject;
    if (o == old)
        return;
    if (o)
        o->AddRef();
    slot->mpObject = o;
    if (old)
        old->Release();
}

// @ 0x008e2930
void DocumentExt::RemoveAllChildren()
{
    InList* head = (InList*)&mPendingRequests;
    while (head->mpPrev != head) {
        VI* provider = (VI*)mpResourceProvider;
        LoadRequest* req = (LoadRequest*)((eastl::intrusive_list<LoadRequest>*)&mPendingRequests)->mAnchor.mpPrev;
        provider->v2((void*)req->mJobId);
    }
}

// @ 0x008e2960
ControlElement_008e2c10::ControlElement_008e2c10(void* document, const wchar_t* name)
    : PlainElement_008e2c10(document, name)
{
    m44 = 0;
}

// @ 0x008e2990
FormElement_008e2c10::FormElement_008e2c10(void* document, const wchar_t* name)
    : PlainElement_008e2c10(document, name)
{
    m44 = 0;
}

// @ 0x008e29e0
bool DocumentExt::CheckFlag(bool flag)
{
    InList* head = (InList*)&mPendingRequests;
    InList* p = head->mpNext;
    while (p != head) {
        if (!flag)
            return true;
        if (((LoadRequest*)p)->mbRequired)
            return true;
        p = p->mpNext;
    }
    return false;
}

// @ 0x008e2a10
void DocumentExt::RemoveAttr(IKV* kv)
{
    void** head = (void**)&mPendingRequests;
    void** node = (void**)*head;
    if (node == head)
        return;
    bool found = false;
    do {
        if (((LoadRequest*)node)->mJobId == (unsigned)kv->mKey) {
            found = true;
            break;
        }
        node = (void**)*node;
    } while (node != head);
    if (!found)
        return;
    unsigned idx = ((LoadRequest*)node)->mResourceIndex;
    IObj** begin = (IObj**)mResourceTable.mpBegin;
    IObj** slot  = begin + idx;
    IObj* ov = *slot;
    IObj* nv = (IObj*)kv->mValue;
    if (nv != ov) {
        if (nv)
            nv->AddRef();
        *slot = nv;
        if (ov)
            ov->Release();
    }
    void** prev = (void**)node[1];
    void** next = (void**)node[0];
    *prev = next;
    next[1] = prev;
    node[0] = 0;
    node[1] = 0;
    if (kv->mKind != 4) {
        mbDocumentChanged = true;
        if (kv->mSkipNotify == 0) {
            struct { Obj6* p; int k; } ctx;
            Obj6* p = (Obj6*)mpDocumentElement;
            ctx.k = 6;
            ctx.p = p;
            p->v9(&ctx, 1);
        }
    }
}

// @ 0x008e2af0
int __fastcall Release2(C2b0* p)
{
    volatile long* c = (volatile long*)((char*)p + 4);
    int n = _InterlockedDecrement(c);
    if (n != 0)
        return n;
    _InterlockedExchange(c, 1);
    if (p)
        p->v2(1);
    return 0;
}

// @ 0x008e2b20
void FixedPtrVec::Free()
{
    IObj** end = mpEnd;
    for (IObj** it = mpBegin; it < end; ++it) {
        if (*it)
            (*it)->Release();
    }
    if (mpBegin != 0 && mpBegin != mpInline)
        operator delete[](mpBegin);
}

// @ 0x008e2b60
ObjectElement_008e2c10::ObjectElement_008e2c10(void* document, const wchar_t* name)
    : B2b6(document, 10, (void*)name)
{
}

// @ 0x008e2b90
extern "C" char vtbl_cEditorResource[];
extern "C" unsigned char g_01436ddc[];
// The file's ResetStackAllocator/DestroyIntrusiveList are __cdecl; retail calls 0x00928dc0 and
// 0x00620230 with thiscall, so keep two minimal thiscall stand-ins (named for their addresses).
namespace eastl { struct StoredList_00a66170 { ~StoredList_00a66170(); }; }                     // 0x00620230
namespace EA { namespace Allocator { void __fastcall Reset(class LinearAllocator*); } }              // 0x00928dc0

extern "C" void __fastcall FUN_008e2b90(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1014;
    int t1015;
    int t1019;
    int t1023;
    int t1027;
    int t1031;
    int t1035;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)256);
    *(int*)((char*)(t1003)) = (int)((int)g_01436ddc);
    if ((int)*(int*)((char*)(t1005) + 4) != t1005) {
        do {
            t1006 = (int)(*(int*)((char*)(t1003) + 52));
            t1007 = (int)(*(int*)((char*)(t1003) + 260));
            t1009 = (int)(*(int*)((char*)(t1007) + 20));
            ((VI*)(t1006))->v2((void*)(t1009));
        } while ((int)*(int*)((char*)(t1005) + 4) != t1005);
    }
    t1014 = (int)(t1003 + (int)8);
    t1015 = (int)(t1014);
    EA::Allocator::Reset((EA::Allocator::LinearAllocator*)(t1015));
    t1019 = (int)(t1003 + (int)264);
    ((FixedPtrVec*)(t1019))->Free();
    t1023 = (int)(t1005);
    ((eastl::StoredList_00a66170*)(t1023))->~StoredList_00a66170();
    t1027 = (int)(t1003 + (int)168);
    ((FixedPtrVec*)(t1027))->Free();
    t1031 = (int)(t1003 + (int)80);
    ((FixedPtrVec*)(t1031))->Free();
    t1035 = (int)(t1014);
    EA::Allocator::Reset((EA::Allocator::LinearAllocator*)(t1035));
    *(int*)((char*)(t1003)) = (int)((int)(unsigned char*)vtbl_cEditorResource);
    return;
}

struct SysGuiBase_008e2c10 {
    virtual void Slot00();
    unsigned int mData[17];
    SysGuiBase_008e2c10(void* document, int type, const wchar_t* name);   // 0x008e5370
};
struct SysGui_008e2c10 : SysGuiBase_008e2c10 {
    virtual void Slot00();
    SysGui_008e2c10(void* document, const wchar_t* name) : SysGuiBase_008e2c10(document, 9, name) {}
};
inline void* operator new(size_t size, StackAllocator& allocator) throw() { return RawAlloc(&allocator, size); }
struct ElementPool_008e2c10 {
    StackAllocator mAllocator;
};
inline void* operator new(size_t size, ElementPool_008e2c10& pool) throw() { return AllocBlock(size, &pool.mAllocator); }
static inline bool IsTag_008e2c10(const wchar_t* name, const wchar_t* tag) { return _wcsicmp(name, tag) == 0; }
// @ 0x008e2c10
void* DocumentExt::CreateElement(const wchar_t* name, const AttrSrc* attrs, unsigned nAttrs, bool convert)
{
    if (convert)
        name = AppendWStr(name, -1);
    if (!name)
        return 0;
    DomElement* element;
    if (IsTag_008e2c10(name, gTagImg))
        element = (DomElement*)new (mAllocator) SysGui_008e2c10(this, name);
    else if (IsTag_008e2c10(name, gTagObject))
        element = (DomElement*)new ((ElementPool_008e2c10&)mAllocator) ObjectElement_008e2c10(this, name);
    else if (IsTag_008e2c10(name, gTagForm))
        element = (DomElement*)new ((ElementPool_008e2c10&)mAllocator) FormElement_008e2c10(this, name);
    else if (IsTag_008e2c10(name, gTagInput) || IsTag_008e2c10(name, gTagButton) || IsTag_008e2c10(name, gTagSelect) || IsTag_008e2c10(name, gTagTextArea))
        element = (DomElement*)new ((ElementPool_008e2c10&)mAllocator) ControlElement_008e2c10(this, name);
    else
        element = (DomElement*)new ((ElementPool_008e2c10&)mAllocator) PlainElement_008e2c10(this, name);
    if (element && nAttrs > 0) {
        do {
            Der43* const attribute = CreateDer43(attrs->name, attrs->value, convert);
            element->AppendAttr(attribute);
            ++attrs;
        } while (--nAttrs);
    }
    return element;
}

// @ 0x008e2dd0
// The constructor of Document, written out: retail has no unwind states, which a StackAllocator member would add.
extern "C" unsigned char g_01436d94[];
extern "C" unsigned char g_01436ddc[];
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
struct DocumentMembers_s008e2dd0 {
    __forceinline void f(int selfAddr, int zeroValue) {
        int resourceProvider;
        int allocatorStart1;
        int allocatorEnd1;
        int allocatorStart2;
        int allocatorEnd2;
        int listNode;
        int listStart;
        int listEnd;
        *(int*)((char*)(selfAddr)) = (int)((int)g_01436ddc);
        ((EA::Allocator::StackAllocator*)this)->EA::Allocator::StackAllocator::StackAllocator((void*)zeroValue, 0xffffffffu, 0, 0, (void*)zeroValue);
        *(unsigned char*)((char*)(selfAddr) + 44) = (unsigned char)((unsigned char)(zeroValue));
        *(int*)((char*)(selfAddr) + 48) = (int)(zeroValue);
        resourceProvider = (int)GetXHTMLResourceProvider();
        *(int*)((char*)(selfAddr) + 52) = (int)(resourceProvider);
        *(int*)((char*)(selfAddr) + 56) = (int)(zeroValue);
        *(int*)((char*)(selfAddr) + 60) = (int)(zeroValue);
        *(int*)((char*)(selfAddr) + 64) = (int)(zeroValue);
        *(int*)((char*)(selfAddr) + 68) = (int)(zeroValue);
        char* op1 = (char*)(selfAddr) + 72;
        *(int*)(op1) = (int)(zeroValue);
        *(int*)(op1 + 4) = (int)(zeroValue);
        allocatorStart1 = (int)(selfAddr + (int)104);
        *(int*)((char*)(selfAddr) + 96) = (int)(allocatorStart1);
        *(int*)((char*)(selfAddr) + 84) = (int)(allocatorStart1);
        *(int*)((char*)(selfAddr) + 80) = (int)(allocatorStart1);
        allocatorEnd1 = (int)(allocatorStart1 + (int)64);
        *(int*)((char*)(selfAddr) + 88) = (int)(allocatorEnd1);
        allocatorStart2 = (int)(selfAddr + (int)192);
        *(int*)((char*)(selfAddr) + 184) = (int)(allocatorStart2);
        *(int*)((char*)(selfAddr) + 172) = (int)(allocatorStart2);
        *(int*)((char*)(selfAddr) + 168) = (int)(allocatorStart2);
        allocatorEnd2 = (int)(allocatorStart2 + (int)64);
        *(int*)((char*)(selfAddr) + 176) = (int)(allocatorEnd2);
        listNode = (int)(selfAddr + (int)256);
        *(int*)((char*)(listNode) + 4) = (int)(listNode);
        *(int*)((char*)(listNode)) = (int)(listNode);
        listStart = (int)(selfAddr + (int)288);
        char* op2 = (char*)(selfAddr) + 280;
        *(int*)(op2) = (int)(listStart);
        *(int*)((char*)(selfAddr) + 268) = (int)(listStart);
        *(int*)((char*)(selfAddr) + 264) = (int)(listStart);
        listEnd = (int)(listStart + (int)508);
        *(int*)((char*)(selfAddr) + 272) = (int)(listEnd);
        ((EA::Allocator::LinearAllocator*)this)->Init((EA::Allocator::Block_s0092_8b00*)zeroValue, zeroValue, 0, 0, (void*)zeroValue);
    }
};

extern "C" int __fastcall FUN_008e2dd0(char* self, int unusedEdx, int a4)
{
    int selfAddr;
    int zeroInit;
    int zeroValue;
    int appendTarget;
    int resultString;
    int returnSelf;
    selfAddr = (int)((int)(self));
    *(int*)((char*)(selfAddr)) = (int)((int)g_01436d94);
    zeroInit = (int)((int)0);
    _InterlockedExchange((long volatile*)(((int)(selfAddr + (int)4))), (long)(zeroInit));
    zeroValue = (int)((int)0);
    ((DocumentMembers_s008e2dd0*)((int)(selfAddr + (int)8)))->f(selfAddr, zeroValue);
    if ((int)(a4) != zeroValue) {
        appendTarget = (int)(selfAddr);
        resultString = (int)((DocumentExt*)(appendTarget))->AppendWStr((const wchar_t*)a4, -1);
        *(int*)((char*)(selfAddr) + 72) = (int)(resultString);
    }
    returnSelf = (int)(selfAddr);
    return (int)(returnSelf);
}

// @ 0x008e2ed0
void __fastcall Fn8e2ed0(void* pThis)
{
    char* c = (char*)pThis;
    FreeWCStr(*(char**)(c + 0x50), *(char**)(c + 0x58));
    FreeWCStr(*(char**)(c + 0x38), *(char**)(c + 0x40));
    FreeWCStr(*(char**)(c + 0x14), *(char**)(c + 0x1c));
}

// @ 0x008e2f30
void StylesheetVector::DoInsertFromIterator(Stylesheet** pos, Stylesheet** first, Stylesheet** last, int)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - pos);
            Stylesheet** const pEnd = mpEnd;
            if (n < nExtra) {
                CIUninitCopy(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                FUN_00ac97a0((RCObj**)pos, (RCObj**)(pEnd - n), (RCObj**)pEnd);
                CopyImpl::do_copy(
                    (const EA::AutoRefCount<EA::COM::IUnknown32>*)first,
                    (const EA::AutoRefCount<EA::COM::IUnknown32>*)last,
                    (EA::AutoRefCount<EA::COM::IUnknown32>*)pos);
            } else {
                Stylesheet** const iTemp = first + nExtra;
                CIUninitCopy(iTemp, last, pEnd);
                mpEnd += n - nExtra;
                CIUninitCopy(pos, pEnd, mpEnd);
                mpEnd += nExtra;
                FUN_00ac97a0((RCObj**)first, (RCObj**)iTemp, (RCObj**)(pos + nExtra));
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            Stylesheet** const pNewData = nNewSize ? (Stylesheet**)operator new[](nNewSize * 4, (char const*)g_13f2150, 0, 0, (char const*)(char*)kEastlAllocFile, 0xd1) : 0;
            Stylesheet** pNewEnd = CIMovePtr(mpBegin, pos, pNewData);
            pNewEnd = CIUninitCopy(first, last, pNewEnd);
            pNewEnd = CIMovePtr(pos, mpEnd, pNewEnd);
            if (mpBegin && mpBegin != mpPoolBegin)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x008e3100
void DocumentExt::LoadResource(int relUrl, int resType, void* resIdx, bool required, int flags)
{
    if (mpResourceProvider == 0)
        return;

    // eastl::fixed_string<wchar_t, 96> holding the resolved URL
    struct FixedUrl {
        wchar_t* mpBegin;      // 0x00
        wchar_t* mpEnd;        // 0x04
        wchar_t* mpCapacity;   // 0x08
        void*    mAllocator;   // 0x0c
        wchar_t* mpFixed;      // 0x10
        wchar_t  mBuffer[96];  // 0x14
    } url;
    url.mpBegin = url.mpEnd = url.mpFixed = url.mBuffer;
    url.mpCapacity = url.mBuffer + 96;
    url.mBuffer[0] = 0;

    wchar_t* base = mpBaseURI;
    if (base == 0)
        base = mpDocumentURI;
    Fn8e3fa0((void**)&url, (unsigned short*)base, (unsigned short*)((wchar_t*)relUrl));

    LoadRequest* req;
    void* block = RawAlloc(&mAllocator, sizeof(LoadRequest));
    if (block != 0) {
        req = (LoadRequest*)block;
        req->mpPrev = 0;
        req->mpNext = 0;
    } else {
        req = 0;
    }
    req->mJobId         = 0;
    req->mResourceType  = (EA::XHTML::DOM::ResourceType)resType;
    req->mResourceIndex = (unsigned int)(size_t)resIdx;
    req->mbRequired     = required;
    InList* listHead = (InList*)&mPendingRequests;
    req->mpPrev = (eastl::intrusive_list_node*)listHead->mpPrev;
    req->mpNext = (eastl::intrusive_list_node*)listHead;
    listHead->mpPrev = (InList*)req;
    req->mpPrev->mpNext = req;

    ((ResourceProvider*)mpResourceProvider)->Load(
        &req->mJobId, url.mpBegin, (void*)&FUN_008e2ae0, this, mpErrorListener, flags);

    if ((((char*)url.mpCapacity - (char*)url.mpBegin) & ~1) > 2 && url.mpBegin != 0 && url.mpBegin != url.mpFixed)
        operator delete[](url.mpBegin);
}

struct ElemSlot2 {
    virtual void v0();
    virtual void v1();
    virtual void Slot2(void* p);
};

struct SheetBlob {
    Stylesheet* Create(wchar_t* base); // 0x008f9db0
};

struct CSSParserHere : EA::XHTML::Style::CSSParser {
    uint32_t mF00;
    uint32_t mF04;
    uint32_t mF08;
    uint32_t mF0c;
    uint32_t mF10;
    uint32_t mF14;
    uint32_t mF18;
    uint32_t mF1c;
    uint32_t mF20;
    uint32_t mF24;
    uint32_t mF28;
    uint32_t mF2c;
    uint32_t mF30;
    uint32_t mF34;
    uint32_t mF38;
    uint32_t mF3c;
    uint32_t mF40;
    uint32_t mF44;
    void* mpErrorListener;
    uint32_t mG4c;
    uint32_t mG50;
    uint32_t mG54;
    uint32_t mG58;
    uint32_t mG5c;
    uint32_t mG60;
};

namespace EA { namespace XHTML { namespace DOM {
static __forceinline bool AttributeIs(Element* element, const wchar_t* name, const wchar_t* expected)
{
    const wchar_t* const value = element->GetAttrValue(name);
    if (value == expected)
        return true;
    if (value != 0 && expected != 0)
        return _wcsicmp(value, expected) == 0;
    return false;
}
}}}

static __forceinline bool StrEqI(const wchar_t* a, const wchar_t* b)
{
    if (a == b)
        return true;
    if (a != 0 && b != 0)
        return _wcsicmp(a, b) == 0;
    return false;
}

struct StrTriple {
    wchar_t* a;
    wchar_t* b;
    wchar_t* c;
    wchar_t* d;
};

static DomNode* NodeNextPlain(DomNode* n)
{
    void* p = n->link0;
    return (DomNode*)(p ? (char*)p - 4 : 0);
}

// @ 0x008e3380
__declspec(noinline) void DocumentExt::FetchResourcesImpl(void* elem, void* arg)
{
    DomElement* e = (DomElement*)elem;

    if (e->mElementType == 6) {
        wchar_t* href = e->GetAttrValue(STR_href_13f36b0);
        if (href != 0)
            mpBaseURI = href;
        return;
    }

    if (e->mElementType == 7) {
        if (Fn8e42c0(e) != 0)
            return;
        wchar_t* type = e->GetAttrValue(STR_type_13f36bc);
        if (!StrEqI(type, STR_textcss_1436e68))
            return;

        StrTriple str;
        str.a = gEmptyString16;
        str.b = gEmptyString16;
        str.c = gEmptyString16 + 1;
        ((ElemSlot2*)e)->Slot2(&str);

        SheetBlob* blob = (SheetBlob*)operator new[](sizeof(Stylesheet), (char const*)STR_ssfactory_1436e4c, 0, 0, 0, 0);
        Stylesheet* sheet;
        if (blob != 0) {
            wchar_t* base = mpBaseURI;
            if (base == 0)
                base = mpDocumentURI;
            sheet = blob->Create(base);
        } else {
            sheet = 0;
        }

        CSSParserHere parser;
        parser.InitRange((EA::Allocator::cStackAllocator *)((char*)sheet + 8), str.a, str.b);
        parser.mpErrorListener = mpErrorListener;
        if (parser.Parse(sheet)) {
            ((StylesheetQueue*)e)->Fn8e42e0(sheet);
        } else {
            if (sheet != 0)
                ((ElemSlot2*)sheet)->Slot2((void*)1);
            ((StylesheetQueue*)e)->Fn8e42e0(0);
        }
        Fn8e2ed0(&parser);

        FreeWCStr((char*)str.a, (char*)str.c);
        return;
    }

    if (e->mElementType == 8) {
        wchar_t* href = e->GetAttrValue(STR_href_13f36b0);
        if (Fn8e42c0(e) != 0)
            return;
        if (!EqAttr(e, (int)(size_t)STR_rel_13f36a8, STR_stylesheet_1436e34) &&
            !EqAttr(e, (int)(size_t)STR_type_13f36bc, STR_textcss_1436e68))
            return;
        ((StylesheetQueue*)e)->Fn8e42e0(0);
        if (href == 0)
            return;
        LoadResource((int)(size_t)href, 0, (void*)(size_t)e->mResourceIndex, 1, (int)(size_t)arg);
        return;
    }

    if (e->mElementType == 9) {
        wchar_t* src = e->GetAttrValue(STR_src_1436bf8);
        if (Fn8e42c0(e) != 0)
            return;
        ((StylesheetQueue*)e)->Fn8e42e0(0);
        if (src == 0)
            return;
        LoadResource((int)(size_t)src, 1, (void*)(size_t)e->mResourceIndex, 0, (int)(size_t)arg);
        return;
    }

    void* sentinel = &((DomNode*)&e->mpParent)->link0;
    DomNode* first = NodeNextPlain((DomNode*)&e->mpParent);
    for (DomNode* child = first; child != EA::XHTML::DOM::ListEndP(sentinel); child = ListNext(child)) {
        if (((int)((::cSPUILayeredObject*)child)->GetWindow()) == 1)
            FetchResourcesImpl(child, arg);
    }
}

// @ 0x008e3600
void DocumentExt::FetchResourcesRoot(void* arg)
{
    if (mpDocumentElement)
        FetchResourcesImpl(mpDocumentElement, arg);
}

// @ 0x008e3660
void Document::GetStylesheets(EA::XHTML::DOM::Element* elem)
{
    if (elem->mElementType == 7) {
        StylesheetProvider* const provider = (StylesheetProvider*)Fn8e42d0(elem);
        if (provider) {
            Stylesheet* object = provider->resolve(0x23faacf);
            if (object) {
                Stylesheet* held = object;
                object->AddRef();
                StylesheetVector* const sheets = (StylesheetVector*)&mStylesheets;
                if (sheets->mpEnd < sheets->mpCapacity) {
                    ::new (sheets->mpEnd++) SheetRef(object);
                } else {
                    sheets->DoInsertValue(sheets->mpEnd, &held);
                    object = held;
                }
                if (object)
                    object->Release();
            }
        }
    } else if (elem->mElementType == 8) {
        if (AttributeIs(elem, STR_rel_13f36a8, STR_stylesheet_1436e34) || AttributeIs(elem, STR_type_13f36bc, STR_textcss_1436e68)) {
            StylesheetProvider* const provider = (StylesheetProvider*)Fn8e42d0(elem);
            if (provider) {
                Stylesheet* const object = provider->resolve(0x23faacf);
                if (object) {
                    SheetRef sheet(object);
                    ((::W008e3620*)&mStylesheets)->FUN_008e3620(*(P const*)&sheet);
                }
            }
        }
    } else {
        void* const end = &((Node*)&elem->mpParent)->link0;
        for (Node* child = ListNext((Node*)&elem->mpParent); child != ListEndP(end); child = ListNext(child)) {
            if ((int)((::cSPUILayeredObject*)child)->GetWindow() == 1)
                GetStylesheets((Element*)child);
        }
    }
}

// @ 0x008e37e0
struct C_00e25bd0_s008e37e0 { void FUN_00e25bd0(unsigned int, unsigned int); };  // 0x00e25bd0

extern "C" int __fastcall FUN_008e37e0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    int v_l4;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1023;
    int t1024;
    int t1028;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 44) != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 84));
        t1004 = (int)(*(int*)((char*)(t1002) + 80));
        t1006 = (int)(t1002 + (int)80);
        t1007 = (int)(t1006);
        ((C_00e25bd0_s008e37e0*)(t1007))->FUN_00e25bd0((unsigned int)(t1004), (unsigned int)(t1003));
        t1011 = (int)(v_l4);
        t1012 = (int)(*(int*)((char*)(t1002) + 172));
        t1013 = (int)(*(int*)((char*)(t1002) + 168));
        t1014 = (int)(*(int*)((char*)(t1002) + 84));
        t1015 = (int)(t1006);
        ((StylesheetVector*)(t1015))->DoInsertFromIterator((Stylesheet**)(t1014), (Stylesheet**)(t1013), (Stylesheet**)(t1012), t1011);
        t1019 = (int)(*(int*)((char*)(t1002) + 64));
        if (t1019 != (int)0) {
            t1023 = (int)((::Element*)(t1019))->FindChildNodeByName((const unsigned short*)STR_head_1436e7c, 0);
            if (t1023 != (int)0) {
                t1024 = (int)(t1002);
                ((EA::XHTML::DOM::Document*)(t1024))->GetStylesheets((EA::XHTML::DOM::Element *)((unsigned int)(t1023)));
            }
        }
        *(unsigned char*)((char*)(t1002) + 44) = (unsigned char)((int)0);
    }
    t1028 = (int)(t1002 + (int)80);
    return (int)(t1028);
}

// @ 0x008e48a0
void DomElement::ReleaseChildren()
{
    void* end = &mChildNodes;
    for (DomNode* n = ListNext((DomNode*)&mpParent); n != ListEndP(end); n = ListNext(n)) {
        if (((int)((::cSPUILayeredObject*)n)->GetWindow()) == 1)
            ((NodeVtable*)n)->Release_28();
    }
}

// @ 0x008e48f0
void DomElement::ReleaseChildren2()
{
    void* end = &mChildNodes;
    for (DomNode* n = ListNext((DomNode*)&mpParent); n != ListEndP(end); n = ListNext(n)) {
        if (((int)((::cSPUILayeredObject*)n)->GetWindow()) == 1)
            ((NodeVtable*)n)->Release_2c();
    }
}

struct TagEntry_008e4940 {
    const uint16_t* mpKey;
    const uint16_t* mpName;
};
struct TagRange_008e4940 {
    const TagEntry_008e4940* mpFirst;
    const TagEntry_008e4940* mpLast;
};
static inline const uint16_t* const& FindTag_008e4940(const uint16_t* key, const uint16_t* const& missing)
{
    TagRange_008e4940 range;
    EA::XHTML::Style::EqualRange((EA::XHTML::Style::SymbolEntry const**)&range, gElementNameIds, gElementNameIds + 26, (wchar_t const* const const*)&key);
    if (range.mpFirst + 1 == range.mpLast)
        return range.mpFirst->mpName;
    return missing;
}
// @ 0x008e4940
PlainElement_008e2c10::PlainElement_008e2c10(void* document, const wchar_t* name)
    : Node_008e4940(document, 1), mnAttributeId(-1), mnState(0), mpName((const uint16_t*)name), mpIdValue(0), mpNameValue(0), mpLink(0)
{
    mpTagName = FindTag_008e4940((const uint16_t*)name, 0);
}

// @ 0x008e5210
void Form::HandleEvent(void* ev, int arg)
{
    uint32_t phase = ((uint32_t*)ev)[1];
    if (phase == 3) {
        mpActiveSubmit = 0;
        Reset();
    } else if (phase == 2) {
        mpActiveSubmit = (DomElement*)((uint32_t*)ev)[0];
        ((uint32_t*)ev)[1] = 4;
        ((uint32_t*)ev)[0] = (uint32_t)this;
        DomElement::HandleEvent(ev, arg);
    } else if (phase == 5) {
        DomElement* elem = (DomElement*)((uint32_t*)ev)[0];
        if (elem != 0) {
            const wchar_t* name  = elem->GetAttrValue(g_pAttrName);
            const wchar_t* value = elem->GetAttrValue(g_pAttrValue);
            if (name != 0 && value != 0)
                ExcludeGroups((::Element*)this, (const unsigned short*)name, (const unsigned short*)value);
        }
    } else {
        DomElement::HandleEvent(ev, arg);
    }
}

// @ 0x008e52b0
void* DomNode::Init(void* doc, int type)
{
    DomNode* self = this;
    *(void* volatile*)&self->link1 = 0;
    *(void* volatile*)&self->link0 = 0;
    self->mnType = (uint32_t)type;
    self->vftable = (void*)g_vtbl_node;
    self->mpDocument = doc;
    self->mpParent = 0;
    return self;
}
