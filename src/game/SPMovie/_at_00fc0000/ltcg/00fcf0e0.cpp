// Link-time build of ReadCachedBit 0x00fcf0e0 (tools/matching/ltcg.py). Retail takes the cache in eax: under /GL + link /LTCG a
// function that nothing outside the set calls gets register arguments. The exported caller only keeps the function alive; it
// stands for no retail function.
struct BitCache; unsigned int ReadCachedBit(BitCache*);
extern "C" __declspec(dllexport) unsigned int Keep_00fcf0e0(BitCache* s) { return ReadCachedBit(s); }
