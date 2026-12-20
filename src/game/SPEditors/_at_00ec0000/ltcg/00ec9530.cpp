// Link-time stub for TreeFind::FUN_00ec9530 (map operator[]) 0x00ec9530 (tools/matching/ltcg.py): the vector base constructor it
// calls (0x00ac20d0) ignores its allocator argument, the element copy (0x0076ffd0) only reads its source, and the insert helper (0x00ec8ff0) takes the value by address.
// Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?FUN_00ec9530@TreeFind@@QAEPAHPAH@Z")
#pragma comment(linker, "/EXPORT:??0?$VecBase@UVecElem8@@@@QAE@IABUVecAllocator@@@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@TreeFind@@QAE?AU?$VecMapIter@UVecElem8@@@@U2@ABU?$VecMapPair@UVecElem8@@@@UVecMapTrueType@@@Z")
#pragma comment(linker, "/EXPORT:?UninitializedCopy8@@YA?AU?$GenericIter@UVecElem8@@@@U?$GenericIter@$$CBUVecElem8@@@@0U1@UVecFalseType@@@Z")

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
struct TreeFind {
    VecMapIter<VecElem8> DoInsertValue(VecMapIter<VecElem8> position, const VecMapPair<VecElem8>& value, VecMapTrueType);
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
template VecBase<VecElem8>::VecBase(unsigned, const VecAllocator&);

struct VecFalseType { VecFalseType() {} };
template <class T> struct GenericIter { T* p; explicit GenericIter(T* x) : p(x) {} };
__declspec(noinline) GenericIter<VecElem8> __cdecl UninitializedCopy8(GenericIter<const VecElem8> first, GenericIter<const VecElem8> last,
                                                                       GenericIter<VecElem8> dest, VecFalseType)
{
    for (; first.p != last.p; ++first.p, ++dest.p)
        if (dest.p)
            *dest.p = *first.p;
    return dest;
}

__declspec(noinline) VecMapIter<VecElem8> TreeFind::DoInsertValue(VecMapIter<VecElem8> position, const VecMapPair<VecElem8>& value, VecMapTrueType)
{
    return VecMapIter<VecElem8>((VecMapNode<VecElem8>*)ltcgstub_newnode(position.mpNode, &value));
}
