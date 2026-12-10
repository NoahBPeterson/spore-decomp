// Slice s006c0fb0: destroys four 8-byte elements (array destructor).
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /Isrc/game/include

struct Elem8 {
    int a, b;
    ~Elem8(); // 0x00c2e4e0 (empty)
};
struct Holder4x8 {
    Elem8 m[4];
    ~Holder4x8() {}
};

// @ 0x006c0fb0
void __fastcall FUN_006c0fb0(Holder4x8* p, int)
{
    p->~Holder4x8();
}
