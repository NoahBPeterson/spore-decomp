#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPTimer.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cCombatant.h"
struct Owner; struct Src; extern "C" void FUN_00acdff0(Owner* owner, Src* src);
namespace SP { class cGameData; } bool IsGameDataType(SP::cGameData* pData, unsigned int nType);
extern char g_cityNounTypeId[];
struct H_01029b50 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    unsigned int f();  // 0x01029b50
};
struct Vec;
struct City_s00bd_8120 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetCreatureCount();  // 0x00bd8120
};
struct S_00bd9b60 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00bd9b60
};
struct CColonyEntry_s00bd_9e30 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCity();  // 0x00bd9e30
};
struct CCityGrow_s00c7_4860 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c74860(int);  // 0x00c74860
};
struct City_s00c8_e810 {  // defined in SPGonzago/SmallFunctions.cpp
    Vec* GetMembers();  // 0x00c8e810
};
void operator delete[](void*);  // 0x00f47380
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    void NotifySectionObject();  // 0x00bd9e50
};
struct CStub {  // defined in SPGonzago/SPCity.cpp
    int FUN_00bdb590(int*, int*);  // 0x00bdb590
    unsigned char FUN_00bdb470(int);  // 0x00bdb470
};
struct cAgentAction {  // defined in SPGonzago/SPCity.cpp
    bool FaceTarget();  // 0x00be3850
};
struct City {  // defined in SPGonzago/SPCity.cpp
    unsigned int OverwriteNounsFromNounManager(unsigned int);  // 0x00be7370
};
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300

// unnamed retail callees and globals (address in the comment)
struct VObj;  // forward declaration (full stand-in below)
struct cLogHolder;  // forward declaration for the noun-filter callback

extern char g_00cd7d10[];   // [0x00cd7d10] game-data selector
extern "C" void Fn_00d3d420(cLogHolder*) throw(...);  // 0x00d3d420 noun-filter callback (C linkage)


extern void* g_vtbl_cColonySimulator;    // [0x01494ee4]
extern void* g_vtbl_cContentValidation;  // [0x013ec458]

// Local stand-in types for the retail classes this module pokes at.
struct VObj { void** vt; };
typedef void* (__thiscall *FnVp0)(void*);
typedef int   (__thiscall *FnVp0i)(void*);
typedef char  (__thiscall *FnVp0c)(void*);
struct CNoun120 {
    void** mpVtbl;                          // +0x000
    char   pad04[0x120 - 0x04];
    SP::cCombatant mFileCount120;           // +0x120
    char   pad1e8[0x588 - 0x1e8];
    SP::cCombatant mFileCount588;           // +0x588
};
struct CTribe {
    void** mpVtbl;                          // +0x000
    char   pad04[0x354 - 0x04];
    CNoun120** mAgents;                     // +0x354
    CNoun120** mAgentsEnd;                  // +0x358

    int** __thiscall GetMembers();          // 0x00c8e810
};
struct cGonzagoTimer : SP::cSPTimer {  // real timer base; retail dtor at 0x00b638b0
    void __thiscall ctor();                    // 0x00b63890
    void __thiscall dtor();                    // 0x00b638b0
    char pad[0x20];                            // retail size 0x40
};
struct cColonySimulator {
    void* mpVtbl;                            // +0x00
    int   m04;                               // +0x04
    cGonzagoTimer mTimer;                    // +0x08

    cColonySimulator* __thiscall ctor();                       // 0x00ff54e0
    void* __thiscall scalarDeletingDtor(char flags);           // 0x00ff5810
    void __thiscall DoGrowthSim(void* city);                   // 0x00ff5720
    void __thiscall OnTick(int a, int b, int c);               // 0x00ff5840
};
struct CCityGrow {
    void** mpVtbl;                       // +0x000
    char   pad04[0x120 - 0x04];
    void** mpCombatVtbl;                 // +0x120
    char   pad124[0x340 - 0x124];
    int    mCount340;                    // +0x340
    int    mCount344;                    // +0x344
    char   pad348[0x354 - 0x348];
    int    mCount354;                    // +0x354
    int    mCount358;                    // +0x358

