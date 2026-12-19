// Link-time build of FUN_00efc570 0x00efc570 (tools/matching/ltcg.py). Retail takes the object in eax and the camera in ecx:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported caller only keeps
// the function alive; it stands for no retail function.
bool __cdecl FUN_00efc570(void*, void*, float);
extern "C" __declspec(dllexport) bool Keep_00efc570(void* a, void* b, float f) { return FUN_00efc570(a, b, f); }
