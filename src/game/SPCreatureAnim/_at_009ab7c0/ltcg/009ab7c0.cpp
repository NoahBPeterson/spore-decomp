// Link-time stubs for InsertBakedCacheEntry 0x009ab7c0 (tools/matching/ltcg.py): the pair constructor (0x009aa9f0) only
// reads its arguments, and lower_bound / DoInsertValue keep no pointer to their result.  Stubs, not decompilations.
#pragma comment(linker, "/EXPORT:?InsertBakedCacheEntry@@YIPAXPAX0PBX@Z")
#pragma comment(linker, "/EXPORT:??0Pair@@QAE@ABUS4@@ABUS3@@@Z")
#pragma comment(linker, "/EXPORT:?LowerBound@TreeP@@QAE?AUIter@@PBUS4@@@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@Tree@port_009ab2c0@@QAE?AUIterator@2@U32@ABUMapKey@2@UEmptyTag@2@@Z")

struct S4 { void* p; unsigned a, b, c; };
struct S3 { void* p; void* q; int r; };
struct Node;
struct Iter {
    void* mpNode;
    explicit Iter(void* p) : mpNode(p) {}
    Iter(const Iter& o) : mpNode(o.mpNode) {}
};
struct Pair {
    S4 first;
    S3 second;
    Pair(const S4& k, const S3& v);
};
struct TreeP { Iter LowerBound(const S4* k); };
namespace port_009ab2c0 {
struct EmptyTag {};
struct MapKey;
struct ValueNode;
struct Iterator {
    ValueNode* mpNode;
    Iterator(ValueNode* pNode) : mpNode(pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
};
struct Tree { Iterator DoInsertValue(Iterator position, const MapKey& value, EmptyTag); };
}
extern "C" void ltcgstub_addref(void* p);
extern "C" Node* ltcgstub_find(void* map, const void* key);
extern "C" port_009ab2c0::ValueNode* ltcgstub_newnode(void* map, port_009ab2c0::ValueNode* pos, const void* value);

__declspec(noinline) Pair::Pair(const S4& k, const S3& v)
{
    first.p = k.p;
    if (first.p) ltcgstub_addref(first.p);
    first.a = k.a; first.b = k.b; first.c = k.c;
    second.p = v.p;
    if (second.p) ltcgstub_addref(second.p);
    second.q = v.q;
    if (second.q) ltcgstub_addref(second.q);
    second.r = v.r;
}
__declspec(noinline) Iter TreeP::LowerBound(const S4* k)
{
    return Iter(ltcgstub_find(this, k));
}
__declspec(noinline) port_009ab2c0::Iterator port_009ab2c0::Tree::DoInsertValue(Iterator position, const MapKey& value, EmptyTag)
{
    return Iterator(ltcgstub_newnode(this, position.mpNode, &value));
}