    int  __thiscall FUN_00bd8110();      // 0x00bd8110
    void __thiscall FUN_00be2070(int a, int b); // 0x00be2070
    void __thiscall FUN_00be5130(int v); // 0x00be5130
    void* __thiscall FUN_00bd7f30_00bd7e20(int v);  // 0x00bd7ef0 caller spelling
    bool __thiscall FUN_00bdb470(int v); // 0x00bdb470
};
extern "C" void __fastcall FUN_00bd7f30_00bd7e20(int);  // 0x00bd7f30 real definer (_at_00bd70b0_b.cpp)
void __cdecl FUN_00bd8110(void);  // 0x00bd8110 real definer (_at_00bd70b0_b.cpp), C++ linkage
// Linker aliases: keep the thiscall call shapes and forward to the real C definer functions.
void* __thiscall CCityGrow::FUN_00bd7f30_00bd7e20(int v) { ::FUN_00bd7f30_00bd7e20(v); return 0; }
int __thiscall CCityGrow::FUN_00bd8110() { ::FUN_00bd8110(); return 0; }
namespace SP { void* CastingManager(); }  // 0x00b3d480 real definer (SPGonzagoAccessor.cpp)
namespace SP { void* __stdcall CastingManager(void* city, int flag); }  // 0x00b3d480 caller spelling
// Linker alias: the accessor defines SP::CastingManager() (0 args, cdecl); this module calls the
// stdcall two-argument spelling, so provide that spelling here and forward to the real accessor.
namespace SP { void* __stdcall CastingManager(void* /*city*/, int /*flag*/) { return CastingManager(); } }
struct cCastingManager {  // defined in SPGonzago/SPCityVisualizer.cpp
    void __thiscall FUN_00ac8cd0(int, int);  // real definer
    void* __thiscall FUN_00ac8cd0();         // caller spelling (0-arg alias below)
};
// Linker alias: the visualizer defines the two-argument cCastingManager::FUN_00ac8cd0; this module
// calls the zero-argument spelling, so provide it here and forward to the real definition.
void* __thiscall cCastingManager::FUN_00ac8cd0() { FUN_00ac8cd0(0, 0); return 0; }
struct CNounManagerB {
    int* __thiscall GetGameDataVector(void* a, void* b, void* c, void* d, void* e); // 0x00b21340
};
extern "C" void* __cdecl GetSpaceCombatTuning() throw(...);      // 0x01029940  SP::GetSpaceCombatTuning
struct CCombatTuning {
    int __thiscall GetSecondsBetweenColonySimulatorTicks();   // 0x01029b50
};
struct CColonyEntry {
};

// Helper callees defined elsewhere in the same object file.
extern "C" void __cdecl FUN_00ff5330(int param_1, int* param_2, int* param_3, int* param_4, int* param_5, int* param_6) throw(...);  // 0x00ff5330
void __cdecl FUN_00ff5410(CTribe* param_1, int* param_2, int* param_3, int* param_4, int* param_5, int* param_6);  // 0x00ff5410

// Growth category id the population path keys on (guess: an unscoped retail message constant).
static const int kGrowthCategoryPopulation = 0x0436f315;

// @ 0x00ff53f0
int __cdecl FUN_00ff53f0(int param_1)
{
    param_1 = param_1 * 5;
    if (param_1 > 100)
        param_1 = 100;
    return param_1;
}

// @ 0x00ff54e0
cColonySimulator* __thiscall cColonySimulator::ctor()
{
    m04 = 0;
    mpVtbl = &g_vtbl_cColonySimulator;
    mTimer.ctor();
    ((SP::cSPTimer*)&mTimer)->Start();
    return this;
}

// @ 0x00ff5410
void __cdecl FUN_00ff5410(CTribe* param_1, int* param_2, int* param_3, int* param_4, int* param_5, int* param_6)
{
    int** members = (int**)param_1->GetMembers();
    int n = (int)(members[1] - members[0]);
    for (int i = 0; i < n; ++i) {
        CNoun120* m = (CNoun120*)((int*)members[0])[i];
        if (m->mFileCount120.GetDamageState() == 2)
            continue;
        switch (((FnVp0i)((VObj*)((int*)members[0])[i])->vt[0x38 / 4])((void*)((int*)members[0])[i])) {
        case 0xff10521:
            (*param_2)++;
            break;
        case 0x1a55e4d:
            (*param_3)++;
            break;
        case 0xecade42:
            (*param_4)++;
            break;
        case 0x1007ae63:
            (*param_6)++;
            break;
        }
    }

    int n2 = (int)(param_1->mAgentsEnd - param_1->mAgents);
    for (int j = 0; j < n2; ++j) {
        CNoun120* a = param_1->mAgents[j];
        if (a->mFileCount588.GetDamageState() != 2)
            (*param_5)++;
    }
}

