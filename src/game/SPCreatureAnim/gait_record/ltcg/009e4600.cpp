// Link-time stubs for GaitTable::SampleAt 0x009e4600 (tools/matching/ltcg.py). This one function was built with
// /GL + link /LTCG: its code depends on facts about the callees -- CurveClamp2's scratch registers decide whether
// `this` stays in edx across the CurveClamp2 call (retail keeps it there) -- and which arguments Sample reads without
// writing. The stub below supplies exactly those facts. Facts, not decompilations.
//
// World exports: SampleAt and Sample are reachable from outside the /GL set in the original, so LTCG must keep their
// thiscall (ecx) conventions.
#pragma comment(linker, "/EXPORT:?SampleAt@GaitTable@@QAEXMMMHHHH@Z")
#pragma comment(linker, "/EXPORT:?Sample@GaitTable@@QAEXMH_NI@Z")
#pragma comment(linker, "/EXPORT:?CurveClamp2@@YGMPAM@Z")

// ---- ltcgstub for 009dc7a0: kill set eax,ecx,xmm0-xmm3; convention stdcall (ret 4) ----
// ---- calleesum stub for 009dc7a0: reads and writes both floats at v and returns a float, like the original ----
__declspec(noinline) float __stdcall CurveClamp2(float* v)
{
    int cs = 0;
    volatile float scratch = v[1] + 1.0f;     // kill xmm0-xmm3 on entry
    scratch = v[0] * 2.0f;
    cs += (int)v[1];                          // kill eax, and ecx below: `shl r, cl` goes through cl
    float r = (float)(cs << 1);
    v[1] = r * r + 1.0f;
    v[0] = v[1] * 2.0f;
    return (float)cs;
}
