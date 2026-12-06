// Link-time stubs for MapBlock 0x007ada40 (tools/matching/ltcg.py).
// Retail builds SPGraphicsTextureUtilities with /GL + link /LTCG:
// - MapBlock (0x007ada40) is called only from eadxt (0x007af59f) in the same TU, so MdmAllowFlexParams is active
//   (placing OPENTERLOAD before OPPROLOGEND so SchmdRestoreProEpi keeps retail's floated push ebx/ebp/esi/edi even
//   though push edi lands 77 tuples in), while keeping all 5 arguments on the stack.
// - MapPixelTransparent (0x007ad400) keeps its plain cdecl convention (exported here so LTCG does not registerize it).
// - MapPixelOpaque_7ad2e0 (static __declspec(noinline)) gets retail's LTCG register convention (pix in ecx, pal in eax).
typedef unsigned int u32;
typedef unsigned char u8;
void MapBlock(const u32* src, u8* dst, u32 c0, u32 c1, int mode);
void call_mapblock(const u32* s, u8* d, u32 a, u32 b, int m) {
    MapBlock(s, d, a, b, m);
    MapBlock(s + 1, d + 8, a + 1, b + 1, m ^ 1);
}
#pragma comment(linker, "/EXPORT:?call_mapblock@@YAXPBIPAEIIH@Z")
#pragma comment(linker, "/EXPORT:?MapPixelTransparent@@YAIIPAI0@Z")
