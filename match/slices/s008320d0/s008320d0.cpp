// 0x008320d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00831810/s00831810.cpp.
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0141a82c[];
extern "C" unsigned char g_0141a830[];

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f();  __forceinline il2c_bc2() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_008320d0(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    t1001 = (int)((int)(self));
    t1003 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1001)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1003)));
    t1004 = (int)(t1001 + (int)16);
    ((il2c_bc1*)((char*)((t1001)) + 0))->il2c_bc1::il2c_bc1();
    ((il2c_bc2*)((char*)((t1001)) + 4))->il2c_bc2::il2c_bc2();
    *(int*)((char*)(t1001) + 12) = (int)(t1004);
    if (t1004 != t1003) {
        *(int*)((char*)(t1004)) = (int)((int)(-2042490025));
        t1005 = (int)(*(int*)((char*)(t1001) + 12));
        *(int*)((char*)(t1005) + 4) = (int)((int)496);
        t1006 = (int)(*(int*)((char*)(t1001) + 12));
        *(int*)((char*)(t1006) + 20) = (int)(t1003);
        *(int*)((char*)(t1006) + 16) = (int)((int)8);
        t1007 = (int)(t1006 + (int)16);
        t1009 = (int)(*(int*)((char*)(t1001) + 12));
        t1010 = (int)(*(int*)((char*)(t1009) + 4));
        t1011 = (int)(t1007 + (int)8);
        t1012 = (int)(t1010 - (int)8);
        *(int*)((char*)(t1011)) = (int)(t1012);
        *(int*)((char*)(t1011) + 4) = (int)(t1007);
        t1013 = (int)(*(int*)((char*)(t1001) + 12));
        t1014 = (int)(*(int*)((char*)(t1013) + 4));
        t1015 = (int)(t1014 - (int)8);
        *(int*)((char*)(t1013) + 8) = (int)(t1015);
        t1016 = (int)(*(int*)((char*)(t1001) + 12));
        *(int*)((char*)(t1016) + 12) = (int)(t1011);
        *(int*)((char*)(t1001) + 528) = (int)(t1003);
        return (int)(t1001);
    }
    *(int*)((char*)(t1001) + 12) = (int)(t1003);
    *(int*)((char*)(t1001) + 528) = (int)(t1003);
    return (int)(t1001);
}

