// Settings-dialog message handler (second base at +4): tab message, or close the dialog after telling the
// object-template database / save area about the choice.
// Flags: /O2 /MD /Gy /TP

extern "C" char g_11ac19c[];     // save-area name
extern "C" char g_151d9c0[];     // save-area setting key

struct IObjectTemplateDB { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                           virtual void v5(); virtual void Reset(bool a, bool b); };      // +0x18
struct ISaveArea { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
                   virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
                   virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
                   virtual void v3c(); virtual void SetValue(const char* key); };        // +0x40

IObjectTemplateDB* ObjectTemplateDB();                       // 0x0067cb40
ISaveArea* __cdecl SP_GetSaveArea(const char* name);         // 0x006b1f90

struct OnlineTabStub { void DoMessageTab(); };               // 0x00600260

struct cSPUISettings {
    int mpVtable;
    void BeginClose();                                       // 0x005ff700
};

struct SettingsMsgSink {
    char pad[0x14];
    bool mbClosing;                                          // +0x14
    char pad2[0x15c - 0x15];
    OnlineTabStub mTab;                                      // +0x15c
    void HandleMessage(void* pSender, unsigned int id);
};

// @ 0x00600a30
void SettingsMsgSink::HandleMessage(void* pSender, unsigned int id)
{
    if (id == 0x5107b18u) {
        mTab.DoMessageTab();
    } else if (id == 0x5107b1au) {
        ObjectTemplateDB()->Reset(true, false);
        mbClosing = true;
        ((cSPUISettings*)((char*)this - 4))->BeginClose();
    } else {
        SP_GetSaveArea(g_11ac19c)->SetValue(g_151d9c0);
        mbClosing = true;
        ((cSPUISettings*)((char*)this - 4))->BeginClose();
    }
}
