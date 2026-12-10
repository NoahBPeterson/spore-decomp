// Slice s007e6100: plugin interface query: fills the app plugin services table on request.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)

extern "C" void* __cdecl FUN_0067ca90(); // 0x0067ca90
extern "C" void* __cdecl FUN_0067dcc0(); // 0x0067dcc0
extern "C" void* __cdecl FUN_0067caa0(); // 0x0067caa0
extern "C" void* __cdecl FUN_0067dd10(); // 0x0067dd10
extern "C" void* __cdecl FUN_0067dd50(); // 0x0067dd50
extern "C" void* __cdecl FUN_0067dd80(); // 0x0067dd80
extern "C" void* __cdecl FUN_0067dd90(); // 0x0067dd90
extern "C" void* __cdecl FUN_0067ddd0(); // 0x0067ddd0
extern "C" void* __cdecl FUN_0067cb20(); // 0x0067cb20
extern "C" void* __cdecl FUN_0067cb00(); // 0x0067cb00
extern "C" void* __cdecl FUN_0067de30(); // 0x0067de30
extern "C" void* __cdecl FUN_0067ddb0(); // 0x0067ddb0
extern "C" void* __cdecl FUN_0067cb50(); // 0x0067cb50
extern "C" void* __cdecl FUN_0067cb60(); // 0x0067cb60
extern "C" void* __cdecl FUN_0067cb70(); // 0x0067cb70
extern "C" void* __cdecl FUN_0067cb80(); // 0x0067cb80

extern "C" const char* g_143e9b4;  // name of the first interface
extern "C" char g_153f864[];       // that interface's table

struct AppPluginServices {
    void* mpA;  // +0x00
    void* mpMessages;  // +0x04
    void* mpWindows;  // +0x08
    void* mpApp;  // +0x0c
    void* mpF10;  // +0x10
    void* mpModels;  // +0x14
    void* mpLighting;  // +0x18
    void* mpEffects;  // +0x1c
    void* mpLayers;  // +0x20
    void* mpAudio;  // +0x24
    void* mpF28;  // +0x28
    void* mpF2c;  // +0x2c
    void* mpF30;  // +0x30
    void* mpF34;  // +0x34
    void* mpF38;  // +0x38
    void* mpF3c;  // +0x3c
};

// @ 0x007e6100
bool __cdecl FUN_007e6100(const char* name, int unused, void* out)
{
    if (strcmp(name, g_143e9b4) == 0) {
        *(void**)out = g_153f864;
        return true;
    }
    if (strcmp(name, "GetAppPluginServices") == 0) {
        AppPluginServices* s = (AppPluginServices*)out;
        s->mpA = FUN_0067ca90();
        s->mpMessages = FUN_0067dcc0();
        s->mpWindows = FUN_0067caa0();
        s->mpApp = FUN_0067dd10();
        s->mpF10 = FUN_0067dd50();
        s->mpModels = FUN_0067dd80();
        s->mpLighting = FUN_0067dd90();
        s->mpEffects = FUN_0067ddd0();
        s->mpLayers = FUN_0067cb20();
        s->mpAudio = FUN_0067cb00();
        s->mpF2c = FUN_0067de30();
        s->mpF30 = FUN_0067ddb0();
        s->mpF34 = FUN_0067cb50();
        s->mpF38 = FUN_0067cb60();
        s->mpF28 = FUN_0067cb70();
        s->mpF3c = FUN_0067cb80();
        return true;
    }
    return false;
}
