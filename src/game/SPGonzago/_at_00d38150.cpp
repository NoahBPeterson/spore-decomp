// Out of SPCreatureModeStrategy.cpp (lifted): SP::cSPCreatureMissionManager::OnTick.
#include "SP/cGameNounManager.h"
#define STANDIN_CCOLLECTABLEITEMS_00594330
#include "SPGonzago/StandInCallees.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cTerrainEditor.h"
#include "SP/cSPCreatureSpeciesMission.h"
#include "SP/MissionMgr.h"
#include "EA/AutoRefCount.h"
#include "eastl/vector.h"
namespace EA {
namespace UTFWinControls { class IWinText; }
namespace Trace { class ILogReporter; }
namespace COM { class IRefCount; }
}
typedef EA::AutoRefCount<EA::UTFWinControls::IWinText> WinTextRef_s00d38150;
typedef EA::AutoRefCount<EA::Trace::ILogReporter> RefElement_s00d38150;
typedef eastl::vector<RefElement_s00d38150, eastl::sp_vector_allocator> RefVector_s00d38150;
// both are out of line in retail
template <> WinTextRef_s00d38150& WinTextRef_s00d38150::operator=(EA::UTFWinControls::IWinText* object);   // 0x00b5f950
template <> RefVector_s00d38150::iterator RefVector_s00d38150::erase(iterator first, iterator last);        // 0x00e25bd0
struct Simulator_cCreatureBase { void* ApplyCombatTarget(); };          // 0x00c0ee90
struct C_s00c0_bd70 { bool Flag388(); };                                // 0x00c0c0e0
struct RefPtr_s00ac_8d00 { RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00* other); };   // 0x00ac9480
struct MissionStub { void FUN_00c2e780(); void FUN_00c2ebc0(); };
struct cMission { void FUN_00c2fc10(); void FUN_c30100(int id); };
struct HashTable { void* FUN_d380c0(unsigned int* key); };              // 0x00d380c0
struct P;
struct W00e1c7f0 { void FUN_00e1c7f0(const P& v); };                    // 0x00e1c7f0
struct MMgr { void NotifyAll(); };                                      // 0x00b6f7d0
struct IRefCountPtr { IRefCountPtr(EA::COM::IRefCount* p); EA::COM::IRefCount* mp; };   // 0x00572660
class IMission;
struct cUIMissionCardPanel { void CollapseMissionCard(IMission* mission); };   // 0x00e15c00
namespace SP { cGameNounManager* NounManager(); class cUIMissionCardPanel { public: void ExpandMissionCard(int missionId); }; void* Timeline(); }
struct cUIMissionCardPanel_s00e1_7c10 {
    bool RemoveMissionCard(void* mission);                                              // 0x00e17fb0
    void* SetupMissionCard(void* mission, unsigned int a, unsigned int b, char c);      // 0x00e18200
};
struct Ref_s00d38150 { int m[2]; };
void** X_FUN_00d38080(void** first, void** last, void** value);          // 0x00d38080
struct cSPCreatureBase;
extern "C" cSPCreatureBase* BuildingTarget(cSPCreatureBase* pCreature);  // 0x00d99500
extern "C" void* CreatureModeStrategy();                                 // 0x00d38840
extern "C" int g_015fd928;
struct S12_00d38150;
struct S13_00d38150;
struct S1_00d38150;
struct S2_00d38150;
struct il2c_vc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual int s52();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual int s25();
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1();
};

