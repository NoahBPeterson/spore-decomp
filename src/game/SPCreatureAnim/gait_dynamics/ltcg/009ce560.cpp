// Link-time build of RenormStyleWeights 0x009ce560 (tools/matching/ltcg.py). Retail takes the weights in eax and their count in
// edi: under /GL + link /LTCG a function that nothing outside the set calls gets register arguments.
extern void __cdecl RenormStyleWeights(float* e, int n);

extern "C" __declspec(dllexport) void __cdecl Keep_009ce560(float* e, int n)
{
    RenormStyleWeights(e, n);
    RenormStyleWeights(e, n + 1);
}
