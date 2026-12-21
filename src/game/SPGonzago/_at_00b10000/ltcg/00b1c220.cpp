// Link-time stub for StrIntMap::Index (map operator[]) 0x00b1c220 (tools/matching/ltcg.py): the pair constructor (0x006a3f40) only
// reads the mapped value, and lower_bound / DoInsertValue keep no pointer to their result.
// Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?Index@StrIntMap@@QAEPAHABUstring8_s00b1b980@@@Z")
#pragma comment(linker, "/EXPORT:??0StrIntPair_s00b1b980@@QAE@ABUstring8_s00b1b980@@ABH@Z")
#pragma comment(linker, "/EXPORT:?lower_bound@StrIntMap@@QAE?AUStrIntIter_s00b1b980@@ABUstring8_s00b1b980@@@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@StrIntMap@@QAE?AUStrIntIter_s00b1b980@@U2@ABUStrIntPair_s00b1b980@@UStrIntTrueType_s00b1b980@@@Z")

struct RBNodeBase_s00b1b980;
struct string8_s00b1b980 { char* mpBegin; char* mpEnd; char* mpCapacity; unsigned int mUnused0c; };
extern "C" char* ltcgstub_dup(const string8_s00b1b980* s);
extern "C" RBNodeBase_s00b1b980* ltcgstub_find(void* map, const string8_s00b1b980* key);
extern "C" RBNodeBase_s00b1b980* ltcgstub_newnode(void* map, RBNodeBase_s00b1b980* pos, const void* value);

struct StrIntPair_s00b1b980 {
  string8_s00b1b980 first;
  int second;
  StrIntPair_s00b1b980(const string8_s00b1b980& key, const int& value);
};
struct StrIntIter_s00b1b980 {
  RBNodeBase_s00b1b980* mpNode;
  explicit StrIntIter_s00b1b980(RBNodeBase_s00b1b980* p) : mpNode(p) {}
  StrIntIter_s00b1b980(const StrIntIter_s00b1b980& x) : mpNode(x.mpNode) {}
};
struct StrIntTrueType_s00b1b980 {};
struct StrIntMap {
  StrIntIter_s00b1b980 lower_bound(const string8_s00b1b980& key);
  StrIntIter_s00b1b980 DoInsertValue(StrIntIter_s00b1b980 position, const StrIntPair_s00b1b980& value, StrIntTrueType_s00b1b980);
};

__declspec(noinline) StrIntPair_s00b1b980::StrIntPair_s00b1b980(const string8_s00b1b980& key, const int& value)
{
  first.mpBegin = ltcgstub_dup(&key);
  first.mpEnd = first.mpBegin + (key.mpEnd - key.mpBegin);
  first.mpCapacity = first.mpEnd + 1;
  second = value;
}
__declspec(noinline) StrIntIter_s00b1b980 StrIntMap::lower_bound(const string8_s00b1b980& key)
{
  return StrIntIter_s00b1b980(ltcgstub_find(this, &key));
}
__declspec(noinline) StrIntIter_s00b1b980 StrIntMap::DoInsertValue(StrIntIter_s00b1b980 position, const StrIntPair_s00b1b980& value, StrIntTrueType_s00b1b980)
{
  return StrIntIter_s00b1b980(ltcgstub_newnode(this, position.mpNode, &value));
}
