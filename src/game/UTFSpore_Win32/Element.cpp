// src/game/UTFSpore_Win32/Element.cpp -- migrated from slice(s) s008e4310 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Element.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include <string.h>
#include "game/types.h"
#include "EA/XHTML/DOM/Document.h"
#include "EA/XHTML/DOM/IFormControlMgr.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "cSPUILayeredObject.h"
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Allocator { class StackAllocator; } }
void* AllocBlock(unsigned int, EA::Allocator::StackAllocator*);  // 0x008e2540

// unnamed retail callees and globals (address in the comment)
extern "C" char g_vtbl_element[];      // 0x01436f60  Element vftable
extern "C" char g_w_013f3858[];        // 0x013f3858  L"id"    (literal in AppendAttr)
extern "C" char g_w_01436c8c[];        // 0x01436c8c  L"class" (literal in AppendAttr)
extern "C" void* g_wcsicmpPtr;         // 0x013cc50c  msvcr90!_wcsicmp
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
#pragma pack(push, 4)
#pragma pack(pop)

// ---- items of slice s008e4310 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
extern "C" char g_vtbl_element[];      // 0x01436f60  Element vftable
extern "C" char g_w_013f3858[];        // 0x013f3858  L"id"    (literal in AppendAttr)
extern "C" char g_w_01436c8c[];        // 0x01436c8c  L"class" (literal in AppendAttr)
extern "C" void* g_wcsicmpPtr;         // 0x013cc50c  msvcr90!_wcsicmp
extern "C" const u16* g_pAttrId;        // 0x0154c604  -> L"id"
extern "C" const u16* g_pAttrClass;     // 0x0154c608  -> L"class"
extern "C" const u16* g_pAttrHref;      // 0x0154c60c  -> L"href"
extern "C" const u16* g_pAttrTarget;    // 0x0154c610  -> L"target"
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
struct Der43;
struct DocumentExt {                                     // defined in UTFSpore_Win32/Document.cpp
    wchar_t* AppendWStr(const wchar_t* s, int len);      // 0x008e25d0
    Der43*   CreateDer43(const wchar_t* a, const wchar_t* b, bool convert); // 0x008e2650
};
struct S_008e52e0 { void f(); };                         // 0x008e52e0  Node::~Node
namespace eastl { struct StoredList_00a66170 { ~StoredList_00a66170(); }; }  // 0x00620230
struct C01154f90 { void g(); };                          // 0x01154f90
namespace EA { namespace XHTML { namespace DOM {
struct Node { void* Init(void* doc, int type); };        // 0x008e52b0
} } }
struct FormElement;
struct Node;
struct Element;
struct Attr;
struct Node {                 // sizeof 0x18
    void* vftable;            // 0x00
    void* link0;              // 0x04
    void* link1;              // 0x08
    u32   mnType;             // 0x0c
    EA::UTFWin::CustomWinProc* mpDocument; // 0x10  the document/window-proc object
    void* mpParent;           // 0x14  Element*
    int      Type();                                // 0x00fc7e50
    FormElement* AsElement();                       // 0x008e52f0
};
struct IntList {
    void* link0;              // this+0 : first link
    void* link1;              // this+4 : last link
};
static __forceinline Node* ListHead(IntList* l) {
    void* p = l->link0;
    return (Node*)(p ? (char*)p - 4 : 0);
}
static __forceinline Node* ListNext(Node* n) {
    void* p = n->link0;
    return (Node*)(p ? (char*)p - 4 : 0);
}
static __forceinline Node* ListEndP(void* sentinel) {
    return (Node*)(sentinel ? (char*)sentinel - 4 : 0);
}
struct Link {                 // 0x14, Element::mpLink
    const u16* mpURI;         // 0x00
    const u16* mpName;        // 0x04
    u32        mLinkType;     // 0x08
    u32        mState;        // 0x0c
    u8         mbVisited;     // 0x10
    u8         _pad11[3];     // 0x11
};
struct Element : Node {       // sizeof 0x44
    IntList mChildNodes;      // 0x18
    IntList mAttributes;      // 0x20
    union {
        u32        mElementType;    // 0x28
        const u16* mpTagName;       // legacy alias used by the ctor bodies
    };
    union {
        u32 mResourceIndex;         // 0x2c
        int mnAttrId;
    };
    union {
        u32 mElementState;          // 0x30
        u32 mFlags30;
    };
    union {
        const u16* mpName;          // 0x34
        const u16* mpClassName;
    };
    union {
        const u16* mpId;            // 0x38
        const u16* mpIdValue;
    };
    union {
        const u16* mpClass;         // 0x3c
        const u16* mpNameValue;
    };
    union {
        Link* mpLink;               // 0x40
        void* mpExtra40;
    };

