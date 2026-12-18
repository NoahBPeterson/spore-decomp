// Link-time stub for InsertBakedCacheEntry (map operator[]) 0x009ab7c0 (tools/matching/ltcg.py): the pair constructor (0x009aa9f0) only reads the
// mapped value, and lower_bound / DoInsertValue keep no pointer to their result.
// Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?InsertBakedCacheEntry@@YIPAXPAX0PBX@Z")
#pragma comment(linker, "/EXPORT:??0BakedCachePair@@QAE@ABUbaked_anim_cache_key@nSPCreatureAnim@@ABUBakedMapped@@@Z")
#pragma comment(linker, "/EXPORT:?lower_bound@BakedCacheMap@@QAE?AUBakedIter@@ABUbaked_anim_cache_key@nSPCreatureAnim@@@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@BakedCacheMap@@QAE?AUBakedIter@@U2@ABUBakedCachePair@@UBakedTrueType@@@Z")

namespace nSPCreatureAnim {
struct baked_anim_cache_key { void* mSpecies; unsigned mAnimKey, mPad, mAnimID; };
struct baked_cache_node;
}
struct BakedMapped { void* mpAnimation; void* mpBaked; unsigned mField8; };
struct BakedCachePair {
  nSPCreatureAnim::baked_anim_cache_key first;
  BakedMapped second;
  BakedCachePair(const nSPCreatureAnim::baked_anim_cache_key& key, const BakedMapped& value);
};
struct BakedIter {
  nSPCreatureAnim::baked_cache_node* mpNode;
  explicit BakedIter(nSPCreatureAnim::baked_cache_node* p) : mpNode(p) {}
  BakedIter(const BakedIter& x) : mpNode(x.mpNode) {}
};
struct BakedTrueType {};
struct BakedCacheMap {
  BakedIter lower_bound(const nSPCreatureAnim::baked_anim_cache_key& key);
  BakedIter DoInsertValue(BakedIter position, const BakedCachePair& value, BakedTrueType);
};
extern "C" void ltcgstub_addref(void* p);
extern "C" nSPCreatureAnim::baked_cache_node* ltcgstub_find(void* map, const void* key);
extern "C" nSPCreatureAnim::baked_cache_node* ltcgstub_newnode(void* map, nSPCreatureAnim::baked_cache_node* pos, const void* value);

__declspec(noinline) BakedCachePair::BakedCachePair(const nSPCreatureAnim::baked_anim_cache_key& key, const BakedMapped& value)
{
  first.mSpecies = key.mSpecies;
  if (first.mSpecies) ltcgstub_addref(first.mSpecies);
  first.mAnimKey = key.mAnimKey;
  first.mPad = key.mPad;
  first.mAnimID = key.mAnimID;
  second.mpAnimation = value.mpAnimation;
  if (second.mpAnimation) ltcgstub_addref(second.mpAnimation);
  second.mpBaked = value.mpBaked;
  if (second.mpBaked) ltcgstub_addref(second.mpBaked);
  second.mField8 = value.mField8;
}
__declspec(noinline) BakedIter BakedCacheMap::lower_bound(const nSPCreatureAnim::baked_anim_cache_key& key)
{
  return BakedIter(ltcgstub_find(this, &key));
}
__declspec(noinline) BakedIter BakedCacheMap::DoInsertValue(BakedIter position, const BakedCachePair& value, BakedTrueType)
{
  return BakedIter(ltcgstub_newnode(this, position.mpNode, &value));
}
