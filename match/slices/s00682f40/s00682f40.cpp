// Slice s00682f40: continuation of the UTFKernel-era serialization factory
// (vector<Obj1800>/vector<ObjA> inserts, int-keyed rbtree maps, node-chain
// free, abstract reader/writer loaders, and the SP::cPropertyList constructor).
//
// Module compiled /O2 /MD /Gy /EHsc /TP (no SSE). Out-of-slice callees are
// externs; relocation targets are masked by the verifier.
#include "types.h"
#include <intrin.h>

static inline void** VT(void* p) { return *(void***)p; }
inline void* operator new(uint32_t, void* p) { return p; }

struct IWrt {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD();
    virtual void Write(const void* p, int n);
};
struct IRd {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void Read(void* p, int n);
};

extern "C" void* MemcpyT(void*, const void*, uint32_t);           // 0x011e0744
extern "C" void  EASTL_dealloc(void*);                            // 0x0f47380
extern "C" void* EASTL_alloc6(uint32_t, void*, uint32_t, uint32_t, const char*, uint32_t); // 0x0f473a0
extern "C" char  g_allocTag_13ebb38[];
extern "C" char  g_fileEASTL_13ebc58[];
extern "C" void __cdecl WriteUint32(void*, void*, int, int);      // 0x093aa70
extern "C" void __cdecl ReadInt32(void*, void*, int, int);        // 0x093a780
extern "C" void* __cdecl RBTreeIncrement(void*);                  // 0x0921580
extern "C" void* __cdecl RBTreeDecrement(void*);                  // 0x09215c0
extern "C" void  __cdecl RBTreeInsert(void*, void*, void*, int);  // 0x09216a0
extern "C" void  __cdecl UninitCopy(void**, void*, void*, void*, void*); // 0x0681ca0
extern "C" void  __cdecl FreeNodes681480(void* self, void* root); // 0x0681480
extern "C" void* __cdecl CreateNode1700(const void* pair);        // 0x06826c0
extern "C" void* __cdecl CreateNodeZ(const void* pair);           // 0x0683480
extern "C" void  __cdecl CopyBackward1800(void*, void*, void*);   // 0x0681e40
extern "C" void* __cdecl MoveBackN1800(void*, void*, void*);      // 0x0681d20
extern "C" void  __cdecl Destroy1800(void*, void*, void*);        // 0x0680bf0
extern "C" void  __cdecl CopyBackwardA(void*, void*, void*);      // 0x0681e80
extern "C" void* __cdecl MoveBackNA(void*, void*, void*);         // 0x0681db0
extern "C" void  __cdecl DestroyA(void*, void*, void*);           // 0x0680800
extern "C" void  __cdecl Obj1700Ctor(void*, const void*);         // 0x0681700

// 0x00681800 / 0x00681B50 are __thiscall: `this` arrives in ecx.
struct Obj1800CtorT { void ctor(const void* src); };               // 0x0681800
struct ObjB50AssignT { void assign(const void* src); };            // 0x0681b50

extern "C" void  __cdecl ObjACtor(void*, const void*);            // 0x0681a10
struct ObjACtorT { void ctor(const void* src); };                  // 0x0681a10 (thiscall)
struct ObjAAssignT { void assign(const void* src); };              // 0x0681c40 (thiscall)
extern "C" void  __cdecl ObjB50Assign(void*, const void*);        // 0x0681b50
extern "C" void  __cdecl ObjAAssign(void*, const void*);          // 0x0681c40
extern "C" void  __cdecl LoadEntries(void*, void*, IRd*);         // 0x06812c0
extern "C" void  __cdecl ReadCStringKey(void*, void*, IRd*);      // 0x0680560
// The reader helpers take their owner in ecx (thiscall).
struct LoadEntriesT { void load(void* out, IRd* r); };             // 0x06812c0
struct ReadStrKeyT  { void read(void* out, IRd* r); };             // 0x0680560
extern "C" void  __cdecl Insert1800At(void*, void*, IRd*);        // 0x0680890
extern "C" void  __cdecl VecU32Insert(void*, void*, void*);       // 0x04558a0
extern "C" void  __cdecl MyCopy(void*, const void*);              // 0x06830f0
extern "C" void* __cdecl CreateNodeMy(const void* pair);          // 0x0683480

