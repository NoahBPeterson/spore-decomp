// src/game/Spui/SPUIProgressBarWin.cpp -- split out of _at_00810000.cpp. File name from evidence: dev build: cSPUIProgressBarWin is in Spui/SPUIProgressBarWin.obj (14 of 14 methods).
// Object file: Spui/_at_00810000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13f6b3c[];
extern "C" char g_140af70[];
extern "C" char g_1418e50[];
extern "C" char g_1418e68[];
extern "C" char g_1418e70[];
extern "C" char g_1419b34[];
extern "C" char g_1419b3c[];
extern "C" char g_1419b50[];
extern "C" char g_1419c70[];
extern "C" char g_15451e8[];
extern "C" char g_15451ec[];
extern "C" char g_15fd918[];
extern "C" char g_164d858[];

#include "game/types.h"
#include "EA/Stopwatch.h"
#include "cSPUILayoutObjectCollection.h"
#include <intrin.h>
#include "cSPUILayoutManager.h"
#include "cSPUILayout.h"
#include "cSPUIMessageBox.h"
#include "SP/cString.h"
#include "EA/DateTime/DateTime.h"
#include <new>
#include <math.h>
#include "EA/Text/LineLayout.h"
#include "EA/Text/Typesetter.h"
#include <wchar.h>
extern "C" char g_13ec458[];
struct Batch2D;
struct IRenderMode;

// unnamed retail callees and globals (address in the comment)
extern "C" void*   SP_MessageServer(); // 0x0067dcc0
extern "C" void*   SP_CheatManager();
extern "C" void* __cdecl memcpy(void*, const void*, size_t);   // 0x011e0744
extern "C" void* __cdecl memset(void*, int, size_t);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t*);  // 0x013cc2b8
extern "C" int64_t __fastcall FUN_0093a510(void* self);                            // 0x0093a510 (timer GetDelta, this in ECX)

// ---- items of slice s0081c9c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct WindowLayout { WindowLayout(); };  // 0x00962a10
struct RenderCtx {
  Batch2D* Begin2D(IRenderMode*);   // 0x0095bc10 Begin2D
  void End2D();           // 0x0095bb20 End2D
};
namespace UTFWin {
struct cSPUIProgressBarWin : WindowLayout {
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
  cSPUIProgressBarWin();
  bool Draw(RenderCtx* ctx);     // 0x0081d5e0
};
}
struct ImgRect { float x, y, w, h; };
struct ImgColor { unsigned r, g, b, a; };
struct ProgressImage_81d5e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Draw(RenderCtx* ctx, ImgRect* rect, ImgColor* color);  // slot 4 (+0x10)
};
struct ProgressBatch_81d5e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void FillRect(float x, float y, float w, float h);  // slot 14 (+0x38)
};
struct ProgressWinIface_81d5e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual ProgressImage_81d5e0* GetImage();  // slot 42 (+0xa8)
};
// ---- items of slice s0081c9c0 end

// @ 0x0081d510
UTFWin::cSPUIProgressBarWin::cSPUIProgressBarWin()
{
  mIfaceVtbl20c = (void*)g_13ec458;
  mUnknown210 = 0;
  mIfaceVtbl214 = (void*)g_140af70;
  mVtbl0 = (void*)g_1419c70;
  mVtbl4 = (void*)g_1419b50;
  mIfaceVtbl20c = (void*)g_1419b3c;
  mIfaceVtbl214 = (void*)g_1419b34;
  mValue218 = 100.0f;
}

// @ 0x0081d5e0
bool UTFWin::cSPUIProgressBarWin::Draw(RenderCtx* ctx)
{
  ProgressBatch_81d5e0* batch = (ProgressBatch_81d5e0*)ctx->Begin2D(0);
  ProgressImage_81d5e0* obj = ((ProgressWinIface_81d5e0*)&mVtbl4)->GetImage();
  if (obj != 0) {
    ImgRect rect = {0.0f, 0.0f, (mX2 - mX1) * mValue218 * 0.01f, mY2 - mY1};
    ImgColor color = {0, 0, 0, 0xffffffff};
    obj->Draw(ctx, &rect, &color);
  } else {
    batch->FillRect(0.0f, 0.0f, mX2 - mX1, mY2 - mY1);
  }
  ctx->End2D();
  return true;
}
