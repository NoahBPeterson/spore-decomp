// What dragging a spine handle (0x005b8fb0, SPEditorManipulationSpineResize.cpp) calls and reads.  Functions are declared by
// the names their definitions have.
#pragma once
#include "rw/math/fpu/VectorTemplates.h"

namespace SP { class cSPEditorTuning; cSPEditorTuning* EditorTuning(); }                   // 0x00401070
float SignedAngleNormalized(const rw::math::fpu::Vector3Template<float, 0>* a, const rw::math::fpu::Vector3Template<float, 0>* b, const rw::math::fpu::Vector3Template<float, 0>* axis);   // 0x0069b760
struct cInterp { void Interp(float a, float b, float* low, float* high); };                // 0x005cd870
struct BlockT;
struct Spine {
    BlockT* FUN_005d27e0(BlockT* block, float* direction, float* orientation);             // 0x005d27e0
    void RemoveBlockFromSpine(BlockT* block);                                              // 0x005d3300
};
struct D_00489ae0 { void FUN_00489ae0(); };                                                // 0x00489ae0
void SetSoundSymbol(unsigned int event, unsigned int name, const char* symbol);            // 0x00572070
void RecordEvent4(unsigned int event, unsigned int name, float value, unsigned int);              // 0x00435f40
void KillSeti(int event);                                                                  // 0x004a88d0

namespace SpineDrag {
// The vector type copies member by member; both constructors matter for the code the compiler makes.
struct Point {
    float x, y, z;
    Point() {}
    Point(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Point(const Point& o) : x(o.x), y(o.y), z(o.z) {}
    Point& operator=(const Point& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Offset {                                                                            // the same, copied as a block
    float x, y, z;
    Offset() {}
    Offset(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix;
struct Turn {
    float m[9];
    Turn() {}
    Turn(const Turn& o) { ((Matrix*)this)->Assign((const Matrix&)o); }                    // 0x0041cb40
};

inline Point operator*(const Point& v, float f) { return Point(v.x * f, v.y * f, v.z * f); }
inline Point operator-(const Point& a, const Point& b) { return Point(a.x - b.x, a.y - b.y, a.z - b.z); }

struct Block {
    char mPad000[0x28];
    SP::cSPEditorModel* mpModel;           // +0x028
    char mPad02c[0x48 - 0x2c];
    Point mPosition;                       // +0x048
    char mPad054[0x60 - 0x54];
    Turn mOrientation;                     // +0x060
    char mPad084[0x1d8 - 0x84];
    float mScale;                          // +0x1d8
    Point GetPosition() const { return mPosition; }
};
struct SpineView {
    char mPad000[0xe0];
    unsigned int mCount;                   // +0x0e0, vertebrae
    int mPad0e4;
    Block* mpFront;                        // +0x0e8
    float GetRadius();                     // 0x005cd990
};
struct Economy {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual bool CanAfford(Block* block);  // slot 10
};
struct ModelView { void SetUsingSymmetry(bool on); };                                      // 0x004adc20
struct Tuning { char mPad00[0x1c]; float mSpineHandleDistance; };                          // +0x1c
extern "C" const Point kFrontAxis;         // 0x015134c8
extern "C" const Point kBackAxis;          // 0x015134bc
extern "C" const Offset kTurnAxis;         // 0x01513350, (1, 0, 0)
extern "C" const float kHalfTurn;          // 0x01513340, pi
extern "C" float gFullTurn;                // 0x015ea4c8
}
extern "C" SpineDrag::Turn RotationMatrix(const SpineDrag::Offset& axis, float angle);     // 0x00576b00
