// Link-time build of MapPixelTransparent 0x007ad400 (tools/matching/ltcg.py). MapBlock (0x007ada40) in the same file
// calls it. No parameter of it is allocated to a scratch register, so link-time code generation keeps all three on the
// stack, but the function must not be exported: an export changes the registers of the third round. The exported caller only
// keeps MapBlock alive; it stands for no retail function.
void MapBlock(const unsigned int* src, unsigned char* dst, unsigned int c0, unsigned int c1, int mode);
extern "C" __declspec(dllexport) void Keep_007ad400(const unsigned int* s, unsigned char* d, unsigned int a, unsigned int b, int m)
{
    MapBlock(s, d, a, b, m);
}
