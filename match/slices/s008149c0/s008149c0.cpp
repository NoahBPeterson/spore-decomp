// 0x008149c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008143a0/s008143a0.cpp, src/game/Spui/SPUIMainWin.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00672750 { void FUN_00672750(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_008149c0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1004;
    int t1005;
    int t1011;
    int t1013;
    t1001 = (int)(*(int*)((char*)((int)(self))));
    t1004 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1005 = (int)(t1004 - t1001);
    t1004 = (int)(t1005 >> (int)1);
    if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
        t1005 = (int)((int)(a8) * (int)2);
        t1004 = (int)(t1001 + t1005);
        t1005 = (int)((int)(a4) + (int)20);
        *(int*)((char*)((int)(a4)) + 16) = (int)(t1005);
        _ReadWriteBarrier();
        t1011 = (int)(t1005 + (int)64);
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1011);
        t1011 = (int)((int)0);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1005);
        *(int*)((char*)((int)(a4))) = (int)(t1005);
        t1013 = (int)((int)(a4));
        *(unsigned short*)((char*)(t1005)) = (unsigned short)((unsigned short)(t1011));
        ((C_00672750*)(t1013))->FUN_00672750((unsigned int)(t1001), (unsigned int)(t1004));
        t1001 = (int)((int)(a4));
        return (int)(t1001);
    }
    t1004 = (int)((int)(a4) + (int)20);
    *(int*)((char*)((int)(a4)) + 16) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1004 + (int)64);
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1005);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1004);
    *(int*)((char*)((int)(a4))) = (int)(t1004);
    t1011 = (int)((int)0);
    *(unsigned short*)((char*)(t1004)) = (unsigned short)((unsigned short)(t1011));
    t1013 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1001 = (int)(*(int*)((char*)((int)(self))));
    t1004 = (int)((int)(a4));
    ((C_00672750*)(t1004))->FUN_00672750((unsigned int)(t1001), (unsigned int)(t1013));
    t1005 = (int)((int)(a4));
    return (int)(t1005);
}
