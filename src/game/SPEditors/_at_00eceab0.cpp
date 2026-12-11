// Functions near 0x00eceab0 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>
namespace EA { namespace UTFWin { class IWindow; } }

#define C0(p, off)      ((void(__thiscall*)(void*))((*(void***)(p))[(off) / 4]))(p)
#define C1(p, off, a)   ((void(__thiscall*)(void*, int))((*(void***)(p))[(off) / 4]))(p, a)
#define C2(p, off, a, b) ((void(__thiscall*)(void*, int, int))((*(void***)(p))[(off) / 4]))(p, a, b)
#define K0(p, off)      ((int(__thiscall*)(void*))((*(void***)(p))[(off) / 4]))(p)
#define K1(p, off, a)   ((int(__thiscall*)(void*, int))((*(void***)(p))[(off) / 4]))(p, a)

class cSPUILayout {
public:
    EA::UTFWin::IWindow* FindWindowByID(unsigned int, bool) const;   // @ 0x008105b0
};

struct LayoutQuery { void* FindWindowByID(unsigned id, bool flag) const; };

void  __cdecl FUN_00ecd9a0();

struct SwatchRecvUI {
    unsigned char pad00[0x48];
    void*         mpOwner;       // +0x48
    void*         mpValue;       // +0x4c
    cSPUILayout*  mpLayout;      // +0x50
    unsigned char pad54[0x8];
    void*         mpTargetA;     // +0x5c
    void*         mpTargetB;     // +0x60
    unsigned char pad64[0x4];
    unsigned char mbFlag;        // +0x68
    unsigned char pad69[0x10];
    unsigned char mbHidden;      // +0x79

    void M_00ecefc0(int, int);
    void M_00ecf910(int, int);
    void FUN_00ecf000_fn();
    void Notify(int);        // @ 0x00ece140  (thiscall, ret 4)
    void Refresh();          // @ 0x00ecf000  (thiscall, no args)
};

inline void* operator new(unsigned, void* p) { return p; }

extern char g_13ffd30[];                                  // 0x013ffd30 "UI/TextZoomName"
bool __cdecl FUN_00ecd9a0(void* window, void* arg);       // 0x00ecd9a0

#define C2B(p, off, a, b) ((void(__thiscall*)(void*, int, bool))((*(void***)(p))[(off) / 4]))(p, a, b)
static inline void SetWinFlag_00ecf6d0(char* base, unsigned id, bool flag)
{
    if (*(char*)(base + 0x79) == 0) {
        int* w = (int*)((LayoutQuery*)*(void**)(base + 0x50))->FindWindowByID(id, true);
        if (w) C2B(w, 0x7c, 1, flag);
    }
}

// @ 0x00ecf910
void SwatchRecvUI::M_00ecf910(int param_2, int param_3)
{
    if (mbHidden == 0) {
        cSPUILayout* layout = mpLayout;
        int* w = (int*)layout->FindWindowByID((unsigned)param_2, true);
        if (w)
            C2(w, 0x7c, 1, param_3);
    }
}

void __fastcall FUN_00ecf940_fn(int param_1);
