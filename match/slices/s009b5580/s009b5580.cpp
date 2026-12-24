// 0x009b5580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009b4e00/s009b4e00.cpp, src/game/SPCreatureAnim/creature.cpp.
extern "C" unsigned char g_01550d3c[];
extern "C" unsigned char g_01550d40[];
extern "C" unsigned char g_01550d44[];
extern "C" unsigned char g_01550d48[];

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_009b5580(char* self, int edx_unused)
{
    float t1001;
    float t1003;
    float t1007;
    float t1008;
    int t1014;
    int t1015;
    float t1016;
    int t1017;
    int t1019;
    int t1020;
    int t1024;
    int t1026;
    int t1030;
    int t1035;
    int t1036;
    int t1040;
    int t1044;
    t1001 = *(float*)((char*)((int)(self)) + 876);
    t1003 = *(float*)g_01550d40;
    float hs_v1 = *(float*)((char*)((int)(self)) + 872);
    t1007 = (hs_v1 / t1001 - 1.0f) * *(float*)g_01550d48 + *(float*)g_01550d44;
    if (!(t1007 > t1003)) {
        t1007 = t1003;
    }
    t1008 = *(float*)g_01550d3c;
    if (t1007 > t1008) {
        t1007 = t1008;
    }
    t1014 = (int)(((int)(((int)(*(int*)((char*)((int)(self)) + 976))) - (int)*(int*)((char*)((int)(self)) + 972))) >> (int)3);
    t1015 = (int)((int)0);
    t1016 = t1007 * t1001;
    t1017 = (int)(t1015 + (int)1);
    if (t1014 >= (int)4) {
        do {
            t1019 = (int)(*(int*)((char*)((int)(self)) + 972));
            t1020 = (int)(((int)(t1015 << (int)3)));
            t1024 = (int)(t1019 + t1020);
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)((char*)(t1024))))) + 276) - (float)*(float*)((char*)(((int)(*(int*)((char*)(t1024))))) + 320))) {
                *(unsigned char*)((char*)(t1024) + 4) = (unsigned char)((unsigned char)(t1017));
                *(int*)((char*)((int)(self)) + 992) += t1017;
            }
            t1026 = (int)(((int)(t1020 + ((int)(*(int*)((char*)((int)(self)) + 972))))) + (int)8);
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)((char*)(t1026))))) + 276) - (float)*(float*)((char*)(((int)(*(int*)((char*)(t1026))))) + 320))) {
                *(unsigned char*)((char*)(t1026) + 4) = (unsigned char)((unsigned char)(t1017));
                *(int*)((char*)((int)(self)) + 992) += t1017;
            }
            t1030 = (int)(t1020 + (int)24);
            t1035 = (int)(((int)(t1030 + ((int)(*(int*)((char*)((int)(self)) + 972))))) + (int)(-8));
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)((char*)(t1030) + ((int)(*(int*)((char*)((int)(self)) + 972))) - 8)))) + 276) - (float)*(float*)((char*)(((int)(*(int*)((char*)(t1030) + ((int)(*(int*)((char*)((int)(self)) + 972))) - 8)))) + 320))) {
                *(unsigned char*)((char*)(hs_bind(t1035)) + 4) = (unsigned char)((unsigned char)(t1017));
                *(int*)((char*)((int)(self)) + 992) += t1017;
            }
            t1036 = (int)(*(int*)((char*)((int)(self)) + 972));
            t1040 = (int)(t1036 + t1030);
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)((char*)(t1040))))) + 276) - (float)*(float*)((char*)(((int)(*(int*)((char*)(t1040))))) + 320))) {
                *(unsigned char*)((char*)(t1040) + 4) = (unsigned char)((unsigned char)(t1017));
                *(int*)((char*)((int)(self)) + 992) += t1017;
            }
            t1015 = (int)(t1015 + (int)4);
        } while ((unsigned int)(t1015) < (unsigned int)(((int)(t1014 + (int)(-3)))));
    }
    if ((unsigned int)(t1015) < (unsigned int)(t1014)) {
        do {
            t1044 = (int)(((int)(*(int*)((char*)((int)(self)) + 972))) + ((int)(t1015 << (int)3)));
            if (t1016 > (float)(*(float*)((char*)(((int)(*(int*)((char*)(t1044))))) + 276) - (float)*(float*)((char*)(((int)(*(int*)((char*)(t1044))))) + 320))) {
                *(unsigned char*)((char*)(t1044) + 4) = (unsigned char)((unsigned char)(t1017));
                *(int*)((char*)((int)(self)) + 992) += t1017;
            }
            t1015 = (int)(t1015 + t1017);
        } while ((unsigned int)(t1015) < (unsigned int)(t1014));
    }
    return;
}
