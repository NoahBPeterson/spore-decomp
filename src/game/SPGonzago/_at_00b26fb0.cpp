// Functions near 0x00b26fb0 whose own source file is not known yet.
#include "eastl/string.h"
struct SavedGameHeaderRecord {
    eastl::string16 mName0;
    eastl::string16 mName1;
    eastl::string16 mName2;
    int m30;
    int m34;
    int m38;
    int m3C;
    int m40;
    int m44;
    int m48;
    int m4C;
    int m50;
    int m54;
    int m58;
    int m5C;
    int m60;
    int m64;
    int m68;
    int m6C;
    int m70;
    int m74;
    int m78;
    int m7C;
    int m80;
    int m84;
    int m88;
    int m8C;
    int m90;
    int m94;
    int m98;
    int m9C;
    int mA0;
    int mA4;
    int mA8;
    unsigned char mAC;
    unsigned char mAD;
    int mB0;
    int mB4;
    int mB8;
};


// @ 0x00b26fb0
extern "C" int __fastcall FUN_00b26fb0(char* self, int edx_unused, int a4)
{
    int srcAddr;
    int dstAddr;
    int name0End;
    int name0Begin;
    int dstString0;
    int srcString1;
    int dstString1;
    int name1End;
    int name1Begin;
    int srcString2;
    int dstString2;
    int name2End;
    int name2Begin;
    srcAddr = (int)((int)(a4));
    dstAddr = (int)((int)(self));
    if (srcAddr != dstAddr) {
        name0End = (int)(*(int*)((char*)(srcAddr) + 4));
        name0Begin = (int)(*(int*)((char*)(srcAddr)));
        dstString0 = (int)(dstAddr);
        ((eastl::basic_string<wchar_t, eastl::allocator>*)(dstString0))->assign((const wchar_t*)(name0Begin), (const wchar_t*)(name0End));
    }
    srcString1 = (int)(srcAddr + (int)16);
    dstString1 = (int)(dstAddr + (int)16);
    if (srcString1 != dstString1) {
        name1End = (int)(*(int*)((char*)(srcString1) + 4));
        name1Begin = (int)(*(int*)((char*)(srcString1)));
        ((eastl::basic_string<wchar_t, eastl::allocator>*)(dstString1))->assign((const wchar_t*)(name1Begin), (const wchar_t*)(name1End));
    }
    srcString2 = (int)(srcAddr + (int)32);
    dstString2 = (int)(dstAddr + (int)32);
    if (srcString2 != dstString2) {
        name2End = (int)(*(int*)((char*)(srcString2) + 4));
        name2Begin = (int)(*(int*)((char*)(srcString2)));
        ((eastl::basic_string<wchar_t, eastl::allocator>*)(dstString2))->assign((const wchar_t*)(name2Begin), (const wchar_t*)(name2End));
    }
    SavedGameHeaderRecord* dstRecord = (SavedGameHeaderRecord*)dstAddr;
    SavedGameHeaderRecord* srcRecord = (SavedGameHeaderRecord*)srcAddr;
    dstRecord->m30 = srcRecord->m30;
    dstRecord->m34 = srcRecord->m34;
    dstRecord->m38 = srcRecord->m38;
    dstRecord->m3C = srcRecord->m3C;
    dstRecord->m40 = srcRecord->m40;
    dstRecord->m44 = srcRecord->m44;
    dstRecord->m48 = srcRecord->m48;
    dstRecord->m4C = srcRecord->m4C;
    dstRecord->m50 = srcRecord->m50;
    dstRecord->m54 = srcRecord->m54;
    dstRecord->m58 = srcRecord->m58;
    dstRecord->m5C = srcRecord->m5C;
    dstRecord->m60 = srcRecord->m60;
    dstRecord->m64 = srcRecord->m64;
    dstRecord->m68 = srcRecord->m68;
    dstRecord->m6C = srcRecord->m6C;
    dstRecord->m70 = srcRecord->m70;
    dstRecord->m74 = srcRecord->m74;
    dstRecord->m78 = srcRecord->m78;
    dstRecord->m7C = srcRecord->m7C;
    dstRecord->m80 = srcRecord->m80;
    dstRecord->m84 = srcRecord->m84;
    dstRecord->m88 = srcRecord->m88;
    dstRecord->m8C = srcRecord->m8C;
    dstRecord->m90 = srcRecord->m90;
    dstRecord->m94 = srcRecord->m94;
    dstRecord->m98 = srcRecord->m98;
    dstRecord->m9C = srcRecord->m9C;
    dstRecord->mA0 = srcRecord->mA0;
    dstRecord->mA4 = srcRecord->mA4;
    dstRecord->mA8 = srcRecord->mA8;
    dstRecord->mAC = srcRecord->mAC;
    dstRecord->mAD = srcRecord->mAD;
    dstRecord->mB0 = srcRecord->mB0;
    dstRecord->mB4 = srcRecord->mB4;
    dstRecord->mB8 = srcRecord->mB8;
    return (int)dstRecord;
}
