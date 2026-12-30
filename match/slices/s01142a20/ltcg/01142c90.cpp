// Link-time stub for the mixer slice 0x01142c90 (tools/matching/ltcg.py): the scaled-ramp helper it calls
// (0x01142100, matched in src/game/mix/_at_01142100.cpp) writes only xmm0 of the xmm registers, which lets link /LTCG keep the caller's
// zero in xmm1 across the call. The body is that function's own source.
#pragma comment(linker, "/EXPORT:_FUN_01142c90")
#pragma comment(linker, "/EXPORT:_FUN_01142100")

extern "C" __declspec(noinline) void FUN_01142100(float* src, float* dst)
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

// Stub, not a decompilation: without it the link-time compiler sees no address of the mixer globals taken anywhere and
// keeps g_numChannels and the channel tables in registers across the call above. Retail reloads them after the call.
// This export, which nothing calls, takes their addresses.
#pragma comment(linker, "/EXPORT:_ltcgstub_escape")
extern "C" int g_numChannels;
extern "C" int* g_16e8084;
extern "C" int* g_16f16fc;
extern "C" float* gMixChannelAccumulator;
extern "C" float gMixOutputAccumulator[];
struct MixerGlobals_s01142a80;
extern "C" MixerGlobals_s01142a80 g_16e8078;
extern "C" void* g_mixvoices;
extern "C" void* g_16e8120;
extern "C" float* g_16e8124;
extern "C" int g_16e8074;
extern "C" int g_16e8080;
extern "C" int g_16e8178;
extern "C" int g_16f1700;
extern "C" void ltcgstub_escape(const void** p)
{
    p[0] = &g_numChannels;
    p[1] = &g_16e8084;
    p[2] = &g_16f16fc;
    p[3] = &gMixChannelAccumulator;
    p[4] = gMixOutputAccumulator;
    p[7] = &g_16e8078;
    p[8] = &g_mixvoices;
    p[9] = &g_16e8120;
    p[10] = &g_16e8124;
    p[11] = &g_16e8074;
    p[12] = &g_16e8080;
    p[13] = &g_16e8178;
    p[14] = &g_16f1700;
}
