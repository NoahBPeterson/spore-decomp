// Lookup in the RenderWare registry of state objects, keyed by each object's first dword. Built with the 2003
// compiler (/vc71). Kept apart from its callers in rwkinterp.cpp: cl changes their code when it sees this body.

extern void* g_171e268[16];   // 0x0171e268
extern int   g_171e2a8;       // 0x0171e2a8 number of entries

// @ 0x011ffa40
void* FUN_011ffa40(void* handle)
{
    int count = g_171e2a8;
    int i;
    for (i = 0; i < count; ++i) {
        if (*(int*)g_171e268[i] == (int)handle) return g_171e268[i];
    }
    return 0;
}
