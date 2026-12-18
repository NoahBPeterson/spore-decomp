// Link-time stub for cTree::MapEntry (map operator[]) 0x00f0fe60 (tools/matching/ltcg.py): the insert helper it
// calls (0x00abff10, eastl rbtree DoInsertValue) only reads the value it is given. Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?MapEntry@cTree@@QAEPAIPBI@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@cTree@@QAE?AUMapEntryIter@@U2@ABUMapEntryPair@@UMapEntryTrueType@@@Z")

struct cMapNode;
struct MapEntryValue { int a, b; };
struct MapEntryPair { unsigned first; MapEntryValue second; };
struct MapEntryIter {
    cMapNode* mpNode;
    explicit MapEntryIter(cMapNode* p) : mpNode(p) {}
    MapEntryIter(const MapEntryIter& x) : mpNode(x.mpNode) {}
};
struct MapEntryTrueType {};
struct cTree {
    MapEntryIter DoInsertValue(MapEntryIter position, const MapEntryPair& value, MapEntryTrueType);
};

extern "C" cMapNode* ltcgstub_newnode(cMapNode* pos, unsigned key, int a, int b);

__declspec(noinline) MapEntryIter cTree::DoInsertValue(MapEntryIter position, const MapEntryPair& value, MapEntryTrueType)
{
    return MapEntryIter(ltcgstub_newnode(position.mpNode, value.first, value.second.a, value.second.b));
}
