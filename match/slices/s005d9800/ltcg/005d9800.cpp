// Link-time stub for ModelMap::operator[] 0x005d9800 (tools/matching/ltcg.py): the insert helper it calls
// (0x005d9490, eastl rbtree DoInsertValue) only reads the value it is given, which lets link /LTCG keep the
// temporary key's pointer in a register across the call. Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:??AModelMap@@QAEAAUModelWorldRef@@ABUModelRef@@@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@ModelMap@@QAE?AUMapIter@@U2@ABUValueType@@Utrue_type@@@Z")

struct cMWModel;
struct ModelRef { cMWModel* mp; };
struct ModelWorldRef { void* mp; };
struct MapNode {
    MapNode* mpRight;
    MapNode* mpLeft;
    MapNode* mpParent;
    int mColor;
    cMWModel* mKey;
    ModelWorldRef mValue;
};
struct ValueType { ModelRef first; ModelWorldRef second; };
struct MapIter {
    MapNode* mpNode;
    explicit MapIter(MapNode* p) : mpNode(p) {}
    MapIter(const MapIter& x) : mpNode(x.mpNode) {}
};
struct true_type {};
struct ModelMap {
    int mCompare;
    MapNode mAnchor;
    MapIter DoInsertValue(MapIter position, const ValueType& value, true_type);
};

extern "C" MapNode* ltcgstub_newnode(MapNode* pos, cMWModel* key, void* value);

__declspec(noinline) MapIter ModelMap::DoInsertValue(MapIter position, const ValueType& value, true_type)
{
    return MapIter(ltcgstub_newnode(position.mpNode, value.first.mp, value.second.mp));
}