// =====================================================================
// stubs
// =====================================================================
struct S8 {
    char* mpBegin; char* mpEnd; char* mpCap;
    S8() {}
    void Init(int n);                           // 0x0475ab0
    __forceinline S8(const S8& x) {
        mpBegin = 0; mpEnd = 0; mpCap = 0;
        char* xEnd = x.mpEnd; char* xBegin = x.mpBegin;
        int n = xEnd - xBegin;
        Init(n + 1);
        MemcpyT(mpBegin, xBegin, (uint32_t)n);
        mpEnd = mpBegin - xBegin + xEnd;
        *mpEnd = 0;
    }
    ~S8() { if ((int)(mpCap - mpBegin) > 1 && mpBegin) EASTL_dealloc(mpBegin); }
};

struct Buf {
    char* mpBegin; char* mpEnd; char* mpCap; uint32_t mAlloc;
    ~Buf() { if ((int)(mpCap - mpBegin) > 1 && mpBegin) EASTL_dealloc(mpBegin); }
};

struct V20 {
    char* mpBegin; char* mpEnd; char* mpCap; void* mAlloc[2];
    ~V20() { if (mpBegin && ((int*)mpBegin)[-1]) EASTL_dealloc(mpBegin); }
};

// int-keyed tree free helper (MapC2-like)
struct MapC2 {
    uint32_t pad0; void* mpAnchor; void* mpBegin; void* mpRoot;
    ~MapC2() { FreeNodes(mpRoot); }
    void FreeNodes(void* p);            // 0x0681480 (out-of-slice)
};

// node freed by 0x00683160: {right,next, buffer @0x14, map @0x24}
struct NodeF {
    NodeF* mpRight;     // +0x00
    NodeF* mpNext;      // +0x04
    uint32_t pad[3];    // +0x08
    struct Inner { Buf mBuf; MapC2 mMap; };
    Inner mInner;       // +0x14
};
struct ClsF { void FreeChain(NodeF* p); };

// value object with S8 + a member at +0x10 copied by 0x6830f0
struct MY { char* b; char* e; char* c; void* a[2]; MY(const MY&); ~MY(); };
struct ObjY {
    S8 mStr;
    uint32_t padC;
    MY m;               // +0x10
    ObjY(const ObjY& o);
};
struct NodeY { NodeY* r; NodeY* l; NodeY* p; uint32_t col; int key; ObjY val; };
struct MapY {
    uint32_t pad0; NodeY* anchor; NodeY* begin; NodeY* root; uint32_t col;
    uint32_t size; uint32_t alloc;
    NodeY* CreateNode(const int* key);          // 0x0683480 (out-of-slice)
    NodeY** InsertPair(NodeY** out, NodeY* pos, int* key, char b);
    void InsertUnique(void* pair, const int* key, int flag);
};

// value: S8 + M5a0 (0x24) node 0x38  -- Map1 from slice 16
struct M5a0 { char* b; char* e; char* c; void* a[2]; M5a0(){} M5a0(const M5a0&); ~M5a0(); };
struct ObjC30 { S8 mStr; uint32_t padC; M5a0 mVec; ObjC30(const ObjC30&); };
struct Node1 { Node1* r; Node1* l; Node1* p; uint32_t col; int key; ObjC30 val; };
struct Map1 {
    uint32_t pad0; Node1* anchor; Node1* begin; Node1* root; uint32_t col;
    uint32_t size; uint32_t alloc;
    void InsertHint(Node1** out, Node1* hint, int* key, char flag);
    void InsertUnique(void* pair, const int* key);
    ObjC30* operator[](int key);
};

