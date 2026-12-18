// Link-time stub for FileLineMap::operator[] 0x0091c9b0 (tools/matching/ltcg.py): the insert helper it calls
// (0x0091c3c0, eastl rbtree DoInsertValue) only reads the value it is given. Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:??AFileLineMap@@QAEAAUFileLineEntry@@ABI@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@FileLineMap@@QAE?AUiterator@1@U21@ABUvalue_type@1@Utrue_type@1@@Z")

struct RBNodeBase { RBNodeBase* mpNodeRight; RBNodeBase* mpNodeLeft; RBNodeBase* mpNodeParent; char mColor; };
struct String;
struct FileLineEntry { String* mpFile; int mLine; };
struct FileLineMap {
    unsigned mCompareAlloc;
    RBNodeBase mAnchor;
    unsigned mnSize;
    unsigned mAlloc;
    struct iterator {
        RBNodeBase* mpNode;
        explicit iterator(RBNodeBase* p) : mpNode(p) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
    };
    struct value_type { const unsigned first; FileLineEntry second; };
    struct true_type {};
    iterator DoInsertValue(iterator position, const value_type& value, true_type);
};

extern "C" RBNodeBase* ltcgstub_newnode(RBNodeBase* pos, unsigned key, String* file, int line);

__declspec(noinline) FileLineMap::iterator FileLineMap::DoInsertValue(iterator position, const value_type& value, true_type)
{
    return iterator(ltcgstub_newnode(position.mpNode, value.first, value.second.mpFile, value.second.mLine));
}
