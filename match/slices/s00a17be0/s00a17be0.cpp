// 0x00a17be0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/AudioSystem.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ebcdc[];
extern "C" unsigned char g_01449248[];
extern "C" unsigned char g_01452398[];
extern "C" unsigned char g_014523e8[];

extern "C" int __fastcall FUN_00a17be0(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    t1001 = (int)((int)(self));
    *(int*)((char*)(t1001)) = (int)((int)g_013ebcdc);
    t1002 = (int)((int)0);
    t1003 = (int)(t1001 + (int)4);
    _InterlockedExchange((long volatile*)(t1003), (long)(t1002));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1001) + 8) = (int)(t1005);
    *(int*)((char*)(t1001) + 12) = (int)(t1005);
    *(int*)((char*)(t1001) + 16) = (int)(t1005);
    int* vp1 = (int*)((char*)(t1001) + 20);
    *vp1 = (int)((int)g_01449248);
    *(int*)((char*)(t1001)) = (int)((int)g_014523e8);
    int* vp2 = (int*)((char*)(t1001) + 20);
    *vp2 = (int)((int)g_01452398);
    *(unsigned char*)((char*)(t1001) + 32) = (unsigned char)((unsigned char)(t1005));
    *(int*)((char*)(t1001) + 36) = (int)(t1005);
    *(int*)((char*)(t1001) + 40) = (int)(t1005);
    *(int*)((char*)(t1001) + 44) = (int)(t1005);
    *(int*)((char*)(t1001) + 60) = (int)(t1005);
    _ReadWriteBarrier();
    t1006 = (int)(t1001 + (int)64);
    *(int*)((char*)(t1006) + 4) = (int)(t1006);
    *(int*)((char*)(t1006)) = (int)(t1006);
    t1007 = (int)((int)0);
    *(unsigned short*)((char*)(t1001) + 88) = (unsigned short)((unsigned short)(t1007));
    *(unsigned short*)((char*)(t1001) + 90) = (unsigned short)((unsigned short)(t1007));
    *(unsigned short*)((char*)(t1001) + 108) = (unsigned short)((unsigned short)(t1007));
    *(unsigned short*)((char*)(t1001) + 110) = (unsigned short)((unsigned short)(t1007));
    *(int*)((char*)(t1001) + 112) = (int)(t1005);
    *(int*)((char*)(t1001) + 116) = (int)(t1005);
    *(int*)((char*)(t1001) + 120) = (int)(t1005);
    *(int*)((char*)(t1001) + 28) = (int)(t1005);
    *(int*)((char*)(t1001) + 24) = (int)(t1005);
    return (int)(t1001);
}
