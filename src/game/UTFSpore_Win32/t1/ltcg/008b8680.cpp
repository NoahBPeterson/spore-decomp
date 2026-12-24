// Link-time build of GetT1FontMatrix 0x008b8680 (tools/matching/ltcg.py). Retail takes the font in ebx:
// under /GL + link /LTCG a function that nothing outside the set calls gets register arguments.
// The exported caller only keeps the function alive; it stands for no retail function.
// tsi_T1Find has the standard convention in retail (other files call it), so it is exported.
int util_FixDiv(unsigned int, unsigned int);
#pragma comment(linker, "/EXPORT:_tsi_T1Find")
extern "C" void GetT1FontMatrix(struct T1Class*);
extern "C" __declspec(dllexport) void Keep_008b8680(struct T1Class* t) { GetT1FontMatrix(t); }
// ATOFixed and its exponent reader, so that the target passes the string as retail does (eax)
typedef unsigned char uint8; typedef unsigned short uint16;
static __declspec(noinline) short Atoi_008b6a20(const uint8* p)
{
    uint16 v = 0;
    uint8 sign;
    while (!((sign = *p) >= '0' && sign <= '9') && sign != '-')
        p++;
    if (sign == '-')
        p++;
    for (; *p >= '0' && *p <= '9'; p++)
        v = (uint16)(v * 10 + *p - '0');
    return sign == '-' ? -(short)v : (short)v;
}
extern "C" __declspec(noinline) inline int ATOFixed(const uint8* p, int scale)
{
    uint8 sign;
    int v = 0;
    while (!((sign = *p) >= '0' && sign <= '9') && sign != '-' && sign != '.')
        p++;
    if (sign == '-')
        p++;
    for (; *p >= '0' && *p <= '9'; p++)
        v = v * 10 + *p - '0';
    v <<= 16;
    if (*p == '.') {
        int num = 0, den = 1;
        for (p++; *p >= '0' && *p <= '9'; p++)
            if (den < 100000000) {
                den *= 10;
                num = num * 10 + *p - '0';
            }
        int e = 0;
        if (*p == 'E' || *p == 'e')
            e = Atoi_008b6a20(p + 1);
        e += scale;
        for (; e > 0; e--)
            num *= 10;
        for (e = -e; e > 0; e--)
            den *= 10;
        v += util_FixDiv(num, den);
    }
    return sign == '-' ? -v : v;
}
// an inline function is only emitted where something uses it
extern "C" __declspec(dllexport) int KeepATOFixed_008b8680(const uint8* p, int scale) { return ATOFixed(p, scale); }
