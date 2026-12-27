// SPObj::f37f20, in a file of its own: the register allocation only matches away from the rest of the class's file.
#include "game/types.h"
#include "SP/cPropertyList.h"
#include <new>

struct S3_00f37f20;
namespace EA { namespace Messaging { class Server; } namespace ResourceMan { class Manager; } }
namespace SP {
class cIPropertyManager; class cPlanetRecord;
EA::Messaging::Server* MessageServer();
EA::ResourceMan::Manager* ResourceManager();
cIPropertyManager* PropertyManager();
cPlanetRecord* GetActivePlanetRecord();
void* GetActivePlanet();
}
extern "C" void* IDGenerator_0067de60();
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);
extern "C" void* gpGlobalUI;            // 0x016c7aa4
extern unsigned int DAT_0148d084;
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0148d088[];
struct cEditorInner { void fn26330(); };            // 0x00f26330
struct SimPlanet { void SetRotationNull(bool); };    // 0x00c70910
struct cVec3;
struct cModelObj_s00b8_d8e0 { cVec3* GetPos(); };   // SPGonzago/SmallFunctions.cpp, 0x00b8d8e0
struct cSelectionServer_s00ecfb40;
struct cSmallRef_s00ecfb40 {                // SPEditors/_at_00ec0000.cpp, 0x00ecff90
    cSmallRef_s00ecfb40(cSelectionServer_s00ecfb40* server);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1(int, int, int, int, int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int, int, int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int, int, int, int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10 {
    virtual void s0(int);
};
struct il2c_vc11 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};

struct S1_00f37f20 { int f_0; char pad_4[4]; int f_8; };
struct S6_00f37f20 { int f_0; };
struct S3_00f37f20 { int f_0; char pad_4[8]; S6_00f37f20 f_c; };
struct S4_00f37f20 { virtual void v0(); virtual void v1(); };
namespace s00f373a0 {
struct SPObj {
    char pad_0[12];
    int f_c;
    int f_10;
    char pad_14[356];
    int f_178;
    int f_17c;
    int f_180;
    int f_184;
    int f_188;
    unsigned char f_18c;
    char pad_18d[44];
    unsigned char f_1b9;
    unsigned char f_1ba;
    void f37f20(int);
    void f37b20();
};
}
using s00f373a0::SPObj;

// @ 0x00f37f20
void SPObj::f37f20(int arg)
{
    S3_00f37f20* arg1 = (S3_00f37f20*)arg;
    int n1;
    int r1;
    int buf1[3];
    void* obj1;
    int r2;
    this->f_18c = 1;
    this->f_1b9 = 1;
    this->f_1ba = 1;
    if (*(int*)((char*)gpGlobalUI + 0xd0) == 2) {
        S1_00f37f20* obj2 = (S1_00f37f20*)((cModelObj_s00b8_d8e0*)SP::GetActivePlanetRecord())->GetPos();
        il2c_vc1* obj3 = (il2c_vc1*)SP::PropertyManager();
        S4_00f37f20* obj4 = (S4_00f37f20*)this->f_c;
        S6_00f37f20* obj5 = (S6_00f37f20*)&this->f_c;
        il2c_vc1* obj6 = obj3;
        if (obj4 != 0) {
            obj5->f_0 = 0;
            obj4->v1();
        }
        obj6->s11(obj2->f_0, obj2->f_8, (int)obj5);
        n1 = 0;
    } else {
        n1 = 0;
        int r3 = (int)::operator new[](56, (const char*)g_013f09b4, n1, n1, (const char*)n1, n1);
        if (r3 != n1) {
            r1 = (int)&((SP::cPropertyList*)r3)->SP::cPropertyList::cPropertyList();
        } else {
            r1 = 0;
        }
        int n2 = this->f_c;
        if (r1 != n2) {
            if (r1 != n1) {
                ((il2c_vc2*)r1)->s0();
            }
            this->f_c = r1;
            if (n2 != n1) {
                ((il2c_vc3*)n2)->s1();
            }
        }
        *&buf1[0] = n1;
        *&buf1[1] = n1;
        *&buf1[2] = n1;
        ((il2c_vc4*)IDGenerator_0067de60())->s1((int)&buf1, 11645188, 132, n1, 160, n1);
        ((il2c_vc5*)SP::PropertyManager())->s13(this->f_c, *&buf1[0], *&buf1[2]);
    }
    if (arg1->f_0 == n1) {
        S6_00f37f20* obj7 = &arg1->f_c;
        if (obj7->f_0 != n1) {
            int x4;
            *&x4 = n1;
            il2c_vc7* obj8 = (il2c_vc7*)SP::ResourceManager();
            int n3 = x4;
            il2c_vc7* obj9 = obj8;
            if (n3 != n1) {
                il2c_vc6* r1083 = (il2c_vc6*)x4;
                *&x4 = n1;
                if (r1083 != 0) {
                    r1083->s1();
                }
            }
            obj9->s3((int)obj7, (int)&x4, n1, n1, n1, n1);
            int n4 = x4;
            if (n4 != n1) {
                obj1 = (void*)((il2c_vc8*)n4)->s3(-415082678);
            } else {
                obj1 = 0;
            }
            ((cEditorInner*)obj1)->fn26330();
            int n5 = x4;
            if (n5 != n1) {
                ((il2c_vc9*)n5)->s1();
            }
        } else {
            f37b20();
        }
    }
    int r4 = (int)SP::GetActivePlanet();
    int n6 = 1;
    if (r4 != n1) {
        ((SimPlanet*)r4)->SetRotationNull(n6 != 0);
    }
    int r5 = (int)::operator new[](12, (const char*)g_0148d088, n1, n1, (const char*)n1, n1);
    if (r5 != n1) {
        r2 = (int)(::new((void*)r5) cSmallRef_s00ecfb40((cSelectionServer_s00ecfb40*)this));
    } else {
        r2 = 0;
    }
    int n7 = this->f_10;
    if (r2 != n7) {
        if (r2 != n1) {
            *(int*)((char*)r2 + 4) += n6;
        }
        this->f_10 = r2;
        if (n7 != n1) {
            int n8 = *(int*)((char*)n7 + 4) - 1;
            *(int*)((char*)n7 + 4) = *(int*)((char*)n7 + 4) - 1;
            if (n8 == n1) {
                int * hs_p1 = (int*)((char*)n7 + 4);
                *hs_p1 = n6;
                ((il2c_vc10*)n7)->s0(n6);
            }
        }
    }
    int r6 = (int)SP::MessageServer();
    this->f_178 = r6;
    this->f_17c = (int)this;
    this->f_180 = (int)&DAT_0148d084;
    this->f_184 = n6;
    this->f_188 = n1;
    if (r6 != n1) {
        r6 = ((il2c_vc11*)r6)->s9((int)this, 917591256);
    }
}
