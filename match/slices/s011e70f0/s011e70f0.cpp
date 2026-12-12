// @ 0x011e70f0
struct S { int a[5]; void* f; };
extern "C" int FUN_011e6fc0(void*);
int __cdecl fn_011e70f0(S* p) { return FUN_011e6fc0(p->f); }
