// Functions near 0x00450000 whose own source file is not known yet.
// Migrated from slice s004582b0; canonical headers replace the slice's local stand-ins.
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "EA/ResourceMan/Key.h"
#include "cSPUILayout.h"

using EA::AutoRefCount;

extern "C" void FUN_00422c80();

struct Budget2 {
    void* InitLayoutWidget();             // 0x00458c00
};

// @ 0x00458c00
typedef void (__thiscall* Fn_00422c80)(void* self, void* out);
void* Budget2::InitLayoutWidget() {
    int* p = (int*)((char*)this + 0x14);
    char local[4];
    int r;
    ((Fn_00422c80)FUN_00422c80)(this, local);
    ((int*)this)[1] = (int)((char*)this + 0x14);
    ((int*)this)[0] = ((int*)this)[1];
    ((int*)this)[2] = ((int*)this)[0] + 0x20;
    *(unsigned short*)((int*)((int*)this)[0]) = 0;
    return this;
}

namespace SPUIHelpers { bool PreloadLayout(unsigned int param); }

extern AutoRefCount<cSPUILayout> g_layout;   // 0x015d2dbc
void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);

// @ 0x00458c60
bool SPUIHelpers::PreloadLayout(unsigned int param) {
    EA::ResourceMan::Key key;
    key.mInstance = param;
    key.mGroup = 0x40464100;
    key.mType = 0x0510a95b;
    g_layout = new ("Editor", 0, 0, 0, 0) cSPUILayout();
    bool result = g_layout->Init(key, false, 0x5b598fa);
    if (!result) {
        g_layout->Shutdown(true);
        g_layout = 0;
    }
    return result;
}

// @ 0x00458d80
void FUN_00458d80() {
    if (g_layout != 0) {
        g_layout->Shutdown(true);
        g_layout = 0;
    }
}

// @ 0x00458de0
extern void SPUIHelpers_GetImageFromLayout(void* layout, unsigned int param);
void FUN_00458de0(unsigned int param) {
    void* p = g_layout;
    SPUIHelpers_GetImageFromLayout(p, param);
}

// @ 0x00458e00
int FUN_00458e00(int id) {
    int r = 0x157aa4e5;
    switch (id) {
        case 0x8f963dcb:
        case 0x441cd3e6:
        case 0x7d433fad:
            r = 0xfd503a02; break;
        case 0xf670aa43:
        case 0x1a4e0708:
        case 0x2a5147a9:
            r = 0x0f615124; break;
        case 0x1f2a25b6:
        case 0x9ad7d4aa:
        case 0x449c040f:
            r = 0x10c8a72e; break;
        default:
            break;
    }
    return r;
}

// @ 0x00458eb0
int FUN_00458eb0(int id) {
    int r = 0x11b78a72;
    switch (id) {
        case 0x8f963dcb:
        case 0x441cd3e6:
        case 0x7d433fad:
            r = 0x06329468; break;
        case 0xf670aa43:
        case 0x1a4e0708:
        case 0x2a5147a9:
            r = 0x0632946a; break;
        case 0x1f2a25b6:
        case 0x9ad7d4aa:
        case 0x449c040f:
            r = 0x06329469; break;
        default:
            break;
    }
    return r;
}
