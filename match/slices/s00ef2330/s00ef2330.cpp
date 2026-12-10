// Slice s00ef2330 -- scenario message handler.
//
//   0x00ef2330  scenario-mode message handler callback
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct GameGlobals_s00ef_2330 {
    char pad[0xcc];
    int mScenarioActive;                    // +0xcc
};

struct cSim {
    void FUN_00ef1e00();                    // 0x00ef1e00
};

struct Strategy {
    void FUN_00ef1460();                    // 0x00ef1460
};

struct Message_s00ef_2330 {
    char pad[8];
    unsigned int mId;                       // +8
};

extern "C" GameGlobals_s00ef_2330* g_16c7aa4;       // 0x016c7aa4
extern "C" char g_1654c10[];                        // 0x01654c10

// @ 0x00ef2330
extern "C" bool __cdecl FUN_00ef2330(void* /*unused*/, Message_s00ef_2330* msg)
{
    GameGlobals_s00ef_2330* g = g_16c7aa4;
    unsigned int id = msg->mId;
    if (id == (unsigned int)g_1654c10) {
        if (g->mScenarioActive == 0) {
            ((cSim*)g)->FUN_00ef1e00();
            return true;
        }
    } else if (id != 0xdbdba1 && g->mScenarioActive != 0) {
        ((Strategy*)g)->FUN_00ef1460();
    }
    return true;
}
