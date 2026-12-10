// w1g1 slice s00508400 -- anim container teardown plus a tiny two-float setter.
//
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE (movss for the float stores).

typedef unsigned int uint32_t;

// @ 0x00508780
struct TwoFloats {
    float a, b;
    TwoFloats* Set(float x, float y);
};
TwoFloats* TwoFloats::Set(float x, float y)
{
    a = x;
    b = y;
    return this;
}

// ---------------------------------------------------------------------------
// 0x508400: Clear() of the 0x1d0-byte ability data (the object cAbilityData in s00506760 constructs).
// Every list member is 0x14 bytes (begin, end, capacity, allocator); clear() = erase(begin, end), expanded
// inline with its own `this` temp at /Od /Ob1.
// ---------------------------------------------------------------------------
struct Container;                                     // element owned through ve4
struct Container2;                                    // owned through p164
void __fastcall FUN_00507b30(Container* p);           // 0x00507b30 (element teardown)
void __fastcall FUN_004fdd60(Container2* p);          // 0x004fdd60 (teardown of the p164 object)
void operator_delete__(void* p);                      // 0x00f47380

struct Vec3List {                                     // SpVector<Vector3>
    void* b; void* e; void* c; int pad0, pad1;
    void* erase(void* first, void* last);             // 0x0050f740
    void clear() { erase(b, e); }
};
struct PairList {                                     // VectorIF
    void* b; void* e; void* c; int pad0, pad1;
    void* erase(void* first, void* last);             // 0x00530c80
    void clear() { erase(b, e); }
};
struct RangeList {
    void* b; void* e; void* c; int pad0, pad1;
    void* erase(void* first, void* last);             // 0x0050e690
    void clear() { erase(b, e); }
};
struct IntList {                                      // SimpleVector<unsigned>
    unsigned* b; unsigned* e; unsigned* c; int pad0, pad1;
    unsigned* erase(unsigned* first, unsigned* last); // 0x004769b0
    void clear() { erase(b, e); }
    unsigned size() const { return (unsigned)(e - b); }
};
struct PtrList {
    Container** b; Container** e; Container** c; int pad0, pad1;
    void* erase(void* first, void* last);             // 0x004769b0
    void clear() { erase(b, e); }
    unsigned size() const { return (unsigned)(e - b); }
};

// "delete p" for an element with a user destructor: destructor body, then the scalar-deleting-destructor flag test
__forceinline Container* DeleteElement(Container* p)
{
    if (p) {
        FUN_00507b30(p);
        if (1 & 1) operator_delete__(p);
        return p;
    }
    return 0;
}
__forceinline Container2* DeleteOwned(Container2* p)
{
    if (p) {
        FUN_004fdd60(p);
        if (1 & 1) operator_delete__(p);
        return p;
    }
    return 0;
}

struct BigContainer {
    char pad0[8];
    Vec3List v08;          // +0x08
    Vec3List v1c;          // +0x1c
    PairList v30;          // +0x30
    RangeList v44;         // +0x44
    IntList v58, v6c, v80, v94, va8, vbc;   // +0x58 .. +0xbc
    char padD0[0x14];      // +0xd0
    PtrList ve4;           // +0xe4 (owned elements)
    char padF8[0x14];      // +0xf8
    unsigned u10c;         // +0x10c
    IntList v110;          // +0x110
    PairList v124;         // +0x124
    IntList v138;          // +0x138
    char pad14c[0x18];     // +0x14c (bounding box)
    Container2* p164;      // +0x164
    IntList v168, v17c, v190, v1a4;         // +0x168 .. +0x1a4
    PairList v1b8;         // +0x1b8
    unsigned u1cc;         // +0x1cc
    void Clear();    // 0x00508400
};

// @ 0x00508400  (container teardown)
void BigContainer::Clear()
{
    v08.clear();
    v1c.clear();
    v30.clear();
    v44.clear();
    v58.clear();
    v6c.clear();
    v80.clear();
    v94.clear();
    va8.clear();
    vbc.clear();
    v110.clear();
    v138.clear();
    v124.clear();
    for (unsigned i = 0; i < ve4.size(); ++i) {
        Container* elem = ve4.b[i];
        DeleteElement(elem);
        ve4.b[i] = 0;
    }
    ve4.clear();
    u10c = 0;
    v1b8.clear();
    u1cc = 0;
    if (p164 != 0) {
        Container2* owned = p164;
        DeleteOwned(owned);
        p164 = 0;
    }
    v168.clear();
    v17c.clear();
    v190.clear();
    v1a4.clear();
}

// ---------------------------------------------------------------------------
// Per-triangle tangent / bitangent builder (function at VA 005087b0, defined below)
// For every triangle corner (pairs[i] = {first, corner}) it derives a tangent frame from the
// UV edge vectors; when the UV determinant is degenerate it falls back to a cross-product frame
// built from the vertex normal.  Results go to tangents[i] = {tangent, bitangent}.
// ---------------------------------------------------------------------------
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) { x = a; y = b; }
    Vec2& operator=(const Vec2& o) { x = o.x; y = o.y; return *this; }
    float& operator[](int i) { return ((float*)this)[i]; }
};
Vec2 Vec2Sub_0050cfb0(const Vec2& a, const Vec2& b);        // 0x0050cfb0
Vec2 Vec2Mul_0050e190(const Vec2& v, const float& s);       // 0x0050e190

