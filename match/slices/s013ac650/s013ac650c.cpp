#include <xmmintrin.h>
// /arch:SSE matrix initializers of slice s013ac650 (rows {1,0,0,1},{0,1,0,0},{0,0,1,0},{0,0,0,0}).
struct __declspec(align(16)) Vector4c {
    __m128 v;
    Vector4c(float a, float b, float c, float d) {
        __declspec(align(16)) float t[4];
        t[0] = a; t[1] = b; t[2] = c; t[3] = d;
        v = *(__m128*)t;
    }
};
struct Matrix4c {
    Vector4c r[4];
    __forceinline Matrix4c& SetIdentity() {
        r[0].v = Vector4c(1.0f, 0.0f, 0.0f, 1.0f).v;
        r[1].v = Vector4c(0.0f, 1.0f, 0.0f, 0.0f).v;
        r[2].v = Vector4c(0.0f, 0.0f, 1.0f, 0.0f).v;
        r[3].v = Vector4c(0.0f, 0.0f, 0.0f, 0.0f).v;
        return *this;
    }
};
extern Matrix4c g_01718aa0, g_01718a60, g_01718a20;
// @ 0x013B8E50
void FUN_013b8e50() { g_01718aa0.SetIdentity(); }
// @ 0x013B8EF0
void FUN_013b8ef0() { g_01718a60.SetIdentity(); }
// @ 0x013B8F90
void FUN_013b8f90() { g_01718a20.SetIdentity(); }
