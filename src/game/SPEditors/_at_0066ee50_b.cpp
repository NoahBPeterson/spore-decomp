// Functions near 0x0066ee50 whose own source file is not known yet.
#include "types.h"

typedef void  (__thiscall *FnVoid)(void*);
typedef void  (__thiscall *FnVoidP)(void*, void*);
typedef void  (__thiscall *FnVoidI)(void*, int);
typedef void  (__thiscall *FnVoidII)(void*, int, int);
typedef int   (__thiscall *FnIntV)(void*);
typedef int   (__thiscall *FnIntIII)(void*, int, int);
typedef char  (__thiscall *FnChrIIP)(void*, int, int, void*);
typedef char  (__thiscall *FnChrIII)(void*, int, int, int);
typedef char  (__thiscall *FnChr6)(void*, void*, int, int, int, int, int);
typedef void* (__thiscall *FnPtrV)(void*);
#define VT(p) (*(void***)(p))

namespace SP { void* __cdecl Telemetry(); }                        // 0x0067cb30

typedef void* (__thiscall *FnPtrI)(void*, uint32_t);
typedef unsigned char (__thiscall *FnU8V)(void*);
typedef float (__thiscall *FnFloatV)(void*);
typedef bool (__thiscall *FnBoolI)(void*, uint32_t);

typedef void* (__thiscall *FnPtrVI)(void*, int);
typedef unsigned char (__thiscall *FnU8II)(void*, int, int);
typedef char (__thiscall *FnChrII)(void*, int, int);
typedef unsigned char (__thiscall *FnU8P)(void*, void*);
typedef char (__thiscall *FnChrP)(void*, void*);
typedef void (__thiscall *FnVoidIP)(void*, int, void*);
typedef void (__thiscall *FnVoidIII)(void*, int, int, int);
typedef void (__thiscall *FnVoidPII)(void*, void*, int, int);
typedef void (__thiscall *FnVoidII)(void*, int, int);

typedef void* (__thiscall *FnPtrCtor)(void*);
typedef bool  (__thiscall *FnInitKey)(void*, const void*, bool, int);
typedef bool  (__thiscall *FnSetParent)(void*, void*, bool, int);
typedef void  (__thiscall *FnSetReload)(void*, void*, void*);
typedef void  (__thiscall *FnVoidth)(void*);
typedef void* (__thiscall *FnFindWin)(void*, int, int);
namespace SP { void* Telemetry(); }                                 // 0x0067cb30 pollinator accessor
namespace UI { void CalloutMessageBox(void* self, void* fmt); }  // 0x00809db0
void* SP_MessageServer();                             // 0x0067dcc0
void* g_13fa29c;  // 0x013fa29c "Sporepedia" literal

// @ 0x0066efe0  InitLayout  (receiver = cSPUILayout* at this+0x18 holder)

// @ 0x0066f090  OnModalWindowEnd

extern void* g_140085c[];
struct AssetWindowAnimator {
    void** mpVtable;
    uint32_t mSelectedID;
    float mSelectedRect[4];
    AssetWindowAnimator();
};

// @ 0x0066f200
AssetWindowAnimator::AssetWindowAnimator()
    : mpVtable(g_140085c), mSelectedID(0)
{
}

void* FUN_0066f200_getSetting3();                          // 0x00401030 GetSetting3

typedef char (__thiscall *FnChrKey)(void*, void*, int, int, int, int, int);
typedef void (__thiscall *FnMsgSend)(void*, int, void*, int);

// @ 0x0066f8e0  