struct V3Base { float x, y, z; };
struct Vec3 : V3Base {                                // movss member-wise assignment
    Vec3() {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return ((float*)this)[i]; }
};
struct V3Out : V3Base {                               // rw Vector3: out-of-line copy ctor
    V3Out() {}
    V3Out(const V3Out& o);                            // 0x004098a0
    V3Out(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
};
struct VecC : V3Out {};                               // plain (trivial) assignment
Vec3 operator-(const V3Base& a, const V3Base& b);     // 0x0041db10
Vec3 operator+(const V3Base& a, const V3Base& b);     // 0x0041dc10
Vec3 operator*(const float& s, const V3Base& v);      // 0x0041de40
V3Out Cross(const V3Out& a, const V3Out& b);          // 0x0044e460
VecC Normalize(const V3Out& v);                       // 0x00436ce0

struct TanPair {
    V3Out t, b;
    TanPair(const V3Out& a, const V3Out& c) : t(a), b(c) {}
};

struct IntVec {
    int* b; int* e; int* c; int pad0, pad1;
    int& operator[](unsigned i) { int* q = b + i; return *q; }
};
struct V3Vec {
    V3Out* b; V3Out* e; V3Out* c; int pad0, pad1;
    V3Out& operator[](int i) { V3Out* q = b + i; return *q; }
};
struct V2Vec {
    Vec2* b; Vec2* e; Vec2* c; int pad0, pad1;
    unsigned size() const { return e - b; }
};
struct TanVec {
    TanPair* b; TanPair* e; TanPair* c; int pad0, pad1;
    void resize(unsigned n);                          // 0x0050d3c0
};
struct CornerRef { int first; unsigned corner; };

static inline float DotV(const V3Base& a, const V3Base& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

template<int N> inline void ScratchSlots() { uint32_t s[N]; }

static const signed char kNextOff[3] = { 1, 1, -2 };
static const signed char kPrevOff[3] = { 2, -1, -1 };

inline void Neighbors(unsigned c, unsigned& nx, unsigned& pv) {
    uint32_t hole[8];
    unsigned m = c - c / 3 * 3;
    nx = c + kNextOff[m];
    pv = c + kPrevOff[m];
}

struct TangentBuilder {
    char pad0[8];
    V3Vec pos;       // +0x08
    V3Vec nrm;       // +0x1c
    V2Vec uv;        // +0x30
    TanVec       tan;       // +0x44
    IntVec posIdx;    // +0x58
    IntVec nrmIdx;    // +0x6c
    IntVec uvIdx;     // +0x80
    char pad1[0x124 - 0x94];
    CornerRef*   pairs;     // +0x124
    void BuildTangents();
};

// @ 0x005087b0
void TangentBuilder::BuildTangents()
{
    unsigned n = uv.size();
    tan.resize(n);
    for (unsigned i = 0; i < n; i++) {
        Vec2* p9;
        float n6;
        unsigned mid;
        unsigned t2;
        float t23;
        float v8;
        unsigned n17;
        CornerRef owner;
        Vec2 elem;
        Vec2* p40;
        Vec2 t33;
        Vec2* p1;
        float n5;
        float s;
        owner = pairs[i];
        if (owner.first == -1)
            continue;
        t2 = owner.corner;
        Neighbors(t2, mid, n17);
        p40 = uv.b + uvIdx[t2];
        p1 = uv.b + uvIdx[mid];
        p9 = uv.b + uvIdx[n17];
        t33 = Vec2Sub_0050cfb0(*p1, *p40);
        elem = Vec2Sub_0050cfb0(*p9, *p40);
        n5 = t33[0];
        n6 = t33[1];
        v8 = elem[0];
        t23 = elem[1];
        s = n5 * t23 - v8 * n6;
        if (s > 1e-7f) {
            float pNode = 1.0f / s;
            Vec2 v24;
            v24 = Vec2Mul_0050e190(Vec2(t23, -n6), pNode);
            V3Out* t11 = pos.b + posIdx[t2];
            V3Out* t7 = pos.b + posIdx[mid];
            V3Out* z = pos.b + posIdx[n17];
            Vec3 v30;
            v30 = *t7 - *t11;
            Vec3 t20;
            t20 = *z - *t11;
            Vec3 mem;
            mem = v24[0] * v30 + v24[1] * t20;
            V3Out res(nrm[nrmIdx[t2]]);
            VecC t12 = Normalize(mem - DotV(res, mem) * res);
            V3Out node = Cross(res, t12);
            tan.b[i] = TanPair(t12, node);
            ScratchSlots<5>();
        } else {
            V3Out* data = pos.b + posIdx[t2];
            V3Out* t34 = pos.b + posIdx[mid];
            V3Out* v4 = pos.b + posIdx[n17];
            V3Out* t20 = nrm.b + nrmIdx[t2];
            VecC left;
            VecC size;
            size = Normalize(Cross(*v4 - *data, *t20));
            left = Normalize(Cross(*t20, size));
            tan.b[i] = TanPair(size, left);
            ScratchSlots<10>();
        }
    }
}
