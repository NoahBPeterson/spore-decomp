// src/game/Spui/SPUICursorAttachmentLayout.cpp -- migrated from slice(s) s007ffc70 by tools/migrate/rewrite.py
// Object file: Spui/SPUICursorAttachmentLayout.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUICursorAttachmentLayout.h"
#include "cSPUILayout.h"

// unnamed retail callees and globals (address in the comment)
extern "C" char vtbl_cEditorResource[];
extern char ca_a[], ca_b[];
extern char cl_a[], cl_b[], cl_c[], cl_d[];
#include <new>
#include <intrin.h>

// ---- items of slice s007ffc70 begin (TODO(rewrite): local stubs, replace by canonical classes)

extern char ca_a[], ca_b[];
extern char cl_a[], cl_b[], cl_c[], cl_d[];
struct CPL { CPL(); ~CPL(); };  // defined in Spui/SPUIPropertyLayout.cpp
struct cSPUIPropertyLayoutBase : CPL {};
struct C_8011f0 : cSPUIPropertyLayoutBase { void Dtor(); };
struct cSPUIPropertyLayoutCtor : CPL {};
struct C_801280 : cSPUIPropertyLayoutCtor { void* Ctor(); };
// ---- items of slice s007ffc70 end

// @ 0x008011f0
void C_8011f0::Dtor()
{
  *(void**)this = ca_a;
  *(void**)((char*)this + 4) = ca_b;
  *(void**)((char*)this + 0x78) = vtbl_cEditorResource;
  this->CPL::~CPL();
}

// @ 0x00801210
EA::UTFWin::IWindow* __fastcall GetCursorAttachmentRootWindow(cISPUICursorAttachment* attachment)
{
  __assume(attachment != 0); // The vtable thunk receives a live attachment subobject.
  cSPUICursorAttachmentLayout& layout = static_cast<cSPUICursorAttachmentLayout&>(*attachment);
  return layout.mLayout.FindWindowByID(layout.mRootWinId, true);
}

// @ 0x00801280
void* C_801280::Ctor()
{
  this->CPL::CPL();
  *(void* volatile*)((char*)this + 0x78) = cl_a;
  *(void* volatile*)this = cl_b;
  *(void* volatile*)((char*)this + 4) = cl_c;
  *(void* volatile*)((char*)this + 0x78) = cl_d;
  return this;
}
