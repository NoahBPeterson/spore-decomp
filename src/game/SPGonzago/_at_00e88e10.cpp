// Out of SPCityViews.cpp: with that file's declarations cl gives the two object pointers each other's registers.
#define STANDIN_CIVDATA_00BD99E0
#include "SPGonzago/StandInCallees.h"
#include "SP/cSPTimer.h"
#include "SP/cCombatant.h"
#include "EA/Variant.h"
#include "SP/GameMode.h"
struct cBuildingData;
struct ResKey;
namespace SP {
class cIModelWorld;
class cIPropertyManager;
class cPropertyList;
cIModelWorld* GonzagoModelWorld();
cIPropertyManager* PropertyManager();
bool GetFloatProperty(cPropertyList const*, unsigned int, float&);
}
void SetKeyKind(ResKey* v, unsigned char kind, unsigned char flag);
extern "C" float g_cityColor_15a87b4[3];                  // 0x015a87b4
struct S10_00e88e10;
struct S2_00e88e10;
struct il2c_so3 { int m0; int m1; int m2; };
struct il2c_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int s12(int, int);
};

extern "C" unsigned char g_01654c10[];
struct il2c_m1_00e88e10 {
    __forceinline void f() {
        float t1105;
        t1105 = 0.4f;
        *(float*)((char*)((int)this)) = t1105;
        *(float*)((char*)((int)this) + 4) = t1105;
        *(float*)((char*)((int)this) + 8) = t1105;
    }
};

struct S1_00e88e10 {
    float f_0;
};
struct S2_00e88e10 {
};
struct S3_00e88e10 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int v14();
};
struct S4_00e88e10 {
    virtual void v0();
    virtual int v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual int v46(int);
};
struct S9_00e88e10 {
};
struct cBuildingView_s00e8_8c30 {
    void ConfigureBuildingView(cBuildingData* pBuilding);
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(int, int, int, int);
    virtual int v11();
    char pad_4[8];
    S10_00e88e10* f_c;
    char pad_10[44];
    float f_3c;
    float f_40;
    float f_44;
    char pad_48[24];
    S9_00e88e10 f_60;
};
struct S6_00e88e10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual int v33();
};
struct S7_00e88e10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual int v36();
    virtual void v37();
    virtual int v38();
};
struct S8_00e88e10 {
    char pad_0[18];
    unsigned short f_12;
};
struct S10_00e88e10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(int);
    virtual int v38();
};
// @ 0x00e88e10
void cBuildingView_s00e8_8c30::ConfigureBuildingView(cBuildingData* pBuilding)
{
    S3_00e88e10* arg1 = (S3_00e88e10*)pBuilding;
    int x4;
    S6_00e88e10* obj1;
    int buf1[3];
    if (arg1 != 0) {
        obj1 = (S6_00e88e10*)arg1->v3(245151930);
    } else {
        obj1 = 0;
    }
    if ((int)SP::GetCurrentGameMode() == (int)g_01654c10) {
        *(il2c_so3*)((char*)this + 0x18) = *(il2c_so3*)&g_cityColor_15a87b4;
    } else {
        *(il2c_so3*)((char*)this + 0x18) = *(il2c_so3*)((cCity_s00bd_91e0*)obj1->v33())->GetCivilizationData();
    }
    S7_00e88e10* obj2 = (S7_00e88e10*)((int)obj1 + 52);
    if ((unsigned char)obj2->v36() != 0) {
        *(il2c_so3*)&buf1 = *(il2c_so3*)obj2->v38();
        this->v10((int)arg1, (int)SP::GonzagoModelWorld(), (int)&buf1, (int)this + 24);
    } else {
        this->v10((int)arg1, (int)SP::GonzagoModelWorld(), (int)this + 36, (int)this + 24);
    }
    int r1 = arg1->v14();
    S4_00e88e10* obj3 = (S4_00e88e10*)this->f_c;
    S4_00e88e10* obj4 = 0;
    int n1 = r1;
    if (obj3 != obj4) {
        S4_00e88e10* obj5 = (S4_00e88e10*)obj3->v46(20944084);
        if (obj5 != obj4) {
            if (((const SP::cCombatant*)obj5)->GetDamageState() == 2) {
                *(il2c_so3*)&buf1 = *(il2c_so3*)this->f_c->v38();
                SetKeyKind((ResKey*)&buf1, 126, (unsigned char)(int)obj4);
                this->f_c->v37((int)&buf1);
                ((il2c_m1_00e88e10*)(this->v11() + 76))->f();
            }
        }
    }
    *&x4 = (int)obj4;
    il2c_vc12* obj6 = (il2c_vc12*)SP::PropertyManager();
    S4_00e88e10* obj7 = (S4_00e88e10*)x4;
    il2c_vc12* obj8 = obj6;
    if (obj7 != obj4) {
        S4_00e88e10* r1110 = (S4_00e88e10*)x4;
        *&x4 = (int)obj4;
        if (r1110 != 0) {
            r1110->v1();
        }
    }
    if ((unsigned char)obj8->s12(-1230649795, (int)&x4) != 0) {
        if (n1 != 248176194 && n1 != 267453729) {
            if (n1 != 268938851) {
                SP::GetFloatProperty((SP::cPropertyList const*)x4, 30039694, this->f_44);
            } else {
                SP::GetFloatProperty((SP::cPropertyList const*)x4, 29589895, this->f_44);
            }
        } else {
            S4_00e88e10* obj9 = (S4_00e88e10*)x4;
            if (obj9 != obj4) {
                int n2;
                if ((unsigned char)obj9->v9(30039686, (int)&n2) != 0) {
                    S8_00e88e10* obj10 = (S8_00e88e10*)n2;
                    if (obj10->f_12 == 13) {
                        this->f_44 = *((const EA::Variant*)obj10)->GetFloat();
                    }
                }
            }
        }
    }
    float f1 = 1.0f;
    S9_00e88e10* obj11 = &this->f_60;
    this->f_40 = f1;
    this->f_3c = f1;
    ((SP::cSPTimer*)obj11)->Restart();
    S4_00e88e10* obj12 = (S4_00e88e10*)x4;
    if (obj12 != obj4) {
        obj12->v1();
    }
}
