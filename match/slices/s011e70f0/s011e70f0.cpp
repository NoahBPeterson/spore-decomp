// RW filesys read callback (s011e6870 registers its address): hands the request's stream (+0x14) to 0x011e6fc0.
// Built /GL + link /LTCG against ltcg/011e70f0.cpp, which is how the callee gets its argument in eax and the call
// becomes a tail jump; in one translation unit with its callee, cl inlines the callee instead.
// @ 0x011e70f0
struct S { int a[5]; void* f; };
extern "C" int FUN_011e6fc0(void*);
int __cdecl fn_011e70f0(S* p) { return FUN_011e6fc0(p->f); }
