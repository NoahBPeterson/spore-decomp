// 0x00c54380: lifted from retail (byte-exact); names still to be recovered.

#include "SPGonzago/SPMissionTypes.h"
#define STANDIN_MISSION_00c47e20
#include "SPGonzago/StandInCallees.h"
extern "C" bool GetPropertyAsKey_006a1250() throw(...);   // 0x006a1250
namespace SP { class cTerraformingManager; cTerraformingManager* TerraformingManager(); class cSPMissionFetch { public: bool PickFetchItem(); }; }
class cSPMissionFetch { public: void ReadDropOffFields(); bool HasPickedFetchItem(); };
struct HashTableCtl { HashTableCtl* Reset(); };   // 0x00ba7bd0
struct TwoArrayOwner { void Free(); };            // 0x00ba8220
struct Trading34 { void addRareCommodity(void* p2); };   // 0x0103aa00

struct S1_00c54380;

namespace SP { class cSPSpaceTrading; cSPSpaceTrading* SpaceTrading(); }   // 0x00b3d3d0
extern "C" void __fastcall FUN_00bc1b10(void* thisptr, int, void* community) throw(...);   // SPGonzago/_at_00bc0000.cpp
struct CPlanet { void* FUN_00c71e30(); };      // SPGonzago/SPPlanet.cpp
struct C_0103aa00 { void FUN_0103aa00(unsigned int); };

struct S1_00c54380 {
};
struct S2_00c54380 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual int v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97();
    virtual void v98();
    bool FUN_00c54380();
    S1_00c54380* FUN_00970b30();
    void FUN_00c45250(unsigned int);
    int FUN_00c45b40();
    int FUN_00c45b60();
    void FUN_00c47180(unsigned int);
    int FUN_00c474b0(unsigned int);
    void FUN_00c47610(unsigned int, unsigned int);
    int FUN_00c47e20(unsigned int);
    void FUN_00c4a0c0();
    void FUN_00c52580();
    bool FUN_00c52930();
    bool FUN_00c53bc0();
    char pad_4[116];
    int f_78;
    char pad_7c[260];
    int f_180;
    char pad_184[112];
    int f_1f4;
};
struct B1_00c54380 {
    void FUN_00ba7bd0();
    void FUN_00ba8220();
    int m[18];
};
// @ 0x00c54380
bool S2_00c54380::FUN_00c54380()
{
    int buf1[3];
    B1_00c54380 n1;
    int n2;
    int n3;
    int n4;
    if (!((cSPMission_s00c4_a850*)this)->Init()) {
        return false;
    }
    this->v91();
    int n5 = this->f_180;
    *&buf1[0] = 0;
    *&buf1[1] = 0;
    *&buf1[2] = 0;
    if ((unsigned char)((int (__cdecl*)(...))&GetPropertyAsKey_006a1250)(n5, -1408178806, &buf1) != 0) {
        this->f_1f4 = *&buf1[0];
    }
    ((::cSPMissionFetch*)this)->ReadDropOffFields();
    int r1 = (int)((SP::cSPMission*)this)->ReadTargetPlanetType();
    bool ok1 = true;
    do {
        if (r1 != 748895195) {
            int r2 = (int)((SP::cSPMission_s00c4_6ab0*)this)->GetPlanetRecordFromTargetType(r1);
            if (r2 != 0) {
                ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180(r2);
            }
            if (this->f_78 == -1153136238) {
                ((SP::cSPMission*)this)->GetAnimalSpeciesFromType((int)((SP::cSPMission*)this)->ReadTargetAnimalSpeciesType(), *(EA::ResourceMan::Key*)((int)this + 540));
            }
            if ((S1_00c54380*)((const SP::cSPMission*)this)->GetTargetPlanet() != 0) {
                break;
            }
            ((HashTableCtl*)&n1)->Reset();
            int n6 = this->f_1f4;
            *&n1.m[0] = 56;
            switch (n6) {
              case -80013771:
                n2 = 4;
                *&n1.m[1] = n2;
                *&n1.m[2] = n2;
                break;
              case 601528575:
              case 1936474495:
                *(unsigned char*)((char*)&n1.m[0] + 0xe) = ok1;
                *(unsigned char*)((char*)&n1.m[0] + 0xd) = ok1;
                break;
              case 114672780:
                *(unsigned char*)((char*)&n1.m[0] + 0xd) = ok1;
                break;
              case 767988009:
                *(unsigned char*)((char*)&n1.m[0] + 0xe) = ok1;
                break;
              case -1078702900:
              case 1765878147:
                n3 = 32;
                *&n1.m[1] = n3;
                *&n1.m[2] = n3;
                break;
              case 1050233643:
                n4 = 16;
                *&n1.m[1] = n4;
                *&n1.m[2] = n4;
                break;
              case 434908299:
              case 2127292149:
                *&n1.m[0] = 60;
            }
            int r3 = (int)((s00c47e20::cSPMission*)this)->PickPlanet((s00c47e20::tGenerationPreferences*)(int)&n1.m);
            if (r3 == 0) {
                ((TwoArrayOwner*)&n1)->Free();
                return false;
            }
            ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180(r3);
            ((void (__thiscall*)(void*, void*))&FUN_00bc1b10)(SP::TerraformingManager(), (void*)((const SP::cSPMission*)this)->GetTargetPlanet());
        } else {
            if (this->f_78 != -2137345974) {
                break;
            }
            ((HashTableCtl*)&n1)->Reset();
            *&n1.m[0] = 56;
            *&n1.m[2] = 2;
            int r4 = (int)((s00c47e20::cSPMission*)this)->PickPlanet((s00c47e20::tGenerationPreferences*)(int)&n1.m);
            if (r4 != 0) {
                ((Trading34*)((C_0103aa00*)SP::SpaceTrading()))->addRareCommodity((void*)r4);
            }
        }
        ((TwoArrayOwner*)&n1)->Free();
    } while (0);
    if (!((::cSPMissionFetch*)this)->HasPickedFetchItem()) {
        if (!((SP::cSPMissionFetch*)this)->PickFetchItem()) {
            return false;
        }
    }
    this->v98();
    if ((unsigned char)this->v74() == 0) {
        return false;
    }
    if (this->f_1f4 == 1765878147) {
        ((::cSPMission*)this)->SetEmpire((::cEmpire*)((CPlanet*)((const SP::cSPMission*)this)->GetTargetPlanet())->FUN_00c71e30());
    }
    ((SP::cSPMission*)this)->PickRewards();
    this->v92();
    return ok1;
}
