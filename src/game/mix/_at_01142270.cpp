// Adds c[i], scaled by a ramp from a to b, into the 16 coefficients of d.

// @ 0x01142270
extern "C" void FUN_01142270(float a, float b, float* c, float* d)
{
    float f = (b - a) * 0.05882353f;
    d[0]  = (f + a) * c[0] + d[0];
    d[1]  = (f * 2.0f + a) * c[1] + d[1];
    d[2]  = (f * 3.0f + a) * c[2] + d[2];
    d[3]  = (f * 4.0f + a) * c[3] + d[3];
    d[4]  = (f * 5.0f + a) * c[4] + d[4];
    d[5]  = (f * 6.0f + a) * c[5] + d[5];
    d[6]  = (f * 7.0f + a) * c[6] + d[6];
    d[7]  = (f * 8.0f + a) * c[7] + d[7];
    d[8]  = (f * 9.0f + a) * c[8] + d[8];
    d[9]  = (f * 10.0f + a) * c[9] + d[9];
    d[10] = (f * 11.0f + a) * c[10] + d[10];
    d[11] = (f * 12.0f + a) * c[11] + d[11];
    d[12] = (f * 13.0f + a) * c[12] + d[12];
    d[13] = (f * 14.0f + a) * c[13] + d[13];
    d[14] = (f * 15.0f + a) * c[14] + d[14];
    d[15] = (f * 16.0f + a) * c[15] + d[15];
}
