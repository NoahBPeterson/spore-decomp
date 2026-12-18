// Functions near 0x006783c0 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#pragma intrinsic(sqrt, atan2, fabs)

typedef void (__thiscall *FnV1)(void*);

void __fastcall FUN_00678f70(char* p);
void __fastcall FUN_00679120(char* p);

typedef float* (__thiscall *GetRectFn)(void*);
typedef void   (__thiscall *SetPosFn)(void*, float, float);

static __forceinline float HudSqrt(float x) { return (float)sqrt((double)x); }
static __forceinline float HudAtan2(float y, float x) { return (float)atan2((double)y, (double)x); }
static __forceinline float HudFabs(float x) { return (float)fabs((double)x); }

struct Thunk1 { void One(int a); };                       // 0x006781d0

typedef bool   (__thiscall *FnVb)(void*);
typedef void   (__thiscall *FnVf)(void*, float);
typedef float  (__thiscall *FnVr)(void*);
typedef float* (__thiscall *FnVR)(void*);
typedef void   (__thiscall *FnV2)(void*, int, int);
typedef void   (__thiscall *FnVF2)(void*, float, float);

// @ 0x00678ed0
bool __fastcall FUN_00678ed0(char* p) {
    return *(int*)(p + 0x18) == *(int*)(p + 0x28);
}

struct HudObj { char IsSet(); };

char __thiscall HudObj::IsSet() {
    return FUN_00678ed0((char*)this);
}

void __fastcall FUN_00678f70(char* p);

void __fastcall FUN_00679120(char* p);

