// 0x00b30240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2f870/s00b2f870.cpp.
extern "C" unsigned char g_0145ff18[];
extern "C" unsigned char g_0145ffdc[];
extern "C" unsigned char g_0145fff0[];
struct C_00b18660 { void FUN_00b18660(); };
struct C_00c89630 { void FUN_00c89630(); };

struct il2c_m1_00b30240 {
    __forceinline float f(int t1003) {
        float t1013;
        ((C_00c89630*)((int)this))->FUN_00c89630();
        t1013 = (float)((float)0);
        *(int*)((char*)(t1003)) = (int)((int)g_0145fff0);
        *(int*)((char*)(t1003) + 4) = (int)((int)g_0145ffdc);
        *(int*)((char*)((int)this)) = (int)((int)g_0145ff18);
        return t1013;
    }
};

extern "C" int __fastcall FUN_00b30240(char* self, int edx_unused)
{
    int t1003;
    float t1013;
    float t1014;
    int t1015;
    unsigned char t1016;
    int t1018;
    t1003 = (int)((int)(self));
    ((C_00b18660*)((int)(self)))->FUN_00b18660();
    t1013 = ((il2c_m1_00b30240*)((int)(t1003 + (int)52)))->f(t1003);
    *(float*)((char*)(t1003) + 264) = (float)(t1013);
    *(float*)((char*)(t1003) + 268) = (float)(t1013);
    *(float*)((char*)(t1003) + 272) = (float)(t1013);
    *(float*)((char*)(t1003) + 276) = (float)(t1013);
    *(float*)((char*)(t1003) + 280) = (float)(t1013);
    *(float*)((char*)(t1003) + 284) = (float)(t1013);
    *(float*)((char*)(t1003) + 288) = (float)(t1013);
    *(float*)((char*)(t1003) + 292) = (float)(t1013);
    *(float*)((char*)(t1003) + 296) = (float)(t1013);
    *(float*)((char*)(t1003) + 300) = (float)(t1013);
    *(float*)((char*)(t1003) + 304) = (float)(t1013);
    *(float*)((char*)(t1003) + 308) = (float)(t1013);
    *(float*)((char*)(t1003) + 312) = (float)(t1013);
    char* op1 = (char*)(t1003) + 316;
    *(float*)(op1) = (float)(t1013);
    *(float*)(op1 + 4) = (float)(t1013);
    t1014 = (float)((float)(1.0f));
    *(float*)(op1 + 8) = (float)(t1014);
    t1015 = (int)((int)0);
    t1016 = (unsigned char)((int)1);
    *(int*)((char*)(t1003) + 340) = (int)(t1015);
    *(unsigned char*)((char*)(t1003) + 344) = (unsigned char)((unsigned char)(t1015));
    *(unsigned char*)((char*)(t1003) + 345) = (unsigned char)((unsigned char)(t1015));
    *(int*)((char*)(t1003) + 348) = (int)(t1015);
    *(unsigned char*)((char*)(t1003) + 352) = (unsigned char)((unsigned char)(t1015));
    *(int*)((char*)(t1003) + 356) = (int)(t1015);
    *(float*)((char*)(t1003) + 328) = (float)(t1014);
    *(float*)((char*)(t1003) + 332) = (float)(t1014);
    *(unsigned char*)((char*)(t1003) + 336) = (unsigned char)(t1016);
    *(unsigned char*)((char*)(t1003) + 346) = (unsigned char)(t1016);
    char* op2 = (char*)(t1003) + 360;
    *(int*)(op2) = (int)(t1015);
    t1018 = (int)(t1003);
    return (int)(t1018);
}
