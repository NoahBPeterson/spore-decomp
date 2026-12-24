// Link-time build of hkWorld_registerContactMgrFactories 0x01082df0 (tools/matching/ltcg.py). Retail takes the world in eax: under /GL + link /LTCG a
// function that nothing outside the set calls gets register arguments. The exported caller only keeps the function alive; it
// stands for no retail function.
class hkWorld_s00ae_f610; class hkCollisionDispatcher_s0108_2350;
void hkWorld_registerContactMgrFactories(hkWorld_s00ae_f610*, hkCollisionDispatcher_s0108_2350*);
// The caller has an aligned local: its frame then uses ebx, so the dispatcher goes on the stack as in retail.
extern "C" __declspec(dllexport) void Keep_01082df0(hkWorld_s00ae_f610* w, hkCollisionDispatcher_s0108_2350* d, float* o)
{
    __declspec(align(16)) float v[4];
    v[0] = o[0];
    v[1] = o[1];
    hkWorld_registerContactMgrFactories(w, d);
    o[2] = v[0];
    o[3] = v[1];
}
