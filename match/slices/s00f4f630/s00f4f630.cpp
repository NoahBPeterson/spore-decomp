// 0x00f4f630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f4ef20/s00f4ef20.cpp.
extern "C" unsigned char g_015b0a74[];
struct C_00697af0 { void FUN_00697af0(unsigned int, float, float, unsigned int); };

extern "C" bool __fastcall FUN_00f4f630(char* self, int edx_unused, int a4, float a8, float a12, int a16)
{
    float t1011;
    float t1014;
    float t1017;
    float t1021;
    float t1024;
    float t1027;
    int t1029;
    char* __restrict rp_self = (char*)(self);
    if ((int)(a4) == (int)1001) {
        if (((float)((float)*(float*)(rp_self + 332) - (float)*(float*)(rp_self + 328))) > (float)0) {
            t1011 = *(float*)(rp_self + 340);
            t1014 = (((float)((float)*(float*)(rp_self + 352) * *(float*)g_015b0a74)) * 0.5f) + t1011;
            if (!(t1014 == (float)*(float*)(rp_self + 348))) {
                *(float*)(rp_self + 336) = t1011;
                *(float*)(rp_self + 348) = t1014;
                *(unsigned char*)(rp_self + 324) = true;
            }
            t1017 = (float)((float)*(float*)(rp_self + 356) * (float)0);
            *(float*)(rp_self + 344) = *(float*)(rp_self + 348);
            *(float*)(rp_self + 332) = *(float*)g_015b0a74;
            *(float*)(rp_self + 356) = t1017;
            *(float*)(rp_self + 328) = (float)0;
            *(unsigned char*)(rp_self + 324) = (unsigned char)((int)0);
        }
        if (((float)((float)*(float*)(rp_self + 296) - (float)*(float*)(rp_self + 292))) > (float)0) {
            t1021 = *(float*)(rp_self + 304);
            t1024 = (((float)((float)*(float*)(rp_self + 316) * *(float*)g_015b0a74)) * 0.5f) + t1021;
            if (!(t1024 == (float)*(float*)(rp_self + 312))) {
                *(float*)(rp_self + 300) = t1021;
                *(float*)(rp_self + 312) = t1024;
                *(unsigned char*)(rp_self + 288) = true;
            }
            t1027 = (float)((float)*(float*)(rp_self + 320) * (float)0);
            *(float*)(rp_self + 308) = *(float*)(rp_self + 312);
            *(float*)(rp_self + 296) = *(float*)g_015b0a74;
            *(float*)(rp_self + 320) = t1027;
            *(float*)(rp_self + 292) = (float)0;
            *(unsigned char*)(rp_self + 288) = (unsigned char)((int)0);
        }
    }
    t1029 = (int)&*(int*)(rp_self + 796);
    ((C_00697af0*)(t1029))->FUN_00697af0((unsigned int)((int)(a4)), a8, a12, (unsigned int)((int)(a16)));
    return false;
}