struct VV12 { char* b; char* e; char* c; ~VV12(); VV12(){} VV12(const VV12& o); };

struct Pod16 { uint32_t w[4]; };
struct ObjA {
    Pod16 m0; V20 mF0; V20 mF1; V20 mF2; V20 mF3;
    ObjA(const ObjA&); ~ObjA() {}
};
struct Obj1800 {
    uint32_t w0[24]; uint32_t flag; uint8_t pad64[0x10];
    V20 mF0; V20 mF1; V20 mF2; V20 mF3;
    Obj1800(const Obj1800&); ~Obj1800() {}
};
struct Node2 { Node2* r; Node2* l; Node2* p; uint32_t col; int key; struct Obj1700* v; };
struct Obj1700 { S8 mStr; uint32_t padC; V20 mF0; V20 mF1; Obj1700() {} Obj1700(const Obj1700&); /* 0x00681700 */ ~Obj1700() {} };
struct Node2v { Node2v* r; Node2v* l; Node2v* p; uint32_t col; int key; unsigned char val[0x38]; };
// Pair stored in a Map2 node: the int key followed by the Obj1700 value.
// The original builds `value` by copy-constructing from a source template whose S8 is the
// EASTL empty 16-bit string (begin == end == gEmptyString16, cap = gEmptyString16 + 1) and
// whose two 0x14-byte vectors are empty.
extern "C" uint16_t g_empty1600;        // 0x01667bac  eastl::gEmptyString16
// The keyed pair: the int key followed by the 0x38-byte Obj1700 value.
// The original builds `value` by copy-constructing from a source template whose S8 is the
// EASTL empty 16-bit string (begin == end == gEmptyString16, cap = gEmptyString16 + 1) and
// whose two 0x14-byte vectors are empty.
struct Keyed1700 {
    int mKey;
    Obj1700 mValue;
    Keyed1700(int k, const Obj1700& v) : mValue(v) { mKey = k; }
};
struct Map2 {
    uint32_t pad0; Node2v* anchor; Node2v* begin; Node2v* root; uint32_t col;
    uint32_t size; uint32_t alloc;
    Node2v* CreateNode(const Keyed1700* pair);                                // 0x06826c0 (out-of-slice)
    void InsertPair(Node2v** out, Node2v* pos, int* key, char flag);          // 0x06828a0 (out-of-slice)
    void InsertUnique(void* pair, const int* key, int flag);                  // 0x0682900 (out-of-slice)
    Node2v** InsertHint(Node2v** out, Node2v* hint, const Keyed1700* pair, char flag);
    Obj1700* operator[](const int* key);
};

// =====================================================================
// vector<Obj1800>::insert(pos, value)  [thiscall, ret 8]
// =====================================================================
struct Vec1800 {
    Obj1800* begin; Obj1800* end; Obj1800* cap;
    void insert(Obj1800* pos, const Obj1800& x);
};

// =====================================================================
// @ 0x00683160  free node chain (MapC2 + buffer)
// =====================================================================
void ClsF::FreeChain(NodeF* p) {
    while (p) {
        FreeChain(p->mpRight);
        NodeF* next = p->mpNext;
        p->mInner.~Inner();
        EASTL_dealloc(p);
        p = next;
    }
}

// =====================================================================
// vector<ObjA>::insert(pos, value)  [thiscall, ret 8]
// =====================================================================
struct VecA {
    ObjA* begin; ObjA* end; ObjA* cap;
    void insert(ObjA* pos, const ObjA& x);
};

