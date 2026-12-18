// Link-time stub for TreeFind2::FUN_00ec9820 (map operator[]) 0x00ec9820 (tools/matching/ltcg.py): the vector base constructor it
// calls (0x00b93c60) ignores its allocator argument, and the insert helper (0x00ec9750) takes the value by address.
// Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?FUN_00ec9820@TreeFind2@@QAEPAHPAH@Z")
#pragma comment(linker, "/EXPORT:??0?$VecBase@H@@QAE@IABUVecAllocator@@@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@TreeFind2@@QAE?AU?$VecMapIter@H@@U2@ABU?$VecMapPair@H@@UVecMapTrueType@@@Z")

struct VecAllocator { const char* mpName; int mFlags; };
struct VecElem8 { int a, b; };
template <class T> struct VecBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    VecAllocator mAllocator;
    VecBase(unsigned n, const VecAllocator& allocator);
};
template <class T> struct VecMapNode;
template <class T> struct VecMapIter {
    VecMapNode<T>* mpNode;
    explicit VecMapIter(VecMapNode<T>* p) : mpNode(p) {}
    VecMapIter(const VecMapIter& x) : mpNode(x.mpNode) {}
};
template <class T> struct VecMapPair { int first; VecBase<T> second; };
struct VecMapTrueType {};
struct TreeFind2 {
    VecMapIter<int> DoInsertValue(VecMapIter<int> position, const VecMapPair<int>& value, VecMapTrueType);
};

extern "C" void* ltcgstub_alloc(unsigned n);
extern "C" void* ltcgstub_newnode(void* pos, const void* value);

template <class T> __declspec(noinline) VecBase<T>::VecBase(unsigned n, const VecAllocator&)
{
    T* p = n ? (T*)ltcgstub_alloc(n) : 0;
    mpBegin = p;
    mpEnd = p;
    mpCapacity = p + n;
}
template VecBase<int>::VecBase(unsigned, const VecAllocator&);

__declspec(noinline) VecMapIter<int> TreeFind2::DoInsertValue(VecMapIter<int> position, const VecMapPair<int>& value, VecMapTrueType)
{
    return VecMapIter<int>((VecMapNode<int>*)ltcgstub_newnode(position.mpNode, &value));
}
