// Link-time stub for StrIntMap::Index (map operator[]) 0x00b1c220 (tools/matching/ltcg.py): the pair constructor (0x006a3f40) only
// reads the mapped value, and lower_bound / DoInsertValue keep no pointer to their result.
// Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?Index@StrIntMap@@QAEPAHABUstring8@@@Z")
#pragma comment(linker, "/EXPORT:??0StrIntPair@@QAE@ABUstring8@@ABH@Z")
#pragma comment(linker, "/EXPORT:?lower_bound@StrIntMap@@QAE?AUStrIntIter@@ABUstring8@@@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@StrIntMap@@QAE?AUStrIntIter@@U2@ABUStrIntPair@@UStrIntTrueType@@@Z")

struct RBNodeBase;
struct string8 { char* mpBegin; char* mpEnd; char* mpCapacity; unsigned int mUnused0c; };
extern "C" char* ltcgstub_dup(const string8* s);
extern "C" RBNodeBase* ltcgstub_find(void* map, const string8* key);
extern "C" RBNodeBase* ltcgstub_newnode(void* map, RBNodeBase* pos, const void* value);

struct StrIntPair {
  string8 first;
  int second;
  StrIntPair(const string8& key, const int& value);
};
struct StrIntIter {
  RBNodeBase* mpNode;
  explicit StrIntIter(RBNodeBase* p) : mpNode(p) {}
  StrIntIter(const StrIntIter& x) : mpNode(x.mpNode) {}
};
struct StrIntTrueType {};
struct StrIntMap {
  StrIntIter lower_bound(const string8& key);
  StrIntIter DoInsertValue(StrIntIter position, const StrIntPair& value, StrIntTrueType);
};

__declspec(noinline) StrIntPair::StrIntPair(const string8& key, const int& value)
{
  first.mpBegin = ltcgstub_dup(&key);
  first.mpEnd = first.mpBegin + (key.mpEnd - key.mpBegin);
  first.mpCapacity = first.mpEnd + 1;
  second = value;
}
__declspec(noinline) StrIntIter StrIntMap::lower_bound(const string8& key)
{
  return StrIntIter(ltcgstub_find(this, &key));
}
__declspec(noinline) StrIntIter StrIntMap::DoInsertValue(StrIntIter position, const StrIntPair& value, StrIntTrueType)
{
  return StrIntIter(ltcgstub_newnode(this, position.mpNode, &value));
}