// @ 0x00ff5510
int __cdecl SP_DetermineCityGrowth(CCityGrow* param_1, int* param_2)
{
    int growth = 0;
    if (param_1 != 0) {
        char isFull = ((FnVp0c)((VObj*)&param_1->mpCombatVtbl)->vt[0x58 / 4])(&param_1->mpCombatVtbl);
        int level = param_1->FUN_00bd8110();

        int homes = 0, entertainment = 0, factories = 0, turrets = 0, other = 0;
        FUN_00ff5410((CTribe*)param_1, &homes, &entertainment, &factories, &turrets, &other);
        int total = other + turrets + factories + entertainment + homes;

        int wantHomes = 0, wantEntertainment = 0, wantFactories = 0, wantTurrets = 0;
        FUN_00ff5330(level, &other, &wantHomes, &wantEntertainment, &wantFactories, &wantTurrets);

        if (isFull) {
            if (wantTurrets + wantFactories + wantEntertainment + wantHomes + other < total) {
                total -= turrets;
                if (turrets > total) {
                    *param_2 = 0x436f315;
                    growth = -1;
                } else {
                    CNoun120*** members = (CNoun120***)((City_s00c8_e810*)param_1)->GetMembers();
                    int count = (int)(members[1] - members[0]);
                    for (int i = 0; i < count; ++i) {
                        CNoun120* m = members[0][i];
                        if (((FnVp0i)((VObj*)m)->vt[0x38 / 4])(m) != 0x1007ae63) {
                            *param_2 = ((FnVp0i)((VObj*)m)->vt[0x38 / 4])(m);
                            growth = -1;
                            break;
                        }
                    }
                }
            }
        } else if (homes < wantHomes || homes > wantHomes) {
            *param_2 = 0xff10521;
            growth = wantHomes - homes;
        } else if (entertainment < wantEntertainment || entertainment > wantEntertainment) {
            *param_2 = 0x1a55e4d;
            growth = wantEntertainment - entertainment;
        } else if (factories < wantFactories || factories > wantFactories) {
            *param_2 = 0xecade42;
            growth = wantFactories - factories;
        } else if (turrets < wantTurrets || turrets > wantTurrets) {
            *param_2 = 0x436f315;
            growth = wantTurrets - turrets;
        }
    }
    return growth;
}

// @ 0x00ff5720
void __thiscall cColonySimulator::DoGrowthSim(void* city)
{
    if (city == 0)
        return;

    int code;
    int r = SP_DetermineCityGrowth((CCityGrow*)city, &code);
    CCityGrow* c = (CCityGrow*)city;

    if (r > 0) {
        if (code == kGrowthCategoryPopulation) {
            if (!((CStub*)c)->FUN_00bdb470(code))
                ((cAgentAction*)c)->FaceTarget();
        } else if (!((CStub*)c)->FUN_00bdb470(code)) {
            void* a = c->FUN_00bd7f30_00bd7e20(code);
            if (((CStub*)c)->FUN_00bdb590((int*)a, 0) != 0)
                ((City*)c)->OverwriteNounsFromNounManager(code);
        }
    } else if (r < 0) {
        if (code == kGrowthCategoryPopulation)
            c->FUN_00be2070(0, 0);
        else
            c->FUN_00be5130(code);
        ((cCity_s00bd_91e0*)c)->NotifySectionObject();
    }

    int v = ((c->mCount358 - c->mCount354) >> 2) + ((c->mCount344 - c->mCount340) >> 2);
    v -= ((S_00bd9b60*)c)->Count();
    v = v * 5;
    if (v > 100)
        v = 100;
    if (v != ((City_s00bd_8120*)c)->GetCreatureCount()) {
        ((CCityGrow_s00c7_4860*)c)->FUN_00c74860(v);
        void* o = SP::CastingManager(city, 0);
        ((cCastingManager*)o)->FUN_00ac8cd0();
    }
}

// @ 0x00ff5810
void* __thiscall cColonySimulator::scalarDeletingDtor(char flags)
{
    mpVtbl = &g_vtbl_cColonySimulator;
    mTimer.dtor();
    mpVtbl = &g_vtbl_cContentValidation;
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x00ff5840
void __thiscall cColonySimulator::OnTick(int a, int b, int c)
{
    CNounManagerB* nm = (CNounManagerB*)SP::NounManager();
    int* vecBase = (int*)nm->GetGameDataVector(g_00cd7d10, (void*)Fn_00d3d420, FUN_00acdff0,
                                               (void*)IsGameDataType, g_cityNounTypeId);
    int* vec = vecBase + 1;

    CCombatTuning* tuning = (CCombatTuning*)GetSpaceCombatTuning();
    long long interval = tuning->GetSecondsBetweenColonySimulatorTicks() * 1000;

    long long elapsed = mTimer.GetElapsedTime();
    if ((unsigned long long)elapsed > (unsigned long long)interval) {
        mTimer.Restart();
        int n = (vec[1] - vec[0]) >> 2;
        for (int i = 0; i < n; ++i) {
            int* city = (int*)((int*)vec[0])[i];
            if (city[0x74c / 4] == -1)      // city whose growth sim has not run yet
                DoGrowthSim(city);
        }
    }

    int n2 = (vec[1] - vec[0]) >> 2;
    for (int i = 0; i < n2; ++i) {
        CColonyEntry* e = (CColonyEntry*)((int*)vec[0])[i];
        void* p = ((CColonyEntry_s00bd_9e30*)e)->GetCity();
        if (p != 0) {
            // ask the +0x34 sub-object whether it is ready, then tick the city itself
            char ok = ((FnVp0c)((VObj*)((char*)p + 0x34))->vt[0x50 / 4])((char*)p + 0x34);
            if (ok != 0)
                ((FnVp0)((VObj*)p)->vt[0x68 / 4])(p);
        }
    }
}
