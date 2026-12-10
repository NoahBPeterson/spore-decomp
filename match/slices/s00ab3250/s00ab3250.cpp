// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct Entry16 {
    int mLo;
    int mHi;
    int mType;
    int mPad;
};
struct Slotted {
    char pad[0xf0];
    char mSub[0x48];        // +0xf0
    int mA0;       // +0x138
    int mA1;       // +0x13c
    int mB0;       // +0x140
    int mB1;       // +0x144
};
extern "C" void __cdecl FUN_00a6c7a0(void* sub, int zero, int* pCount, Entry16** pOut, int* pMax);   // 0x00a6c7a0

// @ 0x00ab3250
extern "C" int __cdecl FUN_00ab3250(void* unused, Slotted* self, Entry16* out, int max)
{
    int n = 0;
    FUN_00a6c7a0(self->mSub, 0, &n, &out, &max);
    int lo = self->mA0;
    int hi = self->mA1;
    if ((lo & hi) != -1) {
        ++n;
        if (max > 0) {
            out->mLo = lo;
            out->mHi = hi;
            out->mType = 5;
            ++out;
            --max;
        }
    }
    lo = self->mB0;
    hi = self->mB1;
    if ((lo & hi) != -1) {
        ++n;
        if (max > 0) {
            out->mLo = lo;
            out->mHi = hi;
            out->mType = 5;
        }
    }
    return n;
}
