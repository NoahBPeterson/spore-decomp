// Functions near 0x007553b0 whose own source file is not known yet.
#include <intrin.h>

struct Target755240 {
    int Do(int a); // 0x00755240
};

int __cdecl FUN_007553b0(int a, Target755240* t);  // moved to SPGraphicsModelUtilities.cpp

// The caller declares this function with no parameters (a placeholder spelling);
// define that exact symbol so its reference resolves. It is invoked through a
// bool (__cdecl *)(SP::cJob&, void*) pointer, so the two arguments are on the
// stack; forward them to the byte-exact definition above.
void __cdecl JobContinuationStep()
{
    struct Args { int a; Target755240* t; };
    Args& args = *(Args*)((char*)_AddressOfReturnAddress() + 4);
    FUN_007553b0(args.a, args.t);
}
