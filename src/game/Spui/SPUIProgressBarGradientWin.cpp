// src/game/Spui/SPUIProgressBarGradientWin.cpp -- migrated from slice(s) s0081c9c0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIProgressBarGradientWin.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/IWindow.h"

// unnamed retail callees and globals (address in the comment)
extern "C" char g_13ec458[];
extern "C" char g_140af70[];
extern "C" char g_141990c[];
extern "C" char g_1419920[];
extern "C" char g_1419a40[];
extern "C" char g_1419b34[];
#include <wchar.h>
struct Batch2D;
struct IRenderMode;

// ---- items of slice s0081c9c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13ec458[];
extern "C" char g_140af70[];
extern "C" char g_141990c[];
extern "C" char g_1419920[];
extern "C" char g_1419a40[];
extern "C" char g_1419b34[];
#define VTSLOT(p, off) ((*(void***)(p))[(off) / 4])
struct CopySrc  { char pad00[4]; void** mpItems; };              // +0x04
struct CopyDst  { char pad00[4]; char*  mpBase; };               // +0x04
struct CopySpec { char pad00[0x10]; int mOffset; int mCount; };  // +0x10 / +0x14
struct WindowLayout { WindowLayout(); };  // 0x00962a10
struct RenderCtx {
  Batch2D* Begin2D(IRenderMode*);   // 0x0095bc10 Begin2D
  void End2D();           // 0x0095bb20 End2D
};
namespace EA { namespace UTFWin { namespace Color {
unsigned __cdecl Lerp(unsigned from, unsigned to, float t);   // 0x007f5eb0
} } }
namespace UTFWin {
struct cSPUIProgressBarGradientWin : WindowLayout {
  void*  mVtbl0;                 // +0x000
  void*  mVtbl4;                 // +0x004
  char   pad00[0x88 - 8];
  float  mX1;                    // +0x088
  float  mY1;                    // +0x08c
  float  mX2;                    // +0x090
  float  mY2;                    // +0x094
  char   pad01[0x20c - 0x98];
  void* volatile mIfaceVtbl20c;  // +0x20c
  int   volatile mUnknown210;    // +0x210
  void* volatile mIfaceVtbl214;  // +0x214
  float  mValue218;              // +0x218
  unsigned mColorMin21c;         // +0x21c
  unsigned mColorMax220;         // +0x220
  unsigned mColorLine224;        // +0x224
  EA::COM::IUnknown32* volatile mpGradientImage228;  // +0x228
  int    mMode22c;               // +0x22c
  cSPUIProgressBarGradientWin();
  bool Draw(RenderCtx* ctx);     // 0x0081d0f0
};
}
struct ProgressValueIface {
  void* mVtbl;        // +0x00
  float mValue;       // +0x04
  bool SetValue(float v);
};
struct ImgRect { float x, y, w, h; };
// ---- items of slice s0081c9c0 end

// @ 0x0081cf50
bool __cdecl CopyObjectList(CopyDst* dst, CopySrc* src, CopySpec* spec)
{
  void** out;
  void** in = src->mpItems;
  out = (void**)(dst->mpBase + spec->mOffset);
  for (unsigned i = 0; i < (unsigned)spec->mCount; i++) {
    void* old = *out;
    void* r = 0;
    if (old != 0) ((void (__thiscall*)(void*))VTSLOT(old, 4))(old);
    void* s = *in;
    if (s != 0) {
      r = ((void* (__thiscall*)(void*, int))VTSLOT(s, 0xc))(s, 0x1be6ab3);
      if (r != 0) ((void (__thiscall*)(void*))VTSLOT(r, 0))(r);
    }
    *out = r;
    out++;
    in++;
  }
  return true;
}

// @ 0x0081d020
UTFWin::cSPUIProgressBarGradientWin::cSPUIProgressBarGradientWin()
{
  mIfaceVtbl20c = (void*)g_13ec458;
  mUnknown210 = 0;
  mIfaceVtbl214 = (void*)g_140af70;
  mpGradientImage228 = 0;
  mVtbl0 = (void*)g_1419a40;
  mVtbl4 = (void*)g_1419920;
  mIfaceVtbl20c = (void*)g_141990c;
  mIfaceVtbl214 = (void*)g_1419b34;
  mValue218 = 100.0f;
  mColorMin21c = 0xffff0000;
  mColorMax220 = 0xff00ff00;
  mColorLine224 = 0xffffffff;
  mMode22c = 1;
}

// @ 0x0081d0f0
bool UTFWin::cSPUIProgressBarGradientWin::Draw(RenderCtx* ctx)
{
  float width = mX2 - mX1;
  float height = mY2 - mY1;
  float t = mValue218 * 0.01f;
  EA::UTFWin::Draw2D* draw = (EA::UTFWin::Draw2D*)ctx->Begin2D(0);
  EA::COM::IUnknown32* gradient = mpGradientImage228;
  if (gradient != 0) {
    if (t < 0.01f) t = 0.01f;
    else if (t > 0.99f) t = 0.99f;
    EA::RectT<float> uv;
    uv.mLeft = 0.0f; uv.mTop = t; uv.mRight = 1.0f; uv.mBottom = t;
    EA::RectT<float> dst;
    dst.mLeft = 0.0f; dst.mTop = 0.0f; dst.mRight = width; dst.mBottom = height;
    draw->Blt(dst, gradient, uv);
    draw->SetColor(mColorLine224);
    float half = width * 0.5f;
    draw->Fill(half - 0.5f, 0.0f, half + 0.5f, height);
  } else {
    EA::UTFWin::IWindow* window = (EA::UTFWin::IWindow*)&mVtbl4;
    if (window->GetFillColor() != 0) {
      draw->SetColor(window->GetFillColor());
      draw->Fill(0.0f, 0.0f, width, height);
    }
    draw->SetColor(EA::UTFWin::Color::Lerp(mColorMin21c, mColorMax220, t));
    switch (mMode22c) {
    case 1:
      draw->Fill(0.0f, 0.0f, t * width, height);
      break;
    case 2:
      draw->Fill((1.0f - t) * width, 0.0f, width, height);
      break;
    case 3: {
      float half;
      if (t > 0.5f) {
        half = width * 0.5f;
        draw->Fill(half, 0.0f, t * width, height);
      } else if (t < 0.5f) {
        half = width * 0.5f;
        draw->Fill(t * width, 0.0f, half, height);
      } else {
        half = width * 0.5f;
        draw->Fill(half - 0.1f, 0.0f, half + 0.1f, height);
      }
      draw->SetColor(mColorLine224);
      draw->Fill(half - 0.5f, 0.0f, half + 0.5f, height);
      break;
    }
    }
  }
  ctx->End2D();
  return true;
}

// @ 0x0081d480
bool ProgressValueIface::SetValue(float v)
{
  if (mValue == v) return false;
  if (!(v >= 0.0f)) return false;
  if (!(v <= 100.0f)) return false;
  void* notify = (char*)this - 0x210;
  ((void (__thiscall*)(void*))VTSLOT(notify, 0x90))(notify);
  mValue = v;
  return false;
}
