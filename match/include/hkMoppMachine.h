// Havok 3.1 MOPP virtual machines: what the walkers for a box (0x011014d0), a sphere (0x01100d70), a long ray
// (0x01102010) and a moving box (0x01114370) share. All read the same bytecode; they differ in the query volume they
// carry along.
#pragma once

typedef float hkReal;

struct hkSimdReal {
    __forceinline hkSimdReal(const hkReal& v) { m_real = v; }
    __forceinline operator hkReal() const { return m_real; }
    hkReal m_real;
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    hkVector4(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { set(a, b, c, d); }
    __forceinline void operator=(const hkVector4& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
    }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
    __forceinline void setZero4()
    {
        w = 0.0f;
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b)
    {
        x = a.x + b.x;
        y = a.y + b.y;
        z = a.z + b.z;
        w = a.w + b.w;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b)
    {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    __forceinline void sub4(const hkVector4& a)
    {
        x -= a.x;
        y -= a.y;
        z -= a.z;
        w -= a.w;
    }
    __forceinline void mul4(hkSimdReal s)
    {
        x *= s;
        y *= s;
        z *= s;
        w *= s;
    }
    __forceinline void setMul4(hkSimdReal s, const hkVector4& a)
    {
        x = s * a.x;
        y = s * a.y;
        z = s * a.z;
        w = s * a.w;
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t)
    {
        const hkReal s = 1.0f - t;
        x = s * a.x + t * b.x;
        y = s * a.y + t * b.y;
        z = s * a.z + t * b.z;
        w = s * a.w + t * b.w;
    }
};

class hkBool {
public:
    hkBool() {}
    hkBool(bool b) : m_bool(b) {}
    hkBool& operator=(const hkBool& b)
    {
        m_bool = b.m_bool;
        return *this;
    }
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};

class hkOstream {
public:
    hkOstream(void* buffer, int size, hkBool isString);  // 0x0107ef80
    ~hkOstream();                                        // 0x0107efd0
    hkOstream& operator<<(const char* s);                // 0x0107ee30
private:
    void* m_streambuf;
    int   m_refs;
    int   m_flags;
};

class hkError {
public:
    virtual void v0();
    virtual void v1();
    virtual int message(int level, int id, const char* description, const char* file, int line);
    static hkError* s_instance;  // 0x016e4184
};

struct hkArrayUtil {
    static void __cdecl _reserveMore(void* array, int elementSize);  // 0x0107f530
};

extern "C" char hkSolverCheckKeycode(int product);  // 0x010bfbe0

template <class T>
struct hkArray {
    T*  m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline void pushBack(T e)
    {
        if (m_size == (m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
};

typedef unsigned int hkMoppPrimitiveKey;

struct hkMoppCode {
    char                 m_pad00[0x10];
    hkVector4            m_offset;     // 0x10  w is the scale
    const unsigned char* m_data;       // 0x20
};

// The query box in the coordinates of the current cell.
struct hkMoppObbState {
    int m_hi[3];          // 0x00  box maximum + 1, relative to the cell origin
    int m_pad0c;
    int m_lo[3];          // 0x10  box minimum, relative to the cell origin
    int m_pad1c;
    int m_org[3];         // 0x20  cell origin
    int m_primOffset;     // 0x2c  added to every key below this node
    int m_shift;          // 0x30  sum of the scale steps so far
    int m_properties[1];  // 0x34
};

struct hkMoppObbVirtualMachine {
    hkArray<hkMoppPrimitiveKey>* m_primitives;  // 0x00  output array
    int                          m_pad04[3];
    int                          m_hi[3];       // 0x10  box maximum, 16.16 cell coordinates
    int                          m_pad1c;
    int                          m_lo[3];       // 0x20  box minimum

    void queryObbRecurse(const hkMoppObbState* state, const unsigned char* pc);  // 0x011014d0
};

// The query sphere in the coordinates of the current cell.
struct hkMoppSphereState {
    int m_center[3];      // 0x00  relative to the cell origin
    int m_radius;         // 0x0c  rounded up
    int m_org[3];         // 0x10  cell origin
    int m_primOffset;     // 0x1c  added to every key below this node
    int m_shift;          // 0x20  16 minus the scale steps so far
    int m_properties[1];  // 0x24
};

struct hkSphere;

struct hkMoppSphereVirtualMachine {
    hkArray<hkMoppPrimitiveKey>* m_primitives;  // 0x00  output array
    int                          m_pad04[3];
    int                          m_center[3];   // 0x10  16.16 cell coordinates
    int                          m_radius;      // 0x1c

    void querySphere(const hkMoppCode* code, const hkSphere& sphere,
                     hkArray<hkMoppPrimitiveKey>* primitives);                            // 0x011013f0
    void querySphereRecurse(const hkMoppSphereState* state, const unsigned char* pc);  // 0x01100d70
};

// What the walkers for casts (0x01102010, 0x01114370) use of the shapes.
struct hkShape;
struct hkShapeRayCastInput;
struct hkShapeRayCastOutput;
struct hkRayHitCollector;

struct hkCdBody {
    hkCdBody(const hkCdBody* parent)
    {
        m_parent = parent;
        m_motion = parent->m_motion;
    }
    void setShape(const hkShape* shape, unsigned int key)
    {
        m_shape = shape;
        m_shapeKey = key;
    }
    const hkShape*  m_shape;
    unsigned int    m_shapeKey;
    const void*     m_motion;
    const hkCdBody* m_parent;
};

struct hkShape {
    virtual void v0();
    virtual void v1();
    virtual int getType() const;
    virtual void v3();
    virtual void v4();
    virtual hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
    virtual void castRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody& body,
                                      hkRayHitCollector& collector) const;
};

struct hkShapeCollection {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual const hkShape* getChildShape(unsigned int key, void* buffer) const;
};
