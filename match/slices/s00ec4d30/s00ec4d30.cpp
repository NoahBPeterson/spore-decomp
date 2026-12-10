// 0x00ec4d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec40b0/s00ec40b0.cpp.
extern "C" int __cdecl FUN_00ec4ac0(...);

extern "C" int __cdecl FUN_00ec4d30(int a4, int a8, int a12)
{
    int t1006;
    t1006 = (int)FUN_00ec4ac0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    if (t1006 != (int)(a8)) {
        if ((unsigned __int64)*(__int64*)((char*)((int)(a12))) >= (unsigned __int64)*(__int64*)((char*)(t1006))) {
            return (int)(t1006);
        }
    }
    t1006 = (int)((int)(a8));
    return (int)(t1006);
}
