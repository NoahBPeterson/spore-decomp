// Link-time build of overlapRemoveNulls 0x0108e2c0 (tools/matching/ltcg.py). Retail takes the array in eax: under /GL + link /LTCG a
// function that nothing outside the set calls gets register arguments. The exported caller only keeps the function alive; it
// stands for no retail function.
template <class T> class hkArray_s0108_e080;
void overlapRemoveNulls(hkArray_s0108_e080<void*>&);
extern "C" __declspec(dllexport) void Keep_0108e2c0(hkArray_s0108_e080<void*>* a) { overlapRemoveNulls(*a); }