struct il2c_m1_00d38150 {
    __forceinline void f(int t1005, int t1006, int& v_l12) {
        int t1009;
        int t1011;
        int t1015;
        int t1016;
        int t1017;
        int t1025;
        int t1036;
        int t1041;
        int t1045;
        t1009 = (int)(*(int*)((char*)this));
        t1011 = (int)(t1006);
        v_l12 = (int)(t1011);
        if (t1009 != (int)0) {
            if ((unsigned char)((int)((SP::cSPCreatureSpeciesMission*)(t1009))->HasLoadedIcon()) != (unsigned char)0) {
                if (t1011 != (int)0) {
                    t1015 = (int)(*(int*)((char*)(t1005) + 104));
                    t1016 = (int)(t1005 + (int)104);
                    if (t1015 != (int)0) {
                        t1017 = (int)(t1011);
                        ((cUIMissionCardPanel_s00e1_7c10*)(t1017))->RemoveMissionCard((void*)(t1015));
                        ((SP::cSPCreatureSpeciesMission*)(*(int*)((char*)(t1016))))->ReleaseIcon();
                        t1025 = (int)(*(int*)((char*)(t1016)));
                        if (t1025 != (int)0) {
                            *(int*)((char*)(t1016)) = (int)((int)0);
                            ((il2c_vc0*)(t1025))->s1();
                        }
                    }
                    ((RefPtr_s00ac_8d00*)(t1016))->assign((RefPtr_s00ac_8d00*)this);
                    t1036 = (int)(t1011);
                    ((cUIMissionCardPanel_s00e1_7c10*)(t1036))->SetupMissionCard((void*)*(int*)((char*)(t1016)), 0, 1, 0);
                    t1041 = (int)(t1011);
                    ((SP::cUIMissionCardPanel*)(t1041))->ExpandMissionCard(*(int*)((char*)(t1016)));
                    t1045 = (int)(*(int*)((char*)((int)this)));
                    if (t1045 != (int)0) {
                        *(int*)((char*)((int)this)) = (int)((int)0);
                        ((il2c_vc1*)(t1045))->s1();
                    }
                }
            }
        }
    }
};
struct il2c_m2_00d38150 {
    __forceinline void f(int t1005, int t1189, int& v_l12) {
        int t1193;
        int t1199;
        int t1202;
        int t1207;
        int t1208;
        int t1209;
        int t1223;
        int t1231;
        if (t1189 != (int)0) {
            t1193 = (int)((il2c_vc6*)(t1189))->s24();
            if (t1193 == (int)5) {
                t1199 = (int)((il2c_vc7*)(((int)(*(int*)((char*)((int)this))))))->s25();
                if ((unsigned char)(t1199) == (unsigned char)0) {
                    t1202 = (int)(v_l12);
                    if (t1202 != (int)0) {
                        ((cUIMissionCardPanel_s00e1_7c10*)(t1202))->RemoveMissionCard((void*)*(int*)((char*)((int)this)));
                    }
                    t1207 = (int)(*(int*)((char*)(t1005) + 24));
                    t1208 = (int)(*(int*)((char*)(t1005) + 20));
                    t1209 = (int)(t1005 + (int)20);
                    ((RefVector_s00d38150*)(t1209))->erase((RefElement_s00d38150*)X_FUN_00d38080((void**)t1208, (void**)t1207, (void**)this), (RefElement_s00d38150*)t1207);
                    ((il2c_vc8*)(((int)(*(int*)((char*)((int)this))))))->s17();
                    t1223 = (int)(*(int*)((char*)((int)this)));
                    SP::NounManager()->RemoveNoun((SP::cGameData*)(t1223));
                    t1231 = (int)(*(int*)((char*)((int)this)));
                    if (t1231 != (int)0) {
                        *(int*)((char*)((int)this)) = (int)((int)0);
                        ((il2c_vc9*)(t1231))->s1();
                    }
                }
            }
        }
    }
};
struct il2c_m3_00d38150 {
    __forceinline void f() {
        int t1154;
        t1154 = (int)(*(int*)((char*)this));
        if (t1154 != (int)0) {
            ((il2c_vc4*)(t1154))->s32();
        }
    }
};
struct il2c_m4_00d38150 {
    __forceinline void f() {
        int t1179;
        int t1182;
        t1179 = (int)(*(int*)((char*)this));
        if (t1179 != (int)0) {
            t1182 = (int)((il2c_vc5*)(t1179))->s24();
            if (t1182 != (int)5) {
                ((MissionStub*)(*(int*)((char*)this)))->FUN_00c2ebc0();
            }
        }
    }
};

