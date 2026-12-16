// Slice s0045aa70: Simulator::cContentValidationSummarizer-style effect table + XformMsg helpers
// and a large container-owning object ctor/dtor. Hand-modelled layouts (see comments).

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ec458[];
extern "C" char g_13ecc8c[];

#include "types.h"

struct IRefObj {            // intrusive ref-counted object: vtbl[0]=AddRef, [1]=Release
    virtual void AddRef();
    virtual void Release();
};

struct IEffect {            // effect instance (vtbl slots used by this slice)
    virtual void AddRef();
    virtual void Release();                 // 0x04
    virtual void Start(int flag);           // 0x08
    virtual void Stop(int flag);            // 0x0c
    virtual void v10();
    virtual void v14();
    virtual void SetTransform(void* msg);   // 0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void SetIsHidden(bool hidden); // slot 12, +0x30
};

struct Vector3 {
    float v[3];
    float& operator[](int i) { return v[i]; }
};
struct Matrix3 {
    uint32_t v[9];
    uint32_t& operator[](int i) { return v[i]; }
};
struct TransformSource {
    char pad00[0x48];
    Vector3 position;        // +0x48
    char pad54[0x0c];
    Matrix3 rotation;        // +0x60
};
template<int N> inline void ScratchSlots() { uint32_t slots[N]; }

struct XformMsg {           // 0x38 bytes; ctor @0x434040
    uint16_t flags;         // |4 = has position, |2 = has matrix
    uint16_t count;
    Vector3  pos;
    float    scale;         // +0x10
    Matrix3  mat;        // +0x14
    XformMsg();
    void SetPos(const Vector3& v) { pos = v; flags |= 4; ++count; }
    void SetMat(const Matrix3& m) { mat = m; flags |= 2; ++count; }
};

struct EffectsMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool CreateEffect(unsigned long long id, IEffect** out);  // 0x2c
};
EffectsMgr* SP_EffectsManager();            // @0x67ddd0

struct EffectPtr {
    IEffect* mpObject;
    __forceinline ~EffectPtr() { if (mpObject) mpObject->Release(); }
    operator IEffect*() const { return mpObject; }
    IEffect* operator->() const { return mpObject; }
    EffectPtr& operator=(IEffect* p) { mpObject = p; return *this; }
};

