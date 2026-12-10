// 0x00927a50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009272c0/s009272c0.cpp.
#pragma optimize("y", off)
extern "C" unsigned char g_01668ec0[];
extern "C" void __cdecl FUN_00926120(...);
extern "C" void __cdecl FUN_00926140(...);
extern "C" void __cdecl FUN_00926340(...);
extern "C" int __cdecl FUN_00926790(...);
extern "C" int __cdecl FUN_009267c0(...);
struct C_009267d0 { int FUN_009267d0(); };
struct C_009267e0 { int FUN_009267e0(); };
struct C_00926a10 { void FUN_00926a10(unsigned int); };
struct C_00926a60 { void FUN_00926a60(unsigned int, unsigned int); };
struct C_00926fd0 { void FUN_00926fd0(unsigned int); };
struct C_00927700 { void FUN_00927700(); };


struct D_00927a50 { bool FUN_00927a50(); };
bool D_00927a50::FUN_00927a50()
{
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l20;
    int dead_0;
    if ((int)*(signed char*)((char*)(int)this + 1292) == 1) {
        *(unsigned char*)((char*)(int)this + 1292) = (unsigned char)0;
        v_l8 = *(int*)g_01668ec0;
        for (; v_l8 != 0; v_l8 = (int)(int)*(int*)((char*)v_l8 + 8)) {
            ((void (__cdecl*)(int , int , int))(int)*(int*)(char*)v_l8)((int)this, 0, (int)(int)*(int*)((char*)v_l8 + 4));
        }
    }
    if ((int)*(int*)((char*)(int)this + 1252) != 0) {
        FUN_00926120((unsigned int)(int)*(int*)((char*)(int)this + 1252));
    }
    if ((int)*(unsigned char*)(char*)(int)this != 0) {
        *(unsigned char*)(char*)(int)this = (unsigned char)0;
        if (((C_009267e0*)(int)this)->FUN_009267e0() != 0) {
            ((C_00927700*)(int)this)->FUN_00927700();
        }
        while ((int)*(int*)((char*)(int)this + 1192) != (int)this + 1180) {
            v_l12_40 = (int)(int)FUN_009267c0((unsigned int)(int)*(int*)((char*)(int)this + 1192));
            ((C_00926fd0*)(int)this)->FUN_00926fd0((unsigned int)(int)FUN_00926790((unsigned int)v_l12_40));
        }
        while ((int)*(int*)((char*)(int)this + 1124) != (int)this + 1096) {
            v_l16_i = (int)(int)*(int*)((char*)(int)this + 1124);
            ((C_00926a10*)(int)this)->FUN_00926a10((unsigned int)v_l16_i);
            ((C_00926a60*)(int)this)->FUN_00926a60((unsigned int)v_l16_i, (unsigned int)1);
        }
        *(int*)((char*)(int)this + 1088) = ((C_009267d0*)(int)this)->FUN_009267d0();
        *(int*)((char*)(int)this + 1128) = 0;
        *(unsigned char*)((char*)(int)this + 1132) = (unsigned char)0;
    }
    if ((int)*(int*)((char*)(int)this + 1252) != 0) {
        v_l20 = (int)(int)*(int*)((char*)(int)this + 1252);
        *(int*)((char*)(int)this + 1252) = 0;
        FUN_00926140((unsigned int)v_l20);
        FUN_00926340((unsigned int)v_l20);
    }
    return (bool)(unsigned char)1;
}
