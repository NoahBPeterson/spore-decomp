// 0x00f02b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f02160/s00f02160.cpp, src/game/SPEditors/_at_00f00000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_0093a480 { void FUN_0093a480(unsigned int, unsigned int); };
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00f02b80(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1016;
    t1003 = (int)((int)(self));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)(t1005);
    *(int*)((char*)(t1003) + 4) = (int)(t1005);
    *(int*)((char*)(t1003) + 8) = (int)(t1005);
    *(int*)((char*)(t1003) + 12) = (int)(t1005);
    *(int*)((char*)(t1003) + 16) = (int)(t1005);
    *(int*)((char*)(t1003) + 20) = (int)(t1005);
    *(int*)((char*)(t1003) + 24) = (int)(t1005);
    *(int*)((char*)(t1003) + 28) = (int)(t1005);
    *(int*)((char*)(t1003) + 32) = (int)(t1005);
    *(int*)((char*)(t1003) + 36) = (int)(t1005);
    *(int*)((char*)(t1003) + 40) = (int)(t1005);
    *(int*)((char*)(t1003) + 44) = (int)(t1005);
    *(int*)((char*)(t1003) + 52) = (int)(t1005);
    *(int*)((char*)(t1003) + 56) = (int)(t1005);
    *(int*)((char*)(t1003) + 60) = (int)(t1005);
    *(int*)((char*)(t1003) + 84) = (int)(t1005);
    *(int*)((char*)(t1003) + 88) = (int)(t1005);
    *(int*)((char*)(t1003) + 92) = (int)(t1005);
    *(int*)((char*)(t1003) + 96) = (int)(t1005);
    *(int*)((char*)(t1003) + 140) = (int)(t1005);
    *(int*)((char*)(t1003) + 144) = (int)(t1005);
    *(int*)((char*)(t1003) + 148) = (int)(t1005);
    _ReadWriteBarrier();
    t1006 = (int)(t1003 + (int)176);
    t1007 = (int)(t1006);
    *(unsigned char*)((char*)(t1003) + 165) = (unsigned char)((int)1);
    *(int*)((char*)(t1003) + 168) = (int)(t1005);
    *(int*)((char*)(t1003) + 172) = (int)(t1005);
    ((C_0093a560*)(t1007))->FUN_0093a560((unsigned int)((int)4), (unsigned int)(t1005));
    t1011 = (int)(t1006);
    ((C_0093a480*)(t1011))->FUN_0093a480((unsigned int)(t1005), (unsigned int)(t1005));
    t1016 = (int)(t1003);
    return (int)(t1016);
}
