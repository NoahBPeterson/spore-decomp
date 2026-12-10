// Slice s006825c0: destructor thunk that destroys the member at +4.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Cls60 { ~Cls60(); }; // 0x00682060
struct Holder4 {
    int pad0;
    Cls60 mCls; // +4
};

// @ 0x006825c0
void __fastcall FUN_006825c0(Holder4* p, int)
{
    p->mCls.~Cls60();
}
