// 0x00904fe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009042e0/s009042e0.cpp.
static int FUN_00904fe0(int t1000)
{
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    t1001 = (int)(*(int*)((char*)(t1000)));
    t1003 = (int)((int (__cdecl*)(int))(t1001))((int)((int)188));
    t1006 = (int)((int)0);
    if (t1003 == t1006) {
        t1007 = (int)((int)0);
        return (int)(t1007);
    }
    *(int*)((char*)(t1003) + 80) = (int)(t1006);
    *(int*)((char*)(t1003) + 84) = (int)(t1006);
    *(int*)((char*)(t1003) + 96) = (int)(t1006);
    *(int*)((char*)(t1003) + 92) = (int)(t1006);
    *(int*)((char*)(t1003) + 88) = (int)(t1006);
    *(int*)((char*)(t1003) + 100) = (int)(t1000);
    *(int*)((char*)(t1003) + 104) = (int)(t1006);
    *(int*)((char*)(t1003) + 108) = (int)(t1006);
    *(int*)((char*)(t1003) + 120) = (int)(t1006);
    *(int*)((char*)(t1003) + 116) = (int)(t1006);
    *(int*)((char*)(t1003) + 112) = (int)(t1006);
    *(int*)((char*)(t1003) + 124) = (int)(t1000);
    *(unsigned char*)((char*)(t1003) + 4) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1003) + 8) = (int)(t1006);
    *(int*)((char*)(t1003) + 12) = (int)(t1006);
    *(int*)((char*)(t1003)) = (int)(t1006);
    *(int*)((char*)(t1003) + 16) = (int)(t1000);
    *(unsigned char*)((char*)(t1003) + 24) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1003) + 28) = (int)(t1006);
    *(int*)((char*)(t1003) + 32) = (int)(t1006);
    *(int*)((char*)(t1003) + 20) = (int)(t1006);
    *(int*)((char*)(t1003) + 36) = (int)(t1000);
    *(unsigned char*)((char*)(t1003) + 44) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1003) + 48) = (int)(t1006);
    *(int*)((char*)(t1003) + 52) = (int)(t1006);
    *(int*)((char*)(t1003) + 40) = (int)(t1006);
    *(int*)((char*)(t1003) + 56) = (int)(t1000);
    *(unsigned char*)((char*)(t1003) + 64) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1003) + 68) = (int)(t1006);
    *(int*)((char*)(t1003) + 72) = (int)(t1006);
    *(int*)((char*)(t1003) + 60) = (int)(t1006);
    *(int*)((char*)(t1003) + 76) = (int)(t1000);
    *(unsigned char*)((char*)(t1003) + 131) = (unsigned char)((unsigned char)(t1006));
    *(unsigned char*)((char*)(t1003) + 136) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1003) + 140) = (int)(t1006);
    *(int*)((char*)(t1003) + 144) = (int)(t1006);
    *(int*)((char*)(t1003) + 132) = (int)(t1006);
    *(int*)((char*)(t1003) + 148) = (int)(t1000);
    *(int*)((char*)(t1003) + 152) = (int)(t1006);
    *(int*)((char*)(t1003) + 156) = (int)(t1006);
    *(unsigned char*)((char*)(t1003) + 160) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1003) + 184) = (int)(t1006);
    *(int*)((char*)(t1003) + 164) = (int)(t1006);
    *(int*)((char*)(t1003) + 180) = (int)(t1006);
    *(int*)((char*)(t1003) + 172) = (int)(t1006);
    *(int*)((char*)(t1003) + 176) = (int)(t1006);
    *(int*)((char*)(t1003) + 168) = (int)(t1006);
    *(unsigned char*)((char*)(t1003) + 128) = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1003) + 129) = (unsigned char)((unsigned char)(t1006));
    *(unsigned char*)((char*)(t1003) + 130) = (unsigned char)((unsigned char)(t1006));
    return (int)(t1003);
}

extern "C" int __cdecl il2c_caller_00904fe0(int t1000)
{
    return FUN_00904fe0(t1000);
}

