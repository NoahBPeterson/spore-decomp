// src/game/RenderWare/_at_018d0000.cpp -- three small routines of EA's SSL license library and its thread-local storage
// teardown (0x018d2310 .. 0x018d2380), moved from match/slices/s018d2310, s018d2370 and s018d2380.
#include "types.h"
#include <windows.h>

// SLnext() is the SL_ macro's "call $+5" stub: the call pushes the return address, and the body at 0x018d2315 reads it
// as the call code for SLgetlicinfo(). The body hands its result back by writing it over that pushed return address,
// so it returns straight to SLnext's caller and the stub itself is just a call. cl at /O2 would make `return f();` a
// tail jump, hence the /Od scope, which leaves the frame-less `call; ret`.
//
// The body (0x018d2315) is a save-all-registers shim around SLgetlicinfo that reads the stack with absolute offsets,
// which no C++ declaration reproduces: it is left out until it can be written without transcription.
int __stdcall SLnext_body(void);   // 0x018d2315

// @ 0x018d2310
#pragma optimize("", off)
int __stdcall SLnext(void)
{
    return SLnext_body();
}
#pragma optimize("", on)

// A /Od module stub: a three-argument __stdcall routine whose body is just `return 0`. At /Od the compiler still sets up
// the frame pointer, which is why the 9-byte original is `push ebp; mov ebp,esp; xor eax,eax; pop ebp; ret 0xc`.
// @ 0x018d2370
int __stdcall stub_018d2370(int a, int b, int c)
{
    return 0;
}

// Teardown routine for EA's thread-local storage: thread-local-storage index 18 holds the per-thread record, and this
// routine hands it back (and walks it).
struct S018d2380_Rec
{
    uint32_t pad00;
};

// @ 0x018d2380
S018d2380_Rec* FUN_018d2380()
{
    return (S018d2380_Rec*)__readfsdword(0x18);
}
