// Link-time stubs for FUN_00e4eef0 0x00e4eef0 (tools/matching/ltcg.py): built with /GL + link /LTCG.
// FUN_00e4eef0 is only called from /GL code, so link /LTCG returns its float in xmm0; it is kept alive through an
// exported caller instead of being exported itself (an export would pin the standard st(0) return).
float FUN_00e4eef0(int n);

extern "C" __declspec(dllexport) __declspec(noinline) float KeepFUN_00e4eef0(int n)
{
    return FUN_00e4eef0(n) + 1.0f;
}
