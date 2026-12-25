// src/game/Spui/SPUILaunchScreenWinProc.cpp -- migrated from slice(s) s0080c5d0 by tools/migrate/rewrite.py
// Object file: Spui/SPUILaunchScreenWinProc.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUILayout.h"
#include "EA/Point2DT.h"
#include "EA/UTFWin/WindowIterator.h"
struct Mat4 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    void Scale(float const*);  // 0x0095ea30
};

// unnamed retail callees and globals (address in the comment)
extern int gChildNodeOff;   // 0x1440aec: node-to-object offset of the child list

// ---- items of slice s0080c5d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            i32;
struct Rect4 {
    float x1, y1, x2, y2;
    Rect4(float left, float top, float right, float bottom) : x1(left), y1(top), x2(right), y2(bottom) {}
    Rect4(const Rect4& o) : x1(o.x1), y1(o.y1), x2(o.x2), y2(o.y2) {}
    float Width() const { return x2 - x1; }
    float Height() const { return y2 - y1; }
    EA::Point2DT<float> Center() const { return EA::Point2DT<float>((x2 + x1) * 0.5f, (y2 + y1) * 0.5f); }
    void Offset(float dx, float dy) { x1 += dx; y1 += dy; x2 += dx; y2 += dy; }
};
struct IWin;
struct WinAux {                       // object returned by IWin slot 0x2a
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual IWin* Query(u32 id);      // 0x0c
};
struct Dims {                         // the drawable's image (EA::UTFWin::Image)
    char pad[0x1c];
    EA::Point2DT<int> mSize;          // +0x1c
    int Width() const { return mSize.x; }
    int Height() const { return mSize.y; }
};
struct WinInner {                     // object returned by Query(0xef3c47cf)
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
    virtual Dims* GetDims();          // 0x18
};
struct IWin {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
    virtual IWin* GetParent();                          // 0x10
    virtual void s5();
    virtual void s6();
    virtual u32 GetControlID();                         // 0x1c
virtual void s8();
virtual void s9();
virtual void s10();
    virtual u32 GetFlagsValue();                        // 0x2c
virtual void s12();
virtual void s13();
    virtual const Rect4& GetArea();                     // 0x38
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
    virtual void SetShadeColor(u32 c);                  // 0x5c
    virtual void SetArea(const Rect4& r);               // 0x60
    virtual void SetLocation(float x, float y);         // 0x64
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
    virtual void SetFlag(int flag, bool on);            // 0x7c
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
    virtual void s37();
    virtual void Invalidate();                          // 0x98
virtual void s39();
virtual void s40();
virtual void s41();
    virtual WinAux* GetAux();                           // 0xa8
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
    virtual EA::UTFWin::WindowIterator ChildBegin();    // 0xcc
    virtual EA::UTFWin::WindowIterator ChildEnd();      // 0xd0
virtual void s53();
virtual void s54();
virtual void s55();
virtual void s56();
virtual void s57();
virtual void s58();
virtual void s59();
    virtual IWin* FindWindowByID(u32 id, bool recurse); // 0xf0
};
struct WinMsg {
    IWin* source;     // +0
    u32   pad4;
    u32   type;       // +8
    u32   flagsNew;   // +0xc
    u32   flagsOld;   // +0x10
    u32   pad14;
    Mat4* xform;      // +0x18
};
extern int gChildNodeOff;   // 0x1440aec: node-to-object offset of the child list
typedef eastl::intrusive_list_node ChildNode;
static inline IWin* ChildOf(ChildNode* node) { return (IWin*)((char*)node + gChildNodeOff); }
// Returns the node `it` stands on and moves `it` to the next one.
static inline ChildNode* StepChild(ChildNode*& it)
{
    ChildNode* node = it;
    it = it->mpNext;
    return node;
}
// Moves a window whose area is `area` so that its centre falls on the centre of `target`.
static inline void CenterWindow(IWin* window, const Rect4& area, const Rect4& target)
{
    EA::Point2DT<float> from = area.Center();
    EA::Point2DT<float> to = target.Center();
    window->SetLocation(area.x1 - (from.x - to.x), area.y1 - (from.y - to.y));
}
// The largest uniform scale at which `area` still fits in `target`.
static inline float ScaleToFit(const Rect4& area, const Rect4& target)
{
    float sx = target.Width() / area.Width();
    float sy = target.Height() / area.Height();
    return sx > sy ? sy : sx;
}
static inline void ScaleUniform(Mat4* xform, float scale)
{
    float v[3] = { scale, scale, 1.0f };
    xform->Scale(v);
}
class cSPUILaunchScreenWinProc { public:
    void** vtbl;   // +0
    void** vtbl2;  // +4
    u32    f8;     // +8
    u32    fC;     // +0xc
    i32    f10;    // +0x10