    __declspec(noinline) void HandleEvent(void* ev, int phase); // 0x008e4310
    Element* AppendChild(Element* child);              // 0x008e4350
    void*   AppendAttr(Attr* attr);                    // 0x008e4380
    void*   ScalarDeletingDtor(u8 flags);              // 0x008e4450
    Element* FindChildNodeByName(const u16* name, Node* start); // 0x008e4480
    Attr*   GetAttr(const u16* name);                  // 0x008e4530
    __declspec(noinline) u16* GetAttrValue(const u16* name); // 0x008e45b0
    int     SetAttrValue(const u16*, const u16*, u8);  // 0x008e45d0
    void    SetAttrChecked(const u16*, const u16*);    // 0x008e46e0
    void    ReleaseChildren();                         // 0x008e48a0
    void    ReleaseChildren2();                        // 0x008e48f0
    void    CollectText(void* wstr);                   // 0x008e49e0
    void    OnAdded();                                 // 0x008e4a70
    void    OnRemoved();                               // 0x008e4a90
    void    DispatchA(void* a);                        // 0x008e4ab0
    u8      DispatchB(void* a);                        // 0x008e4ad0
    void    DispatchC(void* a);                        // 0x008e4af0
    u8      AddSubElement(const u16* name);            // 0x008e4b10
    void    Dtor2();                                   // 0x008e4ba0
    void    Dtor1();                                   // 0x008e4bd0
    void    GatherValues(void* a, void* b);            // 0x008e4f00
    Element* Ctor1(void* doc, const u16* tag);         // 0x008e4940
    Element* Ctor2(void* doc, void* tag, void* className); // 0x008e4400
};
struct Attr {                 // sizeof 0x20
    void* vftable;            // 0x00
    void* link0;              // 0x04
    void* link1;              // 0x08
    u32   mnType;             // 0x0c
    void* mpDocument;         // 0x10
    void* mpOwner;            // 0x14
    u16*  mpName;             // 0x18
    u16*  mpValue;            // 0x1c
};
// ---- items of slice s008e4310 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" const u16* g_pAttrId;        // 0x0154c604  -> L"id"
extern "C" const u16* g_pAttrClass;     // 0x0154c608  -> L"class"
extern "C" const u16* g_pAttrHref;      // 0x0154c60c  -> L"href"
extern "C" const u16* g_pAttrTarget;    // 0x0154c610  -> L"target"
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);

// @ 0x008e4310
void Element::HandleEvent(void* ev, int phase)
{
    if (phase != 1)
        return;
    if (this->mpParent != 0) {
        ((void (__thiscall*)(void*, void*, int))(*(void***)this->mpParent)[0x24 / 4])(this->mpParent, ev, 1);
        return;
    }
    if (this->mpDocument == 0)
        return;
    if (*(void**)((char*)this->mpDocument + 0x3c) == 0)
        return;
    ((void (__thiscall*)(void*, void*))(*(void***)*(void**)((char*)this->mpDocument + 0x3c))[0x10 / 4])(*(void**)((char*)this->mpDocument + 0x3c), ev);
}

