// Functions near 0x004f9570 whose own source file is not known yet.
#include "types.h"

struct Vector3 {
    float x, y, z;
    const float& operator[](int i) const { return ((const float*)this)[i]; }
};

struct FieldAccumulator { void Add(const void* c); };

struct SphereFields {
    float mX[4];
    float mY[4];
    float mZ[4];
    float mRadiusSq[4];
    float mInvRadiusSq[4];
    float mStrength[4];
    float mScaledStrength[4];
    uint32_t mId[4];
    void Apply(const Vector3& position, FieldAccumulator* acc);   // 0x004f8420
};

template <int N> inline void ScratchSlots() { uint32_t s[N]; }

inline uint32_t Count(SphereFields* p) { const uint32_t* q = (const uint32_t*)p; return q[-2]; }

struct ForceGrid {
    char pad00[0x20];
    Vector3 mV20;                 // 0x20
    Vector3 mV2c;                 // 0x2c
    Vector3 mV38;                 // 0x38
    char pad44[0x08];             // 0x44..0x4b
    int mField4c;                 // 0x4c
    int mField50;                 // 0x50
    SphereFields** mppTable;      // 0x54

    SphereFields* GetField(const Vector3& position);              // 0x004f8f70
    void Apply(const Vector3& position, FieldAccumulator* acc);
    bool GetBounds(Vector3* pMin, Vector3* pMax);
    Vector3* GetVec38(Vector3* out);
};

// @ 0x004f9570
void ForceGrid::Apply(const Vector3& position, FieldAccumulator* acc)
{
    SphereFields* p = GetField(position);
    if (p) {
        ScratchSlots<23>();
        uint32_t n = Count(p);
        for (uint32_t i = 0; i < n; ++i)
            (p + i)->Apply(position, acc);
    }
}

