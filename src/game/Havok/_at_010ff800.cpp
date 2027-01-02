// Functions near 0x010ff800 whose own source file is not known yet.
// @ 0x010ff800
extern "C" void __cdecl FUN_0110fdd0(int a, int b) throw(...);             // 0x110fdd0 (__cdecl, 2 args)

void __cdecl hkGskManifold_cleanupEntry(int a, int b, int c)
{
    FUN_0110fdd0(b + 0xc, c);
}

// The agent-3 funcs table spells this destroy function as a global pointer.
// Defining it here gives the callers' `void *g_hkPredGskAgent3_destroyFunc`
// the symbol it links against (0x010ff800), pointing at the function above.
void* g_hkPredGskAgent3_destroyFunc = (void*)&hkGskManifold_cleanupEntry;