// @ 0x008e4350
Element* Element::AppendChild(Element* child)
{
    Element* self = this;
    *(u8*)((char*)self->mpDocument + 0x2c) = 1;
    void* s = (char*)self + 0x18;
    void* prev = *(void**)((char*)s + 4);
    *(void**)((char*)child + 8) = prev;
    void* link = (char*)child + 4;
    *(void**)link = s;
    *(void**)((char*)s + 4) = link;
    *(void**)*(void**)((char*)child + 8) = link;
    *(void**)((char*)child + 0x14) = self;
    return child;
}

// @ 0x008e4380
void* Element::AppendAttr(Attr* attr)
{    Element* self = this;
    int (__cdecl* wcsicmp)(const u16*, const u16*) = (int (__cdecl*)(const u16*, const u16*))g_wcsicmpPtr;
    *(u8*)((char*)self->mpDocument + 0x2c) = 1;
    struct NodeLink { void* next; void* prev; };
    NodeLink* sentinel = (NodeLink*)&self->mAttributes;
    void* prev = sentinel->prev;
    *(void**)((char*)attr + 8) = prev;
    void* link = (char*)attr + 4;
    *(void**)link = sentinel;
    sentinel->prev = link;
    *(void**)*(void**)((char*)attr + 8) = link;
    u16* name = attr->mpName;
    if (wcsicmp(name, (const u16*)g_w_013f3858) == 0) {
        self->mpIdValue = attr->mpValue;
        ((void (__thiscall*)(Element*, u16*, u16*))(*(void***)self)[0x30 / 4])(self, attr->mpName, attr->mpValue);
        return attr;
    }
    if (wcsicmp(attr->mpName, (const u16*)g_w_01436c8c) == 0) {
        self->mpNameValue = attr->mpValue;
    }
    ((void (__thiscall*)(Element*, u16*, u16*))(*(void***)self)[0x30 / 4])(self, attr->mpName, attr->mpValue);
    return attr;}

// @ 0x008e4400
Element* Element::Ctor2(void* doc, void* tag, void* className)
{
    Element* self = this;
    ((EA::XHTML::DOM::Node*)self)->Init(doc, 1);
    void* t = *(void* volatile*)&tag;
    void* c = *(void* volatile*)&className;
    *(void**)self = (void*)g_vtbl_element;
    _ReadWriteBarrier();
    char* p = (char*)self + 0x18;
    *(void**)(p + 4) = p;
    *(void**)p = p;
    p = (char*)self + 0x20;
    *(void**)(p + 4) = p;
    *(void**)p = p;
    self->mFlags30 = 0;
    self->mpIdValue = 0;
    self->mpNameValue = 0;
    self->mpExtra40 = 0;
    self->mpTagName = (const u16*)t;
    self->mnAttrId = -1;
    self->mpClassName = (const u16*)c;
    return self;
}

// @ 0x008e4450
void* Element::ScalarDeletingDtor(u8 flags)
{
    Element* self = this;
    ((eastl::StoredList_00a66170*)((char*)self + 0x20))->~StoredList_00a66170();
    ((eastl::StoredList_00a66170*)((char*)self + 0x18))->~StoredList_00a66170();
    ((S_008e52e0*)self)->f();
    if ((flags & 1) != 0)
        operator delete[](self);
    return self;
}

struct IntLink_008e4480 {
    IntLink_008e4480* mpNext;
    IntLink_008e4480* mpPrev;
};
struct NodeVBase_008e4480 {
    void* vftable;
};
struct Node_008e4480 : public NodeVBase_008e4480, public IntLink_008e4480 {
    u32 mnType;
    void* mpDocument;
    void* mpParent;
};
struct Iter_008e4480 {
    Node_008e4480* mpNode;
    Iter_008e4480(Node_008e4480* p) : mpNode(p) {}
};
static inline Iter_008e4480 Begin_008e4480(void* pFirst)
{
    return Iter_008e4480(static_cast<Node_008e4480*>((IntLink_008e4480*)pFirst));
}

