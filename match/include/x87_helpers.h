// x87_helpers.h -- inline-assembly x87 rounding helpers (2026-12-28).
//
// cl 15.00 and cl 13.10 turn a float/double to integer cast into a call to the truncating CRT helper (_ftol2), where
// retail emits a bare x87 fld/fistp that rounds to the current FPU rounding mode. These mirror X87RoundToInt64 in
// sse_helpers.h for 32-bit int (fistp dword) and double input (fld qword).
#ifndef MATCH_X87_HELPERS_H
#define MATCH_X87_HELPERS_H

// round to nearest into 64 bits on the x87 stack from a double (fld; fistp qword)
__forceinline __int64 X87RoundToInt64FromDouble(double f)
{
    __declspec(align(8)) __int64 r;
    __asm {
        fld   qword ptr [f]
        fistp qword ptr [r]
    }
    return r;
}

// round to nearest into 32 bits on the x87 stack (fld; fistp dword)
__forceinline int X87RoundToInt(float f)
{
    int r;
    __asm {
        fld   dword ptr [f]
        fistp dword ptr [r]
    }
    return r;
}

// Read/write the x87 control word (fnstcw/fldcw) directly on a caller's local, as the
// control-word setters SP::FPUSetPrecision/FPUSetRounding/FPUMaskFlags/FPUGetFlags do.
// Macros keep the local addressable so the updates use its stack slot in place; a helper
// returning the word by value moves the updates into a register and changes the bytes.
#define X87ReadControlWord(cw) do { (cw) = 0; __asm { fnstcw word ptr [cw] } } while (0)
#define X87WriteControlWord(cw) __asm { fldcw word ptr [cw] }

#endif  // MATCH_X87_HELPERS_H
