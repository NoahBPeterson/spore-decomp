// 0x00a59630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a586d0/s00a586d0.cpp, src/game/SPAudio/eapdcoll.cpp.
extern "C" unsigned char g_016755f4[];
extern "C" unsigned char g_016755f8[];
extern "C" unsigned char g_016755fc[];
extern "C" unsigned char g_0167589c[];
struct C_00a59150 { void FUN_00a59150(); };
extern "C" void __cdecl FUN_00a671b0(...);
extern "C" int __cdecl FUN_00a671f0(...);

extern "C" void __cdecl FUN_00a59630(int a4)
{
    int t1002;
    int t1004;
    int t1011;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 40));
    if (((int)(*(int*)((char*)((int)(a4)) + 40))) != (int)(*(int*)g_0167589c)) {
        t1004 = (int)(((int)(*(int*)((char*)((int)(a4)) + 40))));
        FUN_00a671b0((unsigned int)((int)(a4)), (unsigned int)(t1004), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 44)))));
    }
    t1011 = (int)FUN_00a671f0((unsigned int)(((int)((int)(*(int*)g_016755f8)))), (unsigned int)(((int)((int)(*(int*)g_016755fc)))), (unsigned int)(((int)((int)(*(int*)g_016755f4)))));
    if (t1011 == (int)(a4)) {
        FUN_00a671b0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)(*(int*)g_016755f8)))), (unsigned int)(((int)((int)(*(int*)g_016755fc)))));
    }
    ((C_00a59150*)(((int)((int)(a4) + (int)48))))->FUN_00a59150();
    return;
}
