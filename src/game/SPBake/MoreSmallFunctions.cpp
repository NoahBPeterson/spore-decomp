#include "SP/EditorUtils/ExportContainers.h"

namespace SP { class cSPEditorLimbJoint_s0048_a4e0; }
namespace SP {
struct cSPEditorLimbStructure_s0048_a4e0 {  // defined in SPBake/_at_00480000.cpp
    void FixZeroLengthJoints(SP::cSPEditorLimbJoint_s0048_a4e0*);  // 0x0048b120
}; }
// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
struct false_type {};

template <class T> struct is_integral : public false_type {};

// @ 0x00454970
struct R00454970 { unsigned begin_; unsigned end_; void Fin(); void F(); };
void R00454970::F() {
  unsigned p;
  unsigned q[3];
  for (p = begin_; p < end_; p += 20) {}
  Fin();
}

// @ 0x00472970
struct M_00472970 { void Release(); };
struct O_00472970 { char pad[4]; M_00472970 m; void F(); };
void O_00472970::F() { unsigned unused[3]; m.Release(); }

// @ 0x00489cd0
namespace SP { class cSPEditorLimbJoint_s0048_8600; struct cSPEditorLimbStructure_s0048_8600 { void RepinJoint(SP::cSPEditorLimbJoint_s0048_8600*); }; }  // defined in SPBake/SPEditorManipulationUtilities.cpp
struct EditorLimbStructure_s0048_9cd0 { char pad[24]; int f; void UpdateBlocks(); };
void EditorLimbStructure_s0048_9cd0::UpdateBlocks() { ((SP::cSPEditorLimbStructure_s0048_8600*)this)->RepinJoint((SP::cSPEditorLimbJoint_s0048_8600*)f); }

// @ 0x0048b1c0
struct EditorLimbStructure_s0048_b1c0 { char pad[24]; int f; void UpdatePositions(); };
void EditorLimbStructure_s0048_b1c0::UpdatePositions() { ((SP::cSPEditorLimbStructure_s0048_a4e0*)this)->FixZeroLengthJoints((SP::cSPEditorLimbJoint_s0048_a4e0*)f); }

// @ 0x0048c030
struct cSPEditorLimbStructure_s0048_c030 { char pad[24]; int f; void FUN_0048c050(int); void FUN_48c030(); };
void cSPEditorLimbStructure_s0048_c030::FUN_48c030() { FUN_0048c050(f); }

// @ 0x004ada80
struct SPModel { char pad[56]; float f; void FUN_004ada80(float v); };
void SPModel::FUN_004ada80(float v) { f = v; }

// @ 0x004adac0
struct cSPEditorModel_s004a4d60 { char pad[60]; float f; void SetFeetBounds(float v); };
void cSPEditorModel_s004a4d60::SetFeetBounds(float v) { f = v; }

// @ 0x004adae0
struct SPModel_s004a_dae0 { char pad[64]; float f; void FUN_004adae0(float v); };
void SPModel_s004a_dae0::FUN_004adae0(float v) { f = v; }

// @ 0x004adb20
struct SPModel_s004a_db20 { char pad[68]; float f; void FUN_004adb20(float v); };
void SPModel_s004a_db20::FUN_004adb20(float v) { f = v; }

// @ 0x004adc00
struct SPModel_s004a_dc00 { char pad[72]; float f; void FUN_004adc00(float v); };
void SPModel_s004a_dc00::FUN_004adc00(float v) { f = v; }

// @ 0x00525cf0
struct Al_00525cf0 { int nm; void* pool; Al_00525cf0(void* p) { pool = p; } Al_00525cf0(const Al_00525cf0& o) { pool = o.pool; } };
struct IntPairVector_s00568d10 { int* b; int* e; int* c; Al_00525cf0 al; int pad; IntPairVector_s00568d10(const Al_00525cf0& a) : b(0), e(0), c(0), al(a) {}
  int* begin() const { return b; } int* end() const { return e; }
  void DoAssign(int* f, int* l, false_type);
  void assign(int* f, int* l) { false_type unused; DoAssign(f, l, is_integral<int*>()); } };
struct FV_00525cf0 : IntPairVector_s00568d10 { char buf[64]; FV_00525cf0(const FV_00525cf0& o); };
FV_00525cf0::FV_00525cf0(const FV_00525cf0& o) : IntPairVector_s00568d10(Al_00525cf0(buf)) { e = (int*)buf; b = e; c = (int*)((char*)b + 64);
  assign(o.begin(), o.end()); }

// @ 0x005333d0
struct FixedVec8 { unsigned begin_; unsigned end_; void Free(); void F(); };
void FixedVec8::F() {
  unsigned p;
  unsigned q[3];
  for (p = begin_; p < end_; p += 8) {}
  Free();
}

// @ 0x00535da0
struct T_00535da0 { char d[20]; };
extern "C" int __cdecl FUN_00537240(int a4, int a8, int a12);
struct V_00535da0 {
  T_00535da0 *b, *e, *c; char al;
  V_00535da0(const V_00535da0& o);
};
V_00535da0::V_00535da0(const V_00535da0& o) {
    int n = (o.e - o.b);
    char pad[40];
    b = n ? (T_00535da0*)EASTL_Allocate(&al, n * sizeof(T_00535da0), 4, 0) : 0;
    e = b; c = b + n;
    e = (T_00535da0*)FUN_00537240((int)o.b, (int)o.e, (int)b);
}