// eastl::map<int, Obj1700>: the insert with a position hint.
struct HintNode { HintNode *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
struct HintPair { int first; };                       // followed by the Obj1700 value
struct HintValueNode : HintNode { HintPair mValue; };
struct HintTag {};
struct HintIter {
    HintNode* mpNode;
    explicit HintIter(HintNode* p) : mpNode(p) {}
    HintIter(const HintIter& x) : mpNode(x.mpNode) {}
    HintIter& operator++() { mpNode = (HintNode*)RBTreeIncrement(mpNode); return *this; }
};
struct HintResult { HintIter first; bool second; };
struct HintMap {
    uint32_t mCompare; HintNode mAnchor; uint32_t mnSize;
    HintNode* DoCreateNode(const HintPair& value);                                         // 0x006826c0
    HintIter DoInsertNode(HintNode* pParent, const HintPair& value, bool bForceToLeft);    // 0x006828a0
    HintResult DoInsertUnique(const HintPair& value, HintTag);                             // 0x00682900
    HintIter DoInsertValue(HintIter position, const HintPair& value, HintTag);             // 0x00683390
    __forceinline HintIter InsertHere(HintNode* pParent, const HintPair& value, bool bForceToLeft)
    {
        int side;
        if (bForceToLeft || pParent == &mAnchor || value.first < ((HintValueNode*)pParent)->mValue.first)
            side = 0;
        else
            side = 1;
        HintNode* const pNodeNew = DoCreateNode(value);
        RBTreeInsert(pNodeNew, pParent, &mAnchor, side);
        ++mnSize;
        return HintIter(pNodeNew);
    }
};
// @ 0x00683390
HintIter HintMap::DoInsertValue(HintIter position, const HintPair& value, HintTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        HintIter itNext(position);
        ++itNext;
        if (((HintValueNode*)position.mpNode)->mValue.first < value.first && value.first < ((HintValueNode*)itNext.mpNode)->mValue.first) {
            if (position.mpNode->mpNodeRight)
                return InsertHere(itNext.mpNode, value, true);
            return DoInsertNode(position.mpNode, value, false);
        }
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    } else {
        if (mnSize && ((HintValueNode*)mAnchor.mpNodeRight)->mValue.first < value.first)
            return InsertHere(mAnchor.mpNodeRight, value, false);
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    }
}

// =====================================================================
// @ 0x00683500  MapY insert (create 0x683480)
// =====================================================================
NodeY** MapY::InsertPair(NodeY** out, NodeY* pos, int* key, char flag) {
    int bIns;
    if (flag == 0 && pos != (NodeY*)&anchor && *key >= pos->key) bIns = 1;
    else bIns = 0;
    NodeY* n = CreateNode(key);
    RBTreeInsert(n, pos, (NodeY*)&anchor, bIns);
    NodeY** o = *(NodeY** volatile*)&out;
    ++size;
    *o = n;
    return out;
}

// =====================================================================
// @ 0x00683560  MapY insert_unique (create 0x683480)
// =====================================================================
void MapY::InsertUnique(void* pairOut, const int* key, int) {
    struct PairOutY { NodeY* first; bool second; };
    PairOutY* pOut = (PairOutY*)pairOut;
    NodeY* pos = (NodeY*)&anchor;
    bool bLess = true;
    NodeY* n = root;
    if (n) {
        do {
            pos = n;
            bLess = (*key < n->key);
            n = bLess ? n->l : n->r;
        } while (n);
    }
    NodeY* found = pos;
    if (bLess) {
        if (pos != begin) {
            pos = (NodeY*)RBTreeDecrement(pos);
        } else {
            int bIns = (pos != (NodeY*)&anchor && *key >= pos->key);
            NodeY* nNew = CreateNode(key);
            RBTreeInsert(nNew, pos, &anchor, bIns);
            ++size;
            pOut->first = nNew;
            pOut->second = true;
            return;
        }
    }
    if (pos->key < *key) {
        int bIns = (found != (NodeY*)&anchor && *key >= found->key);
        NodeY* nNew = CreateNode(key);
        RBTreeInsert(nNew, found, &anchor, bIns);
        ++size;
        pOut->first = nNew;
        pOut->second = true;
    } else {
        pOut->first = pos;
        pOut->second = false;
    }
}

