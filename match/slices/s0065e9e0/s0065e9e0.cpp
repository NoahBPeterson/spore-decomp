// cSPUIFeedEdit layout reload callback: (this, bLoad) -> LoadLayout or UnloadLayout.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

struct cSPUIFeedEdit {
    void LoadLayout();     // 0x0065e8d0
    void UnloadLayout();   // 0x0065e0a0
};

// @ 0x0065e9e0
void __cdecl FUN_0065e9e0(cSPUIFeedEdit* pEdit, int unused, bool bLoad)
{
    if (!bLoad)
        pEdit->UnloadLayout();
    else
        pEdit->LoadLayout();
}
