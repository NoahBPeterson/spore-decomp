// Link-time build of ApplyHintsToStrokeGlyph 0x008cae30 (tools/matching/ltcg.py). Retail takes the stroke width in eax and the
// rest on the stack: under /GL + link /LTCG a function that nothing outside the set calls gets register arguments. The exported
// caller only keeps the function alive; it stands for no retail function.
struct GlyphClass;
void ApplyHintsToStrokeGlyph(GlyphClass*, int, int, int, int);
extern "C" __declspec(dllexport) void Keep_008cae30(GlyphClass* g, int x, int y, int f, int v) { ApplyHintsToStrokeGlyph(g, x, y, f, v); }
