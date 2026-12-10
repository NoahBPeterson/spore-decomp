// 0x00919b20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00919620/s00919620.cpp, src/game/UTFSpore_Win32/DWARF2File.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __fastcall FUN_00919b20(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1001 = (int)((int)(self));
    t1002 = (int)(t1001 + (int)20);
    *(int*)((char*)(t1001) + 16) = (int)(t1002);
    *(int*)((char*)(t1001) + 4) = (int)(t1002);
    *(int*)((char*)(t1001)) = (int)(t1002);
    _ReadWriteBarrier();
    t1003 = (int)(t1002 + (int)256);
    *(int*)((char*)(t1001) + 8) = (int)(t1003);
    *(unsigned char*)((char*)(t1002)) = (unsigned char)((int)0);
    _ReadWriteBarrier();
    t1004 = (int)(t1001 + (int)296);
    *(int*)((char*)(t1001) + 292) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1004 + (int)256);
    *(int*)((char*)(t1001) + 280) = (int)(t1004);
    *(int*)((char*)(t1001) + 276) = (int)(t1004);
    *(int*)((char*)(t1001) + 284) = (int)(t1005);
    *(unsigned char*)((char*)(t1004)) = (unsigned char)((int)0);
    return (int)(t1001);
}

