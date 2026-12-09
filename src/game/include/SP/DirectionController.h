// src/game/include/SP/DirectionController.h -- hand-written (not generated): the retail layout of the direction controller (target at +0x33c, basis at +0x378) with the 3-float vector stand-in whose constructors are out of line in retail (0x00436ca0, 0x004098a0), as DirectionController::ComputeDirection in SPBake/SPEditorManipulationUtilities.cpp uses them.
#ifndef GAME_SP_DIRECTIONCONTROLLER_H
#define GAME_SP_DIRECTIONCONTROLLER_H
#include "game/types.h"
struct Vector3_s0043_64a0 {
    float x, y, z;

    Vector3_s0043_64a0() {}
    Vector3_s0043_64a0(const Vector3_s0043_64a0& o) { x = o.x; y = o.y; z = o.z; }
    Vector3_s0043_64a0(float ax, float ay, float az) throw();  // 0x00436ca0 (Vector3::Vector3_s0043_64a0)
    void CopyCtor(const Vector3_s0043_64a0* src);     // 0x004098A0 (thiscall: ecx = this, stack = src)
    Vector3_s0043_64a0& operator=(const Vector3_s0043_64a0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
Vector3_s0043_64a0  Vector3_Div(const Vector3_s0043_64a0& v, const float& s);                     // 0x00453880
struct Matrix3_s0043_64a0 {
    Vector3_s0043_64a0 rows[3];
};

// Result of Rotate(): two vectors; only the second is consumed below.
struct RotateResult_s0043_64a0 {
    Vector3_s0043_64a0 first;
    Vector3_s0043_64a0 second;
};

// Basis frame with a leading scalar (copied from the holder) followed by three axes.
struct Frame_s0043_64a0 {
    uint32_t extra;
    Vector3_s0043_64a0 rows[3];
};

// Out-of-line vector math helpers (cdecl, hidden result pointer first).
Vector3_s0043_64a0* Vector3_Sub(Vector3_s0043_64a0* out, const Vector3_s0043_64a0* a, const Vector3_s0043_64a0* b);     // 0x0041DB10
Vector3_s0043_64a0* Vector3_Add(Vector3_s0043_64a0* out, const Vector3_s0043_64a0* a, const Vector3_s0043_64a0* b);     // 0x0041DC10
Vector3_s0043_64a0* Vector3_Mul(Vector3_s0043_64a0* out, const Vector3_s0043_64a0* a, const Vector3_s0043_64a0* b);     // 0x0041DCA0
Vector3_s0043_64a0* Vector3_Negate(Vector3_s0043_64a0* out, const Vector3_s0043_64a0* v);                    // 0x00422020
Vector3_s0043_64a0* Vector3_Combine2(Vector3_s0043_64a0* out, const Vector3_s0043_64a0* a, const Matrix3_s0043_64a0* b);// 0x0041DAF0 (_Unchecked_idl0)
Matrix3_s0043_64a0* Vector3_ToLocal(Matrix3_s0043_64a0* out, const Matrix3_s0043_64a0* a);                   // 0x0041DED0
void     Matrix_Store(void* a, Matrix3_s0043_64a0* m);                                  // 0x0049EF80
RotateResult_s0043_64a0 Rotate(const Vector3_s0043_64a0 a, const Vector3_s0043_64a0 b, const Vector3_s0043_64a0 c);          // 0x00499F10
Vector3_s0043_64a0  Combine(const Vector3_s0043_64a0 a, const Vector3_s0043_64a0 b, const Vector3_s0043_64a0 c, const Vector3_s0043_64a0 d); // 0x00499B40

// Stub declarations for the owner objects. Offsets follow the original layout.
struct TargetObject_s0043_64a0 {
    uint32_t pad0[0x12];            // 0x00
    Vector3_s0043_64a0 position;               // 0x48
    Matrix3_s0043_64a0* GetAxis(Matrix3_s0043_64a0* out); // thiscall, 0x004361C0 (writes a 3x3, returns out)
};

struct OrientationSource_s0043_64a0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void GetBasis(Matrix3_s0043_64a0* out);   // vtable slot 3
};

struct BasisHolder_s0043_64a0 {
    uint32_t pad[6];
    uint32_t extraField;                   // 0x18
    uint32_t GetExtra() { return extraField; }
    void* GetMatrix(void* out);            // thiscall, 0x004363D0
};

struct BasisPair_s0043_64a0 {
    BasisHolder_s0043_64a0* holder;                   // 0x00
    OrientationSource_s0043_64a0* source;             // 0x04
};

struct DirectionController_s0043_64a0 {
    uint32_t pad0[0x12];                   // 0x00
    Vector3_s0043_64a0 position;                      // 0x48
    uint32_t pad1[(0x33c - 0x54) / 4];     // 0x54
    TargetObject_s0043_64a0* target;                  // 0x33C
    uint32_t pad2[(0x378 - 0x340) / 4];    // 0x340
    BasisPair_s0043_64a0* basis;                      // 0x378

    Vector3_s0043_64a0* ComputeDirection(Vector3_s0043_64a0* out);
};

extern const float kOne;       // 0x01485720
extern const float kThird;     // 0x013EC46C
extern const float kMinusOne;  // 0x013EB1BC
Vector3_s0043_64a0* Vector3_Normalize(Vector3_s0043_64a0* out, const Vector3_s0043_64a0* v);



#endif  // GAME_SP_DIRECTIONCONTROLLER_H