// =====================================================================
// @ 0x00683670  ObjY copy ctor (S8 + MY at +0x10)
// =====================================================================
ObjY::ObjY(const ObjY& o) : mStr(o.mStr), m(o.m) {}

// =====================================================================
// @ 0x00683700  load vector<Obj1800> from a reader
// =====================================================================
// Element image as the reader fills it: a 4-byte head then four 0x14-byte string/vector
// fields at +0x04/+0x18/+0x2c/+0x40, a u32 at +0x54, three ints, a LoadEntries vector and
// four u32 vectors (all offset-compatible with Obj1800).
struct Elem1800 {
    uint32_t          head;      // +0x00
    S8                str0;      // +0x04
    S8                str1;      // +0x18
    S8                str2;      // +0x2c
    S8                str3;      // +0x40
    uint32_t          u54;      // +0x54
    uint32_t          i58;      // +0x58
    uint32_t          i5c;      // +0x5c
    uint32_t          i60;      // +0x60
    V20               entries;   // +0x64
    V20               vU32_0;    // +0x78
    V20               vU32_1;    // +0x8c
    V20               vU32_2;    // +0xa0
    V20               vU32_3;    // +0xb4
};
extern "C" void  __cdecl Elem1800Ctor_stk(void*);             // 0x0680890 (stack form)
struct Elem1800CtorT { void ctor(); };                         // 0x0680890 (thiscall)
extern "C" void  __cdecl Elem1800TailDtor(void*);             // 0x0680730
// 0x00683700 / 0x00683AB0 take their owner in ecx: `this` = the reader helper.
struct ObjLoaderT {
    void LoadObjects(void* vec, IRd* r);      // 0x0683700
    void loadA(void* vec, IRd* r);         // 0x0683AB0
};

// @ 0x00683700
void ObjLoaderT::LoadObjects(void* vec, IRd* r) {
    void* self = this;
    int count;
    r->Read(&count, 4);
    for (int i = 0; i < count; ++i) {
        Elem1800 elem;
        ((Elem1800CtorT*)&elem)->ctor();
        ((ReadStrKeyT*)self)->read(&elem.str0, r);
        ((ReadStrKeyT*)self)->read(&elem.str1, r);
        ((ReadStrKeyT*)self)->read(&elem.str2, r);
        ((ReadStrKeyT*)self)->read(&elem.str3, r);
        r->Read(&elem.u54, 4);
        ReadInt32(r, &elem.i58, 1, 0);
        ReadInt32(r, &elem.i5c, 1, 0);
        ReadInt32(r, &elem.i60, 1, 0);
        ((LoadEntriesT*)self)->load(&elem.entries, r);
        int n;
        r->Read(&n, 4);
        for (int j = 0; j < n; ++j) {
            uint32_t v;
            r->Read(&v, 4);
            *(uint32_t*)elem.vU32_0.mpEnd = v;
            elem.vU32_0.mpEnd = (char*)elem.vU32_0.mpEnd + 4;
        }
        r->Read(&n, 4);
        for (int j = 0; j < n; ++j) {
            uint32_t v;
            r->Read(&v, 4);
            *(uint32_t*)elem.vU32_1.mpEnd = v;
            elem.vU32_1.mpEnd = (char*)elem.vU32_1.mpEnd + 4;
        }
        r->Read(&n, 4);
        for (int j = 0; j < n; ++j) {
            uint32_t v;
            r->Read(&v, 4);
            *(uint32_t*)elem.vU32_2.mpEnd = v;
            elem.vU32_2.mpEnd = (char*)elem.vU32_2.mpEnd + 4;
        }
        r->Read(&n, 4);
        for (int j = 0; j < n; ++j) {
            uint32_t v;
            r->Read(&v, 4);
            *(uint32_t*)elem.vU32_3.mpEnd = v;
            elem.vU32_3.mpEnd = (char*)elem.vU32_3.mpEnd + 4;
        }

        // push_back into the destination vector<Obj1800>
        {
            Obj1800** v = (Obj1800**)vec;
            Obj1800* end = v[1];
            if (end < v[2]) {
                v[1] = (Obj1800*)((char*)end + 0xc4);
                if (end)
                    ((Obj1800CtorT*)end)->ctor(&elem);
            } else {
                ((Vec1800*)vec)->insert(end, *(Obj1800*)&elem);
            }
        }
        Elem1800TailDtor(&elem);
    }
}

