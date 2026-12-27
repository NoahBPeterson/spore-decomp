// Out of SPSolarSystemCameraController.cpp: in that file cl picks other scratch registers than retail's here.
#include <math.h>
#include "SP/cSPSimulatorSpaceGame.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

#include <intrin.h>
extern "C" char vtbl_SlotMessage[];              // 0x013eb844
extern "C" char vtbl_UI_BehaviorMessage[];       // 0x013eb90c
namespace EA { namespace Messaging { class Server; } }
struct cSPPlayerInventory;
namespace SP {
class cPlanetModel;
class cGameTimeManager;
EA::Messaging::Server* MessageServer();          // 0x0067dcc0
cPlanetModel* PlanetModel();                     // 0x00b3d350
cGameTimeManager* GameTimeManager();             // 0x00b3d380
}
struct cSPSimulatorSpaceGame_s0101_9f50;
cSPSimulatorSpaceGame_s0101_9f50* GetUFOSimulator_s0101_9f50();   // 0x00ffbe50
struct Message_007d8470 {
    ~Message_007d8470();                         // 0x00421cf0
};
struct cSPSpacePlanetCameraController_s0101_9f50 {
    void UpdateEffects();
};
// @ 0x0101ad50
void cSPSpacePlanetCameraController_s0101_9f50::UpdateEffects()
{
    int t1002;
    int t1005;
    float t1007;
    int t1008;
    int t1011;
    int t1014;
    float t1017;
    int t1019;
    int t1022;
    int t1026;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    unsigned char t7;
    int t1037;
    float t1043;
    float t15;
    float t16;
    float t1045;
    int t1046;
    int t1052;
    int t1056;
    t1002 = (int)SP::MessageServer();
    t1005 = (int)(t1002);
    if (t1005 != (int)0) {
        int v_l64[16];
        float v_l68;
        t1007 = (float)0;
        v_l68 = t1007;
        t1008 = (int)SP::PlanetModel();
        t1011 = (int)(*(int*)((char*)(t1008) + 36));
        if (t1011 != (int)0) {
            t1014 = (int)((il2c_vc0*)(t1011))->s3();
            t1017 = *(float*)((char*)(t1014) + 52);
            _ReadWriteBarrier();
            v_l68 = t1017;
        }
        t1019 = (int)GetUFOSimulator_s0101_9f50();
        t1022 = (int)(t1019);
        ((SP::cSPSimulatorSpaceGame*)(t1022))->GetPlayerInventory();
        t1026 = (int)GetUFOSimulator_s0101_9f50();
        t1029 = (int)(t1026);
        t1030 = (int)((SP::cSPSimulatorSpaceGame*)(t1029))->GetPlayerInventory();
        t1033 = (int)(t1030);
        if ((unsigned char)*(unsigned char*)((char*)(t1033) + 1868) != (unsigned char)0 && (t1034 = (int)SP::GameTimeManager(), t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1034) + 72) & (unsigned char)1), t7 == (unsigned char)0)) {
            t1037 = (int)(t1033 + (int)1872);
        } else {
            t1037 = (int)((il2c_vc1*)((t1033 + (int)(52))))->s11();
        }
        t1043 = 1500.0f;
        t15 = (float)sqrt((double)(((float)*(float*)((char*)(t1037)) * (float)*(float*)((char*)(t1037))) + ((float)*(float*)((char*)(t1037) + 4) * (float)*(float*)((char*)(t1037) + 4)) + ((float)*(float*)((char*)(t1037) + 8) * (float)*(float*)((char*)(t1037) + 8))));
        t16 = t15 - v_l68;
        v_l68 = t16;
        if (t16 > 1500.0f) {
            t1045 = t1043;
        } else {
            t1045 = v_l68;
        }
        (*(int*)&v_l64[12]) = (int)((int)0);
        (*(int*)&v_l64[0]) = (int)((int)vtbl_UI_BehaviorMessage);
        t1046 = (int)((int)0);
        _InterlockedExchange((long volatile*)(((int)((int)&v_l64[1]))), (long)(t1046));
        t1052 = (int)(t1005);
        il2c_vc2* __restrict rq1 = (il2c_vc2*)(t1005);
        (*(int*)&v_l64[0]) = (int)((int)vtbl_SlotMessage);
        (*(int*)&v_l64[14]) = (int)((int)0);
        (*(float*)&v_l64[2]) = t1045;
        (*(float*)&v_l64[4]) = t1043;
        rq1->s5((int)((int)1625613422), (int)(((int)((int)&v_l64))), (int)((int)0));
        t1056 = (int)((int)&v_l64);
        ((Message_007d8470*)(t1056))->~Message_007d8470();
    }
    return;
}
