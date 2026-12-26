// The constructor of the object whose destructor is at 0x00ed8610 (SPEditors/_at_00ed0000.cpp).  Kept in its own file:
// retail's caller (0x00edeb20) does not know which registers it leaves alone.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_148a22c[];

struct RefSlots_s00ed85e0 {
    const void* mpVTable;     // +0x00
    void* mRefs[9];           // +0x04

    RefSlots_s00ed85e0* FUN_00ed85e0();
};

// @ 0x00ed85e0
RefSlots_s00ed85e0* RefSlots_s00ed85e0::FUN_00ed85e0()
{
    mpVTable = g_148a22c;
    mRefs[0] = 0;
    mRefs[1] = 0;
    mRefs[2] = 0;
    mRefs[3] = 0;
    mRefs[4] = 0;
    mRefs[5] = 0;
    mRefs[6] = 0;
    mRefs[7] = 0;
    mRefs[8] = 0;
    return this;
}
