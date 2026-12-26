// C++ lifetime context for a native exception-cleanup group. The manifest row
// selects the cleanup entry; the types are lifetime views, not recovered classes.

struct Sub24 { void f(); };                        // 0x005725a0
struct cVectorBase { void DtorSharedLibVec(); };   // 0x005c7f10
struct WideStr { void DeallocateSelf(); };         // 0x00933960

struct Part0_s0120e760 {
    unsigned char mUnmodeled[8];
    Part0_s0120e760();
    ~Part0_s0120e760() { ((Sub24*)this)->f(); }
};
struct Part1_s0120e760 {
    unsigned char mUnmodeled[20];
    Part1_s0120e760();
    ~Part1_s0120e760() { ((cVectorBase*)this)->DtorSharedLibVec(); }
};
struct Part2_s0120e760 {
    unsigned char mUnmodeled[16];
    Part2_s0120e760();
    ~Part2_s0120e760() { ((WideStr*)this)->DeallocateSelf(); }
};

struct ArrayLifetime_0120e760 {
    Part0_s0120e760 mPart0;
    Part1_s0120e760 mPart1;
    Part2_s0120e760 mPart2[4];
    ArrayLifetime_0120e760(void (*initialize)());
};

// Retail cleanup group 0x0120e760; FuncInfo 0x14fc2f0.
// @ 0x0120e760
ArrayLifetime_0120e760::ArrayLifetime_0120e760(void (*initialize)())
{
    initialize();
}
