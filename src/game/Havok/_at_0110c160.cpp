// Functions near 0x0110c160 whose own source file is not known yet.
#include "types.h"

struct hkFeatureEntry {
    unsigned short idx[8];       // 16 bytes
};

struct hkTriangleUtil {
    int  mCountA_00;             // 0x00
    int  mCountB_04;             // 0x04
    char pad_08[0x24];
    hkFeatureEntry mFeatA0_2c;   // 0x2c
    hkFeatureEntry mFeatA1_3c;   // 0x3c
    hkFeatureEntry mFeatA2_4c;   // 0x4c
    char pad_5c[0x90];
    hkFeatureEntry mFeatB0_ec;   // 0xec
    hkFeatureEntry mFeatB1_fc;   // 0xfc
    hkFeatureEntry mFeatB2_10c;  // 0x10c

    void checkForChangesAndUpdateCache(void* out);   // 0x00cd00
};

struct hkFeatureIndexOut {
    unsigned short a;            // 0x0  min
    unsigned short b;            // 0x2  median
    unsigned short c;            // 0x4  max
    unsigned short field_6;      // 0x6
    char           countA;       // 0x8
    char           countB;       // 0x9
};

// @ 0x0110cd00
void hkTriangleUtil::checkForChangesAndUpdateCache(void* outv) {
    hkFeatureIndexOut* out = (hkFeatureIndexOut*)outv;
    unsigned short* arr = (unsigned short*)outv;

    out->countA = (char)mCountA_00;
    out->countB = (char)mCountB_04;

    int cntA = mCountA_00;
    unsigned short uVar1 = mFeatA0_2c.idx[0];      // ax
    if (cntA >= 2) {
        unsigned short uVar3 = mFeatA1_3c.idx[0];  // dx
        int flag = 0;                              // bx
        if (uVar3 > uVar1) {
            unsigned short t = uVar3; uVar3 = uVar1; uVar1 = t; flag = 1;
        }
        if (cntA > 2) {
            unsigned short uVar4 = mFeatA2_4c.idx[0];  // si
            if (uVar4 > uVar1) {
                unsigned short t = uVar4; uVar4 = uVar1; uVar1 = t; flag++;
            }
            if (flag == 1) {
                unsigned short t = uVar4; uVar4 = uVar3; uVar3 = t;
            }
            arr[2] = uVar4;
        }
        arr[1] = uVar3;
    }
    arr[0] = uVar1;

    int cntB = mCountB_04;
    uVar1 = mFeatB0_ec.idx[0];
    if (cntB >= 2) {
        unsigned short uVar3 = mFeatB1_fc.idx[0];
        int flag = 0;
        if (uVar3 > uVar1) {
            unsigned short t = uVar3; uVar3 = uVar1; uVar1 = t; flag = 1;
        }
        if (cntB > 2) {
            unsigned short uVar4 = mFeatB2_10c.idx[0];
            if (uVar4 > uVar1) {
                unsigned short t = uVar4; uVar4 = uVar1; uVar1 = t; flag++;
            }
            if (flag == 1) {
                unsigned short t = uVar4; uVar4 = uVar3; uVar3 = t;
            }
            arr[mCountA_00 + 2] = uVar4;
        }
        arr[mCountA_00 + 1] = uVar3;
        arr[mCountA_00] = uVar1;
        return;
    }
    arr[mCountA_00] = uVar1;
}