// =====================================================================
// @ 0x00683ab0  load vector<ObjA> from a reader
// =====================================================================
void ObjLoaderT::loadA(void* vec, IRd* r) {
    int count;
    r->Read(&count, 4);
    for (int i = 0; i < count; ++i) {
        __declspec(align(4)) unsigned char elemBuf[0x60];
        ObjA& elem = *(ObjA*)elemBuf;
        // Zero the four 0x14-byte vector headers (begin/end/cap) before filling them.
        elem.mF0.mpBegin = 0; elem.mF0.mpEnd = 0; elem.mF0.mpCap = 0;
        elem.mF1.mpBegin = 0; elem.mF1.mpEnd = 0; elem.mF1.mpCap = 0;
        elem.mF2.mpBegin = 0; elem.mF2.mpEnd = 0; elem.mF2.mpCap = 0;
        elem.mF3.mpBegin = 0; elem.mF3.mpEnd = 0; elem.mF3.mpCap = 0;

        uint32_t scratch = 0;
        r->Read(&elem.m0.w[1], 4);
        r->Read(&elem.m0.w[3], 4);
        r->Read(&elem.mF0.mpBegin, 4);
        r->Read(&scratch, 4);
        (void)scratch;

        int n;
        r->Read(&n, 4);
        for (int j = 0; j < n; ++j) {
            uint32_t v;
            r->Read(&v, 4);
            *(uint32_t*)elem.mF1.mpEnd = v;
            elem.mF1.mpEnd = (char*)elem.mF1.mpEnd + 4;
        }
        r->Read(&n, 4);
        for (int j = 0; j < n; ++j) {
            uint32_t v;
            r->Read(&v, 4);
            *(uint32_t*)elem.mF2.mpEnd = v;
            elem.mF2.mpEnd = (char*)elem.mF2.mpEnd + 4;
        }

        // push_back into the destination vector<ObjA>
        {
            ObjA** v = (ObjA**)vec;
            ObjA* end = v[1];
            if (end < v[2]) {
                v[1] = (ObjA*)((char*)end + 0x60);
                if (end)
                    ((ObjACtorT*)end)->ctor(&elem);
            } else {
                ((VecA*)vec)->insert(end, elem);
            }
        }
    }
}

