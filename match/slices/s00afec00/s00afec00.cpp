// 0x00afec00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00afdfe0/s00afdfe0.cpp, src/game/SPGonzago/SurfaceDecalManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_00afbe80 { void FUN_00afbe80(unsigned int); };
struct C_00afc0d0 { void FUN_00afc0d0(unsigned int, unsigned int); };
struct C_00afc150 { void FUN_00afc150(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00afec00(char* self, int edx_unused, int a4, float a8)
{
    int v_l24[6];
    int t1003;
    int t1004;
    int t1007;
    float t1012;
    int t1015;
    int t1016;
    int t1024;
    int t1025;
    int t1029;
    int t1031;
    float t1034;
    float t1035;
    float t1036;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)80);
    *(int*)((char*)(t1003) + 36) = (int)((int)6);
    t1007 = (int)(t1004);
    ((C_00afc0d0*)(t1007))->FUN_00afc0d0((unsigned int)(((int)(*(int*)((char*)(t1004))))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 4)))));
    t1012 = (float)((float)(a8));
    *(float*)((char*)(t1003) + 16) = (float)(t1012);
    if (((int)(*(int*)((char*)((int)(a4))))) != ((int)(*(int*)((char*)((int)(a4)) + 4)))) {
        t1015 = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))) - ((int)(*(int*)((char*)((int)(a4))))));
        t1016 = (int)(t1015);
        t1024 = (int)(t1016 / (int)12);
        t1025 = (int)(t1004);
        ((C_00afbe80*)(t1025))->FUN_00afbe80((unsigned int)(t1024));
        t1029 = (int)((int)0);
        if (t1024 > t1029) {
            t1031 = (int)((int)0);
            do {
                t1034 = (float)(*(float*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + t1031));
                t1035 = (float)(*(float*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + t1031 + 4));
                t1036 = (float)(*(float*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + t1031 + 8));
                t1038 = (int)(*(int*)((char*)(t1004) + 4));
                *(unsigned char*)&v_l24[0] = (unsigned char)((unsigned char)(t1029));
                (*(int*)&v_l24[1]) = (int)(t1029);
                (*(int*)&v_l24[2]) = (int)(t1029);
                (*(float*)&v_l24[3]) = (float)(t1034);
                (*(float*)&v_l24[4]) = (float)(t1035);
                (*(float*)&v_l24[5]) = (float)(t1036);
                if ((unsigned int)(t1038) < (unsigned int)*(int*)((char*)(t1004) + 8)) {
                    t1039 = (int)(t1038 + (int)24);
                    *(int*)((char*)(t1004) + 4) = (int)(t1039);
                    if (t1038 != t1029) {
                        *(unsigned char*)((char*)(t1038)) = (unsigned char)((unsigned char)(t1029));
                        *(int*)((char*)(t1038) + 4) = (int)(t1029);
                        *(int*)((char*)(t1038) + 8) = (int)(t1029);
                        *(float*)((char*)(t1038) + 12) = (float)(t1034);
                        *(float*)((char*)(t1038) + 16) = (float)(t1035);
                        *(float*)((char*)(t1038) + 20) = (float)(t1036);
                    }
                } else {
                    t1040 = (int)((int)&v_l24);
                    t1041 = (int)(t1004);
                    ((C_00afc150*)(t1041))->FUN_00afc150((unsigned int)(t1038), (unsigned int)(t1040));
                    t1045 = (int)((*(int*)&v_l24[1]));
                    if (t1045 != t1029) {
                        ((il2c_vc0*)(t1045))->s1();
                    }
                }
                t1031 = (int)(t1031 + (int)12);
                t1024 = (int)(t1024 - (int)1);
            } while (t1024 != (int)0);
        }
    }
    return;
}

