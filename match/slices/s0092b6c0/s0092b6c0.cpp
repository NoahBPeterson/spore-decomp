// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct WString {
    wchar_t* mpBegin;   // +0x00
    wchar_t* mpEnd;     // +0x04
};
extern "C" void __cdecl FUN_0092b4d0(WString* a, WString* b);   // 0x0092b4d0

struct WStringHolder {
    int mPad0;
    int m4;             // +0x04
    char pad[0x10];
    WString mStr;       // +0x18
    WString* Get();
};

// @ 0x0092b6c0
WString* WStringHolder::Get()
{
    WString* s = &mStr;
    if (s->mpBegin == s->mpEnd) {
        FUN_0092b4d0((WString*)&m4, s);
    }
    return s;
}
