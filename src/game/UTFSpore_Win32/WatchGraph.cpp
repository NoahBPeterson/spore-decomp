// src/game/UTFSpore_Win32/WatchGraph.cpp -- migrated from slice(s) s009913d0, s00992480 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/WatchGraph.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/UTFWinControls/IScrollbarDrawable.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWin/RenderContext.h"
#include <stddef.h>
#include <math.h>
#include <intrin.h>
void operator delete[](void*);  // 0x00f47380
struct IRenderMode;
struct RenderCtx {  // EA::UTFWin::RenderContext, defined in UTFSpore_Win32/Render.cpp
    struct Batch2D* Begin2D(IRenderMode* mode);  // 0x0095bc10
    void End2D();  // 0x0095bb20
};

// ---- items of slice s00992480 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
static inline u32  ld32(char* b, u32 off) { return *(u32*)(b + off); }
static inline void st32(char* b, u32 off, u32 v) { *(u32*)(b + off) = v; }
void  IntrusiveList_dtor(char* list);                                // 0x00620230
// ---- items of slice s00992480 end

// ---- items of slice s009913d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_13f18d4 = 1e-07f;  // 1e-07f          0x013f18d4
extern void* g_vtbl_1446078;   // 0x01446078  WatchGraph::vftable
extern void* g_vtbl_1445f58;   // 0x01445f58  WatchGraph::vftable (IWindow subobject)
#pragma intrinsic(fabs)
double __cdecl iat_floor(double x);                       // 0x011e0906
void* __cdecl FUN_011e073e(void* dst, int value, unsigned int n);   // 0x011e073e memset
struct WindowLayout {  // EA::UTFWin::Window; defined in UTFSpore_Win32/Window.cpp
    WindowLayout();                                  // 0x00962a10
    virtual ~WindowLayout();                         // 0x00962740
    virtual void SetFlag(unsigned int flag, bool on);  // 0x00961760
};
namespace eastl {
struct intrusive_list_node_s0099_13d0 {
    intrusive_list_node_s0099_13d0* mpNext;
    intrusive_list_node_s0099_13d0* mpPrev;
};
}
namespace EA {
namespace UTFWin {
struct RectF { float left, top, right, bottom; };
}
}
namespace EA {
namespace UTFWinControls {
struct __declspec(novtable) IWindow {
virtual void w0();
virtual void w1();
virtual void w2();
virtual void w3();
    virtual void w4();
    virtual void* w5();                                         // +0x14
virtual void w6();
virtual void w7();
virtual void w8();
virtual void w9();
    virtual unsigned int w10();                                 // +0x28
virtual void w11();
virtual void w12();
virtual void w13();
virtual void w14();
virtual void w15();
virtual void w16();
virtual void w17();
virtual void w18();
virtual void w19();
virtual void w20();
virtual void w21();
virtual void w22();
virtual void w23();
virtual void w24();
virtual void w25();
virtual void w26();
virtual void w27();
virtual void w28();
virtual void w29();
    virtual void w30();
    virtual void w31(int a, int b);                             // +0x7c
virtual void w32();
virtual void w33();
virtual void w34();
virtual void w35();
    virtual void w36();                                         // +0x90
virtual void w37();
virtual void w38();
virtual void w39();
virtual void w40();
virtual void w41();
virtual void w42();
virtual void w43();
virtual void w44();
    virtual void w45();
    virtual void w46(void* w);                                  // +0xb8
virtual void w47();
virtual void w48();
virtual void w49();
virtual void w50();
virtual void w51();
virtual void w52();
virtual void w53();
    virtual void w54(void* d);                                  // +0xd8
    virtual void w55();
    virtual void w56(void* d);                                  // +0xe0
};
}
}
namespace EA {
namespace UTFWinControls {
class WatchGraph { public:
    void* mpVtbl;                                               // +0x0
    IWindow mWindow;                                            // +0x4
    unsigned int mWindowData1[0x24];                            // +0x8 (the rest of EA::UTFWin::Window)
    EA::RectT<float> mArea;                                     // +0x98
    unsigned int mWindowData2[0x59];                            // +0xa8 .. 0x20c
    eastl::intrusive_list_node_s0099_13d0 mChannels;                       // +0x20c
    float mSample0;                                             // +0x214
    float mMaxValue;                                             // +0x218
    bool mbClip;                                           // +0x21c
    bool mbStacked;                                                // +0x21d
    unsigned char pad1[2];                                      // +0x21e .. 0x220
    unsigned int mHistorySize;                                  // +0x220
    unsigned int mHistoryCount;                                 // +0x224

