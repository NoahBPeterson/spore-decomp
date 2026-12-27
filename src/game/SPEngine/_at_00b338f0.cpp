// cl 15.00.  /O2 /MD /Gy /EHsc /TP /Isrc/game/include
// Kept apart from SPAccessor.cpp, where SP::ObjectTemplateDB_0067cb40 is defined and would be inlined.
namespace SP { class cStarManager; cStarManager* StarManager(); }
namespace SP { class cGamePersistenceManager; cGamePersistenceManager* GamePersistenceManager(); }
namespace SP { extern "C" void* ObjectTemplateDB_0067cb40() throw(...); }
namespace s00b27ee0 { struct GameModeSave { int FUN_00b28c20(); }; }

struct MC_s00bb_9b80 { void * f_00bb9b80(); };

struct il2c_gm0_s00b338f0 { void m(unsigned int); };
typedef void (il2c_gm0_s00b338f0::*il2c_gp0_s00b338f0)(unsigned int);
struct C_00bb8b20_s00b338f0 { void FUN_00bb8b20(); };
// @ 0x00b338f0
void __cdecl FUN_00b338f0()
{
    ((s00b27ee0::GameModeSave*)(int)SP::GamePersistenceManager())->FUN_00b28c20();
    ((C_00bb8b20_s00b338f0*)(int)SP::StarManager())->FUN_00bb8b20();
    int t8 = (int)SP::StarManager() + 240;
    int t1023 = (*(int*)((char*)t8 + 4) - *(int*)t8) >> 2;
    int t1024 = 0;
    if (t1023 > 0) {
        do {
            int t1032 = *(int*)((char*)*(int*)t8 + t1024*4);
            int t1029 = (int)SP::ObjectTemplateDB_0067cb40();
            int t1035 = *(int*)t1029 + 96;
            (((il2c_gm0_s00b338f0*)t1029)->*(*(il2c_gp0_s00b338f0*)&(*(int*)t1035)))((unsigned int)(((int)((MC_s00bb_9b80*)t1032)->f_00bb9b80())));
            t1024 = t1024 + 1;
        } while (t1024 < t1023);
    }
}
