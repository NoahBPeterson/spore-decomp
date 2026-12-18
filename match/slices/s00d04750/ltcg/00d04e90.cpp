// Link-time stub for FUN_00d04e90 (map operator[]) 0x00d04e90 (tools/matching/ltcg.py): lower_bound (0x009a3760) and DoInsertValue (0x00d04750)
// keep no pointer to their result; the tree copy constructor (0x00d01a40) takes its source by address.
// Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?FUN_00d04e90@@YIPAUcWorld@@PAUWorldTree@@IPBUKey8@@@Z")
#pragma comment(linker, "/EXPORT:??0NestedTree@@QAE@ABU0@@Z")
#pragma comment(linker, "/EXPORT:?lower_bound@WorldMap@@QAE?AUWorldIter@@ABUKey8@@@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@WorldMap@@QAE?AUWorldIter@@U2@ABUWorldPair@@UWorldTrueType@@@Z")

struct WorldNode;
struct Key8 { unsigned mFirst, mSecond; };
struct NestedTree { unsigned mWords[7]; NestedTree(const NestedTree& x); };
struct WorldMapped { float mFloat; unsigned mField; NestedTree mTree; };
struct WorldPair { Key8 first; WorldMapped second; };
struct WorldIter {
  WorldNode* mpNode;
  explicit WorldIter(WorldNode* p) : mpNode(p) {}
  WorldIter(const WorldIter& x) : mpNode(x.mpNode) {}
};
struct WorldTrueType {};
struct WorldMap {
  WorldIter lower_bound(const Key8& key);
  WorldIter DoInsertValue(WorldIter position, const WorldPair& value, WorldTrueType);
};
extern "C" void ltcgstub_copytree(void* dst, const void* src);
extern "C" WorldNode* ltcgstub_find(void* map, unsigned a, unsigned b);
extern "C" WorldNode* ltcgstub_newnode(void* map, WorldNode* pos, const void* value);

__declspec(noinline) NestedTree::NestedTree(const NestedTree& x) { ltcgstub_copytree(this, &x); }
__declspec(noinline) WorldIter WorldMap::lower_bound(const Key8& key) { return WorldIter(ltcgstub_find(this, key.mFirst, key.mSecond)); }
__declspec(noinline) WorldIter WorldMap::DoInsertValue(WorldIter position, const WorldPair& value, WorldTrueType)
{
  return WorldIter(ltcgstub_newnode(this, position.mpNode, &value));
}
