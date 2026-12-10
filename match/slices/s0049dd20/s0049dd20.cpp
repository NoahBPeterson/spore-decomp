// 0x0049dd20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
struct C_00435c80 { int FUN_00435c80(); };
struct C_00453770 { void FUN_00453770(); };
struct C_00453eb0 { void FUN_00453eb0(); };
struct C_00453f20 { void FUN_00453f20(unsigned int); };
struct C_004541f0 { void FUN_004541f0(unsigned int); };
struct C_00540470 { void FUN_00540470(unsigned int); };
#pragma pack(push, 1)
struct Fr0_0049dd20 {
    int dead0[30];
};
#pragma pack(pop)

extern "C" bool __cdecl FUN_0049dd20(int a4, int a8, int a12)
{
    Fr0_0049dd20 fb;
    (*((unsigned char*)((char*)&fb + 119))) = (unsigned char)0;
    if (a4 != 0) {
        ((C_00540470*)(int)((int*)((char*)&fb + 56)))->FUN_00540470((unsigned int)(int)((int*)((char*)&fb + 50)));
        ((C_00453770*)(int)((int*)((char*)&fb + 56)))->FUN_00453770();
        ((C_00453f20*)(int)((int*)((char*)&fb + 56)))->FUN_00453f20((unsigned int)(a4 + 832));
        (*((int*)((char*)&fb + 112))) = (*((int*)((char*)&fb + 60))) - (*((int*)((char*)&fb + 56))) >> 2;
        (*((int*)((char*)&fb + 52))) = 0;
        for (; (*((int*)((char*)&fb + 52))) < (*((int*)((char*)&fb + 112))); (*((int*)((char*)&fb + 52))) = (*((int*)((char*)&fb + 52))) + 1) {
            (*((int*)((char*)&fb + 44))) = (*((int*)((char*)&fb + 56))) + ((*((int*)((char*)&fb + 52))) << 2);
            (*((int*)((char*)&fb + 40))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 44)));
            if ((int)(unsigned char)((C_00435c80*)(*((int*)((char*)&fb + 40))))->FUN_00435c80() != 0) {
                ((C_004541f0*)a8)->FUN_004541f0((unsigned int)((*((int*)((char*)&fb + 56))) + ((*((int*)((char*)&fb + 52))) << 2)));
                (*((unsigned char*)((char*)&fb + 119))) = (unsigned char)1;
            }
            if ((int)(unsigned char)a12 != 0) {
                (*((int*)((char*)&fb + 28))) = (*((int*)((char*)&fb + 56))) + ((*((int*)((char*)&fb + 52))) << 2);
                (*((int*)((char*)&fb + 24))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 28)));
                (*((unsigned char*)((char*)&fb + 51))) = (unsigned char)(unsigned char)(int)FUN_0049dd20((unsigned int)(*((int*)((char*)&fb + 24))), (unsigned int)a8, (unsigned int)(int)(unsigned char)a12);
                if ((int)(*((unsigned char*)((char*)&fb + 119))) == 0 && (int)(*((unsigned char*)((char*)&fb + 51))) == 0) {
                    (*((int*)((char*)&fb + 0))) = 0;
                } else {
                    (*((int*)((char*)&fb + 0))) = 1;
                }
                (*((unsigned char*)((char*)&fb + 119))) = (unsigned char)(unsigned char)(unsigned char)(*((int*)((char*)&fb + 0)));
            }
        }
        ((C_00453eb0*)(int)((int*)((char*)&fb + 56)))->FUN_00453eb0();
    }
    return *((bool*)((char*)&fb + 119));
}