    WatchGraph();                                               // 0x00991ff0
    void Clear();                                               // 0x00991f90
    void SetHistorySize(unsigned int n);                        // 0x00992080
    void OnAreaChanged(EA::UTFWin::RectF* r);                   // 0x00992140
    bool OnRebuild(EA::UTFWin::RenderContext& context);         // 0x00992180
};
}
}
using EA::UTFWinControls::WatchGraph;
using EA::UTFWinControls::IWindow;
// ---- items of slice s009913d0 end

// @ 0x00991f80
const char* __stdcall FUN_00991f80(int) { return "WatchGraph"; }

// @ 0x00991f90
void EA::UTFWinControls::WatchGraph::Clear()
{
    eastl::intrusive_list_node_s0099_13d0* anchor = &mChannels;
    while (anchor->mpPrev != anchor) {
        eastl::intrusive_list_node_s0099_13d0* obj = anchor->mpNext ? (eastl::intrusive_list_node_s0099_13d0*)((char*)anchor->mpNext - 4) : 0;
        operator delete[](*(void**)((char*)obj + 0x14));
        eastl::intrusive_list_node_s0099_13d0* first = anchor->mpNext;
        first->mpNext->mpPrev = anchor;
        anchor->mpNext = anchor->mpNext->mpNext;
        if (first != anchor) {
            first->mpPrev = 0;
            first->mpNext = 0;
        }
        (*(void(__thiscall**)(void*, int))(*(void**)obj))(obj, 1);
    }
}

// @ 0x00991ff0
EA::UTFWinControls::WatchGraph::WatchGraph()
{
    ((WindowLayout*)this)->WindowLayout::WindowLayout();
    *(void**)this = &g_vtbl_1446078;
    *(void**)((char*)this + 4) = &g_vtbl_1445f58;
    eastl::intrusive_list_node_s0099_13d0* anchor = &mChannels;
    anchor->mpPrev = anchor;
    anchor->mpNext = anchor;
    mSample0 = 0.0f;
    mMaxValue = 0.0f;
    mbClip = false;
    mbStacked = true;
    mHistorySize = 0;
    mHistoryCount = 0;
    ((WindowLayout*)((char*)this + 4))->WindowLayout::SetFlag(0x10, true);
    ((WindowLayout*)((char*)this + 4))->WindowLayout::SetFlag(8, true);
}

struct WatchChannelBase { int mField0; };
struct WatchChannel : WatchChannelBase, eastl::intrusive_list_node_s0099_13d0 {
    int mFieldC, mField10;
    float* mpHistory;       // +0x14
};
// @ 0x00992080
void EA::UTFWinControls::WatchGraph::SetHistorySize(unsigned int n)
{
    if (n != mHistorySize) {
        mHistorySize = n;
        eastl::intrusive_list_node_s0099_13d0& list = mChannels;
        eastl::intrusive_list_node_s0099_13d0* const* head = &mChannels.mpNext;
        for (WatchChannel* p = static_cast<WatchChannel*>(*head); p != static_cast<WatchChannel*>(&list); p = static_cast<WatchChannel*>(p->mpNext)) {
            if (p->mpHistory) operator delete[](p->mpHistory);
            if (n > 0) {
                p->mpHistory = new ("WatchGraph/ChannelHistory", 0, 0, 0, 0) float[n];
                FUN_011e073e(p->mpHistory, 0, n * 4);
            } else {
                p->mpHistory = 0;
            }
        }
        mHistoryCount = 0;
    }
}

// @ 0x00992140
void EA::UTFWinControls::WatchGraph::OnAreaChanged(EA::UTFWin::RectF* r)
{
    int v = (int)(r->right - r->left);
    SetHistorySize((unsigned int)v);
}

// One graphed value: a ring of samples and the colour of its bars.
struct GraphChannelBase {
    virtual ~GraphChannelBase();
    virtual double Sample();
};
struct GraphChannel : GraphChannelBase, eastl::intrusive_list_node_s0099_13d0 {
    int mFieldC;                                    // +0x0c
    unsigned int mColor;                            // +0x10
    float* mpHistory;                               // +0x14
};
struct GraphChannelIterator {
    GraphChannel* mpChannel;
    explicit GraphChannelIterator(eastl::intrusive_list_node_s0099_13d0* node) : mpChannel(static_cast<GraphChannel*>(node)) {}
};
struct GraphChannelList : eastl::intrusive_list_node_s0099_13d0 {
    GraphChannelIterator begin() { return GraphChannelIterator(mpNext); }
    GraphChannelIterator end() { return GraphChannelIterator(this); }
};

