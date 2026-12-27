// Adds *src, scaled by the falling ramp 16/17 .. 1/17, into 16 coefficients, then clears *src.

// @ 0x01142100
extern "C" void FUN_01142100(float* src, float* dst)
{
    dst[0]  = *src * 0.94117647f + dst[0];
    dst[1]  = *src * 0.88235294f + dst[1];
    dst[2]  = *src * 0.82352942f + dst[2];
    dst[3]  = *src * 0.76470590f + dst[3];
    dst[4]  = *src * 0.70588237f + dst[4];
    dst[5]  = *src * 0.64705884f + dst[5];
    dst[6]  = *src * 0.58823532f + dst[6];
    dst[7]  = *src * 0.52941179f + dst[7];
    dst[8]  = *src * 0.47058824f + dst[8];
    dst[9]  = *src * 0.41176471f + dst[9];
    dst[10] = *src * 0.35294119f + dst[10];
    dst[11] = *src * 0.29411766f + dst[11];
    dst[12] = *src * 0.23529412f + dst[12];
    dst[13] = *src * 0.17647059f + dst[13];
    dst[14] = *src * 0.11764706f + dst[14];
    dst[15] = *src * 0.05882353f + dst[15];
    *src = 0.0f;
}
