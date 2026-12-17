// 0x00a50c70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a50150/s00a50150.cpp, src/game/SPAudio/eapdtext.cpp.
struct il2c_bf2 { unsigned f : 2; };
extern "C" unsigned char g_01554364[];
extern "C" unsigned char g_01675490[];

extern "C" int __cdecl FUN_00a50c70(int a4, int a8)
{
    int t1001;
    unsigned char t1;
    int t1003;
    int t5;
    int t1007;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 120));
    t1 = (unsigned char)((unsigned char)(t1001) & (unsigned char)1);
    if (t1 == (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)((int)(a4))));
        do {
            if (t1003 != (int)(*(int*)g_01675490)) {
                if ((int)*(int*)((char*)(t1003) + 60) != (int)g_01554364) {
                    continue;
                }
            } else {
                t5 = (int)((int)*(int*)((char*)((int)(a4)) + 120) & (int)256);
                if (t5 != (int)0) {
                    break;
                }
            }
            if ((t1001 & 128) != 0) {
                if (((il2c_bf2*)((char*)((int)(a4)) + 28))->f != 1) {
                    break;
                }
            }
            return (int)((int)0);
        } while (0);
    }
    t1007 = (int)((int)1);
    return (int)(t1007);
}