struct Node {               // hash node: key, value, next
    int      key;
    EffectPtr value;
    Node*    next;
    __forceinline ~Node() {}
};
struct RefPtr_45b660 {
    IEffect* mpObject;
    __forceinline RefPtr_45b660(const RefPtr_45b660& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct NodeValue_45b660 { int key; RefPtr_45b660 value; };
__forceinline void* operator new(size_t, void* p) { return p; }
struct Iter { Node* node; Node** bucket; };
struct FalseTag_45b290 {};
inline bool operator!=(const Iter& a, const Iter& b) { return a.node != b.node; }

struct EffectTable {        // lives at cSummarizer+8
    uint32_t pad0;          // +0 (unused here)
    Node**   buckets;       // +4
    uint32_t nbuckets;      // +8
    uint32_t count;         // +0xc
    uint32_t alloc;         // +0x10 (allocator at +0x14 of ... see below)

    void   find(Iter* out, int* key);                  // @0x421950
    Iter*  erase(Iter* out, Iter it);                  // @0x45b3e0
    void   freeBuckets(Node** b, uint32_t n);          // @0x45b750
    IEffect** operator_index(int* key);                // @0x45b290
};

struct Summarizer {
    void*    vtbl;          // +0
    uint32_t pad4;          // +4
    // table at +8: [+8 pad][+0xc buckets][+0x10 nbuckets][+0x14 count]
    uint32_t t_pad;         // +8
    uint32_t t_pad2;        // +0xc is accessed as *(this+0xc) in 0x45b210
    char     tail[0x40];
};

// Real layout of the hashtable as seen from its owner (this+8 == table):
//   table+0 pad, table+4 buckets, table+8 nbuckets, table+0xc count.
struct HTable {
    uint32_t pad;
    Node**   buckets;   // +4
    uint32_t nbuckets;  // +8
    uint32_t count;     // +0xc
    void  find(Iter* out, int* key);                    // @0x421950
    void  begin(Iter* out);                             // 0x564140
    Iter  end() { Iter i; i.node = *(&buckets[nbuckets]); i.bucket = &buckets[nbuckets]; return i; }
    Iter* erase(Iter* out, Iter it);                    // @0x45b3e0
    void  clearBuckets(Node** b, uint32_t n);           // @0x45b750
    Node** at(int* key);                                // @0x45b290
    void  FUN_0045b4c0(Iter* out, void* pair, struct FalseTag_45b290 tag); // @0x45b4c0 insert (thiscall, 3 args)
    Node* allocNode(void* pair);                        // @0x45b660
    void  freeNode(Node* n);                            // @0x45b6f0
};

// The base-object helpers operate on the +8 table sub-object: this (ecx) is &table and there is no
// hidden self argument.  Hex-named members keep the relocation resolver exact.
struct TableCtorApi {
    void FUN_005640f0(char* tag);   // 0x5640f0
};
struct TableDtorApi {
    void FUN_0045b380();            // 0x45b380
};

struct cContentValidationSummarizer {
    void*  vtbl;        // +0
    int    f4;          // +4
    HTable table;       // +8

    cContentValidationSummarizer();                       // 0x45aa70
    ~cContentValidationSummarizer();                      // 0x45ab00
    void ClearAll();                                      // 0x45ab30
    IEffect* Play(int key, int mode, void* msg, int key2);// 0x45ac20
    IEffect* Find(int key);                               // 0x45b210
    void Play0(int key, int mode);                        // 0x45ae10
    void PlayFrom(int key, int mode, char* src, int key2);// 0x45ae40
    void PlayPosMat(int key, int mode, const Vector3* pos, const Matrix3* mat); // 0x45aed0
    void PlayPos(int key, int mode, const Vector3* pos);          // 0x45af60
    void Start(int key);                                  // 0x45afc0
    void Stop(int key);                                   // 0x45b000
    void SetXform(int key, void* msg);                    // 0x45b040
    void SetXformFrom(int key, const TransformSource* src);                // 0x45b080
    void SetEnabled(int key, bool b);                     // 0x45b110
    void Remove(int key);                                 // 0x45b150
};

void ThisBase_Ctor(void* p, char* tag);   // @0x5640f0 (thiscall on table)
void ThisBase_Dtor(void* p);              // @0x45b380

// @ 0x45aa70
cContentValidationSummarizer::cContentValidationSummarizer()
{
    vtbl = (void*)g_13ec458;
    f4 = 0;
    vtbl = (void*)g_13ecc8c;
    uint32_t pos[1];
    char tag;
    ((TableCtorApi*)&table)->FUN_005640f0(&tag);
    (void)pos;
}

// @ 0x45ab00
cContentValidationSummarizer::~cContentValidationSummarizer()
{
    vtbl = (void*)g_13ecc8c;
    uint32_t pos[3];
    ((TableDtorApi*)&table)->FUN_0045b380();
    vtbl = (void*)g_13ec458;
    (void)pos;
}

namespace sc_45ab30 {
struct ItBase {
    Node* node; Node** bucket;
    ItBase() {}
    ItBase(Node* n, Node** pb) : node(n), bucket(pb) {}
};
struct It : ItBase {
    It() {}
    It(Node** pb) : ItBase(*pb, pb) {}
    It(const It& o) : ItBase(o.node, o.bucket) {}
    bool operator!=(const It& o) const { return node != o.node; }
};
inline IEffect*& ValueOf(const It& i) { Node* node = i.node; return node->value.mpObject; }
struct Tbl : HTable {
    It Begin();                                   // @0x564140
    It End() { return It(buckets + nbuckets); }
    It Erase(It pos);                             // @0x45b3e0
    void Clear() { clearBuckets(buckets, nbuckets); count = 0; }
};
}

// @ 0x45ab30
void cContentValidationSummarizer::ClearAll()
{
    using namespace sc_45ab30;
    ScratchSlots<6>();
    It it = static_cast<Tbl*>(&table)->Begin();
    while (it != static_cast<Tbl*>(&table)->End()) {
        IEffect* pEffect = ValueOf(it);
        pEffect->Stop(1);
        it = static_cast<Tbl*>(&table)->Erase(it);
    }
    static_cast<Tbl*>(&table)->Clear();
}

namespace pl_45ac20 {
struct EffPtr {
    IEffect* mp;
    EffPtr(IEffect* p = 0) : mp(p) { if (mp) mp->AddRef(); }
    ~EffPtr() { if (mp) mp->Release(); }
    IEffect* operator->() const { return mp; }
    operator IEffect*() const { return mp; }
    IEffect** operator&() { if (mp) { IEffect* t = mp; mp = 0; t->Release(); } return &mp; }
    EffPtr& operator=(const EffPtr& o) { return operator=(o.mp); }
    EffPtr& operator=(IEffect* p)
    {
        if (p != mp) {
            IEffect* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct ItBase {
    Node* node; Node** bucket;
    ItBase() {}
    ItBase(Node* n, Node** pb) : node(n), bucket(pb) {}
};
struct It : ItBase {
    It() {}
    It(Node** pb) : ItBase(*pb, pb) {}
    bool operator==(const It& o) const { return node == o.node; }
};
struct Tbl : HTable {
    It Find(const int& key);                      // @0x421950
    It End() { return It(buckets + nbuckets); }
};
}

// @ 0x45ac20
IEffect* cContentValidationSummarizer::Play(int key, int mode, void* msg, int key2)
{
    using namespace pl_45ac20;
    EffPtr eff;
    if (SP_EffectsManager()->CreateEffect((unsigned int)key, &eff)) {
        ScratchSlots<12>();
        eff->SetTransform(msg);
        eff->Start(0);
        switch (mode) {
        default:
            break;
            break;  // the second (dead) break is in the retail code: a separate jmp to the end
        case 1:
            if (key2 != 0) key = key2;
            It it = static_cast<Tbl*>(&table)->Find(key);
            if (it == static_cast<Tbl*>(&table)->End()) {
                ScratchSlots<27>();
                *(EffPtr*)table.at(&key) = eff;
            }
            break;
        }
    }
    return eff;
}

// 0x0045ae10: not byte-exact; the byte-exact version is the lifted one in match/slices/s0045ae10/s0045ae10.cpp
void cContentValidationSummarizer::Play0(int key, int mode)
{
    Play(key, mode, &XformMsg(), 0);
}

// @ 0x45ae40
void cContentValidationSummarizer::PlayFrom(int key, int mode, char* src, int key2)
{
    XformMsg m;
    ScratchSlots<10>();
    if (src) {
        m.SetPos(((TransformSource*)src)->position);
        m.SetMat(((TransformSource*)src)->rotation);
    }
    Play(key, mode, &m, key2);
}

// @ 0x45aed0
void cContentValidationSummarizer::PlayPosMat(int key, int mode, const Vector3* pos, const Matrix3* mat)
{
    XformMsg m;
    ScratchSlots<12>(); // Reserved inline-callee locals in this /Od module.
    m.SetPos(*pos);
    m.SetMat(*mat);
    Play(key, mode, &m, 0);
}

// @ 0x45af60
void cContentValidationSummarizer::PlayPos(int key, int mode, const Vector3* pos)
{
    XformMsg m;
    ScratchSlots<12>(); // Reserved inline-callee locals in this /Od module.
    m.SetPos(*pos);
    Play(key, mode, &m, 0);
}

// @ 0x45afc0
void cContentValidationSummarizer::Start(int key)
{
    IEffect* e = Find(key);
    if (e) e->Start(1);         // vtbl+8
}

// @ 0x45b000
void cContentValidationSummarizer::Stop(int key)
{
    IEffect* e = Find(key);
    if (e) e->Stop(1);          // vtbl+0xc
}

// @ 0x45b040
void cContentValidationSummarizer::SetXform(int key, void* msg)
{
    IEffect* e = Find(key);
    if (e) e->SetTransform(msg);
}

// @ 0x45b080
void cContentValidationSummarizer::SetXformFrom(int key, const TransformSource* src)
{
    XformMsg m;
    ScratchSlots<10>(); // Reserved inline-callee locals in this /Od module.
    if (src) {
        m.SetPos(src->position);
        m.SetMat(src->rotation);
    }
    SetXform(key, &m);
}

// @ 0x45b110
void cContentValidationSummarizer::SetEnabled(int key, bool b)
{
    IEffect* e = Find(key);
    if (e) e->SetIsHidden(!b);
}

namespace rm_45b150 {
struct ItBase {
    Node* node; Node** bucket;
    ItBase() {}
    ItBase(Node* n, Node** pb) : node(n), bucket(pb) {}
};
struct It : ItBase {
    It() {}
    It(Node** pb) : ItBase(*pb, pb) {}
    It(const It& o) : ItBase(o.node, o.bucket) {}
    bool operator!=(const It& o) const { return node != o.node; }
};
inline IEffect*& ValueOf(const It& i) { Node* node = i.node; return node->value.mpObject; }
struct Tbl : HTable {
    It Find(const int& key);                      // @0x421950
    It End() { return It(buckets + nbuckets); }
    It Erase(It pos);                             // @0x45b3e0
};
}

// @ 0x45b150
void cContentValidationSummarizer::Remove(int key)
{
    using namespace rm_45b150;
    ScratchSlots<14>();
    It it = static_cast<Tbl*>(&table)->Find(key);
    if (it != static_cast<Tbl*>(&table)->End()) {
        IEffect* pEffect = ValueOf(it);
        pEffect->Stop(1);
        static_cast<Tbl*>(&table)->Erase(it);
    }
}

// @ 0x45b210
IEffect* cContentValidationSummarizer::Find(int key)
{
    Iter it;
    table.find(&it, &key);
    if (it.node == *(&table.buckets[table.nbuckets])) return 0;
    return it.node->value;
}

namespace ht_45b290 {
struct RefPtr {
    IEffect* mpObject;
    RefPtr() : mpObject(0) {}
    RefPtr(const RefPtr& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
};
struct ValuePair {
    int first; RefPtr second;
    ValuePair(const int& k, const RefPtr& v) : first(k), second(v) {}
};
struct ItBase {
    Node* node; Node** bucket;
    ItBase() {}
    ItBase(Node* n, Node** pb) : node(n), bucket(pb) {}
};
struct It : ItBase {
    It() {}
    It(Node** pb) : ItBase(*pb, pb) {}
    bool operator!=(const It& o) const { return node != o.node; }
};
struct InsertRet { It first; bool second; };
struct Table : HTable {
    It End() { return It(buckets + nbuckets); }
    InsertRet DoInsertValue(const ValuePair& v, FalseTag_45b290 tag);   // @0x45b4c0
    InsertRet Insert(const ValuePair& v) { return DoInsertValue(v, FalseTag_45b290()); }
};
}

// @ 0x45b290
Node** HTable::at(int* key)
{
    using namespace ht_45b290;
    It it;
    ScratchSlots<13>();
    find((Iter*)&it, key);
    if (it != static_cast<Table*>(this)->End())
        return (Node**)((char*)it.node + 4);
    return (Node**)((char*)static_cast<Table*>(this)->Insert(ValuePair(*key, RefPtr())).first.node + 4);
}

// 0x0045b3e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0045b3e0/s0045b3e0.cpp
Iter* HTable::erase(Iter* out, Iter it)
{
    Node* node = it.node;
    Node* nxt = node->next;
    Node** b = it.bucket;
    while (nxt == 0) { ++b; nxt = *b; }
    Node* cur = *it.bucket;
    if (cur == node) {
        *it.bucket = cur->next;
    } else {
        Node* n = cur->next;
        for (; n != node; n = n->next) cur = n;
        cur->next = n->next;
    }
    freeNode(node);
    count--;
    out->node = nxt;
    out->bucket = b;
    return out;
}

extern void* Alloc(void* allocator, int size, int align, int flags);   // @0x42dee0
// @ 0x45b660
Node* HTable::allocNode(void* pairv)
{
    Node* n = (Node*)Alloc((char*)this + 0x1c, 0xc, 4, 0);
    new (n) NodeValue_45b660(*(const NodeValue_45b660*)pairv);
    n->next = 0;
    return n;
}

__forceinline void FreeNodeMemory(void* p)
{
    void* pMemory = p;
    operator delete(pMemory);
}

// @ 0x45b6f0
void HTable::freeNode(Node* n)
{
    n->~Node();
    FreeNodeMemory(n);
}

// 0x0045b750: not byte-exact; the byte-exact version is the lifted one in match/slices/s0045b750/s0045b750.cpp
void HTable::clearBuckets(Node** b, uint32_t n)
{
    for (uint32_t i = 0; i < n; i++) {
        Node* p = b[i];
        while (p) {
            Node* nx = p->next;
            freeNode(p);
            p = nx;
        }
        b[i] = 0;
    }
}

// ---------------------------------------------------------------------------
// ColladaExport (0x150 bytes), layout shared with slice s004629e0.
// ---------------------------------------------------------------------------
struct VAlloc { char b; VAlloc() {} };            // empty allocator tag (distinct temp per member)

struct AllocObj {                       // allocator sub-object at +0xc of a vector
    uint32_t mA, mB;                    // +0x00, +0x04
    void ctor(const VAlloc& alloc);     // 0x429360
};

struct VecHdr {                         // vector header + sp_vector_allocator (0x14 bytes)
    void*    mpBegin;                   // +0x00
    void*    mpEnd;                     // +0x04
    void*    mpCapacity;                // +0x08
    AllocObj mAllocator;                // +0x0c
    VecHdr(const VAlloc& alloc = VAlloc()) { ctor(alloc); }
    void ctor(const VAlloc& alloc);     // 0x540470  (empty the three pointers)
    void dtor4();                       // 0x425990  (4-byte elements: int/uint32/pointer)
    void dtor8();                       // 0x45daf0  (8-byte elements)
    void dtor12();                      // 0x5156b0  (12-byte elements: Vector3)
    void dtor16();                      // 0x554b10  (16-byte elements: Vector4f)
    void dtor64();                      // 0x45d750  (64-byte elements: Matrix4)
    void dtorVec3();                    // 0x540520  (out-of-line vector<Vector3> dtor)
};

struct PadVec {                         // 0x14: vector whose allocator is constructed separately
    void*    mpBegin;                   // +0x00
    void*    mpEnd;                     // +0x04
    void*    mpCapacity;                // +0x08
    AllocObj mAllocator;                // +0x0c
    PadVec(const VAlloc& alloc = VAlloc()) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; mAllocator.ctor(alloc); }
    void dtor64();                      // 0x45d750
};

struct WString {
    void*    mpBegin;                   // +0x00
    void*    mpEnd;                     // +0x04
    void*    mpCapacity;                // +0x08
    uint32_t mAllocator;                // +0x0c
    WString(const VAlloc& = VAlloc()) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; SetEmpty(); }
    void SetEmpty();                    // 0x45dac0
    void Free();                        // 0x4237d0
};

struct ColladaExport {
    WString  mName;                     // +0x000
    VecHdr   mPositions;                // +0x010
    VecHdr   mNormals;                  // +0x024
    VecHdr   mUVs;                      // +0x038
    VecHdr   mTangents;                 // +0x04c
    VecHdr   mBinormals;                // +0x060
    VecHdr   mBoneIndices;              // +0x074
    VecHdr   mBoneWeights;              // +0x088
    VecHdr   mPosIndices;               // +0x09c
    VecHdr   mNormalIndices;            // +0x0b0
    VecHdr   mUVIndices;                // +0x0c4
    VecHdr   mBoneNames;                // +0x0d8
    VecHdr   mBoneParents;              // +0x0ec
    VecHdr   mBindMatrices;             // +0x100
    PadVec   mPad114;                   // +0x114
    VecHdr   mBoneMatrices;             // +0x128
    PadVec   mPad13c;                   // +0x13c

    ColladaExport();
    ~ColladaExport();
};

// @ 0x45b7c0
ColladaExport::ColladaExport()
{
}

// 0x0045b9a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0045b9a0/s0045b9a0.cpp
ColladaExport::~ColladaExport()
{
    mPad13c.dtor64();
    mBoneMatrices.dtor64();
    mPad114.dtor64();
    mBindMatrices.dtor64();
    mBoneParents.dtor4();
    mBoneNames.dtor4();
    mUVIndices.dtor4();
    mNormalIndices.dtor4();
    mPosIndices.dtor4();
    mBoneWeights.dtor16();
    mBoneIndices.dtor8();
    mBinormals.dtor12();
    mTangents.dtor12();
    mUVs.dtor8();
    mNormals.dtor12();
    mPositions.dtorVec3();
    mName.Free();
}