// @ 0x008e4480
Element* Element::FindChildNodeByName(const u16* name, Node* start)
{
    IntLink_008e4480* pAnchor = (IntLink_008e4480*)&this->mChildNodes;
    Iter_008e4480 it = Begin_008e4480(this->mChildNodes.link0);
    if (start != 0)
        it.mpNode = static_cast<Node_008e4480*>(((Node_008e4480*)start)->mpNext);
    for (; it.mpNode != static_cast<Node_008e4480*>(pAnchor); it.mpNode = static_cast<Node_008e4480*>(it.mpNode->mpNext)) {
        Node_008e4480* n = it.mpNode;
        if (((::cSPUILayeredObject*)n)->GetWindow() == (::EA::UTFWin::IWindow*)1) {
            Element* e = (Element*)n;
            if (wcscmp((const wchar_t*)name, (const wchar_t*)e->mpName) == 0)
                return (Element*)e->AsElement();
        }
    }
    return 0;
}

#pragma intrinsic(wcscmp)
// @ 0x008e4530
Attr* Element::GetAttr(const u16* name)
{
    int t1006, t1008;
    int t1001 = *(int*)((char*)this + 32);
    int t1005 = (int)this + 32;
    if (t1001 != 0) {
        t1006 = t1001 + (-4);
    } else {
        t1006 = 0;
    }
    for (;;) {
        if (t1005 != 0) {
            t1008 = t1005 + (-4);
        } else {
            t1008 = 0;
        }
        if (t1006 == t1008) {
            break;
        }
        if ((int)wcscmp((const wchar_t*)(int)name, (const wchar_t*)(*(int*)((char*)t1006 + 24))) == 0) {
            return (Attr*)t1006;
        }
        int t1013 = *(int*)((char*)t1006 + 4);
        if (t1013 != 0) {
            t1006 = t1013 + (-4);
        } else {
            t1006 = 0;
        }
    }
    t1006 = 0;
    return (Attr*)t1006;
}

// @ 0x008e45b0
u16* Element::GetAttrValue(const u16* name)
{
    Element* self = this;
    Attr* a = self->GetAttr( name);
    return a ? a->mpValue : 0;
}

