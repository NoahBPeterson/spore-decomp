// Slice s0129e3a0: dynamic initializer that constructs a 4x4 identity matrix temporary
// on the stack and assigns it to the global at 0x015f3ca0.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE

struct Matrix4 {
    float m[16];
    Matrix4(float a0, float a1, float a2, float a3,
            float b0, float b1, float b2, float b3,
            float c0, float c1, float c2, float c3,
            float d0, float d1, float d2, float d3) {
        m[0] = a0; m[1] = a1; m[2] = a2; m[3] = a3;
        m[4] = b0; m[5] = b1; m[6] = b2; m[7] = b3;
        m[8] = c0; m[9] = c1; m[10] = c2; m[11] = c3;
        m[12] = d0; m[13] = d1; m[14] = d2; m[15] = d3;
    }
};

extern Matrix4 g_015f3ca0;   // 0x015f3ca0

// @ 0x0129e3a0
void FUN_0129e3a0() {
    g_015f3ca0 = Matrix4(
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f);
}
