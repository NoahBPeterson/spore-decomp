// Link-time stubs for QuatFromAxisAngle 0x009b9a00: the exported wrappers only keep the functions alive.
float FUN_009b39e0(float);
float* QuatFromAxisAngle(float angle, float out[4], float unused);
extern "C" __declspec(dllexport) float Keep_009b39e0_for_009b9a00(float v) { return FUN_009b39e0(v); }
extern "C" __declspec(dllexport) float* Keep_009b9a00(float a, float* o) { return QuatFromAxisAngle(a, o, 0.0f); }
