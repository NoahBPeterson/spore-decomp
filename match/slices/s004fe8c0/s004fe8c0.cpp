// Slice s004fe8c0: cSPTransform back-transform helpers and a skeleton/bone graph class (/Od region).
#include "types.h"

template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct Vec3 { float x, y, z; };
struct Vec3f : Vec3 {
    Vec3f() {}
    Vec3f(const Vec3f& o) { x = o.x; y = o.y; z = o.z; }
    Vec3f& operator=(const Vec3f& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat3 { float m[9]; };

struct cSPTransform {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vec3 mTranslation;
    float mScale;
    Mat3 mRotation;
    void BackTransformPoint(Vec3* p);
    cSPTransform& operator=(const cSPTransform& o);  // 0x00537dc0
};

void __cdecl FUN_004fc5a0(Vec3* p, Vec3* t);
void __cdecl FUN_004a9d20(Vec3* p, float* s);
Vec3* __cdecl FUN_0047ff90(Vec3* out, Mat3* m, Vec3* p);

// @ 0x004ff660
Vec3f* __cdecl FUN_004ff660(Vec3f* out, cSPTransform* t, Vec3f* in) {
    ScratchSlots<9>();
    Vec3f v = *in;
    t->BackTransformPoint(&v);
    *out = v;
    return out;
}

// @ 0x004ff6d0
void cSPTransform::BackTransformPoint(Vec3* p) {
    FUN_004fc5a0(p, &mTranslation);
    if (mScale != 1.0f)
        FUN_004a9d20(p, &mScale);
    if (mFlags & 2) {
        ScratchSlots<6>();
        Vec3 tmp;
        *p = *FUN_0047ff90(&tmp, &mRotation, p);
    }
}


template<class T, int N> struct Vec {
    T* mpBegin; T* mpEnd; T* mpCap; uint32_t mAlloc[2];
    void erase(T* f, T* l);
    void clear() { ScratchSlots<N>(); erase(mpBegin, mpEnd); }
    void resize(uint32_t n);  // 0x004cd3c0 (only Vec<int,4> uses it)
    void grow(uint32_t n);
    T& operator[](uint32_t i) { return mpBegin[i]; }
    int size() const { return mpEnd - mpBegin; }
};
struct DwordVector : Vec<uint32_t, 12> {
    void assign(const uint32_t* first, const uint32_t* last, char tag);
};

struct SrcNode {        // 0x34 bytes
    Vec3 mPos;
    DwordVector mEdges;
    uint32_t pad[5];
};
struct SrcLink { uint32_t a, b; };

struct GraphNode {      // 0x48 bytes
    Vec3 mPos;
    DwordVector mEdges; // +0x0c: indices into the edge array
    uint32_t pad[9];
    int mDepth;         // +0x44
};

struct GraphEdge {      // 0x54 bytes
    cSPTransform mXform;
    Vec3 mLocal;        // +0x38
    cSPTransform* Xform() { ScratchSlots<6>(); return &mXform; }
    uint8_t mFlag;      // +0x44
    uint8_t pad[3];
    int mA;             // +0x48
    int mB;             // +0x4c
    int mC;             // +0x50
};

// The two grow instantiations live at different addresses; separate classes let each carry its own.
struct NodeVec : Vec<GraphNode, 7> {
    bool empty() const;     // 0x00526430
    void grow(uint32_t n);  // 0x00501350
};
struct EdgeVec : Vec<GraphEdge, 6> {
    void grow(uint32_t n);  // 0x00501430
};

struct UIntVec {         // eastl::fixed_vector<uint32_t, 256>
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap; uint32_t mAlloc[2];
    uint32_t mBuffer[0x101];
    UIntVec(uint32_t n);  // 0x005012d0
    ~UIntVec()
    {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) {}
        DoFree();
        ScratchSlots<3>();
    }
    void DoFree();  // 0x004c0b80
    uint32_t& operator[](uint32_t i) { return mpBegin[i]; }
    uint32_t* begin() { return mpBegin; }
    uint32_t* end() { ScratchSlots<3>(); return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
template<class It, class T> inline void FillImp(It first, It last, const T& value)
{
    const T temp(value);
    for (; first != last; ++first)
        *first = temp;
}
template<class It, class T> inline void Fill(It first, It last, const T& value)
{
    FillImp(first, last, value);
}
template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
template<class T> inline void Swap(T& a, T& b)
{
    T tmp(a);
    a = b;
    b = tmp;
}
// Disabled debug check in ComputeTree: emits no code, but its folded condition still advances
// the /Od register rotation, which the next statement's registers show.
static const bool kTreeDebug = false;
struct DequeAlloc { DequeAlloc(const char* pName = "EASTL deque") {} };
inline uint32_t NoNode() { ScratchSlots<1>(); return 0xffffffff; }
Vec3f BackTransformed(cSPTransform* t, Vec3f* in);  // 0x004ff660 (FUN_004ff660 seen as a by-value return)
template<class T> struct DequeBase {   // eastl::DequeBase<T>
    uint32_t pad[11];
    DequeBase(const DequeAlloc& a);  // 0x004aa100
};
template<class T> struct DequeT : DequeBase<T> {   // eastl::deque<T>
    DequeT() : DequeBase<T>(DequeAlloc()) {}
    ~DequeT();  // 0x004aa120
    bool empty();  // 0x00425430
    T* front();  // 0x00501e20
    void pop_front();  // 0x00501eb0
    void push_back(const T* v);  // 0x00501e40
};
typedef DequeT<uint32_t> UIntDeque;

struct cSPModelGraph {
    wchar_t* mpName;  // eastl wstring: begin, end, cap, alloc
    wchar_t* mpNameEnd;
    wchar_t* mpNameCap;
    uint32_t mNameAlloc;
    NodeVec mNodes;     // +0x10
    EdgeVec mEdges;     // +0x24
    int mRoot;          // +0x38
    uint8_t mFlag;      // +0x3c
    uint8_t pad3d[3];
    Vec<int, 4> mParent;     // +0x40
    Vec<uint32_t, 12> mExtra;     // +0x54
    int m68;
    void* mpFile;       // +0x6c

    void Reset();
    void Build(const wchar_t* name, Vec<SrcNode, 0>* nodes, Vec<SrcLink, 0>* links, Vec<cSPTransform, 0>* xforms, int firstChild, char flag);
    void ComputeTree();

    void NameAssign(const wchar_t* b, const wchar_t* e);  // 0x00423650
    void FUN_004ff750();
    void Finish();
};

extern "C" __declspec(dllimport) int __cdecl fclose(void*);
char __fastcall GetResourceTypeFromModelType(Vec<GraphNode, 7>* v);  // 0x00526430

// @ 0x004feb50
void cSPModelGraph::Reset() {
    if (mpName != mpNameEnd) {
        *mpName = 0;
        mpNameEnd = mpName;
    }
    mNodes.clear();
    mEdges.clear();
    mRoot = -1;
    mParent.clear();
    mExtra.clear();
    m68 = 0;
    if (mpFile) {
        fclose(mpFile);
        mpFile = 0;
    }
    Finish();
}

// @ 0x004fe8c0
void cSPModelGraph::Build(const wchar_t* name, Vec<SrcNode, 0>* nodes, Vec<SrcLink, 0>* links, Vec<cSPTransform, 0>* xforms, int firstChild, char flag) {
    Reset();
    mFlag = flag;
    const wchar_t* e = name;
    while (*e) e++;
    NameAssign(name, name + (e - name));
    mNodes.grow(nodes->size());
    uint32_t i, n;
    for (i = 0, n = nodes->size(); i < n; i++) {
        SrcNode* src = &(*nodes)[i];
        GraphNode* dst = mNodes.mpBegin + i;
        dst->mPos = src->mPos;
        char tag;
        const uint32_t* sl = (*nodes)[i].mEdges.mpEnd;
        const uint32_t* sf = (*nodes)[i].mEdges.mpBegin;
        mNodes[i].mEdges.assign(sf, sl, tag);
        mNodes.mpBegin[i].mDepth = -1;
    }
    mEdges.grow(links->size());
    int j, m;
    for (j = 0, m = links->size(); j < m; j++) {
        mEdges.mpBegin[j].mA = (*links)[j].a;
        mEdges.mpBegin[j].mB = (*links)[j].b;
        mEdges.mpBegin[j].mC = -1;
        mEdges.mpBegin[j].mXform = (*xforms)[j];
        mEdges.mpBegin[j].mFlag = j >= firstChild;
    }
    ComputeTree();
    FUN_004ff750();
}

// Local names come from an /Od slot-order search: jc = depth per node, kf = BFS queue, ug = loop index,
// fh/hd = deepest leaf-walk depth and node, bb/rb = same for nodes with more than two edges,
// xa/sh = node and edge count, qb/kj/ud and sb/za/jf = queue node, its index and edge count,
// na/ah/ng and va/mf/nc = neighbour index, neighbour node and edge, rj/hf/qg = unvisited count,
// max neighbour depth and edge index, rf/nf = second-ring neighbour and edge, xh/pa/sf = edge index and ends.
// NoNode()'s unused slot, the kTreeDebug checks and DequeT's inline ctor reproduce retail's frame
// holes, register rotation and temp order.
// @ 0x004fec80
void cSPModelGraph::ComputeTree() {
    if (mNodes.empty())
        return;
    UIntDeque kf;
    UIntVec jc(mNodes.size());
    uint32_t fh = 0;
    uint32_t hd = NoNode();
    uint32_t bb = 0;
    uint32_t rb = NoNode();
    uint32_t ug;
    for (ug = 0; ug < mNodes.size(); ug++) {
        GraphNode* xa = &mNodes[ug];
        int sh = xa->mEdges.size();
        if (sh == 1) {
            jc[ug] = 0;
            hd = ug;
            kf.push_back(&ug);
        } else {
            jc[ug] = 0xffffffff;
        }
    }
    while (!kf.empty()) {
        int kj = *kf.front();
        kf.pop_front();
        GraphNode* qb = &mNodes[kj];
        uint32_t ud = qb->mEdges.size();
        for (ug = 0; ug < ud; ug++) {
            GraphEdge* ng = &mEdges[qb->mEdges[ug]];
            uint32_t na = (ng->mA == kj) ? ng->mB : ng->mA;
            GraphNode* ah = &mNodes[na];
            if (jc[na] == 0xffffffff) {
                uint32_t rj = 0;
                uint32_t hf = 0;
                for (uint32_t qg = 0; qg < ah->mEdges.size(); qg++) {
                    GraphEdge* nf = &mEdges[ah->mEdges[qg]];
                    uint32_t rf = (nf->mA == (int)na) ? nf->mB : nf->mA;
                    if (jc[rf] == 0xffffffff)
                        rj++;
                    else
                        hf = Max(hf, jc[rf]);
                }
                if (rj <= 1) {
                    jc[na] = hf + 1;
                    if (rj == 1)
                        kf.push_back(&na);
                    if (jc[na] > fh) {
                        fh = jc[na];
                        hd = na;
                    }
                    if ((uint32_t)ah->mEdges.size() > 2 && jc[na] > bb) {
                        bb = jc[na];
                        rb = na;
                    }
                }
            }
        }
    }
    for (ug = 0; ug < jc.size(); ug++) {
        if (kTreeDebug) {
        }
        if (kTreeDebug) {
        }
    }
    mParent.resize(mNodes.size());
    mRoot = (rb != 0xffffffff) ? rb : hd;
    mParent[mRoot] = -1;
    Fill(jc.begin(), jc.end(), 0xffffffff);
    kf.push_back((uint32_t*)&mRoot);
    jc[mRoot] = 0;
    while (!kf.empty()) {
        int za = *kf.front();
        kf.pop_front();
        GraphNode* sb = &mNodes[za];
        uint32_t jf = sb->mEdges.size();
        for (ug = 0; ug < jf; ug++) {
            GraphEdge* nc = &mEdges[sb->mEdges[ug]];
            uint32_t va = (nc->mA == za) ? nc->mB : nc->mA;
            GraphNode* mf = &mNodes[va];
            if (jc[va] == 0xffffffff) {
                jc[va] = jc[za] + 1;
                mParent[va] = za;
                kf.push_back(&va);
            }
        }
    }
    for (uint32_t xh = 0; xh < (uint32_t)mEdges.size(); xh++) {
        int pa = mEdges[xh].mA;
        int sf = mEdges[xh].mB;
        if (mParent[pa] == sf) {
            Swap(pa, sf);
            Swap(mEdges[xh].mA, mEdges[xh].mB);
        }
        mEdges[xh].mLocal = BackTransformed(mEdges[xh].Xform(), (Vec3f*)&mNodes[pa]);
    }
}
// --- equivalence checker address annotations
    void GetResourceTypeFromModelType(...); // 0x00526430

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
struct UIntDeque {
    void empty(); // 0x00425430
    void push_back(unsigned int*); // 0x00501e40
    UIntDeque(char*); // 0x004aa100
};
struct UIntVec {
    UIntVec(unsigned int); // 0x005012d0
};
struct cSPModelGraph {
    void NameAssign(wchar_t*, wchar_t*); // 0x00423650
};
}
