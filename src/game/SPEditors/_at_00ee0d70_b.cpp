// Functions near 0x00ee0d70 whose own source file is not known yet.
#include "types.h"
class cSPUIPopupMenuItemWin;
class cSPUIPopupMenuWin {  // defined in Spui/SPUIPopupMenu.cpp
public:
    void OnMenuItemSelected(cSPUIPopupMenuWin*, cSPUIPopupMenuItemWin*);  // 0x0081bef0
};

typedef void  (__fastcall *VF0)(void*, int);
typedef void  (__fastcall *VF1)(void*, int, int);
typedef void  (__fastcall *VFp)(void*, int, void*);
typedef void* (__fastcall *VFQ)(void*, int, int);
typedef void* (__fastcall *VFQ2)(void*, int, int, int);
typedef float (__fastcall *VFF)(void*, int);

static __forceinline void  vc0(void* o, int slot)
{ ((VF0)(((void**)(*(void***)o))[slot]))(o, 0); }
static __forceinline void  vc1(void* o, int slot, int a)
{ ((VF1)(((void**)(*(void***)o))[slot]))(o, 0, a); }
static __forceinline void  vcp(void* o, int slot, void* a)
{ ((VFp)(((void**)(*(void***)o))[slot]))(o, 0, a); }
static __forceinline void* vcq(void* o, int slot, int a)
{ return ((VFQ)(((void**)(*(void***)o))[slot]))(o, 0, a); }
static __forceinline void* vcq2(void* o, int slot, int a, int b)
{ return ((VFQ2)(((void**)(*(void***)o))[slot]))(o, 0, a, b); }
static __forceinline float vcf(void* o, int slot)
{ return ((VFF)(((void**)(*(void***)o))[slot]))(o, 0); }

void  __cdecl   operator_delete(void* p);

// @ 0x00ee0d70   property +0x4c4

// @ 0x00ee0eb0   dispatcher

// @ 0x00ee1060   thunk

struct ChildLink { ChildLink* mpNext; };                       // +0x00
struct ChildIter {
    ChildLink* mpLink;
    ChildIter() {}
    ChildIter(const ChildIter& o) : mpLink(o.mpLink) {}
    bool operator!=(const ChildIter& o) const { return mpLink != o.mpLink; }
    ChildIter& operator++() { mpLink = mpLink->mpNext; return *this; }
};                       // iterator: one link pointer
extern int gChildLinkOffset;                                   // 0x01440aec
class cSPUIPopupMenuWin_Selected {
 public:
};

struct IWinQuery_00ee1080 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* Query(int id);                               // +0x0c (slot 3)
};
struct IWinChildList_00ee1080 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual ChildIter GetChildBegin();                         // +0xcc (slot 51)
    virtual ChildIter GetChildEnd();                           // +0xd0 (slot 52)
};

// @ 0x00ee1080   popup-menu handler (menu-title selection)
extern "C" void __cdecl f_ee1080(void* owner, void* value) throw(...)
{
    if (owner == 0)
        return;
    void* menu = ((IWinQuery_00ee1080*)owner)->Query(0x4c058d5);
    if (menu == 0)
        return;
    IWinChildList_00ee1080* list = (IWinChildList_00ee1080*)((char*)menu + 4);
    for (ChildIter it = list->GetChildBegin(); it != list->GetChildEnd(); ++it) {
        void* r = 0;
        char* node = (char*)it.mpLink + gChildLinkOffset;      // link -> owning window
        if (node != 0)
            r = ((IWinQuery_00ee1080*)node)->Query(0x4c058cf);
        if (r != 0 && value == *(void**)((char*)r + 0x888)) {
            ((::cSPUIPopupMenuWin*)menu)->OnMenuItemSelected(0, (cSPUIPopupMenuItemWin*)r);
            return;
        }
    }
}

// @ 0x00ee1140   walk vector: set byte +0x78 from param_2, release items
void __cdecl f_ee1140(int key, char value);

// @ 0x00ee1510   walk vector, apply a float offset

// @ 0x00ee1630   walk vector, reset

