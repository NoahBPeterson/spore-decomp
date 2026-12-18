// Panel message handler: on one message, refresh the panel when its layout is visible.
// Refresh is __forceinline: plain inline is left out of line here (retail has it inlined).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int uint32_t;

struct PanelLayout {
  bool IsVisible();   // 0x00810070
  int* GetKey();      // 0x0098f5a0
  bool HasKey(int key) { return key == *GetKey(); }
};

struct PanelOuter {
  char pad[0x30];
  PanelLayout* mpLayout;          // +0x30 (the sub-object's +0x10)
  void FUN_00e19010();            // 0x00e19010
  void FUN_00e19780();            // 0x00e19780
  bool FUN_00e19850(int v);       // 0x00e19850
  void FUN_00e18dd0(void*, int);  // 0x00e18dd0
  __forceinline void Refresh(int value) {
    bool shown = mpLayout && mpLayout->IsVisible();
    if (shown)
      FUN_00e19010();
    FUN_00e19780();
    FUN_00e19850(value);
    if (shown)
      FUN_00e18dd0(0, 0);
  }
};

struct PanelMsgArg { char pad[0x10]; uint32_t mType; int pad14; int mKey; };

struct PanelMsgSub {
  char pad[0xc];
  int mValue;          // +0xc
  PanelLayout* mpLayout;  // +0x10
  bool OnMessage(uint32_t msg, PanelMsgArg* arg);
};

// @ 0x00e19bb0
bool PanelMsgSub::OnMessage(uint32_t msg, PanelMsgArg* arg) {
  bool handled = false;
  if (msg == 0x65ff54a && mpLayout && arg->mType == 0x40464100 && mpLayout->HasKey(arg->mKey)) {
    ((PanelOuter*)((char*)this - 0x20))->Refresh(mValue);
    handled = true;
  }
  return handled;
}
