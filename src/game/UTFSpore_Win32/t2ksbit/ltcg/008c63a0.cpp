// Link-time build of MergeBits 0x008c63a0 (tools/matching/ltcg.py). Retail takes the two glyphs in eax and ecx and the bit
// position in dl: under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported
// caller only keeps the function alive; it stands for no retail function.
struct SbitGlyphInfo;
void MergeBits(SbitGlyphInfo*, SbitGlyphInfo*, unsigned char, unsigned char, unsigned char);
extern "C" __declspec(dllexport) void Keep_008c63a0(SbitGlyphInfo* d, SbitGlyphInfo* s, unsigned char b, unsigned char r, unsigned char m) { MergeBits(d, s, b, r, m); }