// =====================================================================
// operator[]'s view of the value: eastl::string16 (empty = gEmptyString16) and two eastl::vectors
struct M2Str {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator;
    M2Str() : mpBegin((char*)&g_empty1600), mpEnd((char*)&g_empty1600), mpCapacity((char*)(&g_empty1600 + 1)) {}
    ~M2Str() { if ((mpCapacity - mpBegin) > 1 && mpBegin) EASTL_dealloc(mpBegin); }
};
struct M2Vec {
    char* mpBegin; char* mpEnd; char* mpCapacity; void* mAlloc[2];
    M2Vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~M2Vec() { if (mpBegin && ((int*)mpBegin)[-1]) EASTL_dealloc(mpBegin); }
};
struct M2Value {
    M2Str mStr; M2Vec mF0; M2Vec mF1;
    M2Value() {}
    M2Value(const M2Value& x);   // 0x00681700
};
struct M2Pair {
    int first; M2Value second;
    M2Pair(const int& k, const M2Value& v) : first(k), second(v) {}
};
struct M2It { Node2v* mpNode; M2It(Node2v* p) : mpNode(p) {} M2It(const M2It& x) : mpNode(x.mpNode) {} };
struct M2TrueType {};
struct Map2Ops {
    uint32_t pad0; Node2v* anchor; Node2v* begin; Node2v* root;
    M2It DoInsertValueHint(M2It position, const M2Pair& value, M2TrueType);   // 0x00683390
    M2It insert(M2It position, const M2Pair& value) { M2It r = DoInsertValueHint(position, value, M2TrueType()); return M2It(r); }
    M2It lower_bound(const int& key)
    {
        Node2v* pCurrent = root;
        Node2v* pRangeEnd = (Node2v*)&anchor;
        while (pCurrent) {
            if (!(pCurrent->key < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->l;
            } else {
                pCurrent = pCurrent->r;
            }
        }
        return M2It(pRangeEnd);
    }
};

// @ 0x00683d10  Map2 operator[] -> &value
// =====================================================================
Obj1700* Map2::operator[](const int* key) {
    Map2Ops* const self = (Map2Ops*)this;
    M2It itLowerBound(self->lower_bound(*key));
    if (itLowerBound.mpNode == (Node2v*)&anchor || *key < itLowerBound.mpNode->key)
        itLowerBound = self->insert(itLowerBound, M2Pair(*key, M2Value()));
    return (Obj1700*)itLowerBound.mpNode->val;
}

// =====================================================================
// @ 0x00683e90  SP::cPropertyList constructor
// =====================================================================
// Intrusive doubly-linked list head: next=self, prev=self.
struct ListHead { ListHead* mpNext; ListHead* mpPrev; };
struct cPropertyList {
    void*     mpVtbl;        // +0x00  (0x13ebcdc, then the real vtable 0x1402ce8)
    int       mRef;          // +0x04  (interlocked store of 0)
    uint32_t  f08;           // +0x08
    uint32_t  f0c;           // +0x0c
    uint32_t  f10;           // +0x10
    uint32_t  f14;           // +0x14
    uint32_t  f18;           // +0x18
    ListHead  mHead1c;       // +0x1c  self-linked
    uint32_t  f24;           // +0x24
    uint8_t   f28;           // +0x28
    uint32_t  f2c;           // +0x2c
    uint32_t  f30;           // +0x30
    uint32_t  f34;           // +0x34
    ListHead  mHead38;       // +0x38  self-linked
    uint32_t  f40;           // +0x40
    uint8_t   f44;           // +0x44
    uint32_t  f48;           // +0x48
    uint32_t  f4c;           // +0x4c
    uint32_t  f50;           // +0x50
    ListHead  mHead54;       // +0x54  self-linked
    uint32_t  f5c;           // +0x5c
    uint8_t   f60;           // +0x60
    uint32_t  f64;           // +0x64
    uint32_t  f68;           // +0x68
    uint32_t  f6c;           // +0x6c
    uint32_t  f70;           // +0x70
    uint32_t  f74;           // +0x74
    cPropertyList();
};
cPropertyList::cPropertyList() {
    mpVtbl = (void*)0x13ebcdc;          // PropBaseA22 vtable (provisional)
    _InterlockedExchange((volatile long*)&mRef, 0);
    f08 = 0; f0c = 0; f10 = 0; f14 = 0;
    mpVtbl = (void*)0x1402ce8;          // cPropertyList vtable
    *(uint32_t*)&mHead1c.mpPrev = 0;    // +0x20
    f24 = 0;
    *(uint32_t*)&f28 = 0;               // +0x28 (dword)
    f24 = 0;
    f28 = 0;                            // +0x28 (byte)
    f2c = 0;
    mHead1c.mpNext = (ListHead*)((char*)this + 0x1c);
    mHead1c.mpPrev = (ListHead*)((char*)this + 0x1c);
    mHead38.mpPrev = 0;                 // +0x3c
    f40 = 0;
    *(uint32_t*)&f44 = 0;               // +0x44 (dword)
    mHead38.mpNext = (ListHead*)((char*)this + 0x38);
    mHead38.mpPrev = (ListHead*)((char*)this + 0x38);
    f40 = 0;
    f44 = 0;                            // +0x44 (byte)
    f48 = 0;
    mHead54.mpPrev = 0;                 // +0x58
    f5c = 0;
    *(uint32_t*)&f60 = 0;               // +0x60 (dword, via head+0xc)
    mHead54.mpNext = (ListHead*)((char*)this + 0x54);
    mHead54.mpPrev = (ListHead*)((char*)this + 0x54);
    f5c = 0;
    f60 = 0;                            // +0x60 (byte)
    f64 = 0;
    f6c = 0; f70 = 0; f74 = 0;
}

// =====================================================================
// @ 0x00683f10  AddRef: (interlocked_xadd(this+4, 2) + 2) >> 1
// =====================================================================
struct RefCounted {
    void* vtbl;                         // +0x00
    volatile int mRef;                  // +0x04
    int AddRef();
    int Release();
};
int RefCounted::AddRef() {
    return (int)((_InterlockedExchangeAdd((volatile long*)&mRef, 2) + 2) >> 1);
}

// =====================================================================
// @ 0x00683f30  Release
// =====================================================================
int RefCounted::Release() {
    int n = _InterlockedExchangeAdd((volatile long*)&mRef, -2) - 2;
    if (n == 0) {
        _InterlockedExchange((volatile long*)&mRef, 2);
        if (this != 0) {
            ((void (__thiscall*)(void*, int))VT(this)[2])(this, 1);
            return n;
        }
    } else if (n == 3 && *(void**)((char*)this + 0x14) != 0) {
        void* p = *(void**)((char*)this + 0x14);
        ((void (__thiscall*)(void*, void*))VT(p)[0])(p, this);
    }
    return n;
}

// ---------------------------------------------------------------------------
// 0x00682f40: the same code as 0x0083baa0, for the type used here.
// ---------------------------------------------------------------------------
inline void operator delete(void*, void*) {}
namespace port_00682f40 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                        // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    char mData[0xc4];
    Element(const Element& x);
    Element& operator=(const Element& x);
    ~Element();
};
Element* UninitializedMoveStart(Element* first, Element* last, Element* dest);
Element* UninitializedMoveCommit(Element* first, Element* last, Element* dest);
Element* CopyBackward(Element* first, Element* last, Element* resultEnd);
static __forceinline Element* UninitializedMove(Element* first, Element* last, Element* dest)
{
    Element* const result = UninitializedMoveStart(first, last, dest);
    UninitializedMoveCommit(first, last, dest);
    return result;
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x00682f40
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* const pNewData = nNewSize ? (Element*)Allocate(nNewSize * sizeof(Element), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        Element* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd + 1);
        if (mpBegin && ((int*)mpBegin)[-1])
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_00682f40

// ---------------------------------------------------------------------------
// 0x006831f0: the same code as 0x00b84e90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006831f0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                        // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Element {
    int mData[24];
    Element(const Element& x);
    ~Element();
    Element& operator=(const Element& x);
};
Element* UninitializedMoveStart(Element* first, Element* last, Element* dest);
Element* UninitializedMoveCommit(Element* first, Element* last, Element* dest);
Element* CopyBackward(Element* first, Element* last, Element* resultEnd);
static __forceinline Element* UninitializedMove(Element* first, Element* last, Element* dest)
{
    Element* const result = UninitializedMoveStart(first, last, dest);
    UninitializedMoveCommit(first, last, dest);
    return result;
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x006831f0
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)Allocate(nBytes, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_006831f0
