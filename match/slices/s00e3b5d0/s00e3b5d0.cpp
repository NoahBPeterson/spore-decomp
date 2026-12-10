// 0x00e3b5d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e3a990/s00e3a990.cpp, src/game/SPGonzago/SPUITimeline.cpp.
extern "C" int __cdecl FUN_0067de90(...);
struct C_007eb100 { int FUN_007eb100(unsigned int); };

extern "C" int __fastcall FUN_00e3b5d0(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 664) == (int)0) {
        t1007 = (int)((C_007eb100*)(((int)FUN_0067de90())))->FUN_007eb100((unsigned int)((int)12));
        if (t1007 != (int)0) {
            t1010 = (int)(*(int*)((char*)(t1007)));
            t1011 = (int)(t1007);
            if (t1007 != t1010) {
                do {
                    t1012 = (int)(*(int*)((char*)(t1011) + 4));
                    t1013 = (int)(*(int*)((char*)(t1012) + 20));
                    t1014 = (int)(*(int*)((char*)(t1013)));
                    if (t1014 == (int)(-1482036910) || !(t1014 != (int)(-324430722) && t1014 != (int)620816428)) {
                        *(int*)((char*)(t1002) + 664) = (int)(t1014);
                    }
                    t1011 = (int)(*(int*)((char*)(t1011) + 4));
                } while (t1011 != t1010);
            }
        }
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 664));
    return (int)(t1015);
}

