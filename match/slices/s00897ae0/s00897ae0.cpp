// @ 0x00897ae0
struct Ranges {
    char pad0[0x2c];
    short* mpEnd0;      // 0x2c
    short* mpEnd1;      // 0x30
    char pad1[0x68 - 0x34];
    int* mpBegin;       // 0x68
    int* mpEnd;        // 0x6c

    void Get(unsigned a, unsigned b, int* outA, int* outB);
};

void Ranges::Get(unsigned a, unsigned b, int* outA, int* outB)
{
    int va = (a < (unsigned)(mpEnd - mpBegin)) ? mpBegin[a] : (int)(mpEnd1 - mpEnd0);
    *outA = va;
    int vb = (b < (unsigned)(mpEnd - mpBegin)) ? mpBegin[b] : (int)(mpEnd1 - mpEnd0);
    *outB = vb;
}
