// hkMoppSettings::construct, kept apart from the functions it calls so their register use stays unknown here.
#include "game/types.h"
#include "MoppSettings.h"

extern "C" int __fastcall FUN_011037e0(char* self, int edx_unused, int a4);
struct Self_s01103610 {};
union Cast_s01103610 { int (__fastcall* real)(char*, int, int); void (Self_s01103610::*member)(int); };
// @ 0x01103610
hkMoppSettings* hkMoppSettings::construct(int preset)
{
    int t1004 = (int)this;
    { Cast_s01103610 u; u.real = &FUN_011037e0; (((Self_s01103610*)(t1004 + 4))->*u.member)(preset); }
    ((hkMoppSettingsPartB*)(t1004 + 24))->init(preset);
    *(int*)((char*)t1004 + 52) = 1045220557;
    *(int*)((char*)t1004 + 48) = 1056964608;
    *(int*)((char*)t1004 + 56) = 1065353216;
    *(int*)((char*)t1004 + 80) = 4;
    char* op1 = (char*)t1004 + 64;
    *(int*)op1 = 1045220557;
    *(int*)((char*)t1004 + 68) = 1045220557;
    *(int*)((char*)t1004 + 72) = 1028443341;
    *(int*)((char*)t1004 + 76) = 0;
    return (hkMoppSettings*)t1004;
}
