// Functions near 0x00f401a0 whose own source file is not known yet.
namespace s00f3fd90 { struct Noun; }
namespace ns_f3fd90 { struct C { char FUN_00f40090(s00f3fd90::Noun* noun); }; }

extern "C" bool __fastcall FUN_00f401a0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    bool t1007;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    char t1019;
    int t1022;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 140));
    t1007 = true;
    if (t1006 != (int)0) {
        t1007 = ((int)((unsigned char)(((int)((ns_f3fd90::C*)((int)(self)))->FUN_00f40090((s00f3fd90::Noun*)(t1006))))) != (int)((int)0));
    }
    t1011 = (int)(*(int*)((char*)(t1005) + 16));
    t1012 = (int)(*(int*)((char*)(t1011) + 11300));
    if ((unsigned int)(t1012) < (unsigned int)1073741823) {
        t1014 = (int)(((int)(t1012 * (int)568)) + (int)*(int*)((char*)(t1011) + 11280));
    } else {
        t1014 = (int)(*(int*)((char*)(t1011) + 11284));
    }
    t1015 = (int)(*(int*)((char*)(t1011) + 11284));
    t1016 = (int)(t1014);
    if (t1015 != t1014) {
        do {
            t1019 = ((ns_f3fd90::C*)(((int)(t1005))))->FUN_00f40090((s00f3fd90::Noun*)(((int)(t1016 + (int)4))));
            do {
                if (t1007 != (unsigned char)0) {
                    if ((unsigned char)(t1019) != (unsigned char)0) {
                        t1007 = true;
                        break;
                    }
                }
                t1007 = false;
            } while (0);
            for (;;) {
                t1022 = (int)(t1016);
                t1016 = (int)(t1016 + (int)568);
                if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1022))))) >> (int)30))) & (unsigned char)1)) == (unsigned char)0) {
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1016))))) >> (int)31))) & (unsigned char)1)) != (unsigned char)0) {
                        continue;
                    }
                }
                break;
            }
        } while (t1015 != t1016);
    }
    return (t1007);
}
