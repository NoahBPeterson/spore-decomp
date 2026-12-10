// Slice s0084bbf0: forwards the IME window-procedure message to the IME server.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct ImeMsgInfo {
    unsigned mHwnd;    // +0x00
    unsigned mMsg;     // +0x04
    unsigned mWParam;  // +0x08
    long mLParam;      // +0x0c
    long mResult;      // +0x10
    bool mbHandled;    // +0x14
};
struct ImeEventMsg {
    int pad[2];
    ImeMsgInfo* mpInfo; // +0x08
};

struct ImePad { char b[0xbc]; };
struct ImeListener {
    bool OnMessage(unsigned id, ImeEventMsg* msg);
};
struct IMEServerWin32 : ImePad, ImeListener {
    long WinProc(unsigned hwnd, unsigned msg, unsigned wParam, long lParam, bool* pHandled); // 0x0084b600
};

// @ 0x0084bbf0
bool ImeListener::OnMessage(unsigned id, ImeEventMsg* msg)
{
    if (id == 0x1ee100c) {
        ImeMsgInfo* i = msg->mpInfo;
        long r = ((IMEServerWin32*)((char*)this - 0xbc))->WinProc(i->mHwnd, i->mMsg, i->mWParam, i->mLParam, &i->mbHandled);
        if (i->mbHandled)
            i->mResult = r;
    }
    return true;
}
