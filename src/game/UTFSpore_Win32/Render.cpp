// src/game/UTFSpore_Win32/Render.cpp

#include "game/types.h"
#include "hkMonitorStreamAnalyzer.h"
#include "EA/UTFWin/IRenderable.h"
#include "SPGonzago/StandInCallees.h"
namespace EA { namespace UTFWin { struct IRenderable_s0095_4a00; } }
namespace EA {
namespace UTFWin {
struct Draw2D_s0095_4a00 {  // defined in UTFSpore_Win32/Draw2D.cpp
    EA::UTFWin::IRenderable_s0095_4a00* Flush();  // 0x009557c0
}; } }
struct RLChunk;
RLChunk* AllocRenderableListChunk();  // 0x00956ed0
using EA::UTFWin::IRenderable;
typedef hkMonitorStreamAnalyzer::Node Node;

typedef uint8_t u8;
typedef uint32_t u32;

struct IRel { virtual void r0(); virtual void Release(); };   // vtbl+4
// A Chunk holds at most kChunkCapacity items before another one is allocated.
const int kChunkCapacity = 5;
struct ChunkItem { IRel* obj; u32 b; };
struct Chunk { Chunk* next; int count; ChunkItem items[kChunkCapacity]; };
struct RectF { float x0, y0, x1, y1; };
struct Xform { float m[17]; };                                  // 0x44 bytes (Matrix43)
struct RenderCtx;
struct IRenderMode {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void Begin();                                           // +0x10
    virtual void Render(IRenderable* r, RenderCtx* c);              // +0x14
    virtual void End();                                             // +0x18
    virtual bool vFlag();                                           // +0x1c
};
// The base's constructor and destructor are the functions src/game names Draw2DConstructionView::Init
// (UTFSpore_Win32/Draw2D.cpp) and Unknown_14403C0's destructor (UTFSpore_Win32/_at_00950000.cpp).
namespace EA { namespace UTFWin { class IWindowMgr; } }
struct Draw2DConstructionView { Draw2DConstructionView* Init(EA::UTFWin::IWindowMgr* owner); };  // 0x9520a0
class Unknown_14403C0 { public: ~Unknown_14403C0(); };                                            // 0x951ba0
struct __declspec(novtable) Base2D {                             // size 0x24
    Base2D(void* a) { ((Draw2DConstructionView*)this)->Init((EA::UTFWin::IWindowMgr*)a); }
    virtual ~Base2D() { ((Unknown_14403C0*)this)->~Unknown_14403C0(); }
    u32 d[8];
};
struct Batch2D : Base2D {
    EA::UTFWin::Renderable2DBuilder_s0095_2390 b;                    // +0x24
    Batch2D(void* a) : Base2D(a) {}
};
struct RenderCtx {
    Xform* xf;          // 0
    u32    shade;       // 4
    RectF  clip;        // 8
    RectF  vp;          // 0x18
    float  trans[3];    // 0x28
    float  scale[3];    // 0x34
    IRenderMode* mode;  // 0x40
    IRenderMode* defMode;   // 0x44
    Node*  list;        // 0x48
    Xform* mat;         // 0x4c
    u32    colorMod;    // 0x50
    Chunk* chunks;      // 0x54
    Batch2D batch;      // 0x58

    RenderCtx(void* a);
    // @ 0x95bb20
    void __thiscall End2D();
    // @ 0x95bbc0
    void __thiscall AddRenderable(IRenderable* r);
    // @ 0x95bc10
    Batch2D* __thiscall Begin2D(IRenderMode* m);
};

// @ 0x0095bb20
void __thiscall RenderCtx::End2D()
{
    IRenderable* r = ((IRenderable*)((EA::UTFWin::Draw2D_s0095_4a00*)&batch)->Flush());
    if (r) {
        Chunk* c = chunks;
        while (c->next)
            c = c->next;
        if (c->count == kChunkCapacity) {
            Chunk* n = (Chunk*)AllocRenderableListChunk();
            c->next = n;
            c = n;
        }
        int i = c->count;
        c->count = i + 1;
        r->AddRef();
        c->items[i].obj = (IRel*)r;
        c->items[i].b = (u32)mode;
    }
}

// @ 0x0095bb80
RenderCtx::RenderCtx(void* a) : mode(0), defMode(0), mat(0), colorMod(0xffffffff), chunks(0), batch(a) {}

// @ 0x0095baf0 is the compiler-written scalar deleting destructor (??_G) of Batch2D.

// @ 0x0095bbc0
void __thiscall RenderCtx::AddRenderable(IRenderable* r)
{
    End2D();
    Chunk* c = chunks;
    while (c->next)
        c = c->next;
    if (c->count == kChunkCapacity) {
        Chunk* n = (Chunk*)AllocRenderableListChunk();
        c->next = n;
        c = n;
    }
    int i = c->count;
    c->count = i + 1;
    r->AddRef();
    c->items[i].obj = (IRel*)r;
    c->items[i].b = 0;
}

// @ 0x0095bc10
Batch2D* __thiscall RenderCtx::Begin2D(IRenderMode* m)
{
    if (!m)
        m = defMode;
    if (m != mode) {
        End2D();
        mode = m;
    }
    return &batch;
}
