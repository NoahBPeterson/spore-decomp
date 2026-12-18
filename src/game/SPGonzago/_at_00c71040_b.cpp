#include "EA/ResourceMan/DatabasePackedFile.h"

struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    int FUN_00b8dec0(int);  // 0x00b8dec0
};
// Functions near 0x00c71040 whose own source file is not known yet.
struct C_00b8dec0 { };

extern "C" int __fastcall FUN_00c71040(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1008;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1024;
    int t1029;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 316));
    t1008 = (int)(t1004 + (int)348);
    t1006 = (int)(*(int*)((char*)(t1008) + 4));
    t1007 = (int)(t1006 - (int)*(int*)((char*)(t1008)));
    t1010 = (int)(t1007 >> (int)2);
    t1011 = (int)((int)0);
    if (t1010 > (int)0) {
        do {
            t1012 = (int)(*(int*)((char*)(t1003) + 316));
            t1013 = ((::cPlanetModel_s00b8_d190*)(int)((C_00b8dec0*)(t1012)))->FUN_00b8dec0((unsigned int)(t1011));
            t1016 = (int)(t1013);
            t1017 = (int)(t1016);
            t1018 = (int)((EA::ResourceMan::DatabasePackedFile*)(t1017))->EA::ResourceMan::DatabasePackedFile::GetAccessFlags();
            if (t1018 == (int)(a4)) {
                t1029 = (int)(t1016);
                return (int)(t1029);
            }
            t1011 = (int)(t1011 + (int)1);
        } while (t1011 < t1010);
    }
    t1024 = (int)((int)0);
    return (int)(t1024);
}
