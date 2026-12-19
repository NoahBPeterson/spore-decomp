// Link-time stub for the weight-plane rotation 0x01164140 (tools/matching/ltcg.py): this code was built with /GL +
// link /LTCG and its only caller is in the same set, so link /LTCG passes the buffer in eax. This exported caller
// stands in for 0x01164200; it is a stub, not a decompilation.
void FUN_01164140(float* dst);

__declspec(dllexport) __declspec(noinline) void keep_alive_01164140(float* planes)
{
    FUN_01164140(planes);
}
