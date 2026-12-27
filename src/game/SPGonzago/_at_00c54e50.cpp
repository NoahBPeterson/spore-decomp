// 0x00c54e50: lifted from retail (byte-exact); names still to be recovered.
#include "SP/cSPSimulatorSpaceGame.h"

extern "C" void __cdecl FUN_00b1e500(...);
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct il2c_w1_s00b21340 { int x; };
extern "C" int __fastcall FUN_00b21340(char* self, int, int a4, int a8, il2c_w1_s00b21340 a12, int a16, int a20);   // SPGonzago/SPGameNounManager.cpp
struct C_00c6acc0 { int FUN_00c6acc0(); };
extern "C" int __cdecl FUN_00ffbe50(...);

struct Key_s00c5_4110;
struct Owner; struct Src;
void FUN_00accc30(Owner* o, Src* s);   // 0x00accc30
namespace SP { class cGameNounManager; cGameNounManager* NounManager(); struct Vec3; class cNearNoun { public: const Vec3* GetPosition(); }; }
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();   // 0x00cd7d10
struct cLogHolder;
extern "C" void Fn_00d3d420(cLogHolder* p) throw(...);   // 0x00d3d420

// @ 0x00c54e50
// The nearest noun of the wanted species: writes its position to `out`; returns 0 when there is none.
int FindNearestNoun(Key_s00c5_4110* pKey, void* out)
{
    int a4 = (int)pKey;
    int a8 = (int)out;
    int t1004;
    int t1008;
    float v_l8;
    int t1018;
    int t1025;
    int v_l4;
    int t1032;
    float t1040;
    float t1042;
    float t1044;
    float t1052;
    t1004 = (int)((int (__cdecl*)(...))&SP::NounManager)();
    t1008 = (int)((int (__thiscall*)(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))&FUN_00b21340)((void*)t1004, (unsigned int)((int)&((void (__cdecl*)(...))&CreateGameDataVector)), (unsigned int)((int)&((void (__cdecl*)(...))&Fn_00d3d420)), (unsigned int)((int)&((void (__cdecl*)(...))&FUN_00accc30)), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)29245838));
    t1004 = (int)(((int)(t1008)) + (int)4);
    v_l8 = 3.402823466e38f;
    t1018 = (int)((int)((SP::cSPSimulatorSpaceGame*)((C_00a1ad60*)(((int)(((int)FUN_00ffbe50()))))))->GetPlayerInventory());
    t1008 = (int)(((int)(((int)(*(int*)((char*)(t1004) + 4))) - (int)*(int*)((char*)(t1004)))) >> (int)2);
    t1025 = (int)((int)0);
    v_l4 = (int)(((int)(t1018 + (int)1816)));
    if (t1008 > (int)0) {
        do {
            t1018 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004))))) + (t1025)*4));
            t1032 = (int)(((int)(*(int*)((char*)(t1018) + 164))) + (int)1284);
            if (((int)(*(int*)((char*)(t1032)))) == (int)*(int*)((char*)((int)(a4)))) {
                if (((int)(*(int*)((char*)(t1032) + 4))) == (int)*(int*)((char*)((int)(a4)) + 4)) {
                    if (((int)(*(int*)((char*)(t1032) + 8))) == (int)*(int*)((char*)((int)(a4)) + 8)) {
                        t1032 = (int)(((C_00c6acc0*)(t1018))->*reinterpret_cast<int (C_00c6acc0::*)()>(&SP::cNearNoun::GetPosition))();
                        t1018 = (int)(v_l4);
                        t1042 = (float)(*(float*)((char*)(t1032)) - (float)*(float*)((char*)(t1018)));
                        t1040 = (float)(*(float*)((char*)(t1032) + 4) - (float)*(float*)((char*)(t1018) + 4));
                        t1044 = (float)(*(float*)((char*)(t1032) + 8) - (float)*(float*)((char*)(t1018) + 8));
                        t1052 = t1044 * t1044 + t1040 * t1040 + t1042 * t1042;
                        if (v_l8 > t1052) {
                            v_l8 = t1052;
                            t1032 = (int)(((C_00c6acc0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004))))) + (t1025)*4)))))->*reinterpret_cast<int (C_00c6acc0::*)()>(&SP::cNearNoun::GetPosition))();
                            *(int*)((char*)((int)(a8))) = (int)(((int)(*(int*)((char*)(t1032)))));
                            *(int*)((char*)((int)(a8)) + 4) = (int)(((int)(*(int*)((char*)(t1032) + 4))));
                            *(int*)((char*)((int)(a8)) + 8) = (int)(((int)(*(int*)((char*)(t1032) + 8))));
                        }
                    }
                }
            }
            t1025 = (int)(t1025 + (int)1);
        } while (t1025 < t1008);
        if (!(v_l8 == 3.402823466e38f)) {
            return (int)(((int)((int)1)));
        }
    }
    return (int)(((int)((int)0)));
}