#pragma intrinsic(wcscmp)
struct il2c_vc0_s008e45d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc1_s008e45d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
struct CreateDer_s008e45d0 { typedef int (CreateDer_s008e45d0::*Fn)(unsigned int, unsigned int, unsigned int); };
struct il2c_m1_008e45d0 {
    __forceinline int f_s008e45d0(int t1011) {
        int t1050;
        t1050 = (int)(t1011 + (int)4);
        *(int*)((char*)(t1011) + 8) = (int)(((int)(*(int*)((char*)this + 4))));
        *(int*)((char*)(t1050)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)(t1050);
        return t1050;
    }
};
// @ 0x008e45d0
int Element::SetAttrValue(const u16* name, const u16* value, u8 removeOrAdd)
{
    int t1011 = ((int)((Element*)this)->GetAttr((unsigned short const *)name));
    int t29 = (int)value;
    do {
        int il2c_f1 = 0;
        int il2c_f2 = 0;
        if (t29 == 0) {
            if (t1011 == 0) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                *(unsigned char*)((char*)mpDocument + 44) = 1;
                ((il2c_vc0_s008e45d0*)this)->s12((int)(((int)(*(int*)((char*)t1011 + 24)))), (int)(((int)(*(int*)((char*)t1011 + 28)))));
                int t1021 = *(int*)((char*)t1011 + 8);
                int t1022 = *(int*)((char*)t1011 + 4);
                *(int*)t1021 = t1022;
                *(int*)((char*)t1022 + 4) = t1021;
                *(int*)((char*)t1011 + 4) = 0;
                *(int*)((char*)t1011 + 8) = 0;
                ((C01154f90*)t1011)->g();
            }
        } else if (t1011 != 0) {
            if (((int)wcscmp((const wchar_t*)(((int)(*(int*)((char*)t1011 + 28)))), (const wchar_t*)(t29))) == 0) {
                break;
            }
            if ((unsigned char)((*(int*)&removeOrAdd)) != 0) {
                t29 = ((int)((DocumentExt*)mpDocument)->AppendWStr((wchar_t const *)t29, (int)(-1)));
            }
            if (t29 != 0) {
                ((EA::UTFWin::CustomWinProc*)mpDocument)->EA::UTFWin::CustomWinProc::OnAdd((EA::UTFWin::IWindow *)(((int)(*(int*)((char*)t1011 + 28)))));
                *(int*)((char*)t1011 + 28) = t29;
            }
        } else {
            t1011 = ((int)(((CreateDer_s008e45d0*)mpDocument)->*reinterpret_cast<CreateDer_s008e45d0::Fn>(&DocumentExt::CreateDer43))((unsigned int)name, (unsigned int)t29, (unsigned int)(((int)((int)((*(int*)&removeOrAdd)))))));
            if (t1011 == 0) {
                il2c_f2 = 1;
            }
            if (il2c_f2 == 0) {
                *(int*)((char*)(((int)(*(int*)((char*)t1011 + 8))))) = (((il2c_m1_008e45d0*)((int)((int)this + 32)))->f_s008e45d0(t1011));
            }
        }
        if (il2c_f2 == 0) {
            if (il2c_f1 == 0) {
                ((il2c_vc1_s008e45d0*)this)->s12((int)(((int)(*(int*)((char*)t1011 + 24)))), (int)(((int)(*(int*)((char*)t1011 + 28)))));
            }
        }
        *(unsigned char*)((char*)mpDocument + 44) = 1;
    } while (0);
    return t1011;
}

// @ 0x008e46e0
void Element::SetAttrChecked(const u16* name, const u16* value)
{
    Element* self = this;
    if (wcscmp((const wchar_t*)name, (const wchar_t*)g_pAttrId) == 0) {
        self->mpIdValue = value;
        return;
    }
    if (wcscmp((const wchar_t*)name, (const wchar_t*)g_pAttrClass) == 0) {
        self->mpNameValue = value;
        return;
    }
    if (wcscmp((const wchar_t*)name, (const wchar_t*)g_pAttrHref) == 0) {
        if (value != 0) {
            if (self->mpLink == 0) {
                char* alloc = (char*)self->mpDocument + 8;
                Link* link = (Link*)AllocBlock(0x14, (EA::Allocator::StackAllocator*)alloc);
                if (link != 0) {
                    link->mpURI = 0;
                    link->mLinkType = 0;
                    link->mState = 0;
                    link->mbVisited = 0;
                } else {
                    link = 0;
                }
                self->mpLink = link;
            }
            self->mpLink->mLinkType = 1;
            self->mpLink->mState = 1;
            const u16* pTargetName = g_pAttrTarget;
            self->mpLink->mpURI = value;
            Attr* a = self->GetAttr(pTargetName);
            self->mpLink->mpName = a != 0 ? a->mpValue : 0;
        } else if (self->mpLink != 0) {
            self->mpLink->mLinkType = 0;
            self->mpLink->mpURI = 0;
            self->mpLink->mpName = 0;
        }
        return;
    }
    if (wcscmp((const wchar_t*)name, (const wchar_t*)g_pAttrTarget) == 0 && self->mpLink != 0)
        self->mpLink->mpName = value;
}

// globals this file owns, with the values the game starts with
extern "C" const u16* g_pAttrId = (const u16*)L"id";          // 0x0154c604
extern "C" const u16* g_pAttrClass = (const u16*)L"class";    // 0x0154c608
extern "C" const u16* g_pAttrHref = (const u16*)L"href";      // 0x0154c60c
extern "C" const u16* g_pAttrTarget = (const u16*)L"target";  // 0x0154c610