    cSPUILaunchScreenWinProc* __thiscall ctor();             // 0x80cf00
    u8   __thiscall DoMessage(IWin* window, WinMsg* msg);    // 0x80cf80
};
// ---- items of slice s0080c5d0 end

// @ 0x0080cf80
u8 __thiscall cSPUILaunchScreenWinProc::DoMessage(IWin* window, WinMsg* msg)
{
    if (msg->type == 0x11) {
        IWin* top = window->FindWindowByID(0x279b810, false);
        if (top) top->SetShadeColor(0xffffff);
        u32 kIds[3] = { 0x279bad0, 0x279bad4, 0 };
        for (const u32* pid = kIds; *pid; ++pid) {
            IWin* group = window->FindWindowByID(*pid, false);
            Rect4 local(group->GetArea());
            local.Offset(-local.x1, -local.y1);
            for (ChildNode* it = group->ChildBegin().mpNode; it != group->ChildEnd().mpNode;) {
                IWin* child = ChildOf(StepChild(it));
                child->SetFlag(1, child->GetControlID() == 0x279e540);
                WinAux* aux = child->GetAux();
                if (aux) {
                    WinInner* in = (WinInner*)aux->Query(0xef3c47cf);
                    if (in && in->GetDims())
                        child->SetArea(Rect4(0.0f, 0.0f, (float)in->GetDims()->Width(), (float)in->GetDims()->Height()));
                }
                Rect4 area(child->GetArea());
                CenterWindow(child, area, local);
            }
        }
        window->SetFlag(1, false);
        window->Invalidate();
        return 0;
    }
    if (msg->type == 0x12) return 0;
    if (msg->type == 0x287259f6) {
        if (msg->source->GetControlID() == 0x279b810) {
            IWin* overlay = window->FindWindowByID(0x279bd58, false);
            if (overlay) {
                bool on = (msg->source->GetFlagsValue() >> 2) & 1;
                overlay->SetFlag(1, on);
                if (on) msg->source->SetShadeColor(0xffffffff);
                else    msg->source->SetShadeColor(0xffffff);
            }
        }
        return 0;
    }
    if (msg->type == 0xc) return 0;
    if (msg->type == 0x15) {
        IWin* parent = window->GetParent();
        Rect4 area(window->GetArea());
        Rect4 parentArea(parent->GetArea());
        CenterWindow(window, area, parentArea);
        ScaleUniform(msg->xform, ScaleToFit(area, parentArea));
        window->SetFlag(1, true);
        window->Invalidate();
        return 0;
    }
    if (msg->type == 0x13) {
        if (((msg->flagsOld ^ msg->flagsNew) & 8) == 0) return 0;
        u32 id = msg->source->GetControlID();
        if (id == 0 || id == 0x279b810) return 0;
        bool on = (msg->flagsNew >> 3) & 1;
        if (on) f10 = id;
        else if (f10 == (i32)id) f10 = -1;
        u32 kIds[3] = { 0x279bad0, 0x279bad4, 0 };
        for (const u32* pid = kIds; *pid; ++pid) {
            IWin* group = window->FindWindowByID(*pid, false);
            if (!group) continue;
            for (ChildNode* it = group->ChildBegin().mpNode; it != group->ChildEnd().mpNode;) {
                IWin* child = ChildOf(StepChild(it));
                bool selected = on && child->GetControlID() == (u32)f10;
                child->SetFlag(1, selected);
                if (!on && f10 < 0 && child->GetControlID() == 0x279e540)
                    child->SetFlag(1, true);
            }
        }
        return 0;
    }
    return 0;
}

// globals this file uses, with the values the game starts with
int gChildNodeOff = -4;  // 0x01440aec
