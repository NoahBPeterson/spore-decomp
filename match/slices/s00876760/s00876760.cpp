// 0x00876760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_00875b40(unsigned int, unsigned int, double, double, double, double, double, double, double, double);
extern "C" void __cdecl FUN_00875e50(...);
extern "C" void __cdecl FUN_00876040(unsigned int, unsigned int, double);
extern "C" void __cdecl FUN_008760c0(...);

extern "C" void __cdecl FUN_00876760(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    unsigned char t1005;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1003 = (int)((int)(a8));
        if (t1003 != (int)0) {
            t1005 = (unsigned char)((unsigned char)(a12));
            *(int*)((char*)(t1003) + 8) |= (int)2048;
            *(unsigned char*)((char*)(t1003) + 44) = (unsigned char)(t1005);
            FUN_00876040((unsigned int)(t1001), (unsigned int)(t1003), 0.45454999804496765);
            FUN_008760c0((unsigned int)(t1001), (unsigned int)(t1003), (unsigned int)((int)45455));
            FUN_00875e50((unsigned int)(t1001), (unsigned int)(t1003), (unsigned int)((int)31270), (unsigned int)((int)32900), (unsigned int)((int)64000), (unsigned int)((int)33000), (unsigned int)((int)30000), (unsigned int)((int)60000), (unsigned int)((int)15000), (unsigned int)((int)6000));
            FUN_00875b40((unsigned int)(t1001), (unsigned int)(t1003), 0.3127000033855438, 0.32899999618530273, 0.6399999856948853, 0.33000001311302185, 0.30000001192092896, 0.6000000238418579, 0.15000000596046448, 0.05999999865889549);
        }
    }
    return;
}
