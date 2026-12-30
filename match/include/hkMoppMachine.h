// Havok 3.1 MOPP virtual machines: what the box walker (0x011014d0) and the sphere walker (0x01100d70) share.
// Both read the same bytecode; they differ in the query volume they carry along.
#pragma once

class hkBool {
public:
    hkBool(bool b) : m_bool(b) {}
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
    float                m_offset[3];  // 0x10
    float                m_scale;      // 0x1c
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
