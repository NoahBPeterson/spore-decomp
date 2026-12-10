// Mission card panel message handler (secondary-base thunk target at +0xc).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int uint32_t;

struct MissionPanelFull {
  char pad[0x90];
  void Refresh();      // 0x00e1d020
  void SetTracked();   // 0x00e1bbc0
};

struct MissionMsgBase {
  char OnMessage(uint32_t msg, void* arg);  // 0x00e18600
};

struct MissionMsgSub : MissionMsgBase {
  char pad[0x84 - 1];
  int mTracked;  // +0x84
  char OnMessage(uint32_t msg, void* arg);
};

struct MsgArg { int pad[2]; int mValue; };

static inline MissionPanelFull* Outer(MissionMsgSub* p) { return (MissionPanelFull*)((char*)p - 0xc); }

// @ 0x00e1da50
char MissionMsgSub::OnMessage(uint32_t msg, void* arg) {
  bool r = false;
  switch (msg) {
  case 0x38cf2fe:
    r = true;
    // fallthrough
  case 0x38cf2fd:
  case 0x38cf2ff:
    Outer(this)->Refresh();
    return r;
  case 0x51cf9f0:
    mTracked = ((MsgArg*)arg)->mValue - 0x6146391;
    Outer(this)->SetTracked();
    return true;
  }
  return MissionMsgBase::OnMessage(msg, arg);
}
