// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
extern "C" void* __cdecl FUN_00f473a0(unsigned int size, const char* name, int a, int b, int c, int d);   // 0x00f473a0

struct SwarmObject {
    char pad[0x4c];
    SwarmObject* Construct(int arg);   // 0x00abcb60
};

// @ 0x00abcd70
extern "C" SwarmObject* __cdecl FUN_00abcd70(int arg)
{
    SwarmObject* p = (SwarmObject*)FUN_00f473a0(0x4c, "Swarm", 0, 0, 0, 0);
    if (p) {
        return p->Construct(arg);
    }
    return 0;
}
