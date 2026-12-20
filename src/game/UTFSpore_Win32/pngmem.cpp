// src/game/UTFSpore_Win32/pngmem.cpp -- migrated from slice(s) s0086d090 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/pngmem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <setjmp.h>

// ---- items of slice s0086d090 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* png_voidp;
__declspec(noinline) void png_destroy_struct(png_voidp struct_ptr);
// ---- items of slice s0086d090 end

extern "C" int __cdecl FUN_011e073e(...);

// @ 0x0086d780
extern "C" void __cdecl FUN_0086d780(int a4, int a8, int a12, int a16)
{
   int t1000;
   int t1001;
   int t1002;
   t1000 = (int)((int)(a16));
   t1001 = (int)((int)(a12));
   t1002 = (int)((int)(a8));
   FUN_011e073e((unsigned int)(t1002), (unsigned int)(t1001), (unsigned int)(t1000));
   return;
}

// @ 0x0086d7d0
void png_destroy_struct(png_voidp struct_ptr)
{
   if (struct_ptr != 0)
      free(struct_ptr);
}
