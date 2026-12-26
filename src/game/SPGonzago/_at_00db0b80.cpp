// 0x00db0b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00db0130/tribe_eat.cpp.
#include "nSPBehaviorTree/Stimuli.h"
struct cAgentOrder;
struct ListEntry;
struct SelItem;
struct cStimulusContext;
int QueryStimulus(cStimulusContext *, unsigned int);
struct IteratorB9;
struct Citizen;
bool FUN_00dabd10(IteratorB9 *, Citizen *);
struct cAgentOrderManager { cAgentOrder * FindNode(int, bool (__cdecl *)(void *, void *), void *); };
struct VignetteList { ListEntry * Insert(char const *, unsigned int, int, int); };
struct cVarListEditor { void SetSelection(SelItem *, int, int, void *); };
namespace Simulator { struct cCreatureBase { void ClampHunger(float); }; }
extern "C" void __cdecl FUN_018eb4b7(...);
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_gm2 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm2::*il2c_gp2)(unsigned int, unsigned int, unsigned int);
struct il2c_gm3 { int m(); };
typedef int (il2c_gm3::*il2c_gp3)();

extern "C" unsigned char g_0147c2ac[];
extern "C" unsigned char g_01601760[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
extern "C" int __cdecl GetOrderManager(...);

// @ 0x00db0b80
extern "C" bool __cdecl FUN_00db0b80(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1004;
    int t1009;
    int t1012;
    int t1015;
    int t1016;
    int t1040;
    int t1044;
    int t1056;
    int t1057;
    int t1063;
    t1004 = (int)((int)0);
    if ((int)(a24) != t1004) {
        *(int*)((char*)((int)(a24)) + 12) = (int)(t1004);
    }
    t1009 = (int)((int)((Stimuli*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->Find((unsigned int)((int)8), (unsigned int)(t1004)));
    *(int*)((char*)((int)(a24)) + 8) = (int)(t1004);
    t1012 = (int)::QueryStimulus((cStimulusContext *)(t1009), (unsigned int)((int)1341972186));
    t1015 = (int)(*(int*)((char*)((int)(a24)) + 12));
    t1016 = (int)(t1012);
    if (t1016 != t1015) {
        if (t1016 != (int)0) {
            ((il2c_vc0*)(((int)(t1016))))->s0();
        }
        *(int*)((char*)((int)(a24)) + 12) = (int)(t1016);
        if (t1015 != (int)0) {
            ((il2c_vc1*)(((int)(t1015))))->s1();
        }
    }
    *(unsigned char*)((char*)((int)(a24)) + 4) = (unsigned char)((int)0);
    *(int*)((char*)((int)(a24)) + 16) = (int)((int)(-1));
    *(int*)((char*)((int)(a24))) = (int)((int)(-1));
    (((il2c_gm2*)(((int)((int)(a4)))))->*(*(il2c_gp2*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 132))))((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if ((int)(a28) != (int)0) {
        *(unsigned char*)((char*)((int)(a24)) + 4) = (unsigned char)(((unsigned char)((int)(*(int*)((char*)((int)(a28)) + 24)) != (int)((int)0))));
    }
    t1040 = (int)(((il2c_gm3*)(((int)((int)(a4) + (int)192))))->*(*(il2c_gp3*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 192)))) + 88))))();
    if ((unsigned char)(t1040) == (unsigned char)0) {
        t1044 = (int)((C_00a68fb0*)(((int)((int)g_01601760))))->FUN_00a68fb0((unsigned int)((int)20));
        ((Simulator::cCreatureBase*)(((int)((int)(a4)))))->ClampHunger((float)(((float)(((float)(t1044)) + (float)(20.0f)))));
    }
    t1057 = (int)((int)((cAgentOrderManager*)(((int)GetOrderManager())))->FindNode((int)((int)108399033), (bool (__cdecl *)(void *, void *))((int)&FUN_00dabd10), (void *)(a4)));
    if (t1057 == (int)0) {
        t1057 = (int)((int)((VignetteList*)(((int)GetOrderManager())))->Insert((char const *)((int)108399033), (unsigned int)((int)32), (int)((int)&FUN_018eb4b7), (int)((int)g_0147c2ac)));
        *(int*)((char*)(t1057) + 420) = (int)((int)0);
    }
    ((cVarListEditor*)(((int)(*(int*)((char*)((int)(a4)) + 2892)))))->SetSelection((SelItem *)(t1057), (int)(a4), (int)((int)0), (void *)((int)0));
    return (bool)((true));
}
