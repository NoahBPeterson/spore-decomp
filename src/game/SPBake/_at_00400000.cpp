// Functions near 0x00400000 whose own source file is not known yet.
// Moved here from their match/slices files.

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

// These two globals are defined in SPBake/_at_00401000.cpp.
extern int g_Setting1;
extern int g_Setting8;

struct Vector2_s00401160 { float x, y; };
struct Vector3_s00401200 {
    float x, y, z;
    inline void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct Vector4_s00401300 {
    float x, y, z, w;
    inline void Set(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
};
struct Matrix3_s00401490 { Vector3_s00401200 m[3]; };
struct Matrix4_s004015f0 { Vector4_s00401300 m[4]; };

// @ 0x00401010
int GetSetting1() { return g_Setting1; }

// @ 0x00401080
int GetSetting8() { return g_Setting8; }

// @ 0x00401160
Vector2_s00401160* Vector2_SetZero(Vector2_s00401160* v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    return v;
}

// @ 0x00401190
Vector2_s00401160* Vector2_SetOne(Vector2_s00401160* v)
{
    v->x = 1.0f;
    v->y = 1.0f;
    return v;
}

// @ 0x00401200
Vector3_s00401200* Vector3_SetUnitY(Vector3_s00401200* v)
{
    v->x = 0.0f;
    v->y = 1.0f;
    v->z = 0.0f;
    return v;
}

// @ 0x00401240
Vector3_s00401200* Vector3_SetUnitZ(Vector3_s00401200* v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 1.0f;
    return v;
}

// @ 0x00401280
Vector3_s00401200* Vector3_SetZero(Vector3_s00401200* v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    return v;
}

// @ 0x004012c0
Vector3_s00401200* Vector3_SetOne(Vector3_s00401200* v)
{
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    return v;
}

// @ 0x00401300
Vector4_s00401300* Vector4_SetUnitX(Vector4_s00401300* v)
{
    v->x = 1.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    v->w = 0.0f;
    return v;
}

// @ 0x00401350
Vector4_s00401300* Vector4_SetUnitY(Vector4_s00401300* v)
{
    v->x = 0.0f;
    v->y = 1.0f;
    v->z = 0.0f;
    v->w = 0.0f;
    return v;
}

// @ 0x004013a0
Vector4_s00401300* Vector4_SetUnitZ(Vector4_s00401300* v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 1.0f;
    v->w = 0.0f;
    return v;
}

// @ 0x004013f0
Vector4_s00401300* Vector4_SetZero(Vector4_s00401300* v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    v->w = 0.0f;
    return v;
}

// @ 0x00401440
Vector4_s00401300* Vector4_SetOne(Vector4_s00401300* v)
{
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
    return v;
}

// @ 0x00401490
Matrix3_s00401490* Matrix3_SetIdentity(Matrix3_s00401490* mat)
{
    mat->m[0].Set(1.0f, 0.0f, 0.0f);
    mat->m[1].Set(0.0f, 1.0f, 0.0f);
    mat->m[2].Set(0.0f, 0.0f, 1.0f);
    return mat;
}

// @ 0x00401540
Matrix3_s00401490* Matrix3_SetZero(Matrix3_s00401490* mat)
{
    mat->m[0].Set(0.0f, 0.0f, 0.0f);
    mat->m[1].Set(0.0f, 0.0f, 0.0f);
    mat->m[2].Set(0.0f, 0.0f, 0.0f);
    return mat;
}

// @ 0x004015f0
Matrix4_s004015f0* Matrix4_SetIdentity(Matrix4_s004015f0* mat)
{
    mat->m[0].Set(1.0f, 0.0f, 0.0f, 0.0f);
    mat->m[1].Set(0.0f, 1.0f, 0.0f, 0.0f);
    mat->m[2].Set(0.0f, 0.0f, 1.0f, 0.0f);
    mat->m[3].Set(0.0f, 0.0f, 0.0f, 1.0f);
    return mat;
}

// @ 0x00401720
Matrix4_s004015f0* Matrix4_SetZero(Matrix4_s004015f0* mat)
{
    mat->m[0].Set(0.0f, 0.0f, 0.0f, 0.0f);
    mat->m[1].Set(0.0f, 0.0f, 0.0f, 0.0f);
    mat->m[2].Set(0.0f, 0.0f, 0.0f, 0.0f);
    mat->m[3].Set(0.0f, 0.0f, 0.0f, 0.0f);
    return mat;
}

// @ 0x00401850
Vector4_s00401300* Vector4_SetUnitW(Vector4_s00401300* v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    v->w = 1.0f;
    return v;
}

// Packed 32-bit key: [31:30] kind (always 1 here), [28:24] b, [23:16] a, [15:8] c, [7:0] d
struct PackedKey_s004018a0 {
    unsigned int d : 8;
    unsigned int c : 8;
    unsigned int a : 8;
    unsigned int b : 5;
    unsigned int reserved : 1;
    unsigned int kind : 2;
};

// @ 0x004018a0
PackedKey_s004018a0 MakePackedKey(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    PackedKey_s004018a0 key;
    *(unsigned int*)&key = 0;
    key.kind = 1;
    key.a = a;
    key.b = b;
    key.c = c;
    key.d = d;
    return key;
}

struct ArrayElement_s00401960 { };
typedef void (ArrayElement_s00401960::*ElementCtorDtor_s00401960)();

// @ 0x00401960
void __stdcall VectorDestructorIterator(void* p, unsigned int size, int count, ElementCtorDtor_s00401960 dtor)
{
    p = (char*)p + size * count;
    while (--count >= 0) {
        p = (char*)p - size;
        (((ArrayElement_s00401960*)p)->*dtor)();
    }
}

// A 16-byte record with an owning reference.
struct IRefCounted_s00401b80 {
    virtual int AddRef();
    virtual int Release();
};

template <class T> struct intrusive_ptr_s00401b80 {
    T* mpObject;

    intrusive_ptr_s00401b80() : mpObject(0) {}
    intrusive_ptr_s00401b80(const intrusive_ptr_s00401b80& ip) : mpObject(ip.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~intrusive_ptr_s00401b80() {
        if (mpObject)
            mpObject->Release();
    }
};

struct PropertyRecord_s00401b80 {
    uint32_t mID;
    uint32_t mValue;
    uint16_t mType;
    uint16_t mFlags;
    intrusive_ptr_s00401b80<IRefCounted_s00401b80> mpObject;

    PropertyRecord_s00401b80(const PropertyRecord_s00401b80& other);
};

// @ 0x00401b80
PropertyRecord_s00401b80::PropertyRecord_s00401b80(const PropertyRecord_s00401b80& other)
    : mID(other.mID), mValue(other.mValue), mType(other.mType), mFlags(other.mFlags),
      mpObject(other.mpObject)
{
}

struct ResourceKey_s00401e40 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};

struct ResourceKeyValue_s00401e40 : ResourceKey_s00401e40 {
    ResourceKeyValue_s00401e40() { instanceID = 0; typeID = 0; groupID = 0; }
};

struct AbilityBase_s00401e40 {
    int mnRefCount;

    AbilityBase_s00401e40() : mnRefCount(0) {}
    virtual ~AbilityBase_s00401e40() {}
};

struct ResourceKeyAbility_s00401e40 : AbilityBase_s00401e40 {
    ResourceKeyValue_s00401e40 mValue;
    bool mbDirty;

    ResourceKeyAbility_s00401e40();
    virtual ~ResourceKeyAbility_s00401e40();
};

// @ 0x00401e40
ResourceKeyAbility_s00401e40::ResourceKeyAbility_s00401e40() : mbDirty(false) {}

// @ 0x00401ed0
ResourceKeyAbility_s00401e40::~ResourceKeyAbility_s00401e40() {}

// Modifier math types (s0040ccb0).
struct Vector3_s0040cd80 {
    float x, y, z;
    Vector3_s0040cd80() {}
    Vector3_s0040cd80(const Vector3_s0040cd80& o) : x(o.x), y(o.y), z(o.z) {}
    void Transform(const struct Matrix3_s0040cd80& m);
    Vector3_s0040cd80& operator=(const Vector3_s0040cd80& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Matrix3_s0040cd80 {
    struct Data { float f[9]; } d;
    Matrix3_s0040cd80& operator=(const Matrix3_s0040cd80& o) { d = o.d; return *this; }
    Matrix3_s0040cd80() {}
};

Vector3_s0040cd80 operator*(const Vector3_s0040cd80& v, const float& s);
Vector3_s0040cd80 operator*(const Vector3_s0040cd80& v, const Matrix3_s0040cd80& m);
Matrix3_s0040cd80 operator*(const Matrix3_s0040cd80& a, const Matrix3_s0040cd80& b);
Vector3_s0040cd80& operator+=(Vector3_s0040cd80& a, const Vector3_s0040cd80& b);
Vector3_s0040cd80& operator*=(Vector3_s0040cd80& a, const float& s);
inline void Vector3_s0040cd80::Transform(const Matrix3_s0040cd80& m) { *this = *this * m; }

// A scale/rotation/translation modifier that accumulates onto another one.
struct Modifier {
    uint16_t flags;     // +0x00
    uint16_t count;     // +0x02
    Vector3_s0040cd80 pos;   // +0x04
    float scale;        // +0x10
    Matrix3_s0040cd80 rot;  // +0x14

    void AccumulateScaled(const Modifier& o);
};

// @ 0x0040cd80
void Modifier::AccumulateScaled(const Modifier& o)
{
    pos *= o.scale;
    pos.Transform(o.rot);
    pos += o.pos;
    rot = rot * o.rot;
    scale *= o.scale;
    flags |= o.flags;
    count++;
}

// Lifted from retail's machine code by vs2005-cpp lift2il, /Od mode.
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
#pragma pack(push, 1)
struct Fr0_0040ce80 {
    int v_l60;
    int dead0[11];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_0040ce80 { int FUN_0040ce80(int a4); };

// @ 0x0040ce80
int D_0040ce80::FUN_0040ce80(int a4)
{
    Fr0_0040ce80 fb;
    *(unsigned short*)(char*)(int)this = (unsigned short)(unsigned short)*(unsigned short*)(char*)a4;
    *(unsigned short*)((char*)(int)this + 2) = (unsigned short)(unsigned short)*(unsigned short*)((char*)a4 + 2);
    fb.v_l12 = a4 + 4;
    fb.v_l8 = (int)this + 4;
    *(float*)(char*)fb.v_l8 = *(float*)(char*)fb.v_l12;
    *(float*)((char*)fb.v_l8 + 4) = *(float*)((char*)fb.v_l12 + 4);
    *(float*)((char*)fb.v_l8 + 8) = *(float*)((char*)fb.v_l12 + 8);
    *(float*)((char*)(int)this + 16) = *(float*)((char*)a4 + 16);
    fb.v_l60 = (int)this + 20;
    ((C_0041cb40*)fb.v_l60)->FUN_0041cb40((unsigned int)(a4 + 20));
    return (int)this;
}
