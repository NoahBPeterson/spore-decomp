// 0x004bd850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004bd850/s004bd850.cpp, src/game/SPEditors/SPEditorUI.cpp.
extern "C" unsigned char g_015d8608[];
extern "C" unsigned char g_015d860c[];
extern "C" unsigned char g_015d86d8[];
extern "C" unsigned char g_015d86e4[];
extern "C" unsigned char g_015d86fc[];
extern "C" unsigned char g_015d87bc[];
extern "C" unsigned char g_015d884c[];
extern "C" unsigned char g_015d8a40[];
#pragma pack(push, 1)
struct Fr0_004bd850 {
    int v_l8;
};
#pragma pack(pop)
struct il2c_bfs_8_8 { unsigned int pad : 8; unsigned int f : 8; };
__forceinline void il2c_bf_8_8(void* p, unsigned int x) { ((il2c_bfs_8_8*)p)->f = x; }
struct il2c_bfs_16_8 { unsigned int pad : 16; unsigned int f : 8; };
__forceinline void il2c_bf_16_8(void* p, unsigned int x) { ((il2c_bfs_16_8*)p)->f = x; }
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" int __cdecl FUN_004bd850(int a4)
{
    Fr0_004bd850 fb;
    switch ((unsigned int)((a4))) {
    case 1876415813:
        L4bd916:;
        fb.v_l8 = 0;
        fb.v_l8 = fb.v_l8 & 1073741823 | 1073741824;
        il2c_bf_16_8(&(fb.v_l8), 96);
        il2c_bf_8_8(&(fb.v_l8), 96);
        return (fb.v_l8);
    case -428015832:
        L4bd96b:;
        return (*(int*)g_015d86fc);
    case -235225003:
        L4bd972:;
        return (*(int*)g_015d860c);
    case 1023870682:
        L4bd979:;
        return (*(int*)g_015d86d8);
    case -1758077529:
        L4bd980:;
        return (*(int*)g_015d86d8);
    case 913559295:
        L4bd987:;
        return (*(int*)g_015d884c);
    case 845915332:
        L4bd98e:;
        return (*(int*)g_015d860c);
    case -1938853018:
        L4bd995:;
        return (*(int*)g_015d8a40);
    case -4465938:
        L4bd99c:;
        return (*(int*)g_015d86e4);
    case 1029983749:
        L4bd9a3:;
        return (*(int*)g_015d87bc);
    case 1190430197:
        L4bd9aa:;
        return (*(int*)g_015d8608);
    }
    return (a4);
}

