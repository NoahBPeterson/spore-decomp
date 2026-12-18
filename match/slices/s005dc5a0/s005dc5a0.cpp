// Toggle the highlight on each of three buttons: the one whose value equals `value` is on, the others off.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

struct IWindow {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual int  GetValue();                           // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetState(bool a, bool b);             // +0x7c
};

struct cSPUILayout {
    char pad[0x18];
    IWindow* FindWindowByID(unsigned int id, bool recurse);   // 0x008105b0
};

struct ButtonPanel {
    char pad[0x14];
    cSPUILayout mLayoutA;        // +0x14
    cSPUILayout mLayoutB;        // +0x2c
    void Select(int value);
    // The button with this id, looked up in the first layout and then in the second.
    IWindow* FindButton(unsigned int id)
    {
        IWindow* pWin = mLayoutA.FindWindowByID(id, true);
        if (pWin)
            return pWin;
        return mLayoutB.FindWindowByID(id, true);
    }
};

extern "C" unsigned int g_1519a54[];   // three button ids

// @ 0x005dc5a0
void ButtonPanel::Select(int value)
{
    for (int i = 0; i < 3; ++i) {
        unsigned int id = g_1519a54[i];
        IWindow* pWin = FindButton(id);
        if (pWin) {
            if (pWin->GetValue() == value)
                pWin->SetState(true, true);
            else
                pWin->SetState(true, false);
        }
    }
}
