// 0x00c7ba90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c7b120/s00c7b120.cpp, src/game/SPGonzago/SPPlayer.cpp.
extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];
struct C_00b63890 { int FUN_00b63890(); };
struct C_00b638b0 { int FUN_00b638b0(); };
struct C_00bc30f0 { void FUN_00bc30f0(); };
struct C_00c76f10 { void FUN_00c76f10(unsigned int); };
struct C_00c7aa40 { void FUN_00c7aa40(unsigned int, unsigned int); };
struct C_00c7ad40 { void FUN_00c7ad40(unsigned int); };

extern "C" void __fastcall FUN_00c7ba90(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1019;
    int t1023;
    int t1027;
    int t1028;
    int t1036;
    int t1041;
    int t1045;
    t1004 = (int)((int)(self));
    ((C_00c7ad40*)((int)(self)))->FUN_00c7ad40((unsigned int)((int)(a4)));
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 112));
    {
        int v_l72[18];
        t1009 = (int)((int)&v_l72);
        t1010 = (int)((C_00b63890*)(t1009))->FUN_00b63890();
        (*(int*)&v_l72[10]) = (int)((int)g_01465d54);
        (*(int*)&v_l72[8]) = (int)(t1008);
        (*(int*)&v_l72[11]) = (int)((int)0);
        (*(int*)&v_l72[12]) = (int)(((int)(*(int*)((char*)(t1010) + 8))));
        (*(int*)&v_l72[13]) = (int)(((int)(*(int*)((char*)(t1010) + 12))));
        (*(int*)&v_l72[14]) = (int)(((int)(*(int*)((char*)(t1010) + 16))));
        (*(int*)&v_l72[15]) = (int)(((int)(*(int*)((char*)(t1010) + 20))));
        (*(unsigned char*)&v_l72[16]) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1010) + 24))));
        t1019 = (int)((int)&v_l72);
        (*(int*)&v_l72[17]) = (int)(((int)(*(int*)((char*)(t1010) + 28))));
        (*(int*)&v_l72[10]) = (int)((int)g_01464450);
        ((C_00b638b0*)(t1019))->FUN_00b638b0();
        t1023 = (int)((int)&v_l72[10]);
        ((C_00bc30f0*)(t1023))->FUN_00bc30f0();
        t1028 = (int)(t1004 + (int)4628);
        t1027 = (int)(*(int*)((char*)(t1028) + 4));
        if ((unsigned int)(t1027) < (unsigned int)*(int*)((char*)(t1028) + 8)) {
            *(int*)((char*)(t1028) + 4) = (int)(((int)(t1027 + (int)40)));
            if (t1027 != (int)0) {
                ((C_00c76f10*)(t1027))->FUN_00c76f10((unsigned int)(((int)((int)&v_l72[8]))));
                t1036 = (int)((int)&v_l72[10]);
                ((C_00b638b0*)(t1036))->FUN_00b638b0();
                return;
            }
        } else {
            t1041 = (int)(t1028);
            ((C_00c7aa40*)(t1041))->FUN_00c7aa40((unsigned int)(t1027), (unsigned int)(((int)((int)&v_l72[8]))));
        }
        t1045 = (int)((int)&v_l72[10]);
    }
    ((C_00b638b0*)(t1045))->FUN_00b638b0();
    return;
}
