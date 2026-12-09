// src/game/include/SP/cSPEditorBlockRepin.h -- hand-written (not generated): the retail layout of the editor block (socket connector at +0x33c, children at +0x340, parent at +0x3e0, flags at +0xdc8) and model as the repin/snap helpers in SPBake/SPEditorManipulationUtilities.cpp use it; the generated SP::cSPEditorBlock header lays these members out differently.
#ifndef GAME_SP_CSPEDITORBLOCKREPIN_H
#define GAME_SP_CSPEDITORBLOCKREPIN_H
#include "game/types.h"
extern float g_zero;                 // 0x1485378
struct Vector3T_s0049_fbd0 {
    float x, y, z;
    Vector3T_s0049_fbd0() {}
    Vector3T_s0049_fbd0(const Vector3T_s0049_fbd0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Matrix33T_s0049_fbd0 {
    Vector3T_s0049_fbd0 xAxis, yAxis, zAxis;
    Matrix33T_s0049_fbd0() {}
    Matrix33T_s0049_fbd0(const Matrix33T_s0049_fbd0& m) : xAxis(m.xAxis), yAxis(m.yAxis), zAxis(m.zAxis) {}
};
struct cSPVector3_s0049_fbd0 : Vector3T_s0049_fbd0 {               // out-of-line copy ctor (Vector3Template copy)
    cSPVector3_s0049_fbd0() {}
    cSPVector3_s0049_fbd0(const Vector3T_s0049_fbd0& v);              // 0x4098a0
    cSPVector3_s0049_fbd0(const cSPVector3_s0049_fbd0& v);            // 0x4098a0
};
struct Mat3B;
struct cSPMatrix3_s0049_fbd0 : Matrix33T_s0049_fbd0 {              // out-of-line copy ctor (Matrix3::Assign)
    cSPMatrix3_s0049_fbd0() {}
    explicit cSPMatrix3_s0049_fbd0(const Mat3B& m);        // 0x449cc0 (wrapper that calls Matrix3::Assign)
    cSPMatrix3_s0049_fbd0(const Matrix33T_s0049_fbd0& m);             // 0x41cb40
    cSPMatrix3_s0049_fbd0(const cSPMatrix3_s0049_fbd0& m);            // 0x41cb40
};
struct PodVec { float x, y, z; };
struct Mat3Id : Matrix33T_s0049_fbd0 {                  // default ctor
    Mat3Id();                                   // 0x402ab0
};
struct Mat3B : Matrix33T_s0049_fbd0 {};                 // tag: selects the 0x449cc0 constructor
template<int N> struct bitset_s0049_fbd0 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
template<typename T> struct LimbVec {
    T* b; T* e; T* c; int allocPair[2];
    LimbVec() { b = 0; e = 0; c = 0; }
    LimbVec(char& a);                            // @ 0x540470
    void push_back(const T& v);                  // @ 0x454860
    ~LimbVec() { for (T* p = b; p < e; ++p) {} Free(); }
    void Free();                                 // @ 0x425990
    T* at(int i) { return b + i; }
    T& operator[](int i) { return *(b + i); }
};
struct cSPEditorModel_s0049_fbd0;
struct cSPEditorBlock_s0049_fbd0 {
    virtual void _v0();
    char pad0[0x28 - 4];
    cSPEditorModel_s0049_fbd0* mEditorModel;                // +0x28
    char pad1[0x48 - 0x2c];
    Vector3T_s0049_fbd0 mPosition;                          // +0x48
    char pad2[0x60 - 0x54];
    Matrix33T_s0049_fbd0 mOrientation;                      // +0x60
    char pad3[0xa8 - 0x84];
    Matrix33T_s0049_fbd0 mTorsoMat;                         // +0xa8
    char pad4[0x33c - 0xcc];
    void* mSocketConnector;                      // +0x33c
    LimbVec<cSPEditorBlock_s0049_fbd0*> mChildren;          // +0x340 (begin,end)
    char pad5[0x3e0 - 0x354];
    cSPEditorBlock_s0049_fbd0* mParent;                     // +0x3e0
    char pad6[0xdc8 - 0x3e4];
    bitset_s0049_fbd0<60> mFlags;                           // +0xdc8
    cSPEditorModel_s0049_fbd0* GetEditorModel() { return mEditorModel; }
    void FUN_448e90(cSPVector3_s0049_fbd0* v, int a);       // @ 0x448e90
    void FUN_449420(Matrix33T_s0049_fbd0* m, int a);        // @ 0x449420
    void SetUserOrientation(cSPMatrix3_s0049_fbd0 m);               // @ 0x43ffa0
    float* GetBBox(float* out, int, int, int);   // @ 0x44ae00
};
struct cSPEditorModel_s0049_fbd0 {
    cSPEditorBlock_s0049_fbd0* GetBlock(int i);             // @ 0x4accb0
    int GetBlockCount();                         // @ 0x4accf0
    bool UsingSymmetry();                           // @ 0x4adc40
    float FUN_4adaa0();                          // @ 0x4adaa0
};
struct cSPEditorLimbStructure {
    char d[0x58];
    cSPEditorLimbStructure();                   // 0x488850
    ~cSPEditorLimbStructure();                  // 0x488900
    void FUN_4891a0(cSPEditorBlock_s0049_fbd0*, int, int); // 0x4891a0
    void FixAllJoints();                        // 0x489ae0
    void FUN_488980();                          // 0x488980
};
struct RefBlockVec {
    cSPEditorBlock_s0049_fbd0** b; cSPEditorBlock_s0049_fbd0** e; cSPEditorBlock_s0049_fbd0** c; int allocPair[2];
    RefBlockVec(char& a);                       // 0x540470
    ~RefBlockVec();                             // 0x453eb0
};
cSPEditorBlock_s0049_fbd0* FUN_4a5a70(cSPEditorModel_s0049_fbd0* m);
cSPEditorBlock_s0049_fbd0* FUN_4a5970(cSPEditorBlock_s0049_fbd0* b);
Vector3T_s0049_fbd0* FUN_41db10(Vector3T_s0049_fbd0* out, const Vector3T_s0049_fbd0* a, const Vector3T_s0049_fbd0* b);   // a - b
Vector3T_s0049_fbd0* FUN_41dc10(Vector3T_s0049_fbd0* out, const Vector3T_s0049_fbd0* a, const Vector3T_s0049_fbd0* b);   // a - b
Vector3T_s0049_fbd0* FUN_41dca0(Vector3T_s0049_fbd0* out, const Vector3T_s0049_fbd0* a, const float* s);      // a * s
float VectorLength(const Vector3T_s0049_fbd0* v);                       // 0x40ae50
void Vector3_Normalize(Vector3T_s0049_fbd0* out, const Vector3T_s0049_fbd0* in);   // 0x436ce0
void FUN_49efc0(cSPEditorBlock_s0049_fbd0*, cSPVector3_s0049_fbd0, cSPVector3_s0049_fbd0, cSPMatrix3_s0049_fbd0, cSPMatrix3_s0049_fbd0, LimbVec<cSPEditorBlock_s0049_fbd0*>*);
void FUN_49efc0(cSPEditorBlock_s0049_fbd0*, Vector3T_s0049_fbd0, Vector3T_s0049_fbd0, Mat3Id, Matrix33T_s0049_fbd0, LimbVec<cSPEditorBlock_s0049_fbd0*>*);
bool FUN_49dd20(cSPEditorBlock_s0049_fbd0*, LimbVec<cSPEditorBlock_s0049_fbd0*>*, int);
void RepinBlockToTorso(cSPEditorBlock_s0049_fbd0* block, cSPVector3_s0049_fbd0 t, cSPMatrix3_s0049_fbd0 r, bool flag);
void* FUN_4a3dc0(cSPEditorBlock_s0049_fbd0*, void*, cSPVector3_s0049_fbd0, cSPVector3_s0049_fbd0, Vector3T_s0049_fbd0*);
void FUN_4a1070(cSPEditorBlock_s0049_fbd0*);
void FUN_4a29a0(cSPEditorBlock_s0049_fbd0*, void*, void*);
extern PodVec g_vec015d64d8;         // 0x15d64d8
void GetAllLimbs(cSPEditorBlock_s0049_fbd0* block, LimbVec<cSPEditorBlock_s0049_fbd0*>* out, bool unique);

namespace SP { namespace EditorUtils {
bool SnapConnectors(cSPEditorBlock_s0049_fbd0* block, void* p2, cSPVector3_s0049_fbd0 a, cSPVector3_s0049_fbd0 b, Vector3T_s0049_fbd0* out);   // 0x004a0900
}}
bool FUN_4a0ac0(cSPEditorModel_s0049_fbd0* model);   // 0x004a0ac0

#endif  // GAME_SP_CSPEDITORBLOCKREPIN_H
