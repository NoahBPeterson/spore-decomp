// Slice s00680080: destructor thunks that destroy one member / base.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct StrMember { ~StrMember(); }; // 0x006b5240
struct Holder28 {
    char pad[0x28];
    StrMember mStr; // +0x28
    ~Holder28();
};

// @ 0x00680080
void __fastcall FUN_00680080(Holder28* p, int)
{
    p->mStr.~StrMember();
}