// @ 0x00992180
bool EA::UTFWinControls::WatchGraph::OnRebuild(EA::UTFWin::RenderContext& context)
{
    RenderCtx& renderer = reinterpret_cast<RenderCtx&>(context);
    EA::UTFWin::Draw2D& draw = *reinterpret_cast<EA::UTFWin::Draw2D*>(renderer.Begin2D(0));
    draw.SetColor(0x563d517f);
    draw.Fill(0.0f, 0.0f, mArea.mRight - mArea.mLeft, mArea.mBottom - mArea.mTop);
    draw.SetColor(0x6e8a9dc4);
    draw.DrawRectangle(0.0f, 0.0f, mArea.mRight - mArea.mLeft, mArea.mBottom - mArea.mTop, 2.0f);

    float range = mMaxValue;
    float height = mArea.mBottom - mArea.mTop - 2.0f;
    float scale;
    if (fabsf(range) < 1e-07f)
        scale = 1.0f;
    else
        scale = (height - 2.0f) / range;
    for (int i = 0; i < (int)mHistorySize - 4; ++i) {
        float x = (float)(i + 2);
        int index = (int)mHistoryCount - i - 1;
        if (index < 0)
            index += mHistorySize;
        float below = height;
        float above = height;
        for (GraphChannel* it = static_cast<GraphChannelList&>(mChannels).begin().mpChannel;
             it != static_cast<GraphChannelList&>(mChannels).end().mpChannel;
             it = static_cast<GraphChannel*>(it->mpNext)) {
            float value = floorf(it->mpHistory[index] * scale + 0.5f);
            float top, bottom;
            if (value > 0.0f) {
                bottom = above;
                above -= value;
                top = above;
            } else if (value < 0.0f) {
                top = below;
                bottom = below - value;
                below = bottom;
            } else {
                continue;
            }
            if (mbClip) {
                if (top < 2.0f)
                    top = 2.0f;
                if (bottom > height)
                    bottom = height;
            }
            if (bottom > top) {
                draw.SetColor(it->mColor);
                draw.Fill(x, top, x + 1.0f, bottom);
            }
            if (!mbStacked) {
                below = height;
                above = height;
            }
        }
    }
    renderer.End2D();
    return true;
}

struct il2c_vc0_s00992480 {
    virtual void s0();
    virtual double s1();
};
// @ 0x00992480
extern "C" bool __fastcall FUN_00992480(char* self, int)
{
    int t1004 = (int)self;
    int t1005 = *(int*)((char*)t1004 + 524);
    int t1006 = t1004 + 524;
    int t1007;
    if (t1005 != 0)
        t1007 = t1005 - 4;
    else
        t1007 = 0;
    for (;;) {
        int t1008;
        if (t1006 != 0)
            t1008 = t1006 - 4;
        else
            t1008 = 0;
        if (t1007 == t1008)
            break;
        if (*(int*)((char*)t1007 + 20) != 0) {
            int t1011 = t1007;
            double t6 = (double)((il2c_vc0_s00992480*)t1011)->s1();
            int t1015 = *(int*)((char*)t1004 + 548);
            int t1016 = *(int*)((char*)t1007 + 20);
            *(float*)((char*)t1016 + t1015 * 4) = (float)t6;
        }
        int t1017 = *(int*)((char*)t1007 + 4);
        if (t1017 == 0)
            t1007 = 0;
        else
            t1007 = t1017 - 4;
    }
    *(int*)((char*)t1004 + 548) += 1;
    int t1018 = *(int*)((char*)t1004 + 548);
    if ((unsigned int)t1018 >= (unsigned int)*(int*)((char*)t1004 + 544))
        *(int*)((char*)t1004 + 548) = 0;
    ((IWindow*)(t1004 + 4))->w36();
    return true;
}

struct C_00620230_s00992550 { void __thiscall FUN_00620230(); };
// @ 0x00992550
extern "C" int __fastcall FUN_00992550(char* self, int, int a4)
{
    *(void**)self = &g_vtbl_1446078;
    *(void**)(self + 4) = &g_vtbl_1445f58;
    ((WatchGraph*)self)->Clear();
    ((C_00620230_s00992550*)(self + 0x20c))->FUN_00620230();
    ((WindowLayout*)self)->WindowLayout::~WindowLayout();
    unsigned char t4 = (unsigned char)((unsigned char)a4 & (unsigned char)1);
    if (t4 != 0)
        EA::UTFWin::MultiHeapObject::operator delete(self);
    return (int)self;
}
