// Link-time stand-in caller for 0x00f31b90 (tools/matching/ltcg.py). Nothing outside the original's /GL set calls
// that function, so the linker gave it register arguments (the object in eax, the value in xmm2). It is not a
// decompilation.
struct Sub;
float FUN_00f31b90(Sub* s, float t);

void keep_alive_00f31b90(void** arguments, float* result)
{
#pragma comment(linker, "/EXPORT:" __FUNCDNAME__)
    *result = FUN_00f31b90((Sub*)arguments[0], *(float*)arguments[1]);
}
