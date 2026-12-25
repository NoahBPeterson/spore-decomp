// Link-time build of buildSelectedBit 0x011084f0 (tools/matching/ltcg.py); the exported caller only keeps it alive.
void buildSelectedBit(int, unsigned int*);
extern "C" __declspec(dllexport) void Keep_011084f0(int v, unsigned int* b) { buildSelectedBit(v, b); }
