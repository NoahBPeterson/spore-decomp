// Slice s007d06e0: passes the pointer at +0x58 to the base subobject at +0x4c.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Pad4c { char pad[0x4c]; };
struct S9a9600 {
    char pad[0xc];
    void f(void* p); // 0x009a9600
};
struct Obj7d06e0 : Pad4c, S9a9600 {
    void* m58;

    void Run();
};

// @ 0x007d06e0
void Obj7d06e0::Run()
{
    void* arg = m58;
    S9a9600& base = *this;
    base.f(arg);
}
