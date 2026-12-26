// 0x00edebb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
struct Obj8610 { void f(); };
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148a838[];
extern "C" unsigned char g_0148a854[];
extern "C" unsigned char g_0148a864[];

// @ 0x00edebb0
extern "C" void __fastcall FUN_00edebb0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1020;
    int t1025;
    int t1030;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0148a864);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0148a854);
    int* vp2 = (int*)((char*)(t1002) + 12);
    *vp2 = (int)((int)g_0148a838);
    t1003 = (int)(*(int*)((char*)(t1002) + 112));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 128));
        t1005 = (int)(*(int*)((char*)(t1002) + 124));
        t1006 = (int)(*(int*)((char*)(t1002) + 120));
        t1007 = (int)(*(int*)((char*)(t1002) + 116));
        *(int*)((char*)(t1002) + 112) = (int)((int)0);
        ::EA::Messaging::RemoveHandler((EA::Messaging::Server *)(t1003), (EA::Messaging::IHandler *)(t1007), (unsigned int const *)(t1006), (unsigned int)(t1005), (int)(t1004));
    }
    t1011 = (int)(t1002 + (int)72);
    ((Obj8610*)(t1011))->f();
    t1015 = (int)(*(int*)((char*)(t1002) + 52));
    if (t1015 != (int)0) {
        ((il2c_vc0*)(t1015))->s1();
    }
    t1020 = (int)(*(int*)((char*)(t1002) + 48));
    if (t1020 != (int)0) {
        ((il2c_vc1*)(t1020))->s1();
    }
    t1025 = (int)(*(int*)((char*)(t1002) + 24));
    if (t1025 != (int)0) {
        ((il2c_vc2*)(t1025))->s1();
    }
    t1030 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1030 != (int)0) {
        ((il2c_vc3*)(t1030))->s2();
    }
    int* vp3 = (int*)((char*)(t1002) + 12);
    *vp3 = (int)((int)g_013eb938);
    int* vp4 = (int*)((char*)(t1002) + 4);
    *vp4 = (int)((int)g_013ec458);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb394);
    return;
}
