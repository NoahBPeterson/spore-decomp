// 0x007ae2a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007ada40/s007ada40.cpp, src/game/SPEngine/SPGraphicsTextureUtilities.cpp.
extern "C" int __cdecl FUN_007ad950(...);

static void FUN_007ae2a0(int t1001, int a4)
{
    int buf1[5];
    int t1246;
    int t19;
    int n1 = *(int*)t1001;
    int n2 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)n1 >> 3) & 2031616) | (n1 & 64512)) >> 2) | (n1 & 248)) >> 3;
    int n3 = (unsigned int)n2 >> 11;
    unsigned char n4 = (unsigned char)n3 + (unsigned char)n3;
    unsigned char n5 = n4 + n4;
    int n6 = (unsigned int)n2 >> 5;
    unsigned char n7 = (unsigned char)n6 + (unsigned char)n6;
    unsigned char n8 = n2;
    unsigned char n9 = n8 + n8;
    unsigned char n10 = n9 + n9;
    *&buf1[0] = ((((((unsigned char)(n5 + n5) << 8) | (unsigned char)(n7 + n7)) << 8) | (unsigned char)(n10 + n10)) & 16777215) | (((((int)((unsigned int)n2 >> 13) & 7) << 8) | ((int)((unsigned int)n2 >> 9) & 3)) << 8) | ((int)((unsigned int)n2 >> 2) & 7);
    int n11 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)*(int*)((char*)t1001 + 8) >> 3) & 2031616) | (*(int*)((char*)t1001 + 8) & 64512)) >> 2) | (*(int*)((char*)t1001 + 8) & 248)) >> 3;
    int n12 = (unsigned int)n11 >> 11;
    unsigned char n13 = (unsigned char)n12 + (unsigned char)n12;
    unsigned char n14 = n13 + n13;
    int n15 = (unsigned int)n11 >> 5;
    unsigned char n16 = (unsigned char)n15 + (unsigned char)n15;
    unsigned char n17 = n11;
    unsigned char n18 = n17 + n17;
    unsigned char n19 = n18 + n18;
    *&buf1[1] = ((((((unsigned char)(n14 + n14) << 8) | (unsigned char)(n16 + n16)) << 8) | (unsigned char)(n19 + n19)) & 16777215) | (((((int)((unsigned int)n11 >> 13) & 7) << 8) | ((int)((unsigned int)n11 >> 9) & 3)) << 8) | ((int)((unsigned int)n11 >> 2) & 7);
    int n20 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)*(int*)((char*)t1001 + 0x14) >> 3) & 2031616) | (*(int*)((char*)t1001 + 0x14) & 64512)) >> 2) | (*(int*)((char*)t1001 + 0x14) & 248)) >> 3;
    int n21 = (unsigned int)n20 >> 11;
    unsigned char n22 = (unsigned char)n21 + (unsigned char)n21;
    unsigned char n23 = n22 + n22;
    int n24 = (unsigned int)n20 >> 5;
    unsigned char n25 = (unsigned char)n24 + (unsigned char)n24;
    unsigned char n26 = n20;
    unsigned char n27 = n26 + n26;
    unsigned char n28 = n27 + n27;
    *&buf1[2] = ((((((unsigned char)(n23 + n23) << 8) | (unsigned char)(n25 + n25)) << 8) | (unsigned char)(n28 + n28)) & 16777215) | (((((int)((unsigned int)n20 >> 13) & 7) << 8) | ((int)((unsigned int)n20 >> 9) & 3)) << 8) | ((int)((unsigned int)n20 >> 2) & 7);
    int n29 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)*(int*)((char*)t1001 + 0x2c) >> 3) & 2031616) | (*(int*)((char*)t1001 + 0x2c) & 64512)) >> 2) | (*(int*)((char*)t1001 + 0x2c) & 248)) >> 3;
    int n30 = (unsigned int)n29 >> 11;
    unsigned char n31 = (unsigned char)n30 + (unsigned char)n30;
    unsigned char n32 = n31 + n31;
    int n33 = (unsigned int)n29 >> 5;
    unsigned char n34 = (unsigned char)n33 + (unsigned char)n33;
    unsigned char n35 = n29;
    unsigned char n36 = n35 + n35;
    unsigned char n37 = n36 + n36;
    *&buf1[3] = ((((((unsigned char)(n32 + n32) << 8) | (unsigned char)(n34 + n34)) << 8) | (unsigned char)(n37 + n37)) & 16777215) | (((((int)((unsigned int)n29 >> 13) & 7) << 8) | ((int)((unsigned int)n29 >> 9) & 3)) << 8) | ((int)((unsigned int)n29 >> 2) & 7);
    int n38 = (unsigned int)((int)((unsigned int)(((int)((unsigned int)*(int*)((char*)t1001 + 0x34) >> 3) & 2031616) | (*(int*)((char*)t1001 + 0x34) & 64512)) >> 2) | (*(int*)((char*)t1001 + 0x34) & 248)) >> 3;
    int n39 = (unsigned int)n38 >> 11;
    unsigned char n40 = (unsigned char)n39 + (unsigned char)n39;
    unsigned char n41 = n40 + n40;
    int n42 = (unsigned int)n38 >> 5;
    unsigned char n43 = (unsigned char)n42 + (unsigned char)n42;
    unsigned char n44 = n38;
    unsigned char n45 = n44 + n44;
    unsigned char n46 = n45 + n45;
    *&buf1[4] = ((((((unsigned char)(n41 + n41) << 8) | (unsigned char)(n43 + n43)) << 8) | (unsigned char)(n46 + n46)) & 16777215) | (((((int)((unsigned int)n38 >> 13) & 7) << 8) | ((int)((unsigned int)n38 >> 9) & 3)) << 8) | ((int)((unsigned int)n38 >> 2) & 7);
    int r1 = FUN_007ad950(t1001, *(int*)a4 & 16777215, *(int*)((char*)a4 + 4) & 16777215, 2147483647);
    if ((unsigned int)r1 > 8) {
        t1246 = 0;
        do {
            t19 = 0;
            int n47 = *(int*)((char*)&buf1 + t1246 * 4);
            do {
                int n48 = *(int*)((char*)&buf1 + t19 * 4);
                if ((unsigned int)n47 < (unsigned int)n48) {
                    int r2 = FUN_007ad950(t1001, n47, n48, r1);
                    if ((unsigned int)r2 < (unsigned int)r1) {
                        r1 = r2;
                        *(int*)a4 = n47;
                        *(int*)((char*)a4 + 4) = n48;
                        if ((unsigned int)r2 <= 8) {
                            return;
                        }
                    }
                }
                ++t19;
            } while (t19 < 5);
            ++t1246;
        } while (t1246 < 5);
    }
}

extern "C" void __cdecl il2c_caller_007ae2a0(int t1001, int a4)
{
    FUN_007ae2a0(t1001, a4);
}
