// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.


// @ 0x010829d0
struct M_010829d0_0109afe0 { void FUN_0109afe0(); };
struct hkWorld_s0108_29d0 { char pad[132]; M_010829d0_0109afe0* p; void queueOperation(); };
void hkWorld_s0108_29d0::queueOperation() { p->FUN_0109afe0(); }

// @ 0x01088330
void __cdecl CALLEE_01088330(void*, void*);
struct S_01088330 { char pad[16]; char sub; void m(void* a); };
void S_01088330::m(void* a) { CALLEE_01088330(a, &sub); }

// @ 0x0112c53c
extern void (*g_013cc748)();
extern "C" int __stdcall FUN_0112c53c(unsigned s, void* set) throw(...) { return reinterpret_cast<int (__stdcall *)(unsigned, void*)>(g_013cc748)(s, set); }
