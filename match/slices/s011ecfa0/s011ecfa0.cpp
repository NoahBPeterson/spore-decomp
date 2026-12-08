// 0x011ecfa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011ecf70/s011ecf70.cpp.

// @ 0x011ecfa0
extern "C" char* __cdecl FUN_011ecfa0(char* p, __int64 v)
{
    if (v > 0) {
        p = FUN_011ecfa0(p, v / 10);
        *p++ = (char)('0' + v % 10);
    }
    return p;
}
