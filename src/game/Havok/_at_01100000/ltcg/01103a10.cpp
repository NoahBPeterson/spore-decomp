// Link-time build of hkAgent3Input_setAtTime 0x01103a10 (tools/matching/ltcg.py). Retail takes the source in esi and the scratch
// space in edi: under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported
// caller only keeps the function alive; it stands for no retail function.
struct hkAgent3Input; struct hkAgent3Source; struct hkAgent3Scratch; void hkAgent3Input_setAtTime(hkAgent3Input*, const hkAgent3Source*, hkAgent3Scratch*);
// The output is a local of the caller, as in retail, which keeps its address on the stack.
extern "C" __declspec(dllexport) void Keep_01103a10(const hkAgent3Source* s, hkAgent3Scratch* c, char* r)
{
    __declspec(align(16)) char out[0x50];
    hkAgent3Input_setAtTime((hkAgent3Input*)out, s, c);
    for (int i = 0; i < 0x50; i++)
        r[i] = out[i];
}
