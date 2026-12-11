// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.


// @ 0x00fc9650
struct C_00fc9650 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void m(int); };
extern "C" void FUN_00fc9650(int a, C_00fc9650* p) throw(...) { p->m(a); }
