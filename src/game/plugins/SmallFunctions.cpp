// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.


// @ 0x01138cf0
extern char g_015bbb00;
extern "C" void* FUN_01138cf0() throw(...) { return &g_015bbb00; }

// @ 0x011390a0
extern char g_015bbcd0;
extern "C" void* FUN_011390a0() throw(...) { return &g_015bbcd0; }

// @ 0x0113ab90
struct Ext { int V_113ab90(); };
int Ext::V_113ab90() { return 0x24u; }
