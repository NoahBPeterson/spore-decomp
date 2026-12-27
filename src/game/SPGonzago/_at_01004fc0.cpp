// 0x01004fc0: lifted from retail (byte-exact); names still to be recovered.
#include "SP/cSPOLDPaletteItemUIDragAndBuy.h"

namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; class cSPEditorSpeciesManager_s004d_f2d0 { public: cSpeciesProfile_s004d_f2d0* GetProfile(const EA::ResourceMan::Key& key); }; }   // 0x004df550
struct C_008414c0 { int FUN_008414c0(); };
struct ThiscallStub { void* FUN_00ac10a0(void* key); };   // SPGonzago/_at_00ac0000.cpp
struct PlanetCls { void FUN_00c74730(void* k1, void* k2); };   // SPGonzago/SPPlanet.cpp
struct CS { void FUN_00c7ed00(int* a, int* b); };   // SPGonzago/SPSimPlanetLowLOD.cpp

namespace SP { class cSPEditorSpeciesManager; cSPEditorSpeciesManager* GetSpeciesManagerInstance(); void* AnimalSpeciesManager(); void* GetActivePlanet(); class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
int* __cdecl FUN_00ac0d80(int* first, int* last, int* key);   // 0x00ac0d80
struct MinimapSource;
int __cdecl FUN_01041d30(MinimapSource* src);   // 0x01041d30

// @ 0x01004fc0
extern "C" void __stdcall FUN_01004fc0(int a4)
{
    int t1002;
    int t1005;
    int t1007;
    int t1011;
    int t1017;
    int t1018;
    int t1022;
    int t1025;
    int v_l12[3];
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1041;
    int t1043;
    int t1047;
    int t1048;
    int t1052;
    t1002 = (int)((int (__cdecl*)(...))&SP::GetActivePlanetRecord)();
    t1005 = (int)((int)0);
    if (t1002 != t1005) {
        t1007 = (int)(*(int*)((char*)(t1002) + 212));
        t1011 = (int)((int (__cdecl*)(...))&FUN_00ac0d80)((unsigned int)((int)(*(int*)((char*)(t1002) + 208))), (unsigned int)(t1007), (unsigned int)((int)(a4)));
        if (t1011 != t1007) {
            t1018 = (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)(((int)((int (__cdecl*)(...))&SP::GetSpeciesManagerInstance)())))->GetProfile(*(const EA::ResourceMan::Key*)a4);
            if (t1018 != t1005) {
                if ((int)*(int*)((char*)(t1018) + 1404) == (int)(-1633484006)) {
                    t1022 = (int)((int (__cdecl*)(...))&FUN_01041d30)((unsigned int)(t1018));
                    t1025 = (int)(t1022);
                    (*(int*)&v_l12[0]) = (int)(t1005);
                    (*(int*)&v_l12[1]) = (int)(t1005);
                    (*(int*)&v_l12[2]) = (int)(t1005);
                    t1026 = (int)((int)0);
                    t1027 = (int)((int (__cdecl*)(...))&SP::AnimalSpeciesManager)();
                    t1030 = (int)((*(int*)&v_l12[2]));
                    t1031 = (int)((*(int*)&v_l12[1]));
                    t1032 = (int)(t1027);
                    t1033 = (int)((*(int*)&v_l12[0]));
                    while (t1033 == (int)0 || !((t1033 != (int)*(int*)((char*)((int)(a4))) || t1031 != (int)*(int*)((char*)((int)(a4)) + 4)) || t1030 != (int)*(int*)((char*)((int)(a4)) + 8))) {
                        t1034 = (int)(t1032);
                        t1035 = (int)((ThiscallStub*)t1034)->FUN_00ac10a0((void*)t1025);
                        t1026 = (int)(t1035);
                        if (t1026 == (int)0) {
                            return;
                        }
                        t1033 = (int)(*(int*)((char*)(t1026) + 1284));
                        (*(int*)&v_l12[0]) = (int)(t1033);
                        t1031 = (int)(*(int*)((char*)(t1026) + 1288));
                        (*(int*)&v_l12[1]) = (int)(t1031);
                        t1030 = (int)(*(int*)((char*)(t1026) + 1292));
                        (*(int*)&v_l12[2]) = (int)(t1030);
                    }
                    if (t1026 != (int)0) {
                        t1038 = (int)((int (__cdecl*)(...))&SP::GetActivePlanet)();
                        t1041 = (int)(t1038);
                        if (t1041 != (int)0) {
                            t1043 = (int)(t1041);
                            ((PlanetCls*)t1043)->FUN_00c74730((void*)a4, &v_l12);
                            t1047 = (int)(t1041);
                            t1048 = (int)((int)((SP::cSPOLDPaletteItemUIDragAndBuy*)((C_008414c0*)(t1047)))->GetPaletteItem());
                            if (t1048 != (int)0) {
                                t1052 = (int)(t1048);
                                ((CS*)t1052)->FUN_00c7ed00((int*)a4, (int*)&v_l12);
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}