struct S1_00d38150 {
};
struct S2_00d38150 {
};
struct S3_00d38150 {
    S1_00d38150* f_0;
};
struct S5_00d38150 {
    void FUN_00833840(unsigned int, unsigned int);
    char pad_0[4];
    int* f_4;
    int f_8;
};
struct cSPCreatureMissionManager {
    void OnTick(void* a, void* b);
    char pad_0[72];
    S5_00d38150 f_48;
    char pad_54[20];
    S12_00d38150* f_68;
    char pad_6c[4];
    unsigned char f_70;
    char pad_71[3];
    int f_74;
    unsigned char f_78;
    char pad_79[3];
    il2c_m1_00d38150 f_7c;
};
struct S6_00d38150 {
    virtual void v0();
    virtual void v1();
};
struct S7_00d38150 {
    S13_00d38150* f_0;
};
struct S8_00d38150 {
};
struct S9_00d38150 {
    int f_0;
};
struct S10_00d38150 {
};
struct S12_00d38150 {
};
struct S13_00d38150 {
};
struct B1_00d38150 {
    int m[2];
};
// @ 0x00d38150
void cSPCreatureMissionManager::OnTick(void* a, void* b)
{
    int arg1 = (int)a;
    int arg2 = (int)b;
    int n1;
    int t1169;
    int t1170;
    (&this->f_7c)->f((int)this, (int)SP::Timeline(), n1);
    ((MMgr*)this)->NotifyAll();
    if (this->f_70 == 0) {
        return;
    }
    Ref_s00d38150 n2;
    int r1 = (int)((Simulator_cCreatureBase*)SP::NounManager()->GetAvatar())->ApplyCombatTarget();
    int r2 = (int)BuildingTarget((cSPCreatureBase*)r1);
    int n3 = r2;
    do {
        if (r2 != 0) {
            if ((unsigned char)((il2c_vc2*)r2)->s52() == 0) {
                if (!((C_s00c0_bd70*)r2)->Flag388()) {
                    int n4 = r2 + 2856;
                    S5_00d38150* obj1 = &this->f_48;
                    obj1->FUN_00833840((int)&n2.m, n4);
                    if (*&n2.m[0] == obj1->f_4[obj1->f_8]) {
                        S1_00d38150* obj2 = (S1_00d38150*)SP::NounManager()->CreateNoun((EA::COM::ClassId)335979890);
                        ((SP::cSPCreatureSpeciesMission*)obj2)->Init((SP::cSPCreatureBase*)n3);
                        *(WinTextRef_s00d38150*)((HashTable*)obj1)->FUN_d380c0((unsigned int*)n4) = (EA::UTFWinControls::IWinText*)obj2;
                        ((IRefCountPtr*)&n2)->IRefCountPtr::IRefCountPtr((EA::COM::IRefCount*)obj2);
                        ((W00e1c7f0*)((int)this + 20))->FUN_00e1c7f0(*(const P*)&n2.m);
                        S6_00d38150* obj3 = (S6_00d38150*)*&n2.m[0];
                        if (obj3 != 0) {
                            obj3->v1();
                        }
                        r2 = n3;
                    }
                    S1_00d38150* obj4 = ((S3_00d38150*)((HashTable*)obj1)->FUN_d380c0((unsigned int*)n4))->f_0;
                    if (this->f_68 != 0) {
                        if ((((MissionStub*)this->f_68)->*reinterpret_cast<int (MissionStub::*)()>(&MissionStub::FUN_00c2e780))() == (int)((SP::cSPCreatureBase*)r2)->GetSpeciesProfile()) {
                            break;
                        }
                    }
                    S7_00d38150* obj5 = (S7_00d38150*)&this->f_7c;
                    if ((int)obj5->f_0 == (int)obj4) {
                        break;
                    }
                    *(WinTextRef_s00d38150*)obj5 = (EA::UTFWinControls::IWinText*)obj4;
                    ((cMission*)obj5->f_0)->FUN_00c2fc10();
                    break;
                }
            }
        }
        if (this->f_68 != 0) {
            cUIMissionCardPanel* obj6 = (cUIMissionCardPanel*)n1;
            if (obj6 != 0) {
                obj6->CollapseMissionCard((IMission*)this->f_68);
            }
        }
    } while (0);
    ((il2c_m3_00d38150*)&this->f_68)->f();
    int r3 = (int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    r3 += 4328;
    S8_00d38150* obj7 = (S8_00d38150*)*(int*)r3;
    if (obj7 != 0) {
        t1169 = g_015fd928;
        if (t1169 == (int)0 || (t1170 = (int)(t1169 + (int)112), (int)*(int*)((char*)(t1170)) == t1170)) {
            if (*(unsigned char*)((char*)CreatureModeStrategy() + 0xdd) != 0) {
                unsigned char n5 = !((SP::cCollectableItems*)obj7)->AreAllUnlockedHidden();
                unsigned char n6 = n5;
                if (n5 == 0) {
                    ((il2c_m4_00d38150*)&this->f_74)->f();
                }
                int n7 = this->f_74;
                S9_00d38150* obj8 = (S9_00d38150*)&this->f_74;
                ((il2c_m2_00d38150*)&this->f_74)->f((int)this, n7, n1);
                if (n6 != 0) {
                    if (obj8->f_0 == 0) {
                        *(WinTextRef_s00d38150*)obj8 = (EA::UTFWinControls::IWinText*)SP::NounManager()->CreateNoun((EA::COM::ClassId)349788543);
                        S10_00d38150* obj9 = (S10_00d38150*)obj8->f_0;
                        if (this->f_78 != 0) {
                            ((cMission*)obj9)->FUN_c30100(323424719);
                        } else {
                            ((cMission*)obj9)->FUN_c30100(-1058231634);
                        }
                        ((IRefCountPtr*)&n2)->IRefCountPtr::IRefCountPtr((EA::COM::IRefCount*)obj8->f_0);
                        ((W00e1c7f0*)((int)this + 20))->FUN_00e1c7f0(*(const P*)&n2.m);
                        S6_00d38150* obj10 = (S6_00d38150*)*&n2.m[0];
                        if (obj10 != 0) {
                            obj10->v1();
                        }
                        cUIMissionCardPanel_s00e1_7c10* obj11 = (cUIMissionCardPanel_s00e1_7c10*)n1;
                        if (obj11 != 0) {
                            obj11->SetupMissionCard((void*)obj8->f_0, 0, 1, 1);
                        }
                    }
                }
            }
        }
    }
    ((MissionMgr*)this)->RefreshAll(arg1, arg2);
    this->f_70 = 0;
}
