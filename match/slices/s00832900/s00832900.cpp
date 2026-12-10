// 0x00832900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00832790/s00832790.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_0141a884[];
extern "C" unsigned char g_0141a894[];
struct C_007f83e0 { void FUN_007f83e0(); };
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00832900(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    float t1009;
    float t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003) + 4) = (int)(t1004);
    ((il2c_bc0*)((char*)((t1003)) + 8))->il2c_bc0::il2c_bc0();
    t1005 = (int)(t1003 + (int)16);
    *(int*)((char*)(t1003)) = (int)((int)g_0141a894);
    *(int*)((char*)(t1003) + 8) = (int)((int)g_0141a884);
    ((C_0093a560*)(t1005))->FUN_0093a560((unsigned int)((int)5), (unsigned int)(t1004));
    t1009 = (float)((float)(1.0f));
    t1011 = (float)((float)0);
    t1012 = (int)(t1003 + (int)64);
    *(float*)((char*)(t1003) + 40) = (float)(t1009);
    *(float*)((char*)(t1003) + 44) = (float)(t1011);
    *(float*)((char*)(t1003) + 48) = (float)(t1009);
    *(float*)((char*)(t1003) + 52) = (float)(t1009);
    *(unsigned char*)((char*)(t1003) + 56) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 57) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)(t1003) + 60) = (int)(t1004);
    ((C_007f83e0*)(t1012))->FUN_007f83e0();
    *(int*)((char*)(t1003) + 96) = (int)(t1004);
    _ReadWriteBarrier();
    t1016 = (int)(t1003 + (int)156);
    *(int*)((char*)(t1003) + 100) = (int)(t1004);
    *(int*)((char*)(t1003) + 152) = (int)(t1016);
    _ReadWriteBarrier();
    t1017 = (int)(t1016 + (int)512);
    *(int*)((char*)(t1003) + 140) = (int)(t1016);
    *(int*)((char*)(t1003) + 136) = (int)(t1016);
    *(int*)((char*)(t1003) + 144) = (int)(t1017);
    t1018 = (int)((int)0);
    *(unsigned short*)((char*)(t1016)) = (unsigned short)((unsigned short)(t1018));
    t1019 = (int)(t1003);
    return (int)(t1019);
}

