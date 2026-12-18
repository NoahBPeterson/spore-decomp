// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.


// @ 0x011741b0
extern void (*g_016f16f4)();
extern "C" void FUN_011741b0() throw(...) { g_016f16f4(); }

// @ 0x011765e8
extern unsigned int (*g_013cc5b0)();
unsigned int __stdcall GetDoubleClickTime() { return g_013cc5b0(); }
