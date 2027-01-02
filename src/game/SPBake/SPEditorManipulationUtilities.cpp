// src/game/SPBake/SPEditorManipulationUtilities.cpp -- migrated from slice(s) s00480e90, s0048c0f0, s004ac610, s004ab690, s004aa760, s0048a4e0, s00489530, s00488600, s00487850, s00486910, s00485b90, s00480320, s00437b00, s00437400, s00436d80, s004364a0, s0049de30, s004a6690, s004a5970, s004a3760, s004a29a0, s004a0b70, s0049efc0, s0049ecf0, s0049cfd0, s0049c210, s0048ef30, s0048e590, s0048dcd0, s0048d010, s004a9920, s004a3dc0, s004a1a70, s0049fbd0, s0049a2a0, s006414e0, s004a89e0, s004a7c30, s004a6f10, s0049b340, s00499410, s00498470, s004974e0, s00496d30, s00496300, s004956b0, s004942b0, s00493640, s004928d0, s00491900, s00490a70, s0048fde0, s00481f00, s00453250, s00435d40 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorManipulationUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef52c[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Audio/FactoryBinarySampleData.h"
#include "cSPMatrix3.h"
#include "hkRotation.h"
#include "hkVector4.h"
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
#include <math.h>
#include <string.h>
#include <new>
#include <xmmintrin.h>
#include "sse_helpers.h"
#include "SP/cSPEditorBlock.h"
#include "SPEditors/BlockVector.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "cSPBoundingBox.h"
#include "SP/cSPEditorModel.h"
#include "SP/cSPEditorSnapVector.h"
#include "cSPVector3.h"
#include "SP/cViewer.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPEditorSkinManager.h"
#include "SP/cSPEditorLimbStructure.h"
#include "hkAabb.h"
#include "hkBool.h"
#include "hkCdBody.h"
#include "hkCdPointCollector.h"
#include "hkClosestCdPointCollector.h"
#include "hkCollidable.h"
#include "hkContactPoint.h"
#include "hkLinearCastInput.h"
#include "hkMatrix3.h"
#include "hkMotion.h"
#include "hkQuaternion.h"
#include "hkRigidBody.h"
#include "hkRootCdPoint.h"
#include "hkShape.h"
#include "hkTransform.h"
#include <float.h>
#include <intrin.h>
#include "SP/cSPEditorHandle.h"
#include "cSPTransform.h"
#include "SP/cSPEditorPhysicsWorld.h"
#include "SP/cModelDeformationHandle.h"
#include "SP/cSPEditorHandleDeform.h"
#include "SP/cSPEditorLimbJoint.h"
#include "SP/cISPEditorNameProvider.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/cIModelTriangle.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWObject.h"
#include "SP/cModelVertexData.h"
#include "SP/cSPEditorTrianglePinningInfo.h"
#include "EA/AutoRefCount.h"
#include "EA/RefCountTemplate.h"
#include "EA/COM/IRefCount.h"
using EA::COM::IRefCount;
using EA::ResourceMan::Key;
#include "EA/Text/Typesetter.h"
#include "rw/math/fpu/VectorTemplates.h"
// The game accessors this file reaches through its own views of the returned objects.
namespace SP { class cSPEditorEffects; cSPEditorEffects* EditorEffects(); }
namespace SP { class cIApp; cIApp* App(); }

typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
typedef EA::Text::Typesetter::Item Item;

// The one definition of each of the vector functions this file also reaches through its own views of a 3-float vector.
extern "C" float VectorLength(const void* v);                                        // 0x0040ae50
struct Vec3_s00455c50;
float Dot3(const Vec3_s00455c50* a, const Vec3_s00455c50* b);                        // 0x00455cc0
cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, const cSPVector3* in);        // 0x00436ce0
cSPVector3* __cdecl Cross(cSPVector3* out, const cSPVector3* a, const cSPVector3* b); // 0x0044e460
typedef cSPVector3* (*Vec3CrossFn)(cSPVector3*, const cSPVector3*, const cSPVector3*);
typedef cSPVector3* (*Vec3NormalizeFn)(cSPVector3*, const cSPVector3*);
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v); }   // 0x00449c20
typedef rw::math::fpu::Vector3Template<float, 0>* (*Vec3NormalizeSafeFn)(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*);
struct cSPVector3_s0043_bbc0; struct cSPMatrix3_s0043_bbc0; struct Matrix3_s0044_8fa0;
namespace SP { namespace W1G2_55 { struct ResKey3; } }

// This file's views of a 3-float vector or a 3x3 matrix reach the one definition of each operation through these.
#include "SPGonzago/VectorOperators.h"
template <class F, class T> __forceinline F SameFunction(T target) { return reinterpret_cast<F>(target); }
template <class T, class S> __forceinline T& SameObject(S& object) { return reinterpret_cast<T&>(object); }
template <class T> __forceinline T* SamePointer(const void* p) { return static_cast<T*>(const_cast<void*>(p)); }
template <class T> __forceinline T* SamePointer(unsigned int address) { return reinterpret_cast<T*>(address); }
typedef rw::math::fpu::Vector3Value (*Vec3BinaryFn)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&);
struct Vector3T_s0049_74e0;
struct Vec3_s00cb2770 {
    float v[3];
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(const Vec3_s00cb2770& o); // 0x004098a0
    Vec3_s00cb2770& operator=(const Vector3T_s0049_74e0& o);   // 0x004098a0 (the copy constructor's code, folded)
    float& operator[](int i) { return v[i]; }
};
extern "C" int __cdecl Unchecked_idl0(int out, int v, int m) throw(...);             // 0x0041daf0 (vector by matrix)
extern "C" Vec3_s00cb2770* ScaleInPlace(Vec3_s00cb2770* v, const float* s) throw(...);   // 0x0041dba0
struct Vector3_s0041ddb0;
extern "C" void* __cdecl Matrix3_Transposed(void* out, const void* m) throw(...);                              // 0x0041ded0
Vector3_s0041ddb0* __cdecl Vector3_Scale(Vector3_s0041ddb0* out, const float* s, const Vector3_s0041ddb0* v);   // 0x0041de40
Vector3_s0041ddb0* __cdecl Vector3_Add(Vector3_s0041ddb0* a, const Vector3_s0041ddb0* b);                        // 0x0041ddb0
typedef Vector3_s0041ddb0* (*Vec3ScaleFn)(Vector3_s0041ddb0*, const float*, const Vector3_s0041ddb0*);
typedef Vector3_s0041ddb0* (*Vec3AddAssignFn)(Vector3_s0041ddb0*, const Vector3_s0041ddb0*);
typedef rw::math::fpu::Vector3Value (*Vec3NegFn)(const rw::math::fpu::Vector3Template<float, 0>&);
typedef float (*Vec3LengthFn)(const void*);
float Dot3_s00455cc0(const Vec3_s00cb2770* a, const Vec3_s00cb2770* b);              // 0x00455cc0
typedef float (*Vec3DotFn)(const Vec3_s00cb2770*, const Vec3_s00cb2770*);
typedef bool (*Vec3NeFn)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&);
typedef uint8_t (*Vec3EqFn)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&);
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }                         // SPGonzago/_at_00420000.cpp
namespace m00432c50 { struct Mat33_s00430e70 { void Set(float, float, float, float, float, float, float, float, float); }; }
#include "SP/EditorSlotMap.h"

// ---- items of slice s00435d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Recorder {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int GetState();                               // +0x20
    virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13();
    virtual void Begin(uint32_t tag);                     // +0x38
    virtual void WriteFloat(uint32_t tag, float v);       // +0x3C
    virtual void WriteInt(uint32_t tag, uint32_t v);      // +0x40
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21();
    virtual void End();                                   // +0x58
};
extern "C" Recorder* GetSystemAT();                                  // 0x00A206F0
// ---- items of slice s00435d40 end

// ---- items of slice s00453250 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned long g_hkThreadMemoryTlsIndex;                         // hkThreadMemory TLS slot 0x16e4174
extern const float kZero;    // 0x1485378
template<class T> class hkArray { public:
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = getCapacity();
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
            mem->deallocateChunk(m_data, cap * sizeof(T), 0x14);
        }
    }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void releaseMemory() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = getCapacity();
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
            mem->deallocateChunk(m_data, cap * sizeof(T), 0x14);
        }
    }
};
class hkVector4_s0045_3250 { public:
    union { __m128 m_quad; struct { float x, y, z, w; }; };
    void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
    hkVector4_s0045_3250& operator=(const hkVector4_s0045_3250& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
class hkRotation_s0045_3250 { public:
    hkVector4_s0045_3250 m_col[3];
    hkVector4_s0045_3250& getColumn(int i) { return *(hkVector4_s0045_3250*)((char*)m_col + (i << 4)); }
    void setAll(float x, float y, float z, float w) {
        hkVector4_s0045_3250 v; v.x = x; v.y = y; v.z = z; v.w = w;
    }
};
struct HavokTransform { float a, b; uint32_t pad[2]; hkVector4_s0045_3250 m_translation; hkRotation_s0045_3250 m_rotation; };
struct Pair16_12 { hkArray<hkVector4_s0045_3250> mA; hkArray<float[3]> mB; Pair16_12(); ~Pair16_12(); };
// ---- items of slice s00453250 end

// ---- items of slice s00481f00 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline bool IsNaNF(float f)
{
    return (*(uint32_t*)&f & 0x7fffffff) > 0x7f800000u;
}
// ---- items of slice s00481f00 end

// ---- items of slice s00490a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "SP/ScratchSlots.h"
#include "sse_helpers.h"
#include "SP/EditorStandInBase.h"
extern wchar_t gEmptyString16[];
extern "C" void* const kRefCountBaseVtbl[];
extern const wchar_t kEmptyString16[];
extern "C" char const kEditorAllocName[];
extern float const kMinusOne;
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
namespace SP { class cISPEditorTactilityManager; }
namespace SP { ::SP::cISPEditorTactilityManager* EditorTactilityManager(); }  // 0x00401060
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    float operator[](int i) const { return (&x)[i]; }
};
struct RwVec3 : Vec3 {
    RwVec3() {}
    RwVec3(const RwVec3& v);        // @ 0x4098a0
};
struct Matrix3 {
    Vec3 xAxis, yAxis, zAxis;
    Matrix3() {}
    Matrix3(const Matrix3& m) { Assign(m); }
    Matrix3& Assign(const Matrix3& m);   // @ 0x41cb40
};
struct cSPEditorBlock_s0049_0a70;
struct RefObj {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
};
template<class T> struct AutoRefCount {
    T* mp;
    AutoRefCount() : mp(0) {}
    AutoRefCount(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~AutoRefCount() { if (mp) mp->Release(); }
    operator T*() const { return mp; }
    T* operator->() const { return mp; }
};
struct cSPEditorBlock_s0049_0a70 : RefObj {
    char pad0[0x48 - 4];
    Vec3 mPosition;                    // +0x48
    char pad1[0x3e0 - 0x54];
    cSPEditorBlock_s0049_0a70* mLink3e0;          // +0x3e0
    cSPEditorBlock_s0049_0a70* mLink3e4;          // +0x3e4
    char pad2[0x5e4 - 0x3e8];
    int mWeight;                       // +0x5e4
    char pad3[0xdc8 - 0x5e8];
    uint32_t mFlags[2];                // +0xdc8
    cSPEditorBlock_s0049_0a70* GetLink3e0() const { return mLink3e0; }
    cSPEditorBlock_s0049_0a70* GetLink3e4() const { return mLink3e4; }
    int GetWeight() const { return mWeight; }
    void SetSnapType(int x);          // @ 0x44e7c0
    uint32_t Word(uint32_t i) const { return mFlags[i >> 5]; }
    bool TestFlag(uint32_t i) const {
        if (i < 0x3c) return (Word(i) & (1u << (i % 32))) != 0;
        return false;
    }
};
struct Mgr;
struct SPAlloc { uint32_t a, b; SPAlloc(const EditorAllocTag&); };      // @ 0x429360
struct EdList {
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpBegin;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpEnd;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpCap;
    SPAlloc mAlloc;
    EdList(const EditorAllocTag& t = EditorAllocTag()) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(t) {}
    ~EdList();                                      // @ 0x453eb0
};
float FUN_00491b40(cSPEditorBlock_s0049_0a70* self, Mgr* mgr, Vec3 v, Matrix3 m, Vec3* out, bool* flag, int n, float k);   // @ 0x491b40
void FUN_004904a0(cSPEditorBlock_s0049_0a70* self, Mgr* mgr, EdList* list, int type);                                       // @ 0x4904a0
float FUN_0048fee0(cSPEditorBlock_s0049_0a70* self, EdList* list, Vec3* out, float k);                                      // @ 0x48fee0
float GetLateralAlignmentPosition(cSPEditorBlock_s0049_0a70* self, EdList* list, Vec3* pos, Matrix3* m, float k);          // @ 0x48ef30
float GetLowAngleOffset(cSPEditorBlock_s0049_0a70* self, EdList* list, Vec3* out, float k);                                 // @ 0x48e590
float FUN_00492e70(cSPEditorBlock_s0049_0a70* self, Vec3* pos, Matrix3* m, int* neg, float k, int flag);                    // @ 0x492e70
// Views of the editor block that SPBake defines elsewhere; calls through the stand-ins below go to them.
template <class T> __forceinline T* ViewAs449(void* object) { return static_cast<T*>(object); }
struct BoundingBoxF;
struct cSPTransform_s0048_0320;
class RetailEditorBlock {
public:
    BoundingBoxF GetBBox(int type, bool a, bool b);              // 0x0044ae00
    cSPTransform_s0048_0320 GetLocalTransform();                 // 0x00436380
    void Ba20(bool a, bool b);                                   // 0x0044ba20
};
struct Blk_s0044_bcf0 {
    bool FUN_0044c030();                                         // 0x0044c030
    void Abcf0(bool a, bool b);                                  // 0x0044bcf0
    int  C050();                                                 // 0x0044c050
    void C0e0(int& a, int& b, int& c);                           // 0x0044c0e0
};
struct Block2;
struct C_00540470 { void FUN_00453770(); };
namespace mig_0044e980 { struct TransformSource { void SetSymmetrySign(int sign); }; }
namespace mig_0044ede0 { struct Block_s005ab7a0 { void FUN_0044ede0(); }; }
namespace mig_0044eea0 { struct D_0044eea0 { void FUN_0044eea0(); }; }
namespace mig_0044f240 { class D_0044f240; }

struct BlockVec {
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpBegin;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpEnd;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpCap;
    uint32_t mAlloc[2];
    BlockVec(const EditorAllocTag&);                              // @ 0x540470
    ~BlockVec();                                            // @ 0x453eb0
    void push_back(const AutoRefCount<cSPEditorBlock_s0049_0a70>& v);  // @ 0x4541f0
    AutoRefCount<cSPEditorBlock_s0049_0a70>& operator[](uint32_t i) { return mpBegin[i]; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    AutoRefCount<cSPEditorBlock_s0049_0a70>* begin() { return mpBegin; }
    AutoRefCount<cSPEditorBlock_s0049_0a70>* end() { return mpEnd; }
};
struct VisitedVec {
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpBegin;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpEnd;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpCap;
    uint32_t mAlloc[2];
    VisitedVec(const EditorAllocTag&);                            // @ 0x540470
    ~VisitedVec() { DestroyRange(mpBegin, mpEnd); Free(); }
    void DestroyRange(AutoRefCount<cSPEditorBlock_s0049_0a70>* b, AutoRefCount<cSPEditorBlock_s0049_0a70>* e);   // @ 0x454e90
    __forceinline void Free() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }                                            // @ 0x425990
    void push_back(const AutoRefCount<cSPEditorBlock_s0049_0a70>& v);  // @ 0x4541f0
    AutoRefCount<cSPEditorBlock_s0049_0a70>* begin() { return mpBegin; }
    AutoRefCount<cSPEditorBlock_s0049_0a70>* end() { return mpEnd; }
};
void BuildPileList(cSPEditorBlock_s0049_0a70* block, BlockVec* list, bool b);   // @ 0x48c790
template<class I, class T> inline I find(I first, I last, const T& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
// ---- items of slice s00490a70 end

// ---- items of slice s00491900 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPEditorBlock_s0049_1900 {
    char pad[0x3e0];
    void* tracker;                        // 0x3e0
    void* field3e4;                       // 0x3e4
};
struct Vec {
    void** begin;                         // 0
    void** end;                           // 4
    void Clear(void** a, void** b);
    void Insert(void** p);
};
// ---- items of slice s00491900 end

// ---- items of slice s004928d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_492de0_limit = 0.5f;
struct BoundingBox_s0049_28d0 {
    cSPVector3 mn;
    cSPVector3 mx;
};
struct Owner {
    char pad0[0x48];
    cSPVector3 position;                     // 0x48
    char pad1[0x33c - 0x54];
    void* tracker;                        // 0x33c
    BoundingBox_s0049_28d0* GetBBox(BoundingBox_s0049_28d0* out, int type, bool a, bool b);  // 0x0044ae00 (cSPEditorBlock::GetBBox)
};
__forceinline cSPVector3* Vector3_Sub_s0049_28d0(cSPVector3* out, const cSPVector3* a, const cSPVector3* b) { return SameFunction<cSPVector3* (*)(cSPVector3*, const cSPVector3*, const cSPVector3*)>(static_cast<Vec3BinaryFn>(&rw::math::fpu::operator-))(out, a, b); }
struct S935 {
    cSPVector3 a;
    cSPVector3 b;
    cSPVector3 Sub() const;
};
struct Vec3O : rw::math::fpu::Vector3Template<float, 0> {   // out-of-line copy ctor
    Vec3O(const Vec3O& o);                       // 0x004098a0
    float& operator[](int i) { return (&x)[i]; }
    float operator[](int i) const { return (&x)[i]; }
};
struct Vec3W;
struct Matrix3_s0049_28d0 {
    float m[9];
    Vec3W& operator[](int i);                    // row i
    Matrix3_s0049_28d0() {}
    Matrix3_s0049_28d0(const Matrix3_s0049_28d0& src) { Assign(&src); }
    __forceinline void Assign(const Matrix3_s0049_28d0* src) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(*src)); }             // 0x0041cb40
};
struct Vec3W : rw::math::fpu::Vector3Template<float, 0> {   // Vector3 with inline movss copy + writable operator[]
    Vec3W() {}
    Vec3W(const Vec3W& o) { x = o.x; y = o.y; z = o.z; }
    Vec3W(const rw::math::fpu::Vector3Template<float, 0>& o) { x = o.x; y = o.y; z = o.z; }
    Vec3W& operator=(const rw::math::fpu::Vector3Template<float, 0>& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
    float operator[](int i) const { return (&x)[i]; }
};
inline Vec3W& Matrix3_s0049_28d0::operator[](int i) { return ((Vec3W*)m)[i]; }
struct Vec3P { float x, y, z; };                 // plain POD triple (integer-register copies)
__forceinline Vec3W* Vec_Sub(Vec3W* out, const Vec3W* a, const Vec3W* b) { return SameFunction<Vec3W* (*)(Vec3W*, const Vec3W*, const Vec3W*)>(static_cast<Vec3BinaryFn>(&rw::math::fpu::operator-))(out, a, b); }     // 0x0041db10
__forceinline Vec3W* Vec_Sub(Vec3W* out, const Vec3O* a, const Vec3W* b) { return SameFunction<Vec3W* (*)(Vec3W*, const Vec3O*, const Vec3W*)>(static_cast<Vec3BinaryFn>(&rw::math::fpu::operator-))(out, a, b); }
__forceinline Vec3W* Vec_Add(Vec3W* out, const Vec3W* a, const Vec3W* b) { return SameFunction<Vec3W* (*)(Vec3W*, const Vec3W*, const Vec3W*)>(static_cast<Vec3BinaryFn>(&rw::math::fpu::operator+))(out, a, b); }     // 0x0041dc10
__forceinline Vec3W* Vec_MulMat(Vec3W* out, const Vec3W* v, const Matrix3_s0049_28d0* m) { return SameFunction<Vec3W* (*)(Vec3W*, const Vec3W*, const Matrix3_s0049_28d0*)>(&Unchecked_idl0)(out, v, m); }   // 0x0041daf0
Matrix3_s0049_28d0* Mat_Inverse(Matrix3_s0049_28d0* out, const Matrix3_s0049_28d0* m);                    // 0x0041ded0
__forceinline float VectorLength(Vec3W* v) { return VectorLength((const void*)v); }                                          // 0x0040ae50
struct cSPEditorBlock2;
struct BBox2 { Vec3P mn, mx; };                  // 24 bytes
struct BlockParent_s0049_28d0 {                  // the counted pointer's conversion
    cSPEditorBlock2* mpObject;
    operator cSPEditorBlock2*() const { return mpObject; }
    cSPEditorBlock2* get() const { return *this; }
};
struct cSPEditorBlock2 {
    char pad0[0x48];
    Vec3W position;                            // +0x48
    char pad54[0x60 - 0x54];
    Matrix3_s0049_28d0 rotation;                            // +0x60 (36 bytes)
    char pad1[0x33c - 0x84];
    BlockParent_s0049_28d0 parent;               // +0x33c
    char pad2[0xdc8 - 0x340];
    uint32_t bits[2];                            // +0xdc8 bitset<60>
    bool TestBit(unsigned i) const {
        if (i < 0x3c) {
            uint32_t w = bits[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
    BBox2* GetBBox(BBox2* out, int a, int b, int c);                     // 0x0044ae00
    __forceinline void FUN_0043d240(Vec3W* out, int a);                              // 0x0043d240 (ret 8)
    int  FUN_0044e800();                                                 // 0x0044e800
    int  FUN_0044d9e0(Vec3W pos, float radius);                        // 0x0044d9e0 (ret 0x10)
    __forceinline bool FUN_00438440(cSPEditorBlock2* other, int flag);                 // 0x00438440 (ret 8)
};
void Snap_004928d0(cSPEditorBlock2* blk, Vec3W pos, Matrix3_s0049_28d0 rot, Vec3W* outPos, Matrix3_s0049_28d0* outRot, int idx);
struct Vec3N { float x, y, z; };                 // plain triple
struct Blk_s0044_e800 {
    char pad0[0x48];
    Vec3N mPosition;                            // +0x48
    char pad1[0x60 - 0x54];
    Matrix3_s0049_28d0 mOrientation;                       // +0x60
    int Count();                                // 0x0044e800
    void GetBBox(void* out, int a, int b, int c);   // 0x0044ae00
    __forceinline void Corner(Vec3N* out, int a);             // 0x0043d240 (ret 8)
    void GetBounds(Vec3N* out, unsigned index); // 0x0044d8f0 (ret 8)
};
Vec3N* Cross(Vec3N* out, const Vec3N* a, const Vec3N* b);            // 0x0044e460
Vec3N* ProjPerp(Vec3N* out, const Vec3N* a, const Vec3N* b);         // 0x004909d0
void UpdateModel(void* obj);                    // 0x004ae250
struct cSPEditorModel934 : public SP::cSPEditorModel {
    void SetUsingSymmetry(bool v);    // 0x004adc20 (ret 4)
};
struct Blk934 {
    char pad0[0x48];
    Vec3N pos;                        // +0x48
    Vec3N historyPos;                 // +0x54
    __forceinline void SetPosition934(const Vec3N* p, bool b);   // 0x00448e90 (ret 8)
};
Vec3N g_v492d64d8;                    // 0x015d64d8
struct SnapAxis_s0049_28d0 {                    // SP::cSPEditorSnapVector
    Vec3W mNormal;
    Vec3W mOrigin;
    void* mTriangleInfo;
    bool mLockToAxis;
    ~SnapAxis_s0049_28d0();                     // 0x004ae250
};
struct SnapBlock_s0049_28d0 {                   // SP::cSPEditorBlock, as the snapping code uses it
    char pad0[0x48];
    Vec3W mPosition;                            // +0x48
    char pad1[0x60 - 0x54];
    Matrix3_s0049_28d0 mOrientation;            // +0x60
    BBox2 GetBBox(int type, bool a, bool b);    // 0x0044ae00
    Vec3W GetPinPosition(bool a);               // 0x0043d240
    int GetSnapAxisCount();                     // 0x0044e800
    SnapAxis_s0049_28d0 GetSnapAxis(int index); // 0x0044d8f0
};
Matrix3_s0049_28d0 Transposed(const Matrix3_s0049_28d0& m);                                    // 0x0041ded0
rw::math::fpu::Vector3Value operator*(const rw::math::fpu::Vector3Template<float, 0>& v, const Matrix3_s0049_28d0& m);   // 0x0041daf0
Vec3W Cross(const Vec3W& a, const Vec3W& b);                                                   // 0x0044e460
typedef Vec3W (*ProjectOntoFn)(const Vec3W& v, const Vec3W& axis);                             // FUN_004909d0 as its caller passes it
struct MatrixArg_s0049_28d0 : Matrix3_s0049_28d0 {   // passed by value: its constructor leaves nine unused slots at /Od
    MatrixArg_s0049_28d0(const Matrix3_s0049_28d0& o) : Matrix3_s0049_28d0(o) { ScratchSlots<9>(); }
};
typedef Matrix3_s0049_28d0 (*RotateOrientationFn)(MatrixArg_s0049_28d0 m, Vec3W from, Vec3W to);  // RotateOrientation (0x004906e0) as its caller passes it
__forceinline bool Vector3_NotEqual(const Vec3N* a, const Vec3N* b) { return SameFunction<bool (*)(const Vec3N*, const Vec3N*)>(static_cast<Vec3NeFn>(&rw::math::fpu::operator!=))(a, b); }  // 0x0041dd30
bool BlockBlocked(Blk_s0044_e800* b);                  // 0x004a7e60
// ---- items of slice s004928d0 end

// ---- items of slice s00493640 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix3_s0049_3640 {
    float m[9];
    Matrix3_s0049_3640(const Matrix3_s0049_3640& src) { Assign(&src); }
    void Assign(const Matrix3_s0049_3640* src);      // 0x0041cb40
};
struct X3 {
    float x, y, z;
    X3() {}
    X3(const X3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3& operator=(const X3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
    void SetX(float v) { x = v; }
    void SetY(float v) { y = v; }
};
struct Basis {
    V3 rows[3];
    V3& operator[](int i) { return rows[i]; }
};
template<int N> __forceinline void Scratch() { unsigned pad[N]; (void)pad; }
X3 operator-(const V3& v);                         // 0x00422020
V3 Normalize(const V3& v);                         // 0x00436ce0
V3 Cross(const V3& a, const V3& b);                // 0x0044e460
X3 operator*(const V3& v, const float& s);         // 0x0041dca0
__forceinline float VectorLength(const V3* v) { return VectorLength((const void*)v); }                   // 0x0040ae50
extern cSPVector3 const kZAxis;        // 0x015d6324
#define kVecA (*(V3*)&kZAxis)
#define kVecB (*(V3*)&g_SymmetryAxis)
#define kVecB2 (*(V3*)&g_UpAxis_s0049_b340)
X3 Cross2(const V3& a, const V3& b);               // 0x00454c00 (returns a member-wise-copied triple)
void MulAssign(V3* v, const float* s);             // 0x0041dba0 (cdecl)
struct RwVec3_s0049_3640 {                                    // rw::math::fpu::Vector3Template<float,0>
    float v[3];
    __forceinline RwVec3_s0049_3640(const void* src) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(*SamePointer<const Vec3_s00cb2770>(src)); }                       // 0x004098a0 (thiscall, ret 4)
    float& operator[](int i) { return v[i]; }
};
struct Bits60_s0049_3640 {
    unsigned w[2];
    unsigned GetWord(unsigned pos) const { return w[pos >> 5]; }
    bool test(unsigned pos) const {
        if (pos < 60)
            return (GetWord(pos) & (1u << (pos % 32))) != 0;
        return false;
    }
};
struct cSPEditorBlock_s0049_3640 {
    char pad[0x138];
    char pos138[0xc];
    char pad144[0xdc8 - 0x144];
    Bits60_s0049_3640 flags;                                  // +0xdc8
    void GetDirectionIndices(int& a, int& b, int& c);   // 0x0044c0e0 (thiscall, ret 12)
};
Matrix3_s0049_3640* FUN_00493ce0(Matrix3_s0049_3640* a, cSPEditorBlock_s0049_3640* b, Matrix3_s0049_3640 m);
int ClassifyAgainstSymmetryPlane(V3* p, float width, float zmin, float zmax, Basis* out);
// ---- items of slice s00493640 end

// ---- items of slice s004942b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct cSPMatrix3_s0049_42b0;
struct cSPVector3_s0049_42b0 {
    float x, y, z;
    cSPVector3_s0049_42b0() {}
    cSPVector3_s0049_42b0(const cSPVector3_s0049_42b0& o);                                     // 0x004098a0
    float& operator[](int i) { return (&x)[i]; }
};
struct cSPMatrix3_s0049_42b0 {
    cSPVector3_s0049_42b0 mRow[3];
    cSPMatrix3_s0049_42b0(const cSPMatrix3_s0049_42b0& o);                                     // 0x0041cb40
    cSPVector3_s0049_42b0& operator[](int i) { return mRow[i]; }
};
struct cSPBoundingBox_s0049_42b0 {
    cSPVector3_s0049_42b0 mMin;
    cSPVector3_s0049_42b0 mMax;
    void GetCorners(cSPVector3_s0049_42b0* corners);                                // 0x00466320
};
cSPVector3_s0049_42b0 operator+(const cSPVector3_s0049_42b0& a, const cSPVector3_s0049_42b0& b);          // 0x0041dc10
cSPVector3_s0049_42b0 operator-(const cSPVector3_s0049_42b0& a, const cSPVector3_s0049_42b0& b);          // 0x0041db10
cSPVector3_s0049_42b0 operator*(const cSPVector3_s0049_42b0& a, const float& s);               // 0x0041dca0
cSPVector3_s0049_42b0& operator*=(cSPVector3_s0049_42b0& a, const float& s);                   // 0x0041dba0
__forceinline cSPVector3_s0049_42b0& operator+=(cSPVector3_s0049_42b0& a, const cSPVector3_s0049_42b0& b) { return *SameFunction<cSPVector3_s0049_42b0* (*)(cSPVector3_s0049_42b0*, const cSPVector3_s0049_42b0*)>(static_cast<Vec3AddAssignFn>(&::Vector3_Add))(&a, &b); }              // 0x0041ddb0
cSPVector3_s0049_42b0 operator*(const cSPVector3_s0049_42b0& v, const cSPMatrix3_s0049_42b0& m);          // 0x0041daf0
cSPVector3_s0049_42b0 Cross(const cSPVector3_s0049_42b0& a, const cSPVector3_s0049_42b0& b);              // 0x00454c00
float Dot(const cSPVector3_s0049_42b0& a, const cSPVector3_s0049_42b0& b);                      // 0x00455cc0
__forceinline float Length(const cSPVector3_s0049_42b0& v) { return VectorLength((const void*)&v); }                                        // 0x0040ae50
cSPVector3_s0049_42b0 Normalize(const cSPVector3_s0049_42b0& v);                                // 0x00436ce0
#define g_ZAxis (*(cSPVector3_s0049_42b0*)&kZAxis)
extern cSPVector3_s0049_42b0 g_SymmetryAxis;  // 0x015d63f4
namespace EA {
template <class T> struct AutoRefCount_s0049_42b0 {
    T* mpObject;
    AutoRefCount_s0049_42b0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0049_42b0() { if (mpObject) mpObject->Release(); }
};
}
namespace eastl {
struct sp_vector_allocator_s0049_42b0 {};
}
namespace eastl {
struct bitset60 {
    uint32_t mWord[2];
    bool test(uint32_t i) const {
        if (i < 60)
            return (mWord[i / 32] & (1 << (i % 32))) != 0;
        return false;
    }
};
}
namespace SP {
class EditorPart;
}
namespace SP {
struct cSPEditorModel_s0049_42b0 : public SP::cSPEditorModel {
};
}
namespace SP {
struct cSPEditorSnapVector_s0049_42b0 {
    cSPVector3_s0049_42b0 mNormal;
    cSPVector3_s0049_42b0 mOrigin;
    void* mTriangleInfo;
    bool mLockToAxis;
    ~cSPEditorSnapVector_s0049_42b0();                                              // 0x004ae250
};
}
namespace SP {
struct BlockVector {   // eastl::vector<EA::AutoRefCount<cSPEditorBlock>, sp_vector_allocator>
    EA::AutoRefCount_s0049_42b0<EditorPart>* mpBegin;
    EA::AutoRefCount_s0049_42b0<EditorPart>* mpEnd;
    EA::AutoRefCount_s0049_42b0<EditorPart>* mpCapacity;
    BlockVector(const eastl::sp_vector_allocator_s0049_42b0& a = eastl::sp_vector_allocator_s0049_42b0());  // 0x00540470
    ~BlockVector();                                                      // 0x00453eb0
    void push_back(const EA::AutoRefCount_s0049_42b0<EditorPart>& v);           // 0x004541f0
};
}
namespace SP {
class EditorPart {
public: void F_43bf90(unsigned int, bool);
    virtual void v00();
    virtual int AddRef();                                                // +0x04
    virtual int Release();                                               // +0x08

    uint32_t pad04[9];
    cSPEditorModel_s0049_42b0* mEditorModel;            // +0x28
    uint32_t pad2c[13];
    cSPMatrix3_s0049_42b0 mOrientation;                 // +0x60
    uint32_t pad84[9];
    cSPMatrix3_s0049_42b0 mBaseOrientation;             // +0xa8
    uint32_t padcc[33];
    int mSnapType;                           // +0x150
    uint32_t pad154[122];
    EditorPart* mSymmetricBlock;         // +0x33c (AutoRefCount)
    uint32_t pad340[68];
    float mSnapHeightOffset;                 // +0x450
    uint32_t pad454[605];
    eastl::bitset60 mFlags;                  // +0xdc8

    cSPEditorModel_s0049_42b0* GetEditorModel() { return mEditorModel; }
    EditorPart* GetSymmetricBlock() { return mSymmetricBlock; }

    int GetSnapType();                                                   // 0x0044e7e0
    int GetSymmetryIndex();                                              // 0x0044f220
    cSPEditorSnapVector_s0049_42b0 GetSnapAxis(int index);                          // 0x0044d8f0
    cSPBoundingBox_s0049_42b0 GetBBox(int type, bool a, bool b);                    // 0x0044ae00
    bool IsPinnedOrLocked(int b);                                       // 0x0043bbc0
    bool IsSymmetryLocked();                                             // 0x00435c80
    bool F_43bc70(float a, float b);
    struct cSPEditorHandleDeform_s0043_bbc0* F_43c1a0();
    bool F_43c450(struct cSPEditorHandleDeform_s0043_bbc0* c, float f, float* a, bool b);
    bool F_43c510();
public:
    bool F_43bcf0(float, float);
};
}
namespace SP {
__forceinline cSPVector3_s0049_42b0 normalized_safe(const cSPVector3_s0049_42b0& v) { return SameFunction<cSPVector3_s0049_42b0 (*)(const cSPVector3_s0049_42b0&)>(static_cast<Vec3NormalizeSafeFn>(&::SP::normalized_safe))(v); }                          // 0x00449c20
}
namespace SP {
} bool IsNAN(const cSPVector3_s0049_42b0& v); namespace SP { using ::IsNAN;                                          // 0x00481f00
}
namespace SP {
namespace EditorUtils {
cSPMatrix3_s0049_42b0 GetSnapOrientation(EditorPart* symmetricBlock, cSPVector3_s0049_42b0 dir);           // 0x0049b460
}
}
namespace SP {
namespace EditorUtils {
cSPMatrix3_s0049_42b0 RotateOrientation(cSPMatrix3_s0049_42b0 m, cSPVector3_s0049_42b0 from, cSPVector3_s0049_42b0 to);              // 0x004906e0
}
}
namespace SP {
namespace EditorUtils {
cSPMatrix3_s0049_42b0 GetSymmetricOrientation(EditorPart* block, cSPMatrix3_s0049_42b0 m);                // 0x00493ce0
}
}
namespace SP {
namespace EditorUtils {
EditorPart* PickBlocks(BlockVector& ignore, cSPVector3_s0049_42b0 start, cSPVector3_s0049_42b0 dir,
                           cSPVector3_s0049_42b0& hitPos, cSPVector3_s0049_42b0& hitNormal, int* pIndex,
                           bool& bHit, int* pLevel);                                     // 0x004a4840
}
}
// ---- items of slice s004942b0 end

// ---- items of slice s004956b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_13ef554;
extern void* g_vtbl_13ef534;
extern void* g_vtbl_13ef55c;
struct MemMgr {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void Deallocate(void* p, int a, int b);
};
extern MemMgr* g_mem;                         // 0x016e4178
inline MemMgr* GetMemoryManagerForDelete() { return g_mem; }
struct HkThreadMemory {
    void DeallocateChunk(void* p, int size, int cls);
};
struct HkArrayForDelete {
    void* data;
    int size;
    int capacityAndFlags;
    __forceinline void Destroy() {
        if ((capacityAndFlags & 0x80000000) == 0) {
            int count = capacityAndFlags & 0x3fffffff;
            void* mem = TlsGetValue(g_hkThreadMemoryTlsIndex);
            ((HkThreadMemory*)mem)->DeallocateChunk(data, count * 0x30, 0x14);
        }
    }
};
struct D95 {
    void* vptr;
    void* Del(unsigned flags);
};
struct D960 {
    void* vptr;
    char pad[0xc];
    HkArrayForDelete mArray;                  // 0x10
    inline void Dtor();
    void* Del(unsigned flags);
};
struct D95fe0 {
    void* vptr;
    int mField4;                              // +0x04
    char pad8[0x10 - 8];
    void* mpData;                             // +0x10 (hkArray data)
    int mSize;                                // +0x14
    int mCapacityAndFlags;                    // +0x18
    char pad1c[0x30 - 0x1c];
    char mInline[0x204 - 0x30];               // +0x30 inline storage
    void* Ctor();
};
struct SavedTransformBlock;
struct SavedBlockVec {
    SavedTransformBlock** begin;
    SavedTransformBlock** end;
};
struct Vector3T {
    float x, y, z;
    Vector3T() {}
    Vector3T(float a, float b, float c) { x = a; y = b; z = c; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s0049_56b0 : Vector3T {
    cSPVector3_s0049_56b0() {}
    cSPVector3_s0049_56b0(float a, float b, float c) : Vector3T(a, b, c) {}
    __forceinline cSPVector3_s0049_56b0(const Vector3T& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0049_56b0& operator=(const Vector3T& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T operator+(const Vector3T& a, const Vector3T& b);           // @ 0x41dc10
typedef float hkReal;
struct hkBool_s0049_56b0 {
    char m_bool;
    hkBool_s0049_56b0(bool b) { m_bool = (char)b; }
    hkBool_s0049_56b0& operator=(bool b) { m_bool = (char)b; return *this; }
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4_s0049_56b0 {
    hkReal x, y, z, w;
    __forceinline hkVector4_s0049_56b0() {}
    __forceinline hkVector4_s0049_56b0(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline hkVector4_s0049_56b0(const hkVector4_s0049_56b0& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4_s0049_56b0& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct hkPropertyValue_s0049_56b0 { uint32_t lo, hi; hkPropertyValue_s0049_56b0() {} hkPropertyValue_s0049_56b0(int v) : lo((uint32_t)v), hi(0) {} void* getPtr() const { return (void*)lo; } };
struct hkProperty_s0049_56b0 { uint32_t m_key; uint32_t pad; hkPropertyValue_s0049_56b0 m_value; };
struct hkCollidable_s0049_56b0 {
    char pad[0x10];
    int m_ownerOffset;                          // +0x10
    char pad2[0x24 - 0x14];
    void* getOwner() const { return (char*)(int)this + m_ownerOffset; }
};
struct hkRigidBody_s0049_56b0 {
    char pad00[0x1c];
    hkCollidable_s0049_56b0 m_collidable;                  // +0x1c
    char pad40[0x4c - 0x1c - sizeof(hkCollidable_s0049_56b0)];
    hkProperty_s0049_56b0* m_properties;                   // +0x4c
    int m_numProperties;                        // +0x50
    char pad54[0x58 - 0x54];
    const hkCollidable_s0049_56b0* getCollidable() const { return &m_collidable; }
    void setPosition(const hkVector4_s0049_56b0& p);       // @ 0x1087820
    hkPropertyValue_s0049_56b0 getProperty(uint32_t key) const;   // @ 0x496140
    int getNumProperties() const { return m_numProperties; }
    hkBool_s0049_56b0 hasProperty(uint32_t key) const
    {
        for (int i = 0; i < getNumProperties(); i++) {
            if (m_properties[i].m_key == key)
                return hkBool_s0049_56b0(true);
        }
        return hkBool_s0049_56b0(false);
    }
};
inline hkRigidBody_s0049_56b0* hkGetRigidBody(const hkCollidable_s0049_56b0* c) { return (hkRigidBody_s0049_56b0*)c->getOwner(); }
struct hkRootCdPoint_s0049_56b0 {
    char pad[0x28];
    const hkCollidable_s0049_56b0* m_rootCollidableB;      // +0x28
    unsigned int m_shapeKeyB;
};
struct hkCollisionInput_s0049_56b0;
extern hkReal HK_REAL_MAX;                      // @ 0x13ef4f8
// A hit array with eight hits of 0x30 bytes built into the collector.
struct hkInplaceHits_s00495fe0 {
    void* m_data;                               // +0x00
    int m_size;                                 // +0x04
    int m_capAndFlags;                          // +0x08
    char pad0c[4];
    char m_storage[8 * 0x30];                   // +0x10
    __forceinline void init(int n) {
        m_data = m_storage;
        m_size = 0;
        m_capAndFlags = n | 0x80000000;
        int i = n;
        char* p = m_storage;
        while (--i >= 0)
            p += 0x30;
    }
};
struct hkCdPointCollector_s0049_56b0 {
    hkReal m_earlyOutDistance;
    hkCdPointCollector_s0049_56b0() { m_earlyOutDistance = HK_REAL_MAX; }
    virtual ~hkCdPointCollector_s0049_56b0() {}            // vtable 0x13ef534
    virtual void addCdPoint(const void* event) = 0;
    virtual void reset();
};
struct AllCdPointCollector : hkCdPointCollector_s0049_56b0 {   // vtable 0x13ef55c
    char pad08[8];
    hkRootCdPoint_s0049_56b0* m_data;                      // +0x10
    int m_size;                                 // +0x14
    int m_capAndFlags;                          // +0x18
    char pad1c[4];
    char storage[8 * 0x30];
    AllCdPointCollector();                      // @ 0x495fe0
    ~AllCdPointCollector();                     // @ 0x4960d0
    virtual void addCdPoint(const void* event);
};
struct hkLinearCastInput_s0049_56b0 {
    hkVector4_s0049_56b0 m_to;
    hkReal m_maxExtraPenetration;
    hkReal m_startPointTolerance;
    hkLinearCastInput_s0049_56b0() { m_maxExtraPenetration = FLT_EPSILON; m_startPointTolerance = FLT_EPSILON; }
};
struct hkCdBodyPairCollector_s0049_56b0 {
    hkBool_s0049_56b0 m_earlyOut;
    hkCdBodyPairCollector_s0049_56b0() : m_earlyOut(false) {}
    virtual ~hkCdBodyPairCollector_s0049_56b0() {}         // vtable 0x13ef534 ?
    virtual void addCdBodyPair(const void* a, const void* b) = 0;
};
struct PenetrationCollector : hkCdBodyPairCollector_s0049_56b0 {   // vtable 0x13ef554
    uint32_t m_extra[4];
    PenetrationCollector() : hkCdBodyPairCollector_s0049_56b0() { m_earlyOut = false; }
    virtual ~PenetrationCollector() {}
    virtual void addCdBodyPair(const void* a, const void* b);
};
struct hkWorld_s0049_56b0 {
    char pad[0x78];
    hkCollisionInput_s0049_56b0* m_collisionInput;         // +0x78
    void linearCast(const hkCollidable_s0049_56b0* collA, const hkLinearCastInput_s0049_56b0& input,
                    hkCdPointCollector_s0049_56b0& castCollector, hkCdPointCollector_s0049_56b0* startCollector);   // @ 0x1082b90
    void getPenetrations(const hkCollidable_s0049_56b0* collA, const hkCollisionInput_s0049_56b0& input, hkCdBodyPairCollector_s0049_56b0& collector);   // @ 0x10867a0
    void updateCollisionFilterOnWorld(int mode, int fullCheck);                // @ 0x10869e0
    void updateCollisionFilterOnEntity(hkRigidBody_s0049_56b0* e, int mode, int fullCheck);   // @ 0x1084fa0
};
struct cSPEditorPhysicsWorld { hkWorld_s0049_56b0* World(); };                // @ 0x4b91c0
struct RefCountTemplate {
    virtual ~RefCountTemplate() {}
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    int Release()                                                        // 0x00453540
    {
        int r = mnRefCount-- - 1;
        if (r)
            return r;
        mnRefCount = 1;
        delete this;
        return 0;
    }
};
struct cSPEditorModel {
    int vt;
    RefCountTemplate rc;                 // +4
    void SetCollisionFilter(int info);          // @ 0x4ad470
};
struct ModelRef {
    cSPEditorModel* mp;
    ModelRef(cSPEditorModel* p) : mp(p) { if (mp) mp->rc.AddRef(); }
    ~ModelRef() { if (mp) mp->rc.Release(); }
    cSPEditorModel* operator->() const { return mp; }
};
struct cSPEditorBlock_s0049_56b0;
struct cSPEditorBlock_s0049_56b0 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    char pad04[0x28 - 4];
    cSPEditorModel* mEditorModel;                // +0x28
    char pad2c[0x34 - 0x2c];
    bool mFlag34;                                // +0x34
    char pad35[0x48 - 0x35];
    cSPVector3_s0049_56b0 mPosition;                        // +0x48
    char pad54[0x18c - 0x54];
    hkRigidBody_s0049_56b0* mpRigidBody;                    // +0x18c
    char pad190[0x33c - 0x190];
    cSPEditorBlock_s0049_56b0* mSymmetricBlock;             // +0x33c
    char pad340[0x3e0 - 0x340];
    cSPEditorBlock_s0049_56b0* mLinkedBlock;                // +0x3e0

    cSPEditorModel* GetEditorModel() { return mEditorModel; }
    cSPEditorBlock_s0049_56b0* GetLinkedBlock() { return mLinkedBlock; }
    cSPEditorBlock_s0049_56b0* GetSymmetricBlock() { return mSymmetricBlock; }
    bool FUN_44c030();                           // @ 0x44c030
    int GetCollisionFilterInfo();                // @ 0x451e90
    void SetCollisionFilterInfo(int info);       // @ 0x451e50
    __forceinline void SetPosition(const Vector3T& p, bool b); // @ 0x448e90
};
struct BlockVec_s0049_56b0 {
    AutoRefCount<cSPEditorBlock_s0049_56b0>* mpBegin;
    AutoRefCount<cSPEditorBlock_s0049_56b0>* mpEnd;
    AutoRefCount<cSPEditorBlock_s0049_56b0>* mpCap;
    uint32_t mAlloc[2];
    BlockVec_s0049_56b0(const EditorAllocTag&);                              // @ 0x540470
    ~BlockVec_s0049_56b0();                                            // @ 0x453eb0
    void push_back(const AutoRefCount<cSPEditorBlock_s0049_56b0>& v);  // @ 0x4541f0
    bool empty() const;                                     // @ 0x526430
    AutoRefCount<cSPEditorBlock_s0049_56b0>& operator[](uint32_t i) { return mpBegin[i]; }
    int size() const { return (int)(mpEnd - mpBegin); }
    AutoRefCount<cSPEditorBlock_s0049_56b0>* begin() { return mpBegin; }
    AutoRefCount<cSPEditorBlock_s0049_56b0>* end() { return mpEnd; }
};
void BuildPileList(cSPEditorBlock_s0049_56b0* block, BlockVec_s0049_56b0* list, bool b);   // @ 0x48c790
template<class I, class T> inline I find_s0049_56b0(I first, I last, T value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
__forceinline hkVector4_s0049_56b0 ToHkVector4(const cSPVector3_s0049_56b0& v)
{
    float x = v[0];
    float y = v[1];
    float z = v[2];
    return hkVector4_s0049_56b0(x, y, z, 0.0f);
}
// ---- items of slice s004956b0 end

// ---- items of slice s00496300 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline rw::math::fpu::Vector3Template<float, 0>* Vector3_Sub_s0049_6300(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* a, const rw::math::fpu::Vector3Template<float, 0>* b) { return SameFunction<rw::math::fpu::Vector3Template<float, 0>* (*)(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*)>(static_cast<Vec3BinaryFn>(&rw::math::fpu::operator-))(out, a, b); }   // 0x0041db10
__forceinline rw::math::fpu::Vector3Template<float, 0>* Vector3_Add(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* a, const rw::math::fpu::Vector3Template<float, 0>* b) { return SameFunction<rw::math::fpu::Vector3Template<float, 0>* (*)(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*)>(static_cast<Vec3BinaryFn>(&rw::math::fpu::operator+))(out, a, b); }   // 0x0041dc10
rw::math::fpu::Vector3Template<float, 0>* Vector3_Mul(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v, const float* s);     // 0x0041dca0
__forceinline rw::math::fpu::Vector3Template<float, 0>* Vector3_Normalize_s0049_6300(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v) { return SameFunction<rw::math::fpu::Vector3Template<float, 0>* (*)(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*)>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(out, v); }               // 0x00436ce0
__forceinline float VectorLength(const rw::math::fpu::Vector3Template<float, 0>* v) { return SameFunction<float (*)(const rw::math::fpu::Vector3Template<float, 0>*)>(static_cast<Vec3LengthFn>(&::VectorLength))(v); }  // 0x0040ae50
void* GetBoneForHandle(void* h);                                          // 0x004aa030
void     FUN_004a02b0(void* blk, rw::math::fpu::Vector3Template<float, 0> a, rw::math::fpu::Vector3Template<float, 0> b);                   // 0x004a02b0
struct Bone {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
    void* Get();                          // 0x0047e6c0
};
struct LimbStructure {
    uint32_t pad[0x54 / 4]; // Three 0x14-byte vectors, with the last at +0x40.
    LimbStructure* Ctor();               // 0x00488850; returns this
    void BuildLimb(void* limb, bool a, bool b); // 0x004891a0
    void UpdateScaleRange(void* limb, float f); // 0x0048b370
    void F();                             // 0x00488980
    void Destroy();                       // 0x00488900
};
struct HolderA {
    void* Get();                          // 0x0047e6c0
};
struct BBox_s0049_6300 {
    rw::math::fpu::Vector3Template<float, 0> mMin;                         // +0x00
    rw::math::fpu::Vector3Template<float, 0> mMax;                         // +0x0c
};
struct Block_s0049_6300 {
    char pad00[0x48];
    rw::math::fpu::Vector3Template<float, 0> mPos48;                       // +0x48 (mPos48.z is +0x50)
    char pad54[0x1d8 - 0x54];
    float mF1d8;                          // +0x1d8
    char pad1dc[0x3f4 - 0x1dc];
    rw::math::fpu::Vector3Template<float, 0> mVec3f4;                      // +0x3f4
    rw::math::fpu::Vector3Template<float, 0> mVec400;                      // +0x400
    char pad40c[0xdc8 - 0x40c];
    uint32_t mBitsDc8;                    // +0xdc8

    BBox_s0049_6300* GetBBox(BBox_s0049_6300* out, int a, bool b, int* c);        // 0x0044ae00
    __forceinline void  SetPosition(const rw::math::fpu::Vector3Template<float, 0>& v, bool b);            // 0x00448e90
    __forceinline rw::math::fpu::Vector3Template<float, 0>* F3e080(rw::math::fpu::Vector3Template<float, 0>* out);                          // 0x0043e080
    __forceinline void* F_43c1a0();                                       // 0x0043c1a0
    __forceinline bool  F_43c450(void* handle, float a, float* b, bool c); // 0x0043c450
    void  F_449ce0();                                       // 0x00449ce0
};
struct BlockList_s0049_6300 {
    Block_s0049_6300** mpBegin;                      // +0x00
    Block_s0049_6300** mpEnd;                        // +0x04
};
// ---- items of slice s00496300 end

// ---- items of slice s00496d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix33T_s0049_6d30 {                      // rw::math::fpu::Matrix33Template<float,0>
    cSPVector3 row0, row1, row2;
    Matrix33T_s0049_6d30() {}
    // 0x0041cb40: inline, but cl declines to inline it (callers call it and keep its 0x30-byte frame as a dead region)
    Matrix33T_s0049_6d30(const Matrix33T_s0049_6d30& m) {
        row0 = cSPVector3(m.row0);
        row1 = cSPVector3(m.row1);
        row2 = cSPVector3(m.row2);
    }
};
struct Matrix3_s0049_6d30 : Matrix33T_s0049_6d30 {  // cSPMatrix3
    Matrix3_s0049_6d30() {}
    Matrix3_s0049_6d30(const Matrix3_s0049_6d30& o) : Matrix33T_s0049_6d30(o) {}
};
bool BlockBlocked(void* p);                        // 0x004a7e60
struct X973 {
    char pad[0xdc8];
    uint32_t flags;                       // 0xdc8
    bool F_43bd80(Matrix3_s0049_6d30 m, float f);   // 0x0043bd80 (thiscall, matrix then float)
};
struct W {                                         // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    W() {}
    __forceinline W(const W& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }                                 // 0x004098a0 (out of line)
};
struct V3_s0049_6d30 : W {
    V3_s0049_6d30() {}
    V3_s0049_6d30(const V3_s0049_6d30& v) { x = v.x; y = v.y; z = v.z; }
    V3_s0049_6d30(const W& v) { x = v.x; y = v.y; z = v.z; }
};
struct V3Copy_s0049_6d30 : W {
    V3Copy_s0049_6d30() {}
};
W operator-(const W& a, const W& b);               // 0x0041db10
W operator+(const W& a, const W& b);               // 0x0041dc10
W operator*(const W& a, const float& s);           // 0x0041dca0
W operator-(const W& v);                           // 0x00422020
__forceinline float Dot3(const W* a, const W* b) { return SameFunction<float (*)(const W*, const W*)>(static_cast<Vec3DotFn>(&::Dot3_s00455cc0))(a, b); }  // 0x00455cc0
__forceinline float VectorLength(const V3_s0049_6d30& v) { return VectorLength((const void*)&v); }                   // 0x0040ae50
inline float Abs(float v) { return (float)fabs(v); }
struct RayQuery {                                  // 0x2c bytes
    V3_s0049_6d30 mOrigin;                                    // +0x00
    V3_s0049_6d30 mDir;                                       // +0x0c
    bool mHit;                                     // +0x18
    char pad19[3];
    W mPoint;                                      // +0x1c
    float mT;                                      // +0x28
    RayQuery(V3_s0049_6d30 origin, V3_s0049_6d30 dir);                   // 0x005b1080 (ret 0x18)
    ~RayQuery();                                   // 0x00c2e4e0 (empty)
    void Cast(void* a, void* b, W origin, W dir);  // 0x005b1870 (ret 0x20)
    void Cast_Copy(void* a, void* b, V3Copy_s0049_6d30 origin, V3Copy_s0049_6d30 dir);  // 0x005b1870
    bool IsHit() const { return mHit; }
    W GetPoint() const { return mPoint; }
};
struct EditorBlockRay {
    char pad00[0x28];
    void* mEditorModel;                            // +0x28
    char pad2c[0x48 - 0x2c];
    V3_s0049_6d30 mPosition;                                  // +0x48
    float GetRadius();                             // 0x0043f250
};
// ---- items of slice s00496d30 end

// ---- items of slice s004974e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix3_s0049_74e0 {
    float m[9];
    Matrix3_s0049_74e0(const Matrix3_s0049_74e0& src) { Assign(&src); }
    __forceinline void Assign(const Matrix3_s0049_74e0* src) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(*src)); }      // 0x0041cb40
};
struct Vector3T_s0049_74e0 {                       // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
};
struct Vector3Value_s0049_74e0 : Vector3T_s0049_74e0 {    // rw::math::fpu::Vector3Value (SPGonzago/VectorOperators.h)
    Vector3Value_s0049_74e0() {}
    Vector3Value_s0049_74e0(float px, float py, float pz) { x = px; y = py; z = pz; }
    Vector3Value_s0049_74e0(const Vector3Value_s0049_74e0& o) { x = o.x; y = o.y; z = o.z; }
};
struct Vector3_s0049_74e0 : Vector3T_s0049_74e0 {         // cSPVector3
    Vector3_s0049_74e0() {}
    Vector3_s0049_74e0(const Vector3_s0049_74e0& o) { x = o.x; y = o.y; z = o.z; }
    Vector3_s0049_74e0(const Vector3T_s0049_74e0& o) { x = o.x; y = o.y; z = o.z; }
    Vector3_s0049_74e0(float a, float b, float c) { x = a; y = b; z = c; }
    float& operator[](int i) { ScratchSlots<2>(); return (&x)[i]; }
};
struct Vec3A_s0049_74e0 : Vec3_s00cb2770 {
    Vec3A_s0049_74e0(const Vec3_s00cb2770& o) : Vec3_s00cb2770(o) {}
};
inline float Dot_s0049_74e0(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b) {
    ScratchSlots<5>();
    return a.v[0] * b.v[0] + a.v[1] * b.v[1] + a.v[2] * b.v[2];
}
struct FlagOwner {
    void SetFlag(int flag, char v);       // 0x00435a10
};
void FUN_00498230(int p, char flag);
void* __stdcall FUN_00401050(int key, int a, int p, int b);
struct X5ae40 {
    void F();                             // 0x0045ae40
};
struct cSPEditorBlock_s0049_74e0 {
    virtual void pv0();
    virtual int AddRef();                  // +0x4
    virtual int Release();                 // +0x8
};
struct BlockRef {
    cSPEditorBlock_s0049_74e0* mp;
    BlockRef(cSPEditorBlock_s0049_74e0* p) : mp(p) { if (mp) mp->AddRef(); }
    ~BlockRef() { if (mp) mp->Release(); }
};
struct BlockAllocTag_s0049_74e0 { BlockAllocTag_s0049_74e0() {} };
struct BlockVector_s0049_74e0 {
    BlockRef** mpBegin;
    BlockRef** mpEnd;
    BlockRef** mpCapacity;
    struct Alloc {                         // +0xc, 8-byte allocator
        char pad[8];
        void BuildLimb(const void* tag);        // 0x00429360 (ret 4)
    } mAllocator;
    BlockVector_s0049_74e0(const BlockAllocTag_s0049_74e0& tag = BlockAllocTag_s0049_74e0())
        : mpBegin(0), mpEnd(0), mpCapacity(0) { mAllocator.BuildLimb(&tag); }
    ~BlockVector_s0049_74e0() { ScratchSlots<7>(); Destroy(); }
    void Destroy();                        // 0x00453eb0 (the vector's out-of-line dtor body)
    void reserve(unsigned n);              // 0x004e0880
    void push_back(const BlockRef& r);     // 0x004541f0
};
struct DirVector {                         // vector<Vector3>: 12-byte elements
    Vector3_s0049_74e0* mpBegin;
    Vector3_s0049_74e0* mpEnd;
    Vector3_s0049_74e0* mpCapacity;
    SPAlloc mAllocator;                    // +0xc, 8 bytes
    DirVector(const EditorAllocTag& t = EditorAllocTag()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(t) {}
    ~DirVector();                          // 0x00540520
    void push_back(const Vector3_s0049_74e0& v);      // 0x004739d0
    int size() const { return (int)(mpEnd - mpBegin); }
    Vector3_s0049_74e0& operator[](int i) { return mpBegin[i]; }
};
struct EString {                           // eastl::basic_string<char>, empty
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    struct Allocator { Allocator() {} } mAllocator;   // +0xc (empty allocator, padded to 0x10)
    EString() : mpBegin(0), mpEnd(0), mpCapacity(0) {
        mpBegin = gEmpty;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~EString();                            // 0x00530670
    static char gEmpty[2];                 // 0x01667bac
};
struct X982;
struct Vec3P_s0049_74e0 { float a, b, c; };
struct DirP_s0049_74e0 {                   // direction stored on the block: built from a cSPVector3
    float a, b, c;
    DirP_s0049_74e0(const Vector3T_s0049_74e0& o) { a = o.x; b = o.y; c = o.z; }
    DirP_s0049_74e0(const Vector3_s0049_74e0& o) { a = o.x; b = o.y; c = o.z; }
};
Vec3_s00cb2770 normalized_safe(const Vec3_s00cb2770& v);                              // 0x00449c20
Vector3_s0049_74e0* Vec_Mul(Vector3_s0049_74e0* out, Vec3_s00cb2770* in, const float* scale);      // 0x0041dca0
Vector3_s0049_74e0* Vec_Sub(Vector3_s0049_74e0* out, Vector3_s0049_74e0* a, Vector3_s0049_74e0* b);             // 0x0041db10
void Vec_AddAssign(Vector3_s0049_74e0* a, Vector3_s0049_74e0* b);                          // 0x0041ddb0
Vector3_s0049_74e0* Vec_Negate(Vector3_s0049_74e0* out, Vector3_s0049_74e0* in);                      // 0x00422020
Vector3_s0049_74e0* Vec_NegateO(Vector3_s0049_74e0* out, Vec3_s00cb2770* in);                       // 0x00422020
Vector3_s0049_74e0 Vec_Normalize(const Vector3_s0049_74e0& v);                            // 0x00436ce0
__forceinline float VectorLength(Vector3_s0049_74e0* v) { return VectorLength((const void*)v); }                                      // 0x0040ae50
__forceinline float VectorLength(const Vector3_s0049_74e0& v) { return VectorLength((const void*)&v); }                                // 0x0040ae50
struct LenArg_s0049_74e0 : Vector3T_s0049_74e0 {      // VectorLength's argument type
    LenArg_s0049_74e0(const Vector3T_s0049_74e0& o) { x = o.x; y = o.y; z = o.z; }
};
__forceinline float LengthOf_s0049_74e0(const LenArg_s0049_74e0& v) { return VectorLength((const void*)&v); }                               // 0x0040ae50
Vector3Value_s0049_74e0 operator-(const Vector3T_s0049_74e0& a, const Vector3T_s0049_74e0& b);   // 0x0041db10
Vector3_s0049_74e0 operator*(const Vector3T_s0049_74e0& a, const float& s);                      // 0x0041dca0
Vec3_s00cb2770 Vec_Normalize2(const Vec3_s00cb2770& in);                               // 0x00436ce0
struct Vec3N_s0049_74e0 {                   // Normalize's argument: built from the stored direction
    float v[3];
    __forceinline Vec3N_s0049_74e0(const Vec3_s00cb2770& o) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(o)); }   // 0x004098a0
};
Vec3_s00cb2770 Vec_Normalize3(const Vec3N_s0049_74e0& v);                               // 0x00436ce0
Vector3_s0049_74e0 operator*(const Vec3_s00cb2770& a, const float& s);                      // 0x0041dca0
Vector3_s0049_74e0& operator+=(Vector3_s0049_74e0& a, const Vector3_s0049_74e0& b);             // 0x0041ddb0
Vector3Value_s0049_74e0 operator-(const Vec3_s00cb2770& a);                                  // 0x00422020
Vector3Value_s0049_74e0 operator-(const Vector3T_s0049_74e0& a);                               // 0x00422020
bool BlockBlocked(X982* p);
int PickBlocks(BlockVector_s0049_74e0* blocks, Vector3_s0049_74e0 a, Vector3_s0049_74e0 b, Vector3_s0049_74e0* hitPos, Vector3_s0049_74e0* hitNormal,
               int* hitBlock, bool* flag, int c);                    // 0x004a4840
struct X982 : cSPEditorBlock_s0049_74e0 {
    char pad0[0x48 - 4];
    Vector3_s0049_74e0 mPosition;          // 0x48
    char pad54[0xa8 - 0x54];
    Matrix3_s0049_74e0 mMatrixA8;          // 0xa8
    char padcc[0xf0 - 0xcc];
    Matrix3_s0049_74e0 mMatrixF0;          // 0xf0
    char pad114[0x138 - 0x114];
    float dir[3];                          // 0x138
    char pad144[0x33c - 0x144];
    X982* parent;                          // 0x33c
    X982* Parent() const { return parent; }
    void SetDir(DirP_s0049_74e0 v) { *(DirP_s0049_74e0*)dir = v; }
    bool InReach(float len, float tol) { ScratchSlots<1>(); return FUN_0043bc70(len, tol); }
    void** begin;                          // 0x340
    void** end;                            // 0x344
    char pad2[0xdc8 - 0x348];
    uint32_t bits[1];                      // 0xdc8
    bool GetFlag(unsigned i) const {
        if (i < 0x3c) {
            uint32_t w = bits[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
    bool FUN_00435c80();                   // 0x00435c80
    bool FUN_0043bd50(Vec3_s00cb2770 v, float f);   // 0x0043bd50
    bool FitsAt(Vec3A_s0049_74e0 v, float f);   // 0x0043bd50 (argument built by an inline ctor)
    bool FUN_0043bd50(Vector3_s0049_74e0 v, float f); // 0x0043bd50 (inline-copied argument)
    __forceinline bool FUN_0043bc70(float a, float b);   // 0x0043bc70
    void SetUserOrientation(Matrix3_s0049_74e0 m);          // 0x0043ffa0
    void MoveTo(int a, Vector3_s0049_74e0 b, Vector3_s0049_74e0 c, char d);  // 0x00436fa0
};
void RepinBlockToTorso(X982* p, Vector3_s0049_74e0 v, Matrix3_s0049_74e0 m, int a);        // 0x0049fbd0
bool F4982b0(X982* p, char a, float b, char c);
bool FUN_00498470(X982* p, Vector3_s0049_74e0* v, Matrix3_s0049_74e0* m1, Matrix3_s0049_74e0* m2, char a, float b, char c, int d);
// ---- items of slice s004974e0 end

// ---- items of slice s00498470 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
struct Vec3C : cSPVector3 {
    Vec3C() {}
    Vec3C(const Vec3C& o);                      // 0x004098a0
};
struct Vec3CDer_s0049_8850 : Vec3C {
    Vec3CDer_s0049_8850() {}
};
struct Matrix3_s0049_8470 {
    float m[9];
    Matrix3_s0049_8470() {}
    Matrix3_s0049_8470(const Matrix3_s0049_8470& o) { Assign(o); }
    __forceinline void Assign(const Matrix3_s0049_8470& o) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(o)); }                         // 0x0041cb40 (Matrix3::Assign)
};
template <unsigned N> struct Bitset {
    u32 mWord[(N + 31) / 32];
    bool test(unsigned pos) const {
        u32 w;
        {
            bool r;
            if (pos < N) {
                w = mWord[pos >> 5];
                r = (w & (1u << (pos % 32))) != 0;
            } else {
                r = false;
            }
            return r;
        }
    }
};
struct RefCountV {
    virtual void rc0();
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    int Release();                              // 0x00453540
};
struct Model {                                  // SP::cSPEditorModel (retail layout: vptr, then refcount base at +4)
    virtual void m0();
    RefCountV rc;
    bool UsingSymmetry();                        // 0x004adc40
};
template <class T> struct AutoRefModel {
    T* mp;
    AutoRefModel(T* p) : mp(p) { if (mp) mp->rc.AddRef(); }
    ~AutoRefModel() { if (mp) mp->rc.Release(); }
};
struct IPicker {                                // ray-cast / pick service (intrusive refcounted, Release = vtable slot 1)
    virtual void s0();
    virtual void Release();
    bool RayCast(int type, Vec3C origin, cSPVector3 dir, cSPVector3* hit, cSPVector3* normal, float* dist, bool flag);  // 0x004c4a30
    bool RayCast(int type, cSPVector3 origin, cSPVector3 dir, cSPVector3* hit, cSPVector3* normal, float* dist, bool flag);   // 0x004c4a30
    bool RayCast_Copy(int type, Vec3CDer_s0049_8850 origin, cSPVector3 dir, cSPVector3* hit, cSPVector3* normal, float* dist, bool flag);  // 0x004c4a30
    struct Block* PickResult(int type, cSPVector3 hit);                                                       // 0x004c4d30
};
template <class T> struct AutoRef {
    T* mp;
    ~AutoRef() { if (mp) mp->Release(); }
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
};
template <class T> struct Ref {
    T* mp;
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
};
struct Block {
    char pad0[0x28];
    Ref<Model> mEditorModel;                    // +0x28
    char pad1[0x33c - 0x2c];
    Ref<Block> mSocketBlock;                    // +0x33c
    Block** mSocketBegin;                       // +0x340 (vector of Block*)
    Block** mSocketEnd;                         // +0x344
    char pad2[0xdc8 - 0x348];
    Bitset<60> mFlags;                          // +0xdc8
    __forceinline int GetSkinIdentifierForPicking();          // 0x0043a870
    void SetBooleanAttribute(int id, bool v);   // 0x00435a10
    float FUN_0043f3a0();                       // 0x0043f3a0
};
bool  __cdecl FUN_004974e0(Block* b, cSPVector3 pos, cSPVector3* out, bool* ok, float f, uint8_t g);
Matrix3_s0049_8470 __cdecl MoveBlockAndTranslateSnappedBlocks(Block* b, Matrix3_s0049_8470 m);   // 0x00493ce0
bool  __cdecl FUN_004973f0(Block* b, Matrix3_s0049_8470* m, float f, uint8_t g);
void  __cdecl FUN_0049ec40(Block* b, cSPVector3* pos, Matrix3_s0049_8470* m1, Matrix3_s0049_8470* m2, bool e);
void  __cdecl FUN_004983d0(Block* b, bool v);
void  __cdecl FUN_00498230(Block* b, int v);
Block* __cdecl PickBlockForPinning(Block* b, int a30, cSPVector3 origin, cSPVector3 dir, cSPVector3* out1, cSPVector3* out2, int a38, int a34); // 0x004a4d60
cSPVector3* __cdecl FUN_0041db10(cSPVector3* out, const cSPVector3* a, const cSPVector3* b);        // vector difference a - b
cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, const cSPVector3* in);                   // 0x00436ce0
float __cdecl VectorLength(const cSPVector3* v);                                    // 0x0040ae50
struct App {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual SP::cViewer* GetViewer();                // slot 22 (+0x58)
};
__forceinline App* App_Get() { return (App*)SP::App(); }                         // 0x0067dd10 (SP::App)
struct HandleData {
    char pad[8];
    struct { int a; cSPVector3 pos; } sub;            // Vec3 at +0xc
};
struct HandleStub {                                 // gizmo / handle object with a vtable
    unsigned int GetModel();                        // 0x0047e680
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int GetTypeId();                    // slot 4 (+0x10)
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual cSPVector3* GetPosition(cSPVector3* out);       // slot 9 (+0x24)
    HandleData* FUN_0047e680();                 // 0x0047e680
    Block* FUN_0047e6c0();                      // 0x0047e6c0 (owning block)
};
// ---- items of slice s00498470 end

#include "SP/SPEditorGeometry.h"
struct Vec3CDer_s0049_9410 : Vec3C_s0049_9410 {
    Vec3CDer_s0049_9410() {}
};
Vector3_s0049_9410 Vector3_Normalize_Val(const Vector3_s0049_9410* v);                                   // 0x436ce0
struct RefCountV_s0049_9410 {
    virtual void rc0();
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
};
struct RefObj_s0049_9410_Local : IBase0, RefCountV_s0049_9410 { };
struct AutoRefCountRefObj_s0049_9410 {
    RefObj_s0049_9410_Local* mpObject;
    AutoRefCountRefObj_s0049_9410(RefObj_s0049_9410_Local* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCountRefObj_s0049_9410();                                                                    // 0x004A9AE0
};
struct SkinMgr_s0049_9410 : SkinMgr {
    bool   PickSkin_Copy(int pickId, Vec3CDer_s0049_9410 org, Vector3_s0049_9410 dir, Vector3_s0049_9410* a, Vector3_s0049_9410* b, float* t, int c); // 0x004C4A30
    Block* GetBlockAtSkinPoint_Id(int id, Vec3C_s0049_9410 pt);                                          // 0x004C4D30
    Block* GetBlockAtSkinPoint_Copy(int id, Vec3CDer_s0049_9410 pt);                                     // 0x004C4D30
};
void   FUN_0049c630_Copy(Vector3_s0049_9410* out, Vec3CDer_s0049_9410 pt, SkinMgr* skin);                // 0x0049C630 cdecl

// ---- items of slice s0049b340 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct LimbVectorData {
    float x, y, z;
    LimbVectorData() {}
    LimbVectorData(float a, float b, float c) : x(a), y(b), z(c) {}
    LimbVectorData(const LimbVectorData& v) : x(v.x), y(v.y), z(v.z) {}
    LimbVectorData& operator=(const LimbVectorData& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Vector3BaseCopy_s0049_b340 {
    float x, y, z;
    Vector3BaseCopy_s0049_b340() {}
    __forceinline Vector3BaseCopy_s0049_b340(const Vector3BaseCopy_s0049_b340& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); } // 0x4098a0
};
struct Vector3Copy_s0049_b340 : Vector3BaseCopy_s0049_b340 {
    Vector3Copy_s0049_b340() {}
};
struct Matrix3Base_s0049_b340 {
    LimbVectorData xAxis, yAxis, zAxis;
};
struct Matrix3Pod_s0049_b340 {
    LimbVectorData xAxis, yAxis, zAxis;
};
struct Matrix3_s0049_b340 {
    LimbVectorData xAxis, yAxis, zAxis;
    Matrix3_s0049_b340();                                   // 0x402ab0 identity
    __forceinline Matrix3_s0049_b340(const Matrix3_s0049_b340& m) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(m)); }          // 0x0041cb40
    void InitIdentity();                                    // 0x402ab0
    Matrix3_s0049_b340(const Matrix3Base_s0049_b340& m) {
        InitIdentity();
        struct M3Copy { float f[9]; };
        *(M3Copy*)this = *(const M3Copy*)&m;
    }
    Matrix3_s0049_b340(const Matrix3Pod_s0049_b340& m) {
        struct M3Copy { float f[9]; };
        *(M3Copy*)this = *(const M3Copy*)&m;
    }
    LimbVectorData& operator[](int i) { return (&xAxis)[i]; }
};
namespace sp7a0 { struct Block_s005ab7a0; } using ::sp7a0::Block_s005ab7a0;
struct cSPEditorModel_s0049_b340;
struct cSPEditorSnapVector;
Matrix3_s0049_b340 Transposed(const Matrix3_s0049_b340& m);                          // 0x41ded0
LimbVectorData operator-(const LimbVectorData& a, const LimbVectorData& b);         // 0x41db10
LimbVectorData operator+(const LimbVectorData& a, const LimbVectorData& b);         // 0x41dc10
LimbVectorData operator*(const LimbVectorData& v, const Matrix3_s0049_b340& m);         // 0x41daf0
LimbVectorData operator*(const LimbVectorData& v, const float& s);           // 0x41dca0
LimbVectorData* Vector3_Scale_s0049_b340(LimbVectorData* out, const float* s, const LimbVectorData* v);   // 0x41de40 (plane-hit path)
LimbVectorData operator-(const LimbVectorData& v);                           // 0x422020
LimbVectorData Normalize(const LimbVectorData& v);                           // 0x436ce0
LimbVectorData operator/(const LimbVectorData& v, const float& s);           // 0x453880
inline LimbVectorData Normalize_00436ce0(const LimbVectorData& v)            // 0x436ce0
{
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
    float len = sqrtf(lenSq);
    LimbVectorData r = v / len;
    return r;
}
LimbVectorData Cross(const LimbVectorData& a, const LimbVectorData& b);             // 0x44e460
Matrix3_s0049_b340 operator*(const Matrix3_s0049_b340& a, const Matrix3_s0049_b340& b);         // 0x41de20
Matrix3Base_s0049_b340 MulMat_b340(const Matrix3_s0049_b340& a, const Matrix3_s0049_b340& b);   // 0x41de20
Matrix3Pod_s0049_b340 MulMatPod_b340(const Matrix3_s0049_b340& a, const Matrix3_s0049_b340& b); // 0x41de20
__forceinline bool Vector3Equal(const LimbVectorData* a, const LimbVectorData* b) { return SameFunction<bool (*)(const LimbVectorData*, const LimbVectorData*)>(static_cast<Vec3EqFn>(&rw::math::fpu::operator==))(a, b); }         // 0x4232c0
float Dot3(const LimbVectorData* a, const LimbVectorData* b);                // 0x455cc0
#define g_SymmetryAxis_s0049_b340 (*(LimbVectorData*)&g_SymmetryAxis)
#define g_ZAxis_s0049_b340 (*(LimbVectorData*)&kZAxis)
extern LimbVectorData g_UpAxis_s0049_b340;            // 0x15d6370
extern cSPVector3 const kZeroVector;   // 0x015d64d8
#define g_ZeroVector (*(LimbVectorData*)&kZeroVector)
#define g_IdentityMatrix (*(Matrix3_s0049_b340*)&g_DefaultMatrix)
struct BoundsBox {
    LimbVectorData mMin, mMax;
};
struct cSPBoundingBox_s0049_b340 : BoundsBox {
    void Add(const BoundsBox& b);                             // 0x43f050
};
struct V4 {
    float nx, ny, nz, d;
    V4(float x, float y, float z, float w);           // 0x44e410
};
bool IntersectRayPlane(const LimbVectorData* o, const LimbVectorData* d, const V4* p, float* t);   // 0x44e640
struct ObjectVector {
    Block_s005ab7a0** mpBegin;
    Block_s005ab7a0** mpEnd;
    Block_s005ab7a0** mpCap;
    uint32_t mAlloc[2];
    ObjectVector(const EditorAllocTag& a);                      // 0x540470
    void DestroyRange(int b, int e);   // 0x454e90
    __forceinline void Free() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }                                         // 0x425990
    ~ObjectVector() { DestroyRange((int)mpBegin, (int)mpEnd); Free(); }
    int size() const { return (int)(mpEnd - mpBegin); }
    Block_s005ab7a0* operator[](int i) { return mpBegin[i]; }
};
void BuildPileList(Block_s005ab7a0* block, ObjectVector* list, bool b);        // 0x48c790
bool FUN_0049a030(LimbVectorData origin, LimbVectorData dir, LimbVectorData* out);               // 0x49a030
void RepinBlockToTorso(Block_s005ab7a0* block, LimbVectorData pos, Matrix3_s0049_b340 m, bool flag);   // 0x49fbd0
Matrix3_s0049_b340 FUN_49c210(Block_s005ab7a0* block, LimbVectorData normal);       // 0x49c210
bool GetRotationAndPositionBasedOnBehavior(Block_s005ab7a0* block, LimbVectorData& pos, Matrix3_s0049_b340& orient,
                                           LimbVectorData dir, bool bAlignToParent, bool bSnapToSymmetry); // 0x4942b0
struct cSPEditorSnapVector {
    LimbVectorData mNormal;                                     // +0x00
    char pad[0x20 - 0x0c];
    ~cSPEditorSnapVector();                              // 0x4ae250
};
struct cSPEditorModel_s0049_b340 : public SP::cSPEditorModel {
    LimbVectorData FUN_4abbc0(LimbVectorData pos, Block_s005ab7a0* block, char a, char b, LimbVectorData axis);  // 0x4abbc0
};
namespace sp7a0 { struct Block_s005ab7a0 {
    virtual void v0();
    char pad04[0x28 - 4];
    cSPEditorModel_s0049_b340* mEditorModel;                        // +0x28
    char pad2c[0x48 - 0x2c];
    LimbVectorData mPosition;                                   // +0x48
    char pad54[0x60 - 0x54];
    Matrix3_s0049_b340 mOrientation;                                // +0x60
    char pad84[0xa8 - 0x84];
    Matrix3_s0049_b340 mBaseOrientation;                            // +0xa8
    char padcc[0x3c9 - 0xcc];
    bool mIsOnGround;                                    // +0x3c9
    char pad3ca[0x3e0 - 0x3ca];
    Block_s005ab7a0* mPinTarget;                          // +0x3e0
    char pad3e4[0xdc8 - 0x3e4];
    uint32_t mFlags[2];                                  // +0xdc8

    bool TestFlag(unsigned i) const {
        if (i < 0x3c) {
            uint32_t w = mFlags[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
    LimbVectorData* FUN_0043d240(LimbVectorData* out, char a);                       // 0x43d240
    int FUN_0044e800();                                          // 0x44e800
    cSPEditorSnapVector GetBounds(LimbVectorData pos, float f);          // 0x44e720
    cSPEditorSnapVector GetBounds_Copy(Vector3Copy_s0049_b340 pos, float f); // 0x44e720
    bool IsPinnedOrLocked(char b);                               // 0x43bbc0
    BoundsBox* GetBBox(BoundsBox* out, int a, bool b, bool c);             // 0x44ae00
    void SetIsOnGround(bool b);                                  // 0x49c0f0
}; } 
struct BitOwner {
    char pad0[0xdc8];
    uint32_t bits[2];                     // 0xdc8, 0xdcc
    bool GetFlag(unsigned i) const {
        if (i < 0x3c) {
            uint32_t w = bits[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
struct Y9c0 {
    char pad0[0x3c9];
    char flag;                            // 0x3c9
    char pad1[0x3e0 - 0x3ca];
    void* tracker;                        // 0x3e0
    void Set(char v);
};
// ---- items of slice s0049b340 end

// ---- items of slice s004a6f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s004a_6f10 {
    float x, y, z;
    Vector3T_s004a_6f10() {}
    Vector3T_s004a_6f10(const Vector3T_s004a_6f10& v);                                    // 0x004098a0
    float operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s004a_6f10 : Vector3T_s004a_6f10 {
    cSPVector3_s004a_6f10() {}
    cSPVector3_s004a_6f10(const Vector3T_s004a_6f10& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
    }
};
Vector3T_s004a_6f10 operator-(const Vector3T_s004a_6f10& a, const Vector3T_s004a_6f10& b);           // 0x0041db10
Vector3T_s004a_6f10 operator*(const float& s, const Vector3T_s004a_6f10& v);              // 0x0041de40
__forceinline Vector3T_s004a_6f10& operator+=(Vector3T_s004a_6f10& a, const Vector3T_s004a_6f10& b) { return *SameFunction<Vector3T_s004a_6f10* (*)(Vector3T_s004a_6f10*, const Vector3T_s004a_6f10*)>(static_cast<Vec3AddAssignFn>(&::Vector3_Add))(&a, &b); }               // 0x0041ddb0
Vector3T_s004a_6f10 operator/(const Vector3T_s004a_6f10& v, const float& s);              // 0x00453880
__forceinline float VectorLength(const cSPVector3_s004a_6f10& v) { return VectorLength((const void*)&v); }                            // 0x0040ae50
struct BoundingBox_s004a_6f10 {
    Vector3T_s004a_6f10 mMin, mMax;
    Vector3T_s004a_6f10 GetCenter() const;                                     // 0x00409b90
};
struct RefCountTemplate_s004a_6f10 {
    virtual ~RefCountTemplate_s004a_6f10();
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release();                                                  // 0x00453540
};
template <class T> struct AutoRefCount_s004a_6f10 {
    T* mpObject;
    AutoRefCount_s004a_6f10(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004a_6f10() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct cSPEditorBlock_s004a_6f10;
typedef AutoRefCount_s004a_6f10<cSPEditorBlock_s004a_6f10> BlockRef_s004a_6f10;
struct BlockVector_s004a_6f10 {
    BlockRef_s004a_6f10* mpBegin;
    BlockRef_s004a_6f10* mpEnd;
    BlockRef_s004a_6f10* mpCapacity;
    uint32_t  mAllocator[2];
    BlockVector_s004a_6f10(const EditorAllocTag& a = EditorAllocTag());                    // 0x00540470
    ~BlockVector_s004a_6f10();                                                 // 0x00453eb0
    void push_back(const BlockRef_s004a_6f10& v);                              // 0x004541f0
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef_s004a_6f10& operator[](int i) { return mpBegin[i]; }
    BlockRef_s004a_6f10* begin() { return mpBegin; }
    BlockRef_s004a_6f10* end() { return mpEnd; }
};
struct FixedBlockVector : BlockVector_s004a_6f10 {
    uint32_t mOverflow;
    void*    mBuffer[8];
    FixedBlockVector() { ViewAs449< C_00540470 >(this)->FUN_00453770(); }
    void FixedInit();                                               // 0x00453770
    FixedBlockVector& operator=(const BlockVector_s004a_6f10& x);              // 0x00453f20
};
template <class It, class T>
inline It find_s004a_6f10(It first, It last, const T& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}
struct BlockOffset : Vector3T_s004a_6f10 {      // an offset passed by value: copied through the base copy constructor
    BlockOffset(const Vector3T_s004a_6f10& v) : Vector3T_s004a_6f10(v) {}
};
struct cSPEditorModel_s004a_6f10;
struct cSPEditorBlock_s004a_6f10 {
    virtual void _v0();
    virtual int AddRef();                                           // +0x04
    virtual int Release();                                          // +0x08
    uint32_t pad04[(0x28 - 0x04) / 4];
    cSPEditorModel_s004a_6f10* mpModel;                                        // +0x028
    uint32_t pad2c[(0x340 - 0x2c) / 4];
    BlockVector_s004a_6f10 mChildren;                                          // +0x340
    uint32_t pad354[(0x3e0 - 0x354) / 4];
    BlockRef_s004a_6f10 mSymmetricBlock;                                       // +0x3e0
    BlockRef_s004a_6f10 mPairedBlock;                                          // +0x3e4
    uint32_t pad3e8[(0x3f0 - 0x3e8) / 4];
    void*    mpSymmetryHandle;                                      // +0x3f0
    uint32_t pad3f4[(0x5e4 - 0x3f4) / 4];
    int      mCost;                                                 // +0x5e4
    uint32_t pad5e8[(0xdc8 - 0x5e8) / 4];
    bitset<60> mFlags;                                              // +0xdc8

    cSPEditorModel_s004a_6f10* GetEditorModel() { return mpModel; }
    cSPEditorBlock_s004a_6f10* GetSymmetricBlock() { return mSymmetricBlock; }
    cSPEditorBlock_s004a_6f10* GetPairedBlock() { return mPairedBlock; }
    void* GetSymmetryHandle() { return mpSymmetryHandle; }
    int GetCost() { return mCost; }
    bool IsValid();                                                 // 0x0044c030
    void SetBooleanAttribute(int id, bool value);                   // 0x00435a10
    int GetSymmetryIndex();                                         // 0x0044f220
    bool IsSymmetryLocked();                                        // 0x00435c80
    void AttachChild(cSPEditorBlock_s004a_6f10* child);                        // 0x00438700
    Vector3T_s004a_6f10 GetOffsetA(bool b);                                    // 0x00438120
    Vector3T_s004a_6f10 GetOffsetB(bool b);                                    // 0x004381e0
    void Place(BlockOffset a, BlockOffset b);                             // 0x00437b00
    BoundingBox_s004a_6f10 GetBBox(int a, int b, int c);                       // 0x0044ae00
};
struct cSPEditorModel_s004a_6f10 : cSPEditorModelBase, RefCountTemplate_s004a_6f10 {     // RefCountTemplate at +4
    void SetUsingSymmetry(bool b);                                  // 0x004adc20
    void RemoveBlock(cSPEditorBlock_s004a_6f10* block, bool b);                // 0x004acab0
};
union MessageParam {
    int   i;
    float f;
    void* p;
    uint32_t pad[2];
};
struct IMessageServer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SendMessage(uint32_t id, void* data, int flags);  // +0x14
};
struct cMessageManager {
    void RemoveListener(cSPEditorBlock_s004a_6f10* block);                     // 0x0045b150
};
__forceinline cMessageManager* MessageManager() { return (cMessageManager*)SP::EditorEffects(); }                                  // 0x00401050
// ---- items of slice s004a6f10 end

#include "SP/cSPEditorBlockSocket.h"

// ---- items of slice s004a89e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* UncheckedIdl0(void* out, void* tag, void* arg);
extern void Matrix3FromFacingAndUp(void* out, void* facing, void* up);
extern void Matrix3Assign(void* out, void* in);
extern void* FUN_00422020(void* out, void* in);
extern void __fastcall FUN_004098a0(void* self, int, const void* src);   // 0x004098a0 Vector3 copy ctor (ret 4)
extern void* FUN_0044e460(void* out, void* a, void* b);
extern double FUN_0040ae50(void* in);
extern void FUN_00449cc0(void* out);
struct V3_s004a_89e0 {
    float x, y, z;
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    float& operator[](int i) { return ((float*)this)[i]; }
};
namespace SP { struct EditorBlock; } using ::SP::EditorBlock;
struct BlockVec_s004a_89e0 {
    EA::AutoRefCount<EditorBlock>* mpBegin;
    EA::AutoRefCount<EditorBlock>* mpEnd;
    EA::AutoRefCount<EditorBlock>* mpCapacity;
    int size() const { return mpEnd - mpBegin; }
    EA::AutoRefCount<EditorBlock>& operator[](int index) { return mpBegin[index]; }
};
namespace SP { struct EditorBlock {
    char pad0[0x340];
    BlockVec_s004a_89e0 mChildren;              // +0x340
    char pad1[0xdc8 - 0x34c];
    uint32_t mFlags[4];              // +0xdc8

    bool IsFlagSet(unsigned int index)
    {
        bool result;
        uint32_t flag;
        if (index < 0x3c) { flag = mFlags[index / 32]; result = (flag & (1u << (index % 32))) != 0; }
        else { result = false; }
        return result;
    }
    struct Position_s0043_cad0 F3d240(bool p3);   // @ 0x43d240
}; } 
struct M3 {
    V3_s004a_89e0 m[3];
    M3(float a, float b, float c, float d, float e, float f,
       float g, float h, float i);
};
// ---- items of slice s004a89e0 end

// ---- items of slice s006414e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memmove(void*, const void*, size_t);
struct ResourceKey {
    uint32_t instanceID, typeID, groupID;
    ResourceKey() {}
    ResourceKey(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
struct IRefCounted_s0064_14e0 {
    virtual int AddRef();
    virtual int Release();
};
struct cAssetMetadata : IRefCounted_s0064_14e0 {
    uint64_t* FUN_005507a0();     // 0x005507A0
    uint64_t* FUN_00550840();     // 0x00550840
    uint64_t* FUN_00550860();     // 0x00550860
    uint64_t  FUN_005508a0();     // 0x005508A0
    bool      FUN_00550970();     // 0x00550970
};
template <class T>
struct AutoRef_s0064_14e0 {
    T* mpObject;
    AutoRef_s0064_14e0() : mpObject(0) {}
    ~AutoRef_s0064_14e0() { if (mpObject) mpObject->Release(); }
    AutoRef_s0064_14e0& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct IResource : IRefCounted_s0064_14e0 {
    virtual void s2();
    virtual IRefCounted_s0064_14e0* Cast(uint32_t id);   // +0xC
};
struct ILoadSlot : IRefCounted_s0064_14e0 {
virtual void s2();
virtual void s3();
    virtual bool IsReady();                          // +0x10
    virtual bool GetResult(AutoRef_s0064_14e0<IResource>* out); // +0x14
};
void operator delete(void* p);   // 0x00F47380 (EASTL allocator deallocate)
void operator delete[](void* p);
struct __declspec(novtable) cCardBaseA {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual bool Slot68();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual bool Slot90(uint32_t* out);
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void Slot0xb0(IRefCounted_s0064_14e0* p);
virtual void Slot0xb4(uint32_t p);
    uint32_t mKey[3];                // +4: instance, type, group
    cCardBaseA() { mKey[0] = 0; mKey[1] = 0; mKey[2] = 0; }
    ~cCardBaseA();                   // 0x006412A0
};
struct cCardBaseB { virtual void b0(); };
struct cCardBaseC { virtual void c0(); uint32_t mC4; cCardBaseC() : mC4(0) {} };
struct FixedVec5 {   // eastl::fixed_vector<T*, 5> (0x2C bytes)
    void** mpBegin;       // +0x00
    void** mpEnd;         // +0x04
    void** mpCapacity;    // +0x08
    uint32_t pad0c;
    void* mpPool;         // +0x10
    uint32_t pad14;
    void* mBuffer[5];     // +0x18
    FixedVec5()
    {
        mpPool = mBuffer;
        mpEnd = mBuffer;
        mpBegin = mBuffer;
        mpCapacity = mpBegin + 5;
    }
    ~FixedVec5()
    {
        if (mpBegin && mpBegin != mpPool)
            operator delete(mpBegin);
    }
    void DoInsertValue(void** pos, void** val);   // 0x0060A600
    void clear()
    {
        void** first = mpBegin;
        void** last = mpEnd;
        memmove(first, last, (size_t)((char*)last - (char*)last));
        mpEnd += -(last - first);
    }
};
struct cTimelineSporepediaCardData : cCardBaseA, cCardBaseB, cCardBaseC {
    AutoRef_s0064_14e0<IRefCounted_s0064_14e0> mText;       // +0x1C
    AutoRef_s0064_14e0<IRefCounted_s0064_14e0> mRes20;      // +0x20
    bool mb24, mb25, mb26;            // +0x24
    int mField28;                     // +0x28
    int mField2c;                     // +0x2C
    uint32_t pad30[3];
    AutoRef_s0064_14e0<IRefCounted_s0064_14e0> mRes3c;      // +0x3C
    FixedVec5 mVec;                   // +0x40
    int mField6c;                     // +0x6C
    AutoRef_s0064_14e0<ILoadSlot> mA;            // +0x70
    AutoRef_s0064_14e0<ILoadSlot> mB;            // +0x74

    cTimelineSporepediaCardData();
    ~cTimelineSporepediaCardData();
    int FUN_00641af0();
    void FUN_00641bf0();
    void FUN_00641cd0(bool arg);
    void Kick();
    void FUN_00641e40(bool arg);
    bool FUN_00641fa0();
    IRefCounted_s0064_14e0* FUN_00641fd0();   // returns the loaded resource (0x30 key)
    void FUN_00642230(IResource* res);
    void ReserveVec(int n);   // 0x00642070
};
// ---- items of slice s006414e0 end

// ---- items of slice s0049a2a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 4)
struct EditorVec3 {
    float x, y, z;
    EditorVec3() {}
    EditorVec3(const EditorVec3& v);                                    // 0x004098A0
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Vector3_s0045aa70 : EditorVec3 {
    Vector3_s0045aa70() {}
    Vector3_s0045aa70(const Vector3_s0045aa70& v) : EditorVec3(v) {}
    Vector3_s0045aa70(const EditorVec3& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    Vector3_s0045aa70& operator=(const EditorVec3& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Vector3_s0049_a2a0 {
    float x, y, z;
    Vector3_s0049_a2a0(const EditorVec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Matrix33T {
    EditorVec3 xAxis;
    EditorVec3 yAxis;
    EditorVec3 zAxis;
    Matrix33T() {}
    __forceinline Matrix33T(const Matrix33T& m) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(m)); }   // 0x0041CB40
};
struct cSPMatrix3_s0049_a2a0 : Matrix33T {
    cSPMatrix3_s0049_a2a0() {}
    cSPMatrix3_s0049_a2a0(const cSPMatrix3_s0049_a2a0& m) : Matrix33T(m) {}
};
struct EditorPlane {
    float a, b, c, d;
    EditorPlane() {}
    EditorPlane(float a, float b, float c, float d);                      // 0x0044E410
};
EditorVec3 operator-(const EditorVec3& v);                              // 0x00422020
EditorVec3 operator*(const EditorVec3& v, const float& s);              // 0x0041DCA0
EditorVec3 operator*(const float& s, const EditorVec3& v);              // 0x0041DE40
EditorVec3 operator+(const EditorVec3& a, const EditorVec3& b);           // 0x0041DC10
EditorVec3 operator-(const EditorVec3& a, const EditorVec3& b);           // 0x0041DB10
float Dot3(const EditorVec3& a, const EditorVec3& b);                   // 0x00455CC0
Vector3_s0045aa70 Normalize(const EditorVec3& v);                            // 0x00436CE0
__forceinline float VectorLength(const Vector3_s0045aa70& v) { return VectorLength((const void*)&v); }                            // 0x0040AE50
bool IntersectRayPlane(const EditorVec3& origin, const EditorVec3& dir,
                       const EditorPlane& plane, float& t);               // 0x0044E640
struct cSPPlane : EditorPlane {
    cSPPlane(const Vector3_s0045aa70& normal, const Vector3_s0045aa70& point)
        : EditorPlane(normal[0], normal[1], normal[2], -Dot3(point, normal)) {}
};
#define gSymmetryPlaneNormal (*(Vector3_s0045aa70*)&g_UpAxis_s0049_b340)
#define gSymmetryPlanePoint (*(Vector3_s0045aa70*)&kZeroVector)
struct allocator {
    allocator() {}
};
template<int N>
struct bitset_s0049_a2a0 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const
    {
        if (i < N) {
            uint32_t w = mWord[i >> 5];
            return (w & (1 << (i % 32))) != 0;
        }
        return false;
    }
};
struct sp_vector_allocator {
    const char* mpName;
    uint32_t mFlags;
};
struct cSPVector3Vector {
    Vector3_s0045aa70* mpBegin;
    Vector3_s0045aa70* mpEnd;
    Vector3_s0045aa70* mpCapacity;
    sp_vector_allocator mAllocator;
    cSPVector3Vector(const allocator& a = allocator());             // 0x00540470
    ~cSPVector3Vector()
    {
        for (Vector3_s0045aa70* p = mpBegin; p < mpEnd; ++p) {}
        DeallocateSelf();
        ScratchSlots<3>();      // VectorBase::DeallocateSelf frame
    }
    void DeallocateSelf();                                          // 0x005156B0
    void push_back(const Vector3_s0045aa70& v);                            // 0x004739D0
};
struct cSPMatrix3Vector {
    cSPMatrix3_s0049_a2a0* mpBegin;
    cSPMatrix3_s0049_a2a0* mpEnd;
    cSPMatrix3_s0049_a2a0* mpCapacity;
    sp_vector_allocator mAllocator;
    cSPMatrix3Vector(const allocator& a = allocator());             // 0x00540470
    ~cSPMatrix3Vector()
    {
        for (cSPMatrix3_s0049_a2a0* p = mpBegin; p < mpEnd; ++p) {}
        DeallocateSelf();
        ScratchSlots<3>();      // VectorBase::DeallocateSelf frame
    }
    void DeallocateSelf();                                          // 0x004AB0D0
    void push_back(const cSPMatrix3_s0049_a2a0& m);                            // 0x004AA080
};
struct RefCountTemplate_s0049_a2a0 {
    virtual ~RefCountTemplate_s0049_a2a0();
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release()                                                   // 0x00453540
    {
        int n = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (n == 0) {
            mRefCount = 1;
            delete this;
            return 0;
        }
        return n;
    }
};
namespace SP {
struct cSPEditorModelBase_s0049_a2a0 {
    virtual ~cSPEditorModelBase_s0049_a2a0();
};
}
namespace SP {
struct cSPEditorModel_s0049_a2a0 : cSPEditorModelBase_s0049_a2a0, RefCountTemplate_s0049_a2a0 {     // RefCountTemplate at +4
};
}
namespace SP {
struct cSPEditorSkinManager_s0049_a2a0 {
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
enum eSkinIdentifier {};
}
namespace SP {
struct cSPEditorBlock_s0043_a460 {
    uint32_t pad00[0x28 / 4];
    cSPEditorModel_s0049_a2a0* mEditorModel;                                   // +0x028
    uint32_t pad2c[(0x48 - 0x2c) / 4];
    Vector3_s0045aa70 mPosition;                                           // +0x048
    uint32_t pad54[(0xa8 - 0x54) / 4];
    cSPMatrix3_s0049_a2a0 mBaseOrientation;                                    // +0x0a8
    uint32_t padcc[(0x138 - 0xcc) / 4];
    Vector3_s0049_a2a0 mSurfaceNormal;                                         // +0x138
    uint32_t pad144[(0x33c - 0x144) / 4];
    EA::AutoRefCount<cSPEditorBlock_s0043_a460> mParentBlock;                      // +0x33c
    uint32_t pad340[(0x3c8 - 0x340) / 4];
    bool mIsPinningAntiAliased;                                     // +0x3c8
    bool mIsOnGround;                                               // +0x3c9
    Vector3_s0045aa70 mBlockPickDirection;                                 // +0x3cc
    uint32_t pad3d8[(0x3e0 - 0x3d8) / 4];
    EA::AutoRefCount<cSPEditorBlock_s0043_a460> mSymmetricBlock;                   // +0x3e0
    uint32_t pad3e4[(0xdc8 - 0x3e4) / 4];
    bitset_s0049_a2a0<60> mFlags;                                              // +0xdc8

    int AddRef();
    int Release();
    cSPEditorModel_s0049_a2a0* GetEditorModel() { return mEditorModel; }
    cSPEditorBlock_s0043_a460* GetParent() { return mParentBlock.get(); }
    void SetSurfaceNormal(Vector3_s0049_a2a0 normal) { mSurfaceNormal = normal; }
    int GetSkinIdentifierForPicking();                  // 0x0043A870
    float GetStackingDistance();                                    // 0x00448380
    void AttachChild(cSPEditorBlock_s0043_a460* child);                        // 0x00438700
    void DetachChild(cSPEditorBlock_s0043_a460* child);                        // 0x00438A40
    void MoveTo(int snapIndex, Vector3_s0049_a2a0 position, Vector3_s0049_a2a0 direction, bool snapped);  // 0x00436FA0
};
}
namespace SP {
struct BlockVector_s0049_a2a0 {
    EA::AutoRefCount<cSPEditorBlock_s0043_a460>* mpBegin;
    EA::AutoRefCount<cSPEditorBlock_s0043_a460>* mpEnd;
    EA::AutoRefCount<cSPEditorBlock_s0043_a460>* mpCapacity;
    uint32_t mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    EA::AutoRefCount<cSPEditorBlock_s0043_a460>& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
} struct cSwarmManager {
    void PlayFrom(int id, int a, char *block, int b);          // 0x0045AE40
    void Remove(int id);                                       // 0x0045B150
    void PlayPosMat(int id, int a, Vector3_s0045aa70 const *pos, Matrix3 const *orient); // 0x0045AED0
}; namespace SP { using ::cSwarmManager;
}
namespace SP {
__forceinline cSwarmManager* MessageManager_s0049_a2a0() { return (cSwarmManager*)SP::EditorEffects(); }                                  // 0x00401050
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s0043_a460* FindPinningBlock(cSPEditorBlock_s0043_a460* block, Vector3_s0045aa70 origin, Vector3_s0045aa70 dir,
                                 EA::AutoRefCount<cSPEditorSkinManager_s0049_a2a0> skinManager,
                                 Vector3_s0045aa70* pPosition, Vector3_s0045aa70* pNormal, BlockVector_s0049_a2a0& blocks,
                                 int* pSnapIndex, bool* pSnapped);  // 0x00498F10
}
}
namespace SP {
namespace EditorUtils {
bool GetMissStackingPosition(cSPEditorBlock_s0043_a460* block, BlockVector_s0049_a2a0& blocks, Vector3_s0045aa70 origin,
                             Vector3_s0045aa70 dir, cSPMatrix3_s0049_a2a0 orientation, Vector3_s0045aa70& position);  // 0x0048DCD0
}
}
namespace SP {
namespace EditorUtils {
int ClassifyAgainstSymmetryPlane(Vector3_s0045aa70& position, float gridSize, float size1,
                                 float size2, int* pOut);           // 0x00493640
}
}
namespace SP {
namespace EditorUtils {
cSPMatrix3_s0049_a2a0 GetOrientationForNormal(cSPEditorBlock_s0043_a460* block, Vector3_s0049_a2a0 normal);  // 0x0049C210
}
}
namespace SP {
namespace EditorUtils {
void RepinBlockToTorso(cSPEditorBlock_s0043_a460* block, Vector3_s0049_a2a0 position, cSPMatrix3_s0049_a2a0 orientation,
                       bool b);                                     // 0x0049FBD0
}
}
// ---- items of slice s0049a2a0 end

#include "SP/cSPEditorBlockRepin.h"

// ---- items of slice s004a1a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kSnapScale = 1.3f;                   // 0x013ef578 (1.3f)
extern const float kDegenerateEps = 1.5258789e-05f;            // 0x013ef4c4 (1/65536)
struct cSPVector3_s004a_1a70 : cSPVector3 {
    cSPVector3_s004a_1a70() {}
    cSPVector3_s004a_1a70(const cSPVector3& v) : cSPVector3(v) {}
};
template<class T> struct AutoRefCount_s004a_1a70 {
    T* mpObject;
    AutoRefCount_s004a_1a70(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004a_1a70() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct rwVec3 {
    float x, y, z;
    rwVec3() {}
    __forceinline rwVec3(const rwVec3& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }   // 0x004098a0
    rwVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct rwMat3 {                                   // 3 rows of rwVec3
    rwVec3 r[3];
    rwMat3();                                     // 0x00402ab0
    rwMat3(const rwMat3& m);                      // 0x00449cc0
    rwVec3& operator[](int i) { return r[i]; }
};
struct BBox { rwVec3 mn, mx; };
struct Mat9 { float f[9]; };
struct Bitset60 {
    uint32_t w[2];
    bool test(uint32_t i) const
    {
        if (i < 60) {
            uint32_t word = w[i / 32];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
class Block2;
typedef AutoRefCount_s004a_1a70<Block2> BlockRef_s004a_1a70;
struct Alloc_s004a_1a70 {
    Alloc_s004a_1a70() {}
    Alloc_s004a_1a70(const Alloc_s004a_1a70& o);                              // 0x00429360
};
struct BlockVec_s004a_1a70 {
    BlockRef_s004a_1a70* mpBegin;
    BlockRef_s004a_1a70* mpEnd;
    BlockRef_s004a_1a70* mpCapEnd;
    Alloc_s004a_1a70 mAlloc;
    BlockVec_s004a_1a70(const Alloc_s004a_1a70& a);                          // 0x00540470 (out-of-line ctor)
    BlockVec_s004a_1a70(int = 0, const Alloc_s004a_1a70& a = Alloc_s004a_1a70()) : mpBegin(0), mpEnd(0), mpCapEnd(0), mAlloc(a) {}
    ~BlockVec_s004a_1a70();                                       // 0x00453eb0
    void push_back(const BlockRef_s004a_1a70& r);                 // 0x004541f0
    void DoDestroy(BlockRef_s004a_1a70* first, BlockRef_s004a_1a70* last);   // 0x00454280
    BlockRef_s004a_1a70& operator[](int i) { return mpBegin[i]; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cSPEditorModel_s004a_1a70;
struct Block2 {
    virtual void _v0();
    virtual void AddRef();                       // +4
    virtual void Release();                      // +8
    char pad0[0x28 - 4];
    cSPEditorModel_s004a_1a70* mpModel;                     // +0x28
    char pad1[0x48 - 0x2c];
    cSPVector3_s004a_1a70 mPosition;                        // +0x48
    char pad2[0x60 - 0x54];
    rwMat3 mOrientation;                         // +0x60
    char pad3[0xa8 - 0x84];
    float mBaseOrientation[9];                   // +0xa8
    char pad4[0x144 - 0xcc];
    cSPVector3_s004a_1a70 mField144;                        // +0x144
    char pad5[0x33c - 0x150];
    AutoRefCount_s004a_1a70<Block2> mParent;        // +0x33c
    char pad6[0x3e0 - 0x340];
    AutoRefCount_s004a_1a70<Block2> mPinTarget;     // +0x3e0
    char pad7[0xdc8 - 0x3e4];
    Bitset60 mFlags;                             // +0xdc8
    Block2* GetParent() const { return mParent; }
    cSPEditorModel_s004a_1a70* GetModel() const { return mpModel; }
    void SetPreviousPosition(rw::math::fpu::Vector3Template<float, 0> position);   // 0x00451330
    void ResetVec194();                                                          // 0x00451360
    const cSPVector3& GetPosition() const { return mPosition; }
    bool GetBooleanAttribute(uint32_t id) const { return mFlags.test(id); }
    void SetBooleanAttribute(int id, bool v);    // 0x435a10
    void FUN_4a1d60(const cSPVector3_s004a_1a70* p);        // @ 0x4a1d60
    void FUN_44ba20(int a, int b);               // 0x44ba20
    void FUN_44bcf0(int a, int b);               // 0x44bcf0
    bool FUN_44c030();                           // 0x44c030
    void FUN_44c0e0(int* a, int* b, int* c);     // 0x44c0e0 (picks an axis)
    BBox* GetBBox(BBox* out, int a, int b, int c);   // 0x44ae00
    __forceinline void FUN_438a40(Block2* o);          // 0x438a40
    __forceinline void FUN_438700(Block2* o);          // 0x438700
    int GetA();                                // 0x4511f0
    void SetRef(void* r);                        // 0x451280
    void SetSub38(void* p);                      // 0x451e50
    void* GetSub38();                            // 0x451e90
};
struct cSPEditorModel_s004a_1a70 : public SP::cSPEditorModel {
};
struct IMessageManager { void Post(uint32_t id, int a, void* data, int b); };   // 0x45ae40
__forceinline IMessageManager* MessageManager_s004a_1a70() { return (IMessageManager*)SP::EditorEffects(); }                                  // 0x401050
void BuildPileList(Block2* b, BlockVec_s004a_1a70* v, int flag);       // 0x48c790
void SetSymmetricBlocksUIState(Block2* b, int a, int c);    // 0x4a7f30
void FUN_4a6d20(Block2* b, int a, int c, int d, int e, int f, int g, int h);  // 0x4a6d20
bool FUN_4a1e10(Block2* block);          // defined below
void FUN_43f050(BBox* acc, BBox* other);        // 0x43f050 (merge)
__forceinline rwVec3* Mat3MulVec(rwVec3* out, rwVec3* v, rwMat3* m) { return SameFunction<rwVec3* (*)(rwVec3*, rwVec3*, rwMat3*)>(&Unchecked_idl0)(out, v, m); }   // 0x41daf0 (_Unchecked_idl0)
#define kSnapZero (*(const cSPVector3_s004a_1a70*)&kZeroVector)
#define kUpAxis (*(rwVec3*)&g_UpAxis_s0049_b340)
#define kBlendAxis (*(rwVec3*)&kZAxis)
rwVec3* Vec3Normalize(rwVec3* out, const rwVec3* in);              // 0x436ce0
__forceinline rwVec3* Vec3Negate(rwVec3* out, const rwVec3* in) { return SameFunction<rwVec3* (*)(rwVec3*, const rwVec3*)>(static_cast<Vec3NegFn>(&rw::math::fpu::operator-))(out, in); }                 // 0x422020
rwVec3* Vec3Cross(rwVec3* out, const rwVec3* a, const rwVec3* b);  // 0x454c00
extern "C" rwVec3* ComputeVector(rwVec3* out, const rwVec3* a, const rwVec3* b, float t);   // 0x413cc0
float Vec3Length(const rwVec3* v);                                 // 0x4885d0
// ---- items of slice s004a1a70 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
bool FUN_4a2560(cSPEditorModel_s004a_1a70* model);  // 0x004a2560 (stays in the slice: not this object's)
void FUN_4a1a70(void* unused, Block2* block);  // 0x004a1a70 (stays in the slice: not this object's)
rwVec3* FUN_4a2180(rwVec3* ret, Block2* a, Block2* b);  // 0x004a2180 (stays in the slice: not this object's)

#include "SP/cSPEditorBlockSnap.h"

// ---- items of slice s004a9920 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s004a_9920 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s004a_9920() {}
    Vector3T_s004a_9920(const Vector3T_s004a_9920& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s004a_9920 {                              // rw::math::fpu::Matrix33Template<float,0>
    Matrix33T_s004a_9920() {}
    Matrix33T_s004a_9920(const Matrix33T_s004a_9920& m) { xAxis = Vector3T_s004a_9920(m.xAxis); yAxis = Vector3T_s004a_9920(m.yAxis); zAxis = Vector3T_s004a_9920(m.zAxis); }   // emitted out of line @ 0x41cb40
    Vector3T_s004a_9920 xAxis, yAxis, zAxis;
};
struct cSPMatrix3_s004a_9920 : Matrix33T_s004a_9920 {
    static const cSPMatrix3_s004a_9920 IDENTITY;           // @ 0x15d5908
};
Vector3T_s004a_9920 operator*(const Vector3T_s004a_9920& v, const Matrix33T_s004a_9920& m);   // @ 0x41daf0
Vector3T_s004a_9920 operator-(const Vector3T_s004a_9920& v);                       // @ 0x422020
Vector3T_s004a_9920 operator+(const Vector3T_s004a_9920& a, const Vector3T_s004a_9920& b);    // @ 0x41dc10
struct cSPTransform_s004a_9920 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    cSPMatrix3_s004a_9920 mRotation;
    cSPTransform_s004a_9920();                                          // @ 0x409930
    const cSPMatrix3_s004a_9920& GetRotation() const { return mRotation; }
    void SetRotation(const cSPMatrix3_s004a_9920& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
    void PreRotate(const Vector3T_s004a_9920& axis, float angle);       // @ 0x6baba0
};
template<class T> struct CtorSlots_s004a_9920 { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct EA::AutoRefCount;
template<class T> struct CtorSlots_s004a_9920<EA::AutoRefCount<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase_s004a_9920 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase_s004a_9920() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots_s004a_9920<T>::Reserve(); }
    __forceinline ~VectorBase_s004a_9920() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }                                           // @ 0x425990 (shared)
};
template<class T> struct vector_s004a_9920 : VectorBase_s004a_9920<T> {
    vector_s004a_9920() {}
    ~vector_s004a_9920() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* erase(T* first, T* last);                             // @ 0x4769b0 / 0x454280
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); CtorSlots_s004a_9920<T>::ReserveClear(); }
    bool empty() const;                                      // @ 0x526430
    void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
};
template<int N> struct bitset_s004a_9920 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s004a_9920 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x340 - 4];
    vector_s004a_9920<EA::AutoRefCount<cSPEditorBlock_s004a_9920> > mSymmetricBlocks;   // +0x340
    char pad1[0xdc8 - 0x354];
    bitset_s004a_9920<60> mFlags;                          // +0xdc8
};
}
namespace SP {
namespace EditorUtils {
}
}
namespace SP {
struct ResourceKey_s004a_9920 { uint32_t mGroupID, mTypeID, mInstanceID; };
}
namespace SP {
struct DefaultRefCounted { int Release(); };                  // @ 0x453540
}
namespace SP {
struct cRefCountedResource { void* vftable; DefaultRefCounted mRef; };
}
namespace SP {
struct cVirtualRefCounted { virtual int AddRef(); virtual int Release(); };
}
namespace SP {
template<class T> struct AutoRefCountR {        // AutoRefCount over DefaultRefCounted (+4)
    T* mpObject;
    ~AutoRefCountR();
};
}
namespace SP {
template<class T> struct AutoRefCountV {
    T* mpObject;
    ~AutoRefCountV();
};
}
namespace SP {
struct Quaternion { float x, y, z, w; };
}
namespace SP {
inline void Set(Vector3T_s004a_9920& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
inline void Set(rw::math::fpu::Vector3Template<float, 0>& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
}
namespace SP {
}
namespace SP {
}
namespace SP {
struct WeightedPoint { float mWeight; cSPVector3 mPoint; };                 // 0x10
}
namespace SP {
struct OrientedPoint {                                                        // 0x34
    cSPMatrix3_s004a_9920 mOrientation; cSPVector3 mPosition; float mScale;
    OrientedPoint(const OrientedPoint& x);
};
}
namespace SP {
struct cSPTransform_s004a_9920 {                           // 0x38; implicit copy ctor emitted out of line @ 0x40ce80
    uint16_t mFlags; uint16_t mModificationCount; cSPVector3 mTranslation; float mScale; cSPMatrix3_s004a_9920 mRotation;
};
}
namespace SP {
struct KeyedPair { uint32_t first; cSPTransform_s004a_9920 second; };                    // 0x3c
}
namespace SP {
WeightedPoint* uninitialized_copy_ptr(WeightedPoint* first, WeightedPoint* last, WeightedPoint* dest);   // @ 0x4ab4a0
}
namespace SP {
WeightedPoint* uninitialized_copy_ptr2(WeightedPoint* first, WeightedPoint* last, WeightedPoint* dest);  // @ 0x4ab5b0
}
namespace SP {
template<class T> struct evector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    evector(uint32_t n, const uint32_t& allocator);
    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    void DoFree(T* p, uint32_t n);
    void push_back(const T& value) {
        if (mpEnd < mpCapacity) ::new(mpEnd++) T(value);
        else DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* position, const T& value);
};
}
namespace SP {
template<class T> struct DequeIterator {
    T* mpCurrent;
    T* mpBegin;
    T* mpEnd;
    T** mpCurrentArrayPtr;
    __forceinline DequeIterator(const DequeIterator& x) { SameObject<EditorSlotDequeIterator>(*this).EditorSlotDequeIterator::EditorSlotDequeIterator(SameObject<const EditorSlotDequeIterator>(x)); }                   // @ 0x420050
    DequeIterator& operator++();                             // @ 0x4ab210
    bool operator!=(const DequeIterator& x) const { return mpCurrent != x.mpCurrent; }
    int operator-(const DequeIterator& x) const {
        return (64 * ((mpCurrentArrayPtr - x.mpCurrentArrayPtr) - 1)) + (mpCurrent - mpBegin) + (x.mpEnd - x.mpCurrent);
    }
};
}
namespace SP {
template<class T> struct deque {
    T** mpPtrArray;
    uint32_t mnPtrArraySize;
    DequeIterator<T> mItBegin;
    DequeIterator<T> mItEnd;
    ~deque();
    void FreeBase();                                         // @ 0x501ef0
    uint32_t size() const { return (uint32_t)(mItEnd - mItBegin); }
    uint32_t GetSize() const;
    T& operator[](uint32_t n);
    void push_front(const T& value);
    void DoPushFront(const T& value);                        // @ 0x4ab130
};
}
namespace SP {
struct cSPEditorPart;
}
// ---- items of slice s004a9920 end

// ---- items of slice s0048d010 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_d010 {
    float x, y, z;
    Vector3T_s0048_d010() {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s0048_d010 : Vector3T_s0048_d010 {
    cSPVector3_s0048_d010() {}
    __forceinline cSPVector3_s0048_d010(const Vector3T_s0048_d010& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0048_d010& operator=(const Vector3T_s0048_d010& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
class hkMemory { public: static hkMemory* s_instance; private: public:
    virtual void _v0();
    virtual void _v1();
    virtual void _v2();
    virtual void _v3();
    virtual void _v4();
    virtual void* Free(void* p, int align, int size);
};
inline hkMemory* GetHkMemoryForDelete() { return hkMemory::s_instance; }
struct HkObj {
    float mHead[4];                             // +0x00
    float mBody[4];                             // +0x10
    float mArray[4];                            // +0x20
    int mField30;                               // +0x30
    char rest[0x40 - 0x34];
    void* F_48db10(unsigned flags);             // @ 0x48db10
    void  F_48db60();                           // @ 0x48db60
    void* F_48dbb0(unsigned flags);             // @ 0x48dbb0
    void* F_48dc50(HkObj* src);                 // @ 0x48dc50
};
struct hkBool_s0048_d010 {
    char m_bool;
    hkBool_s0048_d010(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4_s0048_d010 {
    hkReal x, y, z, w;
    __forceinline hkVector4_s0048_d010() {}
    __forceinline hkVector4_s0048_d010(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline hkVector4_s0048_d010(const hkVector4_s0048_d010& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4_s0048_d010& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setInterpolate4(const hkVector4_s0048_d010& v0, const hkVector4_s0048_d010& v1, hkReal t)
    {
        const hkReal s = 1.0f - t;
        (*this)(0) = s * v0(0) + t * v1(0);
        (*this)(1) = s * v0(1) + t * v1(1);
        (*this)(2) = s * v0(2) + t * v1(2);
        (*this)(3) = s * v0(3) + t * v1(3);
    }
};
struct hkMatrix3_s0048_d010 {
    hkVector4_s0048_d010 m_col0, m_col1, m_col2;
    __forceinline hkMatrix3_s0048_d010() {}
    hkMatrix3_s0048_d010(const hkMatrix3_s0048_d010& m);              // @ 0x48daf0
    void operator=(const hkMatrix3_s0048_d010& m);         // @ 0x44a8c0
};
struct hkRotation_s0048_d010 : hkMatrix3_s0048_d010 {
    __forceinline hkRotation_s0048_d010() {}
    __forceinline hkRotation_s0048_d010(const hkRotation_s0048_d010& r) : hkMatrix3_s0048_d010(r) {}
};
struct hkTransform_s0048_d010 {
    hkRotation_s0048_d010 m_rotation;
    hkVector4_s0048_d010 m_translation;
    __forceinline hkTransform_s0048_d010() {}
    __forceinline hkTransform_s0048_d010(const hkTransform_s0048_d010& t) : m_rotation(t.m_rotation), m_translation(t.m_translation) {}
    __forceinline void operator=(const hkTransform_s0048_d010& t) { m_rotation = t.m_rotation; m_translation = t.m_translation; }
    void setRotation(const hkRotation_s0048_d010& r) { m_rotation = r; }
    static hkTransform_s0048_d010 s_identity;              // @ 0x15b9b20
    static const hkTransform_s0048_d010& getIdentity() { return s_identity; }
};
struct hkAabb_s0048_d010 {
    hkVector4_s0048_d010 m_min;
    hkVector4_s0048_d010 m_max;
};
struct hkShape_s0048_d010 {
    virtual void _v0();
    virtual void _v1();
    virtual void _v2();
    virtual void getAabb(const hkTransform_s0048_d010& localToWorld, hkReal tolerance, hkAabb_s0048_d010& out) const;   // +0xc
};
struct hkCdBody_s0048_d010 {
    const hkShape_s0048_d010* m_shape;                     // +0x00
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkCdBody_s0048_d010* m_parent;
    const hkShape_s0048_d010* getShape() const { return m_shape; }
};
struct hkCollidable_s0048_d010 : hkCdBody_s0048_d010 {
    int m_ownerOffset;                          // +0x10
    unsigned int m_bpId;
    char m_bpType, m_bpOwnerOffset;
    unsigned short m_objectQualityType;
    unsigned int m_collisionFilterInfo;         // +0x1c
    hkReal m_allowedPenetrationDepth;
    void* getOwner() const { return (char*)(int)this + m_ownerOffset; }
};
struct hkMotion_s0048_d010 {
    char pad[0x10];
    hkTransform_s0048_d010 m_transform;                    // +0x10 (motion state)
    const hkTransform_s0048_d010& getTransform() const { return m_transform; }
    const hkVector4_s0048_d010& getPosition() const { return m_transform.m_translation; }
};
struct hkRigidBody_s0048_d010 {
    char pad00[0x1c];
    hkCollidable_s0048_d010 m_collidable;                  // +0x1c
    char pad40[0x58 - 0x1c - sizeof(hkCollidable_s0048_d010)];
    hkMotion_s0048_d010* m_motion;                         // +0x58
    const hkCollidable_s0048_d010* getCollidable() const { return &m_collidable; }
    hkMotion_s0048_d010* getRigidMotion() const { return m_motion; }
    void setPosition(const hkVector4_s0048_d010& p);       // @ 0x1087820
    void setTransform(const hkTransform_s0048_d010& t);    // @ 0x1087890
};
inline hkRigidBody_s0048_d010* hkGetRigidBody_s0048_d010(const hkCollidable_s0048_d010* c)
{
    hkRigidBody_s0048_d010* body = (hkRigidBody_s0048_d010*)c->getOwner();
    return body;
}
struct hkContactPoint_s0048_d010 {
    hkVector4_s0048_d010 m_position;
    hkVector4_s0048_d010 m_separatingNormal;
    const hkVector4_s0048_d010& getPosition() const { return m_position; }
    hkReal getDistance() const { return m_separatingNormal(3); }
};
// Its implicit copy constructor is emitted because MoveBlockLowAngleStacking copies a hit.
// @ 0x0048dc00
struct hkRootCdPoint_s0048_d010 {
    hkContactPoint_s0048_d010 m_contact;
    const hkCollidable_s0048_d010* m_rootCollidableA;
    unsigned int m_shapeKeyA;
    const hkCollidable_s0048_d010* m_rootCollidableB;
    unsigned int m_shapeKeyB;
};
extern hkReal HK_REAL_MAX;                      // @ 0x13ef4f8
struct hkCdPointCollector_s0048_d010 {
    hkReal m_earlyOutDistance;
    hkCdPointCollector_s0048_d010() { m_earlyOutDistance = HK_REAL_MAX; }
    virtual ~hkCdPointCollector_s0048_d010() {}            // vtable 0x13ef534
    virtual void addCdPoint(const void* event) = 0;
    virtual void reset();
};
struct hkClosestCdPointCollector_s0048_d010 : hkCdPointCollector_s0048_d010 {
    hkRootCdPoint_s0048_d010 m_hitPoint;                   // +0x10
    hkClosestCdPointCollector_s0048_d010() { reset(); }
    virtual ~hkClosestCdPointCollector_s0048_d010() {}     // vtable 0x13ef52c
    virtual void addCdPoint(const void* event);
    virtual void reset();                       // @ 0x48db60
    hkBool_s0048_d010 hasHit() const { return m_hitPoint.m_rootCollidableA != 0; }
    const hkRootCdPoint_s0048_d010& getHit() const { return m_hitPoint; }
};
struct hkLinearCastInput_s0048_d010 {
    hkVector4_s0048_d010 m_to;
    hkReal m_maxExtraPenetration;
    hkReal m_startPointTolerance;
    hkLinearCastInput_s0048_d010() { m_maxExtraPenetration = FLT_EPSILON; m_startPointTolerance = FLT_EPSILON; }
};
struct hkWorld_s0048_d010 {
    void linearCast(const hkCollidable_s0048_d010* collA, const hkLinearCastInput_s0048_d010& input,
                    hkCdPointCollector_s0048_d010& castCollector, hkCdPointCollector_s0048_d010* startCollector);   // @ 0x1082b90
};
namespace hkMath {
 inline hkReal fabs(hkReal r) { return ::fabsf(r); }
}
struct Matrix3_s0048_d010 { float m[9]; };
struct cSPEditorPhysicsWorld_s0048_d010 { hkWorld_s0048_d010* World(); };                // World @ 0x4b91c0
struct cSPEditorModel_s0048_d010 : public SP::cSPEditorModel {
};
struct cSPEditorBlock_s0048_d010;
struct cSPEditorBlock_s0048_d010 {
    char pad00[0x28];
    cSPEditorModel_s0048_d010* mEditorModel;               // +0x28
    char pad2c[0x18c - 0x2c];
    hkRigidBody_s0048_d010* mpRigidBody;                   // +0x18c
    char pad190[0x33c - 0x190];
    EA::AutoRefCount<cSPEditorBlock_s0048_d010> mSymmetricBlock;   // +0x33c
    void SetCollisionFilterInfo(int info);      // @ 0x451e50
};
struct BlockList;
Vector3T_s0048_d010 operator*(const float& s, const Vector3T_s0048_d010& v);              // @ 0x41de40
Vector3T_s0048_d010 operator+(const Vector3T_s0048_d010& a, const Vector3T_s0048_d010& b);           // @ 0x41dc10
void PrepareBlockForStacking(cSPEditorBlock_s0048_d010* block, BlockList& piles, int a, int b, int c);   // @ 0x4a6690
void ToHkRotation(const Matrix3_s0048_d010& m, hkRotation_s0048_d010& out);               // @ 0x4a8fc0
__forceinline hkVector4_s0048_d010 ToHkVector4_s0048_d010(const cSPVector3_s0048_d010& v)
{
    float x = v[0];
    float y = v[1];
    float z = v[2];
    return hkVector4_s0048_d010(x, y, z, 0.0f);
}
__forceinline cSPVector3_s0048_d010 ToSPVector3(const hkVector4_s0048_d010& v)
{
    float x = v(0);
    float y = v(1);
    float z = v(2);
    cSPVector3_s0048_d010 r;
    r.x = x; r.y = y; r.z = z;
    return r;
}
// ---- items of slice s0048d010 end

// ---- items of slice s0048dcd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec4T {
    float x, y, z, w;
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Vector3Copy_s0048_dcd0 : cSPVector3 {
    Vector3Copy_s0048_dcd0() {}
    __forceinline Vector3Copy_s0048_dcd0(const Vector3Copy_s0048_dcd0& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }            // @ 0x4098a0
};
struct Vector3Val : Vector3Copy_s0048_dcd0 {
    Vector3Val() {}
};
struct cSPVector3_s0048_dcd0 : cSPVector3 {
    cSPVector3_s0048_dcd0() {}
    __forceinline cSPVector3_s0048_dcd0(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0048_dcd0(float a, float b, float c) { x = a; y = b; z = c; }
    cSPVector3_s0048_dcd0& operator=(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct hkBool_s0048_dcd0 {
    char m_bool;
    hkBool_s0048_dcd0(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4_s00ae_f610 {
    hkReal x, y, z, w;
    __forceinline hkVector4_s00ae_f610() {}
    __forceinline hkVector4_s00ae_f610(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline hkVector4_s00ae_f610(const hkVector4_s00ae_f610& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4_s00ae_f610& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setInterpolate4(const hkVector4_s00ae_f610& v0, const hkVector4_s00ae_f610& v1, const hkReal& tr)
    {
        hkReal t = tr;
        const hkReal s = 1.0f - t;
        hkVector4_s00ae_f610& self = *this;
        self(0) = s * v0(0) + t * v1(0);
        self(1) = s * v0(1) + t * v1(1);
        self(2) = s * v0(2) + t * v1(2);
        self(3) = s * v0(3) + t * v1(3);
    }
};
struct hkMatrix3_s0048_dcd0 {
    hkVector4_s00ae_f610 m_col0, m_col1, m_col2;
    __forceinline hkMatrix3_s0048_dcd0() {}
    hkMatrix3_s0048_dcd0(const hkMatrix3_s0048_dcd0& m);              // @ 0x48daf0
    void operator=(const hkMatrix3_s0048_dcd0& m);         // @ 0x44a8c0
};
struct hkRotation_s0048_dcd0 : hkMatrix3_s0048_dcd0 {
    __forceinline hkRotation_s0048_dcd0() {}
    __forceinline hkRotation_s0048_dcd0(const hkRotation_s0048_dcd0& r) : hkMatrix3_s0048_dcd0(r) {}
    hkRotation_s0048_dcd0& operator=(const hkRotation_s0048_dcd0& r);     // @ 0x48daf0
};
struct hkTransform_s0048_dcd0 {
    hkRotation_s0048_dcd0 m_rotation;
    hkVector4_s00ae_f610 m_translation;
    __forceinline hkTransform_s0048_dcd0() {}
    __forceinline hkTransform_s0048_dcd0(const hkTransform_s0048_dcd0& t) : m_rotation(t.m_rotation), m_translation(t.m_translation) {}
    __forceinline void operator=(const hkTransform_s0048_dcd0& t) { m_rotation = t.m_rotation; m_translation = t.m_translation; }
    void setRotation(const hkRotation_s0048_dcd0& r) { m_rotation = r; }
    static hkTransform_s0048_dcd0 s_identity;              // @ 0x15b9b20
    static const hkTransform_s0048_dcd0& getIdentity() { return s_identity; }
};
struct hkAabb_s0048_dcd0 {
    hkVector4_s00ae_f610 m_min;
    hkVector4_s00ae_f610 m_max;
};
struct hkShape_s0048_dcd0 {
    virtual void _v0();
    virtual void _v1();
    virtual void _v2();
    virtual void getAabb(const hkTransform_s0048_dcd0& localToWorld, hkReal tolerance, hkAabb_s0048_dcd0& out) const;   // +0xc
};
struct hkCdBody_s0048_dcd0 {
    const hkShape_s0048_dcd0* m_shape;                     // +0x00
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkCdBody_s0048_dcd0* m_parent;
    const hkShape_s0048_dcd0* getShape() const { return m_shape; }
};
struct hkCollidable_s0048_dcd0 : hkCdBody_s0048_dcd0 {
    int m_ownerOffset;                          // +0x10
    unsigned int m_bpId;
    char m_bpType, m_bpOwnerOffset;
    unsigned short m_objectQualityType;
    unsigned int m_collisionFilterInfo;         // +0x1c
    hkReal m_allowedPenetrationDepth;
    void* getOwner() const { return (char*)(int)this + m_ownerOffset; }
};
struct __declspec(align(16)) hkQuaternion_s0048_dcd0 {
    hkReal x, y, z, w;
    __forceinline hkQuaternion_s0048_dcd0() {}
    __forceinline hkQuaternion_s0048_dcd0(const hkQuaternion_s0048_dcd0& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};
struct hkMotion_s0048_dcd0 {
    char pad[0x10];
    hkTransform_s0048_dcd0 m_transform;                    // +0x10 (motion state)
    const hkTransform_s0048_dcd0& getTransform() const { return m_transform; }
    const hkVector4_s00ae_f610& getPosition() const { return m_transform.m_translation; }
    char pad50[0x80 - 0x50];
    hkQuaternion_s0048_dcd0 m_rotation;                    // +0x80
    const hkQuaternion_s0048_dcd0& getRotation() const { return m_rotation; }
};
struct hkRigidBody_s00ae_f610 {
    char pad00[0x1c];
    hkCollidable_s0048_dcd0 m_collidable;                  // +0x1c
    char pad40[0x58 - 0x1c - sizeof(hkCollidable_s0048_dcd0)];
    hkMotion_s0048_dcd0* m_motion;                         // +0x58
    const hkCollidable_s0048_dcd0* getCollidable() const { return &m_collidable; }
    hkMotion_s0048_dcd0* getRigidMotion() const { return m_motion; }
    void setPosition(const hkVector4_s00ae_f610& p);       // @ 0x1087820
    void setRotation(const hkQuaternion_s0048_dcd0& q);    // @ 0x1087840
    void setRotation(const hkVector4_s00ae_f610& q);
    void setTransform(const hkTransform_s0048_dcd0& t);    // @ 0x1087890
    void setTransform(const hkTransform& t);
};
inline hkRigidBody_s00ae_f610* hkGetRigidBody_s0048_dcd0(const hkCollidable_s0048_dcd0* c)
{
    hkRigidBody_s00ae_f610* body = (hkRigidBody_s00ae_f610*)c->getOwner();
    return body;
}
struct hkContactPoint_s0048_dcd0 {
    hkVector4_s00ae_f610 m_position;
    hkVector4_s00ae_f610 m_separatingNormal;
    const hkVector4_s00ae_f610& getPosition() const { return m_position; }
    const hkReal& getDistance() const { return m_separatingNormal(3); }
    void setDistance(hkReal d) { m_separatingNormal(3) = d; }
};
struct hkRootCdPoint_s0048_dcd0 {
    hkContactPoint_s0048_dcd0 m_contact;
    const hkCollidable_s0048_dcd0* m_rootCollidableA;
    unsigned int m_shapeKeyA;
    const hkCollidable_s0048_dcd0* m_rootCollidableB;
    unsigned int m_shapeKeyB;
};
struct hkCdPointCollector_s0048_dcd0 {
    hkReal m_earlyOutDistance;
    hkCdPointCollector_s0048_dcd0() { m_earlyOutDistance = HK_REAL_MAX; }
    virtual ~hkCdPointCollector_s0048_dcd0() {}            // vtable 0x13ef534
    virtual void addCdPoint(const void* event) = 0;
    virtual void reset();
};
struct hkClosestCdPointCollector_s0048_dcd0 : hkCdPointCollector_s0048_dcd0 {
    hkRootCdPoint_s0048_dcd0 m_hitPoint;                   // +0x10
    hkClosestCdPointCollector_s0048_dcd0() { reset(); }
    virtual ~hkClosestCdPointCollector_s0048_dcd0() {}     // vtable 0x13ef52c
    virtual void addCdPoint(const void* event);
    virtual void reset();                       // @ 0x48db60
    __forceinline void resetInline() {
        m_hitPoint.m_rootCollidableA = 0;
        m_hitPoint.m_contact.setDistance(HK_REAL_MAX);
        m_earlyOutDistance = HK_REAL_MAX;
    }
    hkBool_s0048_dcd0 hasHit() const { return m_hitPoint.m_rootCollidableA != 0; }
    const hkRootCdPoint_s0048_dcd0& getHit() const { return m_hitPoint; }
};
struct hkLinearCastInput_s0048_dcd0 {
    hkVector4_s00ae_f610 m_to;
    hkReal m_maxExtraPenetration;
    hkReal m_startPointTolerance;
    hkLinearCastInput_s0048_dcd0() { m_maxExtraPenetration = FLT_EPSILON; m_startPointTolerance = FLT_EPSILON; }
};
struct hkWorld_s0048_dcd0 {
    void linearCast(const hkCollidable_s0048_dcd0* collA, const hkLinearCastInput_s0048_dcd0& input,
                    hkCdPointCollector_s0048_dcd0& castCollector, hkCdPointCollector_s0048_dcd0* startCollector);   // @ 0x1082b90
};
struct Matrix3_s0048_dcd0 { float m[9]; };
struct cSPEditorPhysicsWorld_s8af0 {
    hkWorld_s0048_dcd0* World();                           // @ 0x4b91c0
    void SetFloorFilter(unsigned int info);              // @ 0x4b9440
    void SetDefaultFloorFilter();               // @ 0x4b9470
    void UpdateCollisionFilters();              // @ 0x4b9420
    char pad0[0xc];
    hkRigidBody_s00ae_f610* mGroundBody;                   // +0x0c
    hkRigidBody_s00ae_f610* GetGroundBody() { return mGroundBody; }
};
struct cSPEditorModel_s0048_dcd0 : public SP::cSPEditorModel {
};
struct cSPEditorBlock_s0048_dcd0 {
    char pad00[0x28];
    cSPEditorModel_s0048_dcd0* mEditorModel;               // +0x28
    char pad2c[0x18c - 0x2c];
    hkRigidBody_s00ae_f610* mpRigidBody;                   // +0x18c
    Matrix3_s0048_dcd0 GetNeutralOrientation(Vector3Val direction);    // @ 0x4494b0 (ret 0x10)
    hkRigidBody_s00ae_f610* GetRigidBody() { return mpRigidBody; }
};
cSPVector3 operator*(const float& s, const cSPVector3& v);              // @ 0x41de40
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);           // @ 0x41dc10
float VectorLength(const cSPVector3& v);                              // @ 0x40ae50
void PrepareBlockForStacking(cSPEditorBlock_s0048_dcd0* block, BlockList& piles, int a, int b, int c);   // @ 0x4a6690
void ToHkRotation(const Matrix3_s0048_dcd0& m, hkRotation_s0048_dcd0& out);               // @ 0x4a8fc0
__forceinline cSPVector3_s0048_dcd0 ToSPVector3_s0048_dcd0(const hkVector4_s00ae_f610& v)
{
    float x = v(0);
    float y = v(1);
    float z = v(2);
    return cSPVector3_s0048_dcd0(x, y, z);
}
template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
// ---- items of slice s0048dcd0 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
float* F_48e510(float* out, Vec4T& src);   // defined at 0x0048e510, called earlier in the TU

// ---- items of slice s0048e590 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3R;
struct Vector3_s0048_e590 {
    float x, y, z;
    Vector3_s0048_e590() {}
    inline Vector3_s0048_e590& operator=(const Vector3R& o);
    Vector3_s0048_e590(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s0048_e590(const Vector3_s0048_e590& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct Vector3R : Vector3_s0048_e590 {};
inline Vector3_s0048_e590& Vector3_s0048_e590::operator=(const Vector3R& o)
{
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
}
struct RwVector3 {
    float x, y, z;
    __forceinline RwVector3(const RwVector3& o) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(o)); }  // 0x004098a0
};
struct Matrix3_s0048_e590 {
    Vector3_s0048_e590 m[3];
    Matrix3_s0048_e590() {}
    Matrix3_s0048_e590(const Matrix33& other);  // 0x0041cb40
};
Vector3R operator-(const Vector3_s0048_e590& a, const RwVector3& b);  // 0x0041db10
Vector3R operator-(const Vector3_s0048_e590& a, const Vector3_s0048_e590& b);    // 0x0041db10
Vector3R operator+(const Vector3_s0048_e590& a, const RwVector3& b); // 0x0041dc10
Vector3R operator*(const Vector3_s0048_e590& v, const Matrix3_s0048_e590& m);    // 0x0041daf0
Matrix3_s0048_e590 Transposed(const Matrix3_s0048_e590& m);                     // 0x0041ded0
float VectorLength(const Vector3_s0048_e590& v);                     // 0x0040ae50
inline float FlatLength_s0048_e590(const Vector3_s0048_e590& v) { ScratchSlots<2>(); return VectorLength(v); }
#define kIdentity33 (*(const Matrix33*)&g_DefaultMatrix)
#define kZero3 (*(const RwVector3*)&kZeroVector)
inline float Abs_s0048_e590(float x)
{
    float r = fabsf(x);
    return r;
}
template <int N>
struct bitset_s0048_e590 {
    uint32_t mWord[(N + 31) / 32];
    __forceinline bool test(uint32_t n) const
    {
        if (n < N) {
            uint32_t word = mWord[n >> 5];
            return (word & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
struct Candidate {
    float score;
    Vector3_s0048_e590 pos;
    Candidate() : score(0.0f) {}
};
struct CandVec {
    Candidate* mpBegin;
    Candidate* mpEnd;
    Candidate* mpCapacity;
    uint32_t mAllocator[2];

    CandVec(const EditorAllocTag&);            // 0x00540470
    ~CandVec()
    {
        for (Candidate* p = mpBegin; p < mpEnd; ++p)
            p->~Candidate();
        DoFree();
        ScratchSlots<3>();
    }
    void DoFree();                       // 0x00554b10
    bool empty() const;                  // 0x00526430
    int size() const { ScratchSlots<5>(); return (int)(mpEnd - mpBegin); }
    void push_back(const Candidate& c);  // 0x004a9e40
};
struct Block_s0048_e590;
struct BlockPtr_s0048_e590 {                 // intrusive_ptr<Block>
    Block_s0048_e590* mp;
    Block_s0048_e590* operator->() const { return mp; }
};
struct BlockList_s0048_e590 {
    BlockPtr_s0048_e590* mpBegin;
    BlockPtr_s0048_e590* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const;  // 0x00526430
    BlockPtr_s0048_e590& operator[](int i) { return mpBegin[i]; }
};
struct Parent {
    uint32_t pad00[0x12];
    RwVector3 mOffset;  // +0x48
    uint32_t pad54[3];
    Matrix3_s0048_e590 mRotation;  // +0x60
};
struct Block_s0048_e590 {
    char pad00[0x28];
    SP::cSPEditorModel* mpSource;  // +0x28 (thiscall getter, 0x004adaa0)
    SP::cSPEditorModel* GetSource() { return mpSource; }
    char pad2c[0x48 - 0x2c];
    Vector3_s0048_e590 mPosition;                         // +0x48
    char pad54[0x33c - 0x54];
    Parent* mpParent;                          // +0x33c
    Parent* GetParent() { return mpParent; }
    char pad340[0xdc8 - 0x340];
    bitset_s0048_e590<60> mFlags;                         // +0xdc8
};
// ---- items of slice s0048e590 end

// ---- items of slice s0048ef30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl acos(double);
static const float kFloatMax = 3.4028234663852886e+38f;                            // 0x13ef4c0
#pragma intrinsic(fabs, acos)
inline float Abs_s0048_ef30(float x) { return (float)fabs(x); }
struct V3u {
    float x, y, z;
    V3u() {}
    V3u(const V3u& v);                           // 0x4098a0 (out of line)
    float& operator[](int i) { return (&x)[i]; }
};
struct Matrix3_s0048_ef30 {
    V3u xAxis, yAxis, zAxis;
    Matrix3_s0048_ef30() {}
    Matrix3_s0048_ef30(const Matrix3_s0048_ef30& m) { Assign(m); }
    __forceinline Matrix3_s0048_ef30& Assign(const Matrix3_s0048_ef30& m) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(m)); return *this; }                   // 0x41cb40 (out of line)
    V3u& operator[](int i) { return (&xAxis)[i]; }
};
struct Mat3Id_s0048_ef30 : Matrix3_s0048_ef30 {
    Mat3Id_s0048_ef30();                                            // 0x402ab0 (identity)
    Mat3Id_s0048_ef30& operator=(const Matrix3_s0048_ef30& m) { Matrix3_s0048_ef30::operator=(m); return *this; }
};
V3u operator-(const V3u& a, const V3u& b);   // 0x41db10
V3u operator*(const V3u& v, const Matrix3_s0048_ef30& m);   // 0x41daf0
__forceinline V3u& operator+=(V3u& a, const V3u& b) { return *SameFunction<V3u* (*)(V3u*, const V3u*)>(static_cast<Vec3AddAssignFn>(&::Vector3_Add))(&a, &b); }       // 0x41ddb0
Matrix3_s0048_ef30 Inverse(const Matrix3_s0048_ef30& m);                       // 0x41ded0
__forceinline V3u Normalize(const V3u& v) { return SameFunction<V3u (*)(const V3u&)>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(v); }                     // 0x436ce0
__forceinline float VectorLength(const V3u& v) { return VectorLength((const void*)&v); }                    // 0x40ae50
#define g_UpAxis (*(V3u*)&kZAxis)
struct BoundingBox_s0048_ef30 {
    V3u mMin, mMax;
    V3u& GetCenter(V3u& out) const;              // 0x409b90
};
struct Transform {                                       // cSPTransform, 0x38 bytes
    unsigned short mFlags, mVersion;
    V3u mPos;
    float mScale;
    Mat3Id_s0048_ef30 mRot;
    Transform();                                         // 0x409930
    void SetRotation(const Matrix3_s0048_ef30& m) { mRot = m; mFlags |= 2; mVersion++; }
    void PreRotate(const V3u& axis, float angle);    // 0x6baba0
};
Matrix3_s0048_ef30 AlignBasis(Matrix3_s0048_ef30 m, V3u a, V3u b);     // 0x4906e0 (cdecl, hidden out ptr)
struct PosRot { Mat3Id_s0048_ef30 mRot; V3u mPos; };            // 0x30
struct Candidate_s0048_ef30 { PosRot pr; float score; };            // 0x34 (OrientedPoint)
template <class T> struct AutoRefCount_s0048_ef30 {
    T* mp;
    AutoRefCount_s0048_ef30() : mp(0) {}
    AutoRefCount_s0048_ef30(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~AutoRefCount_s0048_ef30() { if (mp) mp->Release(); }
    operator T*() const { return mp; }
    T* operator->() const { return mp; }
};
struct cSPEditorBlock_s0044_f420;
struct cSPEditorModel_s0048_ef30;
struct BlockRefVec {
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>* mpBegin;
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>* mpEnd;
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>* mpCapacity;
    char mAllocator[0xc];
    void* mBuffer[8];
    BlockRefVec(const EditorAllocTag& a = EditorAllocTag()) { BaseInit(a); ViewAs449< C_00540470 >(this)->FUN_00453770(); }
    ~BlockRefVec();                                              // 0x00453eb0
    void BaseInit(const EditorAllocTag& a);                            // 0x00540470
    void FixedInit();                                            // 0x00453770
    void push_back(const AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>& v);       // 0x004541f0
    int size() const { return mpEnd - mpBegin; }
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>& operator[](int i) { return mpBegin[i]; }
};
template <class T> void uninitialized_fill_n_ptr(T* p, uint32_t n, const T& value);   // 0x004fc960
struct PtrVecBase {
    cSPEditorBlock_s0044_f420** mpBegin;
    cSPEditorBlock_s0044_f420** mpEnd;
    cSPEditorBlock_s0044_f420** mpCapacity;
    uint32_t mAlloc[2];
    PtrVecBase(uint32_t n, const EditorAllocTag& a);                   // 0x004aa350
    __forceinline ~PtrVecBase() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }                                               // 0x00425990
};
struct PtrVec : PtrVecBase {
    explicit PtrVec(uint32_t n, const EditorAllocTag& a = EditorAllocTag()) : PtrVecBase(n, a)
    {
        uninitialized_fill_n_ptr<cSPEditorBlock_s0044_f420*>(mpBegin, n, (cSPEditorBlock_s0044_f420*)0);
        mpEnd = mpBegin + n;
    }
    ~PtrVec()
    {
        for (cSPEditorBlock_s0044_f420** p = mpBegin; p < mpEnd; ++p) {
        }
    }
    cSPEditorBlock_s0044_f420*& operator[](uint32_t i) { return mpBegin[i]; }
};
struct ChildList {
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>* mpBegin;
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>* mpEnd;
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>* mpCapacity;
    int size() const { return mpEnd - mpBegin; }
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>& operator[](int i) { return mpBegin[i]; }
};
struct BlockList_s0048_ef30 {
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>* mpBegin; AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const;                                          // 0x526430
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>& operator[](int i) { return mpBegin[i]; }
};
struct CandVec_s0048_ef30 {
    Candidate_s0048_ef30* mpBegin; Candidate_s0048_ef30* mpEnd; Candidate_s0048_ef30* mpCap; uint32_t mAlloc[2];
    CandVec_s0048_ef30(const EditorAllocTag&);                                    // 0x540470
    void push_back(const Candidate_s0048_ef30& c);                          // 0x4a9f30
    ~CandVec_s0048_ef30() { for (Candidate_s0048_ef30* p = mpBegin; p < mpEnd; ++p) {} Free(); }
    void Free();                                                 // 0x547c90
    int size() const { return (int)(mpEnd - mpBegin); }
    Candidate_s0048_ef30& operator[](int i) { return mpBegin[i]; }
    bool empty() const;                                          // 0x526430
};
struct cSPEditorModel_s0048_ef30 : RefObj {
    void SetColliding(int v);                           // 0x004adc20
    void AddBlock(cSPEditorBlock_s0044_f420* block, int notify);   // 0x004abaf0
};
struct cSPEditorBlock_s0044_f420 : RefObj {
    char pad0[0x28 - 4];
    AutoRefCount_s0048_ef30<cSPEditorModel_s0048_ef30> mpEditorModel;         // +0x28
    char pad2c[0x48 - 0x2c];
    V3u mPosition;                                  // +0x48
    char pad54[0xa8 - 0x54];
    Matrix3_s0048_ef30 mOrientation;                               // +0xa8
    char padcc[0xf0 - 0xcc];
    Matrix3_s0048_ef30 mUserOrientation;                           // +0xf0
    char pad114[0x33c - 0x114];
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420> mParentBlock;          // +0x33c
    ChildList mChildren;                                // +0x340
    char pad34c[0x3e0 - 0x34c];
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420> mSymmetricBlock;       // +0x3e0
    char pad3e4[0xdc8 - 0x3e4];
    bitset<60> mFlags;                                  // +0xdc8

    cSPEditorBlock_s0044_f420* Split(int type);                    // 0x0044f420
    bool Func453520();                                  // 0x00453520
    void Func453500(bool v);                            // 0x00453500
    void SetSymmetricBlock(cSPEditorBlock_s0044_f420* b);          // 0x00438cc0
    void SetAsymmetricBlock(cSPEditorBlock_s0044_f420* b);         // 0x00438df0
    void SetPosition(const V3u& pos, bool flag);    // 0x00448e90
    void SetUserOrientation(Matrix3_s0048_ef30 m);                 // 0x0043ffa0
    void SetOrientation(const Matrix3_s0048_ef30& m, bool flag);   // 0x00449420
    void SetBaseJointScale(int v);                      // 0x0044e980
    int  CalculateSymmetrySign();                       // 0x0044f240
    void LinkChild(cSPEditorBlock_s0044_f420* b);                  // 0x00438700
    BoundingBox_s0048_ef30 GetBBox(int a, int b, int c);           // 0x0044ae00
};
inline bool IsNaN(float f) { uint32_t bits = *(uint32_t*)&f; return 0x7f800000 < (bits & 0x7fffffff); }
// ---- items of slice s0048ef30 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)

// ---- items of slice s0048fde0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3& operator=(const Vector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float Dot(const Vector3& v) const { return x * v.x + y * v.y + z * v.z; }
    const float& operator[](int index) const { return (&x)[index]; }
};
struct Matrix3_s0048_fde0 {
    float m[9];
    void Assign(const void* src);
};
typedef cSPBoundingBox BoundingBox;
struct cSPEditorBlock;
struct Vector3_s0043_7b00;
struct Tracker {
    char pad0[0x33c];
    cSPEditorBlock* mParentBlock;           // 0x33c
    char pad1[0x3a0 - 0x340];
    Vector3 dir;                           // 0x3a0
    Vector3 off;                           // 0x3ac
    Vector3_s0043_7b00 GetTrianglePickOrigin(bool flag);
    Vector3 GetTrianglePickOrigin(bool flag) const;        // 0x004381e0
    Vector3_s0043_7b00 GetTrianglePickDirection(bool flag);
    Vector3 GetTrianglePickDirection(bool flag) const;     // 0x00438120
    bool RecordPositionBasedOnPick(Vector3 a, Vector3 b);  // 0x00437b00
    cSPEditorBlock* GetParent() const { return mParentBlock; }
    bool HasRelevantPoints(struct Ctx* ctx);   // @ 0x4382a0
};
struct SubMgr {
    int Count();
    void* Get(int i);
};
struct ModelType {
    void** begin;                         // 0x00
    void** end;                           // 0x04
    bool GetResourceTypeX();              // 0x00526430, thiscall
};
struct ChildVector_s0048_fde0 {
    EA::AutoRefCount<cSPEditorBlock>* mpBegin;
    EA::AutoRefCount<cSPEditorBlock>* mpEnd;
    EA::AutoRefCount<cSPEditorBlock>* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return mpEnd - mpBegin; }
    EA::AutoRefCount<cSPEditorBlock>& operator[](int i) { return mpBegin[i]; }
};
struct cSPEditorBlock {
    char pad0[0x28];
    SubMgr* mgr;                          // 0x28
    char pad1[0x48 - 0x2c];
    Vector3 position;                     // 0x48
    char pad2[0x33c - 0x54];
    int field33c;                         // 0x33c
    ChildVector_s0048_fde0 mChildBlockList; // 0x340
    char pad3[0x3e0 - 0x354];
    Tracker* tracker;                     // 0x3e0
    void* field3e4;                       // 0x3e4
    char pad4[0xdc8 - 0x3e8];
    uint32_t bits;                        // 0xdc8

    int GetSymmetrySign();                // 0x0044f220
    Tracker* GetSymmetricBlock() const { Tracker* p = tracker; return p; }
    BoundingBox* GetBBox(BoundingBox* out, int a, int b, int c);
    BoundingBox* GetBBox(BoundingBox* out, int a, int b, int c, Vector3* extra);
    void AddChild(Tracker* t);            // 0x00438700
    __forceinline bool F1(cSPEditorBlock* c, int type); // 0x00438440
    __forceinline bool F2(cSPEditorBlock* c);           // 0x00438420
};
struct PtrBag {
    void Insert(void** pp);               // 0x004541f0, thiscall
};
struct IRefCounted {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
};
void Vector3_Normalize(Vector3* out, const Vector3* in);              // 0x00436ce0
Vector3* Cross(Vector3* out, const Vector3* a, const Vector3* b);     // 0x0044e460
Vector3* Vector3_Scale(Vector3* out, const float* s, const Vector3* v); // 0x0041de40
Vector3* Vector3_Sub(Vector3* out, const Vector3* a, const Vector3* b); // 0x0041db10
__forceinline float VectorLength(const Vector3* v) { return VectorLength((const void*)v); }                                 // 0x0040ae50
struct WeightedPoint {
    float   weight;
    Vector3 point;
    WeightedPoint() : weight(g_zero) {}   // retail loads the float at 0x01485378 first
};
struct WeightedPointVec {                     // SP::evector<WeightedPoint>
    WeightedPoint* mpBegin;
    WeightedPoint* mpEnd;
    WeightedPoint* mpCapacity;
    uint32_t       mAllocator[2];
    void Construct(const void* alloc);        // 0x00540470
    void push_back(const WeightedPoint& v);   // 0x004a9e40
    bool Empty() const;                       // 0x00526430
    ~WeightedPointVec();                      // 0x004748c0
    int  Count() const { return (int)(mpEnd - mpBegin); }
};
extern const float g_zero_013eb1bc;           // 0x013eb1bc (0.0f)
static const float g_InitialBestWeight = 1000000.0f;       // 0x013ef548
static inline Vector3 CenterOf(BoundingBox* b)   // cSPBoundingBox::Center, 0x00409b90
{
    cSPVector3 c = b->Center();
    Vector3 v;
    v.x = c.x; v.y = c.y; v.z = c.z;
    return v;
}
float Acos(float x);                                                  // 0x011e08c8
struct XFormLocal {                          // SP::Transform, 0x38 bytes
    uint16_t mFlags;                         // +0x00
    uint16_t mVersion;                       // +0x02
    Vector3  mPos;                           // +0x04
    float    mScale;                         // +0x10
    Vector3  mRot[3];                        // +0x14
    XFormLocal();                            // 0x00409930
    void SetAngleAxis(const Vector3* axis, float angle);   // 0x006baba0
};
// ---- items of slice s0048fde0 end

Vector3* FUN_004909d0(Vector3* out, const Vector3* a, const Vector3* b);   // defined at 0x004909d0, called earlier in the TU

// ---- items of slice s0049c210 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix33T_s0049_c210 {
    cSPVector3 xAxis, yAxis, zAxis;
    Matrix33T_s0049_c210() {}
    Matrix33T_s0049_c210(const Matrix33T_s0049_c210& m) : xAxis(m.xAxis), yAxis(m.yAxis), zAxis(m.zAxis) {}
};
struct cSPVector3_s0049_c210 : cSPVector3 {
    cSPVector3_s0049_c210() {}
    cSPVector3_s0049_c210(const cSPVector3& v) : cSPVector3(v) {}
    cSPVector3_s0049_c210& operator=(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct cSPMatrix3_s0049_c210 : Matrix33T_s0049_c210 {
    cSPMatrix3_s0049_c210() {}
    cSPMatrix3_s0049_c210(const Matrix33T_s0049_c210& m) : Matrix33T_s0049_c210(m) {}
    __forceinline cSPMatrix3_s0049_c210& Assign(const cSPMatrix3_s0049_c210& m) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(m)); return *this; }   // @ 0x41cb40
    void Copy449cc0(const cSPMatrix3_s0049_c210& m);                 // @ 0x449cc0
};
struct cSPMatrix3Local {
    cSPVector3_s0049_c210 rows[3];
    cSPVector3_s0049_c210& operator[](int i) { return rows[i]; }
    const cSPVector3_s0049_c210& operator[](int i) const { return rows[i]; }
    cSPMatrix3Local();                                               // @ 0x402ab0
    operator const cSPMatrix3_s0049_c210&() const { return *(const cSPMatrix3_s0049_c210*)this; }
};
template<class T> struct AutoRefCount_s0049_c210 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    T& operator*() const { return *mpObject; }
    T* get() const { return mpObject; }
};
struct cSPEditorBlock_s0049_c210;
struct cSPTransform_s0049_c210 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    cSPVector3_s0049_c210 mTranslation;
    float mScale;
    cSPMatrix3_s0049_c210 mRotation;
    cSPTransform_s0049_c210();                                              // @ 0x409930
    cSPTransform_s0049_c210(const cSPTransform_s0049_c210& t);                         // @ 0x40ce80
};
struct TrackerRecord {
    cSPEditorBlock_s0049_c210* block;
    cSPTransform_s0049_c210 transform;
};
template<class T> struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void push_back(const T& v);                                  // @ 0x4a9fa0
};
template<int N> struct bitset_s0049_c210 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
struct cSPEditorBlock_s0049_c210 {
    virtual void _v0();
    char pad0[0x48 - 4];
    cSPVector3_s0049_c210 mPosition;                        // +0x48
    char pad1[0x60 - 0x54];
    cSPMatrix3_s0049_c210 mOrientation;                     // +0x60
    char pad1b[0xa8 - 0x84];
    cSPVector3_s0049_c210 mRestPose;                        // +0xa8
    char pad2[0x1d8 - 0xb4];
    float mScale;                                // +0x1d8
    char pad3[0x33c - 0x1dc];
    AutoRefCount_s0049_c210<cSPEditorBlock_s0049_c210> mParentBlock;   // +0x33c
    vector<AutoRefCount_s0049_c210<cSPEditorBlock_s0049_c210> > mSymmetricBlocks;  // +0x340
    char pad4[0x3e0 - 0x34c];
    AutoRefCount_s0049_c210<cSPEditorBlock_s0049_c210> mPinTarget;     // +0x3e0
    char pad5[0x3ec - 0x3e4];
    void* mSkin;                                 // +0x3ec
    char pad6[0xdc8 - 0x3f0];
    bitset_s0049_c210<60> mFlags;                           // +0xdc8
    void FUN_438700(cSPEditorBlock_s0049_c210* block);      // @ 0x438700
    bool FUN_43c510();                                      // @ 0x43c510
    bool IsBeingDeleted();                                  // @ 0x435c80 (thiscall form)
    void* GetSkin() const { return mSkin; }
    void GetOffsetA(cSPVector3_s0049_c210* out, bool f);    // @ 0x438120
    void GetOffsetB(cSPVector3_s0049_c210* out, bool f);    // @ 0x4381e0
    void Place(cSPVector3_s0049_c210 a, cSPVector3_s0049_c210 b);      // @ 0x437b00
    __forceinline bool F_43c510();                                        // @ 0x43c510
    cSPEditorBlock_s0049_c210* GetParent() { return mParentBlock; }
    cSPEditorBlock_s0049_c210* GetPinTarget() { return mPinTarget; }
};
cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b);      // @ 0x41db10
float VectorLength(const cSPVector3& v);                         // @ 0x40ae50
cSPVector3_s0049_c210 operator*(const cSPVector3_s0049_c210& v, const cSPMatrix3_s0049_c210& m);  // @ 0x41daf0
cSPVector3_s0049_c210 operator+(const cSPVector3_s0049_c210& a, const cSPVector3_s0049_c210& b);  // @ 0x41dc10
cSPMatrix3_s0049_c210 operator*(const cSPMatrix3_s0049_c210& a, const cSPMatrix3_s0049_c210& b);  // @ 0x41de20
cSPVector3_s0049_c210 operator*(const cSPMatrix3_s0049_c210& m, const cSPVector3_s0049_c210& v);  // @ 0x41ded0
void RepinBlockToTorso(cSPEditorBlock_s0049_c210* block, cSPVector3_s0049_c210 t, cSPMatrix3_s0049_c210 r, int flags);  // @ 0x49fbd0
namespace SP {
namespace EditorUtils {
cSPVector3_s0049_c210 GetSkinTip(cSPEditorBlock_s0049_c210* block);                  // @ 0x4a5d10
}
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s0049_c210* FindSymmetricSpine(cSPEditorBlock_s0049_c210* block);     // @ 0x4a5970
}
}
namespace SP {
namespace EditorUtils {
bool FUN_435c80(cSPEditorBlock_s0049_c210* block);   // @ 0x435c80
}
}
namespace SP {
namespace EditorUtils {
}
}
namespace SP {
namespace EditorUtils {
struct cSPEditorModel;
}
}

bool IsNAN_481f00(const float* v);   // @ 0x481f00
void BuildOrientation_4a89e0(cSPMatrix3_s0049_c210* out, const cSPVector3_s0049_c210* fwd, const cSPVector3_s0049_c210* up);   // @ 0x4a89e0
#define g_15d63a8 (*(cSPMatrix3_s0049_c210*)&g_DefaultMatrix)
#define g_15d6324 (*(Vector3_s0049_9410*)&kZAxis)
#define kUp (*(const cSPVector3_s0049_c210*)&g_15d6324)
extern "C" float g_13ef4bc;
static const float g_13ec4b4 = 0.9f;
extern "C" const float g_13ef4c0;
struct cSPEditorSkinManager_s0049_c210 {
    cSPEditorBlock_s0049_c210* GetBlockOnSkin(int id, cSPVector3_s0049_c210 v);   // @ 0x4c4d30
};
struct Deque4 {
    char mData[0x2c];
    Deque4(const EditorAllocTag& tag = EditorAllocTag());           // @ 0x4aa100
    ~Deque4();                                                      // @ 0x4aa120
    void push_back(cSPEditorBlock_s0049_c210* const& p);                           // @ 0x501e40
    void push_back(unsigned int const& v);
    void push_front(cSPEditorBlock_s0049_c210* const& p);                          // @ 0x4aa230
    unsigned int GetSize() const;                                                  // @ 0x4aa170
    cSPEditorBlock_s0049_c210*& FUN_004aa1d0(unsigned int i);                      // @ 0x4aa1d0 (operator[])
};
float DistancePointSegment_c210(const cSPVector3_s0049_c210* p, const cSPVector3_s0049_c210* a, const cSPVector3_s0049_c210* b);   // @ 0x698b30
cSPVector3_s0049_c210* ClosestPointOnSegment_c210(cSPVector3_s0049_c210* out, const cSPVector3_s0049_c210* p, const cSPVector3_s0049_c210* a, const cSPVector3_s0049_c210* b);   // @ 0x698e00
extern "C" const float g_1485378;
// ---- items of slice s0049c210 end

// ---- items of slice s0049cfd0 begin
// ---- math types ----
struct Vector3T_s0049_cfd0 {
    float x, y, z;
    Vector3T_s0049_cfd0() {}
    Vector3T_s0049_cfd0(const Vector3T_s0049_cfd0& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s0049_cfd0 {
    Vector3T_s0049_cfd0 xAxis, yAxis, zAxis;
    Matrix33T_s0049_cfd0() {}
    Matrix33T_s0049_cfd0(const Matrix33T_s0049_cfd0& m) { Assign(m); }
    __forceinline Matrix33T_s0049_cfd0& Assign(const Matrix33T_s0049_cfd0& m) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(m)); return *this; }   // @ 0x41cb40
};
struct Vector3_s00b43d50 : Vector3T_s0049_cfd0 {
    Vector3_s00b43d50() {}
    Vector3_s00b43d50(const Vector3T_s0049_cfd0& v) : Vector3T_s0049_cfd0(v) {}
    Vector3_s00b43d50& operator=(const Vector3_s00b43d50& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vector3_s00b43d50& operator=(const Vector3T_s0049_cfd0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct cSPMatrix3_s0049_cfd0 : Matrix33T_s0049_cfd0 {
    cSPMatrix3_s0049_cfd0() {}
    cSPMatrix3_s0049_cfd0(const Matrix33T_s0049_cfd0& m) : Matrix33T_s0049_cfd0(m) {}
};
struct cSPTransform_s00b43d50 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    Vector3_s00b43d50 mTranslation;
    float mScale;
    cSPMatrix3_s0049_cfd0 mRotation;
    void TransformVector(Vector3_s00b43d50* out);   // @ 0x49d640
};

// ---- small shared types ----
struct AllocTag_s0049_cfd0 { char c; };
struct bitset60_s0049_cfd0 {
    uint32_t mWord[2];
    bool test(uint32_t i) const {
        if (i < 60) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};

// ---- global float constants ----
static const float g_13f9428 = 0.001f;
extern "C" const float g_13ef56c = -0.001f;
static const float g_1485720 = 1.0f;
extern "C" const float g_1485548 = 1.5f;
static const float g_13eb1bc = -1.0f;
extern "C" const float g_1470f1c;

// ---- block types ----
struct TransformSource;
template<class T> struct AutoRefCount_s0049_cfd0 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    T& operator*() const { return *mpObject; }
    T* get() const { return mpObject; }
};
struct cSPEditorModel_s0049_cfd0;

struct BlockVec_s0049_cfd0 {
    TransformSource** mpBegin;
    TransformSource** mpEnd;
    TransformSource** mpCapacity;
    uint32_t mAllocator[2];
    BlockVec_s0049_cfd0(const AllocTag_s0049_cfd0&);                          // 0x540470
    ~BlockVec_s0049_cfd0();                                        // 0x453eb0
    void Clear();                                       // 0x453770
    void AssignFrom(const BlockVec_s0049_cfd0&);                   // 0x453f20
    void push_back(TransformSource* const& p);           // 0x4541f0
    int size() const { return (int)(mpEnd - mpBegin); }
    TransformSource*& operator[](int i) { return mpBegin[i]; }
};

struct cSPEditorModel_s0049_cfd0 : public SP::cSPEditorModel {
    void AddBlock(TransformSource* b, bool notify);      // 0x4abaf0
    void FUN_4adc20(int v);                             // 0x4adc20
};

struct Vector3BaseCopy_cfd0 {
    float x, y, z;
    Vector3BaseCopy_cfd0() {}
    __forceinline Vector3BaseCopy_cfd0(const Vector3BaseCopy_cfd0& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); } // 0x4098a0
};
struct Vector3Copy_cfd0 : Vector3BaseCopy_cfd0 {
    Vector3Copy_cfd0() {}
};
struct Vector3X_cfd0 {
    float x, y, z;
    Vector3X_cfd0() {}
    Vector3X_cfd0(const Vector3X_cfd0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cSPEditorSkinManager_s0049_cfd0 {
    bool PickSkin(int pickId, Vector3_s00b43d50 org, Vector3_s00b43d50 dir,
                  Vector3_s00b43d50* a, Vector3_s00b43d50* b, float* t, int c);   // 0x4c4a30
    bool PickSkin_Copy(int pickId, Vector3Copy_cfd0 org, Vector3Copy_cfd0 dir,
                       Vector3_s00b43d50* a, Vector3_s00b43d50* b, float* t, int c); // 0x4c4a30
    TransformSource* GetBlockOnSkin(int id, Vector3_s00b43d50 v);           // 0x4c4d30
};

struct TransformSource {
    virtual void _v0();
    char pad0[0x18 - 4];
    int mModelWorld;                             // +0x18
    char pad1c[0x28 - 0x1c];
    cSPEditorModel_s0049_cfd0* mpEditorModel;               // +0x28
    char pad2c[0x48 - 0x2c];
    Vector3_s00b43d50 mPosition;                        // +0x48
    char pad54[0x60 - 0x54];
    cSPMatrix3_s0049_cfd0 mOrientation;                     // +0x60
    char pad84[0xa8 - 0x84];
    cSPMatrix3_s0049_cfd0 mBaseOrientation;                 // +0xa8
    char padcc[0xf0 - 0xcc];
    cSPMatrix3_s0049_cfd0 mUserOrientation;                 // +0xf0
    char pad114[0x138 - 0x114];
    Vector3_s00b43d50 mSomeVec;                         // +0x138
    char pad144[0x1e0 - 0x144];
    float mMinUniformScale;                      // +0x1e0
    float mMaxUniformScale;                      // +0x1e4
    char pad1e8[0x33c - 0x1e8];
    AutoRefCount_s0049_cfd0<TransformSource> mParentBlock;   // +0x33c
    BlockVec_s0049_cfd0 mChildren;                          // +0x340
    char pad34c[0x3e0 - 0x354];
    AutoRefCount_s0049_cfd0<TransformSource> mPinTarget;     // +0x3e0
    char pad3e4[0x3f0 - 0x3e4];
    TransformSource* mAttachPoint;                // +0x3f0
    char pad3f4[0xdc8 - 0x3f4];
    bitset60_s0049_cfd0 mFlags;                             // +0xdc8

    int GetWorld() { return mModelWorld; }
    cSPEditorModel_s0049_cfd0* GetModel() { return mpEditorModel; }
    bool FUN_435c80();                                      // 0x435c80
    void SetFlag(int flag, bool value);                     // 0x435a10
    float GetScaleF();                                      // 0x435c00
    int GetSomeId();                                        // 0x4511d0
    void RecursiveFlagB();                                  // 0x44eea0
    void RecursiveFlagC();                                  // 0x44efb0
    void AddChild(TransformSource* child);                   // 0x438700
    __forceinline Vector3_s00b43d50* FUN_0043e080(Vector3_s00b43d50* out);              // 0x43e080
    void SetPosition(const Vector3_s00b43d50& p, bool notify);     // 0x448e90
    void SetOrientation(const cSPMatrix3_s0049_cfd0& m, bool notify);  // 0x449420
    void SetUserOrientation(cSPMatrix3_s0049_cfd0 m);                  // 0x43ffa0
    void SetSymmetrySign(int sign);                         // 0x44e980
    int GetSymmetrySign();                                  // 0x44f220
    float GetAnim();                                        // 0x43eed0
    __forceinline void SetAnim(float f);                                  // 0x43eb50
    void SetModelBasedOnSymmetrySign(int sign, bool mirror, bool recurse, int a, int b);  // 0x439110
    __forceinline void SetUniformScale(float v, int flag);                // 0x440090
};

// ---- helpers ----
Vector3_s00b43d50 FUN_0041daf0(const Vector3_s00b43d50& v, const cSPMatrix3_s0049_cfd0& m);   // @ 0x41daf0 (operator*)
Vector3_s00b43d50 FUN_0041db10(const Vector3_s00b43d50& a, const Vector3_s00b43d50& b);   // @ 0x41db10 (operator-)
Vector3_s00b43d50 FUN_0041dc10(const Vector3_s00b43d50& a, const Vector3_s00b43d50& b);   // @ 0x41dc10 (operator+)
cSPMatrix3_s0049_cfd0 Mat3Mul_cfd0(const cSPMatrix3_s0049_cfd0& a, const cSPMatrix3_s0049_cfd0& b);   // @ 0x41de20
__forceinline cSPMatrix3_s0049_cfd0* Matrix33_Convert_cfd0(cSPMatrix3_s0049_cfd0* out, const cSPMatrix3_s0049_cfd0* in) { return SameFunction<cSPMatrix3_s0049_cfd0* (*)(cSPMatrix3_s0049_cfd0*, const cSPMatrix3_s0049_cfd0*)>(&Matrix3_Transposed)(out, in); }  // @ 0x41ded0
__forceinline void ScaleVector(Vector3_s00b43d50* v, const float& s) { SameFunction<void (*)(Vector3_s00b43d50*, const float&)>(&ScaleInPlace)(v, s); }                  // @ 0x41dba0
void Vector3_Normalize_cfd0(Vector3_s00b43d50* out, const Vector3_s00b43d50* in);    // @ 0x436ce0
__forceinline float VectorLength_cfd0(const Vector3_s00b43d50& v) { return VectorLength((const void*)&v); }                          // @ 0x40ae50
void NegateX_cfd0(Vector3_s00b43d50* out, const Vector3_s00b43d50* in);              // @ 0x4a8f40
cSPMatrix3_s0049_cfd0 BuildFacingMatrix_cfd0(const cSPMatrix3_s0049_cfd0* in, unsigned char flip);  // @ 0x4a8e10
TransformSource* FUN_4a0b70_cfd0(int world, int id, float scale);       // @ 0x4a0b70
bool HasSymmetricLimb_cfd0(TransformSource* block);                    // @ 0x4a5fe0
void SetSymmetricBlocksUIState_cfd0(TransformSource* b, int a, int c); // @ 0x4a7f30
cSPMatrix3_s0049_cfd0* FUN_49c140_cfd0(cSPMatrix3_s0049_cfd0* out, TransformSource* block, Vector3_s00b43d50 v);   // @ 0x49c140
bool FUN_498470_cfd0(TransformSource* block, Vector3_s00b43d50* pos, cSPMatrix3_s0049_cfd0* a,
                cSPMatrix3_s0049_cfd0* b, int f0, float scale, int f1, int f2);           // @ 0x498470
void RepinBlockToTorso_cfd0(TransformSource* block, Vector3_s00b43d50 pos, cSPMatrix3_s0049_cfd0 orient, bool flag);  // @ 0x49fbd0

Vector3X_cfd0 SubVecX_cfd0(const Vector3_s00b43d50& a, const Vector3_s00b43d50& b); // @ 0x41db10
Vector3_s00b43d50 Normalize_cfd0(const Vector3_s00b43d50& v); // @ 0x436ce0
cSPMatrix3_s0049_cfd0 FUN_49c140_Val(TransformSource* block, Vector3_s00b43d50 v); // @ 0x49c140
static float AbsF_cfd0(float x) { return x < 0.0f ? -x : x; }

// ---- items of slice s0049cfd0 end

// ---- items of slice s0049ecf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0049_ecf0 {
    float x, y, z;
    Vector3T_s0049_ecf0() {}
    Vector3T_s0049_ecf0(const Vector3T_s0049_ecf0& v);                 // @ 0x4098a0
};
struct Matrix33T_s0049_ecf0 {
    Vector3T_s0049_ecf0 xAxis, yAxis, zAxis;
    Matrix33T_s0049_ecf0() {}
    Matrix33T_s0049_ecf0(const Matrix33T_s0049_ecf0& m);               // @ 0x41cb40
};
struct cSPMatrix3_s0049_ecf0 : Matrix33T_s0049_ecf0 {
    cSPMatrix3_s0049_ecf0() {}
    cSPMatrix3_s0049_ecf0(const cSPMatrix3_s0049_ecf0& m) : Matrix33T_s0049_ecf0(m) {}
    cSPMatrix3_s0049_ecf0& operator=(const Matrix33T_s0049_ecf0& m) { Matrix33T_s0049_ecf0::operator=(m); return *this; }
};
template<typename T> struct LimbVec_s0049_ecf0 {
    T* b; T* e; T* c; int allocPair[2];
    LimbVec_s0049_ecf0() { b = 0; e = 0; c = 0; }
    T* operator[](int i) { return b + i; }
};
struct cSPEditorBlock_s0049_ecf0 {
    virtual void _v0();
    char pad0[0x48 - 4];
    cSPVector3 mPosition;                        // +0x48
    char pad1[0xa8 - 0x54];
    cSPMatrix3_s0049_ecf0 mTorsoMat;                        // +0xa8
    void SetPosition(const cSPVector3& v, bool b);   // @ 0x448e90
    void SetOrientation(const cSPMatrix3_s0049_ecf0& m, bool b); // @ 0x449420
};
struct cSomeTracker {
    void AddVector(const cSPVector3& v);       // @ 0x44d4f0
};
Matrix33T_s0049_ecf0 M33_Transpose(const Matrix33T_s0049_ecf0& m);                              // @ 0x41ded0
Matrix33T_s0049_ecf0 operator*(const Matrix33T_s0049_ecf0& a, const Matrix33T_s0049_ecf0& b);              // @ 0x41de20
Vector3T_s0049_ecf0 operator*(const cSPVector3& v, const Matrix33T_s0049_ecf0& m);              // @ 0x41daf0
Vector3T_s0049_ecf0 operator-(const Vector3T_s0049_ecf0& a, const Vector3T_s0049_ecf0& b);                 // @ 0x41db10
Vector3T_s0049_ecf0 operator+(const Vector3T_s0049_ecf0& a, const Vector3T_s0049_ecf0& b);                 // @ 0x41dc10
// ---- items of slice s0049ecf0 end

// ---- items of slice s0049efc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0049_efc0 {
    float x, y, z;
    Vector3T_s0049_efc0() {}
    __forceinline Vector3T_s0049_efc0(const Vector3T_s0049_efc0& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }                         // 0x004098a0
};
struct cSPVector3_s0049_efc0 : Vector3T_s0049_efc0 {
    cSPVector3_s0049_efc0() {}
    cSPVector3_s0049_efc0(const cSPVector3_s0049_efc0& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0049_efc0(const Vector3T_s0049_efc0& v) { x = v.x; y = v.y; z = v.z; }
};
struct Matrix33T_s0049_efc0 {
    float m[3][3];
    Matrix33T_s0049_efc0();                                         // 0x00402ab0
};
struct Matrix3L : Matrix33T_s0049_efc0 {
    Matrix3L(const Matrix33T_s0049_efc0& o) { Matrix33T_s0049_efc0::operator=(o); }
};
struct cSPMatrix3_s0049_efc0 : Matrix33T_s0049_efc0 {
    cSPMatrix3_s0049_efc0(const Matrix33T_s0049_efc0& o) : Matrix33T_s0049_efc0(o) {}
};
Vector3T_s0049_efc0 operator-(const Vector3T_s0049_efc0& a, const Vector3T_s0049_efc0& b);     // 0x0041db10
Vector3T_s0049_efc0 operator+(const Vector3T_s0049_efc0& a, const Vector3T_s0049_efc0& b);     // 0x0041dc10
Vector3T_s0049_efc0 operator*(const Vector3T_s0049_efc0& v, const Matrix33T_s0049_efc0& m);    // 0x0041daf0
Matrix33T_s0049_efc0 operator*(const Matrix33T_s0049_efc0& a, const Matrix33T_s0049_efc0& b);  // 0x0041de20
Matrix33T_s0049_efc0 Inverse(const Matrix33T_s0049_efc0& m);                        // 0x0041ded0
Vector3T_s0049_efc0 Mirror(const Vector3T_s0049_efc0& v);                           // 0x004a8f40 (x -> -x)
Matrix33T_s0049_efc0 MirrorMatrix(const Matrix33T_s0049_efc0& m, int axis);         // 0x004a8e10
#define kZeroVector_s0049_efc0 (*(const Vector3T_s0049_efc0*)&kZeroVector)
template<unsigned N> struct bitset_s0049_efc0 {
    uint32_t mWord[(N + 31) / 32];
    bool test(unsigned i) const {
        if (i < N) {
            const uint32_t word = mWord[i / 32];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
namespace eastl {
template<class InputIterator, class T>
inline InputIterator find_s0049_efc0(InputIterator first, InputIterator last, const T& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}
}
struct cSPEditorBlock_s0049_efc0;
typedef EA::AutoRefCount<cSPEditorBlock_s0049_efc0> BlockRef_s0049_efc0;
struct SPAlloc_s0049_efc0 {
    uint32_t a, b;
    SPAlloc_s0049_efc0(const EditorAllocTag& t);                          // 0x00429360
};
struct BlockVec_s0049_efc0 {
    BlockRef_s0049_efc0* mpBegin;
    BlockRef_s0049_efc0* mpEnd;
    BlockRef_s0049_efc0* mpCapacity;
    SPAlloc_s0049_efc0 mAllocator;
    BlockVec_s0049_efc0(const EditorAllocTag& t = EditorAllocTag()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(t) {}
    ~BlockVec_s0049_efc0();                                         // 0x00453eb0
    void push_back(const BlockRef_s0049_efc0& v);                   // 0x004541f0
    BlockRef_s0049_efc0* begin() { return mpBegin; }
    BlockRef_s0049_efc0* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef_s0049_efc0& operator[](int i) { return mpBegin[i]; }
};
struct BlockVecX : BlockVec_s0049_efc0 {
    BlockVecX(const EditorAllocTag& t);                        // 0x00540470
};
struct cSPEditorModel_s0049_efc0 : RefObj {
};
struct cMWModel : RefObj {
    char pad4[0xc - 4];
    Vector3T_s0049_efc0 mOffset;                                    // +0x0c
};
struct cSPEditorBlock_s0049_efc0 : RefObj {
    char pad0[0x28 - 4];
    EA::AutoRefCount<cSPEditorModel_s0049_efc0> mpEditorModel;          // +0x28
    char pad2c[0x48 - 0x2c];
    cSPVector3_s0049_efc0 mPosition;                                // +0x48
    char pad54[0xa8 - 0x54];
    Matrix33T_s0049_efc0 mOrientation;                              // +0xa8
    char padcc[0x3e0 - 0xcc];
    EA::AutoRefCount<cSPEditorBlock_s0049_efc0> mpSymmetricBlock;       // +0x3e0
    char pad3e4[0x3f0 - 0x3e4];
    EA::AutoRefCount<cMWModel> mpSocketConnectorModel;       // +0x3f0
    char pad3f4[0xdc8 - 0x3f4];
    bitset_s0049_efc0<60> mFlags;                                   // +0xdc8

    int GetSymmetryIndex();                              // 0x0044f220
    __forceinline void SetPosition(const Vector3T_s0049_efc0& pos, bool notify);  // 0x00448e90
    void SetOrientation(const Matrix33T_s0049_efc0& m, bool notify);   // 0x00449420
};
void BuildPileList(cSPEditorBlock_s0049_efc0* block, BlockVec_s0049_efc0* list, bool b);            // 0x0048c790
bool GetSymmetricPile(cSPEditorBlock_s0049_efc0* block, BlockVec_s0049_efc0* list, bool b);         // 0x0049dd20
// ---- items of slice s0049efc0 end

#include "SP/cSPEditorBlockLimb.h"

// ---- items of slice s004a29a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kNegHalfPi = -1.5707964f;                    // 0x013ef57c (-pi/2)
struct rwVec3_s004a_29a0 {
    float x, y, z;
    rwVec3_s004a_29a0() {}
    __forceinline rwVec3_s004a_29a0(const rwVec3_s004a_29a0& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }                      // 0x004098a0
};
struct cSPVector3_s004a_29a0 : rwVec3_s004a_29a0 {
    cSPVector3_s004a_29a0() {}
    cSPVector3_s004a_29a0(const cSPVector3_s004a_29a0& v) : rwVec3_s004a_29a0(v) {}
};
rwVec3_s004a_29a0 operator-(const rwVec3_s004a_29a0& a, const rwVec3_s004a_29a0& b);   // 0x0041db10
struct Vec3_s004a_29a0 {
    float x, y, z;
    Vec3_s004a_29a0() {}
    Vec3_s004a_29a0(const Vec3_s004a_29a0& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_s004a_29a0(const rwVec3_s004a_29a0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cSPMatrix3_s004a_29a0 {
    rwVec3_s004a_29a0 r[3];
    cSPMatrix3_s004a_29a0(const cSPMatrix3_s004a_29a0& m);              // 0x0041cb40
    rwVec3_s004a_29a0& operator[](int i) { return r[i]; }
};
struct XForm2 {
    void SetA(int axis, float angle);    // 0x006baba0
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vec3_s004a_29a0 mTranslation;
    float mScale;
    cSPMatrix3_s004a_29a0 mRotation;
    XForm2();                                          // 0x00409930
    const cSPMatrix3_s004a_29a0& GetRotation() const { return mRotation; }
    void SetRotation(const cSPMatrix3_s004a_29a0& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void PreRotate(const Vec3_s004a_29a0& axis, float angle);     // 0x006baba0
};
template<class T> struct AutoRefCount_s004a_29a0 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct cCounted {
    uint32_t pad0[3];
    rwVec3_s004a_29a0 mPosition;                             // +0x0c
    uint32_t pad18[(0x40 - 0x18) / 4];
    int mRefCount;                                // +0x40
    void AddRef() { mRefCount = mRefCount + 1; }
    int Release();                               // 0x0040f360
};
template<class T> struct CountedRef {
    T* mpObject;
    CountedRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~CountedRef() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    const rwVec3_s004a_29a0& GetPosition() const { return mpObject->mPosition; }
};
struct cSPEditorBlockModel {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual void _v8();
    virtual rwVec3_s004a_29a0 GetPosition();             // +0x24
    virtual void _v10(); virtual void _v11();
    virtual void SetState(int a, int b);          // +0x30
};
void UpdateModelPaint(cSPEditorBlockModel* m, float delta);   // 0x00496b60
struct cSPEditorModel_s004a_29a0 : public SP::cSPEditorModel {
};
namespace SP { struct cSPEditorBlock_s0044_8380; } using ::SP::cSPEditorBlock_s0044_8380;
struct BlockVec_s004a_29a0 {
    AutoRefCount_s004a_29a0<cSPEditorBlock_s0044_8380>* mpBegin;
    AutoRefCount_s004a_29a0<cSPEditorBlock_s0044_8380>* mpEnd;
    AutoRefCount_s004a_29a0<cSPEditorBlock_s0044_8380>& operator[](int i) { return mpBegin[i]; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
namespace SP { struct cSPEditorBlock_s0044_8380 {
    virtual void _v0();
    uint32_t pad04[(0x28 - 4) / 4];
    cSPEditorModel_s004a_29a0* mpEditorModel;                // +0x28
    uint32_t pad2c[(0x48 - 0x2c) / 4];
    cSPVector3_s004a_29a0 mPosition;                         // +0x48
    uint32_t pad54[(0x60 - 0x54) / 4];
    cSPMatrix3_s004a_29a0 mOrientation;                      // +0x60
    uint32_t pad84[(0xa8 - 0x84) / 4];
    cSPMatrix3_s004a_29a0 mBaseOrientation;                  // +0xa8
    uint32_t padcc[(0x33c - 0xcc) / 4];
    AutoRefCount_s004a_29a0<cSPEditorBlock_s0044_8380> mParent;         // +0x33c
    BlockVec_s004a_29a0 mChildren;                           // +0x340
    uint32_t pad348[(0x3e0 - 0x348) / 4];
    AutoRefCount_s004a_29a0<cSPEditorBlock_s0044_8380> mPinTarget;      // +0x3e0
    uint32_t pad3e4[2];
    AutoRefCount_s004a_29a0<cSPEditorBlockModel> mModel;     // +0x3ec
    AutoRefCount_s004a_29a0<cCounted> mSocket;               // +0x3f0
    uint32_t pad3f4[(0xdc8 - 0x3f4) / 4];
    Bitset60 mFlags;                              // +0xdc8
    cSPEditorBlockModel* GetModel() const { return mModel; }
    bool GetBooleanAttribute(uint32_t id) const { return mFlags.test(id); }
    void SetBooleanAttribute(int id, bool v);     // 0x00435a10
    float GetSnapScale();                         // 0x0043eed0
    void SetVec194(cSPVector3_s004a_29a0 v);                     // 0x00451330
    void FUN_44ba20(int a, int b);                // 0x0044ba20
    void PinBlock(cSPEditorBlock_s0044_8380* b);             // 0x00438700
    void RecursiveFlagA();                        // 0x0044ede0
    bool HasChildWithFlag();                            // 0x00448c10
    int GetSymmetryIndex();                       // 0x0044f220
    int CalculateSymmetrySign();                  // 0x0044f240
    void SetModelBasedOnSymmetrySign(int sign, bool mirror, bool recurse, int a, int b);  // 0x00439110
    bool FUN_435c80();                            // 0x00435c80
    void SetPosition(const ::cSPVector3& pos, bool flag);   // @ 0x448e90
}; } 
struct cSPEditorLimbStructure_s0048_c030 {
    uint32_t pad[0x58 / 4];
    cSPEditorLimbStructure_s0048_c030();                     // 0x00488850
    ~cSPEditorLimbStructure_s0048_c030();                    // 0x00488900
    void BuildLimb(cSPEditorBlock_s0044_8380* root, int a, int b);   // 0x004891a0
    void FUN_48c030();                            // 0x0048c030
    void FixAllJoints();                          // 0x00489ae0
    void Rebuild();                               // 0x0048a4c0
    void FUN_488980();                            // 0x00488980
};
struct MsgArg { union { void* p; float f; }; uint32_t pad; };
struct BlockSnapMessage {
    MsgArg mArgs[3];
    int mFlags;
    MsgArg& operator[](int i) { return mArgs[i]; }
};
__forceinline IMessageManager* MessageManager_s004a_29a0() { return (IMessageManager*)SP::EditorEffects(); }                // 0x00401050
int CountSnapBlocks(cSPEditorBlock_s0044_8380* b, int flag); // 0x00491350
cSPMatrix3_s004a_29a0 BuildSymmetricOrientation(cSPMatrix3_s004a_29a0 m, int mode);   // 0x004a25f0
void RepinBlockToTorso(cSPEditorBlock_s0044_8380* b, Vec3_s004a_29a0 pos, cSPMatrix3_s004a_29a0 m, int flag);   // 0x0049fbd0
void SetSymmetricBlocksUIState(cSPEditorBlock_s0044_8380* b, int a, int c);   // 0x004a7f30
bool BlockBlocked(cSPEditorBlock_s0044_8380* b);               // 0x004a7e60
struct rwVec3_inl_s004a_29a0 {
    float x, y, z;
    rwVec3_inl_s004a_29a0() {}
    rwVec3_inl_s004a_29a0(const rwVec3_inl_s004a_29a0& v) { x = v.x; y = v.y; z = v.z; }
};
struct Matrix33T_s004a_29a0 {
    rwVec3_inl_s004a_29a0 r[3];
    Matrix33T_s004a_29a0() {}
    Matrix33T_s004a_29a0(const Matrix33T_s004a_29a0& m) {  // 0x0041cb40 (inline declined by cl)
        r[0] = rwVec3_inl_s004a_29a0(m.r[0]);
        r[1] = rwVec3_inl_s004a_29a0(m.r[1]);
        r[2] = rwVec3_inl_s004a_29a0(m.r[2]);
    }
};
struct cSPMatrix3Val_s004a_29a0 : Matrix33T_s004a_29a0 {
    cSPMatrix3Val_s004a_29a0() {}
    cSPMatrix3Val_s004a_29a0(const cSPMatrix3Val_s004a_29a0& m) : Matrix33T_s004a_29a0(m) {}
};
cSPMatrix3Val_s004a_29a0 BuildSymmetricOrientation(cSPMatrix3Val_s004a_29a0 m, int mode);   // 0x004a25f0
void RepinBlockToTorso(cSPEditorBlock_s0044_8380* b, Vec3_s004a_29a0 pos, cSPMatrix3Val_s004a_29a0 m, int flag);   // 0x0049fbd0
// ---- items of slice s004a29a0 end

// ---- items of slice s004a3760 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPEditorBlock_s004a_3760;
struct cSPEditorModel_s004a_3760;
struct UIntVecOut {
    cSPEditorBlock_s004a_3760** mpBegin;                // +0x0
    cSPEditorBlock_s004a_3760** mpEnd;                  // +0x4
    cSPEditorBlock_s004a_3760** mpCapacity;             // +0x8
    uint32_t mAlloc[2];                                 // +0xc
    UIntVecOut() {}
    UIntVecOut(const EditorAllocTag&);    // @ 0x540470
    __forceinline void Deallocate() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }                                  // @ 0x425990
    void push_back(cSPEditorBlock_s004a_3760* const& b);   // @ 0x454860
    void push_back(const uint32_t& v);                     // @ 0x454860
    uint32_t* erase(uint32_t* first, uint32_t* last);      // @ 0x4769b0
};
struct BlockVector_s004a_3760;
struct EaVector_s004a_3760 : UIntVecOut {
    EaVector_s004a_3760() {}
    EaVector_s004a_3760(const BlockVector_s004a_3760& o);   // 0x50d440
};
struct BlockVector_s004a_3760 : UIntVecOut {
    BlockVector_s004a_3760(const EditorAllocTag& a) : UIntVecOut(a) {}
    ~BlockVector_s004a_3760()
    {
        for (cSPEditorBlock_s004a_3760** it = mpBegin; it < mpEnd; ++it) { }
        Deallocate();
        ScratchSlots<3>();      // VectorBase::DeallocateSelf frame
    }
};
template<class T> struct AutoRefCount_s004a_3760 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
template<int N> struct bitset_s004a_3760 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
struct cSPEditorBlock_s004a_3760 {
    virtual void _v0();
    char pad0[0x33c - 4];
    AutoRefCount_s004a_3760<cSPEditorBlock_s004a_3760> mParentBlock;    // +0x33c
    char pad340[0x3e0 - 0x340];
    AutoRefCount_s004a_3760<cSPEditorBlock_s004a_3760> mPinTarget;      // +0x3e0
    char pad3e4[0xdc8 - 0x3e4];
    bitset_s004a_3760<60> mFlags;                       // +0xdc8
};
struct cSPEditorModel_s004a_3760 : public SP::cSPEditorModel {
};
// ---- items of slice s004a3760 end

#include "SP/cSPEditorBlockSpine.h"

#include "SP/cSPEditorBlockCollision.h"

// ---- items of slice s0049de30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s0049_de30 { float x, y, z; };          // raw struct (implicit copies = dword moves)
struct Vector3T_s0049_de30 : Vec3_s0049_de30 {
    Vector3T_s0049_de30() {}
    Vector3T_s0049_de30(const Vector3T_s0049_de30& v) { x = v.x; y = v.y; z = v.z; }
    float& operator[](int i) { return (&x)[i]; }
    float GetZ() const { return z; }
};
struct Matrix33T_s0049_de30 {
    Vector3T_s0049_de30 xAxis, yAxis, zAxis;
    Matrix33T_s0049_de30() {}
    __forceinline Matrix33T_s0049_de30(const Matrix33T_s0049_de30& m) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(m)); }        // 0x41cb40 (Matrix3::Assign)
};
struct Matrix33Const { float f[9]; };
extern Matrix33Const g_DefaultMatrix;    // 0x15d63a8
struct cSPVector3_s0049_de30 : Vector3T_s0049_de30 {
    cSPVector3_s0049_de30() {}
    cSPVector3_s0049_de30(const Vector3T_s0049_de30& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0049_de30(const cSPVector3_s0049_de30& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0049_de30& operator=(const cSPVector3_s0049_de30& v) { x = v.x; y = v.y; z = v.z; return *this; }
    cSPVector3_s0049_de30& operator=(const Vector3T_s0049_de30& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct cSPMatrix3_s0049_de30 : Matrix33T_s0049_de30 {
    cSPMatrix3_s0049_de30() {}
    cSPMatrix3_s0049_de30(const cSPMatrix3_s0049_de30& m) : Matrix33T_s0049_de30(m) {}
    cSPMatrix3_s0049_de30(const Matrix33Const& g);   // 0x449cc0
};
struct RawMat { float f[9]; };            // implicit-copy 36 bytes (rep movsd)
namespace eastl {
 struct sp_vector_allocator_s0049_de30 { sp_vector_allocator_s0049_de30() {} }; struct bitset60_s0049_de30 {
    uint32_t mWord[2];
    bool test(uint32_t i) const {
        if (i < 60) {
            uint32_t w = mWord[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
}; 
}
struct cSPEditorBlock_s0049_de30;
namespace EA {
template <class T> struct AutoRefCount_s0049_de30 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace mig5ac950 { struct PileList {   // eastl::vector<EA::AutoRefCount<cSPEditorBlock>, sp_vector_allocator>
    EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* mpBegin;
    EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* mpEnd;
    EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* mpCapacity;
    int mAllocator;
    PileList(const eastl::sp_vector_allocator_s0049_de30& a);                    // 0x00540470
    PileList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PileList();                                                      // 0x00453eb0
    EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>& operator[](int i) { return mpBegin[i]; }
    void erase(EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* first, EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* last);  // 0x00454280
}; } using ::mig5ac950::PileList;
struct RefCountTemplate_s0049_de30 {                // EA::RefCountTemplate<int> (at +4 of the owner)
    virtual ~RefCountTemplate_s0049_de30() {}
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    // Contains `delete this`, so cl declines to inline it, yet callers still reserve its frame.
    int Release()                                                        // 0x00453540
    {
        int r = mnRefCount-- - 1;
        if (r)
            return r;
        mnRefCount = 1;
        delete this;
        return 0;
    }
};
struct cSPEditorModel_s0049_de30 {
    int vt;
    RefCountTemplate_s0049_de30 rc;                 // +4
};
struct ModelRef_s0049_de30 {                        // EA::AutoRefCount<cSPEditorModel>
    cSPEditorModel_s0049_de30* mp;
    ModelRef_s0049_de30(cSPEditorModel_s0049_de30* p) : mp(p) { if (mp) mp->rc.AddRef(); }
    ~ModelRef_s0049_de30() { if (mp) mp->rc.Release(); }
    cSPEditorModel_s0049_de30* operator->() const { return mp; }
};
struct cSPEditorLimbStructure_s0049_de30 {
    char pad[0x58];
    cSPEditorLimbStructure_s0049_de30();                                            // 0x00488850
    ~cSPEditorLimbStructure_s0049_de30();                                           // 0x00488900
    void BuildLimb(cSPEditorBlock_s0049_de30* block, bool isBase, bool b);               // 0x004891a0
    void FixAllJoints();                                                 // 0x00489ae0
    void Clear();                                                        // 0x00488980
};
struct cSPEditorBlock_s0049_de30 {
    virtual int _v0();
    char pad04[0x28 - 4];
    cSPEditorModel_s0049_de30* mEditorModel;                // +0x28
    char pad2c[0x48 - 0x2c];
    cSPVector3_s0049_de30 mPosition;                        // +0x48
    Vec3_s0049_de30 mPrevPosition;                          // +0x54
    RawMat mOrientation;                         // +0x60
    RawMat mPrevOrientation;                     // +0x84
    RawMat mBaseOrientation;                     // +0xa8
    RawMat mPrevBaseOrientation;                 // +0xcc
    char pad0f0[0x1d8 - 0xf0];
    float mScale;                                // +0x1d8
    char pad1dc[0x33c - 0x1dc];
    cSPEditorBlock_s0049_de30* mSymmetricBlock;             // +0x33c
    PileList mChildren;                       // +0x340
    char pad350[0x3e0 - 0x350];
    cSPEditorBlock_s0049_de30* mLinkedBlock;                // +0x3e0
    char pad3e4[0xdc8 - 0x3e4];
    eastl::bitset60_s0049_de30 mFlags;                      // +0xdc8

    cSPEditorModel_s0049_de30* GetEditorModel() { return mEditorModel; }
    cSPEditorBlock_s0049_de30* GetLinkedBlock() { return mLinkedBlock; }
    cSPEditorBlock_s0049_de30* GetSymmetricBlock() { return mSymmetricBlock; }
    bool HasAnyBlockFlag();                                              // 0x00435d40
    void FUN_44c0e0(int* a, int* b, int* c);                             // 0x0044c0e0
};
bool FUN_4942b0(cSPEditorBlock_s0049_de30* block, cSPVector3_s0049_de30& out, cSPMatrix3_s0049_de30& orient, cSPVector3_s0049_de30 pos, bool a, bool b);  // 0x4942b0
cSPMatrix3_s0049_de30 FUN_49e880(cSPEditorBlock_s0049_de30* block, cSPMatrix3_s0049_de30 m);                                       // 0x49e880
void FUN_49de30(cSPEditorBlock_s0049_de30* block, float newScale, float oldScale, PileList* blocks, bool flag);  // 0x49de30
float ClampAndSetScale(cSPEditorBlock_s0049_de30* block, float value, bool clamp);                           // 0x49dca0
bool FUN_49dd20(cSPEditorBlock_s0049_de30* block, PileList* out, int flags);                              // 0x49dd20
void BuildPileList(cSPEditorBlock_s0049_de30* block, PileList* out, int flags);                           // 0x48c790
void RepinBlockToTorso(cSPEditorBlock_s0049_de30* block, cSPVector3_s0049_de30 pos, cSPMatrix3_s0049_de30 orient, int a);           // 0x49fbd0
cSPEditorBlock_s0049_de30* GetLimbRoot(cSPEditorBlock_s0049_de30* block);                                               // 0x4a5e10
cSPVector3_s0049_de30 FUN_4a06c0(cSPEditorBlock_s0049_de30* block);                                                     // 0x4a06c0
cSPVector3_s0049_de30 operator-(const Vec3_s0049_de30& a, const Vec3_s0049_de30& b);                                   // 0x41db10
cSPVector3_s0049_de30 operator+(const Vec3_s0049_de30& a, const Vec3_s0049_de30& b);                                   // 0x41dc10
cSPVector3_s0049_de30 operator*(const Vec3_s0049_de30& a, const float& s);                                        // 0x41dca0
cSPVector3_s0049_de30 operator/(const Vec3_s0049_de30& a, const float& s);                                        // 0x453880
cSPVector3_s0049_de30 operator*(const Vec3_s0049_de30& v, const cSPMatrix3_s0049_de30& m);                                   // 0x41daf0
cSPMatrix3_s0049_de30 Transposed(const cSPMatrix3_s0049_de30& m);                                                       // 0x41ded0
cSPVector3_s0049_de30 normalized_safe(const Vec3_s0049_de30& v);                                                              // 0x449c20
cSPVector3_s0049_de30 Cross(const Vec3_s0049_de30& a, const Vec3_s0049_de30& b);                                                   // 0x44e460
// ---- items of slice s0049de30 end

#include "SP/DirectionController.h"

// Additive by-value / AutoRefCount helpers for 0x004364a0 (DirectionController.h is unreserved)
struct Vector3Idx_s0043_64a0 : Vector3_s0043_64a0 {
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix3Val_s0043_64a0 {
    Vector3_s0043_64a0 r0, r1, r2;
    Vector3_s0043_64a0 Second() const { return r1; }
};
struct Transform56_s0043_64a0 {
    uint32_t data[14];
};
struct FrameInit_s0043_64a0 {
    uint32_t extra;
    Vector3_s0043_64a0 rows[3];
    FrameInit_s0043_64a0(uint32_t e) : extra(e) {}
};
Vector3_s0043_64a0  Vector3_Sub(const Vector3_s0043_64a0& a, const Vector3_s0043_64a0& b);                      // 0x0041DB10
Vector3_s0043_64a0  Vector3_Add(const Vector3_s0043_64a0& a, const Vector3_s0043_64a0& b);                      // 0x0041DC10
Vector3_s0043_64a0  Vector3_Mul(const Vector3_s0043_64a0& a, const float& s);                                   // 0x0041DCA0
Vector3_s0043_64a0  Vector3_Negate(const Vector3_s0043_64a0& v);                                                // 0x00422020
Vector3_s0043_64a0  Vector3_Combine2(const Vector3_s0043_64a0& a, const Matrix3Val_s0043_64a0& b);              // 0x0041DAF0
Matrix3Val_s0043_64a0 Vector3_ToLocal(const Matrix3Val_s0043_64a0& a);                                          // 0x0041DED0
void     Matrix_Store(const Transform56_s0043_64a0& a, Vector3_s0043_64a0* m);                                  // 0x0049EF80
Matrix3Val_s0043_64a0 RotateMat3(Vector3_s0043_64a0 a, Vector3_s0043_64a0 b, Vector3_s0043_64a0 c);             // 0x00499F10
struct TargetObjectVal_s0043_64a0 : TargetObject_s0043_64a0 {
    Matrix3Val_s0043_64a0 GetAxis();                      // thiscall, 0x004361C0
};
struct BasisHolderVal_s0043_64a0 : BasisHolder_s0043_64a0 {
    Transform56_s0043_64a0 GetMatrix();                   // thiscall, 0x004363D0
};
struct BasisPairVal_s0043_64a0 {
    BasisHolderVal_s0043_64a0* holder;
    EA::AutoRefCount<OrientationSource_s0043_64a0> source;
};
extern const float kZero;                                 // 0x01485378
float sqrtf_dc_00436ce0(float);
inline Vector3_s0043_64a0 Vector3_Normalize_00436ce0(const Vector3_s0043_64a0& v)  // 0x00436ce0
{
    float a = v.x * v.x + v.y * v.y + v.z * v.z;
    float b = sqrtf_dc_00436ce0(a);
    Vector3_s0043_64a0 r;
    r.x = v.x;
    r.y = v.y;
    r.z = v.z;
    return Vector3_Div(r, b);
}
inline float Vector3_Dot_s0043_64a0(const Vector3_s0043_64a0& a, const Vector3_s0043_64a0& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// ---- items of slice s00436d80 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace mig5ac950 { struct SnapPoint {
    float x, y, z;
    SnapPoint() {}
    SnapPoint(const SnapPoint& o) : x(o.x), y(o.y), z(o.z) {}
    SnapPoint& operator=(const SnapPoint& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return ((float*)this)[i]; }
}; } using ::mig5ac950::SnapPoint;
struct ModelPair { int b, a; };   // locals sharing one slot pair
struct Matrix3_s0043_6d80 {
    SnapPoint row[3];
};
struct BasisFrame {
    Matrix3_s0043_6d80 basis;
    SnapPoint pos;
};
struct Transform_s0043_6d80 {
    Matrix3_s0043_6d80 rot;
    SnapPoint pos;
    float extra[2];
};
SnapPoint VectorScale(const SnapPoint& v, const float& s);           // 0x41DCA0
SnapPoint VectorAdd(const SnapPoint& a, const SnapPoint& b);           // 0x41DC10
void MatrixApply(const Transform_s0043_6d80* t, Matrix3_s0043_6d80* m);                  // 0x49EF80 (cdecl)
template <class T>
struct PtrVector {
    T** begin_;
    T** end_;
    T** cap_;
    int size() const { return (int)(end_ - begin_); }
    T*& operator[](int i) { return *(begin_ + i); }
};
struct ModelData {
    uint32_t pad0[4];
    int fieldA;                  // +0x10
    uint32_t pad1;
    int fieldB;                  // +0x18
    int GetA() { return fieldA; }
    int GetB() { return fieldB; }
    Transform_s0043_6d80 GetTransform();    // 0x4363D0
    int FindLinked();            // 0x43C3D0 lives on the owner, see SnapBlock
};
struct Anchor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void GetBasis(Matrix3_s0043_6d80* out);   // +0xc
};
struct SnapBlock;
struct RWXform {
    void Attach(ModelData* model, Anchor* anchor, SnapPoint pos, void* a, void* b);   // 0x4E9050
    bool Call(ModelData* model, int id, bool flag);                                 // 0x4E9500
};
struct SnapBlock {
    uint32_t pad0[10];
    Anchor* anchorPtr;                      // +0x28
    uint32_t pad1[0x48 / 4 - 0x2c / 4];
    char blockA[0xa8 - 0x48];               // +0x48
    char blockB[0x33c - 0xa8];              // +0xa8
    ModelData* model;                       // +0x33c
    uint32_t pad2[(0x378 - 0x340) / 4];
    RWXform* physics;                       // +0x378
    uint32_t pad3[(0x3e0 - 0x37c) / 4];
    SnapBlock* child;                     // +0x3e0
    uint32_t pad4[(0x6cc - 0x3e4) / 4];
    PtrVector<Item> items;                  // +0x6cc

    ModelData* GetModel() { return model; }
    SnapBlock* GetChild() { return child; }
    int GetB() { return GetModel()->GetB(); }
    int GetA() { return GetModel()->GetA(); }
    Item* ItemAt(int i) { Item** p = items.begin_ + i; return *p; }

    void Fn4380a0(SnapPoint v, int zero);     // 0x4380A0
    void Fn437ff0(SnapPoint v, int zero);     // 0x437FF0
    void Fn438120(SnapPoint* v, int one);     // 0x438120
    void Fn4381e0(SnapPoint* v, int one);     // 0x4381E0
    void Fn437b00(SnapPoint a, SnapPoint b);    // 0x437B00
    Anchor* Fn4511f0();                     // 0x4511F0
    int Fn43c3d0(int x);                    // 0x43C3D0

    void SnapToAnchor(Anchor* anchor, SnapPoint offset);                       // 0x436D80
    void MoveTo(int id, SnapPoint a, SnapPoint b, bool flag);                    // 0x436FA0
    void Reposition(Anchor* anchor, SnapPoint a, SnapPoint b, bool flag);        // 0x4370A0
    void UpdateOthers(int skip, bool flag);                                  // 0x437310
};
// ---- items of slice s00436d80 end

// ---- items of slice s00437400 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char g_QueryId[];  // @ 0x00f9efc0
template <unsigned N> struct Bitset_s0043_7400 {
    uint32_t w[(N + 31) / 32];
    inline bool test(unsigned i) const {
        if (i < N) { uint32_t word = w[i >> 5]; return (word & (1u << (i % 32))) != 0; }
        return false;
    }
    inline uint32_t& Word(unsigned i) { return w[0]; }
    inline void set(unsigned i, bool v = true) {
        if (i < 32) { if (v) Word(i) |= 1u << (i % 32); else Word(i) &= ~(1u << (i % 32)); }
    }
};
// The base matrix copy (0x0041cb40) is defined inline: retail declines to expand it, and its row temporaries stay reserved in
// each caller's frame.
struct Row_s0049_ce40 { float x, y, z; };
struct RowValue_s0049_ce40 : Row_s0049_ce40 {
    RowValue_s0049_ce40(const Row_s0049_ce40& o) { x = o.x; y = o.y; z = o.z; }
};
struct Matrix33_s0049_ce40 {
    Row_s0049_ce40 xAxis, yAxis, zAxis;
    Matrix33_s0049_ce40() {}
    Matrix33_s0049_ce40(const Matrix33_s0049_ce40& m)                                // 0x0041cb40
    {
        xAxis = RowValue_s0049_ce40(m.xAxis);
        yAxis = RowValue_s0049_ce40(m.yAxis);
        zAxis = RowValue_s0049_ce40(m.zAxis);
    }
};
struct Matrix3_s0043_7400 : Matrix33_s0049_ce40 {
    Matrix3_s0043_7400() {}
    Matrix3_s0043_7400(const Matrix3_s0043_7400& o) : Matrix33_s0049_ce40(o) {}
    cSPVector3& Row(int i) { return (cSPVector3&)(&xAxis)[i]; }
};
struct IOwner {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual bool Query(const void* id);  // slot 7
};
struct StateNode {                // pointed to by SnapBlock::node
    int pad0;
    Bitset_s0043_7400<32> flags;             // bit 8 = state valid
    char pad[0x55];
    uint8_t state;                // +0x5d
};
struct Anchor_s0043_7400 {                   // pointed to by SnapBlock::anchor
    int pad;
    int ref;
    int Ref() { return ref; }
    void Compute(cSPVector3* v, Matrix3_s0043_7400* m);  // @ 0x004e95e0
};
struct SceneObject_s0043_7400 {
    int pad0[3];
    IOwner* owner;                // +0x0c
    StateNode* node;              // +0x10
    char pad1[0x33c - 0x14];
    SceneObject_s0043_7400* target;          // +0x33c
    char pad2[0x378 - 0x340];
    Anchor_s0043_7400* anchor;               // +0x378
    char pad3[0xdc8 - 0x37c];
    Bitset_s0043_7400<60> flags;             // +0xdc8

    StateNode* Nd() { return node; }
    Bitset_s0043_7400<32>* NodeFlags() { return &Nd()->flags; }
    SceneObject_s0043_7400* Target() { return target; }
    bool QueryOwner(IOwner* o) { o = owner; return o->Query(g_QueryId); }
    int GetStateA();              // @ 0x0044aa60
    int GetStateB();              // @ 0x0044aa80
    int GetId();                  // @ 0x0044e7e0

    void SyncTransform(bool p);          // @ 0x00437400
    void ClearNodeState();               // @ 0x00437890
    void SetNodeState(int s);            // @ 0x00437990
    void SetNodeStateChecked(int s, bool b);  // @ 0x00437a60
};
__forceinline cSPVector3* Vector3_Negate(cSPVector3* out, const cSPVector3* in) { return SameFunction<cSPVector3* (*)(cSPVector3*, const cSPVector3*)>(static_cast<Vec3NegFn>(&rw::math::fpu::operator-))(out, in); }               // @ 0x00422020
extern Matrix3_s0043_7400 BuildMatrix(SceneObject_s0043_7400* o, cSPVector3 v);                         // @ 0x0049c210
extern void ApplyTarget(SceneObject_s0043_7400* target, cSPVector3 v, Matrix3_s0043_7400 m, cSPVector3* pv, Matrix3_s0043_7400* pm, int id);  // @ 0x004928d0
extern bool Call(SceneObject_s0043_7400* o, cSPVector3* v, Matrix3_s0043_7400* m, cSPVector3 vv, int a, int b);  // @ 0x004942b0
extern void Finish(SceneObject_s0043_7400* o, cSPVector3 v, Matrix3_s0043_7400 m, int z);               // @ 0x0049fbd0
// ---- items of slice s00437400 end

// ---- items of slice s00437b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kScale10 = 10.0f;   // 10.0f at 0x01473c70
struct Matrix3_s0043_7b00 { float m[3][3]; };
   // POD triple
cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b);   // 0x0041db10
cSPVector3 operator*(const cSPVector3& a, const float& s);     // 0x0041dca0
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);   // 0x0041dc10
struct Bits60_s0043_7b00 {
    uint32_t w[2];
    bool test(unsigned pos) const {
        if (pos < 60) {
            uint32_t word = w[pos >> 5];
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
};
struct Bits32 {
    uint32_t v;
    uint32_t& _Getword(unsigned pos) { return v; }
    bool test(unsigned pos) const {
        if (pos < 32) {
            uint32_t word = v;
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
    void set(unsigned pos, bool val) {
        if (pos < 32) {
            if (val) _Getword(pos) |= (1u << (pos % 32));
            else     _Getword(pos) &= ~(1u << (pos % 32));
        }
    }
};
struct Model_s0043_7b00 {
    char pad0[4];
    Bits32 flags;       // 4
    char pad1[8];
    void SetFlag(bool v);   // 0x00437f70
    bool GetFlag() { return flags.test(0); }
};
struct Entity_s0043_7b00 {
    char pad0[0x10];
    Model_s0043_7b00* mModel;      // 0x10
    char pad1[0xdc8 - 0x14];
    Bits60_s0043_7b00 mFlags;      // 0xdc8
    Matrix3_s0043_7b00* GetRotation(Matrix3_s0043_7b00* out);   // 0x004361c0
    Model_s0043_7b00* GetModel() const { return mModel; }
    void Attach(struct Tracker_s0043_7b00* t);       // 0x00438700
};
struct Target;
struct Vec3List { rw::math::fpu::Vector3Template<float, 0>* b; rw::math::fpu::Vector3Template<float, 0>* e; rw::math::fpu::Vector3Template<float, 0>* c; bool IsEmpty(); };   // 0x00526430
struct Cont { Cont(const SocketAllocTag& a); int x, y; };    // 0x00429360
struct QueryBase {
    int a, b, c;
    Cont cont;
    QueryBase(const SocketAllocTag& al) : a(0), b(0), c(0), cont(al) {}
};
struct Query : QueryBase {
    Query(const SocketAllocTag& al = SocketAllocTag()) : QueryBase(al) {}
    ~Query();                          // 0x00453eb0
    void Add(Entity_s0043_7b00** e);              // 0x004541f0
};
struct Target {
    char pad0[4];
    int mId;                            // 4
    int GetId() const { return mId; }
    bool Call(Entity_s0043_7b00* e, int part, bool flag);   // 0x004e9500
};
struct Hull { int a, b, c; };
struct Ctx { void ComputeHull(Hull* out); };      // 0x00440b90
Entity_s0043_7b00* __cdecl Raycast(Query* q, cSPVector3 from, cSPVector3 dir, cSPVector3* hitPos, cSPVector3* normal, int* part, bool* flag, int zero); // 0x004a4840
struct Tracker_s0043_7b00 {
    char pad0[0x48];
    cSPVector3 mOrigin;            // 0x48
    char pad1[0x33c - 0x54];
    Entity_s0043_7b00* mEntity;            // 0x33c
    char pad2[0x378 - 0x340];
    Target* mTarget;     // 0x378
    char pad3[0x3a0 - 0x37c];
    cSPVector3 mOffsetA;           // 0x3a0
    cSPVector3 mOffsetB;           // 0x3ac
    char pad4[0x3c0 - 0x3b8];
    int mKind;                  // 0x3c0
    char pad5[0x3cc - 0x3c4];
    cSPVector3 mVecC;              // 0x3cc
    char pad6[0xa44 - 0x3d8];
    Vec3List mListA;            // 0xa44
    char pad7[0xb34 - 0xa50];
    Vec3List mListB;            // 0xb34

    Entity_s0043_7b00* GetEntity() const { return mEntity; }

    bool Place(cSPVector3 a, cSPVector3 b);            // 0x00437b00
    void SetOffsetA(cSPVector3 v, bool abs);        // 0x00437ff0
    void SetOffsetB(cSPVector3 v, bool abs);        // 0x004380a0
    __forceinline cSPVector3 GetOffsetA(bool abs); // 0x00438120
    __forceinline cSPVector3 GetOffsetB(bool abs); // 0x004381e0
    void SetVecC(cSPVector3 v);                     // 0x00438270
    bool HasRelevantPoints(Ctx* ctx);            // 0x004382a0
    bool HasRelevantPoints2(Ctx* ctx);           // 0x00438420
    void ApplyHit(int owner, cSPVector3 pos, cSPVector3 dir, bool f);  // 0x004370a0
    int GetKind() const { return mKind; }
};
// ---- items of slice s00437b00 end

// ---- items of slice s00480320 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3Copyable : cSPVector3 {
    Vector3Copyable(const cSPVector3& o);                          // 0x004098a0
};
Vector3Copyable::Vector3Copyable(const cSPVector3& o) { x = o.x; y = o.y; z = o.z; }
cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b);          // 0x0041db10
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);          // 0x0041dc10
cSPVector3 operator*(const cSPVector3& a, const float& s);            // 0x0041dca0
cSPVector3 operator*(const float& s, const cSPVector3& a);            // 0x0041de40
float   Dot3(const cSPVector3& a, const cSPVector3& b);               // 0x00455cc0
cSPVector3 Normalize(const cSPVector3& v);                            // 0x00436ce0
inline float AbsF(float v) { return fabsf(v); }
struct cSPMatrix3_s0048_0320 {
    cSPVector3 xAxis, yAxis, zAxis;                                // 3 rows, 0x24 bytes
    cSPMatrix3_s0048_0320() {}
    cSPMatrix3_s0048_0320(const cSPMatrix3_s0048_0320& o);                            // 0x0041cb40
};
extern const cSPMatrix3_s0048_0320 kIdentityMatrix;                        // 0x015d4ea8
extern const cSPVector3 kZeroVector_s0048_0320;                               // 0x015d4fd8
struct cSPTransform_s0048_0320 {
    unsigned short mFlags;                                      // +0
    unsigned short mModificationCount;                          // +2
    cSPVector3 mTranslation;                                       // +4
    float mScale;                                               // +0x10
    cSPMatrix3_s0048_0320 mRotation;                                       // +0x14
    cSPTransform_s0048_0320();                                             // 0x00409930
    void SetIdentity()
    {
        mRotation = kIdentityMatrix;                            // 0x015d4ea8
        mScale = 1.0f;
        mTranslation = kZeroVector_s0048_0320;                  // 0x015d4fd8
        mFlags = 0;
        mModificationCount = 0;
    }
};
struct BoundingBoxF {
    cSPVector3 mMin;                                               // +0
    cSPVector3 mMax;                                               // +0xc
    cSPVector3& GetCenter(cSPVector3& out) const;                     // 0x00409b90
    void TransformBy(const cSPTransform_s0048_0320& t);                    // 0x00409dd0
};
namespace SP {
}


namespace SP { using ::RetailEditorBlock;
}
namespace SP {
struct cModelDeformationHandle_s0048_0320 {
    unsigned int mHandleType;                                   // +0
    cSPTransform_s0048_0320 mTransform;                                    // +4
    unsigned int mAnimationID;                                  // +0x3c
    cSPVector3 mStartPt;                                           // +0x40
    cSPVector3 mEndPt;                                             // +0x4c
    float mRestVal;                                             // +0x58
};
}
namespace SP {
class cSPEditorHandle_s0048_0320 {
public:
    virtual void v00();
    char pad04[0x0c - 0x04];
    void* mPropList;                                            // +0x0c
    RetailEditorBlock* mBlock;                                     // +0x10
    char pad14[0x50 - 0x14];
};
}
namespace SP {
class Handle : public cSPEditorHandle_s0048_0320 { public:
    cModelDeformationHandle_s0048_0320 mData;                              // +0x50
    unsigned int mPinningType;                                  // +0xac
    unsigned int mAxisToIgnore;                                 // +0xb0
    void* mSymmetricHandle;                                     // +0xb4
    cSPVector3 mPickOrigin;                                        // +0xb8
    cSPVector3 mPickDirection;                                     // +0xc4
    cSPVector3 mHandleStart;                                       // +0xd0
    cSPVector3 mHandleEnd;                                         // +0xdc
    cSPVector3 mHandleStartLocal;                                  // +0xe8
    cSPVector3 mHandleEndLocal;                                    // +0xf4
    cSPVector3 mBlockPositionForPicking;                           // +0x100
    cSPVector3 mBlockPickReference;                                // +0x10c
    bool mSetPickData;                                          // +0x118

    void SetPickOffset(float offset);                           // 0x004809c0
    void SetPickData();                                         // 0x00480cf0
};
}
// ---- items of slice s00480320 end

// ---- items of slice s00485b90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_5b90 {
    float x, y, z;
    Vector3T_s0048_5b90() {}
    Vector3T_s0048_5b90(const Vector3T_s0048_5b90& v);                                    // 0x004098A0
    Vector3T_s0048_5b90& operator=(const Vector3T_s0048_5b90& v);                         // 0x004098A0
    float& operator[](int i) { return (&x)[i]; }
};
struct cSPVector3_s0048_5b90 : Vector3T_s0048_5b90 {
    cSPVector3_s0048_5b90() {}
    cSPVector3_s0048_5b90(const cSPVector3_s0048_5b90& v) : Vector3T_s0048_5b90(v) {}
    cSPVector3_s0048_5b90(const Vector3T_s0048_5b90& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    cSPVector3_s0048_5b90& operator=(const Vector3T_s0048_5b90& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Matrix33T_s0048_5b90 {
    Vector3T_s0048_5b90 xAxis;
    Vector3T_s0048_5b90 yAxis;
    Vector3T_s0048_5b90 zAxis;
    Matrix33T_s0048_5b90() {}
    Matrix33T_s0048_5b90(const Matrix33T_s0048_5b90& m);                                  // 0x0041CB40
};
struct cSPMatrix3_s0048_5b90 : Matrix33T_s0048_5b90 {
    cSPMatrix3_s0048_5b90() {}
    cSPMatrix3_s0048_5b90(const cSPMatrix3_s0048_5b90& m);                                // 0x00449CC0
};
Vector3T_s0048_5b90 operator-(const Vector3T_s0048_5b90& a, const Vector3T_s0048_5b90& b);           // 0x0041DB10
Vector3T_s0048_5b90 operator+(const Vector3T_s0048_5b90& a, const Vector3T_s0048_5b90& b);           // 0x0041DC10
Vector3T_s0048_5b90 operator*(const Vector3T_s0048_5b90& v, const float& s);              // 0x0041DCA0
Vector3T_s0048_5b90 operator*(const float& s, const Vector3T_s0048_5b90& v);              // 0x0041DE40
Vector3T_s0048_5b90 operator/(const Vector3T_s0048_5b90& v, const float& s);              // 0x00453880
__forceinline float VectorLength(const Vector3T_s0048_5b90& v) { return VectorLength((const void*)&v); }                              // 0x0040AE50
Vector3T_s0048_5b90 normalized_safe(const Vector3T_s0048_5b90& v);                        // 0x00449C20
template<class T> struct AutoRefCount_s0048_5b90 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
template<class T> struct vector_s0048_5b90 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
};
template<int N> struct bitset_s0048_5b90 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
struct Mat33 { float m[9]; };
struct Transform_s0048_5b90 {
    unsigned short mFlags;      // +0x00  bit0 = scaled, bit1 = rotated, bit2 = translated
    unsigned short mVersion;    // +0x02  bumped on every change
    cSPVector3  mPos;                 // +0x04
    float mScale;               // +0x10
    Mat33 mRot;                 // +0x14
    Transform_s0048_5b90();                // 0x00409930
};
struct cSPBoundingBox_s0048_5b90 {
    cSPVector3 mMin;                  // +0x00
    cSPVector3 mMax;                  // +0x0c
    void TransformBy(const Transform_s0048_5b90& t);   // 0x00409DD0
};
struct cSPEditorModel_s0048_5b90 : public SP::cSPEditorModel {
};
struct cSPEditorBlock_s0048_5b90 {
    char pad00[0x28];
    cSPEditorModel_s0048_5b90* mEditorModel;                                   // +0x28
    char pad2c[0x48 - 0x2c];
    Vector3T_s0048_5b90 mPosition;                                             // +0x48
    char pad1[0xa8 - 0x54];
    cSPMatrix3_s0048_5b90 mOrientation;                                        // +0xa8
    char pad2[0x340 - 0xcc];
    vector_s0048_5b90<AutoRefCount_s0048_5b90<cSPEditorBlock_s0048_5b90> > mSymmetricBlocks;         // +0x340
    char pad3[0x3ec - 0x350];
    void* mSkin;                                                    // +0x3ec
    char pad4[0xdc8 - 0x3f0];
    bitset_s0048_5b90<60> mFlags;                                              // +0xdc8
    __forceinline float GetRadius();                                              // 0x0043EED0
    cSPBoundingBox_s0048_5b90 GetBBox(bool a, bool b, bool c);                 // 0x0044AE00
    float F_43f250();                                           // 0x0043F250
};
namespace SP {
namespace EditorUtils {
void RepinBlockToTorso(cSPEditorBlock_s0048_5b90* block, cSPVector3_s0048_5b90 pos, cSPMatrix3_s0048_5b90 orient, int flags);   // 0x0049FBD0
void RepinBlockToTorso(cSPEditorBlock_s0048_5b90* block, Vector3T_s0048_5b90 pos, cSPMatrix3_s0048_5b90 orient, int flags);   // 0x0049FBD0
}
}
struct HandleRef { cSPEditorBlock_s0048_5b90* mBlock; };
struct RotationRing {
    cSPEditorBlock_s0048_5b90* mBlock;                 // +0x00
    int   pad4;
    vector_s0048_5b90<HandleRef*> mHandles;            // +0x08
    uint32_t pad18;                         // +0x18
    cSPVector3  mField1c;                         // +0x1c

    cSPVector3_s0048_5b90* ComputeDistance(cSPVector3_s0048_5b90* out);   // 0x485b90
    float ComputeBoundingRadius();                  // 0x485eb0
    void  UpdateBig(float rA, float rB);            // 0x4860b0
    Mat33 FUN_00488600(int index);                  // 0x488600
};
static inline float Dot_s0048_5b90(const Vector3T_s0048_5b90& a, const Vector3T_s0048_5b90& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline float Lerp(float a, float b, float t)
{
    float d = b - a;
    d *= t;
    return a + d;
}
inline float fabsf_s0048_5b90(float x) { return (float)fabs((double)x); }   // float wrapper as in math.h: the 0x00485b90 call keeps an inline-parameter temp
// ---- items of slice s00485b90 end

// ---- items of slice s00486910 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_6910 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s0048_6910() {}
    Vector3T_s0048_6910(const Vector3T_s0048_6910& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s0048_6910 : Vector3T_s0048_6910 {
    cSPVector3_s0048_6910() {}
    cSPVector3_s0048_6910(const Vector3T_s0048_6910& v) : Vector3T_s0048_6910(v) {}
    cSPVector3_s0048_6910& operator=(const Vector3T_s0048_6910& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s0048_6910 operator-(const Vector3T_s0048_6910& a, const Vector3T_s0048_6910& b);    // @ 0x41db10
Vector3T_s0048_6910 operator+(const Vector3T_s0048_6910& a, const Vector3T_s0048_6910& b);    // @ 0x41dc10
Vector3T_s0048_6910 operator*(const Vector3T_s0048_6910& v, const float& s);       // @ 0x41dca0
__forceinline bool operator!=(const Vector3T_s0048_6910& a, const Vector3T_s0048_6910& b) { return SameFunction<bool (*)(const Vector3T_s0048_6910&, const Vector3T_s0048_6910&)>(static_cast<Vec3NeFn>(&rw::math::fpu::operator!=))(a, b); }  // 0x0041dd30
__forceinline float VectorLength(const cSPVector3_s0048_6910& v) { return VectorLength((const void*)&v); }                       // @ 0x40ae50
__forceinline void NormalizedSafe(cSPVector3_s0048_6910* out, const cSPVector3_s0048_6910& v) { ::SP::normalized_safe(SamePointer<rw::math::fpu::Vector3Template<float, 0> >(out), SamePointer<const rw::math::fpu::Vector3Template<float, 0> >(&v)); }  // @ 0x449c20
template<class T> struct vector_s0048_6910 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];   // +0x14
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;                          // @ 0x526430
    void push_back(const T& v);                  // @ 0x454860
    void eraseOne(T* it);                        // @ 0x48c720
};
template<int N> struct bitset_s0048_6910 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) return (mWord[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
    // The same test with the word and the result kept in locals, as retail's unoptimized callers show it.
    bool Test(uint32_t i) const {
        uint32_t w;
        bool r;
        if (i < N) {
            w = mWord[i >> 5];
            r = (w & (1u << (i % 32))) != 0;
        } else {
            r = false;
        }
        return r;
    }
};
namespace SP {
class IMessageManager;
}
namespace SP {
class cSPEditorLimbJoint_s0048_6910;
}
namespace SP {
class cSPEditorModel_s0048_6910 { public:
    char pad0[0x38];
    float mScale;                               // +0x38
    float mX3c;                                 // +0x3c
    float mX40;                                 // +0x40
    float mX44;                                 // +0x44
    float F_7f9410();                           // @ 0x7f9410
    IMessageManager* FindNearestFlag7Block(cSPVector3_s0048_6910 pos);          // @ 0x4ac480
};
}
namespace SP {
class IMessageManager { public: bool HasZeroKey(int);
    virtual void _v0();
    virtual int Release();
    char pad0[0x28 - 4];
    cSPEditorModel_s0048_6910* mEditorModel;               // +0x28
    cSPEditorModel_s0048_6910* GetEditorModel() const { return mEditorModel; }
    char pad1[0x48 - 0x2c];
    cSPVector3_s0048_6910 mPosition;                       // +0x48
    const cSPVector3_s0048_6910& GetPosition() const { return mPosition; }
    char pad2[0x33c - 0x54];
    IMessageManager* mLink33c;                   // +0x33c
    char pad3[0xdc8 - 0x340];
    bitset_s0048_6910<60> mFlags;                          // +0xdc8

    bool IsLimbPart();                                                   // @ 0x435c80
    void SetFlag(int index, bool value);                                 // @ 0x435a10
    float GetRadius();                                                   // @ 0x43f250
    void AddChildBlock(IMessageManager* e);                                // @ 0x438700
    void RefreshLinked(IMessageManager* e);                               // @ 0x438a40
    void F_43f5b0(cSPVector3_s0048_6910* out, cSPVector3_s0048_6910 pos, cSPEditorLimbJoint_s0048_6910* invalid); // @ 0x43f5b0
    bool FindEntry(struct KeyOwner* owner, int type);   // @ 0x438440
    void SetLink3e0(IMessageManager* p);   // @ 0x438cc0
};
}
namespace SP {
float GetExactSkinRadius(IMessageManager* block);                 // @ 0x4a5bd0
}
namespace SP {
cSPVector3_s0048_6910 GetSkinTip(IMessageManager* block);                    // @ 0x4a5d10
}
namespace SP {
}
namespace SP {
bool FUN_004974e0(IMessageManager* self, cSPVector3_s0048_6910 pos, cSPVector3_s0048_6910* out,
                  bool* flag, float f, int i);                   // @ 0x4974e0
}
namespace SP {
class cSPEditorLimbJoint_s0048_6910 { public:
    IMessageManager* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_6910* mUpperJoint;            // +0x04
    vector_s0048_6910<cSPEditorLimbJoint_s0048_6910*> mLowerJoints;   // +0x08
    cSPVector3_s0048_6910 mTargetPosition;                 // +0x1c
    cSPVector3_s0048_6910 mOriginalPosition;               // +0x28
    cSPVector3_s0048_6910 mPositionAtCreation;             // +0x34
    cSPVector3_s0048_6910 mTargetOffset;                   // +0x40
    cSPVector3_s0048_6910 mOriginalOffset;                 // +0x4c
    cSPVector3_s0048_6910 mCreationOffset;                 // +0x58

    bool UpdateLength(bool b);                                          // @ 0x486910
    bool IsValid();                                                     // @ 0x486d40
    bool Fix(cSPEditorLimbJoint_s0048_6910* invalid);                              // @ 0x486e70
    void F_486f50(cSPVector3_s0048_6910 pos);                                      // @ 0x486f50
    void AddLowerJoint(cSPEditorLimbJoint_s0048_6910* child);                      // @ 0x487040
    void RemoveLowerJoint(cSPEditorLimbJoint_s0048_6910* child);                   // @ 0x487090
    void F_487140(cSPEditorLimbJoint_s0048_6910* child);                           // @ 0x487140
    void F_487290(cSPEditorLimbJoint_s0048_6910* child);                           // @ 0x487290
    float GetLength();                                                  // @ 0x4873d0
    int Sign(bool recurse);                                             // @ 0x4874c0
    int SignFromBlock(bool recurse);                                    // @ 0x4876b0
    void SetTargetPosition(cSPVector3_s0048_6910 pos);                             // @ 0x485930
    void Move(cSPVector3_s0048_6910 delta, bool relative);                         // @ 0x485960
    void Translate(cSPVector3_s0048_6910 delta);                                   // @ 0x485af0
    void F_485b90(cSPVector3_s0048_6910* out);                                     // @ 0x485b90
};
}
// ---- items of slice s00486910 end

// ---- items of slice s00487850 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_7850 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s0048_7850() {}
    Vector3T_s0048_7850(const Vector3T_s0048_7850& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s0048_7850 {
    Vector3T_s0048_7850 xAxis, yAxis, zAxis;
};
struct cSPVector3_s0048_7850 : Vector3T_s0048_7850 {
    cSPVector3_s0048_7850() {}
    cSPVector3_s0048_7850(const Vector3T_s0048_7850& v) : Vector3T_s0048_7850(v) {}
    cSPVector3_s0048_7850& operator=(const Vector3T_s0048_7850& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s0048_7850 operator-(const Vector3T_s0048_7850& v);                        // @ 0x422020 (negate)
Vector3T_s0048_7850 operator-(const Vector3T_s0048_7850& a, const Vector3T_s0048_7850& b);    // @ 0x41db10
Vector3T_s0048_7850 operator+(const Vector3T_s0048_7850& a, const Vector3T_s0048_7850& b);    // @ 0x41dc10
Vector3T_s0048_7850 operator*(const Vector3T_s0048_7850& v, const float& s);       // @ 0x41dca0
__forceinline cSPVector3_s0048_7850 Normalize(const Vector3T_s0048_7850& v) { return SameFunction<cSPVector3_s0048_7850 (*)(const Vector3T_s0048_7850&)>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(v); }                     // @ 0x436ce0
cSPVector3_s0048_7850 Cross(const Vector3T_s0048_7850& a, const Vector3T_s0048_7850& b);      // @ 0x44e460
float Dot3(const Vector3T_s0048_7850& v);                               // @ 0x4885d0
extern cSPVector3_s0048_7850 DAT_015d5db8;                              // @ 0x15d5db8
extern cSPVector3_s0048_7850 DAT_015d5e00;                              // @ 0x15d5e00
typedef rw::math::fpu::Vector3Template<float, 0> LimbVectorBase;
// The joint's vectors.  Retail expands the conversion from a base vector in place and calls the copy constructor.
struct LimbVector3 : LimbVectorBase {
    LimbVector3() {}
    LimbVector3(const LimbVectorBase& v) { x = v.x; y = v.y; z = v.z; }
    LimbVector3(const LimbVector3& v);                      // 0x004098a0
    LimbVector3(const LimbVectorBase& v, int) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }   // the copy constructor, called from a constructor expanded in place
};
inline float SumOfThree(float a, float b, float c) { return a + b + c; }
LimbVector3 LimbCross(const LimbVectorBase& a, const LimbVectorBase& b);   // 0x0044e460
LimbVector3 LimbNormalize(const LimbVectorBase& v);                       // 0x00436ce0
struct LimbRotation {
    LimbVectorBase mRows[3];
    const LimbVectorBase& operator[](int i) const { return mRows[i]; }
};
template<class T> struct vector_s0048_7850 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    T& front() { return *mpBegin; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;                          // @ 0x526430
};
template<int N> struct bitset_s0048_7850 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) return (mWord[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s0048_7850;
}
namespace SP {
class cSPEditorLimbJoint_s0048_7850;
}
namespace SP {
class cSPEditorBlock_s0048_7850 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x28 - 4];
    void* mEditorModel;                         // +0x28
    char pad1[0x48 - 0x2c];
    cSPVector3_s0048_7850 mPosition;                       // +0x48
    char pad2[0x60 - 0x54];
    Matrix33T_s0048_7850 mOrientation;                     // +0x60
    char pad3[0x33c - 0x84];
    cSPEditorBlock_s0048_7850* mLink33c;                   // +0x33c
    char pad4[0xdc8 - 0x340];
    bitset_s0048_7850<60> mFlags;                          // +0xdc8
    bool F_44c030();                            // @ 0x44c030
    cSPVector3_s0048_7850 F_43e080();                      // @ 0x43e080
    const LimbRotation& GetOrientation() const { return (const LimbRotation&)mOrientation; }
};
}
namespace SP {
class cSPEditorLimbJoint_s0048_7850 { public:
    cSPEditorBlock_s0048_7850* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_7850* mUpperJoint;            // +0x04
    vector_s0048_7850<cSPEditorLimbJoint_s0048_7850*> mLowerJoints;   // +0x08
    cSPVector3_s0048_7850 mTargetPosition;                 // +0x1c
    cSPVector3_s0048_7850 mOriginalPosition;               // +0x28
    cSPVector3_s0048_7850 mPositionAtCreation;             // +0x34

    cSPEditorLimbJoint_s0048_7850* FindFirstLimbLowerJoint();      // @ 0x487850
    cSPVector3_s0048_7850 GetLowerDirection(int mode);             // @ 0x4878e0
    cSPVector3_s0048_7850 GetUpperDirection(int mode);             // @ 0x487e90
    LimbVector3 GetUpVector(bool b);                               // @ 0x488100
    const LimbVectorBase& LowerPosition(uint32_t i) const { return (const LimbVectorBase&)mLowerJoints.mpBegin[i]->mTargetPosition; }
    int Sign(bool recurse);                             // @ 0x4874c0 (slice 76)
};
}
// ---- items of slice s00487850 end

// ---- items of slice s00488600 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_8600 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s0048_8600() {}
    Vector3T_s0048_8600(const Vector3T_s0048_8600& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s0048_8600 {                              // rw::math::fpu::Matrix33Template<float,0>
    Vector3T_s0048_8600 xAxis, yAxis, zAxis;
};
struct cSPMatrix3_s0048_8600 : Matrix33T_s0048_8600 {
    static const cSPMatrix3_s0048_8600 IDENTITY;           // @ 0x15d5908
};
struct cSPVector3_s0048_8600 : Vector3T_s0048_8600 {
    cSPVector3_s0048_8600() {}
    cSPVector3_s0048_8600(const Vector3T_s0048_8600& v) : Vector3T_s0048_8600(v) {}
    cSPVector3_s0048_8600& operator=(const Vector3T_s0048_8600& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float Dot(const Vector3T_s0048_8600& v) const { return x * v.x + y * v.y + z * v.z; }
};
Vector3T_s0048_8600 operator*(const Vector3T_s0048_8600& v, const Matrix33T_s0048_8600& m);   // @ 0x41daf0
Vector3T_s0048_8600 operator-(const Vector3T_s0048_8600& v);                       // @ 0x422020
Vector3T_s0048_8600 operator+(const Vector3T_s0048_8600& a, const Vector3T_s0048_8600& b);    // @ 0x41dc10
template<class T> struct AutoRefCount_s0048_8600 {
    T* mpObject;
    ~AutoRefCount_s0048_8600() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct CtorSlots_s0048_8600 { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct AutoRefCount_s0048_8600;
template<class T> struct CtorSlots_s0048_8600<AutoRefCount_s0048_8600<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase_s0048_8600 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase_s0048_8600() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots_s0048_8600<T>::Reserve(); }
    __forceinline ~VectorBase_s0048_8600() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }                                           // @ 0x425990 (shared)
};
template<class T> struct vector_s0048_8600 : VectorBase_s0048_8600<T> {
    vector_s0048_8600() {}
    ~vector_s0048_8600() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* erase(T* first, T* last);                             // @ 0x4769b0 / 0x454280
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); CtorSlots_s0048_8600<T>::ReserveClear(); }
    bool empty() const;                                      // @ 0x526430
    void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
};
template<int N> struct bitset_s0048_8600 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s0048_8600 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x48 - 4];
    cSPVector3_s0048_8600 mPosition;                       // +0x48
    char pad1[0x33c - 0x54];
    AutoRefCount_s0048_8600<cSPEditorBlock_s0048_8600> mParentBlock;  // +0x33c
    char pad2[0xdc8 - 0x340];
    bitset_s0048_8600<60> mFlags;                          // +0xdc8

    const cSPVector3_s0048_8600& GetPosition() const { return mPosition; }
    cSPEditorBlock_s0048_8600* GetParent() const { return mParentBlock; }
    bool IsLimbPart();                                       // @ 0x435c80
    int CalculateSymmetrySign();                             // @ 0x44f240
    void SetSymmetrySign(int sign);                          // @ 0x44e980
    int GetSymmetryCount();                                  // @ 0x44f220
};
}
namespace SP {
cSPEditorBlock_s0048_8600* GetLimbRoot(cSPEditorBlock_s0048_8600* block);                                       // @ 0x4a5e10
}
namespace SP {
Vector3T_s0048_8600 Normalize(const Vector3T_s0048_8600& v);                                                    // @ 0x436ce0
}
namespace SP {
cSPVector3_s0048_8600 Cross(const Vector3T_s0048_8600& a, const Vector3T_s0048_8600& b);                                   // @ 0x44e460
}
namespace SP {
cSPMatrix3_s0048_8600 MatrixFromAxes(const Vector3T_s0048_8600& forward, const Vector3T_s0048_8600& side);                 // @ 0x4a89e0
}
namespace SP {
cSPVector3_s0048_8600 Mirror(const Vector3T_s0048_8600& v);                                                     // @ 0x4a8f40
}
namespace SP {
Vector3T_s0048_8600 operator-(const Vector3T_s0048_8600& a, const Vector3T_s0048_8600& b);                                 // @ 0x41db10
}
namespace SP {
struct cMatrix3Init : cSPMatrix3_s0048_8600 {
    __forceinline cMatrix3Init(float a, float b, float c, float d, float e, float f, float g, float h, float i) { reinterpret_cast<m00432c50::Mat33_s00430e70*>(this)->Set(a, b, c, d, e, f, g, h, i); }         // @ 0x432c50
    cMatrix3Init(const cMatrix3Init&);
};
}
namespace SP {
class cSPEditorLimbStructure_s0048_8600;
}
namespace SP {
void BuildPileList(cSPEditorBlock_s0048_8600* block, cSPEditorLimbStructure_s0048_8600* limb, int depth);       // @ 0x48c790
}
namespace SP {
class cSPEditorLimbJoint_s0048_8600 { public:
    cSPEditorBlock_s0048_8600* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_8600* mUpperJoint;            // +0x04
    vector_s0048_8600<cSPEditorLimbJoint_s0048_8600*> mLowerJoints;   // +0x08
    cSPVector3_s0048_8600 mTargetPosition;                 // +0x1c
    cSPVector3_s0048_8600 mOriginalPosition;               // +0x28
    cSPVector3_s0048_8600 mPositionAtCreation;             // +0x34
    int mJointType;                             // +0x40
    void* mSkin;                                // +0x44

    cSPMatrix3_s0048_8600 GetOrientation(int mode);
    cSPVector3_s0048_8600 GetLowerDirection(int i);                     // @ 0x4878e0
    cSPVector3_s0048_8600 GetUpperDirection(int i);                     // @ 0x487e90
    cSPVector3_s0048_8600 GetUpVector(bool b);                          // @ 0x488100
    cSPEditorLimbJoint_s0048_8600* FindInvalidJoint(bool b);            // @ 0x4874c0
};
}
namespace SP {
class cSPEditorLimbStructure_s0048_8600 { public:
    vector_s0048_8600<AutoRefCount_s0048_8600<cSPEditorBlock_s0048_8600> > mPileList;    // +0x00
    cSPEditorBlock_s0048_8600* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint_s0048_8600* mBaseJoint;             // +0x18
    cSPEditorBlock_s0048_8600* mLastBone;                  // +0x1c
    cSPEditorBlock_s0048_8600* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector_s0048_8600<cSPEditorLimbJoint_s0048_8600*> mFeet;          // +0x2c
    vector_s0048_8600<cSPEditorLimbJoint_s0048_8600*> mHands;         // +0x40

    cSPEditorLimbStructure_s0048_8600();
    ~cSPEditorLimbStructure_s0048_8600();
    void Clear();
    void UpdateSymmetry();
    cSPEditorLimbJoint_s0048_8600* FindInvalidJoint();
    void DeleteJoint(cSPEditorLimbJoint_s0048_8600* joint);
    void UpdateTargetPositions(bool relative);
    void UpdateTargetPositions(cSPEditorLimbJoint_s0048_8600* joint, bool relative);
    void MoveToBlock(cSPEditorBlock_s0048_8600* block);
    void Translate(cSPEditorLimbJoint_s0048_8600* joint, cSPVector3_s0048_8600 delta);
    void RelocateTargets(cSPEditorLimbJoint_s0048_8600* joint, cSPEditorLimbJoint_s0048_8600* anchor);
    void Refresh(bool relative);
    void BuildLimb(cSPEditorBlock_s0048_8600* block, bool isBase, bool b);
    void MirrorOriginal(cSPEditorLimbJoint_s0048_8600* joint, float f);
    void MirrorCreation(cSPEditorLimbJoint_s0048_8600* joint, float f);
    void CollectBlocks(cSPEditorBlock_s0048_8600* block);               // @ 0x489900
    void SortPileList();                                     // @ 0x489bc0
    cSPEditorLimbJoint_s0048_8600* FindJoint(cSPEditorBlock_s0048_8600* block);    // @ 0x48b2c0
    cSPEditorLimbJoint_s0048_8600* BuildJoints(cSPEditorBlock_s0048_8600* block, cSPEditorLimbJoint_s0048_8600* upper, bool b); // @ 0x48c0f0
};
}
// ---- items of slice s00488600 end

// ---- items of slice s00489530 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_9530 {
    float x, y, z;
    Vector3T_s0048_9530() {}
    __forceinline Vector3T_s0048_9530(const Vector3T_s0048_9530& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s0048_9530 { Vector3T_s0048_9530 xAxis, yAxis, zAxis; };
struct RwVec3_s0048_9530 : Vector3T_s0048_9530 {
    __forceinline RwVec3_s0048_9530(const Vector3T_s0048_9530& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }   // 0x4098a0
    __forceinline RwVec3_s0048_9530(const RwVec3_s0048_9530& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }
};
struct RwMat33 {
    Vector3T_s0048_9530 xAxis, yAxis, zAxis;
    RwMat33() {}
    RwMat33(const RwMat33& o) { Assign(o); }
    __forceinline RwMat33& Assign(const RwMat33& o) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(o)); return *this; }   // 0x41cb40
    Vector3T_s0048_9530& operator[](int i) { return (&xAxis)[i]; }
};
struct cSPVector3_s0048_9530 : Vector3T_s0048_9530 {
    cSPVector3_s0048_9530() {}
    cSPVector3_s0048_9530(const Vector3T_s0048_9530& v) : Vector3T_s0048_9530(v) {}
    __forceinline cSPVector3_s0048_9530(const RwVec3_s0048_9530& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }   // 0x4098a0
    cSPVector3_s0048_9530& operator=(const Vector3T_s0048_9530& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s0048_9530 operator-(const Vector3T_s0048_9530& a, const Vector3T_s0048_9530& b);    // @ 0x41db10
Vector3T_s0048_9530 operator+(const Vector3T_s0048_9530& a, const Vector3T_s0048_9530& b);    // @ 0x41dc10
Vector3T_s0048_9530 operator-(const Vector3T_s0048_9530& v);                       // @ 0x422020
__forceinline float VectorLength(const Vector3T_s0048_9530& v) { return VectorLength((const void*)&v); }                       // @ 0x40ae50
cSPVector3_s0048_9530 Mirror(const Vector3T_s0048_9530& v);                        // @ 0x4a8f40
__forceinline cSPVector3_s0048_9530 normalized_safe(const Vector3T_s0048_9530& v) { return SameFunction<cSPVector3_s0048_9530 (*)(const Vector3T_s0048_9530&)>(static_cast<Vec3NormalizeSafeFn>(&::SP::normalized_safe))(v); }               // @ 0x449c20
template<class T> struct vector_s0048_9530 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;                          // @ 0x526430
    void erase(T* first, T* last);               // @ 0x454280 (erase(first,last))
};
template<int N> struct bitset_s0048_9530 {
    uint32_t mWord[(N + 31) / 32];
    uint32_t GetWord(uint32_t i) const { return mWord[i >> 5]; }
    bool testw(uint32_t i) const {
        if (i < N) return (GetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
    bool test(uint32_t i) const {
        if (i < N) return (mWord[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
};
namespace SP {
} namespace mig_0044f240 { class D_0044f240; } namespace SP { using ::mig_0044f240::D_0044f240;
}
namespace SP {
class cSPEditorLimbJoint_s0048_9530;
}
namespace SP {
} namespace mig_0044f240 { class D_0044f240 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x28 - 4];
    void* mEditorModel;                         // +0x28
    char pad1[0x48 - 0x2c];
    cSPVector3_s0048_9530 mPosition;                       // +0x48
    char pad2[0x60 - 0x54];
    Matrix33T_s0048_9530 mOrientation;                     // +0x60
    char pad3[0xa8 - 0x84];
    RwMat33 mTorsoOrientation;                  // +0xa8
    char pad3b[0x33c - 0xcc];
    D_0044f240* mLink33c;                   // +0x33c
    char pad4[0x3f0 - 0x340];
    struct LinkData { char pad[0xc]; cSPVector3_s0048_9530 mPos; cSPVector3_s0048_9530& GetPos() { return mPos; } }* mLinkData;  // +0x3f0
    char pad4b[0xc0c - 0x3f4];
    vector_s0048_9530<void*> mVec0c0c;                     // +0xc0c
    char pad5[0xdc8 - 0xc20];
    bitset_s0048_9530<60> mFlags;                          // +0xdc8

    cSPVector3_s0048_9530& GetPosition() { return mPosition; }
    RwMat33& GetTorsoOrientation() { return mTorsoOrientation; }
    D_0044f240* GetLink() { return mLink33c; }
    LinkData* GetLinkData() { return mLinkData; }
    bool IsLimbPart();                          // @ 0x435c80
    int CalculateSymmetrySign();                // @ 0x44f240
    int FUN_0044f240();                         // @ 0x44f240
}; } namespace SP { 
}
namespace SP {
class cSPEditorLimbJoint_s0048_9530 { public:
    D_0044f240* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_9530* mUpperJoint;            // +0x04
    vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*> mLowerJoints;   // +0x08
    cSPVector3_s0048_9530 mTargetPosition;                 // +0x1c
    cSPVector3_s0048_9530 mOriginalPosition;               // +0x28
    cSPVector3_s0048_9530 mPositionAtCreation;             // +0x34

    int Sign(bool recurse);                     // @ 0x4874c0
    RwMat33 GetBasis(int mode);                 // @ 0x488600
    cSPEditorLimbJoint_s0048_9530* FindFirstLimbLowerJoint();  // @ 0x487850
};
}
namespace SP {
class cSPEditorLimbStructure_s0048_9530 { public:
    vector_s0048_9530<D_0044f240*> mPileList;          // +0x00
    D_0044f240* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint_s0048_9530* mBaseJoint;             // +0x18
    D_0044f240* mLastBone;                  // +0x1c
    D_0044f240* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*> mFeet;          // +0x2c
    vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*> mHands;         // +0x40

    void MirrorTargets(cSPEditorLimbJoint_s0048_9530* joint, vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*>* list);  // @ 0x489530
    void MirrorTargetsOffset(cSPEditorLimbJoint_s0048_9530* joint, float f);                      // @ 0x489640
    void RefreshTargets(vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*>* list, bool b);                    // @ 0x489710
    void RefreshBlockTargets(D_0044f240* block, bool b);                           // @ 0x4897b0
    void Rebuild(D_0044f240* block);                                               // @ 0x4898a0
    void CollectBlocks(D_0044f240* block);                                         // @ 0x489900
    void FixAllJoints();                                                               // @ 0x489ae0
    void UpdateLimbScale();                                                            // @ 0x489bc0
    void FinalizeJoints(cSPEditorLimbJoint_s0048_9530* joint, bool b);                            // @ 0x489c60
    void RepinJoint(cSPEditorLimbJoint_s0048_9530* joint);                                        // @ 0x489cf0

    // out-of-line members of this class (original callees, thiscall)
    cSPVector3_s0048_9530 GetLimbOriginalPosition();                                              // @ 0x48c610
    void Refresh(bool relative);                                                       // @ 0x4890e0
    void MirrorOriginal(cSPEditorLimbJoint_s0048_9530* joint, float f);                           // @ 0x4893f0
    void MirrorCreation(cSPEditorLimbJoint_s0048_9530* joint, float f);                           // @ 0x489490
    void UpdateSymmetry();                                                             // @ 0x488a50
    void FUN_0048bdd0();                                                               // @ 0x48bdd0
    void FUN_0048bf70(cSPEditorLimbJoint_s0048_9530* joint, int i);                               // @ 0x48bf70
    void FUN_0048bae0(int i);                                                          // @ 0x48bae0
    void SetUIStateBlock(void* arg);                                                   // @ 0x48a560
};
}
namespace SP {
void RepinBlockToTorso(D_0044f240* b, cSPVector3_s0048_9530 pos, RwMat33 orient, int flag); // @ 0x49fbd0
}
namespace SP {
float FUN_00496760(D_0044f240* b, float f, int flag);               // @ 0x496760
}
namespace SP {
RwMat33 FUN_004a25f0(RwMat33 m, int sign);                              // @ 0x4a25f0
}
namespace SP {
RwMat33 MatrixFromAxes2(const Vector3T_s0048_9530& a, const Vector3T_s0048_9530& b);          // @ 0x4a89e0
}
namespace SP {
void FUN_0049d1f0(D_0044f240* block, float x, int a, int b);        // @ 0x49d1f0
}
namespace SP {
void FUN_004961d0(D_0044f240* block, cSPEditorLimbStructure_s0048_9530* self); // @ 0x4961d0
}
namespace SP {
bool FixJoint(cSPEditorLimbJoint_s0048_9530* joint);                               // @ 0x48afc0
}
namespace SP {
D_0044f240* FUN_004a9a00(D_0044f240* block, bool b);            // @ 0x4a9a00
}
namespace SP {
D_0044f240* GetFirstFootBlock(D_0044f240* block);               // @ 0x4a9840
}
namespace SP {
}
// ---- items of slice s00489530 end

// ---- items of slice s0048a4e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_a4e0 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s0048_a4e0() {}
    Vector3T_s0048_a4e0(const Vector3T_s0048_a4e0& v);                                        // @ 0x4098a0 (out of line)
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s0048_a4e0 : Vector3T_s0048_a4e0 {
    cSPVector3_s0048_a4e0() {}
    cSPVector3_s0048_a4e0(const cSPVector3_s0048_a4e0& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0048_a4e0(const Vector3T_s0048_a4e0& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0048_a4e0& operator=(const Vector3T_s0048_a4e0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s0048_a4e0 operator-(const Vector3T_s0048_a4e0& v);                       // @ 0x422020
struct VectorResult_s0048_a4e0 : Vector3T_s0048_a4e0 {     // what the vector operators return
    VectorResult_s0048_a4e0() {}
    VectorResult_s0048_a4e0(const VectorResult_s0048_a4e0& v) { x = v.x; y = v.y; z = v.z; }
};
VectorResult_s0048_a4e0 operator+(const Vector3T_s0048_a4e0& a, const Vector3T_s0048_a4e0& b);    // @ 0x41dc10
__forceinline float VectorLength(const Vector3T_s0048_a4e0& v) { return VectorLength((const void*)&v); }                       // @ 0x40ae50
inline float Abs_s0048_a4e0(float x) { float r = (float)::fabs((double)x); return r; }
inline float Value_s0048_a4e0(float v) { return v; }     // gives fabs's result a slot of its own, as in retail
template<class T> struct AutoRefCount_s0048_a4e0 {
    T* mpObject;
    ~AutoRefCount_s0048_a4e0() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct CtorSlots_s0048_a4e0 { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct AutoRefCount_s0048_a4e0;
template<class T> struct CtorSlots_s0048_a4e0<AutoRefCount_s0048_a4e0<T> > { static void Reserve() {} static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase_s0048_a4e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase_s0048_a4e0() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots_s0048_a4e0<T>::Reserve(); }
    __forceinline ~VectorBase_s0048_a4e0() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }                                           // @ 0x425990 (shared)
};
template<class T> struct vector_s0048_a4e0 : VectorBase_s0048_a4e0<T> {
    vector_s0048_a4e0() {}
    ~vector_s0048_a4e0() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* erase(T* first, T* last);                             // @ 0x4769b0 / 0x454280
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); CtorSlots_s0048_a4e0<T>::ReserveClear(); }
    void push_back(const T& value);                          // @ 0x454860
    bool empty() const;                                      // @ 0x526430
    void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
};
namespace SP {
class cSPEditorBlock_s0048_a4e0 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x33c - 4];
    AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> mParentBlock;  // +0x33c
    vector_s0048_a4e0<AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> > mSymmetricBlocks;   // +0x340
    char pad1[0x3e0 - 0x354];
    int mUIState;                               // +0x3e0

    int GetUIState() const { return mUIState; }
    bool IsLimbPart();                                       // @ 0x435c80
    int CalculateSymmetrySign();                             // @ 0x44f240
    __forceinline void SetModelBasedOnSymmetrySign(int sign, bool a, bool b, bool c, int d);   // @ 0x439110
    void UpdateLimbModel();                                  // @ 0x449ce0
};
}
namespace SP {
void GetSymmetricBlocks(cSPEditorBlock_s0048_a4e0* block, vector_s0048_a4e0<AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> >& out);         // @ 0x48c8d0
}
namespace SP {
namespace EditorUtils {
void SetSymmetricBlocksUIState(cSPEditorBlock_s0048_a4e0* block, vector_s0048_a4e0<AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> >& blocks, bool b);  // @ 0x4a7f30
}
}
namespace SP {
VectorResult_s0048_a4e0 operator-(const Vector3T_s0048_a4e0& a, const Vector3T_s0048_a4e0& b);                 // @ 0x41db10
}
namespace SP {
Vector3T_s0048_a4e0 operator/(const Vector3T_s0048_a4e0& v, const float& s);                    // @ 0x453880
}
namespace SP {
Vector3T_s0048_a4e0 operator*(const float& s, const Vector3T_s0048_a4e0& v);                    // @ 0x41de40
}
namespace SP {
Vector3T_s0048_a4e0 operator*(const Vector3T_s0048_a4e0& v, const float& s);                    // @ 0x41dca0
}
namespace SP {
__forceinline cSPVector3_s0048_a4e0 Normalize(const Vector3T_s0048_a4e0& v) { return SameFunction<cSPVector3_s0048_a4e0 (*)(const Vector3T_s0048_a4e0&)>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(v); }                                  // @ 0x436ce0
}
namespace SP {
Vector3T_s0048_a4e0 normalized_safe(const Vector3T_s0048_a4e0& v);                              // @ 0x449c20
}
namespace SP {
inline float Dot_s0048_a4e0(const Vector3T_s0048_a4e0& a, const Vector3T_s0048_a4e0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
}
namespace SP {
class cSPEditorLimbJoint_s0048_a4e0 { public:
    cSPEditorBlock_s0048_a4e0* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_a4e0* mUpperJoint;            // +0x04
    vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*> mLowerJoints;   // +0x08
    cSPVector3_s0048_a4e0 mTargetPosition;                 // +0x1c
    cSPVector3_s0048_a4e0 mOriginalPosition;               // +0x28
    cSPVector3_s0048_a4e0 mPositionAtCreation;             // +0x34
    int mJointType;                             // +0x40
    void* mSkin;                                // +0x44

    cSPEditorLimbJoint_s0048_a4e0* FindInvalidJoint(bool b);            // @ 0x4874c0
    bool UpdateLength(bool b);                               // @ 0x486910
    bool IsValid();                                          // @ 0x486d40
    bool Fix(cSPEditorLimbJoint_s0048_a4e0* invalid);                   // @ 0x486e70
    float GetLength();                                       // @ 0x4873d0
    void MoveTarget(Vector3T_s0048_a4e0 pos);                           // @ 0x486f50
};
}
namespace SP {
class cSPEditorLimbStructure_s0048_a4e0 { public:
    vector_s0048_a4e0<AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> > mPileList;    // +0x00
    cSPEditorBlock_s0048_a4e0* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint_s0048_a4e0* mBaseJoint;             // +0x18
    cSPEditorBlock_s0048_a4e0* mLastBone;                  // +0x1c
    cSPEditorBlock_s0048_a4e0* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*> mFeet;          // +0x2c
    vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*> mHands;         // +0x40

    void UpdateLimbModels(cSPEditorLimbJoint_s0048_a4e0* joint);
    void SetUIState(int state);
    void SetUIState(cSPEditorLimbJoint_s0048_a4e0* joint, int state);
    void SetJointTarget(cSPEditorLimbJoint_s0048_a4e0* joint, cSPVector3_s0048_a4e0 pos);
    void AdjustJoint(cSPEditorLimbJoint_s0048_a4e0* joint, cSPEditorLimbJoint_s0048_a4e0* anchor, cSPEditorLimbJoint_s0048_a4e0* skip, bool flattenX);
    void UpdateSymmetryModels(cSPEditorLimbJoint_s0048_a4e0* joint, bool a, bool b);
    void UpdateSymmetryModels(bool a, bool b);
    bool AreJointsValid(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* joints);
    bool FixJoints(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* joints);
    bool FixJoint(cSPEditorLimbJoint_s0048_a4e0* joint);
    bool UpdateLengths(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* joints);
    void FixZeroLengthJoints(cSPEditorLimbJoint_s0048_a4e0* joint);
    void CollectLimbJoints(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* out);
    void CollectLimbJoints(cSPEditorLimbJoint_s0048_a4e0* joint, vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* out);
    cSPEditorLimbJoint_s0048_a4e0* FindJoint(cSPEditorBlock_s0048_a4e0* block);
    cSPEditorLimbJoint_s0048_a4e0* FindJoint(cSPEditorBlock_s0048_a4e0* block, cSPEditorLimbJoint_s0048_a4e0* joint);
    cSPEditorLimbJoint_s0048_a4e0* FindInvalidJoint();                  // @ 0x488b30
};
}
// ---- items of slice s0048a4e0 end

// ---- items of slice s004aa760 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct V3_s004a_a760 {  // copy ctor 0x4098a0
    float x, y, z;
    V3_s004a_a760(const V3_s004a_a760& src);
};
struct cSPMatrix3_s004a_a760 {
    float m[9];
    __forceinline void Assign(const cSPMatrix3_s004a_a760& src) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(src)); }                     // 0x41cb40
};
struct OrientedPoint_s004a_a760 {
    cSPMatrix3_s004a_a760 m;   // +0x00
    V3_s004a_a760 p;           // +0x24
    float w;        // +0x30
    OrientedPoint_s004a_a760(const OrientedPoint_s004a_a760& src);                // 0x4aa2f0
};
struct cSPTransformOps {
    void* Assign(const void* src);                          // 0x537dc0
};
struct cSPTransform_s004a_a760 : public cSPTransformOps {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    V3_s004a_a760 mTranslation;                    // +0x04
    float mScale;                       // +0x10
    cSPMatrix3_s004a_a760 mRotation;               // +0x14
    cSPTransform_s004a_a760(const cSPTransform_s004a_a760& src);                  // 0x40ce80
};
struct TransformKey {
    uint32_t id;            // +0x00
    cSPTransform_s004a_a760 xform;     // +0x04
    TransformKey& operator=(const TransformKey& o)
    {
        id = o.id;
        xform.Assign(&o.xform);
        return *this;
    }
};
struct DequeIt {
    uint8_t* cur;    // +0x0
    uint8_t* first;  // +0x4
    uint8_t* last;   // +0x8
    uint8_t** node;  // +0xc
    void SetSubarray(void** subarray);  // 0x569340
    DequeIt* Inc();  // 0x4ab210
};
struct cCoordArray {
    void* map;        // +0x0
    uint32_t mapSize; // +0x4
    DequeIt begin_;   // +0x8
    DequeIt end_;     // +0x18
    uint32_t alloc[8];// +0x28 allocator storage
    void* AllocNode();                    // 0x4ab320
    void  DequeAlloc(unsigned int n);     // 0x4ab350
    void  DoReallocPtrArray(unsigned int n, int flag);  // 0x503470
    void* DoAllocatePtrArray(int n);      // 0x56a240
    void  PushFront(void* value);         // 0x4ab130
};
struct Matrix3Like { char pad[0x24]; Matrix3Like(const Matrix3Like&); };
extern OrientedPoint_s004a_a760* CopyOrientedRange(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last,
                                        OrientedPoint_s004a_a760* out); // 0x4ab640
struct Big34 { uint32_t d[0xf]; };
struct M36 { char pad[0x24]; };
struct VecOP {
    OrientedPoint_s004a_a760* begin;
    OrientedPoint_s004a_a760* end;
    OrientedPoint_s004a_a760* cap;
    uint32_t alloc;
    void Insert(OrientedPoint_s004a_a760* position, const OrientedPoint_s004a_a760& value);
};
struct VecTK {
    TransformKey* begin;
    TransformKey* end;
    TransformKey* cap;
    uint32_t alloc;
    void Insert(TransformKey* position, const TransformKey& value);
};
struct VecM33 {
    cSPMatrix3_s004a_a760* begin;
    cSPMatrix3_s004a_a760* end;
    cSPMatrix3_s004a_a760* cap;
    uint32_t alloc;
    void Insert(cSPMatrix3_s004a_a760* position, const cSPMatrix3_s004a_a760& value);
};
// ---- items of slice s004aa760 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
Matrix3Like* CopyMatrixRange(Matrix3Like* first, Matrix3Like* last, Matrix3Like* dest);   // defined at 0x004ab4d0, called earlier in the TU

// callees this slice defines outside this object (rewrite.py held_callee_protos)
Big34* CopyBig34Range(Big34* first, Big34* last, Big34* dest);  // 0x004ab530 (stays in the slice: not this object's)
M36* CopyM36Range(M36* first, M36* last, M36* dest);  // 0x004ab280 (stays in the slice: not this object's)

#include "SP/cSPEditorModelBlocks.h"
#include "hkThreadMemory.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
struct BoundsVec3;
namespace SP { struct EditorBlock; } 
bool AllChildrenNoFlag(EditorBlock *);
namespace SP { class cSPEditorBlock_s004a_9920; }
namespace SP { namespace EditorUtils { SP::cSPEditorBlock_s004a_9920 * FindSymmetricSkinnedPart(SP::cSPEditorBlock_s004a_9920 *); }}
struct Basis;
struct V3;
int ClassifyAgainstSymmetryPlane(V3 *, float, float, float, Basis *);
bool PostXformEffect(unsigned int, char *, void **);
namespace SP { class cSPEditorBlock_s004a_9920; }
namespace SP { namespace EditorUtils { SP::cSPEditorBlock_s004a_9920 * FindSymmetricFoot(SP::cSPEditorBlock_s004a_9920 *); }}
namespace SP { struct cSPEditorBlock_s004a_5970; }
namespace SP { namespace EditorUtils { float GetSkinRadius(SP::cSPEditorBlock_s004a_5970 *); }}
struct ResKeySource;
bool SameKey(ResKeySource *, ResKeySource *);
void * CopyRangeRet(void *, void *, void *);
struct BlockVec_s0049_56b0;
struct cSPEditorBlock_s0049_56b0;
void SettleBlock(cSPEditorBlock_s0049_56b0 *, BlockVec_s0049_56b0 *);

// ---- items of slice s004ac610 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<class T> struct CtorSlots_s004a_c610 { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct EA::AutoRefCount;
template<class T> struct CtorSlots_s004a_c610<EA::AutoRefCount<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase_s004a_c610 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase_s004a_c610() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots_s004a_c610<T>::Reserve(); }
    __forceinline ~VectorBase_s004a_c610() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }                                           // @ 0x425990 (shared)
};
template<class T> struct vector_s004a_c610 : VectorBase_s004a_c610<T> {
    vector_s004a_c610() {}
    ~vector_s004a_c610() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* erase(T* first, T* last);                             // @ 0x4769b0 / 0x454280
    T* erase(T* position);                                   // @ 0x454330
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); CtorSlots_s004a_c610<T>::ReserveClear(); }
    bool empty() const;                                      // @ 0x526430
    void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
};
template<int N> struct bitset_s004a_c610 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s004a_c610 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x33c - 4];
    EA::AutoRefCount<cSPEditorBlock_s004a_c610> mParentBlock;  // +0x33c
    vector_s004a_c610<EA::AutoRefCount<cSPEditorBlock_s004a_c610> > mSymmetricBlocks;   // +0x340
    char pad1[0x3e0 - 0x354];
    int mUIState;                               // +0x3e0
    char pad2[0x5e8 - 0x3e4];
    int mCost;                                  // +0x5e8
    int mComplexity;                            // +0x5ec
    int mPartType;                              // +0x5f0
    float mWeight;                              // +0x5f4
    char pad3[0xdc8 - 0x5f8];
    bitset_s004a_c610<60> mFlags;                          // +0xdc8

    cSPEditorBlock_s004a_c610* GetParent() const { return mParentBlock; }
    int GetUIState() const { return mUIState; }
    int GetPartType() const { return mPartType; }
    bool IsPaintable();                                      // @ 0x44c030
    void OnRemoved();                                        // @ 0x451ed0
    void OnDeleted();                                        // @ 0x451400
    bool HasAnimation();                                     // @ 0x44b780
    bool IsAnimating(int b);                                // @ 0x43e8d0
    __forceinline bool IsPlaying();                                        // @ 0x43e920
    __forceinline void StopAnimation();                                    // @ 0x43e9c0
    void ResetAnimation(int b);                             // @ 0x43ea40
    void SetModelFlags(int flags);                           // @ 0x44b7b0
    void SetPhysicsGroup(int group);                         // @ 0x451e20
    void SetIndex(int index);                                // @ 0x451e50
    bool F_43e920();
    void F_43e9c0();
    void F_43eb50(float v);
};  // namespace SP
}
namespace EA {
template<class T> class RefCountTemplate_s004a_c610 { public:
    virtual void _v0();
    T mRefCount;                                // +0x04
    int AddRef() { T r = mRefCount + 1; mRefCount = mRefCount + 1; return r; }
    int Release();                                           // @ 0x453540
};
}
namespace SP {
class cSPEditorPhysicsWorld_s004a_c610 : public EA::RefCountTemplate_s004a_c610<int> { public:
    int GetGroup();                                          // @ 0x4b91c0
    void AttachModel(class cSPEditorModel_s004a_c610* model);          // @ 0x4b94a0
    void DetachModel(class cSPEditorModel_s004a_c610* model);          // @ 0x4b9570
};
}
namespace SP {
template<class T> struct AutoRefCountP {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    AutoRefCountP& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
}
namespace SP {
class cSPEditorModel_s004a_c610 { public:
    virtual void SetName(const uint32_t* name);              // 0x00
    virtual void _v1();
    virtual void SetDescription(const uint32_t* desc);       // 0x08
    char pad0[0x18 - 4];
    vector_s004a_c610<EA::AutoRefCount<cSPEditorBlock_s004a_c610> > mBlockList;        // +0x18
    bool mbAllBlocksLoaded;                     // +0x2c
    AutoRefCountP<cSPEditorPhysicsWorld_s004a_c610> mPhysicsWorld;      // +0x30
    char pad1[0x50 - 0x34];
    bool mSkinNeedsUpdating;                    // +0x50

    cSPEditorBlock_s004a_c610* GetRootSpine();
    cSPEditorBlock_s004a_c610* GetUnmatchedSpine();
    void RemoveBlock(cSPEditorBlock_s004a_c610* block, bool recursive, bool notify);
    bool DeleteBlock(cSPEditorBlock_s004a_c610* block, bool recursive);
    uint32_t GetBlockCount();                                // @ 0x4accf0
    void GetStats(int* cost, int* complexity, int* count, float* weight, int* parts);
    bool IsAnyBlockAnimating();
    bool IsAnyBlockPlaying();
    void StopAnimations();
    void ResetAnimations();
    void SetModelFlags(int flags);
    void ClearBlocks();
    void Clear();
    void SetPhysicsWorld(cSPEditorPhysicsWorld_s004a_c610* world);
    void SetIndices(int index);
    void NumberBlocks();
    bool CountsForStats();                                   // @ 0x4adc40
    void SetChanged(bool b);                                 // @ 0x4adfc0
};
}
// ---- items of slice s004ac610 end

// ---- items of slice s0048c0f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPBoundingBox_s0048_c0f0 { cSPVector3 mMin, mMax; };
cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b);    // @ 0x41dc10
cSPVector3 operator-(const cSPVector3& v);                       // @ 0x422020
template<class T> struct vector_s0048_c0f0 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;                          // @ 0x526430
    void push_back(const T& v);                  // @ 0x454860
    void eraseOne(T* it);                        // @ 0x48c720
    void eraseAll(T* first, T* last);            // @ 0x454280
};
template<int N> struct bitset_s0048_c0f0 {
    uint32_t mWord[(N + 31) / 32];
    uint32_t GetWord(uint32_t i) const { return mWord[i >> 5]; }
    bool test(uint32_t i) const {
        if (i < N) return (GetWord(i) & (1u << (i % 32))) != 0;
        return false;
    }
};
namespace SP {
 class cSPEditorLimbJoint_s0048_c0f0; 
 class cSPEditorBlock_s0048_c0f0;
}
struct BlockLink_s0048_c0f0 {                              // the smart pointer's accessors
    SP::cSPEditorBlock_s0048_c0f0* mpObject;
    operator SP::cSPEditorBlock_s0048_c0f0*() const { return mpObject; }
    SP::cSPEditorBlock_s0048_c0f0* operator->() const { return mpObject; }
};
template void vector_s0048_c0f0<SP::cSPEditorLimbJoint_s0048_c0f0*>::eraseOne(SP::cSPEditorLimbJoint_s0048_c0f0**);
namespace SP {
class cSPEditorBlock_s0048_c0f0;
}
namespace SP {
class cSPEditorBlock_s0048_c0f0 { public:
    virtual void _v0();
    virtual void AddRef();                      // vtable slot 1
    virtual void Release();                     // vtable slot 2
    char pad0[0x48 - 4];
    cSPVector3 mPosition;                       // +0x48
    char pad1[0x33c - 0x54];
    BlockLink_s0048_c0f0 mLink33c;              // +0x33c
    vector_s0048_c0f0<BlockLink_s0048_c0f0> mSymmetricBlocks;   // +0x340
    char pad3[0xdc8 - 0x354];
    bitset_s0048_c0f0<60> mFlags;                          // +0xdc8

    cSPVector3 F_43e080();                      // @ 0x43e080
    void GetBBox(cSPBoundingBox_s0048_c0f0* out, int a, int b, int c); // @ 0x44ae00
    bool F_4513e0();                            // @ 0x4513e0
    cSPVector3* F_4513a0(cSPVector3* out);      // @ 0x4513a0
    cSPVector3 F_4513a0();                      // the same, returning the vector by value
    bool F_44c030();                            // @ 0x44c030
};
}
namespace SP {
class cSPEditorLimbJoint_s0048_c0f0 { public:
    cSPEditorBlock_s0048_c0f0* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_c0f0* mUpperJoint;            // +0x04
    vector_s0048_c0f0<cSPEditorLimbJoint_s0048_c0f0*> mLowerJoints;   // +0x08
    cSPVector3 mTargetPosition;                 // +0x1c
    cSPVector3 mOriginalPosition;               // +0x28
    cSPVector3 mPositionAtCreation;             // +0x34
    char pad40[0x64 - 0x40];                    // +0x40
    int mJointType;                             // +0x64
    char pad68[0x6c - 0x68];                    // +0x68

    cSPEditorLimbJoint_s0048_c0f0();
};
}
namespace SP {
class cSPEditorLimbStructure_s0048_c0f0 { public:
    vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*> mPileList;          // +0x00
    cSPEditorBlock_s0048_c0f0* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint_s0048_c0f0* mBaseJoint;             // +0x18
    cSPEditorBlock_s0048_c0f0* mLastBone;                  // +0x1c
    cSPEditorBlock_s0048_c0f0* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector_s0048_c0f0<cSPEditorLimbJoint_s0048_c0f0*> mFeet;          // +0x2c
    vector_s0048_c0f0<cSPEditorLimbJoint_s0048_c0f0*> mHands;         // +0x40

    cSPEditorLimbJoint_s0048_c0f0* BuildJoints(cSPEditorBlock_s0048_c0f0* block, cSPEditorLimbJoint_s0048_c0f0* upper, bool b); // @ 0x48c0f0
    void GetLimbOriginalPosition(cSPVector3* out);   // @ 0x48c610
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
struct VAlloc { VAlloc() {} };
}
namespace SP {
struct VSet { char pad[0x14]; VSet(const VAlloc& a); };          // @ 0x540470
}
namespace SP {
cSPEditorBlock_s0048_c0f0* GetFirstFootBlock(cSPEditorBlock_s0048_c0f0* block);       // @ 0x4a9840
}
namespace SP {
}
namespace SP {
}
namespace SP {
void BuildPileList(cSPEditorBlock_s0048_c0f0* block, vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*>* list, bool b); // @ 0x48c790
}
// ---- items of slice s0048c0f0 end

// ---- items of slice s00480e90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0048_0e90 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s0048_0e90() {}
    Vector3T_s0048_0e90(const Vector3T_s0048_0e90& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Vec3Row { float x, y, z; };              // a matrix row (plain data)
struct cSPVector3_s0048_0e90 : Vector3T_s0048_0e90 {
    cSPVector3_s0048_0e90() {}
    cSPVector3_s0048_0e90(const Vector3T_s0048_0e90& v) : Vector3T_s0048_0e90(v) {}
    cSPVector3_s0048_0e90(const Vec3Row& r) { x = r.x; y = r.y; z = r.z; }
    cSPVector3_s0048_0e90& operator=(const Vector3T_s0048_0e90& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
struct Matrix33T_s0048_0e90 {                              // rw::math::fpu::Matrix33Template<float,0>
    Vec3Row xAxis, yAxis, zAxis;
};
struct cSPMatrix3_s0048_0e90 : Matrix33T_s0048_0e90 {
    cSPMatrix3_s0048_0e90() {}
    __forceinline cSPMatrix3_s0048_0e90(const cSPMatrix3_s0048_0e90& o) { SameObject<Matrix33>(*this).Assign(SameObject<const Matrix33>(o)); }                         // @ 0x41cb40 (out of line)
    static const Matrix33T_s0048_0e90 kIdentity;                        // @ 0x15d4ea8
};
struct MatrixArgA : Matrix33T_s0048_0e90 {
    MatrixArgA(const Matrix33T_s0048_0e90& m) : Matrix33T_s0048_0e90(m) {}
};
struct Matrix33Base {
    Vec3Row xAxis, yAxis, zAxis;
    Matrix33Base();                                          // @ 0x402ab0
};
struct MatrixArgB : Matrix33Base {
    MatrixArgB(const Matrix33T_s0048_0e90& m) { *(Matrix33T_s0048_0e90*)this = m; }
};
struct Vec3C_s0048_0e90 : Vector3T_s0048_0e90 {                       // Vector3 with an out-of-line copy ctor
    Vec3C_s0048_0e90(const Vector3T_s0048_0e90& v);                                // @ 0x4098a0
};
#define kZeroVector_s0048_0e90 (*(const Vector3T_s0048_0e90*)&kZeroVector_s0048_0320)
float Vec3Dot(const Vector3T_s0048_0e90& a, const Vector3T_s0048_0e90& b);         // @ 0x455cc0
struct cSPPlane_s0048_0e90 {
    float a, b, c, d;
    cSPPlane_s0048_0e90& Set(float a, float b, float c, float d);       // @ 0x44e410
    float& operator[](int i) { return (&a)[i]; }
    const float& operator[](int i) const { return (&a)[i]; }
    cSPPlane_s0048_0e90(const cSPVector3_s0048_0e90& point, const cSPVector3_s0048_0e90& normal)
    {
        Set(normal[0], normal[1], normal[2], -Vec3Dot(point, normal));
    }
};
struct cSPBoundingBox_s0048_0e90 { cSPVector3_s0048_0e90 mMin, mMax; };
Vector3T_s0048_0e90 Vec3Scale(const Vector3T_s0048_0e90& v, const float& s);       // @ 0x41dca0
Vector3T_s0048_0e90 AddVec3(const Vector3T_s0048_0e90& a, const Vector3T_s0048_0e90& b);      // @ 0x41dc10
Vector3T_s0048_0e90 Vec3Sub(const Vector3T_s0048_0e90& a, const Vector3T_s0048_0e90& b);      // @ 0x41db10
Vector3T_s0048_0e90 Vec3MulMat(const Vector3T_s0048_0e90& v, const Matrix33T_s0048_0e90& m);  // @ 0x41daf0
Vector3T_s0048_0e90 Vec3MulMatA(const cSPVector3_s0048_0e90& v, const MatrixArgA& m);  // @ 0x41daf0
Vector3T_s0048_0e90 Vec3MulMatB(const cSPVector3_s0048_0e90& v, const MatrixArgB& m);  // @ 0x41daf0
cSPMatrix3_s0048_0e90 Mat3Transpose(const Matrix33T_s0048_0e90& m);                // @ 0x41ded0
Vector3T_s0048_0e90 Vec3Normalize(const Vector3T_s0048_0e90& v);                   // @ 0x436ce0 (out of line here)
float PlaneDistance(const cSPPlane_s0048_0e90& plane, const Vector3T_s0048_0e90& point);  // @ 0x44e5d0
inline bool RayPlaneIntersect(const Vector3T_s0048_0e90& origin, const Vector3T_s0048_0e90& dir, const cSPPlane_s0048_0e90& plane, float* t)  // @ 0x44e640
{
    float denom = dir[0] * plane[0] + dir[1] * plane[1] + dir[2] * plane[2];
    if (denom == 0.0f)
        return false;
    float distance = -PlaneDistance(plane, origin) / denom;
    if (t)
        *t = distance;
    return distance >= 0.0f;
}
struct cSPTransform_s0048_0e90 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3T_s0048_0e90 mTranslation;
    float mScale;
    cSPMatrix3_s0048_0e90 mRotation;
    cSPTransform_s0048_0e90(const cSPTransform_s0048_0e90& t);                     // @ 0x40ce80
    cSPTransform_s0048_0e90& operator=(const cSPTransform_s0048_0e90& t);          // @ 0x537dc0
    void Initialize_00503630()
    {
        *(Matrix33T_s0048_0e90*)&mRotation = cSPMatrix3_s0048_0e90::kIdentity;
        mScale = 1.0f;
        mTranslation = kZeroVector_s0048_0e90;
        mFlags = 0;
        mModificationCount = 0;
    }
};
namespace eastl {
struct sp_vector_allocator_s0048_0e90 {
    sp_vector_allocator_s0048_0e90() {}
    sp_vector_allocator_s0048_0e90(const sp_vector_allocator_s0048_0e90& x);       // @ 0x429360
};
}
namespace eastl {
template<class T, class Allocator> struct VectorBase_s0048_0e90 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    VectorBase_s0048_0e90(const Allocator& allocator)
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
    ~VectorBase_s0048_0e90();                                           // @ 0x425990
};
}
namespace eastl {
template<class T> inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
}
namespace eastl {
template<class T, class Allocator> class vector_s0048_0e90 : public VectorBase_s0048_0e90<T, Allocator> { public:
    typedef VectorBase_s0048_0e90<T, Allocator> base_type;
    vector_s0048_0e90(const Allocator& allocator = Allocator()) : base_type(allocator) {}
    ~vector_s0048_0e90() { destruct(this->mpBegin, this->mpEnd); }      // @ 0x453eb0
    void push_back(const T& value)                           // @ 0x4541f0
    {
        if (this->mpEnd < this->mpCapacity)
            ::new(this->mpEnd++) T(value);
        else
            DoInsertValueEnd(this->mpEnd, value);
    }
    void DoInsertValueEnd(T* position, const T& value);      // @ 0x454ee0
};
}
#define PV_s0048_0e90(n) virtual void _v##n();
namespace SP {
struct cMWObject_s0048_0e90 {
    void* mpVtbl;
    uint32_t mFlags;
    cSPTransform_s0048_0e90 mTransform;                    // +0x08
};
}
namespace SP {
struct cMWModel_s0048_0e90 : cMWObject_s0048_0e90 { };
}
namespace SP {
struct cModelVertexData_s0048_0e90 {
    cSPVector3_s0048_0e90 mPosition;
    cModelVertexData_s0048_0e90() {}
};
}
namespace SP {
class cIModelTriangle_s0048_0e90 { public:
    virtual int AddRef();                                                       // 0x00
    virtual int Release();                                                      // 0x04
    PV_s0048_0e90(2)
    virtual void GetVertices(cModelVertexData_s0048_0e90* vertices);                       // 0x0c
};
}
namespace SP {
class cIModelWorld_s0048_0e90 { public:
    PV_s0048_0e90(0) PV_s0048_0e90(1) PV_s0048_0e90(2) PV_s0048_0e90(3) PV_s0048_0e90(4) PV_s0048_0e90(5) PV_s0048_0e90(6) PV_s0048_0e90(7) PV_s0048_0e90(8) PV_s0048_0e90(9) PV_s0048_0e90(10) PV_s0048_0e90(11) PV_s0048_0e90(12) PV_s0048_0e90(13) PV_s0048_0e90(14)
    PV_s0048_0e90(15) PV_s0048_0e90(16) PV_s0048_0e90(17) PV_s0048_0e90(18) PV_s0048_0e90(19) PV_s0048_0e90(20) PV_s0048_0e90(21) PV_s0048_0e90(22) PV_s0048_0e90(23) PV_s0048_0e90(24) PV_s0048_0e90(25) PV_s0048_0e90(26) PV_s0048_0e90(27) PV_s0048_0e90(28)
    PV_s0048_0e90(29) PV_s0048_0e90(30) PV_s0048_0e90(31) PV_s0048_0e90(32) PV_s0048_0e90(33) PV_s0048_0e90(34) PV_s0048_0e90(35) PV_s0048_0e90(36) PV_s0048_0e90(37) PV_s0048_0e90(38) PV_s0048_0e90(39) PV_s0048_0e90(40) PV_s0048_0e90(41) PV_s0048_0e90(42)
    PV_s0048_0e90(43) PV_s0048_0e90(44) PV_s0048_0e90(45) PV_s0048_0e90(46) PV_s0048_0e90(47) PV_s0048_0e90(48) PV_s0048_0e90(49) PV_s0048_0e90(50) PV_s0048_0e90(51) PV_s0048_0e90(52) PV_s0048_0e90(53) PV_s0048_0e90(54) PV_s0048_0e90(55) PV_s0048_0e90(56)
    PV_s0048_0e90(57) PV_s0048_0e90(58) PV_s0048_0e90(59) PV_s0048_0e90(60) PV_s0048_0e90(61) PV_s0048_0e90(62) PV_s0048_0e90(63) PV_s0048_0e90(64) PV_s0048_0e90(65) PV_s0048_0e90(66) PV_s0048_0e90(67) PV_s0048_0e90(68)
    virtual void GetTriangle(cMWModel_s0048_0e90* model, int triangleIndex,
                             cIModelTriangle_s0048_0e90** triangle, bool useHull);  // 0x114
};
}
namespace SP {
class cSPEditorBlock_s0048_0e90 { public:
    PV_s0048_0e90(0)
    virtual int AddRef();                                                       // 0x04
    virtual int Release();                                                      // 0x08
    char pad04[0x10 - 0x04];
    EA::AutoRefCount<cMWModel_s0048_0e90> mModel;              // +0x10
    char pad14[0x18 - 0x14];
    EA::AutoRefCount<cIModelWorld_s0048_0e90> mModelWorld;     // +0x18
    cMWModel_s0048_0e90* GetModel() const { return mModel; }
    cIModelWorld_s0048_0e90* GetModelWorld() const { return mModelWorld; }
    cSPBoundingBox_s0048_0e90 GetBBox(int type, bool a, bool b);                           // @ 0x44ae00
    cSPTransform_s0048_0e90 GetGeometryTransform() const;                                  // @ 0x4363d0
};
}
namespace SP {
typedef eastl::vector_s0048_0e90<EA::AutoRefCount<cSPEditorBlock_s0048_0e90>, eastl::sp_vector_allocator_s0048_0e90> BlockVector_s0048_0e90;
}
namespace SP {
namespace EditorUtils {
    cSPEditorBlock_s0048_0e90* PickBlocks(BlockVector_s0048_0e90& ignore, Vector3T_s0048_0e90 origin, Vector3T_s0048_0e90 direction,
                               cSPVector3_s0048_0e90& hitPoint, cSPVector3_s0048_0e90& hitNormal, int* triangleIndex,
                               bool& useHull, cMWPickInfo::tLevel* level);      // @ 0x4a4840
}
}
namespace SP {
namespace EditorUtils {
    void TransformVertices(cSPTransform_s0048_0e90& transform, cModelVertexData_s0048_0e90* vertices); // @ 0x49ef80
}
}
namespace SP {
namespace EditorUtils {
    cSPMatrix3_s0048_0e90 GetTriangleOrientation(cSPVector3_s0048_0e90 a, Vector3T_s0048_0e90 b, Vector3T_s0048_0e90 c);   // @ 0x499f10
}
}
namespace SP {
namespace EditorUtils {
    cSPVector3_s0048_0e90 CalculateBarycentricCoordinates(cSPVector3_s0048_0e90 a, Vector3T_s0048_0e90 b, Vector3T_s0048_0e90 c,
                                               cSPVector3_s0048_0e90 point);               // @ 0x499b40
}
}
namespace SP {
inline bool IsNAN(const cSPVector3_s0048_0e90& v) { return IsNaNF(v.x) || IsNaNF(v.y) || IsNaNF(v.z); }  // @ 0x481f00
}
namespace SP {
extern int kMaxPickAttempts;                                                    // @ 0x150c4d0
}
namespace SP {
class cSPEditorTrianglePinningInfo_s0048_0e90 { public:
    cSPEditorBlock_s0048_0e90* mTriangleOwner;             // +0x188
    EA::AutoRefCount<cIModelTriangle_s0048_0e90> mTriangle;    // +0x18c
    cSPVector3_s0048_0e90 mPositionOffset;                 // +0x190
    cSPVector3_s0048_0e90 mBarycentricCoordinate;          // +0x19c
};
}
namespace SP {
class cSPEditorHandleDeform_s0048_0e90 { public:
    void* mpVtbl;
    void* mpVtbl2;                              // +0x04
    int mRefCount;                              // +0x08
    void* mPropList;                            // +0x0c
    cSPEditorBlock_s0048_0e90* mBlock;                     // +0x10
    char pad14[0xac - 0x14];
    uint32_t mPinningType;                      // +0xac
    char padb0[0xb8 - 0xb0];
    cSPVector3_s0048_0e90 mPickOrigin;                     // +0xb8
    cSPVector3_s0048_0e90 mPickDirection;                  // +0xc4
    char padd0[0xe8 - 0xd0];
    cSPVector3_s0048_0e90 mHandleStartLocal;               // +0xe8
    cSPVector3_s0048_0e90 mHandleEndLocal;                 // +0xf4
    cSPVector3_s0048_0e90 mBlockPositionForPicking;        // +0x100
    cSPVector3_s0048_0e90 mBlockPickReference;             // +0x10c
    char pad118[0x138 - 0x118];
    cSPVector3_s0048_0e90 mTriangleHitPoint;               // +0x138
    cSPVector3_s0048_0e90 mDirectionAxis;                  // +0x144
    Vector3T_s0048_0e90 mOriginalTriangleDirection;        // +0x150
    cSPVector3_s0048_0e90 mStartOffset;                    // +0x15c
    char pad168[0x174 - 0x168];
    Vector3T_s0048_0e90 mBasePositionOffset;               // +0x174
    char pad180[0x188 - 0x180];
    cSPEditorTrianglePinningInfo_s0048_0e90 mTriangleInfo; // +0x188

    void SetPickData();                                                         // @ 0x480cf0
    void SetPickOffset(float offset);                                           // @ 0x4809c0
    bool RecordHandlePosition(bool pickGeometry);
};
}
// ---- items of slice s00480e90 end

// @ 0x00435f40
void RecordEvent4(uint32_t a, uint32_t b, float c, uint32_t d)
{
    Recorder* r = GetSystemAT();
    if (r) {
        r->Begin(0x3475376);
        r->WriteInt(0x3475385, a);
        r->WriteInt(0x34753A7, b);
        r->WriteFloat(0x34753AA, c);
        r->WriteInt(0x34753AD, d);
        r->End();
    }
}

// Declarations the functions below use (from _at_00430000.cpp).
namespace m00430320 {
struct Alloc { const char* name; uint32_t flags; };
}

namespace m00432f10 {
struct AllocTag { AllocTag() {} };
}

namespace m00432f10 {
struct Alloc { int x, y; Alloc* BuildLimb(const AllocTag& tag); };
}

namespace m00433800 {
}

namespace m00433800 {
struct Matrix3 { float m[9]; Matrix3() {} Matrix3(const Matrix3& o); };
}

namespace m00433800 {
struct Property {
    uint8_t  pad[0x12];
    uint16_t type;
    int*     GetInt();          // 0041E990
};
}

namespace m00435d40 {
#define VS1_s00435d40(p) virtual void p##_a();
}

namespace m00435d40 {
#define VS2_s00435d40(p) VS1_s00435d40(p##0) VS1_s00435d40(p##1)
}

namespace m00435d40 {
#define VS4_s00435d40(p) VS2_s00435d40(p##0) VS2_s00435d40(p##1)
}

namespace m00435d40 {
#define VS8_s00435d40(p) VS4_s00435d40(p##0) VS4_s00435d40(p##1)
}

namespace m00435d40 {
}

namespace m00435d40 {
struct Matrix3 {
    cSPVector3 r0, r1, r2;
    void Assign(const Matrix3* o);               // 0x0041CB40
};
}

namespace m00435d40 {
struct Transform_s0043 {
    uint16_t mFlags, mVersion;
    cSPVector3 mPos;
    float mScale;
    Matrix3 mRot;
    Transform_s0043();                                  // 0x00409930
    Transform_s0043(const Transform_s0043& o);                // 0x0040CE80
    void Accumulate(const void* parent);          // 0x0040CCB0
};
}

namespace m00435d40 {
struct Property {
    uint8_t pad[0x12];
    uint16_t mType;
    bool* GetBool();                              // 0x0041E920
};
}

namespace m00435d40 {
struct PropertyOwnerBase {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8();
    virtual bool GetProperty(uint32_t hash, Property** out);   // slot 9 (+0x24)
};
}

namespace m00435d40 {
struct Transform_s0043Source {
    uint32_t pad0[2];
    Transform_s0043 mXform;                             // +8
};
}

namespace m00435d40 {
struct Counted {
    virtual void s0();
    virtual void AddRef();                        // +4
    virtual void Release();                       // +8
};
}

namespace m00435d40 {
template <class T> struct Ref {
    T* mp;
    Ref& operator=(T* v) {
        if (v != mp) {
            T* old = mp;
            if (v)
                v->AddRef();
            mp = v;
            if (old)
                old->Release();
        }
        return *this;
    }
};
}

namespace m00435d40 {
struct Transform_s0043Manager {
    VS8_s00435d40(a) VS8_s00435d40(b) VS8_s00435d40(c) VS8_s00435d40(d) VS8_s00435d40(e) VS8_s00435d40(f) VS8_s00435d40(g) VS8_s00435d40(h) VS2_s00435d40(i)
    virtual const void* GetWorldTransform_s0043(Transform_s0043Source* src);   // +0x108
};
}

namespace m00435d40 {
struct Bits60_s00435d40 {
    uint32_t mWord[2];
    bool Test(unsigned n) const {
        if (n < 60) {
            uint32_t w = mWord[n >> 5];
            return (w & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
}

namespace m00435d40 {
struct Entity {
    uint32_t pad0[3];
    PropertyOwnerBase* mpProps;                   // +0x0C
    Transform_s0043Source* mpSource;                    // +0x10
    uint32_t pad14;
    Transform_s0043Manager* mpManager;                  // +0x18
    uint32_t pad1c[(0x48 - 0x1C) / 4];
    cSPVector3 mPos;                                 // +0x48
    uint32_t pad54[(0x60 - 0x54) / 4];
    Matrix3 mRot;                                 // +0x60
    uint32_t pad84[(0x33C - 0x84) / 4];
    Ref<Counted> mRefLink;                        // +0x33C
    uint32_t pad340[(0xDC8 - 0x340) / 4];
    Bits60_s00435d40 mFlags;                      // +0xDC8

    bool HasAnyBlockFlag();                       // 0x00435D40
    void SetLink(Counted* link);                  // 0x00435FD0
    void InitDefaultFlags();                      // 0x00436060
    void SyncFlagsFromProps();                    // 0x004360F0
    Matrix3* GetRotation(Matrix3* out);                      // 0x004361C0
    cSPVector3* GetPosition(cSPVector3* out);                      // 0x00436210
    Transform_s0043 GetWorldTransform_s0043();              // 0x004362A0
    Transform_s0043 GetLocalTransform_s0043();              // 0x00436380
    Transform_s0043 GetAccumulatedTransform_s0043();        // 0x004363D0
    void SetFlag(int bit, bool value);            // 0x00435A10
    Transform_s0043Source* GetSource() const { Transform_s0043Source* s = mpSource; return s; }
    Counted* GetLink() const { Counted* l = mRefLink.mp; return l; }
    PropertyOwnerBase* GetProps() const { PropertyOwnerBase* p = mpProps; return p; }
};
}
// stand-in views of the block reach Entity's definitions (SPBake/_at_00430000.cpp) through these
__forceinline bool cSPEditorBlock_s0049_de30::HasAnyBlockFlag() { return reinterpret_cast<m00435d40::Entity*>(this)->HasAnyBlockFlag(); }

namespace m00436d80 {
}

namespace m00436d80 {
struct Matrix3 { cSPVector3 row[3]; };
}

namespace m00436d80 {
struct Transform_s0043 { Matrix3 rot; cSPVector3 pos; float extra[2]; };
}

namespace m00436d80 {
template <class T> struct PtrVector {
    T** begin_; T** end_; T** cap_;
    int size() const { return (int)(end_ - begin_); }
    T*& operator[](int i) { return *(begin_ + i); }
};
}

namespace m00436d80 {
struct Item {
    uint32_t pad[0x2d];
    int linked;                  // +0xb4
    void Update();               // 0x482670
};
}

namespace m00436d80 {
struct ModelData {
    uint32_t pad0[4];
    int fieldA;                  // +0x10
    uint32_t pad1;
    int fieldB;                  // +0x18
    int GetA() { return fieldA; }
    int GetB() { return fieldB; }
    Transform_s0043 GetTransform_s0043();    // 0x4363D0
    int FindLinked();            // 0x43C3D0
};
}

namespace m00436d80 {
struct Anchor {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void GetBasis(Matrix3* out);   // +0xc
};
}

namespace m00436d80 {
struct SnapBlock;
}

namespace m00436d80 {
struct RWXform {
    void Attach(ModelData* model, Anchor* anchor, cSPVector3 pos, void* a, void* b);   // 0x4E9050
    bool Call(ModelData* model, int id, bool flag);                                 // 0x4E9500
};
}

namespace m00436d80 {
struct SnapBlock {
    uint32_t pad0[10];
    Anchor* anchorPtr;                      // +0x28
    uint32_t pad1[0x48 / 4 - 0x2c / 4];
    char blockA[0xa8 - 0x48];               // +0x48
    char blockB[0x33c - 0xa8];              // +0xa8
    ModelData* model;                       // +0x33c
    uint32_t pad2[(0x378 - 0x340) / 4];
    RWXform* physics;                       // +0x378
    uint32_t pad3[(0x3e0 - 0x37c) / 4];
    SnapBlock* child;                     // +0x3e0
    uint32_t pad4[(0x6cc - 0x3e4) / 4];
    PtrVector<Item> items;                  // +0x6cc

    ModelData* GetModel() { return model; }
    SnapBlock* GetChild() { return child; }
    int GetB() { return GetModel()->GetB(); }
    int GetA() { return GetModel()->GetA(); }
    Item* ItemAt(int i) { Item** p = items.begin_ + i; return *p; }

    void Fn4380a0(cSPVector3 v, int zero);     // 0x4380A0
    void Fn437ff0(cSPVector3 v, int zero);     // 0x437FF0
    void Fn438120(cSPVector3* v, int one);     // 0x438120
    void Fn4381e0(cSPVector3* v, int one);     // 0x4381E0
    void Fn437b00(cSPVector3 a, cSPVector3 b);    // 0x437B00
    Anchor* Fn4511f0();                     // 0x4511F0
    int Fn43c3d0(int x);                    // 0x43C3D0

    void Snapshot(Anchor* anchor, cSPVector3 offset);                       // 0x436D80
    void MoveTo(int id, cSPVector3 a, cSPVector3 b, bool flag);                    // 0x436FA0
    void Reposition(Anchor* anchor, cSPVector3 a, cSPVector3 b, bool flag);        // 0x4370A0
    void UpdateOthers(int skip, bool flag);                                  // 0x437310
};
}

namespace m00437400 {
template <unsigned N> struct Bitset {
    uint32_t w[(N + 31) / 32];
    inline bool test(unsigned i) const {
        if (i < N) { uint32_t word = w[i >> 5]; return (word & (1u << (i % 32))) != 0; }
        return false;
    }
    inline uint32_t& Word(unsigned i) { return w[0]; }
    inline void set(unsigned i, bool v = true) {
        if (i < 32) { if (v) Word(i) |= 1u << (i % 32); else Word(i) &= ~(1u << (i % 32)); }
    }
};
}

namespace m00437400 {
}

namespace m00437400 {
struct Matrix3 {
    float f[3][3];
    cSPVector3& Row(int i) { return *(cSPVector3*)f[i]; }
    Matrix3() {}
    void Assign(const Matrix3& o);  // @ 0x0041cb40
    Matrix3(const Matrix3& o) { Assign(o); }
};
}

namespace m00437400 {
// The intrusive pointer the block keeps its property list in.
template <class T> struct ObjectPtr {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct PropertyList {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool HasProperty(unsigned int id);  // slot 7
};
}

namespace m00437400 {
struct StateNode {
    int pad0;
    Bitset<32> flags;             // bit 8 = state valid
    char pad[0x55];
    uint8_t state;                // +0x5d
};
}

namespace m00437400 {
struct Anchor {
    int pad;
    int ref;
    int Ref() { return ref; }
    void Compute(cSPVector3* v, Matrix3* m);  // @ 0x004e95e0
};
}

namespace m00437400 {
struct SnapBlock {
    int pad0[3];
    ObjectPtr<PropertyList> mpPropList;  // +0x0c
    StateNode* node;              // +0x10
    char pad1[0x33c - 0x14];
    SnapBlock* target;          // +0x33c
    char pad2[0x378 - 0x340];
    Anchor* anchor;               // +0x378
    char pad3[0xdc8 - 0x37c];
    Bitset<60> flags;             // +0xdc8

    StateNode* Nd() { return node; }
    Bitset<32>* NodeFlags() { return &Nd()->flags; }
    SnapBlock* Target() { return target; }
    int GetStateA();              // @ 0x0044aa60
    int GetStateB();              // @ 0x0044aa80
    int GetId();                  // @ 0x0044e7e0
    void Apply1(Matrix3* m, int z);  // @ 0x00449420
    void Apply2(cSPVector3* v, int z);  // @ 0x00448e90

    void SyncTransform_s0043(bool p);          // @ 0x00437400
    void ClearNodeState();               // @ 0x00437890
    void SetNodeState(int s);            // @ 0x00437990
    void SetNodeStateChecked(int s, bool b);  // @ 0x00437a60
};
}

namespace m00437400 {
extern bool Call(SnapBlock* o, cSPVector3* v, Matrix3* m, cSPVector3 vv, int a, int b);
}

namespace m00437b00 {
}

namespace m00437b00 {
struct Matrix3 { float m[3][3]; };
}

namespace m00437b00 {
struct V3 { float x, y, z; };
}

namespace m00437b00 {
cSPVector3* __cdecl Transform_s0043(cSPVector3* out, const cSPVector3* v, const Matrix3* m);
}

namespace m00437b00 {
struct Bits60_s00437b00 {
    uint32_t w[2];
    bool test(unsigned pos) const {
        if (pos < 60) {
            uint32_t word = w[pos >> 5];
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
};
}

namespace m00437b00 {
struct Bits32 {
    uint32_t v;
    uint32_t& _Getword(unsigned pos) { return v; }
    bool test(unsigned pos) const {
        if (pos < 32) {
            uint32_t word = v;
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
    void set(unsigned pos, bool val) {
        if (pos < 32) {
            if (val) _Getword(pos) |= (1u << (pos % 32));
            else     _Getword(pos) &= ~(1u << (pos % 32));
        }
    }
};
}

namespace m00437b00 {
struct Model {
    char pad0[4];
    Bits32 flags;       // 4
    char pad1[8];
    void SetFlag(bool v);   // 0x00437f70
    bool GetFlag() { return flags.test(0); }
};
}

namespace m00437b00 {
struct Entity {
    char pad0[0x10];
    Model* mModel;      // 0x10
    char pad1[0xdc8 - 0x14];
    Bits60_s00437b00 mFlags;      // 0xdc8
    Matrix3* GetRotation(Matrix3* out);   // 0x004361c0
    Model* GetModel() const { return mModel; }
    void Attach(struct Tracker* t);       // 0x00438700
};
}

namespace m00437b00 {
struct Target;
}

namespace m00437b00 {
struct Vec3List { V3* b; V3* e; V3* c; bool IsEmpty(); };
}

namespace m00437b00 {
struct Alloc { Alloc() {} };
}

namespace m00437b00 {
struct Cont { Cont(const Alloc& a); int x, y; };
}

namespace m00437b00 {
struct QueryBase {
    int a, b, c;
    Cont cont;
    QueryBase(const Alloc& al) : a(0), b(0), c(0), cont(al) {}
};
}

namespace m00437b00 {
struct Query : QueryBase {
    Query(const Alloc& al = Alloc()) : QueryBase(al) {}
    ~Query();                          // 0x00453eb0
    void Add(Entity** e);              // 0x004541f0
};
}

namespace m00437b00 {
struct Target {
    char pad0[4];
    int mId;                            // 4
    int GetId() const { return mId; }
    bool Call(Entity* e, int part, bool flag);   // 0x004e9500
};
}

namespace m00437b00 {
struct Hull { int a, b, c; };
}

namespace m00437b00 {
struct Ctx { void ComputeHull(Hull* out); };
}

namespace m00437b00 {
struct Tracker {
    char pad0[0x48];
    cSPVector3 mOrigin;            // 0x48
    char pad1[0x33c - 0x54];
    Entity* mEntity;            // 0x33c
    char pad2[0x378 - 0x340];
    Target* mTarget;     // 0x378
    char pad3[0x3a0 - 0x37c];
    cSPVector3 mOffsetA;           // 0x3a0
    cSPVector3 mOffsetB;           // 0x3ac
    char pad4[0x3c0 - 0x3b8];
    int mKind;                  // 0x3c0
    char pad5[0x3cc - 0x3c4];
    cSPVector3 mVecC;              // 0x3cc
    char pad6[0xa44 - 0x3d8];
    Vec3List mListA;            // 0xa44
    char pad7[0xb34 - 0xa50];
    Vec3List mListB;            // 0xb34

    Entity* GetEntity() const { return mEntity; }

    bool Place(cSPVector3 a, cSPVector3 b);            // 0x00437b00
    void SetOffsetA(cSPVector3 v, bool abs);        // 0x00437ff0
    void SetOffsetB(cSPVector3 v, bool abs);        // 0x004380a0
    cSPVector3 GetOffsetA(bool abs); // 0x00438120
    cSPVector3 GetOffsetB(bool abs); // 0x004381e0
    void SetVecC(cSPVector3 v);                     // 0x00438270
    bool HasRelevantPoints(Ctx* ctx);            // 0x004382a0
    bool HasRelevantPoints2(Ctx* ctx);           // 0x00438420
    void ApplyHit(int owner, cSPVector3 pos, cSPVector3 dir, bool f);  // 0x004370a0
    int GetKind() const { return mKind; }
};
}

namespace m00435d40 {
// @ 0x00436060
void Entity::InitDefaultFlags() {
    if (!mFlags.Test(35) && GetLink() == 0) {
        SetFlag(35, true);
        SetFlag(51, false);
    }
}
}

// Declarations the functions below use (from _at_00430000.cpp).
namespace m00435d40 {
struct Transform_s0043SourceView {
    uint32_t pad0[3];
    cSPVector3 mPos;                                 // +0x0C
    uint32_t pad18;
    Matrix3 mRot;                                 // +0x1C
};
}

namespace m00435d40 {
// @ 0x00436210
cSPVector3* Entity::GetPosition(cSPVector3* out) {
    Transform_s0043Source* src = mpSource;
    if (src) {
        Transform_s0043SourceView* view = (Transform_s0043SourceView*)mpSource;
        cSPVector3* pos = &view->mPos;
        out->x = pos->x;
        out->y = pos->y;
        out->z = pos->z;
        return out;
    } else {
        cSPVector3* v2 = &mPos;
        out->x = v2->x;
        out->y = v2->y;
        out->z = v2->z;
        return out;
    }
}
}

// Declarations the functions below use (from _at_00430000.cpp).
namespace m00435d40 {
template<int N> inline void Slots_s00435d40(){ uint32_t s[N]; }
}

namespace m00435d40 {
// @ 0x00436380
Transform_s0043 Entity::GetLocalTransform_s0043() {
    Transform_s0043Source* src = mpSource;
    if (src) {
        Transform_s0043Source* s = mpSource;
        Slots_s00435d40<27>();
        return s->mXform;
    } else {
        return Transform_s0043();
    }
}
}

// @ 0x004364a0
Vector3_s0043_64a0* DirectionController_s0043_64a0::ComputeDirection(Vector3_s0043_64a0* out)
{
    struct Pod3 { float x, y, z; };
    if ((EA::AutoRefCount<TargetObjectVal_s0043_64a0>&)target) {
        if (((BasisPairVal_s0043_64a0*)basis)->holder && ((BasisPairVal_s0043_64a0*)basis)->source) {
            FrameInit_s0043_64a0 u(((BasisPairVal_s0043_64a0*)basis)->holder->GetExtra());
            ((BasisPairVal_s0043_64a0*)basis)->source->GetBasis((Matrix3_s0043_64a0*)u.rows);
            Matrix_Store(((BasisPairVal_s0043_64a0*)basis)->holder->GetMatrix(), u.rows);

            Vector3_s0043_64a0 v;
            *(Pod3*)&v = *(Pod3*)&u.rows[0];
            Vector3_s0043_64a0 amts;
            *(Pod3*)&amts = *(Pod3*)&u.rows[1];
            Vector3_s0043_64a0 f;
            *(Pod3*)&f = *(Pod3*)&u.rows[2];

            Matrix3Val_s0043_64a0 y = RotateMat3(v, amts, f);
            Vector3_s0043_64a0 fb = Combine(v, amts, f, position);
            float w = ((const Vector3Idx_s0043_64a0&)fb)[0] + ((const Vector3Idx_s0043_64a0&)fb)[1] + ((const Vector3Idx_s0043_64a0&)fb)[2];
            if (kOne >= w) {
                *out = Vector3_Negate(y.r1);
                return out;
            } else {
                Vector3_s0043_64a0 fw;
                fw = Vector3_Add(Vector3_Add(Vector3_Mul(v, +kThird), Vector3_Mul(amts, +kThird)), Vector3_Mul(f, +kThird));
                Vector3_s0043_64a0 amt;
                amt = Vector3_Sub(fw, Vector3_Add(position, y.r1));
                if (Vector3_Dot_s0043_64a0(amt, y.Second()) == kZero)
                    amt = Vector3_Sub(((EA::AutoRefCount<TargetObjectVal_s0043_64a0>&)target)->position, position);
                amt = Vector3_Combine2(Vector3_Normalize_00436ce0(amt), Vector3_ToLocal(((EA::AutoRefCount<TargetObjectVal_s0043_64a0>&)target)->GetAxis()));
                *out = amt;
                return out;
            }
        } else {
            Vector3_s0043_64a0 g;
            g = Vector3_Sub(((EA::AutoRefCount<TargetObjectVal_s0043_64a0>&)target)->position, position);
            g = Vector3_Combine2(Vector3_Normalize_00436ce0(g), Vector3_ToLocal(((EA::AutoRefCount<TargetObjectVal_s0043_64a0>&)target)->GetAxis()));
            out->CopyCtor(&g);
            return out;
        }
    }
    out->Vector3_s0043_64a0::Vector3_s0043_64a0(kMinusOne, kMinusOne, kMinusOne);
    return out;
}

// @ 0x00436ca0
Vector3_s0043_64a0::Vector3_s0043_64a0(float ax, float ay, float az) throw()
{
    x = ax;
    y = ay;
    z = az;
}


inline void AssignVector3(cSPVector3& dst, const cSPVector3& src)
{
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}

// @ 0x00436ce0
__declspec(noinline) cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v)
{
    float lenSq = v->x * v->x + v->y * v->y + v->z * v->z;
    float len = sqrtf(lenSq);
    AssignVector3(*out, *v / len);
    return out;
}

// @ 0x00436d80
void SnapBlock::SnapToAnchor(Anchor* anchor, SnapPoint offset)
{
    if (GetModel()) {
        BasisFrame f;
        anchor->GetBasis(&f.basis);
        MatrixApply(&GetModel()->GetTransform(), &f.basis);
        f.pos = VectorAdd(VectorAdd(VectorScale(f.basis.row[0], offset[0]),
                                    VectorScale(f.basis.row[1], offset[1])),
                          VectorScale(f.basis.row[2], offset[2]));
        physics->Attach(GetModel(), anchor, f.pos, blockA, blockB);
        Fn4380a0(f.pos, 0);
    }
}

// @ 0x00436fa0
void SnapBlock::MoveTo(int id, SnapPoint a, SnapPoint b, bool flag)
{
    if (GetModel() && id > -1) {
        ModelPair r;
        r.b = GetB();
        r.a = GetA();
        if (physics->Call(GetModel(), id, flag)) {
            Reposition(Fn4511f0(), a, b, true);
        }
    }
}

namespace m00436d80 {
// @ 0x004370a0
void SnapBlock::Reposition(Anchor* anchor, cSPVector3 a, cSPVector3 b, bool flag)
{
    if (GetModel() && GetB() && GetA() && anchor) {
        physics->Attach(GetModel(), anchor, a, blockA, blockB);
        Fn4380a0(a, 0);
        Fn437ff0(b, 0);
        if (flag && anchorPtr && ((SP::cSPEditorModel*)anchorPtr)->UsingSymmetry() && GetChild() && GetChild()->GetModel()) {
            cSPVector3 p, q;
            Fn438120(&p, 1);
            p[0] *= -1.0f;
            Fn4381e0(&q, 1);
            q[0] *= -1.0f;
            GetChild()->Fn437b00(p, q);
        }
    }
}
}

namespace m00436d80 {
// @ 0x00437310
void SnapBlock::UpdateOthers(int skip, bool flag)
{
    int linked = -1;
    if (flag && skip != -1) {
        if (ItemAt(skip)->linked) {
            linked = Fn43c3d0(ItemAt(skip)->linked);
        }
    }
    for (int i = 0, n = items.size(); i < n; i++) {
        if (skip != i && linked != i) {
            Item* item = ItemAt(i);
            item->Update();
        }
    }
}
}

// @ 0x00437400
void SceneObject_s0043_7400::SyncTransform(bool repin)
{
    bool locked = flags.test(12) && flags.test(31);
    if (!locked && anchor->Ref() && Target() && !Target()->flags.test(10)) {
        Matrix3_s0043_7400 rotation;
        cSPVector3 position;
        anchor->Compute(&position, &rotation);
        if (flags.test(0))
            rotation = BuildMatrix(this, rw::math::fpu::operator-(rotation.Row(1)));
        int snapType = GetId();
        bool moved = false;
        if (snapType != -2) {
            ApplyTarget(Target(), position, rotation, &position, &rotation, snapType);
            moved = true;
        }
        Matrix3_s0043_7400 previousRotation = rotation;
        bool result = Call(this, &position, &rotation, position, 0, 0);
        moved = result || moved;
        if (moved) {
            // Retail tests the flag and then does nothing: the block's code is gone, its two locals still take their stack.
            Matrix33 unreadRotation;
            rw::math::fpu::Vector3Template<float, 0> unreadPosition;
        }
        if (repin) {
            Finish(this, position, rotation, 0);
        } else {
            ((SP::cSPEditorBlock*)this)->SetOrientation((const cSPMatrix3&)rotation, false);
            ((cSPEditorBlock_s0044_8380*)this)->SetPosition(position, false);
        }
    }
}

// @ 0x00437890
void SceneObject_s0043_7400::ClearNodeState()
{
    StateNode* n = node;
    if (n) {
        if (flags.test(46)) SetNodeState(GetStateA());
        else { NodeFlags()->set(8, false); }
    }
}

namespace m00437400 {
// @ 0x00437990
void SnapBlock::SetNodeState(int s) {
    if (s == 2 && !mpPropList->HasProperty(0xf9efc0))
        s = 4;
    NodeFlags()->set(8, true);
    Nd()->state = (uint8_t)s;
}
}

// @ 0x00437a60
void SceneObject_s0043_7400::SetNodeStateChecked(int s, bool b)
{
    StateNode* n = node;
    if (n) {
        if (!b && flags.test(47)) SetNodeState(GetStateB());
        else SetNodeState(s);
    }
}

// @ 0x00437b00
bool Tracker_s0043_7b00::Place(cSPVector3 a, cSPVector3 b)
{
    int hitId;
    cSPVector3 position;
    cSPVector3 nrm;
    cSPVector3 offset = cSPVector3(b - a * +kScale10);
    bool ok = false;
    bool hitFlag;
    Entity_s0043_7b00* owner;
    if (GetEntity()) {
        if (!GetEntity()->mFlags.test(10)) {
            if (GetEntity()->GetModel()) {
                bool restore = GetEntity()->GetModel()->GetFlag();
                GetEntity()->GetModel()->SetFlag(true);
                Query query;
                query.Add(&mEntity);
                ScratchSlots<3>();
                int queryMode = (GetKind() == 0x9183dc9b) ? 2 : 4;
                owner = Raycast(&query, offset, a, &position, &nrm, &hitId, &hitFlag, 0);
                if (owner) {
                    if (owner != GetEntity())
                        owner->Attach(this);
                    if (mTarget->Call(GetEntity(), hitId, hitFlag)) {
                        ApplyHit(mTarget->GetId(), position, a, false);
                        SetOffsetB(b, false);
                        ok = true;
                    }
                }
                GetEntity()->GetModel()->SetFlag(restore);
                ScratchSlots<6>();
            }
        }
    }
    return ok;
}

// @ 0x00453250
namespace SP { namespace EditorUtils {
HavokTransform* __fastcall GetHavokTransformFromMatrix(HavokTransform* t)
{
    t->a = kZero;
    t->b = kZero;
    hkVector4_s0045_3250& tr = t->m_translation;
    tr.w = kZero; tr.z = kZero; tr.y = kZero; tr.x = kZero;
    hkRotation_s0045_3250& r = t->m_rotation;
    hkVector4_s0045_3250 zero;
    zero.w = kZero; zero.z = kZero; zero.y = kZero; zero.x = kZero;
    r.getColumn(0) = zero;
    r.getColumn(1) = zero;
    r.getColumn(2) = zero;
    return t;
}
}}  // namespace SP::EditorUtils

// @ 0x00453400
Pair16_12::Pair16_12()
{}

// @ 0x00453460
Pair16_12::~Pair16_12()
{}

// @ 0x00453540
template<> int EA::RefCountTemplate<int>::Release()
{
    int rc = mRefCount - 1;
    mRefCount = mRefCount - 1;
    if (rc != 0) return rc;
    mRefCount = 1;
    delete this;
    return 0;
}

// Declarations the functions below use (from _at_00450000.cpp).
struct FixedAllocTag {
    uint32_t unused;
    char* buffer;
    FixedAllocTag(char* p) : buffer(p) {}
};

struct string32 {
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAlloc[2];
    char mBuffer[0x20];
    string32* InitAllocator(FixedAllocTag* t);
    string32();
};


inline string32* string32::InitAllocator(FixedAllocTag* t)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    uint32_t* pAllocator = mAlloc;
    pAllocator[1] = (uint32_t)t->buffer;
    mpBegin = ((char*)gEmptyString16);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
    return this;
}

// @ 0x00453630
string32::string32()
{
    FixedAllocTag a(mBuffer);
    InitAllocator(&a);
    mpEnd = mBuffer;
    mpBegin = mpEnd;
    mpCapacity = mpBegin + 0x20;
    *mpBegin = 0;
}

// std::_Pow_int<float> (an out-of-line instance)
// @ 0x004537f0
float Pow_int(float _X, int _Y)
{
    unsigned int _N;
    if (_Y >= 0) _N = (unsigned int)_Y;
    else _N = (unsigned int)(-_Y);
    for (float _Z = 1.0f; ; _X *= _X) {
        if ((_N & 1) != 0) _Z *= _X;
        if ((_N >>= 1) == 0) return (_Y < 0 ? 1.0f / _Z : _Z);
    }
}

// @ 0x00453880
cSPVector3 operator/(const cSPVector3& v, const float& s)
{
    float inv = 1.0f / s;
    cSPVector3 r(v.x * inv, v.y * inv, v.z * inv);
    return r;
}

float Dot3_s00455cc0(Vec3_s00cb2770 const *, Vec3_s00cb2770 const *);   // 0x00455cc0
// Retail expands the first dot product of SetPickOffset and calls the second.
__forceinline float InlineDot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// Vector3_Normalize for an argument that is converted to a copied vector on the way in.
typedef cSPVector3* (*NormalizeCopyableFn)(cSPVector3*, const Vector3Copyable&);

// Turns the pick direction a little: by an axis from the pick origin to the block's center, which is first tipped sideways
// when it is almost parallel to the pick direction.
// @ 0x004809c0
void SP::Handle::SetPickOffset(float offset)
{
    BoundingBoxF bounds = mBlock->GetBBox(1, false, false);   // 0x0044ae00
    cSPTransform_s0048_0320 transform;                          // 0x00409930
    transform.SetIdentity();
    bounds.TransformBy(transform);                              // 0x00409dd0
    ScratchSlots<44>();      // locals of the inline functions above that retail calls out of line

    cSPVector3 center;
    bounds.GetCenter(center);                                   // 0x00409b90

    cSPVector3 axis;
    Vector3_Normalize(&axis, &cSPVector3(rw::math::fpu::operator-(center, mPickOrigin)));
    ScratchSlots<5>();       // Vector3_Normalize, the same

    cSPVector3 bend;
    if (AbsF(InlineDot(mPickDirection, axis)) > 0.999f) {
        Vec3_s00cb2770 adjusted((const Vec3_s00cb2770&)axis);
        adjusted[0] += offset * 5.0f;
        (cSPVector3&)adjusted = *Vector3_Normalize(&cSPVector3(), &(const cSPVector3&)adjusted);
        if (AbsF(Dot3_s00455cc0(&(const Vec3_s00cb2770&)mPickDirection, &adjusted)) > 0.999f) {
            (cSPVector3&)adjusted = axis;
            adjusted[1] += offset * 5.0f;
            (cSPVector3&)adjusted = *Vector3_Normalize(&cSPVector3(), &(const cSPVector3&)adjusted);
        }
        (Vec3_s00cb2770&)bend = adjusted * offset;
    } else {
        (Vec3_s00cb2770&)bend = (const Vec3_s00cb2770&)axis * offset;
    }
    mPickDirection = *SameFunction<NormalizeCopyableFn>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(
        &cSPVector3(), *(const cSPVector3*)&rw::math::fpu::operator+(mPickDirection, bend));
}

// The vector types as SetPickData uses them: the operators return the base type, a vector copies from it
// through its constructor and assigns from it through operator=. The normalize (0x00436ce0) is defined inline;
// retail declined to expand it here, which leaves its locals reserved in this frame.
struct Vector3T_s0048_0cf0 {
    float x, y, z;
    Vector3T_s0048_0cf0() {}
    Vector3T_s0048_0cf0(const Vector3T_s0048_0cf0& v);                                              // 0x004098a0
};
struct Vec3_s0048_0cf0 : Vector3T_s0048_0cf0 {
    Vec3_s0048_0cf0() {}
    Vec3_s0048_0cf0(const Vector3T_s0048_0cf0& v) { x = v.x; y = v.y; z = v.z; }
    Vec3_s0048_0cf0& operator=(const Vector3T_s0048_0cf0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s0048_0cf0 operator-(const Vector3T_s0048_0cf0& a, const Vector3T_s0048_0cf0& b);          // 0x0041db10
Vector3T_s0048_0cf0 operator*(const float& s, const Vector3T_s0048_0cf0& v);                        // 0x0041de40
Vector3T_s0048_0cf0 operator/(const Vector3T_s0048_0cf0& v, const float& s);                        // 0x00453880
float sqrtf_s0048_0cf0(float);
inline Vec3_s0048_0cf0 Normalized_s0048_0cf0(const Vec3_s0048_0cf0& v)
{
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
    float len = sqrtf_s0048_0cf0(lenSq);
    return v / len;
}
#define PICK(m) (*(Vec3_s0048_0cf0*)&(m))

// @ 0x00480cf0
// Works out the handle's pick ray from its start and end points: the direction, an origin five units back
// from the end point, and the reference points the picking code compares against.
void SP::Handle::SetPickData()
{
    cSPTransform_s0048_0320 local = mBlock->GetLocalTransform();           // 0x00436380
    Vec3_s0048_0cf0 diff = PICK(mData.mStartPt) - PICK(mData.mEndPt);
    PICK(mPickDirection) = Normalized_s0048_0cf0(diff);
    PICK(mPickOrigin) = PICK(mData.mEndPt) - 5.0f * PICK(mPickDirection);
    mHandleStartLocal = mData.mStartPt;
    mBlockPickReference = mData.mEndPt;
    SetPickOffset(0.01f);                                       // 0x004809c0
    mSetPickData = true;
}
#undef PICK

// @ 0x00480e90
namespace SP {
bool cSPEditorHandleDeform_s0048_0e90::RecordHandlePosition(bool pickGeometry)
{
    cSPTransform_s0048_0e90 oldTransform(mBlock->GetModel()->mTransform);
    ScratchSlots<1>();
    mBlock->GetModel()->mTransform.Initialize_00503630();
    SetPickData();

    int pickTriangleIndex = -1;
    bool hitHull = false;
    if (IsNAN(mPickDirection) || mPickDirection.SquaredLength() < 0.9f)
        pickGeometry = false;

    cIModelWorld_s0048_0e90* modelWorld = mBlock->GetModelWorld();
    cMWModel_s0048_0e90* modelPtr = mBlock->GetModel();
    cSPVector3_s0048_0e90 contactPoint;
    if (pickGeometry) {
        BlockVector_s0048_0e90 pickList;
        pickList.push_back(EA::AutoRefCount<cSPEditorBlock_s0048_0e90>(mBlock));
        int status;      // declared but never used (a 4-byte gap in the original frame)
        cSPBoundingBox_s0048_0e90 aabb = mBlock->GetBBox(0, false, false);
        cMWPickInfo::tLevel detail = cMWPickInfo::kLevelMeshTriangle;
        int retries = 0;
        float step = 0.05f;
        cSPEditorBlock_s0048_0e90* pickedBlock = 0;
        cSPVector3_s0048_0e90 hitNorm;
        while (pickedBlock == 0 && retries < kMaxPickAttempts) {
            pickedBlock = EditorUtils::PickBlocks(pickList, mPickOrigin, mPickDirection, contactPoint, hitNorm,
                                                  &pickTriangleIndex, hitHull, &detail);
            if (pickedBlock == 0)
                SetPickOffset(step);
            step = step * 2.0f;
            retries++;
        }
        if (pickedBlock != 0 && modelPtr != 0 && modelWorld != 0) {
            modelWorld->GetTriangle(modelPtr, pickTriangleIndex, mTriangleInfo.mTriangle.AsPPTypeParam(),
                                    hitHull);
        } else {
            mTriangleInfo.mTriangle = 0;
        }
    }

    cIModelTriangle_s0048_0e90* triangle = mTriangleInfo.mTriangle;
    if (triangle) {
        mTriangleInfo.mTriangleOwner = mBlock;
        cModelVertexData_s0048_0e90 vertexData[3];
        triangle->GetVertices(vertexData);
        EditorUtils::TransformVertices(mBlock->GetGeometryTransform(), vertexData);
        cMWModel_s0048_0e90* blockModel = mBlock->GetModel();
        cSPMatrix3_s0048_0e90 triangleRotation = EditorUtils::GetTriangleOrientation(
            vertexData[0].mPosition, vertexData[1].mPosition, vertexData[2].mPosition);

        if (pickGeometry) {
            cSPPlane_s0048_0e90 trianglePlane(vertexData[0].mPosition, triangleRotation.yAxis);
            float rayT;
            bool hit = RayPlaneIntersect(mPickOrigin, mPickDirection, trianglePlane, &rayT);
            cSPVector3_s0048_0e90 baryCoords = EditorUtils::CalculateBarycentricCoordinates(
                vertexData[0].mPosition, vertexData[1].mPosition, vertexData[2].mPosition, contactPoint);
            cSPVector3_s0048_0e90 computedPoint = AddVec3(AddVec3(Vec3Scale(vertexData[0].mPosition, baryCoords[0]),
                                                       Vec3Scale(vertexData[1].mPosition, baryCoords[1])),
                                               Vec3Scale(vertexData[2].mPosition, baryCoords[2]));
            mTriangleInfo.mBarycentricCoordinate = baryCoords;
        }

        contactPoint = AddVec3(AddVec3(Vec3Scale(vertexData[0].mPosition, mTriangleInfo.mBarycentricCoordinate[0]),
                                       Vec3Scale(vertexData[1].mPosition, mTriangleInfo.mBarycentricCoordinate[1])),
                               Vec3Scale(vertexData[2].mPosition, mTriangleInfo.mBarycentricCoordinate[2]));

        cSPMatrix3_s0048_0e90 rotMatrix(triangleRotation);
        cSPVector3_s0048_0e90 anchorPoint = contactPoint;
        cSPVector3_s0048_0e90 basePositionOffset = mBasePositionOffset;
        mBlockPositionForPicking = basePositionOffset;

        mStartOffset = Vec3MulMatA(Vec3Sub(mHandleStartLocal, anchorPoint), Mat3Transpose(rotMatrix));
        if (mPinningType == 0x11f10cfa || mPinningType == 0x9e6e561c) {
            mDirectionAxis = Vec3Sub(mHandleStartLocal, anchorPoint);
            mHandleEndLocal = Vec3Sub(mBlockPositionForPicking, anchorPoint);
        } else {
            mDirectionAxis = Vec3MulMatA(Vec3Sub(mHandleStartLocal, anchorPoint), Mat3Transpose(rotMatrix));
            mHandleEndLocal = Vec3MulMatA(Vec3Sub(mBlockPositionForPicking, anchorPoint), Mat3Transpose(rotMatrix));
        }

        cSPVector3_s0048_0e90 startDir = Vec3MulMatB(Vec3Sub(mBlockPickReference, mHandleStartLocal), Mat3Transpose(rotMatrix));
        mOriginalTriangleDirection = Vec3Normalize(startDir);
        ScratchSlots<5>();
        mTriangleHitPoint = anchorPoint;
        Vec3C_s0048_0e90 handleEndWorld(AddVec3(Vec3MulMat(mHandleEndLocal, rotMatrix), anchorPoint));

        mBlock->GetModel()->mTransform = oldTransform;
        return true;
    } else {
        mBlock->GetModel()->mTransform = oldTransform;
        return false;
    }
}
}  // namespace SP

// @ 0x00481f00
bool IsNAN(const float* v)
{
    return IsNaNF(v[0]) || IsNaNF(v[1]) || IsNaNF(v[2]);
}

// @ 0x00485b90
// Where the rotation ring sits: the ring's base point with its height replaced by a distance taken from the
// block (handle size, or how far the block's position is above its box).
// The local names give retail's stack slots: the unoptimized build orders locals by a hash of their names.
cSPVector3_s0048_5b90* RotationRing::ComputeDistance(cSPVector3_s0048_5b90* out)
{
    cSPEditorModel_s0048_5b90* model = mBlock->mEditorModel;
    float dist = model->GetMinHeight();
    if (mBlock->mFlags.test(11) || mBlock->mFlags.test(20)) {
        dist = mBlock->F_43f250() * 1.2f + model->GetMinHeight();
    } else {
        cSPVector3_s0048_5b90 position(mBlock->mPosition);
        cSPBoundingBox_s0048_5b90 box = mBlock->GetBBox(false, false, false);
        cSPVector3_s0048_5b90 bbox;
        bbox.x = box.mMin.x;
        bbox.y = box.mMin.y;
        bbox.z = box.mMin.z;
        cSPVector3_s0048_5b90 d = position - bbox;
        dist = d[2];
        if (mBlock->mFlags.test(44)) {
            cSPBoundingBox_s0048_5b90 bb2 = mBlock->GetBBox(true, false, false);
            float h = fabsf_s0048_5b90(bb2.mMin[1]) * 0.8f;
            dist = h;
        }
    }
    cSPVector3_s0048_5b90 ret(*(Vector3T_s0048_5b90*)&mField1c);
    ret[2] = dist;
    out->x = ret.x;
    out->y = ret.y;
    out->z = ret.z;
    return out;
}

// @ 0x00485eb0
float RotationRing::ComputeBoundingRadius()
{
    struct H {
        static __forceinline void SetPos(Transform_s0048_5b90& a, const cSPVector3& p) {
            a.mPos = p;
            a.mFlags |= 4;
            a.mVersion++;
        }
        static __forceinline void SetRot(Transform_s0048_5b90& a, const Mat33& r) {
            a.mRot = r;
            a.mFlags |= 2;
            a.mVersion++;
        }
        static __forceinline void P0() { char pad[4]; }
        static __forceinline void P1() { char pad[0xa0]; }
        static __forceinline void P2() { char pad[0x90]; }
    };
    if (mBlock->mFlags.test(45)) {
        cSPBoundingBox_s0048_5b90 bb = mBlock->GetBBox(true, false, false);
        Transform_s0048_5b90 a;
        H::SetPos(a, mField1c);
        H::P0();
        H::SetRot(a, *(const Mat33*)((char*)mBlock + 0x60));
        H::P1();
        bb.TransformBy(a);
        return bb.mMin[2];
    } else {
        cSPBoundingBox_s0048_5b90 bb = mBlock->GetBBox(true, false, false);
        Transform_s0048_5b90 a;
        H::SetPos(a, mField1c);
        H::SetRot(a, FUN_00488600(0));
        H::P2();
        bb.TransformBy(a);
        return bb.mMin[2];
    }
}

// @ 0x004860b0
void RotationRing::UpdateBig(float rA, float rB)
{
    struct LocalHelpers {
        __forceinline static void Pad1() { uint32_t s[1]; }
        __forceinline static void Pad5() { uint32_t s[5]; }
    };
    cSPEditorBlock_s0048_5b90* vlo = mBlock;
    cSPEditorBlock_s0048_5b90* lo = mHandles[0]->mBlock;
    cSPVector3_s0048_5b90 v(vlo->mPosition);
    cSPVector3_s0048_5b90 scale(lo->mPosition);
    float q = vlo->GetRadius();
    float y = lo->GetRadius();
    cSPVector3_s0048_5b90 pp(scale - v);
    float f = VectorLength(pp) + 1e-12f;
    LocalHelpers::Pad1();
    cSPVector3_s0048_5b90 amts(pp / f);

    vector_s0048_5b90<AutoRefCount_s0048_5b90<cSPEditorBlock_s0048_5b90> >* amt = &mBlock->mSymmetricBlocks;
    for (int i = 0, p = amt->size(); i < p; i++) {
        cSPEditorBlock_s0048_5b90* w = (*amt)[i];
        if ((AutoRefCount_s0048_5b90<cSPEditorBlock_s0048_5b90>&)w->mSkin == 0) {
            cSPVector3_s0048_5b90 posList(w->mPosition);
            cSPVector3_s0048_5b90 position((const Vector3T_s0048_5b90&)posList);
            float vec = VectorLength(cSPVector3_s0048_5b90(posList - v));
            LocalHelpers::Pad1();
            float min = VectorLength(cSPVector3_s0048_5b90(posList - scale));
            LocalHelpers::Pad1();
            float mn = Dot_s0048_5b90(amts, cSPVector3_s0048_5b90(posList - v));
            cSPVector3_s0048_5b90 upper(mn * amts);
            float factor = Dot_s0048_5b90(amts, (LocalHelpers::Pad5(), normalized_safe(upper)));
            if (kZero > factor) {
                cSPVector3_s0048_5b90 fall(posList - v);
                float hi = q;
                float r = rA;
                cSPVector3_s0048_5b90 z(fall * (r / hi));
                position = v + z;
            } else if (mn > f) {
                cSPVector3_s0048_5b90 scaleItem(posList - scale);
                float idList = y;
                float rngs = rB;
                Vector3T_s0048_5b90 fMax;
                fMax = scaleItem * (rngs / idList);
                (Vector3T_s0048_5b90&)position = scale + fMax;
            } else {
                Vector3T_s0048_5b90 weight;
                weight = posList - (upper + v);
                float maxValue = mn / f;
                float coords = Lerp(q, y, maxValue);
                float anims = Lerp(rA, rB, maxValue);
                Vector3T_s0048_5b90 count;
                count = weight * (anims / coords);
                (Vector3T_s0048_5b90&)position = (upper + v) + count;
            }
            if (w->mFlags.test(15))
                position[0] = kZero;
            SP::EditorUtils::RepinBlockToTorso(w, (const Vector3T_s0048_5b90&)position, w->mOrientation, 0);
        }
    }
}

// @ 0x00486910
// Clamps the joint's target position against skin clearance, ground height, and model bounds.
// The local names give retail's stack slots: the unoptimized build orders locals by a hash of their names.
namespace SP {
bool cSPEditorLimbJoint_s0048_6910::UpdateLength(bool b)
{
    bool changed = false;
    if (mJointBlock->GetEditorModel()) {
        float boundsScale = 0.99f;
        cSPEditorModel_s0048_6910* model = mJointBlock->mEditorModel;
        float maxBounds = ((SP::cSPEditorModel*)model)->GetBounds() * boundsScale;
        if (mJointBlock->mFlags.Test(0x2d))
            maxBounds = model->F_7f9410() * boundsScale;
        float minHeight = ((SP::cSPEditorModel*)model)->GetMinHeight() * boundsScale;
        float maxHeight = ((SP::cSPEditorModel*)model)->GetMaxHeight() * boundsScale;
        float jointRadius = mJointBlock->GetRadius();
        float skinMargin = 0.05f;
        cSPVector3_s0048_6910 position = mTargetPosition;
        if (!b && mUpperJoint) {
            cSPEditorModel_s0048_6910* pEditorModel = mJointBlock->mEditorModel;
            IMessageManager* closestBlock = pEditorModel->FindNearestFlag7Block(position);
            if (closestBlock) {
                cSPVector3_s0048_6910 skinTip = GetSkinTip(closestBlock);
                cSPVector3_s0048_6910 unitDir;
                NormalizedSafe(&unitDir, position - skinTip);
                ScratchSlots<6>();      // SP::normalized_safe declined inline frame
                float exactRadius = GetExactSkinRadius(closestBlock);
                cSPVector3_s0048_6910 skinPoint = skinTip + unitDir * exactRadius;
                float distance = VectorLength(position - skinPoint);
                ScratchSlots<1>();      // VectorLength declined inline frame
                if (distance < jointRadius + skinMargin) {
                    position = skinPoint + unitDir * (jointRadius + skinMargin);
                    changed = true;
                }
            }
        }
        cSPVector3_s0048_6910 groundTop;
        F_485b90(&groundTop);
        if (position[2] < groundTop[2]) {
            position = groundTop;
            changed = true;
        }
        if (!b) {
            int classifyResult = ClassifyAgainstSymmetryPlane((V3*)&position, maxBounds, minHeight, maxHeight, 0);
            if (classifyResult != 3)
                changed = true;
        }
        mTargetPosition = position;
    }
    return changed;
}
}  // namespace SP

// @ 0x00486d40
// Snaps the joint's target position when the block accepts it (and the upper joint has no length yet), and keeps
// the block's flag 15 in step with that. The local names give retail's stack slots: the unoptimized build orders
// locals by a hash of their names.
namespace SP {
bool cSPEditorLimbJoint_s0048_6910::IsValid()
{
    bool changed = false;
    float len = GetLength();
    cSPVector3_s0048_6910 out;
    bool bSnapped;
    if (FUN_004974e0(mJointBlock, mTargetPosition, &out, &bSnapped, 1.0f, 0)) {
        if (mUpperJoint == 0 || mUpperJoint->GetLength() == 0.0f) {
            mTargetPosition = out;
            mJointBlock->SetFlag(0xf, true);
            changed = true;
        }
    }
    if (!changed) {
        if (mJointBlock->mFlags.Test(0xf))
            mJointBlock->SetFlag(0xf, false);
    }
    return changed;
}
}  // namespace SP

namespace SP {
// @ 0x00486e70
bool cSPEditorLimbJoint_s0048_6910::Fix(cSPEditorLimbJoint_s0048_6910* invalid)
{
    bool changed = false;
    if (invalid && mUpperJoint) {
        if (!mJointBlock->IsLimbPart()) {
            cSPVector3_s0048_6910 out;
            mJointBlock->F_43f5b0(&out, mTargetPosition, invalid);
            if (out != mTargetPosition) {
                SetTargetPosition(out);
                changed = true;
            }
        }
    }
    return changed;
}
}

namespace SP {
// @ 0x00486f50
void cSPEditorLimbJoint_s0048_6910::F_486f50(cSPVector3_s0048_6910 pos)
{
    mTargetPosition = pos;
    cSPVector3_s0048_6910 delta = mTargetPosition - mOriginalPosition;
    for (int i = 0, n = mLowerJoints.size(); i < n; i++)
        mLowerJoints[i]->Move(delta, false);
}
}

namespace SP {
// @ 0x00487040
void cSPEditorLimbJoint_s0048_6910::AddLowerJoint(cSPEditorLimbJoint_s0048_6910* child)
{
    if (child->mUpperJoint) child->mUpperJoint->RemoveLowerJoint(child);
    mLowerJoints.push_back(child);
    mJointBlock->AddChildBlock(child->mJointBlock);
    child->mUpperJoint = this;
    ScratchSlots<2>();
}
}

namespace SP {
// @ 0x00487290
void cSPEditorLimbJoint_s0048_6910::F_487290(cSPEditorLimbJoint_s0048_6910* child)
{
    AddLowerJoint(child);
    cSPVector3_s0048_6910 t1 = mTargetPosition + child->mTargetOffset;
    cSPVector3_s0048_6910 t2 = mOriginalPosition + child->mOriginalOffset;
    child->Move(t1 - child->mTargetPosition, true);
    child->Translate(t2 - child->mOriginalPosition);
}
}

// Declarations the functions below use (from _at_00480000.cpp).
static const float kSignEpsilon = 0.001f;                   // 0x013ef470

inline float SignOf(float v)
{
    return v < -kSignEpsilon ? -1.0f : (v > kSignEpsilon ? 1.0f : 0.0f);
}

namespace SP {
// @ 0x004874c0
int cSPEditorLimbJoint_s0048_6910::Sign(bool recurse)
{
    int sign = (int)SignOf(mTargetPosition[0]);
    if (recurse && sign == 0) {
        int result = sign;
        if (!mLowerJoints.empty()) {
            cSPVector3_s0048_6910 d = mLowerJoints[0]->mTargetPosition - mTargetPosition;
            result = (int)SignOf(d[0]);
            if (result == 0) {
                for (int i = 0, n = mLowerJoints.size(); i < n; i++) {
                    int lowerSign = mLowerJoints[i]->Sign(recurse);
                    if (lowerSign != 0) {
                        result = lowerSign;
                        break;
                    }
                }
            }
        }
        return result;
    }
    return sign;
}
}

namespace SP {
// @ 0x004876b0
int cSPEditorLimbJoint_s0048_6910::SignFromBlock(bool recurse)
{
    int sign = (int)SignOf(mJointBlock->GetPosition()[0]);
    if (recurse && sign == 0) {
        int result = sign;
        if (!mLowerJoints.empty()) {
            cSPVector3_s0048_6910 d = mLowerJoints[0]->mJointBlock->GetPosition() - mJointBlock->GetPosition();
            result = (int)SignOf(d[0]);
        }
        return result;
    }
    return sign;
}
}

namespace SP {
// @ 0x00487850
cSPEditorLimbJoint_s0048_7850* cSPEditorLimbJoint_s0048_7850::FindFirstLimbLowerJoint()
{
    if (!mLowerJoints.empty()) {
        for (int i = 0, n = mLowerJoints.size(); i < n; i++) {
            if (mLowerJoints[i]->mJointBlock->F_44c030())
                return mLowerJoints[i];
        }
    }
    return 0;
}
}

template <int N> inline void ScratchSlots_s00488100() { uint32_t s[N]; }   // stack room retail leaves unused
namespace SP { float Dot3(const LimbVectorBase& v); }   // 0x004885d0

// @ 0x00488100
namespace SP {
LimbVector3 cSPEditorLimbJoint_s0048_7850::GetUpVector(bool b)
{
    if (mUpperJoint == 0 && mLowerJoints.empty())
        return -mJointBlock->GetOrientation()[0];

    if (mUpperJoint != 0 && !mLowerJoints.empty()) {
        // Local names decide the stack layout at /Od.
        LimbVector3 upperPosition = (const LimbVectorBase&)mUpperJoint->mTargetPosition;
        LimbVector3 m = (const LimbVector3&)mTargetPosition;
        LimbVector3 lowerPosition = LowerPosition(0);
        LimbVector3 toUpper = m - upperPosition;
        LimbVector3 toBelow = lowerPosition - m;
        LimbVector3 normal = LimbCross(toBelow, toUpper);
        if (SumOfThree(normal.x * normal.x, normal.y * normal.y, normal.z * normal.z) > 1.52587890625e-05f)
            return LimbNormalize(normal);
    }

    if (mUpperJoint != 0) {
        if (b) return mUpperJoint->GetUpVector(true);
        else if (mLowerJoints.empty()) {
            ScratchSlots_s00488100<5>();
            LimbVector3 upperTarget((const LimbVectorBase&)mUpperJoint->mTargetPosition, 0);
            LimbVector3 middle = (const LimbVector3&)mTargetPosition;
            LimbVector3 upperVec = middle - upperTarget;
            LimbVector3 upVector = LimbCross(upperVec, (const LimbVectorBase&)DAT_015d5db8);
            if (SumOfThree(upVector.x * upVector.x, upVector.y * upVector.y, upVector.z * upVector.z) < 1.52587890625e-05f) {
                upVector = LimbCross(upperVec, (const LimbVectorBase&)DAT_015d5e00);
                if (Dot3(upVector) < 1.52587890625e-05f)
                    return LimbVector3((const LimbVector3&)(const LimbVectorBase&)-(const LimbVectorBase&)DAT_015d5e00);
            }
            return LimbNormalize(upVector);
        }
    }

    if (Sign(false) == 0) return LimbVector3((const LimbVector3&)(const LimbVectorBase&)-(const LimbVectorBase&)DAT_015d5e00);
    for (uint32_t i = 0; i < mLowerJoints.size(); i++) {
        if (mLowerJoints[i]->Sign(false) == 0)
            return LimbVector3((const LimbVector3&)(const LimbVectorBase&)-(const LimbVectorBase&)DAT_015d5e00);
    }
    return mLowerJoints.front()->GetUpVector(false);
}
}  // namespace SP

// @ 0x004885d0
namespace SP {
float Dot3(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    return (v.x * v.x + v.y * v.y) + v.z * v.z;
}
}  // namespace SP

// @ 0x00488600
namespace SP {
cSPMatrix3_s0048_8600 cSPEditorLimbJoint_s0048_8600::GetOrientation(int mode)
{
    cSPVector3_s0048_8600 pos = (mode == 2) ? mJointBlock->mPosition : mTargetPosition;
    cSPVector3_s0048_8600 dir;
    if (!mLowerJoints.empty()) {
        cSPVector3_s0048_8600 lower = GetLowerDirection(0);
        dir = lower - pos;
    } else {
        cSPVector3_s0048_8600 upperDir = GetUpperDirection(0);
        cSPVector3_s0048_8600 from = pos;
        dir = from - upperDir;
    }
    if (dir.Dot(dir) > 1.5258789e-05f) {
        (Vector3T_s0048_8600&)dir = Normalize(dir);   // base-class (trivial) assignment: dword copy
        cSPVector3_s0048_8600 upv = GetUpVector(true);
        cSPVector3_s0048_8600 n = Cross(dir, upv);
        return MatrixFromAxes(dir, n);
    } else {
        cMatrix3Init m(-1.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 1.0f);
        ScratchSlots<14>();   // dead /Od frame slots of retail's return-copy path
        return m;
    }
}
}  // namespace SP

// @ 0x00488850
namespace SP {
cSPEditorLimbStructure_s0048_8600::cSPEditorLimbStructure_s0048_8600()
: mBaseBlock(0), mBaseJoint(0), mLastBone(0), mEndBlock(0)
{
}
}  // namespace SP

// @ 0x00488900
namespace SP {
cSPEditorLimbStructure_s0048_8600::~cSPEditorLimbStructure_s0048_8600()
{
}
}  // namespace SP

// @ 0x00488980
namespace SP {
void cSPEditorLimbStructure_s0048_8600::Clear()
{
    DeleteJoint(mBaseJoint);
    mBaseJoint = 0;
    mFeet.clear();
    mHands.clear();
    mPileList.clear();
    mBaseBlock = 0;
    mLastBone = 0;
    mEndBlock = 0;
}
}  // namespace SP

// Declarations the functions below use (from _at_00480000.cpp).
namespace SP {
void BuildPileList(D_0044f240* block, cSPEditorLimbStructure_s0048_9530* limb, bool includeLinked);
}

namespace SP {
// @ 0x00488a50
void cSPEditorLimbStructure_s0048_8600::UpdateSymmetry()
{
    BuildPileList(mBaseBlock, this, 0);
    mBaseBlock->SetSymmetrySign(mBaseBlock->CalculateSymmetrySign());
    for (int i = 0, n = mPileList.size(); i < n; i++)
        mPileList[i]->SetSymmetrySign(mPileList[i]->CalculateSymmetrySign());
    if (mEndBlock) mSymmetrySign = (float)mEndBlock->GetSymmetryCount();
    else mSymmetrySign = (float)mBaseBlock->GetSymmetryCount();
}
}

namespace SP {
// @ 0x00488b30
cSPEditorLimbJoint_s0048_8600* cSPEditorLimbStructure_s0048_8600::FindInvalidJoint()
{
    cSPEditorLimbJoint_s0048_8600* result = mBaseJoint->FindInvalidJoint(true);
    if (!result) {
        for (int i = 0, n = mFeet.size(); i < n; i++) {
            cSPEditorLimbJoint_s0048_8600* j = mFeet[i]->FindInvalidJoint(true);
            if (j) { result = j; break; }
        }
        if (!result) {
            for (int i = 0, n = mHands.size(); i < n; i++) {
                cSPEditorLimbJoint_s0048_8600* j = mHands[i]->FindInvalidJoint(true);
                if (j) { result = j; break; }
            }
        }
    }
    return result;
}
}

namespace SP {
// @ 0x00488c30
void cSPEditorLimbStructure_s0048_8600::DeleteJoint(cSPEditorLimbJoint_s0048_8600* joint)
{
    if (joint) {
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
            DeleteJoint(joint->mLowerJoints.mpBegin[i]);
        delete joint;
    }
}
}

namespace SP {
// @ 0x00488d00
void cSPEditorLimbStructure_s0048_8600::UpdateTargetPositions(bool relative)
{
    UpdateTargetPositions(mBaseJoint, relative);
}
}

namespace SP {
// @ 0x00488d30
void cSPEditorLimbStructure_s0048_8600::UpdateTargetPositions(cSPEditorLimbJoint_s0048_8600* joint, bool relative)
{
    if (joint && joint->mJointBlock) {
        if (joint != mBaseJoint && relative) {
            cSPVector3_s0048_8600 d = joint->mOriginalPosition - mBaseJoint->mOriginalPosition;
            joint->mTargetPosition = mBaseJoint->mJointBlock->GetPosition() + d;
        } else {
            joint->mTargetPosition = joint->mJointBlock->mPosition;
        }
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
            UpdateTargetPositions(joint->mLowerJoints.mpBegin[i], true);
    }
}
}

namespace SP {
// @ 0x00488e80
void cSPEditorLimbStructure_s0048_8600::MoveToBlock(cSPEditorBlock_s0048_8600* block)
{
    cSPEditorLimbJoint_s0048_8600* joint = FindJoint(block);
    if (joint) {
        cSPVector3_s0048_8600 d = block->mPosition - joint->mOriginalPosition;
        Translate(joint, d);
    }
}
}

namespace SP {
// @ 0x00488fe0
void cSPEditorLimbStructure_s0048_8600::RelocateTargets(cSPEditorLimbJoint_s0048_8600* joint, cSPEditorLimbJoint_s0048_8600* anchor)
{
    if (joint) {
        if (joint != anchor) {
            cSPVector3_s0048_8600 d = joint->mOriginalPosition - anchor->mOriginalPosition;
            joint->mTargetPosition = anchor->mTargetPosition + d;
        }
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
            RelocateTargets(joint->mLowerJoints.mpBegin[i], anchor);
    }
}
}

namespace SP {
// @ 0x004890e0
void cSPEditorLimbStructure_s0048_8600::Refresh(bool relative)
{
    UpdateTargetPositions(mBaseJoint, relative);
    cSPVector3_s0048_8600 d = mBaseJoint->mJointBlock->GetPosition() - mBaseJoint->mOriginalPosition;
    Translate(mBaseJoint, d);
    UpdateSymmetry();
}
}

// @ 0x004891a0
namespace SP {
void cSPEditorLimbStructure_s0048_8600::BuildLimb(cSPEditorBlock_s0048_8600* block, bool isBase, bool b)
{
    if (block) {
        if (!isBase) {
            if (block->mFlags.test(0x2d) && block->IsLimbPart()) {
                cSPEditorBlock_s0048_8600* p = block->GetParent();
                while (p && p->IsLimbPart() && p->GetParent() && p->GetParent()->IsLimbPart() &&
                       (p->mFlags.test(0xb) || p->mFlags.test(8)))
                    p = p->GetParent();
                mBaseBlock = p;
            } else {
                mBaseBlock = GetLimbRoot(block);
            }
        } else {
            mBaseBlock = block;
        }
        CollectBlocks(block);
        mPileList.clear();
        BuildPileList(mBaseBlock, this, 0);
        SortPileList();
        DeleteJoint(mBaseJoint);
        mBaseJoint = BuildJoints(mBaseBlock, 0, b);
        UpdateSymmetry();
    } else {
        mBaseBlock = 0;
    }
}
}  // namespace SP

// @ 0x004893f0
namespace SP {
void cSPEditorLimbStructure_s0048_8600::MirrorOriginal(cSPEditorLimbJoint_s0048_8600* joint, float f)
{
    if (!joint->mJointBlock->IsLimbPart()) {
        cSPVector3_s0048_8600 m = Mirror(joint->mOriginalPosition);
        joint->mOriginalPosition = m;
    }
    for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
        MirrorOriginal(joint->mLowerJoints.mpBegin[i], f);
}
}  // namespace SP
struct V3_s004a_89e0;
V3_s004a_89e0 * NegateX(V3_s004a_89e0 *, V3_s004a_89e0 *);
struct TransformSource;
float ClampAndSetScale(TransformSource *, float, bool);
struct cSPEditorBlock_s0049_de30;
namespace mig5ac950 { struct PileList; }
void FUN_49de30(cSPEditorBlock_s0049_de30 *, float, float, mig5ac950::PileList *, bool);

// @ 0x00489490
namespace SP {
void cSPEditorLimbStructure_s0048_8600::MirrorCreation(cSPEditorLimbJoint_s0048_8600* joint, float f)
{
    if (!joint->mJointBlock->IsLimbPart()) {
        cSPVector3_s0048_8600 m = Mirror(joint->mPositionAtCreation);
        joint->mPositionAtCreation = m;
    }
    for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
        MirrorCreation(joint->mLowerJoints.mpBegin[i], f);
}
}  // namespace SP

#pragma optimize("y", off)
struct C_00435c80_s00489530 { int FUN_00435c80(); };
struct C_00453eb0_s004a2180 { void FUN_00453eb0(); };
#pragma pack(push, 1)
struct Fr0_00489530 {
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int dead0[2];
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l5;
};
#pragma pack(pop)
struct S3_s00489530 { int m0; int m1; int m2; };
__forceinline bool il2c_cc_e_s00489530(int a, int b) { return a == b; }
__forceinline bool il2c_cc_ne_s00489530(int a, int b) { return a != b; }
// @ 0x00489530
namespace SP {
void cSPEditorLimbStructure_s0048_9530::MirrorTargets(cSPEditorLimbJoint_s0048_9530* joint, vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*>* list)
{
    Fr0_00489530 fb;
    fb.v_l5 = 0;
    if ((int)list != 0) {
        fb.v_l32 = *(int*)((char*)list + 4);
        fb.v_l36 = *(int*)(char*)list;
        fb.v_l40 = fb.v_l36;
        while (fb.v_l40 != fb.v_l32 && *(int*)(char*)fb.v_l40 != (int)joint) {
            fb.v_l40 = fb.v_l40 + 4;
        }
        fb.v_l44 = *(int*)((char*)list + 4);
        fb.v_l5 = (unsigned char)(unsigned char)il2c_cc_ne_s00489530(fb.v_l40, fb.v_l44);
    } else {
        fb.v_l5 = (unsigned char)(unsigned char)il2c_cc_e_s00489530((int)joint, *(int*)&mBaseJoint);
    }
    if ((int)fb.v_l5 == 0) {
        if ((int)(unsigned char)(int)((C_00435c80_s00489530*)joint->mJointBlock)->FUN_00435c80() == 0) {
            NegateX((V3_s004a_89e0 *)((unsigned int)&fb.v_l20), (V3_s004a_89e0 *)((int)joint + 28));
            *(S3_s00489530*)((int)joint + 28) = *(S3_s00489530*)&fb.v_l20;
        }
    }
    fb.v_l28 = 0;
    fb.v_l48 = (int)joint + 8;
    fb.v_l24 = *(int*)((char*)fb.v_l48 + 4) - *(int*)(char*)fb.v_l48 >> 2;
    for (; fb.v_l28 < fb.v_l24; fb.v_l28 = fb.v_l28 + 1) {
        ((SP::cSPEditorLimbStructure_s0048_9530*)this)->MirrorTargets((SP::cSPEditorLimbJoint_s0048_9530*)(unsigned int)*(int*)((char*)*(int*)((char*)joint + 8) + fb.v_l28 * 4), (vector_s0048_9530<SP::cSPEditorLimbJoint_s0048_9530*>*)(unsigned int)list);
    }
}
#pragma optimize("", on)
}  // namespace SP

// @ 0x00489640
namespace SP {
void cSPEditorLimbStructure_s0048_9530::MirrorTargetsOffset(cSPEditorLimbJoint_s0048_9530* joint, float f)
{
    if (!joint->mJointBlock->IsLimbPart()) {
        cSPVector3_s0048_9530 m = Mirror(joint->mTargetPosition);
        m[0] += f * 2.0f;
        joint->mTargetPosition = m;
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
            MirrorTargetsOffset(joint->mLowerJoints[i], f);
    }
}
}  // namespace SP

// ---- items of slice s00489710 (lifted byte-exact) begin
extern "C" void __cdecl FUN_0049d1f0(unsigned int, float, unsigned int, unsigned int);
template<class T> __forceinline T il2c_k_s00489710(T v) { return v; }
struct D_00489710 { void FUN_00489710(int a4, int a8); };
// ---- items of slice s00489710 end

// @ 0x00489710
void D_00489710::FUN_00489710(int a4, int a8)
{
    if ((int)(unsigned char)a8 == 0) {
        FUN_0049d1f0((unsigned int)*(int*)((char*)(int)this + 20), *(float*)((char*)*(int*)((char*)(int)this + 24) + (il2c_k_s00489710(0) << 2) + 40), (unsigned int)0, (unsigned int)0);
    }
    ((SP::cSPEditorLimbStructure_s0048_9530*)(int)this)->MirrorTargets((SP::cSPEditorLimbJoint_s0048_9530*)(unsigned int)*(int*)((char*)(int)this + 24), (vector_s0048_9530<SP::cSPEditorLimbJoint_s0048_9530*>*)(unsigned int)a4);
    ((SP::cSPEditorLimbStructure_s0048_8600*)(int)this)->MirrorOriginal((SP::cSPEditorLimbJoint_s0048_8600*)(unsigned int)*(int*)((char*)(int)this + 24), *(float*)((char*)*(int*)((char*)(int)this + 24) + (il2c_k_s00489710(0) << 2) + 40));
    ((SP::cSPEditorLimbStructure_s0048_8600*)(int)this)->MirrorCreation((SP::cSPEditorLimbJoint_s0048_8600*)(unsigned int)*(int*)((char*)(int)this + 24), *(float*)((char*)*(int*)((char*)(int)this + 24) + (il2c_k_s00489710(0) << 2) + 52));
    ((SP::cSPEditorLimbStructure_s0048_8600*)(int)this)->UpdateSymmetry();
    return;
}

// ---- items of slice s004897b0 (lifted byte-exact) begin
extern "C" int __cdecl FUN_004961d0(...);
extern "C" void __cdecl FUN_0049d1f0(unsigned int, float, unsigned int, unsigned int);
template<class T> __forceinline T il2c_k_s004897b0(T v) { return v; }
struct EditorLimbStructure { void FUN_004897b0(int a4, int a8); };
// ---- items of slice s004897b0 end

// @ 0x004897b0
void EditorLimbStructure::FUN_004897b0(int a4, int a8)
{
    int v_l16_i[3];
    int v_l20;
    if (a4 != 0) {
        if ((int)(unsigned char)a8 == 0) {
            v_l20 = a4 + 72;
            *(float*)&v_l16_i[0] = *(float*)v_l20;
            *(float*)&v_l16_i[1] = *(float*)((char*)v_l20 + 4);
            *(float*)&v_l16_i[2] = *(float*)((char*)v_l20 + 8);
            FUN_0049d1f0((unsigned int)*(int*)((char*)(int)this + 20), *(float*)((char*)(int)&v_l16_i + (il2c_k_s004897b0(0) << 2)), (unsigned int)0, (unsigned int)0);
        }
        ((SP::cSPEditorLimbStructure_s0048_9530*)(int)this)->MirrorTargetsOffset((SP::cSPEditorLimbJoint_s0048_9530*)(unsigned int)*(int*)((char*)(int)this + 24), *(float*)((char*)*(int*)((char*)(int)this + 24) + (il2c_k_s004897b0(0) << 2) + 28));
        ((SP::cSPEditorLimbStructure_s0048_8600*)(int)this)->MirrorOriginal((SP::cSPEditorLimbJoint_s0048_8600*)(unsigned int)*(int*)((char*)(int)this + 24), *(float*)((char*)*(int*)((char*)(int)this + 24) + (il2c_k_s004897b0(0) << 2) + 40));
        ((SP::cSPEditorLimbStructure_s0048_8600*)(int)this)->MirrorCreation((SP::cSPEditorLimbJoint_s0048_8600*)(unsigned int)*(int*)((char*)(int)this + 24), *(float*)((char*)*(int*)((char*)(int)this + 24) + (il2c_k_s004897b0(0) << 2) + 52));
        FUN_004961d0((unsigned int)*(int*)((char*)(int)this + 20), (unsigned int)(int)this);
    }
    return;
}

// 0x00489710: not byte-exact; the byte-exact version is the lifted one in match/slices/s00489710/s00489710.cpp
namespace SP {
void cSPEditorLimbStructure_s0048_9530::RefreshTargets(vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*>* list, bool b)
{
    if (!b) FUN_0049d1f0(mBaseBlock, mBaseJoint->mOriginalPosition.x, 0, 0);
    MirrorTargets(mBaseJoint, list);
    MirrorOriginal(mBaseJoint, mBaseJoint->mOriginalPosition.x);
    MirrorCreation(mBaseJoint, mBaseJoint->mPositionAtCreation.x);
    UpdateSymmetry();
}
}  // namespace SP

// 0x004897b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004897b0/s004897b0.cpp
namespace SP {
void cSPEditorLimbStructure_s0048_9530::RefreshBlockTargets(D_0044f240* block, bool b)
{
    if (block) {
        if (!b) FUN_0049d1f0(mBaseBlock, block->mPosition.x, 0, 0);
        MirrorTargetsOffset(mBaseJoint, mBaseJoint->mTargetPosition.x);
        MirrorOriginal(mBaseJoint, mBaseJoint->mOriginalPosition.x);
        MirrorCreation(mBaseJoint, mBaseJoint->mPositionAtCreation.x);
        FUN_004961d0(mBaseBlock, this);
    }
}
}  // namespace SP

namespace SP {
// @ 0x004898a0
void cSPEditorLimbStructure_s0048_9530::Rebuild(D_0044f240* block)
{
    CollectBlocks(block);
    UpdateLimbScale();
    // Preserve the unread clear frame; load both range fields directly.
    uint32_t clearFrame[7];
    mPileList.erase(mPileList.mpBegin, mPileList.mpEnd);
    BuildPileList(mBaseBlock, this, 0);
    ((SP::cSPEditorLimbStructure_s0048_8600*)this)->Refresh(true);
}
}

// @ 0x00489900
namespace SP {
inline bool HasEntries_489900(D_0044f240* block) { return !block->mVec0c0c.empty(); }
void cSPEditorLimbStructure_s0048_9530::CollectBlocks(D_0044f240* block)
{
    if (block != 0) {
        bool done = false;
        if (block != 0 && HasEntries_489900(block)) {
            if (block->mFlags.testw(0x2d)) {
                mEndBlock = block;
                done = true;
            } else if (block->mFlags.testw(0x2c)) {
                mEndBlock = block;
                done = true;
            }
        }
        if (!done) {
            bool b = (block->GetLink() != 0 && !block->GetLink()->mFlags.testw(0xb));
            mLastBone = (SP::D_0044f240 *)(SP::EditorUtils::FindSymmetricSkinnedPart((SP::cSPEditorBlock_s004a_9920 *)mBaseBlock));
            mEndBlock = GetFirstFootBlock(mBaseBlock);
            if (mEndBlock == 0) mEndBlock = (SP::D_0044f240 *)(SP::EditorUtils::FindSymmetricFoot((SP::cSPEditorBlock_s004a_9920 *)mBaseBlock));
        }
    }
}
}  // namespace SP

// ---- items of slice s00489ae0 (lifted byte-exact) begin
struct C_0048bdd0_s00489ae0 { void FUN_0048bdd0(); };
#pragma pack(push, 1)
struct Fr0_00489ae0 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_00489ae0 { void FUN_00489ae0(); };
// ---- items of slice s00489ae0 end

// @ 0x00489ae0
void D_00489ae0::FUN_00489ae0()
{
    Fr0_00489ae0 fb;
    if ((int)*(int*)((char*)(int)this + 32) != 0) {
        fb.v_l8 = 0;
        fb.v_l24 = (int)((int)*(int*)((char*)(int)this + 24) + 8);
        fb.v_l12 = (*(int*)((char*)fb.v_l24 + 4) - *(int*)fb.v_l24) >> 2;
        for (; fb.v_l8 < fb.v_l12; fb.v_l8 = fb.v_l8 + 1) {
            ((SP::cSPEditorLimbStructure_s0048_a4e0*)(int)this)->FixJoint((SP::cSPEditorLimbJoint_s0048_a4e0*)(unsigned int)*(int*)((char*)*(int*)((char*)*(int*)((char*)(int)this + 24) + 8) + fb.v_l8 * 4));
        }
        ((C_0048bdd0_s00489ae0*)(int)this)->FUN_0048bdd0();
        fb.v_l16 = 0;
        fb.v_l28 = (int)((int)*(int*)((char*)(int)this + 24) + 8);
        fb.v_l20 = (*(int*)((char*)fb.v_l28 + 4) - *(int*)fb.v_l28) >> 2;
        for (; fb.v_l16 < fb.v_l20; fb.v_l16 = fb.v_l16 + 1) {
            ((SP::cSPEditorLimbStructure_s0048_a4e0*)(int)this)->FixJoint((SP::cSPEditorLimbJoint_s0048_a4e0*)(unsigned int)*(int*)((char*)*(int*)((char*)*(int*)((char*)(int)this + 24) + 8) + fb.v_l16 * 4));
        }
        ((SP::cSPEditorLimbStructure_s0048_9530*)(int)this)->FinalizeJoints((SP::cSPEditorLimbJoint_s0048_9530*)(unsigned int)*(int*)((char*)(int)this + 24), true);
    }
    return;
}

// 0x00489ae0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00489ae0/s00489ae0.cpp
namespace SP {
void cSPEditorLimbStructure_s0048_9530::FixAllJoints()
{
    if (mEndBlock) {
        for (int i = 0, n = mBaseJoint->mLowerJoints.size(); i < n; i++)
            FixJoint(mBaseJoint->mLowerJoints[i]);
        FUN_0048bdd0();
        for (int i = 0, n = mBaseJoint->mLowerJoints.size(); i < n; i++)
            FixJoint(mBaseJoint->mLowerJoints[i]);
        FinalizeJoints(mBaseJoint, true);
    }
}
}  // namespace SP

namespace SP {
// @ 0x00489c60
void cSPEditorLimbStructure_s0048_9530::FinalizeJoints(cSPEditorLimbJoint_s0048_9530* joint, bool b)
{
    if (joint == 0) joint = mBaseJoint;
    if (b) FUN_0048bf70(joint, 0);
    FUN_0048bae0(0);
    RepinJoint(mBaseJoint);
    SetUIStateBlock(joint->mJointBlock);
    ((SP::cSPEditorLimbStructure_s0048_8600*)this)->UpdateSymmetry();
}
}

// A position that is copied by a call of the copy constructor.
struct CopiedPosition : cSPVector3_s0048_9530 {
    __forceinline CopiedPosition(const Vector3T_s0048_9530& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }   // 0x4098a0
    __forceinline CopiedPosition(const CopiedPosition& v) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(v)); }
};
// @ 0x00489cf0
namespace SP {
void cSPEditorLimbStructure_s0048_9530::RepinJoint(cSPEditorLimbJoint_s0048_9530* joint)
{
    if (!joint->mLowerJoints.empty()) {
        cSPEditorLimbJoint_s0048_9530* limb = joint->FindFirstLimbLowerJoint();
        if (limb) {
            RwVec3_s0048_9530 start(joint->mUpperJoint == 0 ? joint->mTargetPosition : joint->mJointBlock->GetPosition());
            int basisMode = (joint->mUpperJoint != 0) ? 2 : 0;
            RwMat33 frame = joint->GetBasis(basisMode);
            cSPVector3_s0048_9530 diff = limb->mTargetPosition - start;
            float limbLength = VectorLength(diff);
            if (joint->Sign(false) == 0) start[0] = 0.0f;
            ScratchSlots<1>();
            RepinBlockToTorso(joint->mJointBlock, start, frame, 0);
            FUN_00496760(joint->mJointBlock, limbLength, 0);
            FUN_004961d0(mBaseBlock, this);
        }
    } else if (joint->mJointBlock->mFlags.testw(0x2c)) {
        CopiedPosition position(joint->mJointBlock->GetPosition());
        CopiedPosition pos2(position);
        if (joint->mJointBlock->GetLink())
            cSPVector3_s0048_9530 linkPos(joint->mJointBlock->GetLink()->GetLinkData()->GetPos());
        RwMat33 matrix = joint->GetBasis(2);
        RwMat33 orient = FUN_004a25f0(matrix, joint->Sign(false));
        if (joint->Sign(false) == 0) position[0] = 0.0f;
        RepinBlockToTorso(joint->mJointBlock, position, orient, 0);
    } else {
        cSPVector3_s0048_9530 position(joint->mJointBlock->GetPosition());
        RwMat33 orient(joint->mJointBlock->GetTorsoOrientation());
        if (joint->Sign(false) == 0) position[0] = 0.0f;
        RepinBlockToTorso(joint->mJointBlock, position, orient, 0);
    }

    int wanted = joint->Sign(true);
    int blockSign = joint->mJointBlock->FUN_0044f240();
    if (blockSign != wanted) {
        int unused = joint->mJointBlock->FUN_0044f240();
        if (wanted == 0) {
            RwMat33 m(joint->mJointBlock->GetTorsoOrientation());
            cSPVector3_s0048_9530 newPos(joint->mJointBlock->GetPosition());
            cSPVector3_s0048_9530 yAxis(m[1]);
            cSPVector3_s0048_9530 zAxis(m[2]);
            newPos[0] = 0.0f;
            yAxis[0] = 0.0f;
            zAxis[0] = 0.0f;
            ScratchSlots<11>();
            yAxis = SameFunction<cSPVector3_s0048_9530 (*)(const Vector3T_s0048_9530&)>(static_cast<Vec3NormalizeSafeFn>(&::SP::normalized_safe))(yAxis);
            zAxis = SameFunction<cSPVector3_s0048_9530 (*)(const Vector3T_s0048_9530&)>(static_cast<Vec3NormalizeSafeFn>(&::SP::normalized_safe))(zAxis);
            m = MatrixFromAxes2(cSPVector3_s0048_9530(-yAxis), zAxis);
            FUN_004961d0(mBaseBlock, this);
            RepinBlockToTorso(joint->mJointBlock, newPos, m, 0);
        }
    }
    for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
        RepinJoint(joint->mLowerJoints[i]);
}
}  // namespace SP

// Declarations the functions below use (from _at_00480000.cpp).
struct cSPEditorBlock_s0044_8fa0 {  // defined in SPBake/SPEditorBlock.cpp
    void FUN_00449ce0();  // 0x00449ce0
    void SetOrientationAndRefresh(const Matrix3_s0044_8fa0& m, bool flag);   // @ 0x449420
};

namespace SP {
// @ 0x0048a4e0
void cSPEditorLimbStructure_s0048_a4e0::UpdateLimbModels(cSPEditorLimbJoint_s0048_a4e0* joint)
{
    if (joint) {
        if (joint->mJointBlock) ((cSPEditorBlock_s0044_8fa0*)joint->mJointBlock)->FUN_00449ce0();
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
            UpdateLimbModels(joint->mLowerJoints.mpBegin[i]);
    }
}
}

namespace SP {
// @ 0x0048a560
void cSPEditorLimbStructure_s0048_a4e0::SetUIState(int state)
{
    SetUIState(mBaseJoint, state);
}
}

// @ 0x0048a580
namespace SP {
void cSPEditorLimbStructure_s0048_a4e0::SetUIState(cSPEditorLimbJoint_s0048_a4e0* joint, int state)
{
    if (joint) {
        ScratchSlots<1>();
        if (joint->mJointBlock->GetUIState() != state) {
            vector_s0048_a4e0<AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> > blocks;
            GetSymmetricBlocks(joint->mJointBlock, blocks);
            EditorUtils::SetSymmetricBlocksUIState(joint->mJointBlock, blocks, true);
        }
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
            SetUIState(joint->mLowerJoints.mpBegin[i], state);
    }
}
}  // namespace SP

namespace SP {
// @ 0x0048a650
void cSPEditorLimbStructure_s0048_a4e0::SetJointTarget(cSPEditorLimbJoint_s0048_a4e0* joint, cSPVector3_s0048_a4e0 pos)
{
    if (joint) {
        joint->mTargetPosition = pos;
        AdjustJoint(joint, joint, 0, true);
    }
}
}

// @ 0x0048a690
namespace SP {
void cSPEditorLimbStructure_s0048_a4e0::AdjustJoint(cSPEditorLimbJoint_s0048_a4e0* joint, cSPEditorLimbJoint_s0048_a4e0* anchor, cSPEditorLimbJoint_s0048_a4e0* skip, bool flattenX)
{
    if (joint) {
        if (joint != anchor && joint != mBaseJoint) {
            cSPVector3_s0048_a4e0 anchorTarget = anchor->mTargetPosition;
            bool centered = flattenX && Value_s0048_a4e0(fabs(joint->mTargetPosition[0])) < 0.001f;
            if (joint->mJointBlock == mEndBlock) centered = false;
            cSPVector3_s0048_a4e0 baseMoved = mBaseJoint->mTargetPosition;
            cSPVector3_s0048_a4e0 target = anchorTarget;
            cSPVector3_s0048_a4e0 oldAxis = anchor->mPositionAtCreation - mBaseJoint->mPositionAtCreation;
            float axisLength = VectorLength(oldAxis) + 1e-12f;
            ScratchSlots<1>();
            cSPVector3_s0048_a4e0 baseDirection = oldAxis / axisLength;
            cSPVector3_s0048_a4e0 onLine = Dot_s0048_a4e0(baseDirection, cSPVector3_s0048_a4e0(joint->mPositionAtCreation - mBaseJoint->mPositionAtCreation)) * baseDirection;
            ScratchSlots<6>();
            float distOnAxis = VectorLength(onLine) + 1e-12f;
            float dirSign = Dot_s0048_a4e0(baseDirection, normalized_safe(onLine));
            if (dirSign < 0.0f) distOnAxis *= -1.0f;
            cSPVector3_s0048_a4e0 away = joint->mPositionAtCreation - (mBaseJoint->mPositionAtCreation + onLine);
            if (centered) {
                baseMoved[0] = 0.0f;
                target[0] = 0.0f;
                away[0] = 0.0f;
            }
            cSPVector3_s0048_a4e0 currentDir = target - baseMoved;
            ScratchSlots<1>();
            float spanLength = VectorLength(currentDir) + 1e-12f;
            float factor = spanLength / axisLength;
            currentDir = SameFunction<cSPVector3_s0048_a4e0 (*)(const Vector3T_s0048_a4e0&)>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(currentDir);
            float sideWeight = 1.0f;
            cSPVector3_s0048_a4e0 targetPosition = currentDir * distOnAxis * factor + away * sideWeight + baseMoved;
            Vector3T_s0048_a4e0 moveDelta(targetPosition - joint->mTargetPosition);
            joint->mTargetPosition = targetPosition;
            for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++) {
                cSPEditorLimbJoint_s0048_a4e0* child = joint->mLowerJoints.mpBegin[i];
                if (child != skip)
                    child->MoveTarget(child->mTargetPosition + moveDelta);
            }
        }
        AdjustJoint(joint->mUpperJoint, anchor, joint, true);
    }
}
}  // namespace SP

namespace SP {
inline cSPEditorLimbJoint_s0048_c0f0::cSPEditorLimbJoint_s0048_c0f0() { SameObject<VSet>(mLowerJoints).VSet::VSet(VAlloc()); }
}
// @ 0x0048c0f0
namespace SP {
cSPEditorLimbJoint_s0048_c0f0* cSPEditorLimbStructure_s0048_c0f0::BuildJoints(cSPEditorBlock_s0048_c0f0* block, cSPEditorLimbJoint_s0048_c0f0* upper, bool b)
{
    if (block) {
        cSPEditorLimbJoint_s0048_c0f0* joint = new(kEditorAllocName, 0, 0, 0, 0) cSPEditorLimbJoint_s0048_c0f0();
        joint->mJointBlock = block;
        joint->mUpperJoint = upper;
        cSPVector3 start(b && block->F_4513e0() ? block->F_4513a0() : block->mPosition);
        joint->mTargetPosition = start;
        joint->mOriginalPosition = start;
        joint->mPositionAtCreation = start;

        bool typed = false;
        cSPVector3 limbOrigin;
        GetLimbOriginalPosition(&limbOrigin);
        if (block->mFlags.test(0x2d)) {
            joint->mJointType = 0;
            typed = true;
            mFeet.push_back(joint);
            ScratchSlots<2>();
        }
        if (block->mFlags.test(0x2c)) {
            mHands.push_back(joint);
            ScratchSlots<2>();
            if (!typed) {
                joint->mJointType = 1;
                typed = true;
            }
        }
        if (!typed) {
            bool isTop = !block->mLink33c || (block->mLink33c && !block->mLink33c->mFlags.test(0xb));
            cSPEditorBlock_s0048_c0f0* footBlock = GetFirstFootBlock(block);
            if (!footBlock) footBlock = (SP::cSPEditorBlock_s0048_c0f0 *)(SP::EditorUtils::FindSymmetricFoot((SP::cSPEditorBlock_s004a_9920 *)block));
            if (!footBlock) footBlock = (SP::cSPEditorBlock_s0048_c0f0 *)(SP::EditorUtils::FindSymmetricFoot((SP::cSPEditorBlock_s004a_9920 *)block));
            if (footBlock) {
                if (footBlock->mFlags.test(0x2c)) joint->mJointType = isTop ? 5 : 3;
                else if (footBlock->mFlags.test(0x2d)) joint->mJointType = isTop ? 4 : 2;
            } else {
                joint->mJointType = isTop ? 5 : 3;
            }
        }

        vector_s0048_c0f0<BlockLink_s0048_c0f0>& children = block->mSymmetricBlocks;
        for (int i = 0, n = children.size(); i < n; i++) {
            cSPEditorBlock_s0048_c0f0* child = children[i];
            if (child && child->mFlags.test(0x1f)) {
                cSPEditorLimbJoint_s0048_c0f0* lower = BuildJoints(child, joint, b);
                if (lower) {
                    joint->mLowerJoints.push_back(lower);
                    ScratchSlots<2>();
                }
            }
        }
        return joint;
    } else {
        return 0;
    }
}
}  // namespace SP

// 0x0048c790: not byte-exact; the byte-exact version is the lifted one in match/slices/s0048c790/s0048c790.cpp
namespace SP {
void BuildPileList(cSPEditorBlock_s0048_c0f0* block, vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*>* list, bool b)
{
    int n = block->mSymmetricBlocks.empty() ? 0 : (int)block->mSymmetricBlocks.size();
    for (int i = 0; i < n; i++) {
        cSPEditorBlock_s0048_c0f0* sb = block->mSymmetricBlocks[i];
        cSPEditorBlock_s0048_c0f0** it = list->begin();
        while (it != list->end() && *it != sb) ++it;
        if (it == list->end()) {
            list->push_back(sb);
            BuildPileList(sb, list, b);
            if (b) SettleBlock((cSPEditorBlock_s0049_56b0 *)sb, (BlockVec_s0049_56b0 *)list);
        }
    }
}
}  // namespace SP

// ---- items of slice s0048c790 (lifted byte-exact) begin
struct C_00526430_s0048c790 { int FUN_00526430(); };

namespace SP {
// @ 0x0048ad20
void cSPEditorLimbStructure_s0048_a4e0::UpdateSymmetryModels(cSPEditorLimbJoint_s0048_a4e0* joint, bool a, bool b)
{
    cSPEditorLimbJoint_s0048_a4e0* invalid = joint->FindInvalidJoint(true);
    if (!joint->mJointBlock->IsLimbPart()) {
        vector_s0048_a4e0<AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> >& syms = joint->mJointBlock->mSymmetricBlocks;
        for (int i = 0, n = syms.size(); i < n; i++) {
            int sign = ViewAs449< mig_0044f240::D_0044f240 >(syms[i])->FUN_0044f240();
            syms[i]->SetModelBasedOnSymmetrySign(sign, b, a, true, 0);
        }
    }
    for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
        UpdateSymmetryModels(joint->mLowerJoints.mpBegin[i], false, false);
}
}

namespace SP {
// @ 0x0048ae30
void cSPEditorLimbStructure_s0048_a4e0::UpdateSymmetryModels(bool a, bool b)
{
    UpdateSymmetryModels(mBaseJoint, a, b);
}
}

namespace SP {
// @ 0x0048ae60
bool cSPEditorLimbStructure_s0048_a4e0::AreJointsValid(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* joints)
{
    bool changed = false;
    if (joints && !joints->empty()) {
        for (int i = 0, n = joints->size(); i < n; i++) {
            bool r = (*joints)[i]->IsValid();
            changed = r || changed;
        }
    }
    return changed;
}
}

namespace SP {
// @ 0x0048af00
bool cSPEditorLimbStructure_s0048_a4e0::FixJoints(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* joints)
{
    bool changed = false;
    if (joints && !joints->empty()) {
        for (int i = 0, n = joints->size(); i < n; i++) {
            bool r = ((SP::cSPEditorLimbJoint_s0048_6910*)(*joints)[i])->Fix((SP::cSPEditorLimbJoint_s0048_6910*)((*joints)[i]->FindInvalidJoint(false)));
            changed = r || changed;
        }
    }
    return changed;
}
}

namespace SP {
// @ 0x0048afc0
bool cSPEditorLimbStructure_s0048_a4e0::FixJoint(cSPEditorLimbJoint_s0048_a4e0* joint)
{
    bool changed = false;
    if (joint) {
        changed = ((SP::cSPEditorLimbJoint_s0048_6910*)joint)->Fix((SP::cSPEditorLimbJoint_s0048_6910*)(joint->FindInvalidJoint(false)));
        for (int y = 0, p11 = joint->mLowerJoints.size(); y < p11; y++) {
            bool r = FixJoint(joint->mLowerJoints[y]);
            changed = r || changed;
        }
    }
    return changed;
}
}

namespace SP {
// @ 0x0048b080
bool cSPEditorLimbStructure_s0048_a4e0::UpdateLengths(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* joints)
{
    bool changed = false;
    if (joints && !joints->empty()) {
        for (int i = 0, n = joints->size(); i < n; i++) {
            bool r = (*joints)[i]->UpdateLength(false);
            changed = r || changed;
        }
    }
    return changed;
}
}

namespace SP {
// @ 0x0048b120
void cSPEditorLimbStructure_s0048_a4e0::FixZeroLengthJoints(cSPEditorLimbJoint_s0048_a4e0* joint)
{
    float len = joint->GetLength();
    if (len != 0.0f) {
        bool valid = joint->IsValid();
        if (!valid) ((SP::cSPEditorLimbJoint_s0048_6910*)joint)->Fix((SP::cSPEditorLimbJoint_s0048_6910*)(((SP::cSPEditorLimbStructure_s0048_8600*)this)->FindInvalidJoint()));
    }
    for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
        FixZeroLengthJoints(joint->mLowerJoints.mpBegin[i]);
}
}

namespace SP {
// @ 0x0048b1e0
void cSPEditorLimbStructure_s0048_a4e0::CollectLimbJoints(vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* out)
{
    CollectLimbJoints(mBaseJoint, out);
}
}

namespace SP {
// @ 0x0048b200
void cSPEditorLimbStructure_s0048_a4e0::CollectLimbJoints(cSPEditorLimbJoint_s0048_a4e0* joint, vector_s0048_a4e0<cSPEditorLimbJoint_s0048_a4e0*>* out)
{
    if (joint->mJointBlock->IsLimbPart()) {
        out->push_back(joint);
        ScratchSlots<2>();
    } else {
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++) {
            if (joint->mLowerJoints[i]->mJointBlock->IsLimbPart())
                { out->push_back(joint->mLowerJoints.mpBegin[i]); ScratchSlots<2>(); }
            else
                CollectLimbJoints(joint->mLowerJoints.mpBegin[i], out);
        }
    }
}
}

namespace SP {
// @ 0x0048b2c0
cSPEditorLimbJoint_s0048_a4e0* cSPEditorLimbStructure_s0048_a4e0::FindJoint(cSPEditorBlock_s0048_a4e0* block)
{
    return FindJoint(block, mBaseJoint);
}
}

namespace SP {
// @ 0x0048b2e0
cSPEditorLimbJoint_s0048_a4e0* cSPEditorLimbStructure_s0048_a4e0::FindJoint(cSPEditorBlock_s0048_a4e0* block, cSPEditorLimbJoint_s0048_a4e0* joint)
{
    if (!joint || joint->mJointBlock == block) return joint;
    else {
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++) {
            cSPEditorLimbJoint_s0048_a4e0* found = FindJoint(block, joint->mLowerJoints[i]);
            if (found) return found;
        }
        return 0;
    }
}
}

// Declarations the functions below use (from _at_00480000.cpp).

struct Fr0_0048c720 {
    int v_l16;
    int v_l12;
    char dead0;
    unsigned char v_l7;
    unsigned char v_l6;
    unsigned char v_l5;
};

struct C_0048c720 { int FUN_0048c720(int a4); };

// @ 0x0048bae0
void SP::cSPEditorLimbStructure::PlaceAllFeetOnGround(bool b)
{
    for (int i = 0, n = mFeet.size(); i < n; i++) {
        cSPVector3 v;
        mFeet[i]->mTargetPosition = *(cSPVector3*)((RotationRing*)mFeet[i])->ComputeDistance((cSPVector3_s0048_5b90*)&v);
        if (b) ((cSPEditorBlock_s0044_8380*)mFeet[i]->mJointBlock)->SetPosition(mFeet[i]->mTargetPosition, 0);
    }
}

// @ 0x0048bbb0
void SP::cSPEditorLimbStructure::PlaceAllHandsAboveGround(bool b)
{
    for (int i = 0, n = mHands.size(); i < n; i++) {
        float d = ((RotationRing*)mHands[i])->ComputeBoundingRadius();
        if (d < 0.0f) {
            cSPVector3 v;
            mHands[i]->mTargetPosition = *(cSPVector3*)((RotationRing*)mHands[i])->ComputeDistance((cSPVector3_s0048_5b90*)&v);
            if (b) ((cSPEditorBlock_s0044_8380*)mHands[i]->mJointBlock)->SetPosition(mHands[i]->mTargetPosition, 0);
        }
    }
}

// @ 0x0048be80
bool SP::cSPEditorLimbStructure::UpdateLengths(SP::cSPEditorLimbJoint* joint, bool b)
{
    bool result = false;
    if (joint != 0) {
        result = ((SP::cSPEditorLimbJoint_s0048_6910*)joint)->UpdateLength(b);
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++) {
            bool r = UpdateLengths(joint->mLowerJoints[i], b);
            result = (r || result);
        }
    }
    return result;
}

// @ 0x0048bf40
void SP::cSPEditorLimbStructure::UpdateAllLengths(bool b)
{
    UpdateLengths(mBaseJoint, b);
}

// @ 0x0048bf70
bool SP::cSPEditorLimbStructure::UpdateLengthsFrom(SP::cSPEditorLimbJoint* joint, bool b)
{
    bool result = UpdateLengths(joint, b);
    return result;
}

// @ 0x0048c720
int C_0048c720::FUN_0048c720(int a4)
{
    Fr0_0048c720 fb;
    if ((unsigned int)(a4 + 4) < (unsigned int)*(int*)((char*)(int)this + 4)) {
        fb.v_l16 = (int)*(int*)((char*)(int)this + 4);
        fb.v_l12 = a4 + 4;
        fb.v_l6 = (unsigned char)0;
        fb.v_l5 = (unsigned char)0;
        fb.v_l7 = (unsigned char)1;
        memcpy((void*)((unsigned int)a4), (const void*)((unsigned int)fb.v_l12), (unsigned int)((unsigned int)(fb.v_l16 - fb.v_l12)));
    }
    *(int*)((char*)(int)this + 4) = (int)((int)*(int*)((char*)(int)this + 4) - 4);
    return a4;
}

// ---- items of slice s0048c790 end

// @ 0x0048c790
extern "C" void __cdecl FUN_0048c790(int a4, int a8, int a12)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_b;
    int v_l56_d;
    int dead_0_13[2];
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l68_6;
    int v_l64;
    int v_l72;
    v_l12_40 = a4 + 832;
    if ((int)(unsigned char)((C_00526430_s0048c790*)v_l12_40)->FUN_00526430() != 0) {
        v_l72 = 0;
    } else {
        v_l72 = (*(int*)((char*)v_l12_40 + 4) - *(int*)v_l12_40) >> 2;
    }
    v_l8 = v_l72;
    v_l16_i = 0;
    for (; v_l16_i < v_l8; v_l16_i = v_l16_i + 1) {
        v_l20_q = (int)((int)*(int*)v_l12_40 + (v_l16_i << 2));
        v_l24 = (int)*(int*)((char*)a8 + 4);
        v_l28_g = (int)*(int*)a8;
        v_l40_w = v_l28_g;
        while (v_l40_w != v_l24 && (v_l32_p = (int)*(int*)v_l40_w, v_l36 = (int)*(int*)v_l20_q, v_l32_p != v_l36)) {
            v_l40_w = v_l40_w + 4;
        }
        v_l44 = (int)*(int*)((char*)a8 + 4);
        if (v_l40_w == v_l44) {
            ((eastl::BlockVector*)a8)->push_back(*(const EA::AutoRefCount<SP::cSPEditorBlock>*)(unsigned int)(int)((int)*(int*)v_l12_40 + (v_l16_i << 2)));
            v_l56_d = (int)((int)*(int*)v_l12_40 + (v_l16_i << 2));
            v_l60_b = (int)*(int*)v_l56_d;
            FUN_0048c790((unsigned int)v_l60_b, (unsigned int)a8, (unsigned int)(int)(unsigned char)a12);
            if ((int)(unsigned char)a12 != 0) {
                v_l64 = (int)((int)*(int*)v_l12_40 + (v_l16_i << 2));
                v_l68_6 = (int)*(int*)v_l64;
                SettleBlock((cSPEditorBlock_s0049_56b0 *)((unsigned int)v_l68_6), (BlockVec_s0049_56b0 *)((unsigned int)a8));
            }
        }
    }
    return;
}

// ---- items of slice s0048c0f0 (lifted byte-exact: model size / part count) begin
namespace SP {
struct cSPVector3_s0048ca10 {
    float x, y, z;
    cSPVector3_s0048ca10() {}
    cSPVector3_s0048ca10(const cSPVector3_s0048ca10& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPBoundingBox_s0048ca10 { cSPVector3_s0048ca10 mMin, mMax; };
struct bitset_s0048ca10 {
    uint32_t mWord[2];
    bool test(uint32_t i) const { if (i < 60) return (mWord[i >> 5] & (1u << (i % 32))) != 0; return false; }
    uint32_t GetWord(uint32_t i) const { return mWord[i >> 5]; }
    bool testw(uint32_t i) const { if (i < 60) return (GetWord(i) & (1u << (i % 32))) != 0; return false; }
};
struct cSPEditorBlock_s0048ca10 {
    virtual void _v0();
    virtual void AddRef();
    virtual void Release();
    char pad0[0xdc8 - 4];
    bitset_s0048ca10 mFlags;
    void GetBBox(cSPBoundingBox_s0048ca10* out, int a, int b, int c); // @ 0x44ae00
};
struct cSPEditorModel_s0048ca10 {
    char pad0[0x58];
    int mResourceId;
    cSPEditorBlock_s0048ca10* GetPart(int i); // @ 0x4accb0
};
bool FUN_004a7e60(cSPEditorBlock_s0048ca10* block); // @ 0x4a7e60
extern float DAT_015d6290;                          // @ 0x15d6290
}
namespace SP { namespace EditorUtils {
template<class T> struct ValBase_48ca10 { T mv; operator T() const { return mv; } };
struct IdVal_48ca10 : ValBase_48ca10<int> {};
inline float AbsF_48ca10(float x) { return fabsf(x); }
template<class T> struct ValBase_48cc20 { T mv; operator T() const { return mv; } };
struct IdVal_48cc20 : ValBase_48cc20<int> {};
} }
// ---- items of slice s0048c0f0 end

// @ 0x0048ca10
namespace SP { namespace EditorUtils {
float CalculateModelSize(cSPEditorModel_s0048ca10* model)
{
    float size = 0.0f;
    if (model != 0) {
        int n = ((SP::cSPEditorModel*)model)->GetBlockCount();
        for (int i = 0; i < n; i++) {
            cSPEditorBlock_s0048ca10* block = model->GetPart(i);
            bool match = false;
            switch (*(IdVal_48ca10*)&model->mResourceId) {
            case 0x47c10953:
            case (int)0x99e92f05:
            case (int)0xbdd15f3d:
            case 0x4e3f7777:
            case (int)0x72c49181:
                match = true;
            }
            if (match || FUN_004a7e60(block)) {
                if (block->mFlags.testw(7)) {
                    float r = SP::EditorUtils::GetSkinRadius((SP::cSPEditorBlock_s004a_5970 *)block);
                    size += DAT_015d6290 * r * r;
                } else {
                    cSPBoundingBox_s0048ca10 zs;
                    float depth;
                    float aabb;
                    float c;
                    block->GetBBox(&zs, 0, 0, 0);
                    c = AbsF_48ca10(zs.mMax[0] - zs.mMin[0]);
                    aabb = AbsF_48ca10(zs.mMax[1] - zs.mMin[1]);
                    depth = AbsF_48ca10(zs.mMax[2] - zs.mMin[2]);
                    size += c * aabb * depth;
                }
            }
        }
    }
    return size;
}
} }

// @ 0x0048cc20
namespace SP { namespace EditorUtils {
int CountModelParts(cSPEditorModel_s0048ca10* model)
{
    int count = 0;
    if (model != 0) {
        int n = ((SP::cSPEditorModel*)model)->GetBlockCount();
        for (int i = 0; i < n; i++) {
            cSPEditorBlock_s0048ca10* block = model->GetPart(i);
            bool match = false;
            switch (*(IdVal_48cc20*)&model->mResourceId) {
            case 0x47c10953:
            case (int)0x99e92f05:
            case (int)0xbdd15f3d:
            case 0x4e3f7777:
            case (int)0x72c49181:
                match = true;
            }
            if (match || FUN_004a7e60(block)) count++;
        }
    }
    return count;
}
} }

// The child list and the flags as CollectPartsRec reads them: counted pointers read through operator[] and the
// conversion, and a flag test that keeps the word in a local.
struct BlockRef_s0048_ccf0 {
    SP::cSPEditorBlock_s0048_c0f0* mpObject;
    operator SP::cSPEditorBlock_s0048_c0f0*() const { return mpObject; }
};
struct BlockRefVec_s0048_ccf0 {
    BlockRef_s0048_ccf0* mpBegin;
    BlockRef_s0048_ccf0* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef_s0048_ccf0& operator[](int i) { return *(mpBegin + i); }
};

struct Flags_s0048_ccf0 {
    uint32_t mWord[2];
    bool test(uint32_t i) const {
        uint32_t w;
        bool r;
        if (i < 60) {
            w = mWord[i >> 5];
            r = (w & (1u << (i % 32))) != 0;
        } else {
            r = false;
        }
        return r;
    }
};
#define FLAGS(b) (*(Flags_s0048_ccf0*)&(b)->mFlags)

// @ 0x0048ccf0
// Collects the block's children that have flags 11 and 10 set and pass the 0x0044c030 test, and their
// children in turn; returns whether the block or any collected child has flag 9.
namespace SP {
bool CollectPartsRec(cSPEditorBlock_s0048_c0f0* block, vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*>& out)
{
    BlockRefVec_s0048_ccf0* children = (BlockRefVec_s0048_ccf0*)&block->mSymmetricBlocks;
    int n = children->size();
    bool result = FLAGS(block).test(9);
    for (int i = 0; i < n; i++) {
        cSPEditorBlock_s0048_c0f0* sb = (*children)[i];
        if (FLAGS(sb).test(0xb) && FLAGS(sb).test(0xa) && sb->F_44c030()) {
            out.push_back(sb);
            ScratchSlots<2>();      // retail keeps two spare stack slots here, as if the inline body of push_back was declined
            bool r = CollectPartsRec(sb, out);
            result = result || r || FLAGS(sb).test(9);
        }
    }
    return result;
}
}  // namespace SP
#undef FLAGS

// ---- items of slice s0048cf00 (lifted byte-exact) begin
extern "C" unsigned char g_013ef4c0[];
extern "C" unsigned char g_01485378[];
struct C_0044ae00_s0048cf00 { void FUN_0044ae00(unsigned int, unsigned int, unsigned int, unsigned int); };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

// Declarations the functions below use (from _at_0048bca0_b.cpp).
struct D_0048bca0 { float FUN_0048bca0(); };

// @ 0x0048bca0
float D_0048bca0::FUN_0048bca0()
{
    float v_l24;
    int v_l20_q;
    int v_l16_i;
    float v_l12_40;
    float v_l8;
    int v_l28;
    float v_l36_i;
    int v_l32;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l8 = *(float*)((char*)*(int*)((char*)(int)this + 24) + (il2c_k(2) << 2) + 52);
    v_l12_40 = (float)*(float*)g_01485378;
    v_l20_q = 0;
    v_l40 = (int)this + 64;
    v_l16_i = (*(int*)((char*)v_l40 + 4) - *(int*)v_l40) >> 2;
    for (; v_l20_q < v_l16_i; v_l20_q = v_l20_q + 1) {
        v_l44_e = (int)((int)*(int*)((char*)(int)this + 64) + (v_l20_q << 2));
        v_l24 = (float)((float)v_l8 - (float)*(float*)((char*)*(int*)v_l44_e + (il2c_k(2) << 2) + 52));
        if ((float)v_l24 > v_l12_40) {
            v_l12_40 = (float)v_l24;
        }
    }
    v_l28 = 0;
    v_l48_y = (int)this + 44;
    v_l32 = (*(int*)((char*)v_l48_y + 4) - *(int*)v_l48_y) >> 2;
    for (; v_l28 < v_l32; v_l28 = v_l28 + 1) {
        v_l52 = (int)((int)*(int*)((char*)(int)this + 44) + (v_l28 << 2));
        v_l36_i = (float)((float)v_l8 - (float)*(float*)((char*)*(int*)v_l52 + (il2c_k(2) << 2) + 52));
        if ((float)v_l36_i > v_l12_40) {
            v_l12_40 = (float)v_l36_i;
        }
    }
    return (float)v_l12_40;
}

// ---- items of slice s0048cf00 end

// @ 0x0048cf00
extern "C" float __cdecl FUN_0048cf00(int a4)
{
    int v_l52_w;
    int v_l48[11];
    char dead_1_33;
    char dead_0;
    unsigned char v_l53;
    char dead_2;
    *(float*)&v_l48[10] = (float)*(float*)g_01485378;
    if (a4 != 0) {
        *(float*)&v_l48[9] = (float)*(float*)g_013ef4c0;
        *(int*)&v_l48[8] = ((SP::cSPEditorModel*)a4)->GetBlockCount();
        *(int*)&v_l48[7] = 0;
        for (; *(int*)&v_l48[7] < *(int*)&v_l48[8]; *(int*)&v_l48[7] = *(int*)&v_l48[7] + 1) {
            *(int*)&v_l48[6] = (int)((SP::cSPEditorModel*)a4)->GetBlock((unsigned int)*(int*)&v_l48[7]);
            if (il2c_k((unsigned int)7) < (unsigned int)60) {
                v_l52_w = (int)*(int*)((char*)*(int*)&v_l48[6] + (int)(il2c_k((unsigned int)7) >> 5) * 4 + 3528);
                v_l53 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)7) % (unsigned int)32)) & v_l52_w));
            } else {
                v_l53 = (unsigned char)0;
            }
            if ((int)v_l53 != 0) {
                ((C_0044ae00_s0048cf00*)*(int*)&v_l48[6])->FUN_0044ae00((unsigned int)(int)&v_l48, (unsigned int)0, (unsigned int)1, (unsigned int)0);
                if ((float)*(float*)&v_l48[9] > (float)*(float*)((char*)(int)&v_l48 + (il2c_k(2) << 2))) {
                    *(float*)&v_l48[9] = *(float*)((char*)(int)&v_l48 + (il2c_k(2) << 2));
                }
            }
        }
        *(float*)&v_l48[10] = (float)*(float*)&v_l48[9];
    }
    return (float)*(float*)&v_l48[10];
}

// @ 0x0048d010
hkRigidBody_s0048_d010* MoveBlockLowAngleStacking(cSPEditorBlock_s0048_d010* block, BlockList& piles, cSPVector3_s0048_d010 position, cSPVector3_s0048_d010 direction, cSPVector3_s0048_d010& outPosition, Matrix3_s0048_d010 orientation, bool unused)
{

    cSPEditorModel_s0048_d010* model = block->mEditorModel;
    int noParent = 0;
    int filterInfo = 1;
    ((SP::cSPEditorModel_s004a_c610*)model)->NumberBlocks();

    hkRigidBody_s0048_d010* rb = block->mpRigidBody;
    if (rb == 0)
        return 0;

    hkTransform_s0048_d010 originalTransform(rb->getRigidMotion()->getTransform());

    const hkShape_s0048_d010* unusedShape;
    const hkShape_s0048_d010* blockShape = unusedShape;
    blockShape = rb->getCollidable()->getShape();
    hkAabb_s0048_d010 blockAabb;
    blockShape->getAabb(hkTransform_s0048_d010::getIdentity(), 0.0f, blockAabb);
    float originalZ = rb->getRigidMotion()->getPosition()(2);

    PrepareBlockForStacking(block, piles, noParent, filterInfo, 1);
    if (block->mSymmetricBlock)
        ViewAs449< Block2 >(block->mSymmetricBlock)->SetSub38((void*)filterInfo);

    hkLinearCastInput_s0048_d010 input;
    cSPVector3_s0048_d010 target = position + 100.0f * direction;
    input.m_to = ToHkVector4_s0048_d010(target);
    input.m_startPointTolerance = 0.0f;
    input.m_maxExtraPenetration = 0.0f;
    rb->setPosition(ToHkVector4_s0048_d010(position));

    hkRotation_s0048_d010 rotation;
    ToHkRotation(orientation, rotation);
    hkTransform_s0048_d010 castTransform;
    castTransform = rb->getRigidMotion()->getTransform();
    castTransform.setRotation(rotation);
    rb->setTransform(castTransform);

    hkClosestCdPointCollector_s0048_d010 collector;
    hkRigidBody_s0048_d010* body = block->mpRigidBody;
    ((hkWorld_s0048_d010*)model->GetPhysicsWorld()->World())->linearCast(body->getCollidable(), input, collector, 0);

    bool found = false;
    hkRigidBody_s0048_d010* result = 0;
    if (collector.hasHit()) {
        hkRigidBody_s0048_d010* stackOn = 0;
        hkTransform_s0048_d010 blockTransform;
        blockTransform = rb->getRigidMotion()->getTransform();
        hkRootCdPoint_s0048_d010 hit(collector.getHit());
        hkContactPoint_s0048_d010 contact(hit.m_contact);
        hkRigidBody_s0048_d010* hitBody = hkGetRigidBody_s0048_d010(hit.m_rootCollidableB);
        hkVector4_s0048_d010 hitPosition(contact.getPosition());
        hkReal fraction = contact.getDistance();
        hkVector4_s0048_d010 from = ToHkVector4_s0048_d010(position);
        hkVector4_s0048_d010 newPosition;
        struct Interp {
            // Same computation as hkVector4_s0048_d010::setInterpolate4.
            static __forceinline void setInterpolate4(hkVector4_s0048_d010& self, const hkVector4_s0048_d010& v0,
                                                      const hkVector4_s0048_d010& v1, const hkReal& t)
            {
                const hkReal s = 1.0f - t;
                hkVector4_s0048_d010* out = &self;
                (*out)(0) = s * v0(0) + t * v1(0);
                (*out)(1) = s * v0(1) + t * v1(1);
                (*out)(2) = s * v0(2) + t * v1(2);
                (*out)(3) = s * v0(3) + t * v1(3);
            }
        };
        Interp::setInterpolate4(newPosition, from, input.m_to, +fraction);

        const hkShape_s0048_d010* unusedHitShape;
        const hkShape_s0048_d010* hitShape = unusedHitShape;
        hitShape = hitBody->getCollidable()->getShape();
        hkAabb_s0048_d010 hitAabb;
        hitShape->getAabb(hkTransform_s0048_d010::getIdentity(), 0.0f, hitAabb);
        float hitTop = hitAabb.m_max(2) + hitBody->getRigidMotion()->getPosition()(2);
        float newBottom = blockAabb.m_min(2) + newPosition(2);
        float rise = hitTop - originalZ;
        float gap = hkMath::fabs(newBottom - hitTop);
        if (gap < 0.05f && rise < 0.05f) {
            stackOn = hitBody;
            result = stackOn;
            found = true;
            outPosition = ToSPVector3(newPosition);
        }
    }
    if (!found)
        result = 0;

    ((SP::cSPEditorModel_s004a_c610*)model)->NumberBlocks();
    rb->setTransform(originalTransform);
    return result;
}

// @ 0x0048db10
void* HkObj::F_48db10(unsigned flags)
{
    *(void**)this = (void*)&g_vtbl_13ef534;
    if (flags & 1) {
        GetHkMemoryForDelete()->Free(this, 8, 0x1c);
    }
    return this;
}

// @ 0x0048db60
void HkObj::F_48db60()
{
    ((hkClosestCdPointCollector_s0048_dcd0*)this)->resetInline();
}

// @ 0x0048dbb0
void* HkObj::F_48dbb0(unsigned flags)
{
    *(void**)this = (void*)g_13ef52c;
    *(void**)this = (void*)&g_vtbl_13ef534;
    if (flags & 1) {
        GetHkMemoryForDelete()->Free(this, 8, 0x1c);
    }
    return this;
}

// @ 0x0048dc50
void* HkObj::F_48dc50(HkObj* src)
{
    mHead[0] = src->mHead[0];
    mHead[1] = src->mHead[1];
    mHead[2] = src->mHead[2];
    mHead[3] = src->mHead[3];
    float* d = src->mBody;
    float* s = mBody;
    s[0] = d[0]; s[1] = d[1]; s[2] = d[2]; s[3] = d[3];
    return this;
}

// @ 0x0048dcd0
namespace SP { namespace EditorUtils {
bool GetMissStackingPosition(cSPEditorBlock_s0048_dcd0* block, BlockList& piles, Vector3Val position, Vector3Val direction, Matrix3_s0048_dcd0 orientation, cSPVector3_s0048_dcd0* outPosition)
{
    cSPEditorModel_s0048_dcd0* model = block->mEditorModel;
    int noParent = 0;
    int filterInfo = 1;
    ((SP::cSPEditorModel_s004a_c610*)model)->NumberBlocks();
    PrepareBlockForStacking(block, piles, noParent, filterInfo, 1);
    ((cSPEditorPhysicsWorld_s8af0*)model->GetPhysicsWorld())->SetFloorFilter(filterInfo);

    hkClosestCdPointCollector_s0048_dcd0 collector;
    collector.resetInline();
    hkLinearCastInput_s0048_dcd0 input;

    float span = model->GetMaxHeight() - model->GetMinHeight();
    float grid = model->GetBounds();
    float distance = VectorLength(position) + Max(grid, span);
    cSPVector3_s0048_dcd0 target = position + distance * direction;
    float tmp[4];
    input.m_to = *(hkVector4_s00ae_f610*)F_48e510(tmp, (Vec4T&)target);

    bool found = false;
    int unused = 0;   // dead local in retail (stored, never read)
    if (block != 0 && block->GetRigidBody() != 0) {
        hkQuaternion_s0048_dcd0 savedRotation(block->GetRigidBody()->getRigidMotion()->getRotation());
        Matrix3_s0048_dcd0 neutral = block->GetNeutralOrientation(direction);
        hkRotation_s0048_dcd0 rotation;
        ToHkRotation(neutral, rotation);
        hkTransform_s0048_dcd0 castTransform(block->GetRigidBody()->getRigidMotion()->getTransform());
        castTransform.setRotation(rotation);
        block->GetRigidBody()->setTransform(castTransform);
        hkVector4_s00ae_f610 start(position[0], position[1], position[2], 0.0f);
        block->GetRigidBody()->setPosition(start);
        ((hkWorld_s0048_dcd0*)model->GetPhysicsWorld()->World())->linearCast(block->GetRigidBody()->getCollidable(), input, collector, 0);
        if (collector.hasHit()) {
            if (hkGetRigidBody_s0048_dcd0(collector.getHit().m_rootCollidableB) != ((cSPEditorPhysicsWorld_s8af0*)model->GetPhysicsWorld())->GetGroundBody()) {
                float fraction = collector.getHit().m_contact.getDistance();
                hkVector4_s00ae_f610 blended;
                blended.setInterpolate4(block->GetRigidBody()->getRigidMotion()->getPosition(), input.m_to, fraction);
                *outPosition = ToSPVector3_s0048_dcd0(blended);
                found = true;
            }
        }
        block->GetRigidBody()->setRotation(savedRotation);
    }
    ((SP::cSPEditorModel_s004a_c610*)model)->NumberBlocks();
    ((cSPEditorPhysicsWorld_s8af0*)model->GetPhysicsWorld())->SetDefaultFloorFilter();
    ((cSPEditorPhysicsWorld_s8af0*)model->GetPhysicsWorld())->UpdateCollisionFilters();
    return found;
}
}}  // namespace SP::EditorUtils

// @ 0x0048e510
float* F_48e510(float* out, Vec4T& src)
{
    float z = src[0];
    float x = src[1];
    float y = src[2];
    out[0] = z;
    out[1] = x;
    out[2] = y;
    out[3] = 0.0f;
    return out;
}

// Local names below come from an /Od slot-order search (they set the frame order, not meaning):
// mh = parent rotation, dc = parent offset, aj = self position in parent space, wf/yd = low-angle /
// have-blocks flags, xh = best gap score, zj = z-only length, xc = snapped position, db = z-only
// position, q = candidates, kg = candidate in parent space, kj/f = x/y gap, ba = hit, bc = target,
// sh/xb = candidate and its score, mb/sj = best target and score, ab/nh = flat position and threshold.
// @ 0x0048e590
float F_48e590(Block_s0048_e590* self, BlockList_s0048_e590* blocks, Vector3_s0048_e590* out, float scale)
{
    Matrix3_s0048_e590 mh(kIdentity33);
    RwVector3 dc(kZero3);
    if (self->GetParent()) {
        mh = self->GetParent()->mRotation;
        dc = self->GetParent()->mOffset;
    }
    Vector3_s0048_e590 aj = (self->mPosition - dc) * Transposed(mh);
    *out = self->mPosition;

    bool wf = false;
    if (self->mFlags.test(30) && self->GetParent() == 0)
        wf = true;
    bool yd = self->mFlags.test(53) && !blocks->empty();
    if (!yd && !wf)
        return -1.0f;

    float xh = -1.0f;
    float zj = -1.0f;
    Vector3_s0048_e590 xc;
    Vector3_s0048_e590 db;

    CandVec q((EditorAllocTag()));
    for (int fg = 0, jh = blocks->size(); fg < jh; ++fg) {
        Vector3_s0048_e590 kg = ((*blocks)[fg]->mPosition - dc) * Transposed(mh);
        float kj = kg[0] - aj[0];
        float f = kg[1] - aj[1];
        bool ba = false;
        Vector3_s0048_e590 bc = aj;
        if (0.2f * scale > Abs_s0048_e590(kj)) {
            bc[0] += kj;
            ba = true;
        }
        if (0.2f * scale > Abs_s0048_e590(f)) {
            bc[1] += f;
            ba = true;
        }
        if (ba) {
            Candidate sh;
            float xb = VectorLength(Vector3_s0048_e590(bc - aj)) * VectorLength(Vector3_s0048_e590(kg - aj));
            sh.score = xb;
            sh.pos = bc;
            q.push_back(sh);
        }
    }

    if (!q.empty()) {
        float sj = FLT_MAX;
        Vector3_s0048_e590 mb = aj;
        for (int yc = 0, hh = q.size(); yc < hh; ++yc) {
            if (sj > q.mpBegin[yc].score) {
                sj = q.mpBegin[yc].score;
                mb = q.mpBegin[yc].pos;
            }
        }
        xc = (mb * mh) + dc;
        xh = sj;
    }

    if (wf) {
        Vector3_s0048_e590 ab = self->mPosition;
        ab[2] = 0.0f;
        float nh = self->GetSource()->GetBounds() * 0.04f * scale;
        if (nh > FlatLength_s0048_e590(ab)) {
            ab = self->mPosition;
            ab[0] = 0.0f;
            ab[1] = 0.0f;
            db = ab;
            zj = VectorLength(ab);
        }
    }

    if (zj == -1.0f && xh == -1.0f) {
        return -1.0f;
    } else if (zj != -1.0f) {
        *out = db;
        return zj;
    } else {
        *out = xc;
        return xh;
    }
}

// A vector whose copies are made member by member, as floats.
struct FloatVec3 : V3u {
    FloatVec3(const V3u& v) { x = v.x; y = v.y; z = v.z; }
    void Set(const V3u& v) { x = v.x; y = v.y; z = v.z; }
};
inline float Fabs_s0048_ef30(float x) { return fabsf(x); }
inline float AbsOf_s0048_ef30(float x) { float a = Fabs_s0048_ef30(x); return a; }
inline bool IsNaNBits_s0048_ef30(float f) { return 0x7f800000 < (*(uint32_t*)&f & 0x7fffffff); }
#pragma intrinsic(acos)
// The candidate list without automatic cleanup: retail destroys it with a call in one place and inline in the other.
struct VectorInit_s0048_ef30 { void Init(const EditorAllocTag& a); };   // 0x00540470
struct CandVec2 { void Destroy(); };
struct CandList_s0048_ef30 {
    Candidate_s0048_ef30* mpBegin; Candidate_s0048_ef30* mpEnd; Candidate_s0048_ef30* mpCap; uint32_t mAlloc[2];
    CandList_s0048_ef30(const EditorAllocTag& a) { ViewAs449<VectorInit_s0048_ef30>(this)->Init(a); }
    int size() const { return (int)(mpEnd - mpBegin); }
    Candidate_s0048_ef30& operator[](int i) { return mpBegin[i]; }
    inline void DestroyInline() { for (Candidate_s0048_ef30* p = mpBegin; p < mpEnd; ++p) {} ((CandVec_s0048_ef30*)this)->Free(); }
    CandVec_s0048_ef30& Vec() { return *(CandVec_s0048_ef30*)this; }
};
inline float ReturnAfterCall(const float& result, CandList_s0048_ef30& list) { ((CandVec2*)&list)->Destroy(); return result; }
inline float ReturnAfterInline(const float& result, CandList_s0048_ef30& list) { list.DestroyInline(); return result; }
inline float DotOf_s0048_ef30(const V3u& a, const V3u& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Matrix3_s0048_ef30& RotationOf_s0048_ef30(Transform& t) { return t.mRot; }
typedef V3u (*V3uUnaryFn)(const V3u&);
struct MatrixArgument_s0048_ef30 : Matrix3_s0048_ef30 {
    MatrixArgument_s0048_ef30(const Matrix3_s0048_ef30& m) { ScratchSlots<9>(); Assign(m); }
    MatrixArgument_s0048_ef30(const MatrixArgument_s0048_ef30&);
};
typedef Matrix3_s0048_ef30 (*AlignBasisFn)(MatrixArgument_s0048_ef30, FloatVec3, FloatVec3);

// @ 0x0048ef30
float GetLateralAlignmentPosition(cSPEditorBlock_s0044_f420* self, BlockList_s0048_ef30* list, V3u* outPos, Matrix3_s0048_ef30* outBasis, float k)
{
    V3u position(self->mPosition);
    *outPos = position;
    *outBasis = self->mOrientation;
    if (list->empty())
        return -1.0f;

    V3u center;
    self->GetBBox(0, 0, 0).GetCenter(center);
    center[1] = self->mPosition[1];
    V3u sideAxis(self->mOrientation[1]);
    sideAxis[2] = 0.0f;
    sideAxis = ((V3uUnaryFn)static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(sideAxis);
    CandList_s0048_ef30 cands((EditorAllocTag()));
    ScratchSlots<12>();
    for (int i = 0, num = list->size(); i < num; ++i) {
        V3u blockCenter2;
        (*list)[i]->GetBBox(0, 0, 0).GetCenter(blockCenter2);
        ScratchSlots<7>();
        blockCenter2[1] = (*list)[i]->mPosition[1];
        Matrix3_s0048_ef30 otherOrientation((*list)[i]->mOrientation);
        FloatVec3 relative((center - blockCenter2) * Inverse(otherOrientation));
        ScratchSlots<5>();
        float off = relative[0];
        V3u otherLateral(otherOrientation[1]);
        otherLateral[2] = 0.0f;
        otherLateral = ((V3uUnaryFn)static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(otherLateral);
        float dot = DotOf_s0048_ef30(sideAxis, otherLateral);
        V3u d2(blockCenter2);
        d2[0] -= off;
        if (0.95 < dot) {
            if (0.2f * k > AbsOf_s0048_ef30(off)) {
                Candidate_s0048_ef30 candidate;
                candidate.score = 0.0f;
                PosRot frame;
                float score = VectorLength(&FloatVec3(blockCenter2 - center)) * AbsOf_s0048_ef30(off) * dot;
                candidate.score = score;
                ScratchSlots<1>();
                V3u newPos(relative);
                newPos[0] -= off;
                static_cast<FloatVec3&>(newPos).Set(newPos * otherOrientation);
                newPos += blockCenter2;
                Transform xf;
                RotationOf_s0048_ef30(xf) = self->mOrientation;
                xf.mFlags |= 2;
                xf.mVersion++;
                frame.mPos = newPos;
                if (dot != 1.0f) {
                    float ang = (float)acos(dot);
                    if (!IsNaNBits_s0048_ef30(ang))
                        xf.PreRotate(g_UpAxis, ang);
                }
                static_cast<Matrix3_s0048_ef30&>(frame.mRot) = RotationOf_s0048_ef30(xf);
                candidate.pr = frame;
                cands.Vec().push_back(candidate);
            }
        }
    }
    if (!cands.Vec().empty()) {
        float best = kFloatMax;
        PosRot bestPr;
        bestPr.mPos = position;
        bestPr.mRot = self->mOrientation;
        for (int i = 0, num = cands.size(); i < num; ++i) {
            if (best > cands[i].score) {
                best = cands[i].score;
                bestPr = cands[i].pr;
            }
        }
        ScratchSlots<2>();
        *outBasis = ((AlignBasisFn)&AlignBasis)(self->mOrientation, bestPr.mRot[1], bestPr.mRot[2]);
        *outPos = bestPr.mPos;
        return ReturnAfterCall(+best, cands);
    } else {
        ScratchSlots<1>();
        return ReturnAfterInline(-1.0f, cands);
    }
    ((CandVec2*)&cands)->Destroy();
    ScratchSlots<4>();
}

// @ 0x0048f790
void UpdateSymmetryRec(cSPEditorBlock_s0044_f420* block, int sign)
{
    if (block->mpEditorModel != 0) {
        if (((SP::cSPEditorModel*)block->mpEditorModel.operator->())->UsingSymmetry() && block != 0 && block->mSymmetricBlock == 0) {
            if (!block->mFlags.test(0x39)) {
                cSPEditorBlock_s0044_f420* t14 = block->Split(1);                     // sym
                t14->Func453500(!block->Func453520());
                block->SetSymmetricBlock(t14);
                t14->SetSymmetricBlock(block);
                block->SetAsymmetricBlock(t14);
                t14->SetAsymmetricBlock(block);
                block->SetPosition(block->mPosition, 0);
                block->SetUserOrientation(block->mUserOrientation);
                block->SetOrientation(block->mOrientation, 0);
                t14->SetBaseJointScale(-2);
                block->mpEditorModel->AddBlock(t14, 1);
                block->SetBaseJointScale(sign);
                t14->SetBaseJointScale(-sign);
                if (block->mParentBlock != 0) {
                    block->mpEditorModel->SetColliding(0);
                    block->mParentBlock->LinkChild(t14);
                    block->mpEditorModel->SetColliding(1);
                }
                if (block->mSymmetricBlock != 0) {
                    ChildList* len = &block->mChildren;
                    PtrVec v33(len->size());                               // copy of the child pointers
                    for (int p38 = 0, p17 = len->size(); p38 < p17; ++p38)
                        v33[p38] = (*len)[p38];
                    struct LocalBlockRefVec : BlockRefVec {
                        __forceinline LocalBlockRefVec() : BlockRefVec(EditorAllocTag()) {}
                        __forceinline ~LocalBlockRefVec() { uint32_t s[2]; }
                    };
                    LocalBlockRefVec n40;                         // blocks whose symmetric partner must be linked
                    for (int p38 = 0, p17 = (int)(v33.mpEnd - v33.mpBegin); p38 < p17; ++p38) {
                        int t40 = v33[p38]->CalculateSymmetrySign();       // cs
                        bool t32 = (t40 == sign) || (t40 == 0 && sign == -1);   // match
                        if (v33[p38]->mSymmetricBlock == 0) {
                            UpdateSymmetryRec(v33[p38], sign);
                            if (v33[p38]->mSymmetricBlock != 0 && t32) {
                                n40.push_back(AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>((cSPEditorBlock_s0044_f420*)v33[p38]->mSymmetricBlock));
                                ScratchSlots<2>();
                            }
                        }
                        if (!t32) {
                            n40.push_back(AutoRefCount_s0048_ef30<cSPEditorBlock_s0044_f420>(v33.mpBegin[p38]));
                            ScratchSlots<2>();
                        }
                    }
                    block->mpEditorModel->SetColliding(0);
                    if (block->mSymmetricBlock != 0) {
                        for (int p38 = 0, p17 = n40.size(); p38 < p17; ++p38)
                            block->mSymmetricBlock->LinkChild(n40[p38]);
                    }
                    block->mpEditorModel->SetColliding(1);
                }
                ScratchSlots<3>();
                ChildList* tmp = &block->mChildren;
                for (int p38 = 0, p17 = tmp->size(); p38 < p17; ++p38)
                    UpdateSymmetryRec((*tmp)[p38], sign);
            }
        }
    }
}

// @ 0x0048fde0
void FUN_0048fde0(cSPEditorBlock* block)
{
    if (block != 0 && ViewAs449< SP::cSPEditorBlock >(block)->GetSymmetrySign() == 0) {
        ChildVector_s0048_fde0& children = block->mChildBlockList;
        for (int i = 0, n = children.size(); i < n; ++i) {
            Tracker* t;
            {
                cSPEditorBlock* child = children[i];
                t = child->GetSymmetricBlock();
            }
            if (t != 0 && t->GetParent() == 0) {
                block->AddChild(t);
                t->RecordPositionBasedOnPick(((const Tracker*)t)->GetTrianglePickDirection(true), ((const Tracker*)t)->GetTrianglePickOrigin(true));
            } else {
                FUN_0048fde0(children[i]);
            }
        }
    }
}

// @ 0x0048fee0  (source in match/slices/s0048fee0/s0048fee0.cpp)
float FUN_0048fee0(cSPEditorBlock* p, ModelType* model, Vector3* out, float scale)
{
    Vector3 tmp(p->position);
    *out = tmp;
    if (model->GetResourceTypeX())
        return -1.0f;
    if (((p->bits >> 0x1b) & 1) == 0)
        return -1.0f;

    BoundingBox bb1;
    Vector3 ctr = CenterOf(p->GetBBox(&bb1, 0, 0, 0));
    char dummyAlloc;
    WeightedPointVec arr;
    arr.Construct(&dummyAlloc);

    void** mbegin = model->begin;
    void** mend = model->end;
    for (int i = 0; i < (int)(mend - mbegin); ++i) {
        cSPEditorBlock* child = (cSPEditorBlock*)mbegin[i];
        BoundingBox bb2;
        Vector3 c2 = CenterOf(child->GetBBox(&bb2, 0, 0, 0));
        float dy = c2.z - ctr.z;
        Vector3 v(c2);
        v.z = v.z - dy;
        float ady = dy < 0 ? -dy : dy;
        if (0.2f * scale > ady) {
            WeightedPoint wp;
            Vector3 d;
            Vector3_Sub(&d, &c2, &ctr);
            wp.weight = VectorLength(&d) * ady;
            Vector3 q(tmp);
            q.z = q.z + dy;
            wp.point = q;
            arr.push_back(wp);
        }
    }
    if (arr.Empty())
        return -1.0f;

    float best = g_InitialBestWeight;
    Vector3 bestPoint;
    for (int i = 0, n = arr.Count(); i < n; ++i) {
        if (best > arr.mpBegin[i].weight) {
            best = arr.mpBegin[i].weight;
            bestPoint = arr.mpBegin[i].point;
        }
    }
    *out = bestPoint;
    return best;
}

// @ 0x004902c0
bool FUN_004902c0(cSPEditorBlock* a, cSPEditorBlock* b)
{
    if (b == 0)
        return false;
    BoundingBox bbB;
    {
        float margin;
        {
            BoundingBox bbA;
            ScratchSlots<32>();
            b->GetBBox(&bbB, 0, 0, 0);
            a->GetBBox(&bbA, 0, 0, 0);
            margin = 1.1f;
            bbB.Scale(margin);
            if (bbB.Intersects(bbA))
                return true;
            return false;
        }
    }
}

// @ 0x00490330
bool cSPBoundingBox::Intersects(const cSPBoundingBox& b) const
{
    return Component(mMax, 0) >= Component(b.mMin, 0) && Component(mMin, 0) <= Component(b.mMax, 0) &&
           Component(mMax, 1) >= Component(b.mMin, 1) && Component(mMin, 1) <= Component(b.mMax, 1) &&
           Component(mMax, 2) >= Component(b.mMin, 2) && Component(mMin, 2) <= Component(b.mMax, 2);
}

// @ 0x00490420
bool FUN_00490420(cSPEditorBlock* a, cSPEditorBlock* b, int type)
{
    if (type == 0x1b || type == 0x1a || type == 0x35) {
        int p30 = b->field33c;
        int t29 = a->field33c;
        if (p30 == t29) {
            return true;
        } else {
            return false;
        }
    } else if (type == 0x1c || type == 0x1d) {
        int x = a->field33c;
        if (b == (cSPEditorBlock*)x) {
            return true;
        } else {
            return false;
        }
    }
    return false;
}

struct il2c_vc0_s004904a0 {
    enum { il2c_ecxfirst_s004904a0 = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_w0_s004904a0 { il2c_vc0_s004904a0* p; __forceinline void c_s004904a0() { p->s1(); } };
struct il2c_vc1_s004904a0 {
    enum { il2c_ecxfirst_s004904a0 = 1 };
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_w1_s004904a0 { il2c_vc1_s004904a0* p; __forceinline int c_s004904a0() { return p->s2(); } };
struct C_00438440_s004904a0 { int FUN_00438440(unsigned int, unsigned int); };
// @ 0x004904a0
void FUN_004904a0(cSPEditorBlock* self, void** vec, PtrBag* bag, int type)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l36_i;
    int v_l32;
    int dead_0_d[2];
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    int v_l28 = (int)self->mgr;
    if (v_l28 != 0) {
        v_l8 = (int)self->mgr;
        v_l12_40 = 0;
        v_l16_i = (int)((SP::cSPEditorModel*)v_l8)->GetBlockCount();
        for (; v_l12_40 < v_l16_i; v_l12_40 = v_l12_40 + 1) {
            v_l20_q = (int)((SP::cSPEditorModel*)v_l8)->GetBlock((unsigned int)v_l12_40);
            if (v_l20_q != (int)self) {
                v_l32 = *(int*)((char*)vec + 4);
                v_l36_i = *(int*)(char*)vec;
                v_l44_e = v_l36_i;
                while (v_l44_e != v_l32 && (v_l40 = *(int*)(char*)v_l44_e, v_l40 != v_l20_q)) {
                    v_l44_e = v_l44_e + 4;
                }
                v_l48_y = *(int*)((char*)vec + 4);
                if (v_l44_e == v_l48_y) {
                    if ((int)(unsigned char)((C_00438440_s004904a0*)self)->FUN_00438440(v_l20_q, type) != 0) {
                        if ((int)(unsigned char)(int)((int(__cdecl*)(...))&FUN_00490420)(self, v_l20_q, type) != 0) {
                            v_l52 = v_l20_q;
                            v_l24 = v_l52;
                            if (v_l24 != 0) {
                                ((il2c_w0_s004904a0*)&v_l24)->c_s004904a0();
                            }
                            ((eastl::BlockVector*)bag)->push_back(*(const EA::AutoRefCount<SP::cSPEditorBlock>*)(unsigned int)&v_l24);
                            if (v_l24 != 0) {
                                ((il2c_w1_s004904a0*)&v_l24)->c_s004904a0();
                            }
                        }
                    }
                }
            }
        }
    }
}

struct il2c_vc0_s004905d0 {
    enum { il2c_ecxfirst_s004905d0 = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_w0_s004905d0 { il2c_vc0_s004905d0* p; __forceinline void c_s004905d0() { p->s1(); } };
struct il2c_vc1_s004905d0 {
    enum { il2c_ecxfirst_s004905d0 = 1 };
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_w1_s004905d0 { il2c_vc1_s004905d0* p; __forceinline int c_s004905d0() { return p->s2(); } };
__forceinline bool HasRelevantPoints2_004905d0(void* self, int ctx);   // RWXform is defined further down
struct C_004accb0_s004905d0 { int FUN_004accb0(unsigned int); };
struct C_004accf0_s004905d0 { int FUN_004accf0(); };
// @ 0x004905d0
void FUN_004905d0(cSPEditorBlock* self, void** vec, PtrBag* bag)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l36_i;
    int v_l32;
    int dead_0_d[2];
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    int v_l28 = (int)self->mgr;
    if (v_l28 != 0) {
        v_l8 = (int)self->mgr;
        v_l12_40 = 0;
        v_l16_i = (int)((SP::cSPEditorModel*)((C_004accf0_s004905d0*)v_l8))->GetBlockCount();
        for (; v_l12_40 < v_l16_i; v_l12_40 = v_l12_40 + 1) {
            v_l20_q = (int)((SP::cSPEditorModel*)((C_004accb0_s004905d0*)v_l8))->GetBlock((unsigned int)v_l12_40);
            if (v_l20_q != (int)self) {
                v_l32 = *(int*)((char*)vec + 4);
                v_l36_i = *(int*)(char*)vec;
                v_l44_e = v_l36_i;
                while (v_l44_e != v_l32 && (v_l40 = *(int*)(char*)v_l44_e, v_l40 != v_l20_q)) {
                    v_l44_e = v_l44_e + 4;
                }
                v_l48_y = *(int*)((char*)vec + 4);
                if (v_l44_e == v_l48_y) {
                    if ((int)(unsigned char)HasRelevantPoints2_004905d0(self, v_l20_q) != 0) {
                        v_l52 = v_l20_q;
                        v_l24 = v_l52;
                        if (v_l24 != 0) {
                            ((il2c_w0_s004905d0*)&v_l24)->c_s004905d0();
                        }
                        ((eastl::BlockVector*)bag)->push_back(*(const EA::AutoRefCount<SP::cSPEditorBlock>*)(unsigned int)&v_l24);
                        if (v_l24 != 0) {
                            ((il2c_w1_s004905d0*)&v_l24)->c_s004905d0();
                        }
                    }
                }
            }
        }
    }
}

typedef cSPVector3_s0049_42b0 (*OrientationVectorsFn)(const cSPVector3_s0049_42b0&, const cSPVector3_s0049_42b0&);
typedef void* (*OrientationNormalizeFn)(cSPVector3_s0049_42b0*, const cSPVector3_s0049_42b0&);
static inline float OrientationDot(const cSPVector3_s0049_42b0& a, const cSPVector3_s0049_42b0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float OrientationAbs(float x) { float r = (float)fabs(x); return r; }

namespace SP {
namespace EditorUtils {
// @ 0x004906e0
// Makes the orientation's right axis perpendicular to both normals; when it lies in their plane already, turns the
// orientation around its second axis instead.
cSPMatrix3_s0049_42b0 RotateOrientation(cSPMatrix3_s0049_42b0 m, cSPVector3_s0049_42b0 from, cSPVector3_s0049_42b0 to)
{
    cSPVector3_s0049_42b0 rotationAxis;
    SameFunction<OrientationNormalizeFn>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(&rotationAxis, SameFunction<OrientationVectorsFn>(static_cast<Vec3CrossFn>(&::Cross))(from, to));
    ScratchSlots<5>();
    if (OrientationAbs(OrientationDot(m[0], rotationAxis)) <= 1.5258789e-05f) {
        cSPVector3_s0049_42b0 inPlane;
        SameFunction<OrientationNormalizeFn>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(&inPlane, SameFunction<OrientationVectorsFn>(&::FUN_004909d0)(rotationAxis, m[1]));
        ScratchSlots<12>();
        float angle = (float)acos(SseClamp(OrientationDot(inPlane, m[0]), -1.0f, 1.0f));
        cSPTransform transform;
        transform.SetRotation((const cSPMatrix3&)m);
        ((XForm2&)transform).SetA((int)&m[1], angle);   // cSPTransform::PreRotateAxis
        ScratchSlots<14>();
        return (const cSPMatrix3_s0049_42b0&)transform.mRotation;
    }
    cSPVector3_s0049_42b0 up;
    SameFunction<OrientationNormalizeFn>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(&up, SameFunction<OrientationVectorsFn>(&::FUN_004909d0)(m[1], rotationAxis));
    cSPVector3_s0049_42b0 forwardAxis;
    SameFunction<OrientationNormalizeFn>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(&forwardAxis, SameFunction<OrientationVectorsFn>(&::FUN_004909d0)(m[2], rotationAxis));
    cSPVector3_s0049_42b0 rightAxis;
    SameFunction<OrientationNormalizeFn>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(&rightAxis, SameFunction<OrientationVectorsFn>(static_cast<Vec3CrossFn>(&::Cross))(up, forwardAxis));
    m[0] = rightAxis;
    m[1] = up;
    m[2] = forwardAxis;
    return m;
}
}
}

// @ 0x004909d0
Vector3* FUN_004909d0(Vector3* out, const Vector3* a, const Vector3* b)
{
    float p30 = a->Dot(*b);
    Vector3 t29;
    Vector3 n12;
    Vector3* z = Vector3_Sub(&n12, a, Vector3_Scale(&t29, &p30, b));
    *out = *z;
    return out;
}

// @ 0x00490a70
float GetAlignmentPosition(cSPEditorBlock_s0049_0a70* self, Mgr* mgr, Vec3 v, Matrix3 m, RwVec3* outPos, Matrix3* outBasis, bool* outFlag, uint8_t flag, Matrix3 m2)
{
    if (self != 0) {
    float t4 = 1.2f;
    RwVec3 size((RwVec3&)self->mPosition);
    float value = -1.0f;
    bool v35 = false;
    Vec3 pNode;
    value = FUN_00491b40(self, mgr, v, m2, &pNode, &v35, 1, t4);
    RwVec3 dst(size);
    Matrix3 hi(m);
    float t38 = -1.0f;
    float t23 = -1.0f;
    EdList p18;
    FUN_004904a0(self, mgr, &p18, 0x1b);
    float p40 = -1.0f;
    Vec3 p35;
    p40 = FUN_0048fee0(self, &p18, &p35, t4);
    Vec3 t13(size);
    Matrix3 n39(m);
    float idx = -1.0f;
    EdList n16;
    FUN_004904a0(self, mgr, &n16, 0x1a);
    idx = GetLateralAlignmentPosition(self, &n16, &t13, &n39, t4);
    float t34 = -1.0f;
    EdList u;
    FUN_004904a0(self, mgr, &u, 0x35);
    float bucket = self->TestFlag(8) ? 10.0f : 1.2f;
    Vec3 p37;
    t34 = GetLowAngleOffset(self, &u, &p37, t4 * bucket);
    Vec3 t29(size);
    Matrix3 t16(m);
    float v25 = -1.0f;
    int n23 = -2;
    self->SetSnapType(n23);
    v25 = FUN_00492e70(self, &t29, &t16, &n23, t4, flag);

    if (p40 != -1.0f || value != -1.0f) {
        if (p40 == -1.0f) {
            dst.z = pNode[2];
            t38 = value;
            *outFlag = v35;
        } else if (value == -1.0f) {
            dst.z = p35[2];
            t38 = p40;
        } else if (value > p40) {
            dst.z = p35[2];
            t38 = p40;
        } else {
            dst.z = pNode[2];
            t38 = value;
            *outFlag = v35;
        }
    }
    if (idx != -1.0f || v25 != -1.0f || t34 != -1.0f) {
        if (t34 != -1.0f) {
            dst.y = p37[1];
            dst.x = p37[0];
            t23 = t34;
        }
        if (idx == -1.0f && v25 != -1.0f) {
            dst.y = t29[1];
            dst.x = t29[0];
            self->SetSnapType(n23);
            hi = t16;
            t23 = v25;
        } else if (v25 == -1.0f && idx != -1.0f) {
            dst.y = t13[1];
            dst.x = t13[0];
            hi = n39;
            t23 = idx;
        } else if (idx != -1.0f && v25 != -1.0f) {
            if (v25 > idx) {
                dst.y = t13[1];
                dst.x = t13[0];
                hi = n39;
                t23 = idx;
            } else {
                dst.y = t29[1];
                dst.x = t29[0];
                hi = t16;
                t23 = v25;
            }
        }
    }
    float p21 = -1.0f;
    if (t23 != -1.0f || t38 != -1.0f) {
        if (t23 == -1.0f)
            p21 = t38;
        else if (t38 == -1.0f)
            p21 = t23;
        else
            p21 = t23 + t38;
    }
    *outPos = dst;
    *outBasis = hi;
    ScratchSlots<15>();
    return p21;
    }
    return -1.0f;
}

// @ 0x00491350
int CountPileWeight(cSPEditorBlock_s0049_0a70* self, int mode)
{
    int n8 = 0;
    BlockVec list((EditorAllocTag()));
    VisitedVec v20((EditorAllocTag()));
    ScratchSlots<2>();
    BuildPileList(self, &list, 0);
    list.push_back(AutoRefCount<cSPEditorBlock_s0049_0a70>(self));
    if (self->GetLink3e0() != 0) {
        BuildPileList(self->GetLink3e0(), &list, 0);
        list.push_back(AutoRefCount<cSPEditorBlock_s0049_0a70>(self->GetLink3e0()));
    }
    ScratchSlots<2>();
    for (uint32_t i = 0; i < list.size(); ++i) {
        if (find(v20.begin(), v20.end(), list[i]) != v20.end())
            continue;
        if (list[i]->TestFlag(0x39)) {
            if (list[i]->GetLink3e4() != 0) {
                if (mode == 2) {
                    n8 += list[i]->GetWeight();
                    v20.push_back(AutoRefCount<cSPEditorBlock_s0049_0a70>(list[i]->GetLink3e4()));
                    ScratchSlots<2>();
                } else if (mode == 1) {
                    if (find(list.begin(), list.end(), list[i]->GetLink3e4()) != list.end()) {
                        n8 += list[i]->GetWeight();
                        v20.push_back(AutoRefCount<cSPEditorBlock_s0049_0a70>(list[i]->GetLink3e4()));
                        ScratchSlots<2>();
                    }
                }
            } else if (mode == 1) {
                n8 += list[i]->GetWeight();
            } else if (mode == 2) {
                n8 = n8;
            }
        } else {
            n8 += list[i]->GetWeight();
            if (list[i]->GetLink3e0() != 0)
                v20.push_back(AutoRefCount<cSPEditorBlock_s0049_0a70>(list[i]->GetLink3e0()));
        }
    }
    ScratchSlots<2>();
    return n8;
}

struct il2c_vc0_s00491900 {
    enum { il2c_ecxfirst_s00491900 = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_w0_s00491900 { il2c_vc0_s00491900* p; __forceinline void c_s00491900() { p->s1(); } };
struct il2c_vc1_s00491900 {
    enum { il2c_ecxfirst_s00491900 = 1 };
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_w1_s00491900 { il2c_vc1_s00491900* p; __forceinline void c_s00491900() { p->s2(); } };
struct il2c_vc2_s00491900 {
    enum { il2c_ecxfirst_s00491900 = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_w2_s00491900 { il2c_vc2_s00491900* p; __forceinline void c_s00491900() { p->s1(); } };
struct il2c_vc3_s00491900 {
    enum { il2c_ecxfirst_s00491900 = 1 };
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_w3_s00491900 { il2c_vc3_s00491900* p; __forceinline void c_s00491900() { p->s2(); } };
struct il2c_vc4_s00491900 {
    enum { il2c_ecxfirst_s00491900 = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_w4_s00491900 { il2c_vc4_s00491900* p; __forceinline void c_s00491900() { p->s1(); } };
struct il2c_vc5_s00491900 {
    enum { il2c_ecxfirst_s00491900 = 1 };
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_w5_s00491900 { il2c_vc5_s00491900* p; __forceinline void c_s00491900() { p->s2(); } };
// @ 0x00491900
int FUN_00491900(Vec* p1, Vec* p2)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int dead_1_12[2];
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f;
    int dead_0_a[2];
    int v_l48;
    int v_l96;
    int v_l104_d;
    int v_l100;
    int v_l120_14;
    int v_l116_47;
    int v_l112_10;
    int v_l108;
    int dead_2[2];
    ((eastl::BlockVector*)p2)->erase((EA::AutoRefCount<SP::cSPEditorBlock>*)(unsigned int)p2->begin, (EA::AutoRefCount<SP::cSPEditorBlock>*)(unsigned int)p2->end);
    v_l12_40 = 0;
    v_l8 = (int)((int)((int)p1->end - (int)p1->begin) >> 2);
    for (; v_l12_40 < v_l8; v_l12_40 = v_l12_40 + 1) {
        v_l40_h = (int)((int)p1->begin + (v_l12_40 << 2));
        v_l16_i = *(int*)(char*)v_l40_h;
        if (v_l16_i != 0) {
            v_l44_f = *(int*)((char*)v_l16_i + 992);
            if ((v_l44_f == 0) && (v_l48 = *(int*)((char*)v_l16_i + 996), (v_l48 == 0))) {
                v_l20_q = v_l16_i;
                if (v_l20_q != 0) {
                    ((il2c_w0_s00491900*)&v_l20_q)->c_s00491900();
                }
                ((eastl::BlockVector*)p2)->push_back(*(const EA::AutoRefCount<SP::cSPEditorBlock>*)(unsigned int)&v_l20_q);
                if (v_l20_q != 0) {
                    ((il2c_w1_s00491900*)&v_l20_q)->c_s00491900();
                }
            } else {
                v_l60_f = *(int*)((char*)v_l16_i + 992);
                if (v_l60_f != 0) {
                    v_l64_z = *(int*)((char*)v_l16_i + 992);
                    v_l24 = v_l64_z;
                    v_l68_i = (int)p2->end;
                    v_l72_l = (int)p2->begin;
                    v_l80_20 = v_l72_l;
                    while (v_l80_20 != v_l68_i && (v_l76_107 = *(int*)(char*)v_l80_20, v_l76_107 != v_l24)) {
                        v_l80_20 = v_l80_20 + 4;
                    }
                    v_l84 = (int)p2->end;
                    if (v_l80_20 == v_l84) {
                        v_l28_g = v_l16_i;
                        if (v_l28_g != 0) {
                            ((il2c_w2_s00491900*)&v_l28_g)->c_s00491900();
                        }
                        ((eastl::BlockVector*)p2)->push_back(*(const EA::AutoRefCount<SP::cSPEditorBlock>*)(unsigned int)&v_l28_g);
                        if (v_l28_g != 0) {
                            ((il2c_w3_s00491900*)&v_l28_g)->c_s00491900();
                        }
                    }
                } else {
                    v_l96 = *(int*)((char*)v_l16_i + 996);
                    if (v_l96 != 0) {
                        v_l100 = *(int*)((char*)v_l16_i + 996);
                        v_l32_p = v_l100;
                        v_l104_d = (int)p2->end;
                        v_l108 = (int)p2->begin;
                        v_l116_47 = v_l108;
                        while (v_l116_47 != v_l104_d && (v_l112_10 = *(int*)(char*)v_l116_47, v_l112_10 != v_l32_p)) {
                            v_l116_47 = v_l116_47 + 4;
                        }
                        v_l120_14 = (int)p2->end;
                        if (v_l116_47 == v_l120_14) {
                            v_l36_c = v_l16_i;
                            if (v_l36_c != 0) {
                                ((il2c_w4_s00491900*)&v_l36_c)->c_s00491900();
                            }
                            ((eastl::BlockVector*)p2)->push_back(*(const EA::AutoRefCount<SP::cSPEditorBlock>*)(unsigned int)&v_l36_c);
                            if (v_l36_c != 0) {
                                ((il2c_w5_s00491900*)&v_l36_c)->c_s00491900();
                            }
                        }
                    }
                }
            }
        }
    }
    return (int)((int)((int)p2->end - (int)p2->begin) >> 2);
}

// ---- items of slice s00491b40 (lifted byte-exact) begin
template<int N> inline void ScratchSlots_s00491b40() { uint32_t s[N]; }
struct Vector3T_s00491b40 {
    float x, y, z;
    Vector3T_s00491b40() {}
    Vector3T_s00491b40(const Vector3T_s00491b40& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct RwVec3_s00491b40 : Vector3T_s00491b40 {
    RwVec3_s00491b40() {}
    RwVec3_s00491b40(const RwVec3_s00491b40& v);                                // @ 0x4098a0
    RwVec3_s00491b40(const Vector3T_s00491b40& v) : Vector3T_s00491b40(v) {}
    RwVec3_s00491b40& operator=(const Vector3T_s00491b40& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct cSPVector3_s00491b40 : RwVec3_s00491b40 {
    cSPVector3_s00491b40(const Vector3T_s00491b40& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s00491b40(const cSPVector3_s00491b40& v) : RwVec3_s00491b40(v) {}
};
struct Matrix3_s00491b40 {
    Vector3T_s00491b40 xAxis, yAxis, zAxis;
    Matrix3_s00491b40() {}
    Matrix3_s00491b40(const Matrix3_s00491b40& m) { Assign(m); }
    Matrix3_s00491b40& Assign(const Matrix3_s00491b40& m);                      // @ 0x41cb40
};
struct cSPBoundingBox_s00491b40 { Vector3T_s00491b40 mMin, mMax; };
Vector3T_s00491b40 operator*(const Vector3T_s00491b40& v, const float& s);      // @ 0x41dca0
Vector3T_s00491b40 operator+(const Vector3T_s00491b40& a, const Vector3T_s00491b40& b);   // @ 0x41dc10
Vector3T_s00491b40 operator-(const Vector3T_s00491b40& a, const Vector3T_s00491b40& b);   // @ 0x41db10
Vector3T_s00491b40 operator-(const Vector3T_s00491b40& v);                      // @ 0x422020
__forceinline float VectorLength_s00491b40(const Vector3T_s00491b40& v) { return VectorLength((const void*)&v); }                       // @ 0x40ae50
#define kZeroVector_s00491b40 (*(const RwVec3_s00491b40*)&kZeroVector)
#define kUpVector_s00491b40 (*(const Vector3T_s00491b40*)&kZAxis)
struct RefObj_s00491b40 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
template<class T> struct AutoRefCount_s00491b40 {
    T* mp;
    AutoRefCount_s00491b40() : mp(0) {}
    AutoRefCount_s00491b40(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~AutoRefCount_s00491b40() { if (mp) mp->Release(); }
    operator T*() const { return mp; }
    T* operator->() const { return mp; }
};
struct cSPEditorBlock_s00491b40;
struct cMWModel_s00491b40 : RefObj_s00491b40 {};
struct hkRigidBody_s00491b40;
struct cSPEditorModelPhysics_s00491b40 {
    char pad0[0xc];
    hkRigidBody_s00491b40* mGroundBody;                                         // +0xc
    hkRigidBody_s00491b40* GetGroundBody() const { return mGroundBody; }
};
struct cSPEditorModel_s00491b40 {
    cSPEditorBlock_s00491b40* GetBlock(int i);              // @ 0x4accb0
};
struct BlockList_s00491b40 {
    AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>* mpBegin;
    AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>* mpEnd;
    AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>* mpCap;
    uint32_t mAlloc[2];
    BlockList_s00491b40(const BlockList_s00491b40& x);                          // @ 0x4a9da0
    ~BlockList_s00491b40();                                                    // @ 0x453eb0
    void push_back(const AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>& v);  // @ 0x4541f0
    AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>* begin() { return mpBegin; }
    AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>* end() { return mpEnd; }
};
struct cSPEditorBlock_s00491b40 : RefObj_s00491b40 {
    char pad0[0x28 - 4];
    cSPEditorModel_s00491b40* mEditorModel;                                     // +0x28
    char pad1[0x48 - 0x2c];
    RwVec3_s00491b40 mPosition;                                                // +0x48
    char pad2[0x33c - 0x54];
    cMWModel_s00491b40* mSocketConnector;                                       // +0x33c
    char pad3[0xdc8 - 0x340];
    uint32_t mFlags[2];                                                         // +0xdc8
    cSPEditorModel_s00491b40* GetEditorModel() const { return mEditorModel; }
    cMWModel_s00491b40* GetSocketConnector() const { return mSocketConnector; }
    const RwVec3_s00491b40& GetPosition() const { return mPosition; }
    uint32_t Word(uint32_t i) const { return mFlags[i >> 5]; }
    __forceinline bool TestFlag(uint32_t i) const {
        if (i < 0x3c) return (Word(i) & (1u << (i % 32))) != 0;
        return false;
    }
    bool IsFlag16Set() const { return TestFlag(0x16); }
    bool IsFlag17Set() const { return TestFlag(0x17); }
    bool IsSnapFlagSet(int type);                                               // @ 0x4385e0
    bool IsSnappedTo(cSPEditorBlock_s00491b40* other, int type);                // @ 0x438440
    bool FUN_0043bbc0(int x);                                                   // @ 0x43bbc0
    void FUN_00448e90(const Vector3T_s00491b40& v, bool b);                     // @ 0x448e90
    cSPBoundingBox_s00491b40 GetBBox(int type, bool a, bool b);                 // @ 0x44ae00
};
hkRigidBody_s00491b40* MoveBlockLowAngleStacking_s00491b40(cSPEditorBlock_s00491b40* block, BlockList_s00491b40& piles, Vector3T_s00491b40 position,
                                       Vector3T_s00491b40 direction, Vector3T_s00491b40& outPosition, Matrix3_s00491b40 orientation,
                                       bool unused);                            // @ 0x48d010
hkRigidBody_s00491b40* MoveBlockLowAngleStacking_s00491b40(cSPEditorBlock_s00491b40* block, BlockList_s00491b40& piles, cSPVector3_s00491b40 position,
                                       Vector3T_s00491b40 direction, Vector3T_s00491b40& outPosition, Matrix3_s00491b40 orientation,
                                       bool unused);                            // @ 0x48d010
template<class I, class T> inline I find_s00491b40(I first, I last, const T& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
// ---- items of slice s00491b40 end

// @ 0x00491b40
float FUN_00491b40(cSPEditorBlock_s00491b40* self, const BlockList_s00491b40& piles, Vector3T_s00491b40 v, Matrix3_s00491b40 m, RwVec3_s00491b40* out,
                   bool* outFlag, bool addSocket, float k)
{
    bool t38 = self->IsFlag16Set();
    bool n12 = self->IsFlag17Set();
    *out = self->mPosition;
    if (!t38 && !n12)
        return -1.0f;
    RwVec3_s00491b40 n21(kZeroVector_s00491b40);
    *outFlag = false;
    if (self->GetEditorModel() != 0) {
        bool n11 = self->IsSnapFlagSet(0x17);
        bool n10 = self->IsSnapFlagSet(0x16);
        if (self->FUN_0043bbc0(0) && (self->TestFlag(0x16) || n10)) {
            float h = self->GetBBox(1, false, false).mMin[2] + (*out)[2];
            (*out)[2] -= h;
            *outFlag = true;
            return fabs(h);
        }
        RwVec3_s00491b40 right(self->mPosition);
        BlockList_s00491b40 t19(piles);
        if (addSocket && self->GetSocketConnector() != 0)
            t19.push_back(AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>((cSPEditorBlock_s00491b40*)self->GetSocketConnector()));
        ScratchSlots_s00491b40<2>();
        BlockList_s00491b40 to(piles);
        if (addSocket && self->GetSocketConnector() != 0)
            to.push_back(AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>((cSPEditorBlock_s00491b40*)self->GetSocketConnector()));
        ScratchSlots_s00491b40<2>();
        self->FUN_00448e90(v, true);
        cSPBoundingBox_s00491b40 t39 = self->GetBBox(0, false, false);
        self->FUN_00448e90(right, true);
        bool n9 = true;
        for (int tmp = 0, t14 = ((SP::cSPEditorModel*)self->GetEditorModel())->GetBlockCount(); tmp < t14; tmp++) {
            cSPEditorBlock_s00491b40* len = self->GetEditorModel()->GetBlock(tmp);
            cSPBoundingBox_s00491b40 offset = len->GetBBox(0, false, false);
            bool t24 = false;
            bool p24 = false;
            bool where = offset.mMin[2] >= t39.mMin[2];
            if (find_s00491b40(to.begin(), to.end(), len) == to.end()) {
                if ((self->TestFlag(0x16) && !self->IsSnappedTo(len, 0x16)) || where) {
                    to.push_back(AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>(len));
                    ScratchSlots_s00491b40<2>();
                    p24 = true;
                }
            }
            if (find_s00491b40(t19.begin(), t19.end(), len) == t19.end()) {
                if ((self->TestFlag(0x17) && !self->IsSnappedTo(len, 0x17)) || where) {
                    t19.push_back(AutoRefCount_s00491b40<cSPEditorBlock_s00491b40>(len));
                    ScratchSlots_s00491b40<2>();
                    t24 = true;
                }
            }
            if (n9 && p24 != t24)
                n9 = false;
        }
        float n13 = fabs(self->GetBBox(1, false, false).mMin[2]);
        Vector3T_s00491b40 owner = self->GetPosition();
        float f = v[2] - owner[2];
        cSPVector3_s00491b40 n28 = owner + kUpVector_s00491b40 * (n13 + 2.0f);
        cSPVector3_s00491b40 v14 = -kUpVector_s00491b40;
        Vector3T_s00491b40 t37 = self->GetPosition();
        Vector3T_s00491b40 v15 = t37;
        hkRigidBody_s00491b40* n2 = 0;
        hkRigidBody_s00491b40* p11 = 0;
        if (t38)
            n2 = MoveBlockLowAngleStacking_s00491b40(self, to, (const Vector3T_s00491b40&)n28, v14, t37, m, !n10);
        if (n12)
            p11 = MoveBlockLowAngleStacking_s00491b40(self, t19, n28, v14, v15, m, !n11);
        float t30 = owner[2] - v15[2];
        float base = 0.1f;
        bool v34 = false;
        if (n12 && 0.8f * k > t30) {
            n21 = v15 - owner;
            v34 = true;
            if (p11 != 0 && p11 == ((cSPEditorModelPhysics_s00491b40*)((SP::cSPEditorModel*)self->GetEditorModel())->GetPhysicsWorld())->GetGroundBody())
                *outFlag = true;
        }
        if (t38 && t37[2] > owner[2]) {
            v34 = true;
            n21 = t37 - owner;
            if (n2 != 0 && n2 == ((cSPEditorModelPhysics_s00491b40*)((SP::cSPEditorModel*)self->GetEditorModel())->GetPhysicsWorld())->GetGroundBody())
                *outFlag = true;
        }
        *out = self->mPosition + n21;
        ScratchSlots_s00491b40<16>();
        if (v34)
            return VectorLength_s00491b40(n21);
        else
            return -1.0f;
    } else
        return -1.0f;
}

// ---- items of slice s00499b40 (lifted byte-exact) begin
struct C_004098a0_s00499b40 { void FUN_004098a0(unsigned int); };
struct C_00436ca0_s00499b40 { void FUN_00436ca0(float, float, float); };
int __cdecl FUN_0044e460(unsigned int, unsigned int, unsigned int);
#pragma pack(push, 1)
struct Fr0_00499b40 {
    int dead0[1];
    int v_l328;
    int v_l324;
    int dead1[1];
    int v_l316;
    int dead2[1];
    int v_l308;
    int dead3[1];
    int v_l300;
    int v_l296[3];
    int v_l284[3];
    int v_l272[3];
    int v_l260[3];
    int v_l248[3];
    int v_l236[3];
    int v_l224[3];
    int v_l212[3];
    int v_l200[3];
    int v_l188[3];
    int v_l176[3];
    int v_l164[3];
    float v_l152;
    float v_l148;
    float v_l144;
    int v_l140[3];
    float v_l128;
    float v_l124;
    float v_l120;
    int v_l116[3];
    float v_l104;
    float v_l100;
    float v_l96;
    int v_l92[3];
    float v_l80;
    float v_l76;
    float v_l72;
    int v_l68[3];
    float v_l56;
    float v_l52;
    float v_l48;
    float v_l44;
    float v_l40;
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)
// ---- items of slice s00499b40 end

// @ 0x00499b40
extern "C" int __cdecl FUN_00499b40(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36, int a40, int a44)
{
    int __cdecl FUN_0041db10(unsigned int, unsigned int, unsigned int);
    double __cdecl FUN_0040ae50(unsigned int);
    Fr0_00499b40 fb;
    fb.v_l300 = (int)FUN_0041db10((unsigned int)(int)&fb.v_l68, (unsigned int)(int)&a20, (unsigned int)(int)&a32);
    fb.v_l56 = *(float*)fb.v_l300;
    fb.v_l52 = *(float*)((char*)fb.v_l300 + 4);
    fb.v_l48 = *(float*)((char*)fb.v_l300 + 8);
    fb.v_l16 = (float)(double)FUN_0040ae50((unsigned int)(int)&fb.v_l56);
    fb.v_l308 = (int)FUN_0041db10((unsigned int)(int)&fb.v_l92, (unsigned int)(int)&a8, (unsigned int)(int)&a32);
    fb.v_l80 = *(float*)fb.v_l308;
    fb.v_l76 = *(float*)((char*)fb.v_l308 + 4);
    fb.v_l72 = *(float*)((char*)fb.v_l308 + 8);
    fb.v_l8 = (float)(double)FUN_0040ae50((unsigned int)(int)&fb.v_l80);
    fb.v_l316 = (int)FUN_0041db10((unsigned int)(int)&fb.v_l116, (unsigned int)(int)&a20, (unsigned int)(int)&a8);
    fb.v_l104 = *(float*)fb.v_l316;
    fb.v_l100 = *(float*)((char*)fb.v_l316 + 4);
    fb.v_l96 = *(float*)((char*)fb.v_l316 + 8);
    fb.v_l12 = (float)(double)FUN_0040ae50((unsigned int)(int)&fb.v_l104);
    if ((float)fb.v_l16 > (float)(0.0f)) {
        if ((float)fb.v_l8 > (float)(0.0f)) {
            if ((float)fb.v_l12 > (float)(0.0f)) {
                fb.v_l324 = (int)FUN_0041db10((unsigned int)(int)&fb.v_l140, (unsigned int)(int)&a32, (unsigned int)(int)&a44);
                fb.v_l128 = *(float*)fb.v_l324;
                fb.v_l124 = *(float*)((char*)fb.v_l324 + 4);
                fb.v_l120 = *(float*)((char*)fb.v_l324 + 8);
                fb.v_l328 = (int)FUN_0041db10((unsigned int)(int)&fb.v_l164, (unsigned int)(int)&a20, (unsigned int)(int)&a32);
                fb.v_l152 = *(float*)fb.v_l328;
                fb.v_l148 = *(float*)((char*)fb.v_l328 + 4);
                fb.v_l144 = *(float*)((char*)fb.v_l328 + 8);
                fb.v_l44 = (float)(double)((double)FUN_0040ae50((unsigned int)(int)FUN_0044e460((unsigned int)(int)&fb.v_l176, (unsigned int)(int)&fb.v_l152, (unsigned int)(int)&fb.v_l128)) / (double)fb.v_l16);
                ((C_004098a0_s00499b40*)(int)&fb.v_l188)->FUN_004098a0((unsigned int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l200, (unsigned int)(int)&a32, (unsigned int)(int)&a44));
                ((C_004098a0_s00499b40*)(int)&fb.v_l212)->FUN_004098a0((unsigned int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l224, (unsigned int)(int)&a8, (unsigned int)(int)&a32));
                fb.v_l20 = (float)(double)((double)FUN_0040ae50((unsigned int)(int)FUN_0044e460((unsigned int)(int)&fb.v_l236, (unsigned int)(int)&fb.v_l212, (unsigned int)(int)&fb.v_l188)) / (double)fb.v_l8);
                ((C_004098a0_s00499b40*)(int)&fb.v_l248)->FUN_004098a0((unsigned int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l260, (unsigned int)(int)&a8, (unsigned int)(int)&a44));
                ((C_004098a0_s00499b40*)(int)&fb.v_l272)->FUN_004098a0((unsigned int)(int)FUN_0041db10((unsigned int)(int)&fb.v_l284, (unsigned int)(int)&a20, (unsigned int)(int)&a8));
                fb.v_l32 = (float)(double)((double)FUN_0040ae50((unsigned int)(int)FUN_0044e460((unsigned int)(int)&fb.v_l296, (unsigned int)(int)&fb.v_l272, (unsigned int)(int)&fb.v_l248)) / (double)fb.v_l12);
                fb.v_l24 = (float)((float)((float)fb.v_l8 * fb.v_l20) * (float)(0.5f));
                fb.v_l40 = (float)((float)((float)fb.v_l16 * fb.v_l44) * (float)(0.5f));
                fb.v_l36 = (float)((float)((float)fb.v_l12 * fb.v_l32) * (float)(0.5f));
                fb.v_l28 = (float)((float)((float)fb.v_l24 + fb.v_l40) + fb.v_l36);
                if ((float)fb.v_l28 > (float)(0.0f)) {
                    ((C_00436ca0_s00499b40*)a4)->FUN_00436ca0((float)((float)fb.v_l40 / fb.v_l28), (float)((float)fb.v_l24 / fb.v_l28), (float)((float)fb.v_l36 / fb.v_l28));
                    return (a4);
                }
            }
        }
    }
    ((C_00436ca0_s00499b40*)a4)->FUN_00436ca0((float)(0.33f), (float)(0.33f), (float)(0.33f));
    return (a4);
}

// ---- items of slice s004a2180 (lifted byte-exact) begin
extern "C" unsigned char g_013ef578[];
extern "C" unsigned char g_01485378[];
struct C_004098a0_s004a2180 { void FUN_004098a0(unsigned int); };
struct C_00429360_s004a2180 { void FUN_00429360(unsigned int); };
struct C_0043f050_s004a2180 { void FUN_0043f050(unsigned int); };
struct C_0044ae00_s004a2180 { int FUN_0044ae00(unsigned int, unsigned int, unsigned int, unsigned int); };

#pragma pack(push, 1)
struct Fr0_004a2180 {
    int dead0[46];
};
#pragma pack(pop)
// ---- items of slice s004a2180 end

// @ 0x004a2180
extern "C" int __cdecl FUN_004a2180(int a4, int a8, int a12)
{
    int __cdecl FUN_0041daf0(unsigned int, unsigned int, unsigned int);
    Fr0_004a2180 fb;
    ((Blk_s0044_bcf0*)a12)->C0e0(*(int*)((char*)&fb + 140), *(int*)((char*)&fb + 156), *(int*)((char*)&fb + 180));
    ((C_0044ae00_s004a2180*)a8)->FUN_0044ae00((unsigned int)(int)((int*)((char*)&fb + 68)), (unsigned int)1, (unsigned int)0, (unsigned int)0);
    (*((int*)((char*)&fb + 160))) = 0;
    (*((int*)((char*)&fb + 164))) = 0;
    (*((int*)((char*)&fb + 168))) = 0;
    ((C_00429360_s004a2180*)(int)((int*)((char*)&fb + 172)))->FUN_00429360((unsigned int)(int)((int*)((char*)&fb + 59)));
    FUN_0048c790((unsigned int)a8, (unsigned int)(int)((int*)((char*)&fb + 160)), (unsigned int)0);
    (*((int*)((char*)&fb + 64))) = 0;
    (*((int*)((char*)&fb + 60))) = (*((int*)((char*)&fb + 164))) - (*((int*)((char*)&fb + 160))) >> 2;
    for (; (*((int*)((char*)&fb + 64))) < (*((int*)((char*)&fb + 60))); (*((int*)((char*)&fb + 64))) = (*((int*)((char*)&fb + 64))) + 1) {
        (*((int*)((char*)&fb + 16))) = (*((int*)((char*)&fb + 160))) + ((*((int*)((char*)&fb + 64))) << 2);
        (*((int*)((char*)&fb + 12))) = (int)*(int*)(*((int*)((char*)&fb + 16)));
        ((C_0043f050_s004a2180*)(int)((int*)((char*)&fb + 68)))->FUN_0043f050((unsigned int)((C_0044ae00_s004a2180*)(*((int*)((char*)&fb + 12))))->FUN_0044ae00((unsigned int)(int)((int*)((char*)&fb + 32)), (unsigned int)1, (unsigned int)0, (unsigned int)0));
    }
    ((C_004098a0_s004a2180*)(int)((int*)((char*)&fb + 144)))->FUN_004098a0((unsigned int)(int)((int*)((char*)&fb + 68)));
    ((C_0044ae00_s004a2180*)a12)->FUN_0044ae00((unsigned int)(int)((int*)((char*)&fb + 92)), (unsigned int)1, (unsigned int)0, (unsigned int)0);
    ((C_004098a0_s004a2180*)(int)&((int*)((char*)&fb + 116))[3])->FUN_004098a0((unsigned int)(int)((int*)((char*)&fb + 104)));
    *(float*)&((int*)((char*)&fb + 116))[0] = (float)*(float*)g_01485378;
    *(float*)&((int*)((char*)&fb + 116))[1] = (float)*(float*)g_01485378;
    *(float*)&((int*)((char*)&fb + 116))[2] = (float)*(float*)g_01485378;
    (*((int*)((char*)&fb + 8))) = (int)((int*)((char*)&fb + 144)) + ((*((int*)((char*)&fb + 156))) << 2);
    (*((int*)((char*)&fb + 4))) = (int)&((int*)((char*)&fb + 116))[3] + ((*((int*)((char*)&fb + 156))) << 2);
    *(float*)((char*)(int)((int*)((char*)&fb + 116)) + (*((int*)((char*)&fb + 156))) * 4) = (float)((float)(*(float*)(*((int*)((char*)&fb + 8))) - (float)*(float*)(*((int*)((char*)&fb + 4)))) * (float)*(float*)g_013ef578);
    (*((int*)((char*)&fb + 0))) = (int)FUN_0041daf0((unsigned int)(int)((int*)((char*)&fb + 20)), (unsigned int)(int)((int*)((char*)&fb + 116)), (unsigned int)(a12 + 96));
    *(float*)&((int*)((char*)&fb + 116))[0] = *(float*)(*((int*)((char*)&fb + 0)));
    *(float*)&((int*)((char*)&fb + 116))[1] = *(float*)((char*)(*((int*)((char*)&fb + 0))) + 4);
    *(float*)&((int*)((char*)&fb + 116))[2] = *(float*)((char*)(*((int*)((char*)&fb + 0))) + 8);
    ((C_004098a0_s004a2180*)a4)->FUN_004098a0((unsigned int)(int)((int*)((char*)&fb + 116)));
    ((C_00453eb0_s004a2180*)(int)((int*)((char*)&fb + 160)))->FUN_00453eb0();
    return a4;
}

// ---- items of slice s004a4d60 (lifted byte-exact) begin
template <int N> inline void ScratchSlots_s004a4d60() { uint32_t s[N]; }
struct Vector3_s004a4d60 {
    float x, y, z;
    Vector3_s004a4d60() {}
    Vector3_s004a4d60(const Vector3_s004a4d60& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cSPVector3_s004a4d60 : Vector3_s004a4d60 {
    cSPVector3_s004a4d60() {}
    cSPVector3_s004a4d60(const Vector3_s004a4d60& o) { x = o.x; y = o.y; z = o.z; }
    cSPVector3_s004a4d60& operator=(const Vector3_s004a4d60& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
Vector3_s004a4d60 operator+(const Vector3_s004a4d60& a, const Vector3_s004a4d60& b);              // @ 0x41dc10
Vector3_s004a4d60 operator-(const Vector3_s004a4d60& a, const Vector3_s004a4d60& b);              // @ 0x41db10
namespace VecScaleR_s004a4d60 {
Vector3_s004a4d60 operator*(const Vector3_s004a4d60& v, const float& s);                // @ 0x41dca0
}
namespace VecScaleL_s004a4d60 {
Vector3_s004a4d60 operator*(const float& s, const Vector3_s004a4d60& v);                // @ 0x41de40
}
using namespace VecScaleR_s004a4d60;
using namespace VecScaleL_s004a4d60;
Vector3_s004a4d60 ScaleVecR_s004a4d60(const Vector3_s004a4d60& v, const float& s);   // @ 0x41dca0
Vector3_s004a4d60 ScaleVecL_s004a4d60(const float& s, const Vector3_s004a4d60& v);   // @ 0x41de40
Vector3_s004a4d60& operator+=(Vector3_s004a4d60& a, const Vector3_s004a4d60& b);                  // @ 0x41ddb0
Vector3_s004a4d60& operator/=(Vector3_s004a4d60& a, const float& s);                    // @ 0x4a9d20
Vector3_s004a4d60 Cross_s004a4d60(const Vector3_s004a4d60& a, const Vector3_s004a4d60& b);                  // @ 0x44e460
#define kPinAxis_s004a4d60 (*(const Vector3_s004a4d60*)&kZAxis)
#define kZeroVector_s004a4d60 (*(const Vector3_s004a4d60*)&kZeroVector)
struct Bits64_s004a4d60 {
    uint32_t w[2];
    uint32_t& word(uint32_t pos) { return w[pos >> 5]; }
    __forceinline void set(uint32_t pos, bool v)
    {
        if (pos < 0x40) {
            if (v) word(pos) |= (1u << (pos % 32));
            else   word(pos) &= ~(1u << (pos % 32));
        }
    }
};
struct Bits60_s004a4d60 {
    uint32_t w[2];
    __forceinline bool test(uint32_t pos) const
    {
        if (pos < 0x3c) { uint32_t word = w[pos >> 5]; return (word & (1u << (pos % 32))) != 0; }
        return false;
    }
};
struct cSPEditorPickInfo_s004a4d60 {
    Bits64_s004a4d60 m0;
    Bits64_s004a4d60 m8;
    int m10;
    bool m14;
    bool m15;
    cSPEditorPickInfo_s004a4d60();
};
struct RefCountTemplate_s004a4d60 {
    void* vptr;
    int mnRefCount;
    int AddRef() { return mnRefCount++ + 1; }
    int Release();                                                  // @ 0x453540
};
struct cMWModel_s004a4d60 {
    uint32_t pad0[0x10];
    int mRefCount;                                                  // +0x40
    void AddRef() { mRefCount = mRefCount + 1; }
};
void __fastcall CountedRelease_s004a4d60(cMWModel_s004a4d60* p);                        // @ 0x40f360
struct ModelRef_s004a4d60 {
    cMWModel_s004a4d60* p;
    ModelRef_s004a4d60(cMWModel_s004a4d60* q) : p(q) { if (p) p->AddRef(); }
    ~ModelRef_s004a4d60() { if (p) CountedRelease_s004a4d60(p); }
};
struct cMWHit_s004a4d60 {
    uint32_t pad0[0x10];
    int mRefCount;                                                  // +0x40
    uint32_t pad44[(0x5c - 0x44) / 4];
    unsigned char m5c;
    unsigned char mKind;                                            // +0x5d
    unsigned char pad5e[2];
    uint32_t pad60;
    void* mpObject;                                                 // +0x64
    void AddRef() { mRefCount = mRefCount + 1; }
    void* GetObject() { return mpObject; }
};
void __fastcall HitRelease_s004a4d60(cMWHit_s004a4d60* p);                              // @ 0x40f360
struct HitRef_s004a4d60 {
    cMWHit_s004a4d60* p;
    HitRef_s004a4d60(cMWHit_s004a4d60* q) : p(q) { if (p) p->AddRef(); }
    ~HitRef_s004a4d60() { if (p) HitRelease_s004a4d60(p); }
    cMWHit_s004a4d60* operator->() const { return p; }
};
struct cSPEditorBlock_s004a4d60;
extern "C" void* __cdecl FUN_004aa2a0(void* const* p);                        // @ 0x4aa2a0
struct BlockRef_s004a4d60 {
    cSPEditorBlock_s004a4d60* mpObject;
    cSPEditorBlock_s004a4d60* operator->() const { return mpObject; }
};
struct BlockVector_s004a4d60 {
    BlockRef_s004a4d60* mpBegin;
    BlockRef_s004a4d60* mpEnd;
    BlockRef_s004a4d60& operator[](int i) { BlockRef_s004a4d60* p = mpBegin + i; return *p; }
};
struct sp_vector_allocator_s004a4d60 { sp_vector_allocator_s004a4d60() {} };
struct FixedBlockVector_s004a4d60 {
    BlockRef_s004a4d60* mpBegin;
    BlockRef_s004a4d60* mpEnd;
    BlockRef_s004a4d60* mpCapacity;
    uint32_t mAllocator;                                            // +0x0c
    uint32_t mUnknown10;                                            // +0x10
    uint32_t mPoolCount;                                            // +0x14
    BlockRef_s004a4d60 mBuffer[8];                                            // +0x18
    void Construct(const sp_vector_allocator_s004a4d60& a);                   // @ 0x540470
    void InitFixed();                                               // @ 0x453770
    void Destroy();                                                 // @ 0x453eb0
    FixedBlockVector_s004a4d60() { Construct(sp_vector_allocator_s004a4d60()); ViewAs449< C_00540470 >(this)->FUN_00453770(); }
    ~FixedBlockVector_s004a4d60() { Destroy(); }
    BlockRef_s004a4d60& operator[](int i) { BlockRef_s004a4d60* p = mpBegin + i; return *p; }
    cSPEditorBlock_s004a4d60* get(int i) { return mpBegin[i].mpObject; }
};
struct vec3_allocator_s004a4d60 {
    vec3_allocator_s004a4d60() {}
    vec3_allocator_s004a4d60(const vec3_allocator_s004a4d60& a);                        // @ 0x429360
};
struct TripleVector_004e19a0 {
    cSPVector3_s004a4d60* mpBegin;
    cSPVector3_s004a4d60* mpEnd;
    cSPVector3_s004a4d60* mpCapacity;
    vec3_allocator_s004a4d60 mAllocator;
    uint32_t mUnknown10;                                            // +0x10
    TripleVector_004e19a0(const vec3_allocator_s004a4d60& allocator = vec3_allocator_s004a4d60())
        : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
    ~TripleVector_004e19a0() { Destroy(); }
    void Destroy();                                                 // @ 0x540520
    int size() const { return (int)(mpEnd - mpBegin); }
    void DoInsertValue(cSPVector3_s004a4d60* position, const cSPVector3_s004a4d60& value); // @ 0x4b5ad0
    void push_back(const cSPVector3_s004a4d60& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) cSPVector3_s004a4d60(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct cSPEditorModel_s004a4d60 {
    void* vptr;
    RefCountTemplate_s004a4d60 mRef;                                          // +0x4
    cSPEditorBlock_s004a4d60* GetBlock(int i);                                // @ 0x4accb0
    void SetAllNodeStates(int state);                               // @ 0x4ae090
    void ClearHighlights();                                      // @ 0x4ae040
};
struct EditorModelRef_s004a4d60 {
    cSPEditorModel_s004a4d60* p;
    EditorModelRef_s004a4d60(cSPEditorModel_s004a4d60* q) : p(q) { if (p) p->mRef.AddRef(); }
    ~EditorModelRef_s004a4d60() { if (p) p->mRef.Release(); }
    cSPEditorModel_s004a4d60* operator->() const { return p; }
};
struct IModelWorld_s004a4d60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual cMWHit_s004a4d60* Raycast(const cSPVector3_s004a4d60& o, const cSPVector3_s004a4d60& e, int zero, cSPVector3_s004a4d60& normal,
                             cSPVector3_s004a4d60& pos, cSPEditorPickInfo_s004a4d60& filter, int* extra, int* level);
};
struct IModelManager_s004a4d60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual uint32_t GetTypeBit(uint32_t key, int zero);
};
struct cSPEditorBlock_s004a4d60 {
    void* vptr;
    uint32_t pad04[(0x18 - 4) / 4];
    IModelWorld_s004a4d60* mWorld;                                            // +0x18
    uint32_t pad1c[(0x28 - 0x1c) / 4];
    cSPEditorModel_s004a4d60* mEditorModel;                                   // +0x28
    uint32_t pad2c[(0x3c0 - 0x2c) / 4];
    uint32_t mBlockType;                                            // +0x3c0
    uint32_t pad3c4;
    bool mbPinnable;                                                // +0x3c8
    unsigned char pad3c9[3];
    uint32_t pad3cc[(0x3e0 - 0x3cc) / 4];
    cSPEditorBlock_s004a4d60* mParent;                                        // +0x3e0
    uint32_t pad3e4[(0xdc8 - 0x3e4) / 4];
    Bits60_s004a4d60 mFlags;                                                  // +0xdc8
    IModelWorld_s004a4d60* GetWorldPtr() { return mWorld; }
    IModelWorld_s004a4d60* GetWorld() { return GetWorldPtr(); }
    uint32_t GetBlockType() { return mBlockType; }
    cSPEditorModel_s004a4d60* GetEditorModel() { return mEditorModel; }
    cSPEditorBlock_s004a4d60* GetParent() { return mParent; }
    bool IsPinnable() { return mbPinnable; }
    __forceinline bool HasRelevantPoints(cSPEditorBlock_s004a4d60* other);                  // @ 0x4382a0
    void SetModelBit(uint32_t bit, bool v);                         // @ 0x43bf90
};
bool __cdecl GetSymmetricPile_s004a4d60(cSPEditorBlock_s004a4d60* block, FixedBlockVector_s004a4d60& list, bool b); // @ 0x49dd20
namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a4d60* PickBlockForPinning(cSPEditorBlock_s004a4d60* block, BlockVector_s004a4d60& blocks, cSPVector3_s004a4d60 origin,
                                     cSPVector3_s004a4d60 dir, cSPVector3_s004a4d60& outNormal, cSPVector3_s004a4d60& outPos,
                                     bool& outIsPin, int* level);
} }
// ---- items of slice s004a4d60 end

// @ 0x004a4d60
cSPEditorBlock_s004a4d60* SP::EditorUtils::PickBlockForPinning(cSPEditorBlock_s004a4d60* block, BlockVector_s004a4d60& blocks,
    cSPVector3_s004a4d60 origin, cSPVector3_s004a4d60 dir, cSPVector3_s004a4d60& outNormal, cSPVector3_s004a4d60& outPos, bool& outIsPin, int* level)
{
    EditorModelRef_s004a4d60 theModel(block->GetEditorModel());
    if (block->GetBlockType() == 0x9183dc9b)
        theModel.p->SetAllNodeStates(2);
    else
        theModel.p->SetAllNodeStates(4);
    bool bSym = ((SP::cSPEditorModel*)theModel.operator->())->UsingSymmetry();
    IModelWorld_s004a4d60* modelWorld = block->GetWorld();
    IModelManager_s004a4d60* modelManager = (IModelManager_s004a4d60 *)SP::ModelManager();
    if (modelManager) {
        uint32_t pinTypeBit = modelManager->GetTypeBit(0x900c6add, 0);
        int blockCount = ((SP::cSPEditorModel*)theModel.operator->())->GetBlockCount();
        for (int i = 0; i < blockCount; i++) {
            cSPEditorBlock_s004a4d60* other = theModel->GetBlock(i);
            if (other->mFlags.test(7) || other->mFlags.test(10) || !block->HasRelevantPoints(other))
                other->SetModelBit(pinTypeBit, true);
            else
                other->SetModelBit(pinTypeBit, false);
        }
        blockCount = (int)(blocks.mpEnd - blocks.mpBegin);
        for (int j = 0; j < blockCount; j++) {
            cSPEditorBlock_s004a4d60* sel = blocks[j].mpObject;
            sel->SetModelBit(pinTypeBit, true);
            if (bSym && sel->GetParent())
                sel->GetParent()->SetModelBit(pinTypeBit, true);
        }
        block->SetModelBit(pinTypeBit, true);
        if (bSym && block->GetParent()) {
            block->GetParent()->SetModelBit(pinTypeBit, true);
            FixedBlockVector_s004a4d60 parentPile;
            GetSymmetricPile_s004a4d60(block->GetParent(), parentPile, true);
            for (int k = 0, pileCount = (int)(parentPile.mpEnd - parentPile.mpBegin); k < pileCount; k++) {
                cSPEditorBlock_s004a4d60* c = parentPile[k].mpObject;
                c->SetModelBit(pinTypeBit, true);
            }
        }
        FixedBlockVector_s004a4d60 ownPile;
        GetSymmetricPile_s004a4d60(block, ownPile, true);
        for (int m = 0, pileSize = (int)(ownPile.mpEnd - ownPile.mpBegin); m < pileSize; m++)
            ownPile[m]->SetModelBit(pinTypeBit, true);

        cSPEditorPickInfo_s004a4d60 pickFilter;
        pickFilter.m0.set(modelManager->GetTypeBit(0x9138fd8d, 0), true);
        pickFilter.m8.set(pinTypeBit, true);
        pickFilter.m15 |= 1;
        int extraInfo;
        HitRef_s004a4d60 hit(modelWorld->Raycast(origin, origin + ScaleVecL_s004a4d60(1000.0f, dir), 0, outNormal, outPos, pickFilter,
                                       &extraInfo, level));

        if (block->IsPinnable()) {
            cSPVector3_s004a4d60 hitNormal, hitPos;
            int probeExtra, probeLevel;
            Vector3_s004a4d60 rightVec = Cross_s004a4d60(dir, kPinAxis_s004a4d60);
            Vector3_s004a4d60 binormal = Cross_s004a4d60(rightVec, dir);
            TripleVector_004e19a0 points;
            points.push_back(outPos);
            float probeRadius = ((SP::cSPEditorModel*)theModel.operator->())->GetBounds() * 0.02f;
            for (int n = 0; n < 4; n++) {
                cSPVector3_s004a4d60 start;
                switch (n) {
                case 0: start = origin + ScaleVecR_s004a4d60(binormal, probeRadius); break;
                case 1: start = origin - ScaleVecR_s004a4d60(binormal, probeRadius); break;
                case 2: start = origin + ScaleVecR_s004a4d60(rightVec, probeRadius); break;
                case 3: start = origin - ScaleVecR_s004a4d60(rightVec, probeRadius); break;
                }
                cMWHit_s004a4d60* probeHit = modelWorld->Raycast(start, start + ScaleVecL_s004a4d60(1000.0f, dir), 0, hitNormal, hitPos,
                                                       pickFilter, &probeExtra, &probeLevel);
                if (probeHit)
                    points.push_back(hitPos);
            }
            cSPVector3_s004a4d60 sum = kZeroVector_s004a4d60;
            int numHits = points.size();
            numHits = numHits;
            for (int q = 0; q < numHits; q++)
                sum += points.mpBegin[q];
            if (numHits > 0)
                sum /= (float)numHits;
            outPos = sum;
            ScratchSlots_s004a4d60<1>();
        }

        cSPEditorBlock_s004a4d60* resultBlock = 0;
        if (hit.p && hit->GetObject() && (resultBlock = (cSPEditorBlock_s004a4d60*)FUN_004aa2a0(&hit->mpObject)) != 0
            && hit.p->mKind == 2)
            outIsPin = true;
        ScratchSlots_s004a4d60<13>();
        theModel.p->ClearHighlights();
        return resultBlock;
    }
    return 0;
}

// ---- items of slice s004a8e10 begin
#define g_015d6324 ((unsigned char*)&kZAxis)
#define g_015d63f4 ((unsigned char*)&g_SymmetryAxis)
// ---- items of slice s004a8e10 end

// @ 0x004a8e10
extern "C" int __cdecl FUN_004a8e10(int a4, int a8, int a12)
{
    int __cdecl FUN_0041daf0(...);
    void __cdecl FUN_0069b440(...);
    int v_l16_i[3];
    float v_l20;
    int v_l28[2];
    int v_l60_k;
    int v_l56_b;
    int v_l52[3];
    int v_l40[3];
    v_l56_b = (int)FUN_0041daf0((unsigned int)(int)&v_l40, (unsigned int)(int)g_015d63f4, (unsigned int)a8);
    *(float*)&v_l28[0] = *(float*)v_l56_b;
    *(float*)&v_l28[1] = *(float*)((char*)v_l56_b + 4);
    v_l20 = *(float*)((char*)v_l56_b + 8);
    v_l60_k = (int)FUN_0041daf0((unsigned int)(int)&v_l52, (unsigned int)(int)g_015d6324, (unsigned int)a8);
    *(float*)&v_l16_i[0] = *(float*)v_l60_k;
    *(float*)&v_l16_i[1] = *(float*)((char*)v_l60_k + 4);
    *(float*)&v_l16_i[2] = *(float*)((char*)v_l60_k + 8);
    if ((int)(unsigned char)a12 != 0) {
        *(float*)((char*)(int)&v_l28 + (il2c_k(2) << 2)) = (float)-*(float*)((char*)(int)&v_l28 + (il2c_k(2) << 2));
        *(float*)((char*)(int)&v_l16_i + (il2c_k(2) << 2)) = (float)-*(float*)((char*)(int)&v_l16_i + (il2c_k(2) << 2));
    } else {
        *(float*)((char*)(int)&v_l28 + (il2c_k(0) << 2)) = (float)-*(float*)((char*)(int)&v_l28 + (il2c_k(0) << 2));
        *(float*)((char*)(int)&v_l16_i + (il2c_k(0) << 2)) = (float)-*(float*)((char*)(int)&v_l16_i + (il2c_k(0) << 2));
    }
    FUN_0069b440((unsigned int)a4, (unsigned int)(int)&v_l28, (unsigned int)(int)&v_l16_i);
    return a4;
}

// ---- items of slice s004a9610 begin
struct C_0041cb40_s004a9610 { int FUN_0041cb40(unsigned int); };
struct S9_s004a9610 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };
// ---- items of slice s004a9610 end

// @ 0x004a9610
extern "C" void __cdecl FUN_004a9610(int a4, int a8)
{
    int __cdecl FUN_004a9b40(...);
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    float v_l64_z;
    float v_l60_f;
    int v_l56_a[9];
    float v_l20;
    int v_l108_63[9];
    float v_l72_a;
    float v_l68;
    int dead_0[11];
    int v_l156;
    v_l60_f = *(float*)((char*)a4 + (il2c_k(3) << 2));
    v_l72_a = *(float*)((char*)a4 + (il2c_k(0) << 2));
    v_l68 = *(float*)((char*)a4 + (il2c_k(1) << 2));
    v_l64_z = *(float*)((char*)a4 + (il2c_k(2) << 2));
    v_l20 = (float)v_l72_a;
    v_l16_i = (float)v_l68;
    v_l12_40 = (float)v_l64_z;
    v_l8 = (float)v_l60_f;
    v_l156 = (int)FUN_004a9b40((unsigned int)(int)&v_l108_63, (unsigned int)(int)&v_l20);
    ((C_0041cb40_s004a9610*)(int)&v_l56_a)->FUN_0041cb40((unsigned int)v_l156);
    *(S9_s004a9610*)a8 = *(S9_s004a9610*)(int)&v_l56_a;
    return;
}

// ---- items of slice s004aa100 begin
struct Wrapper_004aa100 {
    void Init_004ab1c0(int a, int b);            // 0x004ab1c0 (__thiscall)
    Wrapper_004aa100(int b);
};
// ---- items of slice s004aa100 end

// @ 0x004aa100
Wrapper_004aa100::Wrapper_004aa100(int b) { Init_004ab1c0(0, b); }

// ---- items of slice s004ab1c0 begin
struct IterBlock {
    unsigned int w[4];
    IterBlock *Initialize_00503630();                    // 0x00503630
};

struct DequeHead {
    unsigned int mCount;             // +0x00
    unsigned int mFlags;             // +0x04
    IterBlock mItBegin;              // +0x08
    IterBlock mItEnd;                // +0x18
    void DequeAlloc(unsigned int n); // 0x004ab350
    DequeHead* BuildLimb(unsigned int n, unsigned int unused);
};
// ---- items of slice s004ab1c0 end

// @ 0x004ab1c0
DequeHead* DequeHead::BuildLimb(unsigned int n, unsigned int)
{
    mCount = 0;
    mFlags = 0;
    mItBegin.Initialize_00503630();
    mItEnd.Initialize_00503630();
    DequeAlloc(n);
    return this;
}

// @ 0x004928d0
void FUN_004928d0(SnapBlock_s0049_28d0* p, Vec3W pos, Matrix3_s0049_28d0 rot, Vec3W* outPos, Matrix3_s0049_28d0* outRot, int idx)
{
    BBox2 bounds = p->GetBBox(0, false, false);
    *outPos = pos;
    *outRot = rot;
    int axisCount = p->GetSnapAxisCount();
    if (idx == -1) {
        Vec3W origin = p->GetPinPosition(false);
        Vec3W local((pos - p->mPosition) * Transposed(p->mOrientation));
        local[0] = origin[0];
        local[1] = origin[1];
        *outPos = local * p->mOrientation + p->mPosition;
    } else if (idx >= 0 && idx < axisCount) {
        Matrix3_s0049_28d0 orient(p->mOrientation);
        Vec3W rel(pos - p->mPosition);
        Vec3W localPos(rel * Transposed(orient));
        SnapAxis_s0049_28d0 snapVector = p->GetSnapAxis(idx);
        Vec3W dirFrom(localPos - snapVector.mOrigin);
        ScratchSlots<7>();
        Vec3W cross = Cross(snapVector.mNormal, *(const Vec3W*)&kZAxis);
        Vec3W result(SameFunction<ProjectOntoFn>(&::FUN_004909d0)(dirFrom, cross) + snapVector.mOrigin);
        result[2] = localPos[2];
        *outPos = result * orient + p->mPosition;
        Vec3W upAxis(orient[2]);
        Vec3W newNormal(snapVector.mNormal * orient);
        *outRot = SameFunction<RotateOrientationFn>(&SP::EditorUtils::RotateOrientation)(rot, newNormal, upAxis);
    }
}

// @ 0x00492de0
bool Sub_492de0(Owner* p)
{
    float height;
    {
        BoundingBox_s0049_28d0 bb;
        Owner* t1 = (Owner*)p->tracker;
        if (t1 != 0) {
            Owner* t2 = (Owner*)p->tracker;
            t2->GetBBox(&bb, 0, 0, 0);
            height = bb.mx[2];
            {
                float dz = height - p->position[2];
                {
                    float ad = (float)fabs(dz);
                    if (g_492de0_limit > ad)
                        return true;
                }
            }
        }
    }
    return false;
}

// @ 0x00492e70
float FUN_00492e70(cSPEditorBlock2* p, Vec3W* outPos, Matrix3_s0049_28d0* outRot, int* outIdx, float scale, char flag)
{
    if (p->parent) {
        cSPEditorBlock2* carrier = p->parent.get();
        Vec3O place(SameObject<const Vec3O>(p->position));
        Matrix3_s0049_28d0 rot(p->rotation);
        BBox2 extent;
        carrier->GetBBox(&extent, 0, 0, 0);
        Vec3W center;
        carrier->FUN_0043d240(&center, 0);
        Vec3O low(SameObject<const Vec3O>(extent.mn));
        Vec3O max(SameObject<const Vec3O>(extent.mx));
        float boxDx = max[0] - low[0];
        float ySize = max[1] - low[1];
        float span = (float)sqrt(boxDx * boxDx + ySize * ySize);
        float radius = span * 0.08f * scale;

        // into the parent's space
        Vec3W relativeVector(SameFunction<rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const Matrix3_s0049_28d0&)>(&Unchecked_idl0)(place - carrier->position, SameFunction<Matrix3_s0049_28d0 (*)(const Matrix3_s0049_28d0&)>(&Matrix3_Transposed)(carrier->rotation)));
        float offsetX = relativeVector[0] - center[0];
        float offsetY = relativeVector[1] - center[1];
        float dist = (float)sqrt(offsetX * offsetX + offsetY * offsetY);

        Vec3W best(place);
        float bestGap = -1.0f;
        if ((unsigned char)flag && radius > dist) {
            relativeVector[0] = center[0];
            relativeVector[1] = center[1];
            best = SameFunction<rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const Matrix3_s0049_28d0&)>(&Unchecked_idl0)(relativeVector, carrier->rotation) + carrier->position;
            bestGap = dist;
        }

        float otherD = -1.0f;
        Vec3W otherPlace(place);
        Matrix3_s0049_28d0 snapped(rot);
        int number = carrier->FUN_0044e800();
        if (number > 0) {
            ScratchSlots<9>();
            int idx = carrier->FUN_0044d9e0(place, radius * 0.25f);
            if (idx != -1) {
                ScratchSlots<9>();
                Snap_004928d0(carrier, place, rot, &otherPlace, &snapped, idx);
                otherD = VectorLength(&Vec3W(place - otherPlace));
                ScratchSlots<1>();
                *outIdx = idx;
            }
        }

        if (p->TestBit(0x1c) && bestGap != -1.0f && p->FUN_00438440(p->parent, 0x1c)) {
            *(Vec3P*)outPos = *(Vec3P*)&best;
            *outIdx = -1;
            return bestGap;
        } else if (p->FUN_00438440(p->parent, 0x1d) && p->TestBit(0x1d) && otherD != -1.0f) {
            *(Vec3P*)outPos = *(Vec3P*)&otherPlace;
            *outRot = snapped;
            return otherD;
        }
        return -1.0f;
    }
    return -1.0f;
}

// /Od build: the stack layout depends on the local names.
// @ 0x004934d0
void FUN_004934d0(cSPEditorModel934* model, Vec3N pos, unsigned char flag)
{
    if (Vector3_NotEqual(&pos, &g_v492d64d8)) {
        if (model != 0) {
            bool bSymmetry = model->UsingSymmetry();
            model->SetUsingSymmetry(false);
            for (int i = 0, blockCount = (int)model->GetBlockCount(); i < blockCount; i++) {
                Blk934* pBlock = (Blk934*)model->GetBlock(i);
                if (!flag || BlockBlocked((Blk_s0044_e800*)pBlock)) {
                    Vec3W vSum;
                    Vec3W* pvSum = Vec_Add(&vSum, (const Vec3W*)&pBlock->pos, (const Vec3W*)&pos);
                    Vec3N vNew; vNew.x = pvSum->x; vNew.y = pvSum->y; vNew.z = pvSum->z;
                    pBlock->SetPosition934(&vNew, true);
                    pBlock->historyPos = pBlock->pos;
                }
            }
            model->SetUsingSymmetry(bSymmetry);
        }
    }
}

// @ 0x004935f0
cSPVector3 S935::Sub() const
{
    cSPVector3 p30;
    cSPVector3* t29 = Vector3_Sub_s0049_28d0(&p30, &b, &a);
    return *t29;
}

// @ 0x00493640
int ClassifyAgainstSymmetryPlane(V3* p, float width, float zmin, float zmax, Basis* out)
{
    bool p30 = false;
    int p18 = 3;
    if (zmin > (*p)[2]) {
        (*p)[2] = zmin;
        p30 = true;
        p18 = 2;
        if (out) {
            V3 t25;
            if ((*p)[0] != 0.0f || (*p)[1] != 0.0f) {
                t25 = -*p;
                t25[2] = 0.0f;
                Scratch<5>();
                t25 = Normalize(t25);
            } else {
                t25 = -kVecB;
            }
            V3 v16;
            v16 = kVecA;
            V3 chunk;
            chunk = Cross(v16, t25);
            (*out)[0] = chunk;
            (*out)[1] = v16;
            (*out)[2] = t25;
        }
    }
    if ((*p)[2] > zmax) {
        (*p)[2] = zmax;
        p30 = true;
        p18 = 0;
        if (out) {
            V3 v13;
            if ((*p)[0] != 0.0f || (*p)[1] != 0.0f) {
                v13 = -*p;
                v13[2] = 0.0f;
                Scratch<5>();
                v13 = Normalize(v13);
            } else {
                v13 = kVecB;
            }
            V3 v37;
            v37 = -kVecA;
            V3 buf;
            buf = Cross(v37, v13);
            (*out)[0] = buf;
            (*out)[1] = v37;
            (*out)[2] = v13;
        }
    }
    V3 n31(p->x, p->y, 0.0f);
    float p4 = VectorLength(&n31);
    float v1 = width / 2.0f;
    if (p4 > v1) {
        V3 v26;
        Scratch<6>();
        v26 = Normalize(n31) * v1;
        p->SetX(v26.x);
        p->SetY(v26.y);
        p30 = true;
        p18 = 1;
        if (out) {
            V3 hash;
            if ((*p)[0] != 0.0f || (*p)[1] != 0.0f) {
                hash = -*p;
                hash[2] = 0.0f;
                Scratch<5>();
                hash = Normalize(hash);
            } else {
                hash = kVecB;
            }
            V3 v34;
            v34 = kVecA;
            V3 mem;
            mem = Cross(hash, v34);
            (*out)[0] = mem;
            (*out)[1] = hash;
            (*out)[2] = v34;
        }
    }
    (void)p30;
    return p18;
}

// @ 0x00493ce0
Matrix3_s0049_3640* FUN_00493ce0(Matrix3_s0049_3640* a, cSPEditorBlock_s0049_3640* b, Matrix3_s0049_3640 m)
{
    struct V3X : V3 {
        __forceinline V3X(const X3& o) { *(V3*)this = o; }
    };
    struct RwV : RwVec3_s0049_3640 {
        __forceinline RwV(const void* p) : RwVec3_s0049_3640(p) {}
    };
    struct H {
        static __forceinline bool CopyBool(bool x) { return x; }
        static __forceinline RwV Pos(const void* p) { return RwV(p); }
    };
    bool found = false;
    if (b->flags.test(0x13) || b->flags.test(0x28))
        found = true;
    bool it = H::CopyBool(b->flags.test(0x11));
    V3 z2;
    V3 z0;
    V3 z1;
    if (it && found) {
        z2 = -kVecB;
        z1 = kVecB2;
        z0 = kVecA;
    } else if (it) {
        z2 = kVecB2;
        z1 = kVecB;
        z0 = kVecA;
    } else {
        z1 = *(const X3*)&((Basis*)&m)->operator[](1);
        z1[0] = 0.0f;
        Scratch<1>();
        if (VectorLength(&z1) == 0.0f)
            z1 = -kVecA;
        z1 = Normalize(z1);
        Scratch<5>();
        if (found) {
            z0 = kVecB2;
            z2 = Normalize(V3X(Cross2(z1, z0)));
            Scratch<5>();
        } else {
            z2 = kVecB2;
            z0 = Normalize(V3X(Cross2(z2, z1)));
            Scratch<5>();
        }
    }
    (*(Basis*)&m)[0] = z2;
    (*(Basis*)&m)[1] = z1;
    (*(Basis*)&m)[2] = z0;
    if (!found) {
        if (!b->flags.test(0x34)) {
            if (H::Pos(b->pos138)[1] > 0.0f) {
                int j, pos, i2;
                ViewAs449< Blk_s0044_bcf0 >(b)->C0e0(j, pos, i2);
                MulAssign(&(*(Basis*)&m)[j], &(const float&)+kMinusOne);
                MulAssign(&(*(Basis*)&m)[i2], &(const float&)+kMinusOne);
            }
        }
    }
    a->Assign(&m);
    Scratch<9>();
    return a;
}

// @ 0x00494270
void* FUN_00494270(void* a, void* b)
{
    unsigned hole[11];
    (void)hole;
    FUN_00493ce0((Matrix3_s0049_3640*)a, (cSPEditorBlock_s0049_3640*)b, *(Matrix3_s0049_3640*)((char*)b + 0xa8));
    return a;
}

// Views of the block, its model and the vector types as this function uses them.
namespace SP { namespace BlockBehavior {
struct Vec3Base {
    float x, y, z;
    Vec3Base() {}
    Vec3Base(const Vec3Base& o);                                     // 0x004098a0
    float LengthSquared() const { return x * x + y * y + z * z; }
    float& operator[](int i) { return (&x)[i]; }
};
struct EditVec3 : Vec3Base {
    EditVec3() {}
    EditVec3(const EditVec3& o) : Vec3Base(o) {}
    EditVec3& operator=(const Vec3Base& o) { x = o.x; y = o.y; z = o.z; return *this; }
    EditVec3(const Vec3Base& o) { x = o.x; y = o.y; z = o.z; }
};
struct Mat3Base {
    Vec3Base mRow[3];
    Mat3Base() {}
    Mat3Base(const Mat3Base& o);                                     // 0x0041cb40
    Vec3Base& operator[](int i) { return mRow[i]; }
};
struct EditMat3 : Mat3Base {
    EditMat3(const EditMat3& o) : Mat3Base(o) {}
    EditVec3& Row(int i) { return static_cast<EditVec3&>(mRow[i]); }
};
struct EditBox {
    EditVec3 mMin;
    EditVec3 mMax;
};

Vec3Base operator+(const Vec3Base& a, const Vec3Base& b);          // 0x0041dc10
Vec3Base operator-(const Vec3Base& a, const Vec3Base& b);          // 0x0041db10
Vec3Base operator*(const Vec3Base& a, const float& s);               // 0x0041dca0
__forceinline Vec3Base& operator*=(Vec3Base& a, const float& s) { return SameFunction<Vec3Base& (*)(Vec3Base&, const float&)>(&::ScaleInPlace)(a, s); }  // 0x0041dba0
Vec3Base& operator+=(Vec3Base& a, const Vec3Base& b);              // 0x0041ddb0
Vec3Base operator*(const Vec3Base& v, const Mat3Base& m);          // 0x0041daf0
Vec3Base Cross(const Vec3Base& a, const Vec3Base& b);              // 0x00454c00
__forceinline float Dot(const Vec3Base& a, const Vec3Base& b) { return SameFunction<float (*)(const Vec3Base&, const Vec3Base&)>(static_cast<Vec3DotFn>(&::Dot3_s00455cc0))(a, b); }  // 0x00455cc0
struct Vec3Copy : Vec3Base {
    Vec3Copy(const Vec3Base&);                                      // 0x004098a0
};
__forceinline float Length(const Vec3Copy& v) { return SameFunction<float (*)(const Vec3Copy&)>(static_cast<Vec3LengthFn>(&::VectorLength))(v); }  // 0x0040ae50
inline float Abs(float v) { return (float)fabs(v); }
EditVec3 Normalize(const EditVec3& v);                                // 0x00436ce0

template <class T> class BlockRef { public:
    T* mpObject;
    BlockRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~BlockRef() { if (mpObject) mpObject->Release(); }
};

struct BlockAllocator { BlockAllocator() {} };

struct BlockFlags {
    uint32_t mWord[2];
    bool test(uint32_t i) const {
        if (i < 60) {
            const uint32_t word = mWord[i / 32];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};

class BehaviorBlock;

struct SnapAxis {
    EditVec3 mNormal;
    EditVec3 mOrigin;
    void* mTriangleInfo;
    bool mLockToAxis;
    ~SnapAxis();                                              // 0x004ae250
};

struct IgnoredBlocks {   // eastl::vector<EA::AutoRefCount<cSPEditorBlock>, sp_vector_allocator>
    BlockRef<BehaviorBlock>* mpBegin;
    BlockRef<BehaviorBlock>* mpEnd;
    BlockRef<BehaviorBlock>* mpCapacity;
    uint32_t mAllocator[2];
    IgnoredBlocks(const BlockAllocator& a = BlockAllocator());  // 0x00540470
    ~IgnoredBlocks();                                                      // 0x00453eb0
    void push_back(const BlockRef<BehaviorBlock>& v);           // 0x004541f0
};

class BehaviorBlock {
public:
    virtual void v00();
    virtual int AddRef();                                                // +0x04
    virtual int Release();                                               // +0x08

    uint32_t pad04[9];
    cSPEditorModel* mEditorModel;            // +0x28
    uint32_t pad2c[13];
    EditMat3 mOrientation;                 // +0x60
    uint32_t pad84[9];
    EditMat3 mBaseOrientation;             // +0xa8
    uint32_t padcc[33];
    int mSnapType;                           // +0x150
    uint32_t pad154[122];
    BehaviorBlock* mSymmetricBlock;         // +0x33c (AutoRefCount)
    uint32_t pad340[68];
    float mSnapHeightOffset;                 // +0x450
    uint32_t pad454[605];
    BlockFlags mFlags;                  // +0xdc8

    cSPEditorModel* GetEditorModel() { return mEditorModel; }
    BehaviorBlock* GetSymmetricBlock() { return mSymmetricBlock; }

    float GetSnapHeightOffset() { return mSnapHeightOffset; }
    int GetSnapType();                                                   // 0x0044e7e0
    int GetSymmetryIndex();                                              // 0x0044f220
    SnapAxis GetSnapAxis(int index);                          // 0x0044d8f0
    EditBox GetBBox(int type, bool a, bool b);                    // 0x0044ae00
    bool IsPinnedOrLocked(bool b);                                       // 0x0043bbc0
    bool IsSymmetryLocked();                                             // 0x00435c80
};

EditVec3 normalized_safe(const EditVec3& v);                          // 0x00449c20
bool IsNAN(const EditVec3& v);                                          // 0x00481f00

EditMat3 GetSnapOrientation(BehaviorBlock* symmetricBlock, EditVec3 dir);           // 0x0049b460
EditMat3 RotateOrientation(EditMat3 m, EditVec3 from, EditVec3 to);              // 0x004906e0
EditMat3 GetSymmetricOrientation(BehaviorBlock* block, EditMat3 m);                // 0x00493ce0
BehaviorBlock* PickBlocks(IgnoredBlocks& ignore, EditVec3 start, EditVec3 dir,
                           EditVec3& hitPos, EditVec3& hitNormal, int* pIndex,
                           bool& bHit, int* pLevel);                                     // 0x004a4840
}}

// @ 0x004942b0
namespace SP { namespace EditorUtils {
using namespace BlockBehavior;
bool GetRotationAndPositionBasedOnBehavior(BehaviorBlock* block, EditVec3& pos,
                                           EditMat3& orient, EditVec3 dir,
                                           bool bAlignToParent, bool bSnapToSymmetry)
{
    bool changed = false;
    EditMat3 saved(orient);
    bool bSymmetry = block->GetEditorModel()->UsingSymmetry();
    if (!bSymmetry)
        bAlignToParent = false;
    bool bSymmetricSnaps = block->GetSymmetricBlock() && block->GetSymmetricBlock()->mFlags.test(0x37);
    bSnapToSymmetry = bSnapToSymmetry && bSymmetricSnaps;
    bool upright = (block->mFlags.test(0x11) && !bSnapToSymmetry) ||
                    (block->mFlags.test(0x32) && bSnapToSymmetry);

    // Snap onto the symmetric block's snap axis.
    if (block->GetSymmetricBlock() && bSnapToSymmetry && block->GetSnapType() != -1) {
        orient = GetSnapOrientation(block->GetSymmetricBlock(), dir);
        if (block->GetSnapType() != -2) {
            SnapAxis axis = block->GetSymmetricBlock()->GetSnapAxis(block->GetSnapType());
            EditVec3 snapNormal(axis.mNormal * block->GetSymmetricBlock()->mOrientation);
            orient = RotateOrientation(orient, snapNormal, block->GetSymmetricBlock()->mOrientation.Row(2));
        }
        changed = true;
    }

    // Keep the block upright (Z up) with its forward axis horizontal.
    if (block->GetSymmetricBlock() && upright) {
        if ((bSymmetry && block->GetSymmetryIndex() == 0) || bAlignToParent) {
            if (0) {}   // a disabled check; it emits nothing but advances the compiler's register choice
            orient = GetSymmetricOrientation(block, orient);
            changed = true;
        } else {
            EditVec3 forward(orient[1]);
            EditVec3 right(orient[0]);
            forward[2] = 0.0f;
            forward = normalized_safe(forward);
            ScratchSlots<5>();
            EditVec3 up = normalized_safe(Cross(right, forward));
            ScratchSlots<5>();
            if (up.LengthSquared() < 0.9f || IsNAN(up)) {
                ScratchSlots<3>();
                EditMat3 base(block->mBaseOrientation);
                up = (const EditVec3&)kZAxis;
                forward = normalized_safe(Cross(up, right));
                ScratchSlots<5>();
            }
            orient[0] = right;
            orient[1] = forward;
            orient[2] = up;
        }
        changed = true;
    }

    // Keep the block's right axis on the symmetry axis.
    if (block->mFlags.test(0x13) && block->GetSymmetricBlock()) {
        if ((bSymmetry && block->GetSymmetryIndex() == 0) || bAlignToParent) {
            if (0) {}   // a disabled check; it emits nothing but advances the compiler's register choice
            orient = GetSymmetricOrientation(block, orient);
        } else {
            EditVec3 forward(orient[1]);
            EditVec3 xAxis((const EditVec3&)g_SymmetryAxis);
            if (block->GetSymmetryIndex() == -1) {
                xAxis *= -1.0f;
            }
            forward[1] = 0.0f;
            forward = Normalize(forward);
            ScratchSlots<5>();
            if (bAlignToParent && Abs(forward[2]) > 0.0f) {
                forward[0] = 0.0f;
                forward = Normalize(forward);
                ScratchSlots<5>();
            }
            EditVec3 up = normalized_safe(Cross(xAxis, forward));
            ScratchSlots<5>();
            if (up.LengthSquared() < 0.9f || IsNAN(up)) {
                ScratchSlots<3>();
                up = (const EditVec3&)kZAxis;
                forward = normalized_safe(Cross(up, xAxis));
                ScratchSlots<5>();
            }
            orient[0] = xAxis;
            orient[1] = forward;
            orient[2] = up;
        }
        changed = true;
    }

    // Drop the block down onto whatever lies below it along its forward axis.
    if (block->mFlags.test(0x12) && block->GetSymmetricBlock() &&
        !block->IsPinnedOrLocked(false) && !bSnapToSymmetry) {
        EditMat3 basis(saved);
        EditVec3 forward(basis.mRow[1]);
        forward[2] = 0.0f;
        forward = normalized_safe(forward);
        ScratchSlots<5>();
        if (forward.LengthSquared() < 0.9f || IsNAN(forward)) {
            ScratchSlots<3>();
            basis = block->mBaseOrientation;
            forward = basis.mRow[1];
            forward[2] = 0.0f;
            forward = normalized_safe(forward);
            ScratchSlots<5>();
        }
        if (forward.LengthSquared() > 0.9f) {
            EditBox bbox = block->GetBBox(1, false, false);
            EditVec3 corners[8];
            reinterpret_cast<const cSPBoundingBox&>(bbox).GetCorners(reinterpret_cast<cSPVector3*>(corners));
            ScratchSlots<31>();
            EditVec3 bottomPoint((corners[0] * 0.5f + corners[1] * 0.5f) * orient + pos);
            if (0.1f > bottomPoint[2])
                bottomPoint[2] = 0.1f;
            if (block->GetSymmetricBlock()) {
                EditBox symBox = block->GetSymmetricBlock()->GetBBox(0, false, false);
                if (symBox.mMin[2] + 0.1f > bottomPoint[2])
                    bottomPoint[2] = symBox.mMin[2] + 0.1f;
            }

            IgnoredBlocks ignored;
            ignored.push_back(BlockRef<BehaviorBlock>(block->GetSymmetricBlock()));
            ScratchSlots<2>();
            int pickLevel = 4;
            EditVec3 hitPos;
            EditVec3 hitNormal;
            int hitIndex;
            bool didHit;
            BehaviorBlock* hitBlock = PickBlocks(ignored, bottomPoint - forward * 20.0f, forward,
                                                  hitPos, hitNormal, &hitIndex, didHit, &pickLevel);
            if (hitBlock) {
                EditVec3 up(orient.mRow[1]);
                EditVec3 target(hitPos - up * block->GetSnapHeightOffset());
                Vec3Copy v(target - bottomPoint);
                float dot = Dot(v, up);
                if (dot < 0.0f) {
                    float dist = -Length(target - bottomPoint);
                    pos += up * dist;
                    changed = true;
                }
            }
        }
    }

    if (bSymmetry && !block->IsSymmetryLocked() &&
        (block->GetSymmetryIndex() == 0 || bAlignToParent) && !changed &&
        block->mFlags.test(0) && block->GetSymmetricBlock()) {
        orient = GetSymmetricOrientation(block, orient);
        changed = true;
    }

    if (!block->mFlags.test(0) && block->GetSymmetricBlock()) {
        orient = block->mBaseOrientation;
        changed = true;
    }
    return changed;
}
}}  // namespace SP::EditorUtils

// @ 0x004956b0
void SettleBlock(cSPEditorBlock_s0049_56b0* block, BlockVec_s0049_56b0* ignore)
{
    ModelRef model(block->GetEditorModel());
    hkWorld_s0049_56b0* world = (hkWorld_s0049_56b0*)((SP::cSPEditorModel*)model.operator->())->GetPhysicsWorld()->World();
    model->SetCollisionFilter(0);
    world->updateCollisionFilterOnWorld(0, 1);
    cSPVector3_s0049_56b0 start = block->mPosition + Vector3T(0.0f, 0.0f, 0.2f);
    AllCdPointCollector collector;
    hkLinearCastInput_s0049_56b0 input;
    input.m_to = ToHkVector4(start);
    hkRigidBody_s0049_56b0* rb = block->mpRigidBody;
    world->linearCast(rb->getCollidable(), input, collector, 0);
    BlockVec_s0049_56b0 visited((EditorAllocTag()));
    int n = collector.m_size;
    for (int i = 0; i < n; ++i) {
        hkRootCdPoint_s0049_56b0* hit = &collector.m_data[i];
        const hkCollidable_s0049_56b0* hc = hit->m_rootCollidableB;
        hkRigidBody_s0049_56b0* body = hkGetRigidBody(hc);
        if (body->hasProperty(0)) {
            cSPEditorBlock_s0049_56b0* hitBlock = (cSPEditorBlock_s0049_56b0*)body->getProperty(0).getPtr();
            if (ViewAs449< Blk_s0044_bcf0 >(hitBlock)->FUN_0044c030()) {
                if (find_s0049_56b0(visited.begin(), visited.end(), hitBlock) == visited.end()) {
                    bool skip = false;
                    if (((SP::cSPEditorModel*)model.operator->())->UsingSymmetry()) {
                        if (block->GetLinkedBlock() == hitBlock) {
                            skip = true;
                        } else if (!ignore->empty()) {
                            for (int j = 0, cnt = ignore->size(); j < cnt; ++j) {
                                if ((*ignore)[j]->GetLinkedBlock() == hitBlock)
                                    skip = true;
                            }
                        }
                    }
                    if (!skip) {
                        cSPEditorBlock_s0049_56b0* blockA = hitBlock;
                        visited.push_back(blockA);
                        if (hitBlock->GetSymmetricBlock() != block) {
                            if (find_s0049_56b0(ignore->begin(), ignore->end(), hitBlock) == ignore->end()) {
                                ((SP::cSPEditorModel_s004a_c610*)model.operator->())->NumberBlocks();
                                int prevFilter = (int)ViewAs449< Block2 >(block)->GetSub38();
                                int hitFilter = (int)ViewAs449< Block2 >(hitBlock)->GetSub38();
                                ViewAs449< Block2 >(block)->SetSub38((void*)hitFilter);
                                hkRigidBody_s0049_56b0* rb2 = block->mpRigidBody;
                                world->updateCollisionFilterOnEntity(rb2, 0, 1);
                                float px = block->mPosition[0];
                                float py = block->mPosition[1];
                                float pz = block->mPosition[2] - 0.2f;
                                hkVector4_s0049_56b0 lowPos(px, py, pz, 0.0f);
                                hkRigidBody_s0049_56b0* rb3 = block->mpRigidBody;
                                rb3->setPosition(lowPos);
                                PenetrationCollector pc;
                                hkCollisionInput_s0049_56b0* ci = world->m_collisionInput;
                                hkRigidBody_s0049_56b0* rb4 = block->mpRigidBody;
                                world->getPenetrations(rb4->getCollidable(), *ci, pc);
                                block->SetPosition(block->mPosition, true);
                                hkBool_s0049_56b0 hitSomething = pc.m_earlyOut;
                                if (!hitSomething) {
                                    cSPEditorBlock_s0049_56b0* blockB = hitBlock;
                                    ignore->push_back(blockB);
                                    BuildPileList(hitBlock, ignore, false);
                                    SettleBlock(hitBlock, ignore);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// @ 0x00495f90
void* D95::Del(unsigned flags)
{
    this->vptr = &g_vtbl_13ef554;
    this->vptr = &g_vtbl_13ef534;
    if (flags & 1) {
        GetMemoryManagerForDelete()->Deallocate(this, 8, 0x1c);
    }
    return this;
}

// @ 0x00495fe0
AllCdPointCollector::AllCdPointCollector()
{
    ((hkInplaceHits_s00495fe0*)&m_data)->init(8);
    m_size = 0;
    m_earlyOutDistance = HK_REAL_MAX;
}

// @ 0x00496090
void* D960::Del(unsigned flags)
{
    this->Dtor();
    if (flags & 1) {
        GetMemoryManagerForDelete()->Deallocate(this, 8, 0x1c);
    }
    return this;
}

// @ 0x004960d0
void D960::Dtor()
{
    this->vptr = &g_vtbl_13ef55c;
    mArray.Destroy();
    this->vptr = &g_vtbl_13ef534;
}

// @ 0x00496140
int* D961::Find(int* out, int key)
{
    Value empty;
    for (int i = 0; i < size(); ++i) {
        if (data[i].key == key) {
            *(Value*)out = data[i].value;
            return out;
        }
    }
    empty.first = 0;
    empty.second = 0;
    *(Value*)out = empty;
    return out;
}

// @ 0x004961d0
struct SavedMatrix33 { float m[9]; };
struct SavedTransformBlock {
    char pad0[0x48];
    rw::math::fpu::Vector3Template<float, 0> mPosition;               // +0x48
    rw::math::fpu::Vector3Template<float, 0> mSavedPosition;          // +0x54
    SavedMatrix33 mMatrix60;                         // +0x60
    SavedMatrix33 mSavedMatrix84;                    // +0x84
    SavedMatrix33 mMatrixA8;                         // +0xa8
    SavedMatrix33 mSavedMatrixCC;                    // +0xcc
    SavedMatrix33 mMatrixF0;                         // +0xf0
    SavedMatrix33 mSavedMatrix114;                   // +0x114
};
void FUN_004961d0(SavedTransformBlock* save, SavedBlockVec* vec)
{
    if (save != 0) {
        save->mSavedPosition = save->mPosition;
        save->mSavedMatrix84 = save->mMatrix60;
        save->mSavedMatrixCC = save->mMatrixA8;
        save->mSavedMatrix114 = save->mMatrixF0;
    }
    for (int i = 0, n = (int)(vec->end - vec->begin); i < n; ++i) {
        SavedTransformBlock** ppBlock = &vec->begin[i];
        SavedTransformBlock* b = *ppBlock;
        b->mSavedPosition = b->mPosition;
        b->mSavedMatrix84 = b->mMatrix60;
        b->mSavedMatrixCC = b->mMatrixA8;
        b->mSavedMatrix114 = b->mMatrixF0;
    }
}

typedef rw::math::fpu::Vector3Template<float, 0>* (*Vec3ScaleFn_00496300)(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*, const float*);

// /Od build: the stack layout depends on the local names, so they are left as lifted.
// @ 0x00496300
bool FUN_00496300(Block_s0049_6300* blk, BlockList_s0049_6300* list, cSPVector3 /*origin*/, cSPVector3 posA, cSPVector3 posB, bool flag)
{
    int v_l72_k[3];
    int v_l60_g;
    float v_l56_j;
    int v_l52_a[8];
    unsigned char v_l17;
    int v_l16_i[3];
    float v_l188_15;
    int v_l184_b[3];
    float v_l172;
    float v_l168_17;
    float v_l164_21;
    int v_l160_d[3];
    int v_l148_13[3];
    int v_l136[3];
    float v_l124_33;
    int v_l120_c[6];
    int v_l96[6];
    float v_l196_20;
    float v_l192;
    int v_l216_26;
    int v_l212;
    int v_l208[3];
    int v_l228_10;
    int v_l224_a;
    int v_l220;
    int v_l272_18;
    int v_l268_d;
    int v_l264_16;
    int v_l260;
    int v_l256;
    int v_l252;
    int v_l248_d;
    int v_l244_34;
    int v_l240_63;
    int v_l236_18;
    int v_l232;
    int v_l284_c;
    int v_l280_19;
    int v_l276;
    v_l212 = (int)(int)((int (__cdecl*)(...))static_cast<Vec3BinaryFn>(&rw::math::fpu::operator-))((unsigned int)(int)&v_l72_k, (unsigned int)((int)blk + 72), (unsigned int)(int)&posB);
    *(float*)&v_l16_i[0] = *(float*)(char*)v_l212;
    *(float*)&v_l16_i[1] = *(float*)((char*)v_l212 + 4);
    *(float*)&v_l16_i[2] = *(float*)((char*)v_l212 + 8);
    v_l17 = (unsigned char)0;
    *(int*)&v_l52_a[7] = (int)(int)((int)((int)*(int*)((char*)(int)list + 4) - (int)*(int*)(char*)(int)list) >> 2);
    if ((int)(unsigned char)flag != 0) {
        *(int*)&v_l52_a[6] = (int)blk;
        v_l216_26 = (int)blk->GetBBox((BBox_s0049_6300*)&v_l96, 0, 0 != 0, (int*)0);
        *(float*)&v_l52_a[5] = (float)((float)(*(float*)((char*)(int)&posB + (il2c_k(2) << 2)) + (float)*(float*)((char*)(int)&v_l16_i + (il2c_k(2) << 2))) + (float)*(float*)((char*)v_l216_26 + (il2c_k(2) << 2)));
        *(int*)&v_l52_a[4] = 0;
        for (; *(int*)&v_l52_a[4] < *(int*)&v_l52_a[7]; *(int*)&v_l52_a[4] = *(int*)&v_l52_a[4] + 1) {
            v_l220 = (int)(int)((int)*(int*)(char*)(int)list + (*(int*)&v_l52_a[4] << 2));
            v_l224_a = (int)(int)*(int*)(char*)v_l220;
            v_l228_10 = (int)((Block_s0049_6300*)v_l224_a)->GetBBox((BBox_s0049_6300*)&v_l120_c, 1, 0 != 0, (int*)0);
            *(float*)&v_l52_a[3] = *(float*)((char*)v_l228_10 + (il2c_k(2) << 2));
            v_l232 = (int)(int)((int)*(int*)(char*)(int)list + (*(int*)&v_l52_a[4] << 2));
            v_l236_18 = (int)(int)*(int*)(char*)v_l232;
            if ((float)*(float*)&v_l52_a[5] > (float)((float)(*(float*)((char*)v_l236_18 + (il2c_k(2) << 2) + 72) + (float)*(float*)((char*)(int)&v_l16_i + (il2c_k(2) << 2))) + *(float*)&v_l52_a[3])) {
                v_l240_63 = (int)(int)((int)*(int*)(char*)(int)list + (*(int*)&v_l52_a[4] << 2));
                v_l244_34 = (int)(int)*(int*)(char*)v_l240_63;
                *(float*)&v_l52_a[5] = (float)((float)(*(float*)((char*)v_l244_34 + (il2c_k(2) << 2) + 72) + (float)*(float*)((char*)(int)&v_l16_i + (il2c_k(2) << 2))) + *(float*)&v_l52_a[3]);
                v_l248_d = (int)(int)((int)*(int*)(char*)(int)list + (*(int*)&v_l52_a[4] << 2));
                *(int*)&v_l52_a[6] = (int)(int)*(int*)(char*)v_l248_d;
            }
        }
        if ((float)(-0.0001f) > *(float*)&v_l52_a[5]) {
            v_l124_33 = (float)(-1.0f);
            v_l252 = (int)(int)((int (__cdecl*)(...))static_cast<Vec3ScaleFn_00496300>(&Vector3_Mul))((unsigned int)(int)&v_l136, (unsigned int)(int)&posA, (unsigned int)(int)(int)&v_l124_33);
            *(float*)&v_l52_a[0] = *(float*)(char*)v_l252;
            *(float*)&v_l52_a[1] = *(float*)((char*)v_l252 + 4);
            *(float*)&v_l52_a[2] = *(float*)((char*)v_l252 + 8);
            v_l56_j = (float)((float)-(float)*(float*)&v_l52_a[5] / (float)*(float*)((char*)(int)&v_l52_a + (il2c_k(2) << 2)));
            v_l256 = (int)(int)((int (__cdecl*)(...))static_cast<Vec3ScaleFn_00496300>(&Vector3_Mul))((unsigned int)(int)&v_l148_13, (unsigned int)(int)&v_l52_a, (unsigned int)(int)(int)&v_l56_j);
            *(float*)&v_l52_a[0] = *(float*)(char*)v_l256;
            *(float*)&v_l52_a[1] = *(float*)((char*)v_l256 + 4);
            *(float*)&v_l52_a[2] = *(float*)((char*)v_l256 + 8);
            v_l260 = (int)(int)((int (__cdecl*)(...))static_cast<Vec3BinaryFn>(&rw::math::fpu::operator+))((unsigned int)(int)&v_l160_d, (unsigned int)(int)&v_l16_i, (unsigned int)(int)&v_l52_a);
            *(float*)&v_l16_i[0] = *(float*)(char*)v_l260;
            *(float*)&v_l16_i[1] = *(float*)((char*)v_l260 + 4);
            *(float*)&v_l16_i[2] = *(float*)((char*)v_l260 + 8);
            v_l17 = (unsigned char)1;
        }
    }
    v_l264_16 = (int)(int)((int (__cdecl*)(...))static_cast<Vec3BinaryFn>(&rw::math::fpu::operator+))((unsigned int)(int)&v_l184_b, (unsigned int)(int)&posB, (unsigned int)(int)&v_l16_i);
    v_l172 = *(float*)(char*)v_l264_16;
    v_l168_17 = *(float*)((char*)v_l264_16 + 4);
    v_l164_21 = *(float*)((char*)v_l264_16 + 8);
    blk->SetPosition(*(const rw::math::fpu::Vector3Template<float, 0>*)&v_l172, true);
    v_l60_g = 0;
    for (; v_l60_g < *(int*)&v_l52_a[7]; v_l60_g = v_l60_g + 1) {
        v_l268_d = (int)(int)((int)*(int*)(char*)(int)list + (v_l60_g << 2));
        v_l272_18 = (int)(int)*(int*)(char*)v_l268_d;
        v_l276 = (int)(int)((int (__cdecl*)(...))static_cast<Vec3BinaryFn>(&rw::math::fpu::operator+))((unsigned int)(int)&v_l208, (unsigned int)(v_l272_18 + 72), (unsigned int)(int)&v_l16_i);
        v_l196_20 = *(float*)(char*)v_l276;
        v_l192 = *(float*)((char*)v_l276 + 4);
        v_l188_15 = *(float*)((char*)v_l276 + 8);
        v_l280_19 = (int)(int)((int)*(int*)(char*)(int)list + (v_l60_g << 2));
        v_l284_c = (int)(int)*(int*)(char*)v_l280_19;
        ((Block_s0049_6300*)v_l284_c)->SetPosition(*(const rw::math::fpu::Vector3Template<float, 0>*)&v_l196_20, true);
    }
    return *(bool*)&v_l17;
}

// ---- types of 0x00496760
namespace SP { struct Vec3; struct cSPEditorBlockStub { Vec3* GetSocketConnectorPosition(Vec3* out); }; }                    // @ 0x43e080
struct ScaledVec_s0049_6760 {                    // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    ScaledVec_s0049_6760(const W& v);            // 0x004098a0
};
struct DeformHandle_s0049_6760 { char pad0[0x180]; float mWeight; };   // SP::cSPEditorHandleDeform
struct LimbBlock_s0049_6760 {                    // SP::cSPEditorBlock
    char pad00[0x48];
    V3_s0049_6d30 mPosition;                     // +0x48
    char pad54[0x1d8 - 0x54];
    float mScale;                                // +0x1d8
    char pad1dc[0x3f4 - 0x1dc];
    V3_s0049_6d30 mMinOffset;                    // +0x3f4
    V3_s0049_6d30 mMaxOffset;                    // +0x400
    char pad40c[0xdc8 - 0x40c];
    uint32_t mFlags[2];                          // +0xdc8

    float GetScale() const { return mScale; }
    ScaledVec_s0049_6760 GetMinOffset() const { return mMinOffset * GetScale(); }
    ScaledVec_s0049_6760 GetMaxOffset() const { return mMaxOffset * GetScale(); }
    bool TestFlag(unsigned i) const {
        if (i < 0x3c) {
            uint32_t w = mFlags[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
    // the block's own functions, as this caller passes them
    typedef W (LimbBlock_s0049_6760::*GetDirectionFn)();
    typedef DeformHandle_s0049_6760* (LimbBlock_s0049_6760::*GetDeformHandleFn)();
    typedef bool (LimbBlock_s0049_6760::*SetDeformWeightFn)(DeformHandle_s0049_6760* handle, float weight, float* unused, bool update);
    void UpdateModel();                          // 0x00449ce0
};
V3_s0049_6d30 Normalized(const W& v);                                                       // 0x00436ce0
void MoveLimb(LimbBlock_s0049_6760* block, V3_s0049_6d30 start, V3_s0049_6d30 end);         // 0x004a02b0

#define GetDirection_6760 reinterpret_cast<LimbBlock_s0049_6760::GetDirectionFn>(&SP::cSPEditorBlockStub::GetSocketConnectorPosition)
#define GetDeformHandle_6760 reinterpret_cast<LimbBlock_s0049_6760::GetDeformHandleFn>(&SP::EditorPart::F_43c1a0)
#define SetDeformWeight_6760 reinterpret_cast<LimbBlock_s0049_6760::SetDeformWeightFn>(&SP::EditorPart::F_43c450)
inline float InverseLerp(float lo, float hi, float x) { return (x - lo) / (hi - lo); }
// @ 0x00496760
float FUN_00496760(LimbBlock_s0049_6760* block, float target, bool update)
{
    if (block && block->TestFlag(11)) {
        ScaledVec_s0049_6760 minExtent = block->GetMinOffset();
        ScratchSlots<1>();
        float shortLen = VectorLength((const void*)&minExtent);
        ScaledVec_s0049_6760 longVec = block->GetMaxOffset();
        ScratchSlots<12>();
        float maxLength = VectorLength((const void*)&longVec);
        float ratio = InverseLerp(shortLen, maxLength, target);
        if (ratio < 0.0f)
            ratio = 0.0f;
        float extent = (maxLength - shortLen) * ratio + shortLen;
        V3_s0049_6d30 dirVec = Normalized((block->*GetDirection_6760)());
        V3_s0049_6d30 end(dirVec * extent + block->mPosition);
        ScratchSlots<6>();
        V3_s0049_6d30 nearPoint((block->*GetDirection_6760)() + block->mPosition);
        float deform = (block->*GetDeformHandle_6760)()->mWeight;
        float percent = ratio;
        if (!block->TestFlag(10))
            percent = SseClamp(percent, 0.0f, 1.0f);
        if (percent != deform) {
            (block->*SetDeformWeight_6760)((block->*GetDeformHandle_6760)(), percent, 0, true);
            MoveLimb(block, nearPoint, end);
            if (update)
                block->UpdateModel();
        }
        return extent;
    } else {
        return -1.0f;
    }
}



// @ 0x00496b60
void MoveHandle(HolderA* a, float f)
{
    void* limb = a->Get();
    LimbStructure ls;
    ls.Ctor();
    ls.BuildLimb(limb, 0, 0);
    ls.UpdateScaleRange(limb, f);
    ls.F();
    ls.Destroy();
}

// @ 0x00496bb0
int FindBlockForModel(char* p, float f)
{
    struct H {
        static __forceinline int Get3e0(int c) { return *(int*)(c + 0x3e0); }
        static __forceinline void* Get3ec(int c) { return *(void**)(c + 0x3ec); }
        static __forceinline void Assign(rw::math::fpu::Vector3Template<float, 0>& d, const rw::math::fpu::Vector3Template<float, 0>* s) {
            d.x = s->x; d.y = s->y; d.z = s->z;
        }
    };
    Bone* bone = (Bone*)GetBoneForHandle(p + 100);
    int c = 0;
    if (bone != 0)
        c = (int)bone->Get();
    if (bone != 0 && bone->v4() == 0x50e8e23 && c != 0 && H::Get3e0(c) != 0) {
        int t = ((HandleStub*)H::Get3ec(H::Get3e0(c)))->GetModel();
        if (t != 0 && p != 0) {
            float len;
            float val;
            rw::math::fpu::Vector3Template<float, 0> d;
            {
                rw::math::fpu::Vector3Template<float, 0> tmp;
                H::Assign(d, Vector3_Sub_s0049_6300(&tmp, (rw::math::fpu::Vector3Template<float, 0>*)(t + 0xc), (rw::math::fpu::Vector3Template<float, 0>*)(p + 0xc)));
                len = VectorLength(&d);
            }
            if (len < 0.01f) {
                val = f;
                if (((val < 0.0f) ? -1.0f : 1.0f) == (float)((SP::cSPEditorBlock*)c)->GetSymmetrySign())
                    return c;
                else {
                    ScratchSlots<1>();
                    return H::Get3e0(c);
                }
            }
        }
        else {
            return c;
        }
    }
    return c;
}

// @ 0x00496d30
void FUN_00496d30(EditorBlockRay* self, V3_s0049_6d30 A, V3_s0049_6d30 B, V3_s0049_6d30* out1, V3_s0049_6d30* out2)
{
    float y = self->mPosition.x;
    float verts = Abs((A.z * 0.99f) / B.z);
    V3_s0049_6d30 p = A + B * verts;
    V3_s0049_6d30 factors = -B;
    V3_s0049_6d30 fb = self->mPosition - A;
    V3_s0049_6d30 v = B * Dot3(&fb, &B) + A;
    RayQuery f(v, B);
    RayQuery u(v, factors);
    f.Cast_Copy(self, self, *(V3Copy_s0049_6d30*)&v, *(V3Copy_s0049_6d30*)&B);
    u.Cast_Copy(self, self, *(V3Copy_s0049_6d30*)&v, *(V3Copy_s0049_6d30*)&factors);
    *out1 = A;
    *out2 = p;
    if (f.IsHit() && u.IsHit()) {
        V3_s0049_6d30 min = f.GetPoint() - B * self->GetRadius();
        V3_s0049_6d30 w = u.GetPoint() - factors * self->GetRadius();
        float vec = VectorLength(p - w);
        ScratchSlots<1>();
        float scale = VectorLength(p - self->mPosition);
        ScratchSlots<1>();
        float coords = VectorLength(A - min);
        float cnt = VectorLength(A - self->mPosition);
        *out1 = min;
        *out2 = w;
    }
}

// @ 0x004973f0
char FUN_004973f0(X973* p, void* mat, float f, char flag)
{
    struct H {
        static __forceinline bool Test(X973* p, unsigned i) {
            if (i < 0x3c) {
                unsigned w = (&p->flags)[i >> 5];
                return (w & (1u << (i % 32))) != 0;
            }
            return false;
        }
    };
    char result = 0;
    if (p != 0) {
        Matrix3_s0049_6d30 m;
        if (mat != 0)
            m = *(const Matrix3_s0049_6d30*)mat;
        else
            m = *(const Matrix3_s0049_6d30*)((char*)p + 0xf0);
        result = 0;
        if (bool ok = p->F_43bd80(m, f)) {
            if (H::Test(p, 0)) {
                if (BlockBlocked(p) || (unsigned char)flag)
                    result = 1;
            } else {
                result = 1;
            }
        }
    }
    return result;
}

// Names in the ray-pick branch come from an /Od slot-order search: zb = hit block index, fb = negated
// direction, zj = hit normal, sj = hit position, mf = pick result, yc = snapped flag, nf = ray end,
// nc = ray start, qc = block list.
// @ 0x004974e0
bool FUN_004974e0(X982* p, Vec3_s00cb2770 v, Vec3_s00cb2770* outHit, bool* outFlag, float tol, uint8_t force)
{
    bool r = false;
    *outFlag = true;
    *outHit = v;
    if (p) {
        if (p->FUN_00435c80()) {
            if (p->GetFlag(0x1f) && p->Parent()) {
                if (p->Parent()->GetFlag(0x1f)) {
                    if (p->Parent()->FUN_00435c80()) return false;
                } else {
                    return false;
                }
            } else {
                return false;
            }
        }
        Vec3_s00cb2770 cur(v);
        r = false;
        if (p->FitsAt(cur, tol)) {
            bool ok = true;
            if (p->Parent()) {
                if (!p->Parent()->GetFlag(0xf)) ok = false;
            }
            if (ok) {
                r = true;
                Vec3_s00cb2770 d(*(Vec3_s00cb2770*)p->dir);
                if (d[0] != 0.0f || d[1] != 0.0f || d[2] != 0.0f) {
                    d[0] = 0.0f;
                    d = normalized_safe(d);
                    if (Dot_s0049_74e0(d, d) > 0.9f) {
                        bool f2 = p->Parent() != 0;
                        if (p->GetFlag(0x1f) && f2) {
                            if (p->GetFlag(0x20)) f2 = false;
                        }
                        if (f2) {
                            if (!p->Parent()->GetFlag(0xa)) {
                                BlockVector_s0049_74e0 qc;
                                qc.reserve(1);
                                qc.push_back(BlockRef(p->Parent()));
                                Vector3_s0049_74e0 nc(*(Vector3_s0049_74e0*)&cur);
                                nc[0] = 0.0f;
                                Vector3_s0049_74e0 nf(nc);
                                nf += d * 4.0f;
                                Vector3_s0049_74e0 fb = -d;
                                bool yc = false;
                                int zb;
                                Vector3_s0049_74e0 sj;
                                Vector3_s0049_74e0 zj;
                                int mf = PickBlocks(&qc, nf, fb, &sj, &zj, &zb, &yc, 0);
                                if (mf) {
                                    float len = LengthOf_s0049_74e0(sj - nc);
                                    if (p->InReach(len, tol)) {
                                        p->SetDir(zj);
                                        *(Vec3P_s0049_74e0*)outHit = *(Vec3P_s0049_74e0*)&sj;
                                        p->MoveTo(zb, sj, -zj, yc);
                                        r = true;
                                    } else {
                                        r = false;
                                    }
                                }
                            } else {
                                Vec3_s00cb2770 nrm = Vec_Normalize3(*(Vec3_s00cb2770*)p->dir);
                                if (0.5f * tol > fabsf(nrm[0])) {
                                    r = true;
                                    p->SetDir(*(Vector3T_s0049_74e0*)&d);
                                } else {
                                    r = false;
                                }
                            }
                        }
                    }
                }
                if (r) {
                    if (p->GetFlag(0)) {
                        if (BlockBlocked(p) || force)
                            r = true;
                        else
                            r = false;
                    }
                }
            }
            if (!r) {
                if (p->FUN_0043bd50(*(Vector3_s0049_74e0*)&cur, 0.2f)) {
                    r = true;
                    *outFlag = false;
                }
            } else {
                *outFlag = true;
            }
        }
    }
    if (r) (*outHit)[0] = 0.0f;
    return r;
}

// @ 0x00497f20
bool FUN_00497f20(Vector3_s0049_74e0 v, Vec3_s00cb2770* out, float step)
{
    struct Pad {
        static __forceinline void Slots13() { unsigned slots[13]; }
        static __forceinline void Slots1() { unsigned slot[1]; }
    };
    DirVector dirs;
    EString name;
    for (float x = -1.0f; x <= 1.0f; x = x + step) {
        for (float y = -1.0f; y <= 1.0f; y = y + step) {
            for (float z = -1.0f; z <= 1.0f; z = z + step) {
                if ((x != 0.0f || y != 0.0f || z != 0.0f) && (x != 1.0f || y != 1.0f || z != 1.0f))
                    dirs.push_back(Vec_Normalize(Vector3_s0049_74e0(x, y, z)));
            }
        }
    }
    float limit = 0.1f;
    float vlen = VectorLength(&v);
    Vector3_s0049_74e0 nv = Vec_Normalize(v);
    float minDist = 10.0f;
    for (int i = 0, n = dirs.size(); i < n; ++i) {
        Pad::Slots13();
        float dlen = VectorLength(nv - dirs[i]);
        Pad::Slots1();
        if (dlen < limit) {
            *out = dirs[i] * vlen;
            return true;
        }
        if (dlen < minDist) minDist = dlen;
    }
    return false;
}

// @ 0x00498230
void FUN_00498230(int p, char flag)
{
    ((FlagOwner*)p)->SetFlag(0xf, flag);
    int* pv = (int*)(p + 0x340);
    int n = (pv[1] - pv[0]) >> 2;
    for (int i = 0; i < n; ++i) {
        int child;
        int* pChild = (int*)(pv[0] + i * 4);
        child = *pChild;
        FUN_00498230(child, flag);
    }
}

// @ 0x004982b0
bool F4982b0(X982* p, char a, float b, char c)
{
    Vector3_s0049_74e0 v(p->mPosition);
    Matrix3_s0049_74e0 result(p->mMatrixA8);
    Matrix3_s0049_74e0 list(p->mMatrixF0);
    bool ok = FUN_00498470(p, &v, &result, &list, a, b, c, 1);
    if (ok) {
        ScratchSlots<28>();
        p->SetUserOrientation(list);
        ScratchSlots<10>();
        RepinBlockToTorso(p, v, result, 0);
    }
    return ok;
}

// @ 0x004983d0
void FUN_004983d0(X982* p, uint8_t flag)
{
    if (p->GetFlag(0xf)) {
        if (flag == 0)
            ((X5ae40*)FUN_00401050(0x3f1bf55, 0, (int)p, 0))->F();
    } else {
        if (flag != 0)
            ((X5ae40*)FUN_00401050(0x3f1bf56, 0, (int)p, 0))->F();
    }
}

// @ 0x00498470
// /Od slot fit: local names are picked for slot order (outPos = the flag-15 test,
// is15 = the snap-ok flag, b1 = the snapped position); the ScratchSlots<11> pads
// give retail's dead temp slots.
bool FUN_00498470(Block* blk, cSPVector3* pos, Matrix3_s0049_8470* m1, Matrix3_s0049_8470* m2, bool e, float f, uint8_t g, bool h)
{
    if (blk != 0 && (blk->mSocketBlock || g != 0) && blk->mEditorModel && ((SP::cSPEditorModel*)blk->mEditorModel.operator->())->UsingSymmetry()) {
        bool outPos = blk->mFlags.test(0xf);
        bool is15 = true;
        cSPVector3 b1;
        if (FUN_004974e0(blk, *(cSPVector3*)pos, &b1, &is15, f, g)) {
            ScratchSlots<11>();
            *m1 = MoveBlockAndTranslateSnappedBlocks(blk, *m1);
            ScratchSlots<11>();
            Matrix3_s0049_8470 saved(*m2);
            bool rotated = FUN_004973f0(blk, m2, f, g);
            if (rotated) {
                e = true;
            } else if (outPos) {
                e = false;
                *m2 = saved;
            }
            if (!is15) {
                e = false;
                *m2 = saved;
            }
            *pos = b1;
            FUN_0049ec40(blk, pos, m1, m2, e);
            if (!outPos) {
                blk->SetBooleanAttribute(0xf, true);
                if (h)
                    FUN_004983d0(blk, outPos);
            }
            return true;
        } else if (outPos) {
            FUN_00498230(blk, 0);
            if (h)
                FUN_004983d0(blk, outPos);
        }
    }
    return false;
}

// @ 0x004986d0
bool FUN_004986d0(Block* blk)
{
    if (blk != 0) {
        bool ok = blk->mEditorModel ? ((SP::cSPEditorModel*)blk->mEditorModel.operator->())->UsingSymmetry() : false;
        if (!ok)
            return false;
        if (blk->mFlags.test(0xf) && !blk->mSocketBlock) {
            if (blk->mFlags.test(0) || blk->mFlags.test(0x1f))
                return false;
            else
                return true;
        }
        return FUN_004986d0(blk->mSocketBlock);
    } else {
        return false;
    }
}

// @ 0x00498850
bool FUN_00498850(HandleStub* h, AutoRef<IPicker> picker)
{
    struct P3U : cSPVector3 { __forceinline P3U() {} };
    struct HandleSub { int a; cSPVector3 pos; };
    struct BlockVec {
        Block** mpBegin;
        Block** mpEnd;
        __forceinline int size() const { return (int)(mpEnd - mpBegin); }
        __forceinline Block*& operator[](int i) { Block** pe = &mpBegin[i]; return *pe; }
    };
    struct H {
        static __forceinline Block* Sock(Block* b) { Block* r = b->mSocketBlock.mp; return r; }
        static __forceinline cSPVector3* Pos(HandleSub* s) { return &s->pos; }
        static __forceinline Block* Deref(Block*& r) { Block* q = r; return q; }
    };
    cSPVector3 p;
    cSPVector3 v;
    cSPVector3 y;
    char fb[12];
    App_Get()->GetViewer()->GetCameraLocationInfo(&v, (cSPVector3 *)fb, 0, 0);
    y = v;

    p = *Vector3_Normalize(&P3U(), (const cSPVector3*)&cSPVector3(*(cSPVector3*)FUN_0041db10(&P3U(), h->GetPosition(&P3U()), &v)));
    ScratchSlots<5>();

    Block* cnt = 0;
    if (picker.mp != 0) {
        int vmin = 1;
        cSPVector3 lo;
        bool vlo = false;
        cSPVector3 verts;
        float coords;
        bool min = picker->RayCast_Copy(vmin, *(Vec3CDer_s0049_8850*)&y, *(cSPVector3*)&p, &lo, &verts, &coords, true);
        cSPVector3 sp, vec;
        float amts;
        if (picker->RayCast(2, *(cSPVector3*)&y, *(cSPVector3*)&p, &sp, &vec, &amts, true)) {
            if (!min || coords > amts) {
                lo = sp;
                verts = vec;
                vlo = true;
            }
            min = true;
        }
        if (min) {
            if (vlo)
                cnt = picker->PickResult(2, *(cSPVector3*)&lo);
            else
                cnt = picker->PickResult(vmin, *(cSPVector3*)&lo);
            if (h->GetTypeId() == 0x50e8e23) {
                float w = VectorLength((const cSPVector3*)&cSPVector3(*(cSPVector3*)FUN_0041db10(&P3U(), &v, H::Pos((HandleSub*)&h->FUN_0047e680()->sub)))) - h->FUN_0047e6c0()->FUN_0043f3a0();
                ScratchSlots<1>();
                float vec = VectorLength((const cSPVector3*)&cSPVector3(*(cSPVector3*)FUN_0041db10(&P3U(), &lo, &v)));
                ScratchSlots<1>();
                if (w < vec)
                    cnt = 0;
            }
        }
    }

    bool scale = false;
    bool anims = false;
    bool u = (cnt == h->FUN_0047e6c0());
    if (!u) {
        if (H::Sock(h->FUN_0047e6c0()) != 0) {
            if (!H::Sock(h->FUN_0047e6c0())->mFlags.test(7)) {
                if (H::Sock(h->FUN_0047e6c0()) == cnt) {
                    scale = true;
                } else {
                    BlockVec* p4 = (BlockVec*)&H::Sock(h->FUN_0047e6c0())->mSocketBegin;
                    int a4 = 0;
                    int v4 = p4->size();
                    for (; a4 < v4; a4++) {
                        if (H::Deref((*p4)[a4]) == cnt) {
                            anims = true;
                            break;
                        }
                    }
                }
            }
        }
    }
    if (cnt != 0) {
        if (u || scale || anims) {
            return false;
        } else {
            return true;
        }
    } else {
        return false;
        (void)0;
    }
}

// @ 0x00498f10
Block* FUN_00498f10(Block* blk, cSPVector3 origin, cSPVector3 dir, AutoRef<IPicker> picker, cSPVector3* outHit, cSPVector3* outNormal, int a30, int a34, int a38)
{
    struct H {
        static __forceinline Model* GetModel(Block* b) { return b->mEditorModel.mp; }
        static __forceinline const cSPVector3* Ptr(const cSPVector3& v) { ScratchSlots<1>(); return (const cSPVector3*)&v; }
    };
    struct ModelGuard {
        Model* mp;
        __forceinline ModelGuard(Model* p) : mp(p) { if (mp) mp->rc.AddRef(); }
        __forceinline ~ModelGuard() { if (mp) { ScratchSlots<3>(); mp->rc.Release(); } }
    } y(H::GetModel(blk));
    Block* p = 0;
    int u = blk->GetSkinIdentifierForPicking();
    Block* f = 0;
    cSPVector3 fb, v;
    if (!blk->mFlags.test(0xb))
        f = PickBlockForPinning(blk, a30, origin, dir, &fb, &v, a38, a34);
    p = f;
    *outHit = fb;
    *outNormal = v;
    if (picker.mp != 0 && u != 3) {
        bool lo = false;
        cSPVector3 vec, min;
        float coords;
        bool scale = picker->RayCast(u, origin, dir, &vec, &min, &coords, true);
        if (u == 1) {
            cSPVector3 count, w;
            float position;
            if (picker->RayCast(2, origin, dir, &count, &w, &position, true)) {
                if (!scale || coords > position) {
                    vec = count;
                    min = w;
                    lo = true;
                }
                scale = true;
            }
        }
        if (scale) {
            struct P3U : cSPVector3 { __forceinline P3U() {} };
            if (f == 0 || VectorLength(H::Ptr(cSPVector3(*(cSPVector3*)FUN_0041db10(&P3U(), (cSPVector3*)&origin, &fb)))) > coords) {
                *outHit = vec;
                *outNormal = min;
                if (lo)
                    p = picker->PickResult(2, *(cSPVector3*)&vec);
                else
                    p = picker->PickResult(u, *(cSPVector3*)&vec);
            }
        }
    }
    return p;
}

// @ 0x00499410
Block* FUN_00499410(GeometryEntity* e, Vector3_s0049_9410 org, Vector3_s0049_9410 dir, AutoRefCountSkinMgr skin, Vector3_s0049_9410* outPt, Vector3_s0049_9410* outN, unsigned pickFlags)
{
    struct F3 {
        float m[3];
        __forceinline F3(float a, float b, float c) { m[0] = a; m[1] = b; m[2] = c; }
        __forceinline const float& operator[](int i) const { return m[i]; }
    };
    struct V3U : Vector3_s0049_9410 { __forceinline V3U() {} };
    struct H {
        static __forceinline const float& At(const float* a, int i) { return a[i]; }
        static __forceinline void Pad5() { unsigned pad[5]; }
        static __forceinline void Pad1() { unsigned pad[1]; }
        static __forceinline GeometryPlane MakePlane(const F3& p, const F3& n) {
            unsigned pad[2];
            return GeometryPlane(n[0], n[1], n[2], -Dot3(p.m, n.m));
        }
    };
    AutoRefCountRefObj_s0049_9410 u((RefObj_s0049_9410_Local*)e->GetRefObj());
    Block* p30 = 0;
    int n37 = e->GetSkinIdentifierForPicking();
    Block* obj = 0;
    bool v28 = false;
    V3Agg t24;
    V3Agg v33;
    if (!e->TestFlag(11))
        obj = PickBlockForPinning(e, pickFlags, org, dir, (Vector3_s0049_9410*)&t24, (Vector3_s0049_9410*)&v33, &v28, 0);
    p30 = obj;
    *(V3Agg*)outPt = t24;
    *(V3Agg*)outN = v33;
    if (skin) {
        bool v14 = false;
        float n1;
        V3Agg t25, m;
        bool t14 = skin->PickSkin(n37, org, dir, (Vector3_s0049_9410*)&t25, (Vector3_s0049_9410*)&m, &n1, 1);
        if (n37 == 1) {
            V3Agg p, v;
            float y;
            if (skin->PickSkin(2, org, dir, (Vector3_s0049_9410*)&v, (Vector3_s0049_9410*)&p, &y, 1)) {
                if (!t14 || n1 > y) {
                    t25 = v;
                    m = p;
                    v14 = true;
                }
                t14 = true;
            }
        }
        if (!t14) {
            GeometryPlane f(H::MakePlane(F3(0.0f, 0.0f, 0.0f), F3(1.0f, 0.0f, 0.0f)));
            Vector3_s0049_9410 hit;
#define g_15d64d8 (*(Vector3_s0049_9410*)&kZeroVector)
            hit = g_15d64d8;
            float hi;
            if (IntersectRayPlane(&org, &dir, &f, &hi)) {
                hit = *VectorAdd(&V3U(), &org, Vector3_Scale_s0049_9410(&V3U(), &hi, &dir));
            }
            Vector3_s0049_9410 onPlane;
            FUN_0049c630_Copy(&onPlane, *(Vec3CDer_s0049_9410*)&hit, skin);
            Vector3_s0049_9410 d = *VectorSub(&V3U(), &onPlane, &hit);
            H::Pad5();
            if (((SkinMgr_s0049_9410*)(SkinMgr*)skin)->PickSkin_Copy(n37, *(Vec3CDer_s0049_9410*)&hit, Vector3_Normalize_Val(&d), (Vector3_s0049_9410*)&t25, (Vector3_s0049_9410*)&m, &n1, 1)) {
                if (n1 < 0.25f && e->HasAnyBlockFlag())
                    t14 = true;
            }
        }
        if (t14) {
            if (!obj || VectorLength(&Vector3_s0049_9410(*VectorSub(&V3U(), &org, (Vector3_s0049_9410*)&t24))) > n1) {
                *(V3Agg*)outPt = t25;
                *(V3Agg*)outN = m;
                H::Pad1();
                if (v14)
                    p30 = ((SkinMgr_s0049_9410*)(SkinMgr*)skin)->GetBlockAtSkinPoint_Copy(2, *(Vec3CDer_s0049_9410*)&t24);
                else
                    p30 = ((SkinMgr_s0049_9410*)(SkinMgr*)skin)->GetBlockAtSkinPoint_Id(n37, *(Vec3C_s0049_9410*)&t24);
            }
        }
    }
    return p30;
}

// 0x00499b40 (byte-exact lifted version: match/slices/s00499b40/s00499b40.cpp)
Vector3_s0049_9410 FUN_00499b40(Vector3_s0049_9410 a, Vector3_s0049_9410 b, Vector3_s0049_9410 c, Vector3_s0049_9410 p)
{
    Vector3_s0049_9410 n5, t15, t24;
    Vector3_s0049_9410 u = *VectorSub(&n5, &b, &c);
    float w = VectorLength(&u);
    Vector3_s0049_9410 p39 = *VectorSub(&t15, &a, &c);
    float p30 = VectorLength(&p39);
    Vector3_s0049_9410 key = *VectorSub(&t24, &b, &a);
    float bucket = VectorLength(&key);
    if (w > 0.0f && p30 > 0.0f && bucket > 0.0f) {
        Vector3_s0049_9410 p11, size, n37;
        Vector3_s0049_9410 chunk = *VectorSub(&p11, &c, &p);
        Vector3_s0049_9410 t6 = *VectorSub(&size, &b, &c);
        float v23 = VectorLength(Cross(&n37, &t6, &chunk)) / w;
        Vector3_s0049_9410 n18, p10, v28, t12, t26, obj;
        Vec3C_s0049_9410 v9(*(Vec3C_s0049_9410*)VectorSub(&n18, &c, &p));
        Vec3C_s0049_9410 ret(*(Vec3C_s0049_9410*)VectorSub(&p10, &a, &c));
        float t18 = VectorLength(Cross(&v28, (Vector3_s0049_9410*)&ret, (Vector3_s0049_9410*)&v9)) / p30;
        Vec3C_s0049_9410 k(*(Vec3C_s0049_9410*)VectorSub(&t12, &a, &p));
        Vec3C_s0049_9410 hi(*(Vec3C_s0049_9410*)VectorSub(&t26, &b, &a));
        float last = VectorLength(Cross(&obj, (Vector3_s0049_9410*)&hi, (Vector3_s0049_9410*)&k)) / bucket;
        float count = p30 * t18 * 0.5f;
        float i = w * v23 * 0.5f;
        float n28 = bucket * last * 0.5f;
        float v33 = count + i + n28;
        if (v33 > 0.0f)
            return Vector3_s0049_9410(i / v33, count / v33, n28 / v33);
    }
    return Vector3_s0049_9410(0.33f, 0.33f, 0.33f);
}

// @ 0x00499f10
Vector3_s0049_9410* FUN_00499f10(Vector3_s0049_9410* ret, Vector3_s0049_9410 a, Vector3_s0049_9410 b, Vector3_s0049_9410 c)
{
    Vector3_s0049_9410 t13, n29, v11, alloc, cur, cap;
    Vector3_s0049_9410 n38 = *VectorSub(&t13, &b, &a);
    Vector3_s0049_9410 offset = *VectorSub(&v11, &c, &a);
    Vector3_Normalize((cSPVector3*)&cur, (cSPVector3*)Cross(&n29, &offset, &n38));
    ScratchSlots_s0049_9410<9>();
    Vector3_s0049_9410 n6 = *VectorSub(&alloc, &b, &a);
    Vector3_Normalize((cSPVector3*)&cap, (cSPVector3*)&n6);
    FUN_004a89e0(ret, &cur, &cap);
    ScratchSlots_s0049_9410<6>();
    return ret;
}

// @ 0x0049a030
bool FUN_0049a030(Vector3_s0049_9410 origin, Vector3_s0049_9410 dir, Vector3_s0049_9410* out)
{
    GeometryPlane p;
    PlaneFromPointNormal((GeometryPlane*)&p, &g_15d64d8, &g_15d6324);
    float t;
    if (IntersectRayPlane(&origin, &dir, &p, &t)) {
        ScratchSlots<6>();
        *out = VectorAdd(origin, Vector3_Scale_s0049_9410(t, dir));
        return true;
    }
    return false;
}

// The vector normalize of 0x00436ce0 as this function sees it: defined inline, which retail then declined to
// expand, so its locals are still reserved in the caller's frame at each of the two call sites.
Vec3I Vector3_Div_s0049_a0c0(const Vector3_s0049_9410& v, const float& s);          // 0x00453880
float sqrtf_s0049_a0c0(float);
struct Vector3T_s0049_a0c0 : Vector3_s0049_9410 { };       // what the vector operators return; the locals copy from it
struct Vec3_s0049_a0c0 {
    float x, y, z;
    Vec3_s0049_a0c0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
__forceinline bool Equal_s0049_a0c0(const Vector3_s0049_9410& a, const Vec3_s0049_a0c0& b) { return SameFunction<bool (*)(const Vector3_s0049_9410&, const Vec3_s0049_a0c0&)>(static_cast<Vec3EqFn>(&rw::math::fpu::operator==))(a, b); }        // 0x004232c0
Vector3T_s0049_a0c0 Negate_s0049_a0c0(const Vector3_s0049_9410& v);                 // 0x00422020
Vector3T_s0049_a0c0 Sub_s0049_a0c0(const Vector3_s0049_9410& a, const Vector3_s0049_9410& b);   // 0x0041db10
inline Vector3_s0049_9410* Normalize_s0049_a0c0(Vector3_s0049_9410* out, const Vector3_s0049_9410* v)
{
    float lenSq = v->x * v->x + v->y * v->y + v->z * v->z;
    float len = sqrtf_s0049_a0c0(lenSq);
    const Vec3I& q = Vector3_Div_s0049_a0c0(*v, len);
    out->x = q.x;
    out->y = q.y;
    out->z = q.z;
    return out;
}

// @ 0x0049a0c0
// Direction for a block: what its source reports, turned into a unit vector relative to the block's own
// direction; the default direction when there is no block or no source.
Vector3_s0049_9410* FUN_0049a0c0(Vector3_s0049_9410* ret, DirOwner* o)
{
    if (o && o->GetSrc()) {
        Vector3_s0049_9410 v = o->GetSrc()->GetDir(o->GetDir(), o, 0, 0, g_15d6324);
        if (Equal_s0049_a0c0(v, Vec3_s0049_a0c0(-1.0f, -1.0f, -1.0f))) {
            Vector3_s0049_9410 n = Negate_s0049_a0c0(*(Vector3_s0049_9410*)&o->mDir);
            Normalize_s0049_a0c0(ret, &n);
            return ret;
        } else {
            Vector3_s0049_9410 s = Sub_s0049_a0c0(v, *(Vector3_s0049_9410*)&o->mDir);
            Normalize_s0049_a0c0(ret, &s);
            return ret;
        }
    }
    ret->x = g_15d64d8.x;
    ret->y = g_15d64d8.y;
    ret->z = g_15d64d8.z;
    return ret;
}

// @ 0x0049a2a0
namespace SP { namespace EditorUtils {
bool MoveBlockOrientToSurfaces(cSPEditorBlock_s0043_a460* block, BlockVector_s0049_a2a0& blocks, Vector3_s0045aa70 rayOrigin, Vector3_s0045aa70 rayDir, EA::AutoRefCount<cSPEditorSkinManager_s0049_a2a0> skinManager, Vector3_s0045aa70& outPosition, Vector3_s0045aa70* outNormal, bool b1, bool b2)
{
    bool localBMissed = false;
    EA::AutoRefCount<cSPEditorModel_s0049_a2a0> pModel(block->GetEditorModel());
    Vector3_s0045aa70 origPos(block->mPosition);
    cSPMatrix3_s0049_a2a0 origOrient(block->mBaseOrientation);
    cSPVector3Vector posArray;
    cSPMatrix3Vector vOrients;
    eSkinIdentifier mySkinIdentifier = (eSkinIdentifier)block->GetSkinIdentifierForPicking();

    int theNumParts = blocks.size();
    for (int i = 0; i < theNumParts; i++) {
        posArray.push_back(blocks[i]->mPosition);
        ScratchSlots<2>();      // push_back frame
        vOrients.push_back(blocks[i]->mBaseOrientation);
        ScratchSlots<2>();
    }

    cSPEditorBlock_s0043_a460* prevParent = block->GetParent();
    Vector3_s0045aa70 finalDir_(rayDir);
    Vector3_s0045aa70 bNewPos;
    Vector3_s0045aa70 up;
    bool snappedResult;
    cSPEditorBlock_s0043_a460* newTarget = 0;
    int myIndex = -1;
    snappedResult = false;
    newTarget = FindPinningBlock(block, rayOrigin, rayDir, skinManager, &bNewPos, &up, blocks,
                               &myIndex, &snappedResult);

    bool bSkipMove = false;
    bool pinned = false;
    Vector3_s0045aa70 theProjected(origPos);
    Vector3_s0045aa70 refPosTmp(origPos);
    Vector3_s0045aa70 toSurface(block->mBlockPickDirection);

    cSPPlane curPlane(-rayDir, origPos);
    if (((SP::cSPEditorModel*)pModel.operator->())->UsingSymmetry() && block->mFlags.test(15)) {
        curPlane = cSPPlane(gSymmetryPlaneNormal, gSymmetryPlanePoint);
        theProjected[0] = 0.0f;
        toSurface[0] = 0.0f;
        toSurface = Normalize(toSurface);
        ScratchSlots<5>();      // Normalize frame
        refPosTmp[0] = 0.0f;
    }

    float curT;
    ScratchSlots<2>();          // IntersectRayPlane frame
    if (IntersectRayPlane(rayOrigin, rayDir, curPlane, curT))
        theProjected = rayOrigin + curT * rayDir;

    float minZ = 0.03f;
    bool myHitGround = false;
    if (theProjected[2] < minZ) {
        theProjected[2] = minZ;
        myHitGround = true;
    }

    if (block->mParentBlock.get()) {
        float offset = ((SP::cSPEditorModel*)pModel.operator->())->GetBounds() * 0.01f;
        Vector3_s0045aa70 toBlock = origPos + origOrient.yAxis * offset - theProjected;
        if (myHitGround)
            toBlock[2] = 0.0f;
        toSurface = Normalize(toBlock);
        ScratchSlots<5>();
    }

    bool found = false;
    if (!newTarget) {
        bool stacked = GetMissStackingPosition(block, blocks, rayOrigin, rayDir,
                                               block->mBaseOrientation, outPosition);
        if (stacked) {
            float backoff = ((SP::cSPEditorModel*)pModel.operator->())->GetBounds() / 20.0f;
            Vector3_s0045aa70 posOutVal;
            Vector3_s0045aa70 normalOutVal;
            cSPEditorBlock_s0043_a460* thePCandidate = FindPinningBlock(block, theProjected - toSurface * backoff, toSurface,
                                                    skinManager, &posOutVal, &normalOutVal, blocks,
                                                    &myIndex, &snappedResult);
            float bMaxRange = block->GetStackingDistance();
            if (thePCandidate) {
                if (bMaxRange < 0.0f || VectorLength(posOutVal - theProjected) < bMaxRange) {
                    ScratchSlots<1>();  // VectorLength frame
                    bNewPos = posOutVal;
                    up = normalOutVal;
                    newTarget = thePCandidate;
                    finalDir_ = toSurface;
                    found = true;
                }
            } else if (block->mParentBlock.get()) {
                myIndex = -1;
                newTarget = block->GetParent();
                up = -origOrient.yAxis;
                bNewPos = origPos;
            }
        } else {
            localBMissed = true;
        }
    }

    up = Normalize(up);
    ScratchSlots<5>();
    if (outNormal)
        *outNormal = up;

    if (newTarget && !block->mFlags.test(51)) {
        Vector3_s0045aa70 posCopy(bNewPos);
        int r1 = ClassifyAgainstSymmetryPlane(posCopy, ((SP::cSPEditorModel*)pModel.operator->())->GetBounds(), ((SP::cSPEditorModel*)pModel.operator->())->GetMinHeight(),
                                                ((SP::cSPEditorModel*)pModel.operator->())->GetMaxHeight(), 0);
        if (r1 != 3) {
            newTarget = 0;
            bool newBOk = GetMissStackingPosition(block, blocks, rayOrigin, rayDir,
                                                   block->mBaseOrientation, outPosition);
            posCopy = outPosition;
            if (ClassifyAgainstSymmetryPlane(posCopy, ((SP::cSPEditorModel*)pModel.operator->())->GetBounds(), ((SP::cSPEditorModel*)pModel.operator->())->GetMinHeight(),
                                             ((SP::cSPEditorModel*)pModel.operator->())->GetMaxHeight(), 0) == 3) {
                if (r1 == 0 || r1 == 0) {
                    outPosition[2] = bNewPos[2];
                } else {
                    outPosition[0] = bNewPos[0];
                    outPosition[1] = bNewPos[1];
                }
            }
            localBMissed = !newBOk;
        }
    }

    if (newTarget || pinned) {
        block->SetSurfaceNormal(up);
        cSPMatrix3_s0049_a2a0 orientation = GetOrientationForNormal(block, up);
        RepinBlockToTorso(block, bNewPos, orientation, false);
    }

    if (!pinned) {
        if (newTarget) {
            block->mIsOnGround = false;
            if (block->mSymmetricBlock.get())
                block->mSymmetricBlock->mIsOnGround = false;
        }
        if (block->mParentBlock.get() != newTarget) {
            if (newTarget) {
                if (!block->mParentBlock.get())
                    MessageManager_s0049_a2a0()->PlayFrom(0x3f1bf58, 0, (char *)block, 0);
                newTarget->AttachChild(block);
            } else if (block->mParentBlock.get()) {
                block->mParentBlock->DetachChild(block);
                MessageManager_s0049_a2a0()->PlayPosMat(0x3f1bf59, 0, &origPos, (const Matrix3 *)&origOrient);
            }
        }
    }

    if (!bSkipMove && block->mParentBlock.get() && block->mParentBlock.get() == newTarget)
        block->MoveTo(myIndex, bNewPos, finalDir_, snappedResult);

    if (!b2 && !newTarget && !pinned)
        return localBMissed;
    return localBMissed;
}
}}  // namespace SP::EditorUtils

// @ 0x0049b340
bool FUN_0049b340(BitOwner* p)
{
    if (p != 0) {
        if (p->GetFlag(7))
            return true;
        if (p->GetFlag(8))
            return true;
        if (p->GetFlag(0x23))
            return true;
    }
    return false;
}

// @ 0x0049b460
Matrix3_s0049_b340 GetSnapOrientation(Block_s005ab7a0* block, LimbVectorData dir)
{
    struct V3Triv { float x, y, z; };
    LimbVectorData found;
    found = (dir - *block->FUN_0043d240(&LimbVectorData(), 1)) * Transposed(block->mOrientation);
    int v = block->FUN_0044e800();

    if (block->TestFlag(0x31)) {
        LimbVectorData a;
        a = -found;
        a[2] = 0.0f;
        *(V3Triv*)&a = *(const V3Triv*)&Normalize(a);
        Scratch<5>();
        LimbVectorData base;
        base = -g_ZAxis_s0049_b340;
        LimbVectorData ptr = Cross(base, a);
        Matrix3_s0049_b340 ok;
        *(V3Triv*)&ok[0] = *(V3Triv*)&ptr;
        *(V3Triv*)&ok[1] = *(V3Triv*)&base;
        *(V3Triv*)&ok[2] = *(V3Triv*)&a;
        return MulMat_b340(ok, block->mOrientation);
    } else if (v > 0) {
        cSPEditorSnapVector j = block->GetBounds_Copy(*(Vector3Copy_s0049_b340*)&dir, -1.0f);
        LimbVectorData u;
        u = -j.mNormal;
        LimbVectorData key;
        key = -g_ZAxis_s0049_b340;
        LimbVectorData hit = Cross(key, u);
        Matrix3_s0049_b340 ptr;
        *(V3Triv*)&ptr[0] = *(V3Triv*)&hit;
        *(V3Triv*)&ptr[1] = *(V3Triv*)&key;
        *(V3Triv*)&ptr[2] = *(V3Triv*)&u;
        return MulMatPod_b340(ptr, block->mOrientation);
    } else {
        return g_IdentityMatrix;
    }
}

// @ 0x0049b8b0
void GetMissPlane(Block_s005ab7a0* block, LimbVectorData dir, LimbVectorData* outPos, LimbVectorData* outNormal)
{
    struct V3Triv {
        float x, y, z;
    };
    struct H {
        static __forceinline float Add3(float a, float b, float c) {
            return (a + b) + c;
        }
        static __forceinline const LimbVectorData* Ptr(const LimbVectorData& v) {
            return &v;
        }
    };
    float d = H::Add3(dir.x * g_SymmetryAxis_s0049_b340.x, dir.y * g_SymmetryAxis_s0049_b340.y, dir.z * g_SymmetryAxis_s0049_b340.z);
    cSPEditorModel_s0049_b340* m = block->mEditorModel;

    if (m->UsingSymmetry() && block->TestFlag(0xf) && (float)fabs(d) < 0.8f) {
        *(V3Triv*)outNormal = *(V3Triv*)&g_UpAxis_s0049_b340;
        *(V3Triv*)outPos = *(V3Triv*)&g_ZeroVector;
        return;
    }

    if (block->IsPinnedOrLocked(0)) {
        LimbVectorData side(*H::Ptr(-dir));
        side[2] = 0.0f;

        *(V3Triv*)outPos = *(const V3Triv*)&m->FUN_4abbc0(block->mPosition, block, 1, 1, g_ZAxis_s0049_b340);

        if (Vector3Equal(outPos, &LimbVectorData(-1.0f, -1.0f, -1.0f)))
            *outPos = (side * m->GetBounds()) * 0.5f;

        *outNormal = -dir;
        (*outNormal)[2] = 0.0f;
        *(V3Triv*)outNormal = *(const V3Triv*)&Normalize_00436ce0(*outNormal);
    } else {
        *outNormal = -dir;
        (*outNormal)[2] = 0.0f;
        *(V3Triv*)outNormal = *(const V3Triv*)&Normalize_00436ce0(*outNormal);
        *(V3Triv*)outPos = *(V3Triv*)&block->mPosition;
    }
}

// @ 0x0049bcc0
void FUN_0049bcc0(Block_s005ab7a0* block, LimbVectorData origin, LimbVectorData dir, LimbVectorData a, LimbVectorData b, bool flag)
{
    struct V3Sub : cSPVector3_s0049_fbd0 {
        __forceinline V3Sub(const Vector3T_s0049_fbd0& o) : cSPVector3_s0049_fbd0(o) {}
    };
    struct BlockRef {
        Block_s005ab7a0* mp;
        __forceinline Block_s005ab7a0* get() const { return mp; }
    };
    struct H {
        static __forceinline void Pad2() { unsigned s[2]; }
        static __forceinline Block_s005ab7a0* const& At(ObjectVector& v, int i) {
            return v.mpBegin[i];
        }
        static __forceinline BoundsBox* GetBBox(Block_s005ab7a0* blk, BoundsBox* out) {
            return blk->GetBBox(out, 0, 0, 0);
        }
        static __forceinline LimbVectorData TempVec() {
            return LimbVectorData();
        }
    };
    cSPEditorModel_s0049_b340* amts = block->mEditorModel;
    float min = 0.0f;
    LimbVectorData amount;

    if (flag) {
        typedef bool (__cdecl *OrigFn)(LimbVectorData, LimbVectorData, LimbVectorData*);
        typedef bool (__cdecl *SubFn)(V3Sub, V3Sub, LimbVectorData*);
        ((SubFn)(OrigFn)&FUN_0049a030)(*(const Vector3T_s0049_fbd0*)&origin, *(const Vector3T_s0049_fbd0*)&dir, &amount);

        cSPBoundingBox_s0049_b340 loVal;
        block->GetBBox(&loVal, 0, 0, 0);
        if (!block->TestFlag(8)) {
            ObjectVector pts2((EditorAllocTag()));
            BuildPileList(block, &pts2, 0);
            int coords = 0;
            int high = pts2.size();
            for (; coords < high; coords++) {
                loVal.Add(*H::GetBBox(H::At(pts2, coords), &BoundsBox()));
            }
        }

        LimbVectorData rngs;
        rngs = block->mPosition - loVal.mMin;
        min = -rngs[2];
        float w = (rngs[2] - origin[2]) / dir[2];
        amount = origin + dir * w;
    }

    cSPVector3_s0049_fbd0 vec(*(const Vector3T_s0049_fbd0*)&block->mPosition);
    V4 scale(b[0], b[1], b[2], -Dot3(&a, &b));

    float amt;
    LimbVectorData position;
    bool lo = IntersectRayPlane(&origin, &dir, &scale, &amt);
    if (lo) {
        (*(Vec3_s00cb2770*)&position) = *(const Vector3T_s0049_74e0*)&(origin + *Vector3_Scale_s0049_b340(&H::TempVec(), &amt, &dir));
    } else {
        *(PodVec*)&position = *(PodVec*)&block->mPosition;
    }

    block->mIsOnGround = false;
    H::Pad2();
    if (((BlockRef*)&block->mPinTarget)->get() != 0)
        ((BlockRef*)&block->mPinTarget)->get()->mIsOnGround = false;

    if (flag) {
        if (position[2] < amount[2]) {
            block->SetIsOnGround(true);
            *(PodVec*)&vec = *(PodVec*)&amount;
        } else {
            *(PodVec*)&vec = *(PodVec*)&position;
        }
    } else {
        *(PodVec*)&vec = *(PodVec*)&position;
    }

    typedef void (__cdecl *OrigRepinFn)(Block_s005ab7a0*, LimbVectorData, Matrix3_s0049_b340, bool);
    typedef void (__cdecl *RepinFn)(Block_s005ab7a0*, cSPVector3_s0049_fbd0, cSPMatrix3_s0049_fbd0, bool);
    ((RepinFn)(OrigRepinFn)&RepinBlockToTorso)(block, vec, cSPMatrix3_s0049_fbd0(*(const Mat3B*)&block->mBaseOrientation), false);
}

// @ 0x0049c0f0
void Y9c0::Set(char v)
{
    this->flag = v;
    Y9c0* t = (Y9c0*)this->tracker;
    if (t != 0) {
        Y9c0* t2 = (Y9c0*)this->tracker;
        t2->flag = v;
    }
}

// @ 0x0049c140
Matrix3_s0049_b340 GetOrientationFromNormal(Block_s005ab7a0* block, LimbVectorData normal)
{
    LimbVectorData pos;
    {
        Matrix3_s0049_b340 orient = FUN_49c210(block, LimbVectorData(normal.x, normal.y, normal.z));
        pos = block->mPosition;
        GetRotationAndPositionBasedOnBehavior(block, pos, orient, block->mPosition, false, false);
        ScratchSlots<11>();
        return orient;
    }
}

static inline float AbsC210(float v) { return (float)fabs(v); }

typedef cSPVector3 (*NegateFn_s0049_c210)(const cSPVector3_s0049_c210&);
typedef cSPVector3_s0049_c210 (*NormalizeFn_s0049_c210)(const cSPVector3_s0049_c210&);
typedef cSPVector3_s0049_c210 (*CrossFn_s0049_c210)(const cSPVector3_s0049_c210&, const cSPVector3_s0049_c210&);
#define NegatedC210 SameFunction<NegateFn_s0049_c210>(static_cast<Vec3NegFn>(&rw::math::fpu::operator-))
#define NormalizedC210 SameFunction<NormalizeFn_s0049_c210>(static_cast<Vec3NormalizeSafeFn>(&::SP::normalized_safe))
#define CrossC210 SameFunction<CrossFn_s0049_c210>(static_cast<Vec3CrossFn>(&::Cross))
namespace SP { namespace EditorUtils {
inline float Dot(const cSPVector3_s0049_c210& a, const cSPVector3_s0049_c210& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// The orientation a block gets on a surface with this normal; a rigblock standing on the ground keeps the direction it was
// facing in its rest pose.
// @ 0x0049c210
cSPMatrix3_s0049_c210* FUN_49c210(cSPMatrix3_s0049_c210* out, cSPEditorBlock_s0049_c210* block, cSPVector3_s0049_c210 normal)
{
    if (block == 0) {
        out->Assign(g_15d63a8);
        return out;
    }
    if (block->F_43c510()) {
        float dot = Dot(normal, kUp);
        if (AbsC210(1.0f - AbsC210(dot)) < g_13ef4bc) {
            cSPMatrix3Local rot;
            cSPVector3_s0049_c210 fwd, right, newUp;
            if (AbsC210(1.0f - dot) < g_13ef4bc)
                right = NegatedC210(kUp);
            else
                right = kUp;
            fwd = ((const cSPMatrix3Local&)block->mRestPose)[0];
            fwd[2] = g_1485378;
            fwd = NormalizedC210(fwd);
            if (Dot(fwd, fwd) > g_13ec4b4) {
                newUp = CrossC210(fwd, right);
            } else {
                newUp = ((const cSPMatrix3Local&)block->mRestPose)[2];
                newUp[2] = g_1485378;
                newUp = NormalizedC210(newUp);
                fwd = NormalizedC210(CrossC210(right, newUp));
            }
            ScratchSlots<10>();
            rot[0] = fwd;
            rot[1] = right;
            rot[2] = newUp;
            if (!IsNAN_481f00(&fwd.x) && !IsNAN_481f00(&right.x) && !IsNAN_481f00(&newUp.x)) {
                out->Assign(rot);
                return out;
            }
        }
        BuildOrientation_4a89e0(out, (cSPVector3_s0049_c210*)&normal, (cSPVector3_s0049_c210*)&g_15d6324);
        return out;
    } else {
        out->Copy449cc0(block->mOrientation);
        return out;
    }
}
}}  // namespace SP::EditorUtils

// @ 0x0049c570
namespace SP { namespace EditorUtils {
cSPEditorBlock_s0049_c210* FindClosestSymmetry(cSPVector3_s0049_c210 point, cSPEditorBlock_s0049_c210* block)
{
    float p15 = FLT_MAX;
    cSPEditorBlock_s0049_c210* nCount = block;
    cSPEditorBlock_s0049_c210* t22 = 0;
    while (nCount) {
        cSPVector3_s0049_c210 hi = GetSkinTip(nCount);
        cSPVector3_s0049_c210 item = point - hi;
        float t26 = VectorLength(item);
        if (t26 < p15) {
            p15 = t26;
            t22 = nCount;
        }
        nCount = FindSymmetricSpine(nCount);
    }
    ScratchSlots<1>();
    return t22;
}
}}  // namespace SP::EditorUtils

// @ 0x0049c630
// Moves a point on a spine block's skin to the closest point on the line through the neighbouring skin tips
// (two blocks each way along the spine); other points are returned unchanged.
// The local names give retail's stack slots: the unoptimized build orders locals by a hash of their names.
// The closest-point helper as this function calls it: it returns the vector by value.
cSPVector3_s0049_c210 ClosestPoint_s0049_c630(const cSPVector3& p, const cSPVector3& a, const cSPVector3& b);   // 0x00698e00
namespace SP { namespace EditorUtils {
cSPVector3_s0049_c210 FUN_49c630(cSPVector3_s0049_c210 point, cSPEditorSkinManager_s0049_c210* skin)
{
    cSPEditorBlock_s0049_c210* block = skin->GetBlockOnSkin(0, point);
    if (block && block->mFlags.test(7)) {
        int maxDepth = 2;
        Deque4 links;
        cSPEditorBlock_s0049_c210* other = block;
        links.push_back(other);
        for (int i = 0; other && i < maxDepth; i++) {
            other = FindSymmetricSpine(other);
            if (other) links.push_back(other);
        }
        other = block;
        for (int j = 0; other && j < maxDepth; j++) {
            other = other->mParentBlock;
            if (other) links.push_front(other);
        }
        float best = g_13ef4c0;
        cSPVector3_s0049_c210 closest = GetSkinTip(block);
        for (int k = 0, n = links.GetSize() - 1; k < n; k++) {
            cSPVector3_s0049_c210 start = GetSkinTip(links.FUN_004aa1d0(k));
            cSPVector3_s0049_c210 end = GetSkinTip(links.FUN_004aa1d0(k + 1));
            float d = DistancePointSegment_c210(&point, &start, &end);
            if (best > d) {
                best = d;
                closest = ClosestPoint_s0049_c630(point, start, end);
            }
        }
        return closest;
    }
    return point;
}
}}  // namespace SP::EditorUtils

// Trivially copied 3x3 rotation and the SP::Transform the tracker list stores (its translation and rotation
// setters bump the modification count and set the 4/2 flags).
struct Mat33Base_c8f0 { float m[9]; Mat33Base_c8f0() {} };
struct Rot33_c8f0 : Mat33Base_c8f0 {
    Rot33_c8f0() {}
    Rot33_c8f0(const Mat33Base_c8f0& b) : Mat33Base_c8f0(b) {}
};
struct Vec3_c8f0 { float x, y, z; };
struct Transform_c8f0 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    Vec3_c8f0 mTranslation;
    float mScale;
    Rot33_c8f0 mRotation;
    Transform_c8f0();                                             // @ 0x409930
    Transform_c8f0& operator=(const Transform_c8f0& t);           // @ 0x537dc0
    void SetTranslation(const Vec3_c8f0& v) { mTranslation = v; mFlags |= 4; mModificationCount++; }
    void SetRotation(const Rot33_c8f0& r) { mRotation = r; mFlags |= 2; mModificationCount++; }
};
struct TrackerRecord_c8f0 {
    cSPEditorBlock_s0049_c210* block;
    Transform_c8f0 transform;
    TrackerRecord_c8f0() : block(0) {}
};
cSPMatrix3_s0049_c210 Transposed_c8f0(const cSPMatrix3_s0049_c210& m);   // @ 0x41ded0
Mat33Base_c8f0 MulRot_c8f0(const cSPMatrix3_s0049_c210& a, const cSPMatrix3_s0049_c210& b);   // @ 0x41de20 (operator*)
// Local names (tr = orientation, a = offset, rot = translation, record = rotation, w = transform, x = record)
// are chosen for the /Od slot order, which follows the names. ScratchSlots<9> is the frame of an inlined helper.
// @ 0x0049c8f0
namespace SP { namespace EditorUtils {
void BuildBlockTransforms(cSPEditorBlock_s0049_c210* block, vector<TrackerRecord>* out, bool recurse)
{
    if (block && !block->IsBeingDeleted()) {
        vector<AutoRefCount_s0049_c210<cSPEditorBlock_s0049_c210> >* syms = &block->mSymmetricBlocks;
        int i = 0;
        int count = syms->size();
        for (; i < count; i++) {
            cSPEditorBlock_s0049_c210* sym = (*syms)[i];
            if (sym->IsBeingDeleted() && sym->GetSkin() == 0) {
                cSPMatrix3_s0049_c210 tr;
                tr.Assign(block->mOrientation);
                cSPVector3_s0049_c210 a = sym->mPosition - block->mPosition;
                cSPVector3 rot = a * Transposed_c8f0(tr);
                Rot33_c8f0 record = MulRot_c8f0(*(const cSPMatrix3_s0049_c210*)&sym->mRestPose, Transposed_c8f0(tr));
                Transform_c8f0 w;
                w.SetTranslation((const Vec3_c8f0&)rot);
                w.SetRotation(record);
                TrackerRecord_c8f0 x;
                x.block = sym;
                x.transform = w;
                out->push_back((const TrackerRecord&)x);
                ScratchSlots<9>();
            } else if (recurse) {
                BuildBlockTransforms(sym, out, recurse);
            }
        }
    }
}
}}  // namespace SP::EditorUtils

// The matrix types as the two repin functions below use them. The matrix product returns the base matrix and the local takes
// its contents. The by-value matrix parameter is copied through the base copy constructor at 0x0041cb40, which
// is defined inline: retail declined to expand it here, and its locals (three row temporaries and two
// references) stay reserved in this frame.
struct cSPMatrix3_s0049_ce40 : Matrix33_s0049_ce40 {
    cSPMatrix3_s0049_ce40(const Matrix33_s0049_ce40& m) { *(Matrix33_s0049_ce40*)this = m; }
    cSPMatrix3_s0049_ce40(const cSPMatrix3_s0049_ce40& m) : Matrix33_s0049_ce40(m) {}
};
cSPVector3 Rotate_s0049_ce40(const cSPVector3& v, const Matrix33_s0049_ce40& m);                       // 0x0041daf0
cSPVector3 Add_s0049_ce40(const cSPVector3& a, const cSPVector3& b);                                   // 0x0041dc10
Matrix33_s0049_ce40 Multiply_s0049_ce40(const Matrix33_s0049_ce40& a, const Matrix33_s0049_ce40& b);   // 0x0041de20
void RepinBlockToTorso(cSPEditorBlock_s0049_c210* block, cSPVector3_s0049_c210 t, cSPMatrix3_s0049_ce40 r, int flags);  // 0x0049fbd0

// @ 0x0049cb90
// Puts every tracked block back on its parent's pin target: the recorded local transform is turned into a
// world position and orientation through the target, the block is pinned there again and the target's links
// are refreshed; unless the target has flag 10 the block is then placed by its two offsets.
// The local names give retail's stack slots: the unoptimized build orders locals by a hash of their names.
namespace SP { namespace EditorUtils {
#define MAT(m) (*(Matrix33_s0049_ce40*)&(m))
void FUN_49cb90(vector<TrackerRecord>* list)
{
    int i = 0;
    int size = list->size();
    ScratchSlots<1>();      // retail keeps one spare stack slot here; which inline expansion leaves it is not known
    for (; i < size; i++) {
        cSPEditorBlock_s0049_c210* pBlock = list->mpBegin[i].block;
        cSPTransform_s0049_c210 transform(list->mpBegin[i].transform);
        cSPEditorBlock_s0049_c210* pHost = pBlock->GetParent()->GetPinTarget();
        if (pHost) {
            cSPVector3_s0049_c210 position = Add_s0049_ce40(Rotate_s0049_ce40(transform.mTranslation, MAT(pHost->mOrientation)), pHost->mPosition);
            cSPMatrix3_s0049_ce40 rotation = Multiply_s0049_ce40(MAT(transform.mRotation), MAT(pHost->mOrientation));
            RepinBlockToTorso(pBlock, position, rotation, 0);
            pHost->FUN_438700(pBlock);
            if (!pHost->mFlags.test(10)) {
                cSPVector3_s0049_c210 a;
                cSPVector3_s0049_c210 b;
                pBlock->GetOffsetA(&a, true);
                pBlock->GetOffsetB(&b, true);
                pBlock->Place(a, b);
            }
        }
    }
}
#undef MAT
}}  // namespace SP::EditorUtils

#define MAT(m) (*(Matrix33_s0049_ce40*)&(m))

// @ 0x0049ce40
// Puts every tracked block back on its parent: the recorded local transform is turned into a world position
// and orientation through the parent, and the block is pinned there again.
// The local names give retail's stack slots: the unoptimized build orders locals by a hash of their names.
namespace SP { namespace EditorUtils {
void RepinBlocks(vector<TrackerRecord>* list)
{
    int i = 0;
    int size = list->size();
    ScratchSlots<1>();      // retail keeps one spare stack slot here; which inline expansion leaves it is not known
    for (; i < size; i++) {
        cSPEditorBlock_s0049_c210* pBlock = list->mpBegin[i].block;
        cSPTransform_s0049_c210 transform(list->mpBegin[i].transform);
        cSPEditorBlock_s0049_c210* pParent = pBlock->GetParent();
        if (pParent) {
            cSPVector3_s0049_c210 position = Add_s0049_ce40(Rotate_s0049_ce40(transform.mTranslation, MAT(pParent->mOrientation)), pParent->mPosition);
            cSPMatrix3_s0049_ce40 rotation = Multiply_s0049_ce40(MAT(transform.mRotation), MAT(pParent->mOrientation));
            RepinBlockToTorso(pBlock, position, rotation, 0);
        }
    }
}
#undef MAT
}}  // namespace SP::EditorUtils

// Gives a block's symmetric partner its missing parent: when this block is on the symmetry plane's locked side
// and the partner is not, a mirrored copy of the partner's parent is made and added to the model.
// Lifted from retail's machine code (vs2005-cpp lift2il + il2c_lift), so it stays machine-shaped; byte-exact.
struct BlockView_s0049cfd0 { float* FUN_0043e080(float* out); };   // 0x0043e080 (socket connector position)
__declspec(noinline) float* BlockView_s0049cfd0::FUN_0043e080(float* out) { return (float*)((TransformSource*)this)->FUN_0043e080((Vector3_s00b43d50*)out); }
typedef rw::math::fpu::Vector3Value (*VectorOperator_s0049cfd0)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&);
#define VECTOR_ADD ((int (__cdecl*)(...))(VectorOperator_s0049cfd0)&rw::math::fpu::operator+)

#pragma optimize("y", off)
// @ 0x0049cfd0
extern "C" void __cdecl FUN_0049cfd0(int block)
{
    float v_l24;
    float v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l60_d;
    int v_l56_f;
    int v_l52_s[3];
    int v_l40_4[3];
    float v_l28;
    int dead_0_12[7];
    int v_l92_c;
    int v_l88;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    int v_l124;
    v_l56_f = (int)(int)*(int*)((char*)block + 828);
    if (v_l56_f != 0) {
        if ((int)(unsigned char)((TransformSource*)block)->FUN_435c80() != 0) {
            v_l60_d = (int)(int)*(int*)((char*)block + 828);
            if ((int)(unsigned char)((TransformSource*)v_l60_d)->FUN_435c80() == 0) {
                v_l64 = (int)(int)*(int*)((char*)block + 828);
                v_l68_6 = (int)(int)*(int*)((char*)v_l64 + 992);
                if (v_l68_6 != 0) {
                    v_l72_e = (int)(int)*(int*)((char*)block + 828);
                    v_l76 = (int)(int)*(int*)((char*)v_l72_e + 992);
                    if ((int)(unsigned char)HasSymmetricLimb_cfd0((TransformSource*)v_l76) == 0) {
                        v_l80_d = (int)(int)*(int*)((char*)block + 828);
                        v_l8 = v_l80_d;
                        v_l84_i = (int)(int)*(int*)((char*)v_l8 + 992);
                        v_l16_i = v_l84_i;
                        ((TransformSource*)v_l16_i)->SetFlag(58, true);
                        ((TransformSource*)v_l16_i)->SetFlag(57, true);
                        ((mig_0044eea0::D_0044eea0*)v_l16_i)->FUN_0044eea0();
                        ((TransformSource*)v_l16_i)->RecursiveFlagC();
                        ((TransformSource*)v_l8)->SetFlag(58, true);
                        ((TransformSource*)v_l8)->SetFlag(57, true);
                        ((mig_0044eea0::D_0044eea0*)v_l8)->FUN_0044eea0();
                        ((TransformSource*)v_l8)->RecursiveFlagC();
                        v_l88 = (int)(int)*(int*)((char*)v_l8 + 24);
                        v_l12_40 = (int)FUN_4a0b70_cfd0(v_l88, ((TransformSource*)v_l8)->GetSomeId(), (float)(float)((TransformSource*)v_l8)->GetScaleF());
                        if (v_l12_40 != 0) {
                            v_l92_c = (int)(int)*(int*)((char*)v_l16_i + 40);
                            ((cSPEditorModel_s0049_cfd0*)v_l92_c)->AddBlock((TransformSource*)v_l12_40, true);
                            ((TransformSource*)v_l12_40)->SetFlag(12, true);
                            ((TransformSource*)v_l16_i)->AddChild((TransformSource*)v_l12_40);
                            v_l124 = (int)VECTOR_ADD((unsigned int)(int)&v_l52_s, (unsigned int)(v_l16_i + 72), (unsigned int)((BlockView_s0049cfd0*)v_l16_i)->FUN_0043e080((float*)&v_l40_4));
                            v_l28 = *(float*)(char*)v_l124;
                            v_l24 = *(float*)((char*)v_l124 + 4);
                            v_l20_q = *(float*)((char*)v_l124 + 8);
                            ((TransformSource*)v_l12_40)->SetPosition(*(const Vector3_s00b43d50*)&v_l28, false);
                            ((mig_0044e980::TransformSource*)v_l12_40)->SetSymmetrySign(-2);
                            ((SP::cSPEditorBlock_s004a_c610*)v_l12_40)->F_43eb50(((TransformSource*)block)->GetAnim());
                            ((TransformSource*)v_l12_40)->SetFlag(58, false);
                            ((TransformSource*)v_l12_40)->SetFlag(57, true);
                            SetSymmetricBlocksUIState_cfd0((TransformSource*)v_l12_40, 0, 0);
                        }
                    }
                }
            }
        }
    }
    return;
}
#pragma optimize("", on)

// mChildren is a vector<AutoRefCount<cSPEditorBlock> >: operator[] hands back the smart pointer and
// its operator T*() converts it for the recursive call.
template<class T> struct AutoRef_49d1f0 {
    T* mpObject;
    operator T*() const { return mpObject; }
};
struct ChildRefVec_49d1f0 {
    AutoRef_49d1f0<TransformSource>* mpBegin;
    AutoRef_49d1f0<TransformSource>* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    AutoRef_49d1f0<TransformSource>& operator[](int i) { return mpBegin[i]; }
};
// @ 0x49d1f0
void FUN_49d1f0(TransformSource* block, float scale, bool a, bool b)
{
    if (block && !block->FUN_435c80()) {
        if (!(a && block->mFlags.test(0x1f))) {
            Vector3_s00b43d50 pos;
            NegateX_cfd0(&pos, &block->mPosition);
            pos[0] += scale * g_1470f1c;
            block->SetPosition(pos, false);
            block->SetUserOrientation(BuildFacingMatrix_cfd0(&block->mUserOrientation, 0));
            block->SetOrientation(BuildFacingMatrix_cfd0(&block->mBaseOrientation, 0), false);
            if (b) {
                block->SetModelBasedOnSymmetrySign(ViewAs449< SP::cSPEditorBlock >(block)->GetSymmetrySign() * -1, false, false, 0, 0);
            }
        }
        ChildRefVec_49d1f0* children = (ChildRefVec_49d1f0*)&block->mChildren;
        int n = children->size();
        for (int i = 0; i < n; ++i) {
            FUN_49d1f0((*children)[i], scale, a, b);
        }
    }
}

// Mirrors a child block's placement across the symmetry plane when its parent's transform changes: the child's
// offset is taken into the parent's old frame, one axis is negated, and it is put back with the new transform.
// Lifted from retail's machine code, so it stays machine-shaped; byte-exact.
typedef rw::math::fpu::Vector3Value (*VectorOperator_s0049d390)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&);
#define VECTOR_SUB ((int (__cdecl*)(...))(VectorOperator_s0049d390)&rw::math::fpu::operator-)
// cSPTransform as it arrives by value on the stack.
struct PlacementArgument_s0049d390 {
    int flags;
    float position[3];
    float scale;
    float rotation[9];
};
template<class T> __forceinline T il2c_k_s0049d390(T v) { return v; }

#pragma optimize("y", off)
// @ 0x0049d390
extern "C" void __cdecl FUN_0049d390(int block, PlacementArgument_s0049d390 oldTransform, PlacementArgument_s0049d390 newTransform, bool mirrorX)
{
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    float v_l28;
    float v_l32;
    int v_l112[3];
    int v_l100_25[3];
    int v_l88_k[9];
    float v_l52;
    float v_l48_y;
    float v_l44_e;
    int v_l40[2];
    int v_l160_c;
    int v_l156;
    int v_l152_d;
    int v_l148_31;
    int v_l144_a;
    int v_l140_c;
    int v_l136_b[3];
    int v_l124[3];
    v_l140_c = block + 72;
    v_l52 = *(float*)(char*)v_l140_c;
    v_l48_y = *(float*)((char*)v_l140_c + 4);
    v_l44_e = *(float*)((char*)v_l140_c + 8);
    v_l144_a = (int)&oldTransform.position;
    v_l16_i = *(float*)(char*)v_l144_a;
    v_l12_40 = *(float*)((char*)v_l144_a + 4);
    v_l8 = *(float*)((char*)v_l144_a + 8);
    v_l148_31 = (int)Unchecked_idl0((unsigned int)(int)&v_l112, (unsigned int)(int)VECTOR_SUB((unsigned int)(int)&v_l100_25, (unsigned int)(block + 72), (unsigned int)(int)&oldTransform.position), (int)Matrix3_Transposed(&v_l88_k, oldTransform.rotation));
    *(float*)&v_l40[0] = *(float*)(char*)v_l148_31;
    *(float*)&v_l40[1] = *(float*)((char*)v_l148_31 + 4);
    v_l32 = *(float*)((char*)v_l148_31 + 8);
    if ((int)(unsigned char)mirrorX != 0) {
        v_l156 = (int)&v_l40 + (il2c_k_s0049d390(0) << 2);
        *(float*)(char*)v_l156 = (float)(*(float*)(char*)v_l156 * (float)(-1.0f));
    } else {
        v_l160_c = (int)&v_l40 + (il2c_k_s0049d390(0) << 2);
        *(float*)(char*)v_l160_c = (float)(*(float*)(char*)v_l160_c * (float)(-1.0f));
    }
    v_l152_d = (int)(int)((int (__cdecl*)(...))(VectorOperator_s0049d390)&rw::math::fpu::operator+)((unsigned int)(int)&v_l136_b, (unsigned int)(int)Unchecked_idl0((unsigned int)(int)&v_l124, (unsigned int)(int)&v_l40, (unsigned int)(int)newTransform.rotation), (unsigned int)(int)newTransform.position);
    v_l28 = *(float*)(char*)v_l152_d;
    v_l24 = *(float*)((char*)v_l152_d + 4);
    v_l20_q = *(float*)((char*)v_l152_d + 8);
    ((TransformSource*)block)->SetPosition(*(const Vector3_s00b43d50*)&v_l28, true);
    return;
}
#pragma optimize("", on)

// The orientation counterpart of 0x0049d390: carries a child block's orientation from its parent's old frame
// into the new one. Lifted from retail's machine code, so it stays machine-shaped; byte-exact.
// cSPTransform as it arrives by value on the stack.
struct PlacementArgument_s0049d550 {
    int flags;
    float position[3];
    float scale;
    float rotation[9];
};
struct S9 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

#pragma optimize("y", off)
// @ 0x0049d550
extern "C" void __cdecl FUN_0049d550(int block, PlacementArgument_s0049d550 oldTransform, PlacementArgument_s0049d550 newTransform)
{
    int v_l112_16[9];
    int v_l76_q[9];
    int v_l40_h[9];
    int v_l184_11[9];
    int v_l148[9];
    int v_l268_10;
    int v_l264;
    int dead_0_12;
    int v_l256_71[9];
    int v_l220[9];
    int dead_1[10];
    v_l264 = (int)((int (__cdecl*)(...))&CopyRangeRet)((unsigned int)(int)&v_l184_11, (unsigned int)(block + 168), (unsigned int)(int)Matrix3_Transposed(&v_l148, oldTransform.rotation));
    *(S9*)(int)&v_l76_q = *(S9*)v_l264;
    *(S9*)(int)&v_l76_q = *(S9*)(int)(int)FUN_004a8e10((unsigned int)(int)&v_l220, (unsigned int)(int)&v_l76_q, (unsigned int)0);
    v_l268_10 = (int)((int (__cdecl*)(...))&CopyRangeRet)((unsigned int)(int)&v_l256_71, (unsigned int)(int)&v_l76_q, (unsigned int)(int)newTransform.rotation);
    *(S9*)(int)&v_l40_h = *(S9*)v_l268_10;
    FUN_004a8e10((unsigned int)(int)&v_l112_16, (unsigned int)(block + 240), (unsigned int)0);
    ((TransformSource*)block)->SetUserOrientation(*(cSPMatrix3_s0049_cfd0*)((int)&v_l112_16));
    ((TransformSource*)block)->SetOrientation(*(const cSPMatrix3_s0049_cfd0*)&v_l40_h, true);
    return;
}
#pragma optimize("", on)

// @ 0x0049d640
void cSPTransform_s00b43d50::TransformVector(Vector3_s00b43d50* out)
{
    if (mFlags & 2) {
        *out = FUN_0041daf0(*out, mRotation);
    }
    ScaleVector(out, mScale);
}

// @ 0x49d6b0
bool FUN_49d6b0(TransformSource* block, Vector3_s00b43d50 a, Vector3_s00b43d50 b,
                cSPEditorSkinManager_s0049_cfd0* skin, bool flag, float dist)
{
    struct V3Triv { float x, y, z; };
    struct M3Triv { float f[9]; };
    struct V3Read {
        float x, y, z;
        __forceinline float operator[](int i) const { return (&x)[i]; }
    };
    struct V3FromX {
        float x, y, z;
        __forceinline V3FromX(const Vector3X_cfd0& o) { x = o.x; y = o.y; z = o.z; }
    };
    struct H {
        static __forceinline void SetSomeVec(TransformSource* blk, Vector3Copy_cfd0 src) {
            *(V3Triv*)&blk->mSomeVec = *(V3Triv*)&src;
        }
    };

    Vector3_s00b43d50 p;
    int it = ViewAs449< SP::cSPEditorBlock >(block)->GetSymmetrySign();

    *(V3Triv*)&b = *(const V3Triv*)&Normalize_cfd0(b);
    Scratch<5>();
    if ((double)(float)::fabs((double)(*(const V3Read*)&b)[0]) < g_13f9428) {
        if (it != 0) {
            b[0] = (float)it * g_13f9428;
        } else {
            if (0.0f > b[0]) {
                b[0] = g_13ef56c;
            } else {
                b[0] = g_13f9428;
            }
        }
        *(V3Triv*)&b = *(const V3Triv*)&Normalize_cfd0(b);
        Scratch<5>();
    }

    float w;
    Vector3_s00b43d50 found;
    bool res = skin->PickSkin_Copy(0, *(Vector3Copy_cfd0*)&a, *(Vector3Copy_cfd0*)&b, &found, &p, 0, 0);
    w = VectorLength_cfd0(*(const Vector3_s00b43d50*)&V3FromX(SubVecX_cfd0(block->mPosition, found)));
    if (res && dist > w) {
        Scratch<1>();
        bool h = (it == 0);
        bool count = block->GetModel()->UsingSymmetry();
        if (!h) {
            block->GetModel()->FUN_4adc20(0);
        }

        H::SetSomeVec(block, *(Vector3Copy_cfd0*)&p);

        cSPMatrix3_s0049_cfd0 dst = block->mBaseOrientation;
        if (flag) {
            dst = FUN_49c140_Val(block, p);
        }

        block->GetModel()->FUN_4adc20(0);
        RepinBlockToTorso_cfd0(block, found, dst, false);
        block->GetModel()->FUN_4adc20(count);

        if (block->mFlags.test(0xf)) {
            float j = g_1485720;
            if (block->mFlags.test(0x22)) j = g_1485548;

            Vector3_s00b43d50 base;
            base = block->mPosition;
            cSPMatrix3_s0049_cfd0 t(block->mBaseOrientation);
            cSPMatrix3_s0049_cfd0 dir(block->mUserOrientation);
            bool key = FUN_498470_cfd0(block, &base, &t, &dir, 0, j, 0, 1);
            Scratch<9>();
            if (key) {
                if (flag) {
                    block->SetUserOrientation(dir);
                    Scratch<9>();
                } else {
                    *(M3Triv*)&t = *(M3Triv*)&block->mBaseOrientation;
                }
                RepinBlockToTorso_cfd0(block, base, t, false);
            }
        }

        TransformSource* axis = skin->GetBlockOnSkin(0, found);
        axis->AddChild(block);
        return true;
    }
    return false;
}

// @ 0x0049dca0
float ClampAndSetScale(TransformSource* block, float value, bool clamp)
{
    if (clamp) {
        float tmp = block->mMinUniformScale;
        if (tmp > value) value = block->mMinUniformScale;
        float t14 = block->mMaxUniformScale;
        if (value > t14) value = block->mMaxUniformScale;
    }
    block->SetUniformScale(value, 0);
    return value;
}

// Appends every symmetry-locked block of `block`'s pile to `list`; with `recurse` each member's own pile too.
// Returns whether anything was found. Lifted from retail's machine code; the unoptimized build's stack frame is
// spelled out as one struct.
#pragma pack(push, 1)
struct Frame_s0049dd20 {
    int result;
    char unused0[20];
    int child;
    int childSlot;
    char unused1[8];
    int current;
    int currentSlot;
    char unused2[2];
    unsigned char allocatorTag;
    unsigned char childFound;
    int index;
    int pileBegin;
    int pileEnd;
    char pileRest[12];
    char unused3[36];
    int count;
    char unused4[3];
    unsigned char found;
};
#pragma pack(pop)

// @ 0x0049dd20
extern "C" bool __cdecl FUN_0049dd20(int block, int list, int recurse)
{
    Frame_s0049dd20 frame;
    frame.found = 0;
    if (block != 0) {
        ((BlockVec_s0049_cfd0*)&frame.pileBegin)->BlockVec_s0049_cfd0::BlockVec_s0049_cfd0(*(const AllocTag_s0049_cfd0*)&frame.allocatorTag);
        ((C_00540470*)&frame.pileBegin)->FUN_00453770();
        ((BlockVec_s0049_cfd0*)&frame.pileBegin)->AssignFrom(*(const BlockVec_s0049_cfd0*)(block + 832));
        frame.count = frame.pileEnd - frame.pileBegin >> 2;
        frame.index = 0;
        for (; frame.index < frame.count; frame.index = frame.index + 1) {
            frame.currentSlot = frame.pileBegin + (frame.index << 2);
            frame.current = *(int*)frame.currentSlot;
            if (((TransformSource*)frame.current)->FUN_435c80()) {
                ((BlockVec_s0049_cfd0*)list)->push_back(*(TransformSource* const*)(frame.pileBegin + (frame.index << 2)));
                frame.found = 1;
            }
            if ((int)(unsigned char)recurse != 0) {
                frame.childSlot = frame.pileBegin + (frame.index << 2);
                frame.child = *(int*)frame.childSlot;
                frame.childFound = FUN_0049dd20(frame.child, list, (unsigned char)recurse);
                if ((int)frame.found == 0 && (int)frame.childFound == 0) {
                    frame.result = 0;
                } else {
                    frame.result = 1;
                }
                frame.found = (unsigned char)frame.result;
            }
        }
        ((BlockVec_s0049_cfd0*)&frame.pileBegin)->BlockVec_s0049_cfd0::~BlockVec_s0049_cfd0();
    }
    return *(bool*)&frame.found;
}

// The callers below use this spelling.
__declspec(noinline) bool FUN_49dd20(TransformSource* block, BlockVec_s0049_cfd0* out, bool b) { return FUN_0049dd20((int)block, (int)out, b); }

enum { kAxisX, kAxisY, kAxisZ };

// @ 0x0049de30
void FUN_49de30(cSPEditorBlock_s0049_de30* block, float newScale, float oldScale, PileList* blocks, bool flag)
{
    if (newScale != oldScale) {
    float fDelta = newScale - oldScale;
    int unused;   // reserved frame slot (unused local in the original)
    PileList pile((eastl::sp_vector_allocator_s0049_de30()));
    int num = (int)(blocks->mpEnd - blocks->mpBegin);
    for (int i = 0; i < num; i++) {
        if (!((cSPEditorBlock_s0049_de30*)(*blocks)[i])->mFlags.test(7)) {
            pile.erase(pile.mpBegin, pile.mpEnd);
            BuildPileList((*blocks)[i], &pile, 0);
            cSPVector3_s0049_de30 d;
            d = ((*blocks)[i]->mPrevPosition - block->mPrevPosition) / oldScale;
            {
                cSPVector3_s0049_de30 newPos;
                if (block->mFlags.test(7)) {
                    cSPVector3_s0049_de30 tmp;
                    tmp = d * Transposed(*(cSPMatrix3_s0049_de30*)&block->mPrevOrientation);
                    tmp[0] *= newScale;
                    tmp[1] *= oldScale;
                    tmp[2] *= newScale;
                    d = tmp * *(cSPMatrix3_s0049_de30*)&block->mOrientation;
                    newPos = block->mPosition + d;
                } else {
                    newPos = block->mPosition + d * newScale;
                }
                RepinBlockToTorso((*blocks)[i], newPos, *(cSPMatrix3_s0049_de30*)&(*blocks)[i]->mBaseOrientation, 0);
            }
        }
    }
    if (SP::EditorUtils::IsLimbConnected((SP::cSPEditorBlock_s004a_5970 *)block)) {
        cSPEditorBlock_s0049_de30* limb = GetLimbRoot(block);
        if (flag && limb) {
            if (!block->mFlags.test(7)) {
                if (limb->mFlags.test(7) || (limb->GetSymmetricBlock() && limb->GetSymmetricBlock()->mFlags.test(7))) {
                    cSPEditorLimbStructure_s0049_de30 a;
                    cSPEditorLimbStructure_s0049_de30 b;
                    a.BuildLimb(block, 0, 0);
                    if (block->GetLinkedBlock()) b.BuildLimb(block->GetLinkedBlock(), 0, 0);
                    a.FixAllJoints();
                    if (block->GetLinkedBlock()) {
                        b.FixAllJoints();
                        b.Clear();
                    }
                    a.Clear();
                }
            }
        }
        if (block->mFlags.test(0x2d) && !block->HasAnyBlockFlag()) {
            cSPVector3_s0049_de30 g = FUN_4a06c0(block);
            cSPVector3_s0049_de30 pos2;
            pos2 = block->mPosition;
            pos2.z = g.GetZ();
            ScratchSlots<11>();
            RepinBlockToTorso(block, pos2, *(cSPMatrix3_s0049_de30*)&block->mOrientation, 0);
            ScratchSlots<5>();
        }
    }
    }
}

#pragma optimize("y", off)
struct R_s0049e6a0 {
    static int __cdecl FUN_0049dd20(...);
};
struct C_00453eb0_s0049e6a0 { int FUN_00453eb0(); };
struct C_004accb0_s0049e6a0 { int FUN_004accb0(unsigned int); };
struct C_004accf0_s0049e6a0 { int FUN_004accf0(); };
#pragma pack(push, 1)
struct Fr0_0049e6a0 {
    int v_l116;
    int dead0[8];
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int dead1[1];
    int v_l44;
    int v_l40;
    float v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int dead2[2];
};
#pragma pack(pop)
struct S3_s0049e6a0 { int m0; int m1; int m2; };
struct S9_s0049e6a0 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };
// @ 0x0049e6a0
void SetBlockScale(cSPEditorBlock_s0049_de30* block, float scale, bool clamp, bool flag)
{
    Fr0_0049e6a0 fb;
    fb.v_l36 = block->mScale;
    fb.v_l52 = *(int*)&block->mEditorModel;
    fb.v_l28 = fb.v_l52;
    if (fb.v_l28 != 0) {
        fb.v_l56 = fb.v_l28 + 4;
        fb.v_l116 = *(int*)((char*)fb.v_l56 + 4) + 1;
        *(int*)((char*)fb.v_l56 + 4) = *(int*)((char*)fb.v_l56 + 4) + 1;
    }
    fb.v_l60 = fb.v_l28;
    fb.v_l32 = (int)((SP::cSPEditorModel*)((C_004accf0_s0049e6a0*)fb.v_l60))->GetBlockCount();
    fb.v_l40 = 0;
    for (; fb.v_l40 < fb.v_l32; fb.v_l40 = fb.v_l40 + 1) {
        fb.v_l64 = fb.v_l28;
        fb.v_l44 = (int)((SP::cSPEditorModel*)((C_004accb0_s0049e6a0*)fb.v_l64))->GetBlock((unsigned int)((unsigned int)fb.v_l40));
        *(S3_s0049e6a0*)(fb.v_l44 + 84) = *(S3_s0049e6a0*)(fb.v_l44 + 72);
        *(S9_s0049e6a0*)(fb.v_l44 + 132) = *(S9_s0049e6a0*)(fb.v_l44 + 96);
        *(S9_s0049e6a0*)(fb.v_l44 + 204) = *(S9_s0049e6a0*)(fb.v_l44 + 168);
    }
    *(float*)&scale = (float)ClampAndSetScale((TransformSource *)block, scale, (bool)((unsigned int)(unsigned char)clamp));
    FUN_49de30((cSPEditorBlock_s0049_de30 *)block, scale, (float)fb.v_l36, (mig5ac950::PileList *)((int)block + 832), (bool)((unsigned int)(unsigned char)flag));
    fb.v_l24 = 0;
    fb.v_l20 = 0;
    fb.v_l16 = 0;
    fb.v_l68 = *(int*)&block->mLinkedBlock;
    if (fb.v_l68 != 0) {
        fb.v_l72 = *(int*)&block->mEditorModel;
        if ((int)(unsigned char)(int)((SP::cSPEditorModel*)fb.v_l72)->UsingSymmetry() != 0) {
            fb.v_l76 = *(int*)&block->mLinkedBlock;
            if ((int)(unsigned char)(int)R_s0049e6a0::FUN_0049dd20((unsigned int)fb.v_l76, (unsigned int)&fb.v_l24, 0) != 0) {
                fb.v_l80 = *(int*)&block->mLinkedBlock;
                FUN_49de30((cSPEditorBlock_s0049_de30 *)((unsigned int)fb.v_l80), scale, (float)fb.v_l36, (mig5ac950::PileList *)((unsigned int)&fb.v_l24), (bool)((unsigned int)(unsigned char)flag));
            }
        }
    }
    ((C_00453eb0_s0049e6a0*)(int)&fb.v_l24)->FUN_00453eb0();
    if (fb.v_l28 != 0) {
        ((EA::RefCountTemplate<int>*)(fb.v_l28 + 4))->Release();
    }
}
#pragma optimize("", on)

// @ 0x0049e880
cSPMatrix3_s0049_de30 FUN_49e880(cSPEditorBlock_s0049_de30* block, cSPMatrix3_s0049_de30 m)
{
    struct H { static __forceinline float Add3(float a, float b, float c) { return (a + b) + c; } };
    cSPMatrix3_s0049_de30 mat(m);
    Vec3_s0049_de30 q, g, m2;
    int l, z, k;
    ViewAs449< Blk_s0044_bcf0 >(block)->C0e0(k, l, z);
    m2 = ((Vec3_s0049_de30*)&m)[z];
    g = ((Vec3_s0049_de30*)&m)[l];
    q = ((Vec3_s0049_de30*)&m)[k];
    ((float*)&m2)[k] = 0.0f;
    ((float*)&g)[k] = 0.0f;
    g = normalized_safe(g);
    m2 = normalized_safe(m2);
    if (H::Add3(m2.x * m2.x, m2.y * m2.y, m2.z * m2.z) > 0.9f && H::Add3(g.x * g.x, g.y * g.y, g.z * g.z) > 0.9f) {
        switch (k) {
        case kAxisX: q = normalized_safe(Cross(g, m2)); break;
        case kAxisY: q = normalized_safe(Cross(m2, g)); break;
        case kAxisZ: q = normalized_safe(Cross(m2, g)); break;
        }
        switch (z) {
        case kAxisX: m2 = normalized_safe(Cross(g, q)); break;
        case kAxisY: m2 = normalized_safe(Cross(g, q)); break;
        case kAxisZ:
            m2 = (l < k) ? normalized_safe(Cross(g, q)) : normalized_safe(Cross(q, g));
            break;
        }
        ((Vec3_s0049_de30*)&m)[k] = q;
        ((Vec3_s0049_de30*)&m)[l] = g;
        ((Vec3_s0049_de30*)&m)[z] = m2;
        ScratchSlots<20>();
        return cSPMatrix3_s0049_de30(m);
    } else {
        return cSPMatrix3_s0049_de30(g_DefaultMatrix);
    }
}

// @ 0x0049ec40
void FUN_49ec40(cSPEditorBlock_s0049_de30* block, cSPVector3_s0049_de30* out, cSPMatrix3_s0049_de30* orient, cSPMatrix3_s0049_de30* mat, bool flag)
{
    if (flag) {
        FUN_4942b0(block, *out, *orient, block->mPosition, true, false);
        ScratchSlots<11>();
        *mat = FUN_49e880(block, *mat);
    }
    (*out)[0] = 0.0f;
}

// ---- items of slice s0049ecf0 (lifted byte-exact) begin
#pragma pack(push, 1)
struct Fr0_0049ecf0 {
    int v_l388;
    int v_l384;
    int v_l380;
    int v_l376;
    int v_l372;
    int v_l368;
    int v_l364;
    int v_l360;
    int v_l356;
    int v_l352;
    int v_l348;
    int v_l344;
    int v_l340;
    int v_l336[9];
    int v_l300[3];
    int v_l288[3];
    int v_l276[3];
    int v_l264[9];
    int v_l228[9];
    int v_l192[9];
    float v_l156;
    float v_l152;
    float v_l148;
    float v_l144;
    float v_l140;
    float v_l136;
    int v_l132;
    int v_l128[9];
    int v_l92[3];
    int v_l80;
    int v_l76[9];
    int v_l40[9];
};
#pragma pack(pop)
struct S9_s0049ecf0 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };
struct C_004098a0_s0049ecf0 { __forceinline void FUN_004098a0(unsigned int src) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(*SamePointer<const Vec3_s00cb2770>(src)); } };
struct C_0041cb40_s0049ecf0 { __forceinline void FUN_0041cb40(unsigned int src) { SameObject<Matrix33>(*this).Assign(*SamePointer<const Matrix33>(src)); } };
struct C_00448e90_s0049ecf0 { int FUN_00448e90(unsigned int, unsigned int); };
struct C_00449420_s0049ecf0 { void FUN_00449420(unsigned int, unsigned int); };
int __cdecl FUN_0041daf0(unsigned int, unsigned int, unsigned int);
int __cdecl FUN_0041db10(unsigned int, unsigned int, unsigned int);
int __cdecl FUN_0041dc10(unsigned int, unsigned int, unsigned int);
__forceinline int FUN_0041ded0(unsigned int a0, unsigned int a1) { return SameFunction<int (*)(unsigned int, unsigned int)>(&::Matrix3_Transposed)(a0, a1); }  // 0x0041ded0
// ---- items of slice s0049ecf0 end

// @ 0x0049ecf0
extern "C" void __cdecl FUN_0049ecf0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    Fr0_0049ecf0 fb;
    ((C_0041cb40_s0049ecf0*)(int)&fb.v_l40)->FUN_0041cb40((unsigned int)(a4 + 168));
    ((C_004098a0_s0049ecf0*)(int)&fb.v_l92)->FUN_004098a0((unsigned int)(a4 + 72));
    ((C_0041cb40_s0049ecf0*)(int)&fb.v_l128)->FUN_0041cb40((unsigned int)(a4 + 168));
    fb.v_l340 = (int)FUN_0041ded0((unsigned int)(int)&fb.v_l228, (unsigned int)(int)&fb.v_l128);
    *(S9_s0049ecf0*)(int)&fb.v_l128 = *(S9_s0049ecf0*)fb.v_l340;
    fb.v_l344 = (int)CopyRangeRet((void *)((unsigned int)(int)&fb.v_l264), (void *)((unsigned int)(int)&fb.v_l128), (void *)((unsigned int)(int)&a24));
    *(S9_s0049ecf0*)(int)&fb.v_l76 = *(S9_s0049ecf0*)fb.v_l344;
    ((C_00448e90_s0049ecf0*)a4)->FUN_00448e90((unsigned int)(int)&a12, (unsigned int)1);
    ((C_00449420_s0049ecf0*)a4)->FUN_00449420((unsigned int)(int)&a24, (unsigned int)1);
    fb.v_l80 = (*(int*)((char*)a8 + 4) - *(int*)a8) >> 2;
    fb.v_l132 = 0;
    for (; fb.v_l132 < fb.v_l80; fb.v_l132 = fb.v_l132 + 1) {
        fb.v_l348 = (int)((int)*(int*)a8 + (fb.v_l132 << 2));
        fb.v_l352 = (int)*(int*)fb.v_l348;
        fb.v_l356 = (int)FUN_0041db10((unsigned int)(int)&fb.v_l276, (unsigned int)(fb.v_l352 + 72), (unsigned int)(int)&fb.v_l92);
        fb.v_l144 = *(float*)fb.v_l356;
        fb.v_l140 = *(float*)((char*)fb.v_l356 + 4);
        fb.v_l136 = *(float*)((char*)fb.v_l356 + 8);
        fb.v_l360 = (int)FUN_0041dc10((unsigned int)(int)&fb.v_l300, (unsigned int)(a4 + 72), (unsigned int)(int)FUN_0041daf0((unsigned int)(int)&fb.v_l288, (unsigned int)(int)&fb.v_l144, (unsigned int)(int)&fb.v_l76));
        fb.v_l156 = *(float*)fb.v_l360;
        fb.v_l152 = *(float*)((char*)fb.v_l360 + 4);
        fb.v_l148 = *(float*)((char*)fb.v_l360 + 8);
        fb.v_l364 = (int)((int)*(int*)a8 + (fb.v_l132 << 2));
        fb.v_l368 = (int)*(int*)fb.v_l364;
        fb.v_l372 = (int)CopyRangeRet((void *)((unsigned int)(int)&fb.v_l336), (void *)((unsigned int)(fb.v_l368 + 168)), (void *)((unsigned int)(int)&fb.v_l76));
        *(S9_s0049ecf0*)(int)&fb.v_l192 = *(S9_s0049ecf0*)fb.v_l372;
        fb.v_l376 = (int)((int)*(int*)a8 + (fb.v_l132 << 2));
        fb.v_l380 = (int)*(int*)fb.v_l376;
        ((C_00449420_s0049ecf0*)fb.v_l380)->FUN_00449420((unsigned int)(int)&fb.v_l192, (unsigned int)1);
        fb.v_l384 = (int)((int)*(int*)a8 + (fb.v_l132 << 2));
        fb.v_l388 = (int)*(int*)fb.v_l384;
        ((C_00448e90_s0049ecf0*)fb.v_l388)->FUN_00448e90((unsigned int)(int)&fb.v_l156, (unsigned int)1);
    }
    return;
}

// @ 0x0049ef80
void FUN_49ef80(cSomeTracker* self, cSPVector3* vecs)
{
    for (int i = 0; i < 3; i++) {
        self->AddVector(vecs[i]);
    }
    ScratchSlots<4>();
}

// @ 0x0049efc0
void MoveBlocks(cSPEditorBlock_s0049_efc0* root, Vector3T_s0049_efc0 oldPos, Vector3T_s0049_efc0 newPos, Matrix33T_s0049_efc0 oldRot, Matrix33T_s0049_efc0 newRot, BlockVec_s0049_efc0* blocks)
{
    Matrix3L invOld = Inverse(oldRot);
    Matrix3L deltaRot = invOld * newRot;
    bool haveSocket = false;
    Vector3T_s0049_efc0 socketPos(kZeroVector_s0049_efc0);
    if (root->mpSocketConnectorModel) {
        socketPos = root->mpSocketConnectorModel->mOffset;
        haveSocket = true;
    }
    BlockVecX processed((EditorAllocTag()));
    int nBlocks = blocks->size();
    for (int i = 0; i < nBlocks; i++) {
        cSPEditorBlock_s0049_efc0* block = (*blocks)[i];
        if (eastl::find_s0049_efc0(processed.begin(), processed.end(), (*blocks)[i]) != processed.end())
            continue;
        if (ViewAs449< SP::cSPEditorBlock >(root)->GetSymmetrySign() == 0 && block->mpSymmetricBlock) {
            if (eastl::find_s0049_efc0(blocks->begin(), blocks->end(), (cSPEditorBlock_s0049_efc0*)block->mpSymmetricBlock) != blocks->end()) {
                processed.push_back(BlockRef_s0049_efc0((cSPEditorBlock_s0049_efc0*)block->mpSymmetricBlock));
                ScratchSlots<2>();
            }
        }
        cSPVector3_s0049_efc0 curPos(block->mPosition);
        if (haveSocket && block->mFlags.test(12)) {
            block->SetPosition(socketPos, true);
        } else {
            cSPVector3_s0049_efc0 local = (curPos - oldPos) * deltaRot;
            block->SetPosition(cSPVector3_s0049_efc0(newPos + local), true);
            cSPVector3_s0049_efc0 unused = local * Inverse(newRot);
            block->SetOrientation(cSPMatrix3_s0049_efc0(block->mOrientation * deltaRot), true);
        }
        cSPVector3_s0049_efc0 shift = block->mPosition - curPos;
        BlockVec_s0049_efc0 pile;
        BuildPileList(block, &pile, 0);
        for (int j = 0, cnt = pile.size(); j < cnt; j++) {
            cSPEditorBlock_s0049_efc0* child = pile[j];
            curPos = child->mPosition;
            if (block->mFlags.test(12)) {
                child->SetPosition(cSPVector3_s0049_efc0(curPos + shift), false);
            } else {
                cSPVector3_s0049_efc0 local = (curPos - oldPos) * deltaRot;
                child->SetOrientation(cSPMatrix3_s0049_efc0(child->mOrientation * deltaRot), false);
                child->SetPosition(cSPVector3_s0049_efc0(newPos + local), true);
            }
        }
        BlockVec_s0049_efc0 mirrorPile;
        if (block->mpSymmetricBlock && ((SP::cSPEditorModel*)block->mpEditorModel.operator->())->UsingSymmetry()
            && GetSymmetricPile(block->mpSymmetricBlock, &mirrorPile, true)) {
            for (int k = 0, cnt = mirrorPile.size(); k < cnt; k++) {
                cSPEditorBlock_s0049_efc0* child = mirrorPile[k];
                curPos = child->mPosition;
                if (block->mFlags.test(12)) {
                    child->SetPosition(cSPVector3_s0049_efc0(curPos + Mirror(shift)), false);
                } else {
                    cSPVector3_s0049_efc0 local = (curPos - Mirror(oldPos)) * MirrorMatrix(deltaRot, 0);
                    child->SetOrientation(cSPMatrix3_s0049_efc0(child->mOrientation * MirrorMatrix(deltaRot, 0)), false);
                    child->SetPosition(cSPVector3_s0049_efc0(Mirror(newPos) + local), true);
                }
            }
        }
    }
    ScratchSlots<12>();
}

// The types as RepinBlockToTorso uses them. Vectors and matrices passed by value go through a small inline copy
// that calls the out-of-line base copy (0x004098a0, 0x0041cb40); the parent is a counted pointer, read through
// its conversion and arrow operators; the list of touched blocks is a vector built in place.
template <class T> struct Ptr_s0049_fbd0 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct VecArg_s0049_fbd0 : cSPVector3_s0049_fbd0 {
    VecArg_s0049_fbd0(const Vector3T_s0049_fbd0& v) : cSPVector3_s0049_fbd0(v) {}
    VecArg_s0049_fbd0(const VecArg_s0049_fbd0& v) : cSPVector3_s0049_fbd0(v) {}
};
struct MatArg_s0049_fbd0 : cSPMatrix3_s0049_fbd0 {
    MatArg_s0049_fbd0(const Matrix33T_s0049_fbd0& m) : cSPMatrix3_s0049_fbd0(m) {}
    MatArg_s0049_fbd0(const MatArg_s0049_fbd0& m) : cSPMatrix3_s0049_fbd0(m) {}
};
struct AllocTag_s0049_fbd0 { AllocTag_s0049_fbd0() {} };
struct VecAlloc_s0049_fbd0 {
    int mPair[2];
    VecAlloc_s0049_fbd0(const AllocTag_s0049_fbd0& tag);                        // 0x00429360
};
struct TouchedVec_s0049_fbd0 {
    cSPEditorBlock_s0049_fbd0** mpBegin;
    cSPEditorBlock_s0049_fbd0** mpEnd;
    cSPEditorBlock_s0049_fbd0** mpCapacity;
    VecAlloc_s0049_fbd0 mAllocator;
    TouchedVec_s0049_fbd0(const AllocTag_s0049_fbd0& tag = AllocTag_s0049_fbd0()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(tag) {}
    ~TouchedVec_s0049_fbd0();                                                   // 0x00453eb0
};
struct BlockView_s0049_fbd0 : cSPEditorBlock_s0049_fbd0 {
    void SetUserOrientation(MatArg_s0049_fbd0 m);                               // 0x0043ffa0
};
void MoveChildren_s0049_fbd0(cSPEditorBlock_s0049_fbd0* block, VecArg_s0049_fbd0 oldPos, VecArg_s0049_fbd0 newPos, MatArg_s0049_fbd0 oldMat,
                             MatArg_s0049_fbd0 newMat, void* list);                                      // 0x0049efc0
void MoveChildren_s0049_fbd0(cSPEditorBlock_s0049_fbd0* block, Vector3T_s0049_fbd0 oldPos, Vector3T_s0049_fbd0 newPos, MatArg_s0049_fbd0 oldMat,
                             MatArg_s0049_fbd0 newMat, void* list);                                      // 0x0049efc0
bool CollectLimb_s0049_fbd0(cSPEditorBlock_s0049_fbd0* block, TouchedVec_s0049_fbd0* list, int a);         // 0x0049dd20
#define PARENT(b) (*(Ptr_s0049_fbd0<cSPEditorBlock_s0049_fbd0>*)&(b)->mParent)

// @ 0x0049fbd0
// Moves a block to a new position and orientation and carries its children along; when the model uses symmetry
// and the parent's limb can be collected, the parent's children are moved from the parent's old placement too.
void RepinBlockToTorso(cSPEditorBlock_s0049_fbd0* block, cSPVector3_s0049_fbd0 t, cSPMatrix3_s0049_fbd0 r, bool flag)
{
    cSPVector3_s0049_fbd0 oldPos(block->mPosition);
    cSPMatrix3_s0049_fbd0 oldMat(block->mOrientation);
    Mat3Id parentMat;
    Vector3T_s0049_fbd0 parentPos;
    if (PARENT(block)) {
        parentPos = PARENT(block)->mPosition;
        *(Matrix33T_s0049_fbd0*)&parentMat = PARENT(block)->mOrientation;
    }
    block->FUN_448e90(&t, 1);
    if (flag) {
        ((BlockView_s0049_fbd0*)block)->SetUserOrientation(r);
        block->FUN_449420(&block->mTorsoMat, 1);
    } else {
        block->FUN_449420(&r, 1);
    }
    MoveChildren_s0049_fbd0(block, *(VecArg_s0049_fbd0*)&oldPos, *(VecArg_s0049_fbd0*)&block->mPosition, *(MatArg_s0049_fbd0*)&oldMat, *(MatArg_s0049_fbd0*)&block->mOrientation, &block->mChildren);
    TouchedVec_s0049_fbd0 touched;
    if (PARENT(block)) {
        if (block->GetEditorModel()->UsingSymmetry()) {
            if (CollectLimb_s0049_fbd0(PARENT(block), &touched, 0)) {
                MoveChildren_s0049_fbd0(PARENT(block), parentPos, PARENT(block)->mPosition,
                                        *(MatArg_s0049_fbd0*)&parentMat, *(MatArg_s0049_fbd0*)&PARENT(block)->mOrientation, &touched);
            }
        }
    }
    ScratchSlots<5>();      // the vector destructor (0x00453eb0) is inline in retail but not expanded here: its locals stay reserved
}
#undef PARENT

// ---- items of slice s0049fee0 (lifted byte-exact) begin
struct C_00425990_s0049fee0 { __forceinline int FUN_00425990() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); return 0; } };
struct C_00488850_s0049fee0 { void FUN_00488850(); };
struct C_00488900_s0049fee0 { void FUN_00488900(); };
struct C_00489ae0_s0049fee0 { void FUN_00489ae0(); };
extern "C" void __cdecl FUN_004a0020(...);
// ---- items of slice s0049fee0 end

// @ 0x0049fee0
extern "C" void __cdecl FUN_0049fee0(int a4, int a8)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int dead_0_15[2];
    int v_l28;
    int v_l32;
    int dead_3[3];
    int v_l144_42;
    unsigned char v_l137_10;
    int v_l136_61;
    int v_l132_d;
    int dead_2_17;
    int v_l124_19[15];
    int dead_1[8];
    v_l24 = 0;
    v_l20_q = 0;
    v_l16_i = 0;
    FUN_004a0020((unsigned int)a4, (unsigned int)(int)&v_l24, (unsigned int)(int)(unsigned char)a8);
    v_l32 = 0;
    v_l28 = v_l20_q - v_l24 >> 2;
    for (; v_l32 < v_l28; v_l32 = v_l32 + 1) {
        v_l132_d = v_l24 + (v_l32 << 2);
        if (il2c_k((unsigned int)11) < (unsigned int)60) {
            v_l136_61 = (int)*(int*)((char*)*(int*)v_l132_d + (int)(il2c_k((unsigned int)11) >> 5) * 4 + 3528);
            v_l137_10 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)11) % (unsigned int)32)) & v_l136_61));
        } else {
            v_l137_10 = (unsigned char)0;
        }
        if ((int)v_l137_10 != 0) {
            ((C_00488850_s0049fee0*)(int)&v_l124_19)->FUN_00488850();
            ((SP::cSPEditorLimbStructure_s0048_8600*)(int)&v_l124_19)->BuildLimb((SP::cSPEditorBlock_s0048_8600*)(unsigned int)*(int*)((char*)v_l24 + v_l32 * 4), false, false);
            ((C_00489ae0_s0049fee0*)(int)&v_l124_19)->FUN_00489ae0();
            ((SP::cSPEditorLimbStructure_s0048_8600*)(int)&v_l124_19)->Clear();
            ((C_00488900_s0049fee0*)(int)&v_l124_19)->FUN_00488900();
        }
    }
    v_l144_42 = v_l24;
    for (; (unsigned int)v_l144_42 < (unsigned int)v_l20_q; v_l144_42 = v_l144_42 + 4) {
    }
    ((C_00425990_s0049fee0*)(int)&v_l24)->FUN_00425990();
    return;
}

// @ 0x004a0020
void GetAllLimbs(cSPEditorBlock_s0049_fbd0* block, LimbVec<cSPEditorBlock_s0049_fbd0*>* out, bool unique)
{
    struct EmptyAlloc {
        __forceinline EmptyAlloc() {}
    };
    struct Pad3Base {
        __forceinline ~Pad3Base() { ScratchSlots<3>(); }
    };
    struct V : Pad3Base, LimbVec<cSPEditorBlock_s0049_fbd0*> {
        __forceinline V(const EmptyAlloc& a = EmptyAlloc()) : LimbVec<cSPEditorBlock_s0049_fbd0*>(*(char*)&a) {}
        __forceinline void PushBack(cSPEditorBlock_s0049_fbd0* const& val) {
            push_back(val);
            ScratchSlots<2>();
        }
        __forceinline cSPEditorBlock_s0049_fbd0** Begin() { return b; }
        __forceinline cSPEditorBlock_s0049_fbd0** End() { return e; }
    };
    struct H {
        static __forceinline void PushBack(LimbVec<cSPEditorBlock_s0049_fbd0*>* vec, cSPEditorBlock_s0049_fbd0* const& val) {
            vec->push_back(val);
            ScratchSlots<2>();
        }
        static __forceinline LimbVec<cSPEditorBlock_s0049_fbd0*>* Children(cSPEditorBlock_s0049_fbd0* const& b) {
            return &b->mChildren;
        }
        static __forceinline cSPEditorBlock_s0049_fbd0* Get(cSPEditorBlock_s0049_fbd0* const& b) {
            return b;
        }
        static __forceinline cSPEditorBlock_s0049_fbd0* Parent(cSPEditorBlock_s0049_fbd0* b) {
            return b->mParent;
        }
        static __forceinline cSPEditorBlock_s0049_fbd0** Find(cSPEditorBlock_s0049_fbd0** first, cSPEditorBlock_s0049_fbd0** last, cSPEditorBlock_s0049_fbd0* const& val) {
            cSPEditorBlock_s0049_fbd0* t;
            {
                cSPEditorBlock_s0049_fbd0** it = first;
                while (it != last && *it != (t = val)) ++it;
                return it;
            }
        }
    };
    V y;
    cSPEditorBlock_s0049_fbd0* v = FUN_4a5a70(block->GetEditorModel());
    while (v) {
        y.PushBack(v);
        v = FUN_4a5970(v);
    }
    V p;
    int fb = 0;
    int u = y.e - y.b;
    for (; fb < u; fb++) {
        LimbVec<cSPEditorBlock_s0049_fbd0*>* f = H::Children(*y.at(fb));
        int verts = 0;
        int factors = f->e - f->b;
        for (; verts < factors; verts++) {
            if (H::Get(*f->at(verts))->mFlags.test(0xb)) {
                if (!unique || H::Find(p.Begin(), p.End(), *f->at(verts)) == p.End()) {
                    H::PushBack(out, H::Get(*f->at(verts)));
                    if (unique) {
                        p.PushBack(H::Parent(H::Get(*f->at(verts))));
                    }
                }
            }
        }
    }
}

// @ 0x004a02b0
void FUN_4a02b0(cSPEditorBlock_s0049_fbd0* block, cSPVector3_s0049_fbd0 p, cSPVector3_s0049_fbd0 q)
{
    struct V3Sub : cSPVector3_s0049_fbd0 {
        __forceinline V3Sub(const cSPVector3_s0049_fbd0& o) : cSPVector3_s0049_fbd0(o) {}
    };
    struct M3Sub : cSPMatrix3_s0049_fbd0 {
        __forceinline M3Sub(const Matrix33T_s0049_fbd0& o) : cSPMatrix3_s0049_fbd0(o) {}
    };
    struct H {
        static __forceinline void Pad1() { unsigned s[1]; }
        static __forceinline void Pad5() { unsigned s[5]; }
        static __forceinline void CopyV(Vector3T_s0049_fbd0& dst, const Vector3T_s0049_fbd0& r) {
            dst.x = r.x;
            dst.y = r.y;
            dst.z = r.z;
        }
        static __forceinline float Add3(float a, float b, float c) {
            return (a + b) + c;
        }
        static __forceinline cSPEditorBlock_s0049_fbd0* Deref(cSPEditorBlock_s0049_fbd0** p) {
            return *p;
        }
    };
    cSPVector3_s0049_fbd0 lo(block->mPosition);
    float vec = VectorLength(&Vector3T_s0049_fbd0(*FUN_41db10(&Vector3T_s0049_fbd0(), &p, &lo)));
    H::Pad1();
    float scale = VectorLength(&Vector3T_s0049_fbd0(*FUN_41db10(&Vector3T_s0049_fbd0(), &q, &lo)));
    H::Pad1();
    Vector3T_s0049_fbd0 position;
    Vector3_Normalize(&position, &Vector3T_s0049_fbd0(*FUN_41db10(&Vector3T_s0049_fbd0(), &p, &lo)));
    H::Pad5();
    LimbVec<cSPEditorBlock_s0049_fbd0*>* min = &block->mChildren;
    int amts = 0;
    int amount = min->e - min->b;
    for (; amts < amount; amts++) {
        cSPEditorBlock_s0049_fbd0* v = H::Deref(min->at(amts));
        cSPVector3_s0049_fbd0 w;
        if (v->mFlags.test(0xc)) {
            *(PodVec*)&w = *(PodVec*)&q;
            typedef void (__cdecl *OrigFn)(cSPEditorBlock_s0049_fbd0*, cSPVector3_s0049_fbd0, cSPMatrix3_s0049_fbd0, bool);
            typedef void (__cdecl *SubFn)(cSPEditorBlock_s0049_fbd0*, V3Sub, M3Sub, bool);
            ((SubFn)(OrigFn)&RepinBlockToTorso)(v, w, v->mTorsoMat, false);
        } else if (block->mFlags.test(0xa)) {
            cSPVector3_s0049_fbd0 loVal(v->mPosition);
            Vector3T_s0049_fbd0 rngs(*FUN_41db10(&Vector3T_s0049_fbd0(), &loVal, &lo));
            float num = H::Add3(rngs.x * position.x, rngs.y * position.y, rngs.z * position.z);
            float mn = num / vec;
            float vmax = mn * scale;
            float vmin = vmax - num;
            cSPVector3_s0049_fbd0 pts2(*FUN_41dca0(&Vector3T_s0049_fbd0(), &position, &vmin));
            H::CopyV(w, *FUN_41dc10(&Vector3T_s0049_fbd0(), &loVal, &pts2));
            RepinBlockToTorso(v, w, cSPMatrix3_s0049_fbd0(*(const Mat3B*)&v->mTorsoMat), false);
        }
    }
}

// The unoptimized build's stack frame for the function below, spelled out as one struct so the slots are
// retail's (the local order does not then depend on their names).
#pragma pack(push, 1)
struct LimbPlaneFrame_s004a06c0 {
    Vector3T_s0049_fbd0* difference;
    Vector3T_s0049_fbd0* blockPosition;
    char unused0[3];
    unsigned char hasFlag31;
    int flagWord31;
    cSPEditorModel_s0049_fbd0* model;
    cSPEditorModel_s0049_fbd0* modelTest;
    char unused1[3];
    unsigned char hasFlag20;
    int flagWord20;
    float differenceValue[3];
    float boxStorage[6];
    float box[3];
    float position[3];
    float height;
};
#pragma pack(pop)
template<class T> __forceinline bool NotZero_s004a06c0(T v) { return v != 0; }
template<class T> __forceinline T Constant_s004a06c0(T v) { return v; }

// @ 0x004a06c0
#pragma optimize("y", off)
Vector3T_s0049_fbd0* FUN_4a06c0(Vector3T_s0049_fbd0* ret, cSPEditorBlock_s0049_fbd0* block)
{
    LimbPlaneFrame_s004a06c0 frame;
    if (block == 0) {
        ret->x = 0.0f;
        ret->y = 0.0f;
        ret->z = 0.0f;
        return ret;
    } else {
        if (Constant_s004a06c0(20u) < 60u) {
            frame.flagWord20 = ((int*)&block->mFlags)[Constant_s004a06c0(20u) >> 5];
            frame.hasFlag20 = NotZero_s004a06c0((1 << (Constant_s004a06c0(20u) % 32u)) & frame.flagWord20);
        } else {
            frame.hasFlag20 = 0;
        }
        if (frame.hasFlag20) {
            frame.height = 0.05f;
            frame.modelTest = block->mEditorModel;
            if (frame.modelTest != 0) {
                frame.model = block->mEditorModel;
                frame.height = frame.model->GetBounds() / 20.0f;
            }
            ret->x = 0.0f;
            ret->y = 0.0f;
            ret->z = frame.height;
            return ret;
        } else {
            if (Constant_s004a06c0(31u) < 60u) {
                frame.flagWord31 = ((int*)&block->mFlags)[Constant_s004a06c0(31u) >> 5];
                frame.hasFlag31 = NotZero_s004a06c0((1 << (Constant_s004a06c0(31u) % 32u)) & frame.flagWord31);
            } else {
                frame.hasFlag31 = 0;
            }
            if (frame.hasFlag31) {
                frame.blockPosition = (Vector3T_s0049_fbd0*)&block->mPosition;
                frame.position[0] = frame.blockPosition->x;
                frame.position[1] = frame.blockPosition->y;
                frame.position[2] = frame.blockPosition->z;
                frame.difference = (Vector3T_s0049_fbd0*)block->GetBBox(frame.boxStorage, 0, 0, 0);
                frame.box[0] = frame.difference->x;
                frame.box[1] = frame.difference->y;
                frame.box[2] = frame.difference->z;
                Vector3T_s0049_fbd0* result = FUN_41db10((Vector3T_s0049_fbd0*)frame.differenceValue,
                    (Vector3T_s0049_fbd0*)frame.position, (Vector3T_s0049_fbd0*)frame.box);
                ret->x = result->x;
                ret->y = result->y;
                ret->z = result->z;
                return ret;
            } else {
                ret->x = 0.0f;
                ret->y = 0.0f;
                ret->z = 0.0f;
                return ret;
            }
        }
    }
}
#pragma optimize("", on)

// The types as SnapConnectors uses them: vectors are passed by value through the inline base copy, a vector
// copies and assigns from the base type through its own constructor and operator=, and the socket connector is
// read through an accessor.
struct Vec3_s004a_0900 : Vector3T_s0049_fbd0 {
    Vec3_s004a_0900() {}
    Vec3_s004a_0900(const Vector3T_s0049_fbd0& v) { x = v.x; y = v.y; z = v.z; }
    Vec3_s004a_0900& operator=(const Vector3T_s0049_fbd0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct SocketRef_s004a_0900 {
    void* mpObject;
    operator void*() const { return mpObject; }
};
struct BlockView_s004a_0900 : cSPEditorBlock_s0049_fbd0 {
    void* GetSocketConnector() { return *(SocketRef_s004a_0900*)&mSocketConnector; }
};
void* FindConnector_s004a_0900(cSPEditorBlock_s0049_fbd0* block, void* p2, Vector3T_s0049_fbd0 a, Vector3T_s0049_fbd0 b, Vector3T_s0049_fbd0* out);   // 0x004a3dc0
Vector3T_s0049_fbd0 Sub_s004a_0900(const Vector3T_s0049_fbd0& a, const Vector3T_s0049_fbd0& b); // 0x0041db10

// @ 0x004a0900
// Looks for a connector to snap the block to. When one is found (and it is not the socket the block already
// uses) the block is attached and *out gets the block's position less the snap offset; with the same socket
// *out gets the default vector. Without a connector a block with flag 12 is detached. Returns whether one
// was found. The local names give retail's stack slots: the unoptimized build orders locals by a hash of
// their names.
namespace SP { namespace EditorUtils {
bool SnapConnectors(cSPEditorBlock_s0049_fbd0* block, void* p2, cSPVector3_s0049_fbd0 a, cSPVector3_s0049_fbd0 b, Vector3T_s0049_fbd0* out)
{
    cSPEditorModel_s0049_fbd0* pModel = block->mEditorModel;
    bool snapped = false;
    Vec3_s004a_0900 oldPos(block->mPosition);
    Vector3T_s0049_fbd0 delta;
    void* connector = FindConnector_s004a_0900(block, p2, a, b, &delta);
    if (connector == 0 && block->mFlags.test(0xc)) {
        FUN_4a1070(block);
    } else if (connector != 0) {
        snapped = true;
        if (connector != ((BlockView_s004a_0900*)block)->GetSocketConnector()) {
            FUN_4a29a0(block, p2, connector);
            *(Vec3_s004a_0900*)out = Sub_s004a_0900(block->mPosition, delta);
        } else {
#define g_vec015d64d8 (*(PodVec*)&kZeroVector)
            *(PodVec*)out = g_vec015d64d8;
        }
    }
    return snapped;
}
}}  // namespace SP::EditorUtils

// @ 0x004a0ac0
bool FUN_4a0ac0(cSPEditorModel_s0049_fbd0* model)
{
    bool h = 0;
    int v1 = 0;
    int idx = model->GetBlockCount();
    for (; v1 < idx; v1++) {
        cSPEditorBlock_s0049_fbd0* p1 = (cSPEditorBlock_s0049_fbd0*)model->GetBlock(v1);
        if (p1 && p1->mFlags.test(0x2d)) {
            h = 1;
        }
    }
    return h;
}

// @ 0x004a0b70
cSPEditorBlock_s004a_0b70* FUN_4a0b70(int world, int idx, float scale)
{
    cSPEditorBlock_s004a_0b70* block = new("Editor", 0, 0, 0, 0) cSPEditorBlock_s004a_0b70();
    block->BuildBlock(0xa077208c, g_ModelWorld, world, idx, scale, 1, 1, 1);
    block->SetBooleanAttribute(0x14, true);
    return block;
}

// @ 0x004a0bf0
// Fills an empty socket with an invisible ("null") grasper, after doing the same for every child block. The socket counts as
// occupied when a child is a grasper already or sits further from the socket's model than a fraction of the model's bounds.
// The local names give retail's stack slots: the unoptimized build orders locals by a hash of their names.
namespace SP { namespace EditorUtils {
static inline int GetModelWorld(cSPEditorBlock_s004a_0b70* block) { return block->mModelWorld; }
static inline cSPEditorBlock_s004a_0b70* GetSymmetricBlock(cSPEditorBlock_s004a_0b70* block) { return block->mSymmetricBlock; }
static inline cMWObject* GetSocketConnectorModel(cSPEditorBlock_s004a_0b70* block) { return (cMWObject*)block->mAttachPoint; }

void FillEmptySocketsWillNullGraspers(cSPEditorBlock_s004a_0b70* block)
{
    cSPEditorModel_s004a_0b70* model = block->mEditorModel;
    if (block && model && GetSocketConnectorModel(block)) {
        bool occupied = false;
        vector_s004a_0b70<AutoRefCount_s004a_0b70<cSPEditorBlock_s004a_0b70> >& children = block->mChildren;
        for (int i = 0, n = (int)(children.mpEnd - children.mpBegin); i < n; i++)
            FillEmptySocketsWillNullGraspers(children[i]);
        for (int i = 0, n = (int)(children.mpEnd - children.mpBegin); i < n; i++) {
            if (children[i]->mFlags.test(0x14) && children[i]->mFlags.test(0x2d)) {
                children[i]->OnRemoved(false, false);
            } else if (children[i]->mFlags.test(0xc)) {
                occupied = true;
                break;
            } else if (VectorLength(cSPVector3(rw::math::fpu::operator-((const cSPVector3&)children[i]->mPosition,
                           GetSocketConnectorModel(block)->mTransform.mTranslation))) > model->GetBounds() * 0.067f) {
                occupied = true;
                break;
            }
        }
        ScratchSlots<1>();      // retail keeps one spare stack slot here; which inline expansion leaves it is not known
        EA::AutoRefCount<cSPEditorBlock_s004a_0b70> heldBlock(block);
        DeleteInvalidBlocks(heldBlock, 0);
        if (!occupied) {
            cSPEditorBlock_s004a_0b70* grasper = FUN_4a0b70(GetModelWorld(block), block->GetSomeId(), block->GetScaleF());
            model->AddBlock(grasper, true);
            grasper->SetBooleanAttribute(0xc, true);
            if (GetSymmetricBlock(block))
                grasper->Split(3);
            block->Attach(grasper);
            ((SP::cSPEditorBlock*)grasper)->SetOrientation(*(const cSPMatrix3*)block->mAxes, false);
            ((cSPEditorBlock_s0044_8380*)grasper)->SetPosition(GetSocketConnectorModel(block)->mTransform.mTranslation, false);
            ((cSPEditorBlock_s004a_c610*)grasper)->F_43eb50(((TransformSource*)grasper)->GetAnim());
            if (((Blk_s0044_bcf0*)block)->FUN_0044c030())
                ((Blk_s0044_bcf0*)grasper)->Abcf0(false, false);
            SetSymmetricBlocksUIState(grasper, 0, 0);
        }
    }
}
}}  // namespace SP::EditorUtils

// @ 0x004a1020
void FUN_4a1020(cSPEditorModel_s004a_0b70* model)
{
    int tmp = 0;
    int t14 = model->GetBlockCount();
    for (; tmp < t14; tmp++) {
        ((cSPEditorBlock_s004a_0b70*)model->GetBlock(tmp))->FUN_451360();
    }
}

void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30* b, unsigned int state, unsigned char flag);   // 0x004a7f30
struct Elem24 { Elem24* Identity(int unused); };                                  // 0x00429360
#define STANDIN_BLOCKID
#include "SPGonzago/StandInCallees.h"
struct LimbOps_s004a1070 { void FUN_0048a4c0(); void FUN_0048bfa0(); };
template<class T> __forceinline bool NonZero_s004a1070(T v) { return v != 0; }
template<class T> __forceinline T Value_s004a1070(T v) { return v; }
struct il2c_vc0_s004a1070 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc1_s004a1070 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc2_s004a1070 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc3_s004a1070 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

#pragma pack(push, 1)
struct Fr0_004a1070 {
    int dead0[112];
};
struct Fr1_004a1070 {
    int dead0[1];
};
#pragma pack(pop)
namespace SP { namespace EditorUtils {
// @ 0x004a1070
void MoveBlockOrientToSurfaces(cSPEditorBlock_s004a_0b70* block)
{
    Fr0_004a1070 fb;
    Fr1_004a1070 fa;
    (*((int*)((char*)&fb + 432))) = (int)(int)*(int*)((char*)(int)block + 40);
    (*((int*)((char*)&fb + 196))) = (int)(int)*(int*)((char*)(int)block + 1004);
    (*((int*)((char*)&fb + 436))) = (*((int*)((char*)&fb + 196)));
    ((SP::cSPEditorBlock*)(int)block)->SetFlag((SP::cSPEditorBlock::eBlockFlags)12, 0 != 0);
    ((il2c_vc0_s004a1070*)(*((int*)((char*)&fb + 436))))->s12(1, 0);
    if ((int)(unsigned char)((SP::cSPEditorModel*)(*((int*)((char*)&fb + 432))))->UsingSymmetry() != 0) {
        (*((int*)((char*)&fb + 192))) = (int)(int)*(int*)((char*)(int)block + 992);
        (*((int*)((char*)&fb + 396))) = (*((int*)((char*)&fb + 192)));
        if ((*((int*)((char*)&fb + 396))) != 0) {
            (*((int*)((char*)&fb + 188))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 396))) + 1004);
            if ((*((int*)((char*)&fb + 188))) != 0) {
                (*((int*)((char*)&fb + 184))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 396))) + 1004);
                (*((int*)((char*)&fb + 0))) = (*((int*)((char*)&fb + 184)));
                ((il2c_vc1_s004a1070*)(*((int*)((char*)&fb + 0))))->s12(1, 0);
            }
        }
    }
    (*((int*)((char*)&fb + 180))) = (int)(int)*(int*)((char*)(int)block + 828);
    (*((int*)((char*)&fb + 444))) = (*((int*)((char*)&fb + 180)));
    if ((*((int*)((char*)&fb + 444))) != 0) {
        ((SP::IMessageManager*)(*((int*)((char*)&fb + 444))))->RefreshLinked((SP::IMessageManager*)block);
        ((cSwarmManager*)SP::EditorEffects())->PlayFrom(66174809, 0, (char*)block, 0);
    }
    ((mig_0044ede0::Block_s005ab7a0*)block)->FUN_0044ede0();
    (*((unsigned char*)((char*)&fb + 431))) = (unsigned char)0;
    (*((int*)((char*)&fb + 440))) = 0;
    (*((int*)((char*)&fb + 400))) = 0;
    (*((int*)((char*)&fb + 408))) = 0;
    (*((int*)((char*)&fb + 412))) = 0;
    (*((int*)((char*)&fb + 416))) = 0;
    ((Elem24*)((int*)((char*)&fb + 420)))->Identity((int)((int*)((char*)&fb + 207)));
    (*((int*)((char*)&fb + 404))) = (*((int*)((char*)&fb + 444))) + 832;
    (*((int*)((char*)&fb + 388))) = 0;
    (*((int*)((char*)&fb + 392))) = (int)(int)((int)((int)*(int*)((char*)(*((int*)((char*)&fb + 404))) + 4) - (int)*(int*)(char*)(*((int*)((char*)&fb + 404)))) >> 2);
    for (; (*((int*)((char*)&fb + 388))) < (*((int*)((char*)&fb + 392))); (*((int*)((char*)&fb + 388))) = (*((int*)((char*)&fb + 388))) + 1) {
        (*((int*)((char*)&fb + 176))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
        (*((int*)((char*)&fb + 172))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 176)));
        if (Value_s004a1070((unsigned int)12) < (unsigned int)60) {
            (*((int*)((char*)&fb + 168))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 172))) + (int)(Value_s004a1070((unsigned int)12) >> 5) * 4 + 3528);
            (*((unsigned char*)((char*)&fb + 167))) = (unsigned char)(unsigned char)(unsigned char)NonZero_s004a1070((int)(int)((int)(1 << (int)(unsigned int)(Value_s004a1070((unsigned int)12) % (unsigned int)32)) & (*((int*)((char*)&fb + 168)))));
        } else {
            (*((unsigned char*)((char*)&fb + 167))) = (unsigned char)0;
        }
        if ((int)(*((unsigned char*)((char*)&fb + 167))) != 0) {
            (*((int*)((char*)&fb + 160))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 156))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 160)));
            ((Blk_s0044_bcf0*)(*((int*)((char*)&fb + 156))))->Abcf0(true, true);
            (*((int*)((char*)&fb + 152))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 148))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 152)));
            ::SetSymmetricBlocksUIState((cSPEditorBlock_s004a_7c30*)(*((int*)((char*)&fb + 148))), 0, 0);
            (*((int*)((char*)&fb + 144))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 140))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 144)));
            (*((int*)((char*)&fb + 200))) = (*((int*)((char*)&fb + 140)));
            ((UIntVecOut*)((int*)((char*)&fb + 408)))->push_back(*(const unsigned int*)((int*)((char*)&fb + 200)));
            (*((int*)((char*)&fb + 128))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 124))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 128)));
            (*((int*)((char*)&fb + 120))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 124))) + 1004);
            if ((*((int*)((char*)&fb + 120))) != 0) {
                (*((int*)((char*)&fb + 116))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
                (*((int*)((char*)&fb + 112))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 116)));
                (*((int*)((char*)&fb + 108))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 112))) + 1004);
                (*((int*)((char*)&fb + 400))) = (*((int*)((char*)&fb + 108)));
            }
            (*((unsigned char*)((char*)&fb + 431))) = (unsigned char)1;
            (*((int*)((char*)&fb + 104))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
            (*((int*)((char*)&fb + 100))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 104)));
            if (Value_s004a1070((unsigned int)20) < (unsigned int)60) {
                (*((int*)((char*)&fb + 96))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 100))) + (int)(Value_s004a1070((unsigned int)20) >> 5) * 4 + 3528);
                (*((unsigned char*)((char*)&fb + 95))) = (unsigned char)(unsigned char)(unsigned char)NonZero_s004a1070((int)(int)((int)(1 << (int)(unsigned int)(Value_s004a1070((unsigned int)20) % (unsigned int)32)) & (*((int*)((char*)&fb + 96)))));
            } else {
                (*((unsigned char*)((char*)&fb + 95))) = (unsigned char)0;
            }
            if ((int)(*((unsigned char*)((char*)&fb + 95))) != 0) {
                (*((int*)((char*)&fb + 88))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
                (*((int*)((char*)&fb + 84))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 88)));
                if (Value_s004a1070((unsigned int)45) < (unsigned int)60) {
                    (*((int*)((char*)&fb + 80))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 84))) + (int)(Value_s004a1070((unsigned int)45) >> 5) * 4 + 3528);
                    (*((unsigned char*)((char*)&fb + 79))) = (unsigned char)(unsigned char)(unsigned char)NonZero_s004a1070((int)(int)((int)(1 << (int)(unsigned int)(Value_s004a1070((unsigned int)45) % (unsigned int)32)) & (*((int*)((char*)&fb + 80)))));
                } else {
                    (*((unsigned char*)((char*)&fb + 79))) = (unsigned char)0;
                }
                if ((int)(*((unsigned char*)((char*)&fb + 79))) != 0) {
                    (*((int*)((char*)&fb + 72))) = (int)(int)((int)*(int*)(char*)(*((int*)((char*)&fb + 404))) + ((*((int*)((char*)&fb + 388))) << 2));
                    (*((int*)((char*)&fb + 440))) = (int)(int)*(int*)(char*)(*((int*)((char*)&fb + 72)));
                }
            }
        }
    }
    if ((*((int*)((char*)&fb + 400))) != 0) {
        ((il2c_vc2_s004a1070*)(*((int*)((char*)&fb + 400))))->s12(1, 0);
    }
    if ((int)(*((unsigned char*)((char*)&fb + 431))) == 0) {
        if ((*((int*)((char*)&fb + 444))) != 0) {
            if (Value_s004a1070((unsigned int)5) < (unsigned int)60) {
                (*((int*)((char*)&fb + 68))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + (int)(Value_s004a1070((unsigned int)5) >> 5) * 4 + 3528);
                (*((unsigned char*)((char*)&fb + 67))) = (unsigned char)(unsigned char)(unsigned char)NonZero_s004a1070((int)(int)((int)(1 << (int)(unsigned int)(Value_s004a1070((unsigned int)5) % (unsigned int)32)) & (*((int*)((char*)&fb + 68)))));
            } else {
                (*((unsigned char*)((char*)&fb + 67))) = (unsigned char)0;
            }
            if ((int)(*((unsigned char*)((char*)&fb + 67))) != 0) {
                (*((int*)((char*)&fb + 60))) = (int)(int)*(int*)((char*)(int)block + 24);
                (*((int*)((char*)&fb + 384))) = (int)(int)FUN_4a0b70((unsigned int)(*((int*)((char*)&fb + 60))), (unsigned int)((cSPEditorBlock_s0045_11d0*)block)->GetSomeId(), (float)(float)((cSPEditorBlock_s004a_0b70*)block)->GetScaleF());
                if ((*((int*)((char*)&fb + 384))) != 0) {
                    ((SP::cSPEditorModel_s004a_b690*)(*((int*)((char*)&fb + 432))))->AddBlock((SP::cSPEditorBlock_s004a_b690*)(*((int*)((char*)&fb + 384))), true);
                    ((SP::cSPEditorBlock*)(*((int*)((char*)&fb + 384))))->SetFlag((SP::cSPEditorBlock::eBlockFlags)12, 1 != 0);
                    (*((int*)((char*)&fb + 56))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + 992);
                    if ((*((int*)((char*)&fb + 56))) != 0) {
                        ((cSPEditorBlock_s0044_f420*)(*((int*)((char*)&fb + 384))))->Split(3);
                    }
                    ((SP::IMessageManager*)(*((int*)((char*)&fb + 444))))->AddChildBlock((SP::IMessageManager*)(*((int*)((char*)&fb + 384))));
                    ((SP::cSPEditorBlock*)(*((int*)((char*)&fb + 384))))->SetOrientation(*(const cSPMatrix3*)((int)block + 96), false);
                    ((SP::cSPEditorBlock_s0044_8380*)(*((int*)((char*)&fb + 384))))->SetPosition(*(const cSPVector3*)((int)block + 72), false);
                    ((SP::cSPEditorBlock_s004a_c610*)(*((int*)((char*)&fb + 384))))->F_43eb50((float)(float)((TransformSource*)block)->GetAnim());
                    if (Value_s004a1070((unsigned int)57) < (unsigned int)60) {
                        (*((int*)((char*)&fb + 52))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + (int)(Value_s004a1070((unsigned int)57) >> 5) * 4 + 3528);
                        (*((unsigned char*)((char*)&fb + 51))) = (unsigned char)(unsigned char)(unsigned char)NonZero_s004a1070((int)(int)((int)(1 << (int)(unsigned int)(Value_s004a1070((unsigned int)57) % (unsigned int)32)) & (*((int*)((char*)&fb + 52)))));
                    } else {
                        (*((unsigned char*)((char*)&fb + 51))) = (unsigned char)0;
                    }
                    ((SP::cSPEditorBlock*)(*((int*)((char*)&fb + 384))))->SetFlag((SP::cSPEditorBlock::eBlockFlags)57, *(bool*)((char*)&fb + 51));
                    if (Value_s004a1070((unsigned int)58) < (unsigned int)60) {
                        (*((int*)((char*)&fb + 44))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + (int)(Value_s004a1070((unsigned int)58) >> 5) * 4 + 3528);
                        (*((unsigned char*)((char*)&fb + 43))) = (unsigned char)(unsigned char)(unsigned char)NonZero_s004a1070((int)(int)((int)(1 << (int)(unsigned int)(Value_s004a1070((unsigned int)58) % (unsigned int)32)) & (*((int*)((char*)&fb + 44)))));
                    } else {
                        (*((unsigned char*)((char*)&fb + 43))) = (unsigned char)0;
                    }
                    ((SP::cSPEditorBlock*)(*((int*)((char*)&fb + 384))))->SetFlag((SP::cSPEditorBlock::eBlockFlags)58, *(bool*)((char*)&fb + 43));
                    ::SetSymmetricBlocksUIState((cSPEditorBlock_s004a_7c30*)(*((int*)((char*)&fb + 384))), 0, 0);
                }
            }
        }
    }
    if ((*((int*)((char*)&fb + 444))) != 0) {
        if (Value_s004a1070((unsigned int)11) < (unsigned int)60) {
            (*((int*)((char*)&fb + 36))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + (int)(Value_s004a1070((unsigned int)11) >> 5) * 4 + 3528);
            (*((unsigned char*)((char*)&fb + 35))) = (unsigned char)(unsigned char)(unsigned char)NonZero_s004a1070((int)(int)((int)(1 << (int)(unsigned int)(Value_s004a1070((unsigned int)11) % (unsigned int)32)) & (*((int*)((char*)&fb + 36)))));
        } else {
            (*((unsigned char*)((char*)&fb + 35))) = (unsigned char)0;
        }
        if ((int)(*((unsigned char*)((char*)&fb + 35))) != 0) {
            if ((int)(unsigned char)(int)BlockBlocked((cSPEditorBlock_s004a_7c30*)(*((int*)((char*)&fb + 444)))) != 0) {
                if ((int)(unsigned char)(int)EntHasFlag((cSPEditorBlock_s004a_7c30*)(*((int*)((char*)&fb + 444)))) == 0) {
                    ((SP::cSPEditorLimbStructure_s0048_8600*)((int*)((char*)&fb + 296)))->SP::cSPEditorLimbStructure_s0048_8600::cSPEditorLimbStructure_s0048_8600();
                    ((SP::cSPEditorLimbStructure_s0048_8600*)((int*)((char*)&fb + 208)))->SP::cSPEditorLimbStructure_s0048_8600::cSPEditorLimbStructure_s0048_8600();
                    ((SP::cSPEditorLimbStructure_s0048_8600*)((int*)((char*)&fb + 296)))->BuildLimb((cSPEditorBlock_s0048_8600*)(*((int*)((char*)&fb + 444))), false, true);
                    ((LimbOps_s004a1070*)((int*)((char*)&fb + 296)))->FUN_0048bfa0();
                    (*((int*)((char*)&fb + 28))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + 992);
                    if ((*((int*)((char*)&fb + 28))) != 0) {
                        (*((int*)((char*)&fb + 24))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + 992);
                        ((SP::cSPEditorLimbStructure_s0048_8600*)((int*)((char*)&fb + 208)))->BuildLimb((cSPEditorBlock_s0048_8600*)(*((int*)((char*)&fb + 24))), false, true);
                        ((LimbOps_s004a1070*)((int*)((char*)&fb + 208)))->FUN_0048bfa0();
                    }
                    ((D_00489ae0*)((int*)((char*)&fb + 296)))->FUN_00489ae0();
                    (*((int*)((char*)&fb + 20))) = (int)(int)*(int*)((char*)(*((int*)((char*)&fb + 444))) + 992);
                    if ((*((int*)((char*)&fb + 20))) != 0) {
                        ((D_00489ae0*)((int*)((char*)&fb + 208)))->FUN_00489ae0();
                        ((LimbOps_s004a1070*)((int*)((char*)&fb + 208)))->FUN_0048a4c0();
                        ((SP::cSPEditorLimbStructure_s0048_8600*)((int*)((char*)&fb + 208)))->Clear();
                    }
                    ((LimbOps_s004a1070*)((int*)((char*)&fb + 296)))->FUN_0048a4c0();
                    ((SP::cSPEditorLimbStructure_s0048_8600*)((int*)((char*)&fb + 296)))->Clear();
                    ((SP::cSPEditorLimbStructure_s0048_8600*)((int*)((char*)&fb + 208)))->SP::cSPEditorLimbStructure_s0048_8600::~cSPEditorLimbStructure_s0048_8600();
                    ((SP::cSPEditorLimbStructure_s0048_8600*)((int*)((char*)&fb + 296)))->SP::cSPEditorLimbStructure_s0048_8600::~cSPEditorLimbStructure_s0048_8600();
                }
            }
        }
    }
    (*((int*)((char*)&fa + 0))) = (int)SP::MessageServer();
    ((il2c_vc3_s004a1070*)(*((int*)((char*)&fa + 0))))->s5(76437778, 0, 0);
    (*((int*)((char*)&fb + 16))) = (*((int*)((char*)&fb + 408)));
    for (; (unsigned int)(*((int*)((char*)&fb + 16))) < (unsigned int)(*((int*)((char*)&fb + 412))); (*((int*)((char*)&fb + 16))) = (*((int*)((char*)&fb + 16))) + 4) {
    }
    ((mig_s00425240::ObjectVector*)((int*)((char*)&fb + 408)))->Free();
    return;
}
}}  // namespace SP::EditorUtils

__forceinline float il2c_idf_s004a18b0(float v) { return v; }
struct C_00438440_s004a18b0 { int FUN_00438440(unsigned int, unsigned int); };
struct C_0044c030_s004a18b0 { int FUN_0044c030(); };
#pragma pack(push, 1)
struct Fr0_004a18b0 {
    int v_l48;
    int v_l44;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l37;
    int v_l36;
    int v_l32;
    float v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
template<class T> __forceinline bool il2c_nz_s004a18b0(T v) { return v != 0; }
template<class T> __forceinline T il2c_k_s004a18b0(T v) { return v; }
// @ 0x004a18b0
bool FUN_4a18b0(cSPEditorBlock_s004a_0b70* a, cSPEditorBlock_s004a_0b70* b, float f)
{
    Fr0_004a18b0 fb;
    if ((int)(unsigned char)((C_00438440_s004a18b0*)a)->FUN_00438440((unsigned int)b, 43) != 0) {
        if ((int)(unsigned char)((C_0044c030_s004a18b0*)b)->FUN_0044c030() == 0) {
            if (il2c_k_s004a18b0((unsigned int)42) < (unsigned int)60) {
                fb.v_l36 = *(int*)((char*)b + (int)(il2c_k_s004a18b0((unsigned int)42) >> 5) * 4 + 3528);
                fb.v_l37 = (unsigned char)(unsigned char)(unsigned char)il2c_nz_s004a18b0((int)((int)(1 << (int)(unsigned int)(il2c_k_s004a18b0((unsigned int)42) % (unsigned int)32)) & fb.v_l36));
            } else {
                fb.v_l37 = 0;
            }
            if ((int)fb.v_l37 == 0) {
                return (bool)(0);
            }
        }
        if (!((int)(unsigned char)(int)((SP::EditorPart*)a)->F_43bcf0((float)f, (float)(float)1) == 0) || !((int)(unsigned char)(int)((SP::EditorPart*)b)->F_43bcf0((float)f, (float)(float)1) == 0)) {
            if ((int)(unsigned char)(int)((SP::EditorPart*)a)->F_43bcf0((float)((float)f / (float)(2.0f)), (float)(float)1) != 0 || (int)(unsigned char)(int)((SP::EditorPart*)b)->F_43bcf0((float)((float)f / (float)(2.0f)), (float)(float)1) != 0) {
                return (bool)(1);
            } else {
                ((Blk_s0044_bcf0*)a)->C0e0(*(int*)((unsigned int)&fb.v_l12), *(int*)((unsigned int)&fb.v_l24), *(int*)((unsigned int)&fb.v_l8));
                ((Blk_s0044_bcf0*)b)->C0e0(*(int*)((unsigned int)&fb.v_l32), *(int*)((unsigned int)&fb.v_l16), *(int*)((unsigned int)&fb.v_l20));
                fb.v_l44 = (int)b + fb.v_l16 * 12 + 96;
                fb.v_l48 = (int)a + fb.v_l24 * 12 + 96;
                fb.v_l28 = (float)(il2c_idf_s004a18b0((float)((float)(*(float*)(char*)fb.v_l48 * *(float*)(char*)fb.v_l44) + (float)(*(float*)((char*)fb.v_l48 + 4) * *(float*)((char*)fb.v_l44 + 4))) + (float)(*(float*)((char*)fb.v_l48 + 8) * *(float*)((char*)fb.v_l44 + 8))));
                if ((float)fb.v_l28 > (float)(0.5f)) {
                    return (bool)(1);
                }
            }
        }
    }
    return (bool)(0);
}

// @ 0x004a1a70
void FUN_4a1a70(void* unused, Block2* block)
{
    struct H {
        static __forceinline Block2* Pin(const BlockRef_s004a_1a70& r) { return r; }
    };
    if (block) {
        if (!block->mFlags.test(0x2a)) {
            void* ctx = SP::EditorTactilityManager();
            if (ctx) {
                rwVec3 v(*(rwVec3*)&block->mField144);
                struct V : BlockVec_s004a_1a70 {
                    int pad;
                    __forceinline V(const Alloc_s004a_1a70& a) : BlockVec_s004a_1a70(a) { uint32_t slots[2]; }
                    __forceinline ~V() { uint32_t slots[2]; }
                };
                V vec((Alloc_s004a_1a70()));
                vec.push_back(BlockRef_s004a_1a70(block));
                BuildPileList(block, &vec, 0);
                for (int i = 0, size = (int)(vec.mpEnd - vec.mpBegin); i < size; i++) {
                    Block2* b = vec[i];
                    b->FUN_4a1d60((const cSPVector3_s004a_1a70*)&v);
                    b->SetBooleanAttribute(0x2a, true);
                    ViewAs449< RetailEditorBlock >(b)->Ba20(false, false);
                    ScratchSlots<5>();
                    if (b->mPinTarget)
                        b->mPinTarget->SetBooleanAttribute(0x2a, true);
                }
                if (block->mPinTarget) {
                    Block2* pin0 = H::Pin(block->mPinTarget);
                    v = *(rwVec3*)&pin0->mField144;
                    vec.DoDestroy(vec.mpBegin, vec.mpEnd);
                    vec.push_back(BlockRef_s004a_1a70(pin0));
                    BuildPileList(pin0, &vec, 0);
                    ScratchSlots<2>();
                    for (int i = 0, size = (int)(vec.mpEnd - vec.mpBegin); i < size; i++) {
                        Block2* b = vec[i];
                        b->FUN_4a1d60((const cSPVector3_s004a_1a70*)&v);
                        b->SetBooleanAttribute(0x2a, true);
                        ViewAs449< RetailEditorBlock >(b)->Ba20(false, false);
                        ScratchSlots<5>();
                        if (b->mPinTarget)
                            b->mPinTarget->SetBooleanAttribute(0x2a, true);
                    }
                }
            }
            SetSymmetricBlocksUIState(block, 0, 0);
            FUN_4a6d20(block, 0, 0, 0, 0, 0, 1, 1);
        }
    }
}

// @ 0x004a1d60
void Block2::FUN_4a1d60(const cSPVector3_s004a_1a70* p)
{
    mField144 = *p;
    if (mPinTarget) {
        cSPVector3_s004a_1a70 v = *p;
        v[0] *= -1.0f;
        mPinTarget->mField144 = v;
    }
}

// @ 0x004a1e10
bool FUN_4a1e10(Block2* block)
{
    bool result = false;
    if (block->mFlags.test(0x2a)) {
        void* mgr = SP::EditorTactilityManager();
        int count; (void)&count;
        if (mgr) {
            BlockVec_s004a_1a70 vec;
            vec.push_back(BlockRef_s004a_1a70(block));
            ScratchSlots<2>();
            BuildPileList(block, &vec, 0);
            if (block->mPinTarget) {
                vec.push_back(BlockRef_s004a_1a70((Block2*)block->mPinTarget));
                ScratchSlots<2>();
                BuildPileList(block->mPinTarget, &vec, 0);
            }
            int index = 0;
            for (int cnt = vec.size(); index < cnt; index++) {
                Block2* b = vec[index];
                b->FUN_4a1d60(&kSnapZero);
                b->SetBooleanAttribute(0x2a, false);
                ViewAs449< Blk_s0044_bcf0 >(b)->Abcf0(false, false);
                ScratchSlots<5>();
                if (b->mPinTarget)
                    b->mPinTarget->SetBooleanAttribute(0x2a, false);
            }
        }
        if (!ViewAs449< Blk_s0044_bcf0 >(block)->FUN_0044c030()) {
            ViewAs449< Blk_s0044_bcf0 >(block)->Abcf0(true, true);
            ScratchSlots<5>();
        }
        SetSymmetricBlocksUIState(block, 0, 0);
        FUN_4a6d20(block, 0, 0, 0, 0, 0, 1, 1);
        MessageManager_s004a_1a70()->Post(0x3f1bf59, 0, block, 0);
        result = true;
    }
    return result;
}

// @ 0x004a2060
bool FUN_4a2060(Block2* block)
{
    if (block) {
        if (block->GetBooleanAttribute(7) || block->GetBooleanAttribute(0x14) || block->GetBooleanAttribute(1))
            return false;
        return true;
    } else {
        return false;
    }
}

// 0x004a2180: not byte-exact; the byte-exact version is the lifted one in match/slices/s004a2180/s004a2180.cpp
rwVec3* FUN_4a2180(rwVec3* ret, Block2* a, Block2* b)
{
    int i0, axis, i2;                             // axis is the 2nd out value
    ViewAs449< Blk_s0044_bcf0 >(b)->C0e0(i0, axis, i2);
    BBox bbA;
    a->GetBBox(&bbA, 1, 0, 0);
    BlockVec_s004a_1a70 vec;
    BuildPileList(a, &vec, 0);
    for (int i = 0, n = vec.size(); i < n; i++) {
        BBox bbi;
        BBox* r = vec[i]->GetBBox(&bbi, 1, 0, 0);
        FUN_43f050(&bbA, r);
    }
    rwVec3 mn(bbA.mn);
    BBox bbB;
    b->GetBBox(&bbB, 1, 0, 0);
    rwVec3 mx(bbB.mx);
    rwVec3 d;
    d.x = 0.0f;
    d.y = 0.0f;
    d.z = 0.0f;
    d[axis] = (mn[axis] - mx[axis]) * kSnapScale;
    rwVec3 tmp;
    rwVec3* t = Mat3MulVec(&tmp, &d, &b->mOrientation);
    d.x = t->x;
    d.y = t->y;
    d.z = t->z;
    new (ret) rwVec3(d);
    return ret;
}

// @ 0x004a2350
bool FUN_4a2350(Block2* editor, Block2* src, rwVec3* outPos, float* outMat)
{    bool result = false;
    {
        Block2* parent;
        {
            bool changed;
            if (src != 0) {
                *(cSPVector3*)outPos = src->mPosition;
                *(Mat9*)outMat = *(Mat9*)src->mBaseOrientation;
                parent = src->GetParent();
                if (editor->mParent != parent) {
                    if (editor->mParent) {
                        editor->mParent->FUN_438a40(editor);
                    }
                    if (parent) {
                        parent->FUN_438700(editor);
                        editor->SetRef((void *)src->GetA());
                    }
                }
                editor->SetBooleanAttribute(0xf, src->GetBooleanAttribute(0xf));
                if (!src->GetBooleanAttribute(0x2a)) {
                    MessageManager_s004a_1a70()->Post(0x3f1bf58, 0, editor, 0);
                    rwVec3 d;
                    src->FUN_4a1d60((const cSPVector3_s004a_1a70*)FUN_4a2180(&d, editor, src));
                    FUN_4a1a70(editor, src);
                }
                result = true;
            } else {
                ScratchSlots<5>();
                changed = FUN_4a2560(editor->GetModel());
                if (changed)
                    MessageManager_s004a_1a70()->Post(0x3f1bf59, 0, editor, 0);
                SP::MessageServer()->MessageSend(0x48e5912, 0, 0);
            }
        }
    }
    return result;}

// @ 0x004a2560
bool FUN_4a2560(cSPEditorModel_s004a_1a70* model)
{
    bool result = 0;
    if (model) {
        int i = 0;
        int n = model->GetBlockCount();
        for (; i < n; i++) {
            Block2* b = (Block2*)model->GetBlock(i);
            bool block = FUN_4a1e10(b);
            result = block || result;
        }
    }
    return result;
}

// The original's lazily-initialised orientation statics live in image .data,
// not in this translation unit; spelling them as externs makes the memory
// writes comparable and keeps the shared guard at 0x015d60e4.
extern rwVec3 sNegX;                          // 0x015d60d8
extern rwVec3 sPosX;                          // 0x015d60cc
extern rwVec3 sNegX2;                         // 0x015d60c0
unsigned int sAxisGuard = 0;               // 0x015d60e4

// ---- 0x004a25f0: the vector operations as this function uses them
struct Triple_004a25f0 : Vec3_s00cb2770 {
    Triple_004a25f0(float x, float y, float z) { v[0] = x; v[1] = y; v[2] = z; }
};
typedef Vector3Value_s0049_74e0 (*CrossFn_004a25f0)(const Vec3_s00cb2770&, const Vec3_s00cb2770&);
typedef Vector3Value_s0049_74e0 (*NegateFn_004a25f0)(const Vec3_s00cb2770&);
typedef Vec3_s00cb2770 (*NormalizeFn_004a25f0)(const Vec3_s00cb2770&);
typedef Vec3_s00cb2770 (*BlendFn_004a25f0)(const Vec3_s00cb2770&, const Vec3_s00cb2770&, float);
#define Cross_004a25f0 SameFunction<CrossFn_004a25f0>(static_cast<rwVec3* (*)(rwVec3*, const rwVec3*, const rwVec3*)>(&Vec3Cross))
#define Negated_004a25f0 SameFunction<NegateFn_004a25f0>(static_cast<Vec3NegFn>(&rw::math::fpu::operator-))
#define Normalized_004a25f0 SameFunction<NormalizeFn_004a25f0>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))
#define Blend_004a25f0 SameFunction<BlendFn_004a25f0>(static_cast<rwVec3* (*)(rwVec3*, const rwVec3*, const rwVec3*, float)>(&ComputeVector))
#define Up_004a25f0 (*(const Vec3_s00cb2770*)&g_UpAxis_s0049_b340)
#define Ahead_004a25f0 (*(const Vec3_s00cb2770*)&kZAxis)
#define Row_004a25f0(m, i) (*(Vec3_s00cb2770*)&(m)[i])
inline float Dot_004a25f0(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b) { return a.v[0] * b.v[0] + a.v[1] * b.v[1] + a.v[2] * b.v[2]; }
inline float Abs_004a25f0(float x) { return (float)fabs(x); }

// @ 0x004a25f0
// Builds the orientation that keeps a block's up axis and turns it to face backwards (mode 0), or to one side or the other.
rwMat3 FUN_4a25f0(rwMat3 m, int mode)
{
    rwMat3 basis;
    Vec3_s00cb2770 upright(Row_004a25f0(m, 1));
    float dot = Abs_004a25f0(Dot_004a25f0(upright, Up_004a25f0));
    Triple_004a25f0 heading(0.0f, 0.0f, 0.0f);
    if (mode == 0) {
        if ((sAxisGuard & 1) == 0) {
            sAxisGuard = sAxisGuard | 1;
            ::Vector3_Normalize((cSPVector3*)&sNegX, (const cSPVector3*)&(const Vec3_s00cb2770&)Triple_004a25f0(-1.0f, 0.0f, 0.0f));
        }
        (Vec3_s00cb2770&)heading = (const Vec3_s00cb2770&)sNegX;
    } else {
        if ((sAxisGuard & 2) == 0) {
            sAxisGuard = sAxisGuard | 2;
            ::Vector3_Normalize((cSPVector3*)&sPosX, (const cSPVector3*)&(const Vec3_s00cb2770&)Triple_004a25f0(1.0f, 0.0f, 0.2f));
        }
        if ((sAxisGuard & 4) == 0) {
            sAxisGuard = sAxisGuard | 4;
            ::Vector3_Normalize((cSPVector3*)&sNegX2, (const cSPVector3*)&(const Vec3_s00cb2770&)Triple_004a25f0(-1.0f, 0.0f, 0.2f));
        }
        Vec3_s00cb2770 side((const Vec3_s00cb2770&)(mode == 1 ? sPosX : sNegX2));
        (Vec3_s00cb2770&)heading = Blend_004a25f0(side, Ahead_004a25f0, dot);
    }
    Vec3_s00cb2770 across;
    across = Cross_004a25f0(upright, heading);
    Vec3_s00cb2770 forward;
    if (Vec3Length((const rwVec3*)&across) < kDegenerateEps) {
        across = Negated_004a25f0(Up_004a25f0);
        forward = Cross_004a25f0(across, upright);
        forward = Normalized_004a25f0(forward);
        upright = Cross_004a25f0(forward, across);
    } else {
        forward = Cross_004a25f0(across, upright);
        forward = Normalized_004a25f0(forward);
    }
    across = Normalized_004a25f0(across);
    ScratchSlots<24>();
    Row_004a25f0(basis, 0) = across;
    Row_004a25f0(basis, 1) = upright;
    Row_004a25f0(basis, 2) = forward;
    return basis;
}

// @ 0x004a29a0
void SnapBlockToSocket(cSPEditorBlock_s0044_8380* block, int unused, cSPEditorBlock_s0044_8380* target)
{
    struct H {
        __forceinline static void Pad2() { uint32_t s[2]; }
    };
    struct SnapArg { union { void* p; float f; }; uint32_t pad; };
    struct SnapMsg {
        SnapArg mArgs[3];
        int mFlags;
        uint32_t mPad;
        __forceinline SnapArg& operator[](int i) { return mArgs[i]; }
        __forceinline void SetFloat(int i, float v) { (*this)[i].f = v; }
    };
    struct CountedVal : cCounted {
        __forceinline const rwVec3_s004a_29a0& GetPosition() const { return mPosition; }
    };
    struct BlockVal : cSPEditorBlock_s0044_8380 {
        __forceinline cSPEditorBlock_s0044_8380* GetPinTarget() const { return mPinTarget; }
    };
    cSPEditorModel_s004a_29a0* u = block->mpEditorModel;
    cSPEditorBlockModel* loVal = block->GetModel();
    bool factors = false;
    bool vlo = false;
    float q = 1.0f;
    if (target && target->mSocket) {
        BlockVec_s004a_29a0& weightData = target->mChildren;
        int verts = 0;
        bool scaleList = false;
        for (int i = 0, n = weightData.size(); i < n; i++) {
            if (weightData[i]->mModel) {
                q = weightData[i]->GetSnapScale();
                weightData[i]->SetVec194(weightData[i]->mPosition);
            }
            if (weightData[i]->mFlags.test(0xc)) {
                weightData[i]->GetModel()->SetState(1, 0);
                if (!weightData[i]->mFlags.test(0xb)) {
                    ViewAs449< RetailEditorBlock >(weightData[i])->Ba20(true, true);
                    if (weightData[i]->mFlags.test(0x2d))
                        vlo = true;
                    if (!weightData[i]->mFlags.test(0x14))
                        scaleList = true;
                    verts += CountSnapBlocks(weightData[i], 1);
                }
            }
        }
        if (scaleList) {
            SnapMsg msg;
            msg.mFlags = 0;
            msg[0].p = block;
            msg[1].p = target;
            msg.SetFloat(2, (float)verts);
            SP::MessageServer()->MessageSend(0x48e5911, &msg, 0);
        }
        CountedRef<cCounted> fallData(target->mSocket);
        target->PinBlock(block);
        ViewAs449< mig_0044ede0::Block_s005ab7a0 >(block)->FUN_0044ede0();
        block->SetBooleanAttribute(0xc, true);
        float fb = q - block->GetSnapScale();
        if (block->mModel)
            UpdateModelPaint(block->mModel, fb);
        Vec3_s004a_29a0 p = fallData->mPosition - loVal->GetPosition();
        Vec3_s004a_29a0 v = ((CountedRef<CountedVal>&)fallData)->GetPosition();
        cSPMatrix3_s004a_29a0 f(block->mBaseOrientation);
        bool y = false;
        if (block->mFlags.test(4)) {
            if (block->mFlags.test(0xb)) {
                if (!block->HasChildWithFlag()) {
                    cSPMatrix3_s004a_29a0 m(target->mOrientation);
                    if (target->mFlags.test(8)) {
                        XForm2 xf;
                        xf.SetRotation(m);
                        xf.PreRotate(Vec3_s004a_29a0(m.r[0]), kNegHalfPi);
                        m = xf.GetRotation();
                        H::Pad2();
                    }
                    f = m;
                } else {
                    f = block->mBaseOrientation;
                    y = true;
                }
            } else if (block->mFlags.test(0x2c)) {
                (cSPMatrix3Val_s004a_29a0&)f = BuildSymmetricOrientation(*(cSPMatrix3Val_s004a_29a0*)&target->mOrientation, ViewAs449< SP::cSPEditorBlock >(target)->GetSymmetrySign());
            } else {
                f = target->mOrientation;
            }
        } else if (!block->mFlags.test(0xb)) {
            y = true;
            f = block->mBaseOrientation;
        } else {
            y = true;
            f = block->mBaseOrientation;
        }
        RepinBlockToTorso(block, v, *(cSPMatrix3Val_s004a_29a0*)&f, 0);
        if (u->UsingSymmetry()) {
            int sign = ViewAs449< mig_0044f240::D_0044f240 >(block)->FUN_0044f240();
            if (sign != ViewAs449< SP::cSPEditorBlock >(block)->GetSymmetrySign()) {
                bool mirrorOrientation = y;
                block->SetModelBasedOnSymmetrySign(sign, mirrorOrientation, true, 0, 0);
                loVal = block->GetModel();
            }
        }
        MessageManager_s004a_29a0()->Post(0x3f1bf58, 0, block, 0);
        loVal->SetState(1, 0);
        if (u->UsingSymmetry()) {
            cSPEditorBlock_s0044_8380* pin = ((BlockVal*)block)->GetPinTarget();
            if (pin && pin->GetModel())
                pin->GetModel()->SetState(1, 0);
        }
        SetSymmetricBlocksUIState(block, 0, 0);
        if (target->mFlags.test(0xb) && BlockBlocked(target) && !EntHasFlag((cSPEditorBlock_s004a_7c30 *)target)) {
            cSPEditorLimbStructure_s0048_c030 limb;
            cSPEditorLimbStructure_s0048_c030 pinLimb;
            limb.BuildLimb(block, 0, 0);
            limb.FUN_48c030();
            if (!block->FUN_435c80()) {
                pinLimb.BuildLimb(((BlockVal*)block)->GetPinTarget(), 0, 0);
                pinLimb.FUN_48c030();
            }
            limb.FixAllJoints();
            limb.Rebuild();
            if (!block->FUN_435c80()) {
                pinLimb.FixAllJoints();
                pinLimb.Rebuild();
                pinLimb.FUN_488980();
            }
            limb.FUN_488980();
        }
        if (block->mFlags.test(10))
            block->SetBooleanAttribute(9, true);
        if (block->mParent && block->mParent->mFlags.test(10))
            block->mParent->SetBooleanAttribute(10, true);
        H::Pad2();
    }
}

struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4* out);   // 0x00805ea0
struct ScreenRect_s004a3760 { float x, y, z, w; };                    // the main window's area

// @ 0x004a3760
void FUN_4a3760(const cSPVector3* in, float* px, float* py)
{
    App* obj = App_Get();
    const cSPVector3 v = obj->GetViewer()->ProjectPoint(*in);
    ScreenRect_s004a3760 res;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&res);
    *px = (1.0f + v[0]) * res.z * 0.5f;
    *py = (1.0f - v[1]) * res.w * 0.5f;
}

// ---- items of slice s004a37f0 (lifted byte-exact) begin
struct C_00454860_s004a37f0 { void FUN_00454860(unsigned int); };
struct C_004e1bf0 { void FUN_004e1bf0(); };
struct C_0050d440_s004a37f0 { void FUN_0050d440(unsigned int); };
struct C_0050d4e0_s004a37f0 { void FUN_0050d4e0(unsigned int); };
struct C_00526430_s004a37f0 { int FUN_00526430(); };
extern "C" int __cdecl FUN_004a3920(...);
#pragma pack(push, 1)
struct Fr0_004a37f0 {
    int dead0[2];
    int v_l116;
    int dead1[3];
    int v_l100;
    int dead2[2];
    int v_l88;
    int dead3[1];
    int v_l80;
    int dead4[4];
    char dead5;
    char dead6;
    char dead7;
    unsigned char v_l57;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int dead8[2];
    int v_l24;
    int v_l20;
    int v_l16;
    int dead9[2];
};
struct Fr1_004a37f0 {
    int dead0[1];
};
#pragma pack(pop)
// ---- items of slice s004a37f0 end

// @ 0x004a37f0
extern "C" int __cdecl FUN_004a37f0(int a4, int a8, int a12)
{
    Fr0_004a37f0 fb;
    Fr1_004a37f0 fa;
    fb.v_l24 = 0;
    fb.v_l20 = 0;
    fb.v_l16 = 0;
    if (a8 != 0) {
        fb.v_l44 = 0;
        fb.v_l40 = 0;
        fb.v_l36 = 0;
        ((C_0050d4e0_s004a37f0*)(int)&fb.v_l44)->FUN_0050d4e0((unsigned int)(int)FUN_004a3920((unsigned int)(int)&fb.v_l80, (unsigned int)a8, (unsigned int)0));
        ((C_004e1bf0*)(int)&fb.v_l80)->FUN_004e1bf0();
        if ((int)(unsigned char)((C_00526430_s004a37f0*)(int)&fb.v_l44)->FUN_00526430() == 0) {
            fb.v_l52 = 0;
            fb.v_l48 = fb.v_l40 - fb.v_l44 >> 2;
            for (; fb.v_l52 < fb.v_l48; fb.v_l52 = fb.v_l52 + 1) {
                fb.v_l88 = fb.v_l44 + (fb.v_l52 << 2);
                fb.v_l57 = (unsigned char)(unsigned char)(int)PostXformEffect((unsigned int)a12, (char *)((unsigned int)*(int*)fb.v_l88), (void **)((unsigned int)(int)&fb.v_l56));
                if ((int)fb.v_l57 != 0) {
                    if (fb.v_l56 != 0) {
                        ((C_00454860_s004a37f0*)(int)&fb.v_l24)->FUN_00454860((unsigned int)(int)&fb.v_l56);
                    }
                }
            }
        }
        fb.v_l100 = fb.v_l44;
        for (; (unsigned int)fb.v_l100 < (unsigned int)fb.v_l40; fb.v_l100 = fb.v_l100 + 4) {
        }
        ((C_00425990_s0049fee0*)(int)&fb.v_l44)->FUN_00425990();
    }
    ((C_0050d440_s004a37f0*)a4)->FUN_0050d440((unsigned int)(int)&fb.v_l24);
    fb.v_l116 = fb.v_l24;
    for (; (unsigned int)fb.v_l116 < (unsigned int)fb.v_l20; fb.v_l116 = fb.v_l116 + 4) {
    }
    ((C_00425990_s0049fee0*)(int)&fb.v_l24)->FUN_00425990();
    return a4;
}

// @ 0x004a3920
EaVector_s004a_3760 FUN_4a3920(cSPEditorModel_s004a_3760* model, bool symmetric)
{
    struct H {
        static __forceinline cSPEditorBlock_s004a_3760** Find(cSPEditorBlock_s004a_3760** first, cSPEditorBlock_s004a_3760** last, cSPEditorBlock_s004a_3760* const& v)
        {
            while (first != last && *first != v)
                ++first;
            return first;
        }
        static __forceinline cSPEditorBlock_s004a_3760** Begin(UIntVecOut* v)
        {
            return v->mpBegin;
        }
        static __forceinline cSPEditorBlock_s004a_3760** End(UIntVecOut* v)
        {
            return v->mpEnd;
        }
    };
    BlockVector_s004a_3760 found((EditorAllocTag()));
    BlockVector_s004a_3760 symList((EditorAllocTag()));
    if (model) {
        if (symmetric && !model->UsingSymmetry())
            symmetric = false;
        int i = 0;
        int n = (int)model->GetBlockCount();
        for (; i < n; i++) {
            cSPEditorBlock_s004a_3760* block = (cSPEditorBlock_s004a_3760*)model->GetBlock((unsigned int)i);
            if (H::Find(H::Begin(&symList), H::End(&symList), block) == H::End(&symList)) {
                if (block->mParentBlock) {
                    if (block->mParentBlock->mFlags.test(11)) {
                        if (!block->mParentBlock->mFlags.test(7)) {
                            if (block->mFlags.test(0x14) || block->mFlags.test(0x2d) ||
                                block->mFlags.test(0x2c)) {
                                found.push_back(block);
                                ScratchSlots<2>();
                                if (symmetric && block->mPinTarget) {
                                    symList.push_back(block->mPinTarget);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    ScratchSlots<2>();
    return found;
}

// ---- items of slice s004a3c70 (lifted byte-exact) begin
struct Blk_s0044_9ed0 { bool IsAncestorOrSelf(Blk_s0044_9ed0 *); };
extern "C" int __cdecl FUN_004a18b0(unsigned int, unsigned int, float);
double __cdecl FUN_0040ae50(unsigned int);
// ---- items of slice s004a3c70 end

// @ 0x004a3c70
extern "C" int __cdecl FUN_004a3c70(int a4, int a8)
{
    float v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    float v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_b;
    int v_l56_d[3];
    float v_l44;
    float v_l40_w;
    float v_l36;
    int dead_0_c;
    int v_l68_6;
    int v_l64;
    v_l60_b = (int)*(int*)((char*)a4 + 828);
    if (v_l60_b == 0) {
        return 0;
    }
        v_l8 = (int)*(int*)((char*)a4 + 40);
        v_l16_i = (float)*(float*)g_013ef4c0;
        v_l12_40 = 0;
        v_l20_q = 0;
        v_l24 = ((SP::cSPEditorModel*)v_l8)->GetBlockCount();
        for (; v_l20_q < v_l24; v_l20_q = v_l20_q + 1) {
            v_l28_g = (int)((SP::cSPEditorModel*)v_l8)->GetBlock((unsigned int)v_l20_q);
            if (v_l28_g != a4) {
                v_l64 = (int)*(int*)((char*)a4 + 992);
                if (v_l28_g != v_l64) {
                    if (!reinterpret_cast<Blk_s0044_9ed0*>(v_l28_g)->IsAncestorOrSelf(reinterpret_cast<Blk_s0044_9ed0*>(a4))) {
                        v_l68_6 = (int)FUN_0041db10((unsigned int)(int)&v_l56_d, (unsigned int)(v_l28_g + 72), (unsigned int)(int)&a8);
                        v_l44 = *(float*)v_l68_6;
                        v_l40_w = *(float*)((char*)v_l68_6 + 4);
                        v_l36 = *(float*)((char*)v_l68_6 + 8);
                        v_l32_p = (float)(double)FUN_0040ae50((unsigned int)(int)&v_l44);
                        if ((int)(unsigned char)(int)FUN_004a18b0((unsigned int)a4, (unsigned int)v_l28_g, (float)v_l32_p) != 0) {
                            if ((float)v_l16_i > v_l32_p) {
                                v_l16_i = (float)v_l32_p;
                                v_l12_40 = v_l28_g;
                            }
                        }
                    }
                }
            }
        }
        return v_l12_40;
}

typedef rw::math::fpu::Vector3Template<float, 0> SnapVec_4a3dc0;
typedef rw::math::fpu::Vector3Value (*ScaleFn_4a3dc0)(const float&, const SnapVec_4a3dc0&);
typedef Vec3_s004a_3dc0 (*NormalizeFn_4a3dc0)(const SnapVec_4a3dc0&);
#define Scaled_4a3dc0 SameFunction<ScaleFn_4a3dc0>(static_cast<Vector3* (*)(Vector3*, const float*, const Vector3*)>(&::Vector3_Scale))
#define Normalized_4a3dc0 SameFunction<NormalizeFn_4a3dc0>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))
struct BlockRef_4a3dc0 {              // the counted pointer the block lists hold
    cSPEditorBlock_s004a_3dc0* mpObject;
    operator cSPEditorBlock_s004a_3dc0*() const { return mpObject; }
    cSPEditorBlock_s004a_3dc0* operator->() const { return mpObject; }
};
struct BlockList_4a3dc0 {
    BlockRef_4a3dc0* mpBegin; BlockRef_4a3dc0* mpEnd;
    BlockRef_4a3dc0* begin() const { return mpBegin; }
    BlockRef_4a3dc0* end() const { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef_4a3dc0& operator[](int i) { return *(mpBegin + i); }
};
inline BlockRef_4a3dc0* Find_4a3dc0(BlockRef_4a3dc0* first, BlockRef_4a3dc0* last, cSPEditorBlock_s004a_3dc0* const& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
struct ModelRef_4a3dc0 {              // a counted pointer to a block's model
    cMWModel_s004a_3dc0* mpObject;
    ModelRef_4a3dc0(cMWModel_s004a_3dc0* model) : mpObject(model) { if (mpObject) mpObject->AddRef(); }
    ~ModelRef_4a3dc0() { if (mpObject) CountedRelease(mpObject); }
    cMWModel_s004a_3dc0* operator->() const { return mpObject; }
};
inline Plane_s004a_3dc0 PlaneAt_4a3dc0(const Vec3_s004a_3dc0& point, const Vec3_s004a_3dc0& normal)
{
    return Plane_s004a_3dc0(normal[0], normal[1], normal[2], -Dot3(&point, &normal));
}
// @ 0x004a3dc0
namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a_3dc0* GetSnapPoint(cSPEditorBlock_s004a_3dc0* block, BlockVec_s004a_3dc0* exclude, Vec3_s004a_3dc0 origin, Vec3_s004a_3dc0 dir, Vec3_s004a_3dc0* outPos)
{
    Plane_s004a_3dc0 blockPlane;
    cSPEditorModel_s004a_3dc0* editorModel = block->mEditorModel;
    bool unused = false;
    if (block->mFlags.test(0x1f)) {
        if (block->mFlags.test(0xc)) {
            float t;
            *outPos = block->mPos48;
            ScratchSlots<5>();
            blockPlane = PlaneAt_4a3dc0(block->mPos48, Normalized_4a3dc0(dir));
            ScratchSlots<2>();
            if (!IntersectRayPlane(&origin, &dir, &blockPlane, &t))
                return block->GetField33c();
            Vec3_s004a_3dc0 hit(origin + Scaled_4a3dc0(t, dir));
            if (VectorLength(&Vec3_s004a_3dc0(hit - block->mPos48)) > editorModel->GetBounds() * 0.067f)
                return 0;
            else {
                ScratchSlots<1>();
                return block->GetField33c();
            }
        } else {
            cSPEditorBlock_s004a_3dc0* best = 0;
            float bestDist = 0.0f;
            int count = editorModel->GetBlockCount();
            for (int i = 0; i < count; i++) {
                cSPEditorBlock_s004a_3dc0* otherBlock = (cSPEditorBlock_s004a_3dc0*)editorModel->GetBlock(i);
                ModelRef_4a3dc0 modelRef(otherBlock->GetModel());
                bool compatible = true;
                BlockList_4a3dc0& kids = (BlockList_4a3dc0&)otherBlock->mChildren;
                for (int j = 0, n = kids.size(); j < n; j++) {
                    if (kids[j]->mFlags.test(0xb)) {
                        if (block->mFlags.test(0x2c) || block->mFlags.test(0x2d))
                            compatible = false;
                    }
                }
                bool usable = true;
                if (block->mFlags.test(0xa)) {
                    if (!otherBlock->mFlags.test(0xa) && !otherBlock->mFlags.test(8))
                        usable = false;
                }
                if (usable && otherBlock != block && modelRef.mpObject && ((Blk_s0044_bcf0*)otherBlock)->FUN_0044c030() && compatible
                    && Find_4a3dc0(((BlockList_4a3dc0*)exclude)->begin(), ((BlockList_4a3dc0*)exclude)->end(), otherBlock) == ((BlockList_4a3dc0*)exclude)->end()) {
                    cSPEditorBlock_s004a_3dc0* parent = (BlockRef_4a3dc0&)otherBlock->mParent;
                    if (!editorModel->UsingSymmetry() || !parent
                        || (parent && Find_4a3dc0(((BlockList_4a3dc0*)exclude)->begin(), ((BlockList_4a3dc0*)exclude)->end(), parent) == ((BlockList_4a3dc0*)exclude)->end() && parent != block)) {
                        float t;
                        ScratchSlots<5>();
                        blockPlane = PlaneAt_4a3dc0(*modelRef->GetPos(), Normalized_4a3dc0(dir));
                        ScratchSlots<2>();
                        if (IntersectRayPlane(&origin, &dir, &blockPlane, &t)) {
                            Vec3_s004a_3dc0 hit(origin + Scaled_4a3dc0(t, dir));
                            if (VectorLength(&Vec3_s004a_3dc0(hit - *modelRef->GetPos())) < editorModel->GetBounds() * 0.043f) {
                                ScratchSlots<1>();
                                float dist = VectorLength(&Vec3_s004a_3dc0(hit - origin));
                                ScratchSlots<1>();
                                if (!best || bestDist > dist) {
                                    best = otherBlock;
                                    bestDist = dist;
                                }
                            }
                        }
                    }
                }
            }
            if (best) {
                ModelRef_4a3dc0 m(best->GetModel());
                *outPos = *m->GetPos();
                ScratchSlots<2>();
                return best;
            }
        }
    }
    return 0;
}
}}  // namespace SP::EditorUtils

// The local names give retail's /Od slot order (cl orders same-scope locals by name), so several
// are not descriptive. Roles: mm = first block, first = model manager, p / extra = has-state flag
// and state, state = pick filter, hit = raycast extra out, hasState = raycast hit, z = ray length,
// r / o = scaled direction and ray end temporaries, top = ray end, b2 / tmp2 = second loop index
// and block.
// @ 0x004a4840
void* PickBlocks(PickVec* blocks, Vec3_s004a_3dc0 origin, Vec3_s004a_3dc0 dir, int a24, int a28, int a2c, bool* outFlag, int* pState)
{
    if (!GetResourceTypeFromModelType_(blocks)) {
        *outFlag = false;
        PickBlock* mm = (*blocks)[0];
        SnapModelWorld* world = mm->GetWorldL();
        SnapModelManager* first = ModelManager();
        if (first && world) {
            bool p = false;
            int extra = 4;
            if (pState) { p = true; extra = *pState; }
            uint32_t id = first->GetTypeBit(0x2cdfcbd, 0);
            int count = (int)(blocks->mpEnd - blocks->mpBegin);
            for (int i = 0; i < count; i++) {
                PickBlock* b = (*blocks)[i];
                if (b->GetModel()) {
                    ((BitsBase*)(b->GetModel()->mBits))->setc(id, true);
                }
                b->SetNodeStateChecked(extra, p);
            }
            cSPEditorPickInfo state;
            state.m0.setc(id, true);
            state.m15 |= 1;
            uint32_t hit[1];
            PickHit* hasState;
            void* result;
            {
                int b2;
                PickBlock* tmp2;
                float z = 1000.0f;
                Vec3_s004a_3dc0 r, o;
                Vec3_s004a_3dc0 top = *FUN_0041dc10(&o, &origin, Vector3_Scale(&r, &z, &dir));
                hasState = world->Raycast(&origin, &top, 0, a24, a28, &state, (char*)hit, a2c);
                result = 0;
                if (hasState && hasState->GetPtr64()) {
                    result = InterfaceCast(&hasState->mPtr64);
                    if (result && hasState->mKind == 2) *outFlag = true;
                }
                for (b2 = 0; b2 < count; b2++) {
                    tmp2 = (*blocks)[b2];
                    if (tmp2->GetModel()) {
                        ((BitsBase*)(tmp2->GetModel()->mBits))->setc(id, false);
                    }
                    tmp2->ClearNodeState();
                }
            }
            return result;
        }
    }
    return 0;
}

// @ 0x004a4c70
cSPEditorPickInfo::cSPEditorPickInfo()
{
    m10 = 0;
    m14 = 0;
    m15 = 0;
}

// @ 0x004a4cf0
cSPEditorBlock_s004a_3dc0* FUN_4a4cf0(cSPEditorModel_s004a_3dc0* model, int id)
{
    if (model && (unsigned)model->GetBlockCount() > 0) {
        int tmp = 0;
        int t14 = model->GetBlockCount();
        cSPEditorBlock_s004a_3dc0* block;
        for (; tmp < t14; tmp++) {
            block = (cSPEditorBlock_s004a_3dc0*)model->GetBlock(tmp);
            int field = *(int*)((char*)block + 0x18c);
            if (field == id) return block;
        }
    }
    return 0;
}

// @ 0x004a5970
namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a_5970* FindSymmetricSpine(cSPEditorBlock_s004a_5970* block)
{
    if (block) {
        vector_s004a_5970<AutoRefCount_s004a_5970<cSPEditorBlock_s004a_5970> >& syms = block->mSymmetricBlocks;
        for (int i = 0, n = syms.size(); i < n; i++) {
            if (syms[i] && syms[i]->mFlags.test(7))
                return syms[i];
        }
    }
    return 0;
}
}}  // namespace SP::EditorUtils

// @ 0x004a5a70
namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a_5970* FindRootSpine(cSPEditorModel_s004a_5970* model)
{
    for (int i = 0, n = model->GetBlockCount(); i < n; i++) {
        cSPEditorBlock_s004a_5970* block = (cSPEditorBlock_s004a_5970*)model->GetBlock(i);
        if (block && block->mFlags.test(7) && !block->GetParent())
            return block;
    }
    return 0;
}
}}  // namespace SP::EditorUtils

// @ 0x004a5b30
namespace SP { namespace EditorUtils {
void AddBlockScale(cSPEditorBlock_s004a_5970* block, float delta)
{
    SetBlockScale(block, block->GetScale() + delta, true, true);
}
}}  // namespace SP::EditorUtils

// @ 0x004a5b70
namespace SP {
namespace EditorUtils {
float GetExactSkinRadiusFromVertebra(float scale)
{
    float t14 = 0.70710677f;
    float tmp = scale * 0.37802768f * 0.7f * 1.2f * t14;
    if (0.04f > tmp) tmp = 0.04f;
    return tmp;
}
}
}  // namespace SP::EditorUtils

// @ 0x004a5bd0
namespace SP { namespace EditorUtils {
float GetExactSkinRadius(cSPEditorBlock_s004a_5970* block)
{
    return GetExactSkinRadiusFromVertebra(block->GetScale());
}
}}  // namespace SP::EditorUtils

// @ 0x004a5c00
namespace SP { namespace EditorUtils {
float GetSkinRadiusFromVertebra(float scale)
{
    float r = scale * 0.37802768f * 0.7f;
    if (0.04f > r) r = 0.04f;
    return r;
}
}}  // namespace SP::EditorUtils

// @ 0x004a5c40
namespace SP { namespace EditorUtils {
float GetSkinRadius(cSPEditorBlock_s004a_5970* block)
{
    return GetSkinRadiusFromVertebra(block->GetScale());
}
}}  // namespace SP::EditorUtils

// @ 0x004a5c70
namespace SP { namespace EditorUtils {
cSPVector3_s004a_5970 GetSkinPoint(const cSPVector3_s004a_5970& pos, const cSPVector3_s004a_5970& dir, float scale)
{
    float t = -0.15993178f * scale;
    cSPVector3_s004a_5970 r = pos + dir * t;
    return r;
}
}}  // namespace SP::EditorUtils

// @ 0x004a5d10
namespace SP { namespace EditorUtils {
cSPVector3_s004a_5970 GetSkinTip(cSPEditorBlock_s004a_5970* block)
{
    cSPVector3_s004a_5970 pos = block->mPosition;
    cSPVector3_s004a_5970 dir = block->mOrientation.GetRow(2);
    return GetSkinPoint(pos, dir, block->GetScale());
}
}}  // namespace SP::EditorUtils

// @ 0x004a5db0
namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a_5970* GetRootBlock(cSPEditorBlock_s004a_5970* block)
{
    if (!block) return 0;
    else {
        cSPEditorBlock_s004a_5970* p = block->GetParent();
        if (!p) p = block;
        else {
            while (p->GetParent()) p = p->GetParent();
        }
        return p;
    }
}
}}  // namespace SP::EditorUtils

// @ 0x004a5e10
namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a_5970* GetLimbRoot(cSPEditorBlock_s004a_5970* block)
{
    if (!block) return 0;
    else {
        cSPEditorBlock_s004a_5970* p = block->GetParent();
        if (!p || (!p->mFlags.test(0xb) && !p->mFlags.test(8))) p = block;
        else {
            while (p->GetParent() && (p->GetParent()->mFlags.test(0xb) || p->GetParent()->mFlags.test(8)))
                p = p->GetParent();
        }
        return p;
    }
}
}}  // namespace SP::EditorUtils

// @ 0x004a5fe0
namespace SP { namespace EditorUtils {
bool HasSymmetricLimb(cSPEditorBlock_s004a_5970* block)
{
    if (block) {
        vector_s004a_5970<AutoRefCount_s004a_5970<cSPEditorBlock_s004a_5970> >& syms = block->mSymmetricBlocks;
        for (int i = 0, n = syms.size(); i < n; i++) {
            cSPEditorBlock_s004a_5970* sym = syms[i];
            if (sym->mFlags.test(0xb))
                return true;
        }
    }
    return false;
}
}}  // namespace SP::EditorUtils

// @ 0x004a60a0
namespace SP { namespace EditorUtils {
bool AreInSameLimb(cSPEditorBlock_s004a_5970* a, cSPEditorBlock_s004a_5970* b)
{
    if (!a || !b) return false;
    if (IsLimbConnected(a) && IsLimbConnected(b)) {
        cSPEditorBlock_s004a_5970* ra = GetLimbRoot(a);
        cSPEditorBlock_s004a_5970* rb = GetLimbRoot(b);
        return ra == rb;
    } else {
        return false;
    }
}
}}  // namespace SP::EditorUtils

// @ 0x004a6120
namespace SP { namespace EditorUtils {
bool IsLimbConnected(cSPEditorBlock_s004a_5970* block)
{
    if (block && block->mFlags.test(8)) return true;
    if (!block || !block->mFlags.test(0x1f)) return false;
    if (block->mFlags.test(0xb)) return true;
    else if (block->GetParent() != block) return IsLimbConnected(block->GetParent());
    else return false;
}
}}  // namespace SP::EditorUtils

// @ 0x004a6270
namespace SP { namespace EditorUtils {
bool IsLimbPart(cSPEditorBlock_s004a_5970* block)
{
    if (!block) return false;
    if (block->mFlags.test(0xb)) return true;
    else if (block->GetParent() != block) return IsLimbPart(block->GetParent());
    else return false;
}
}}  // namespace SP::EditorUtils

// @ 0x004a6310
namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a_5970* GetSymmetryRoot(cSPEditorBlock_s004a_5970* block)
{
    if (!block || !block->GetParent()) return block;
    if (block->GetUIState() || !ViewAs449< SP::cSPEditorBlock >(block)->GetSymmetrySign()) return block;
    else if (block->GetParent()->GetUIState() || !ViewAs449< SP::cSPEditorBlock >(block->GetParent())->GetSymmetrySign()) return block;
    else return GetSymmetryRoot(block->GetParent());
}
}}  // namespace SP::EditorUtils

// @ 0x004a63c0
namespace SP { namespace EditorUtils {
void RebuildSkins(cSPEditorBlock_s004a_5970* block, cSkinOwner* owner)
{
    if (block && (block->mSkin || block->mFlags.test(8))) {
        if (block->mSkin) {
            if (!SkinUsesModel(block->mSkin, owner))
                SkinPointer(block->mSkin.mpObject)->Rebuild(3, 1);
        }
        vector_s004a_5970<AutoRefCount_s004a_5970<cSPEditorBlock_s004a_5970> >& syms = block->mSymmetricBlocks;
        for (int i = 0, n = syms.size(); i < n; i++) {
            cSPEditorBlock_s004a_5970* sym = syms[i];
            if (sym) RebuildSkins(sym, owner);
        }
    }
}
}}  // namespace SP::EditorUtils

// @ 0x004a6520
namespace SP { namespace EditorUtils {
void RefreshSkins(cSPEditorBlock_s004a_5970* block, cSPEditorBlock_s004a_5970* except)
{
    if (block && (block->mSkin || block->mFlags.test(8))) {
        if (except != block && block->mSkin)
            SkinPointer(block->mSkin.mpObject)->Rebuild(1, 1);
        vector_s004a_5970<AutoRefCount_s004a_5970<cSPEditorBlock_s004a_5970> >& syms = block->mSymmetricBlocks;
        for (int i = 0, n = syms.size(); i < n; i++) {
            cSPEditorBlock_s004a_5970* sym = syms[i];
            if (sym) RefreshSkins(sym, except);
        }
    }
}
}}  // namespace SP::EditorUtils

// @ 0x004a6640
namespace SP { namespace EditorUtils {
void RebuildLimbSkins(cSPEditorBlock_s004a_5970* block, cSkinOwner* owner)
{
    RebuildSkins(GetLimbRoot(block), owner);
}
}}  // namespace SP::EditorUtils

// @ 0x004a6660
namespace SP { namespace EditorUtils {
void RefreshLimbSkins(cSPEditorBlock_s004a_5970* block, bool includeSelf)
{
    cSPEditorBlock_s004a_5970* except = includeSelf ? block : 0;
    RefreshSkins(GetLimbRoot(block), except);
}
}}  // namespace SP::EditorUtils

// @ 0x004a6690
void AssignCollisionGroups(cSPEditorBlock_s004a_6690* block, BlockVector_s004a_6690* list, int grpAll, int grpSel, bool floorAll)
{
    EA::AutoRefCount<cSPEditorModel_s004a_6690> model(block->GetEditorModel());
    if (model) {
        bool symmetry = ((SP::cSPEditorModel*)model.operator->())->UsingSymmetry();
        for (int i = 0, size = ((SP::cSPEditorModel*)model.operator->())->GetBlockCount(); i < size; i++) {
            cSPEditorBlock_s004a_6690* b = (cSPEditorBlock_s004a_6690*)((SP::cSPEditorModel*)model.operator->())->GetBlock(i);
            ViewAs449< Block2 >(b)->SetSub38((void*)grpAll);
        }
        int nBlocks = list->size();
        for (int j = 0; j < nBlocks; j++) {
            ViewAs449< Block2 >((*list)[j])->SetSub38((void*)grpSel);
            if (symmetry && (*list)[j]->GetSymmetricBlock())
                ViewAs449< Block2 >((*list)[j]->GetSymmetricBlock())->SetSub38((void*)grpSel);
        }
        ViewAs449< Block2 >(block)->SetSub38((void*)grpAll);
        if (symmetry && block->GetSymmetricBlock()) {
            ViewAs449< Block2 >(block->GetSymmetricBlock())->SetSub38((void*)grpSel);
            FixedBlockVectorInl mirror;
            GetSymmetricPile(block->GetSymmetricBlock(), (BlockVector_s004a_6690*)&mirror, true);
            for (int k = 0, n = mirror.size(); k < n; k++) {
                cSPEditorBlock_s004a_6690* item = mirror[k];
                ViewAs449< Block2 >(item)->SetSub38((void*)grpSel);
            }
        }
        FixedBlockVector_s004a_6690 ownPile;
        GetSymmetricPile(block, &ownPile, true);
        for (int k = 0, n = ownPile.size(); k < n; k++)
            ViewAs449< Block2 >(ownPile[k])->SetSub38((void*)grpSel);
        for (int i = 0, size = ((SP::cSPEditorModel*)model.operator->())->GetBlockCount(); i < size; i++) {
            cSPEditorBlock_s004a_6690* other = (cSPEditorBlock_s004a_6690*)((SP::cSPEditorModel*)model.operator->())->GetBlock(i);
            if (block != other && !block->HasRelevantPoints2(other)) {
                bool isFlag7;
                isFlag7 = other->IsFlagSet(7);
                bool onlyPin = !isFlag7 && other->mFlags.test(11);
                int skinId = block->GetSkinIdentifierForPicking();
                bool skin01 = (skinId == 1 || skinId == 0);
                bool isSkin = skinId == 1;
                if (skin01 && isFlag7) {
                } else if (onlyPin && isSkin) {
                } else {
                    ViewAs449< Block2 >(other)->SetSub38((void*)grpSel);
                }
            }
        }
        if (floorAll)
            ((cSPEditorPhysicsWorld_s004a_6690*)((SP::cSPEditorModel*)model.operator->())->GetPhysicsWorld())->SetFloorFilter(grpAll);
        else
            ((cSPEditorPhysicsWorld_s004a_6690*)((SP::cSPEditorModel*)model.operator->())->GetPhysicsWorld())->SetFloorFilter(grpSel);
        ((cSPEditorPhysicsWorld_s004a_6690*)((SP::cSPEditorModel*)model.operator->())->GetPhysicsWorld())->UpdateCollisionFilters();
        ScratchSlots<8>();
    }
}

// @ 0x004a6ca0
void FUN_4a6ca0(cSPEditorModel_s004a_6690* model, int value)
{
    bool saved = ((SP::cSPEditorModel*)model)->UsingSymmetry();
    model->FUN_4adc20(0);
    int t14 = 0;
    int tmp = ((SP::cSPEditorModel*)model)->GetBlockCount();
    for (; t14 < tmp; t14++) {
        cSPEditorBlock_s004a_6690* block = (cSPEditorBlock_s004a_6690*)((SP::cSPEditorModel*)model)->GetBlock(t14);
        block->SetValid(block->FUN_43fc20(0, value));
    }
    model->FUN_4adc20(saved);
}

// 0x004a6d20: not byte-exact; the byte-exact version is the lifted one in match/slices/s004a6d20/s004a6d20.cpp
void FUN_4a6d20(cSPEditorBlock_s004a_6690* block, BlockVector_s004a_6690* blocks, bool forwardedFlag, cSPEditorSkinManager* skin, int unusedCount, bool invalid, bool recurseChildren, bool recurseSymmetric)
{
    EA::AutoRefCount<cSPEditorModel_s004a_6690> model(block->GetEditorModel());
    if (model) {
        bool valid;
        bool symmetry = ((SP::cSPEditorModel*)model.operator->())->UsingSymmetry();
        model->FUN_4adc20(0);
        valid = invalid ? false : block->FUN_43fc20(0);
        block->SetValid(valid, skin);
        if (recurseSymmetric && block->GetSymmetricBlock())
            FUN_4a6d20(block->GetSymmetricBlock(), 0, forwardedFlag, skin, 0, invalid, 0, 0);
        if (blocks) {
            int nList = blocks->size();
            for (int i = 0; i < nList; i++)
                FUN_4a6d20((*blocks)[i], 0, forwardedFlag, skin, 0, invalid, 0, 1);
        } else if (recurseChildren) {
            BlockVector_s004a_6690& children = block->mChildren;
            for (int i = 0, n = children.size(); i < n; i++)
                FUN_4a6d20(children[i], 0, forwardedFlag, skin, 0, invalid, 1, 1);
        }
        model->FUN_4adc20(symmetry);
    }
}

// Every caller passes the manipulator's pile list, or 0; the function does not use it.
#define AddTo_4a6f10 SameFunction<Vector3T_s004a_6f10& (*)(Vector3T_s004a_6f10&, const Vector3T_s004a_6f10&)>(static_cast<Vec3AddAssignFn>(&::Vector3_Add))
inline int CostOf_4a6f10(cSPEditorBlock_s004a_6f10* block) { int cost = block->mCost; return cost; }
template <int N> struct MessageData_4a6f10 {      // a message and its N 8-byte parameters
    union { MessageParam mParams[N]; __int64 mAlign; };
    uint32_t mId;
    uint32_t mUnused;
    void SetPointer(int i, void* value) { mParams[i].p = value; }
    void SetInt(int i, int value) { mParams[i].i = value; }
    void SetFloat(int i, float value) { mParams[i].f = value; }
};
// @ 0x004a6f10
namespace SP { namespace EditorUtils {
void DeleteInvalidBlocks(cSPEditorBlock_s004a_6f10* block, void* /*pileList*/)
{
    AutoRefCount_s004a_6f10<cSPEditorModel_s004a_6f10> model(block->GetEditorModel());
    if (model) {
        bool usingSymmetry = ((SP::cSPEditorModel*)model.operator->())->UsingSymmetry();
        model.mpObject->SetUsingSymmetry(false);

        // 1. Mark invalid blocks, and the partners of symmetric blocks, for deletion.
        int numBlocks = ((SP::cSPEditorModel*)model.operator->())->GetBlockCount();
        bool ownPartner = false;
        for (int i = 0; i < numBlocks; i++) {
            cSPEditorBlock_s004a_6f10* b = (cSPEditorBlock_s004a_6f10*)((SP::cSPEditorModel*)model.operator->())->GetBlock(i);
            if (!b->IsValid())
                b->SetBooleanAttribute(1, true);
            if (b->mFlags.test(11) && !b->mFlags.test(1) && b->GetSymmetryHandle() &&
                ((SP::cSPEditorBlock*)b)->GetSymmetrySign() == 0.0 && b->GetSymmetricBlock()) {
                b->GetSymmetricBlock()->SetBooleanAttribute(1, true);
                if (b->GetSymmetricBlock() == block)
                    ownPartner = true;
            }
        }

        // 2. Collect the marked blocks; move the children of a deleted block to its partner.
        bool deletedAny = false;
        int totalPrice = 0;
        BlockVector_s004a_6f10 counterparts;
        BlockVector_s004a_6f10 deleted;
        numBlocks = ((SP::cSPEditorModel*)model.operator->())->GetBlockCount();
        for (int i = 0; i < numBlocks; i++) {
            cSPEditorBlock_s004a_6f10* b = (cSPEditorBlock_s004a_6f10*)((SP::cSPEditorModel*)model.operator->())->GetBlock(i);
            if (b->mFlags.test(1)) {
                deleted.push_back(BlockRef_s004a_6f10(b));
                ScratchSlots<2>();
                if (((SP::cSPEditorBlock*)b)->GetSymmetrySign() == 0.0f && b->GetSymmetricBlock() &&
                    !b->GetSymmetricBlock()->mFlags.test(1)) {
                    FixedBlockVector children;
                    children = b->mChildren;
                    for (int j = 0, numChildren = children.size(); j < numChildren; j++) {
                        b->GetSymmetricBlock()->AttachChild(children[j]);
                        if (!b->GetSymmetricBlock()->mFlags.test(10)) {
                            Vector3T_s004a_6f10 offsetA = children[j]->GetOffsetA(true);
                            Vector3T_s004a_6f10 offsetB = children[j]->GetOffsetB(true);
                            children[j]->Place(offsetA, offsetB);
                        }
                    }
                }
            }
        }

        // 3. Delete them.
        numBlocks = deleted.size();
        model.mpObject->SetUsingSymmetry(false);
        Vector3T_s004a_6f10 centerTotal((*(const Vector3T_s004a_6f10*)&kZeroVector));
        float weightSum = 0.0f;
        for (int k = 0; k < numBlocks; k++) {
            cSPEditorBlock_s004a_6f10* current = deleted[k];
            bool counted = true;
            if (current->mFlags.test(20) || find_s004a_6f10(counterparts.begin(), counterparts.end(), current) != counterparts.end() ||
                (current->GetSymmetricBlock() && !current->GetSymmetricBlock()->mFlags.test(1)))
                counted = false;
            if (counted) {
                int cost = 0;
                if (current->IsSymmetryLocked()) {
                    if (current->GetPairedBlock()) {
                        if (find_s004a_6f10(deleted.begin(), deleted.end(), current->GetPairedBlock()) != deleted.end()) {
                            counterparts.push_back(BlockRef_s004a_6f10(current->GetPairedBlock()));
                            ScratchSlots<2>();
                            cost = CostOf_4a6f10(current);
                        }
                    } else {
                        cost = CostOf_4a6f10(current);
                    }
                } else {
                    cost = CostOf_4a6f10(current);
                }
                totalPrice += cost;
                deletedAny = true;
                if (current->GetSymmetricBlock()) {
                    counterparts.push_back(BlockRef_s004a_6f10(current->GetSymmetricBlock()));
                    ScratchSlots<2>();
                }

                BoundingBox_s004a_6f10 bbox = current->GetBBox(0, 0, 0);
                float size = VectorLength((const void*)&cSPVector3_s004a_6f10(bbox.mMax - bbox.mMin));
                AddTo_4a6f10(centerTotal, size * bbox.GetCenter());
                ScratchSlots<8>();
                weightSum += size;
            }
            int unused;      // retail keeps one spare local between the flag and the message
            MessageData_4a6f10<1> message;
            message.mId = 0x7f18f481;
            message.SetPointer(0, current);
            SP::MessageServer()->MessageSend(message.mId, message.mParams, 0);
            ((cSwarmManager*)SP::EditorEffects())->Remove((int)current);
            model.mpObject->RemoveBlock(current, false);
        }

        if (deletedAny) {
            cSPVector3_s004a_6f10 middle = centerTotal / weightSum;
            MessageData_4a6f10<4> message;
            message.mId = 0;
            message.SetInt(0, totalPrice);
            message.SetFloat(1, middle[0]);
            message.SetFloat(2, middle[1]);
            message.SetFloat(3, middle[2]);
            ScratchSlots<13>();
            SP::MessageServer()->MessageSend(0xf058b0f2, message.mParams, 0);
        }
        model.mpObject->SetUsingSymmetry(usingSymmetry);
    }
}
}}  // namespace SP::EditorUtils

// Declarations the functions below use (from _at_004a6d20.cpp).
namespace SP {
struct SkinMgr_s0043_f3a0;
}

namespace SP {
struct cSPEditorBlock_s0043_f3a0 {
    void SetValid(bool valid, SkinMgr_s0043_f3a0* skin);        // 0x0043f6b0
    bool CanStayAtPosition(BoundsVec3 const *pos);                                     // 0x0043fc20
};
}

struct C_004adc20 { int FUN_004adc20(unsigned int); };


// @ 0x004a6d20
extern "C" void __cdecl FUN_004a6d20(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    unsigned char v_l10_r;
    unsigned char v_l9_f;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    char dead_3;
    char dead_2_17;
    char dead_1;
    unsigned char v_l85_13;
    int v_l84_n;
    int dead_0_d[3];
    int v_l68_m;
    int v_l64_o;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l36_i = (int)*(int*)((char*)a4 + 40);
    v_l8 = v_l36_i;
    if (v_l8 != 0) {
        v_l40 = v_l8 + 4;
        v_l84_n = (int)((int)*(int*)((char*)v_l40 + 4) + 1);
        *(int*)((char*)v_l40 + 4) = (int)((int)*(int*)((char*)v_l40 + 4) + 1);
    }
    if (v_l8 != 0) {
        v_l44_e = v_l8;
        v_l9_f = (unsigned char)(unsigned char)((SP::cSPEditorModel*)v_l44_e)->UsingSymmetry();
        ((C_004adc20*)v_l8)->FUN_004adc20((unsigned int)0);
        if ((int)(unsigned char)a24 != 0) {
            v_l85_13 = (unsigned char)0;
        } else {
            v_l85_13 = reinterpret_cast<SP::cSPEditorBlock_s0043_f3a0*>(a4)->CanStayAtPosition(0);
        }
        v_l10_r = (unsigned char)(unsigned char)v_l85_13;
        ((SP::cSPEditorBlock_s0043_f3a0*)a4)->SetValid(*(bool*)&v_l10_r, (SP::SkinMgr_s0043_f3a0*)a16);
        if ((int)(unsigned char)a32 != 0) {
            v_l48_y = (int)*(int*)((char*)a4 + 992);
            if (v_l48_y != 0) {
                v_l52 = (int)*(int*)((char*)a4 + 992);
                FUN_004a6d20((unsigned int)v_l52, (unsigned int)0, (unsigned int)(int)(unsigned char)a12, (unsigned int)a16, (unsigned int)0, (unsigned int)(int)(unsigned char)a24, (unsigned int)0, (unsigned int)0);
            }
        }
        if (a8 != 0) {
            v_l16_i = (*(int*)((char*)a8 + 4) - *(int*)a8) >> 2;
            v_l20_q = 0;
            for (; v_l20_q < v_l16_i; v_l20_q = v_l20_q + 1) {
                v_l56_b = (int)((int)*(int*)a8 + (v_l20_q << 2));
                v_l60_k = (int)*(int*)v_l56_b;
                FUN_004a6d20((unsigned int)v_l60_k, (unsigned int)0, (unsigned int)(int)(unsigned char)a12, (unsigned int)a16, (unsigned int)0, (unsigned int)(int)(unsigned char)a24, (unsigned int)0, (unsigned int)1);
            }
        } else {
            if ((int)(unsigned char)a28 != 0) {
                v_l24 = a4 + 832;
                v_l32 = 0;
                v_l28 = (*(int*)((char*)v_l24 + 4) - *(int*)v_l24) >> 2;
                for (; v_l32 < v_l28; v_l32 = v_l32 + 1) {
                    v_l64_o = (int)((int)*(int*)v_l24 + (v_l32 << 2));
                    v_l68_m = (int)*(int*)v_l64_o;
                    FUN_004a6d20((unsigned int)v_l68_m, (unsigned int)0, (unsigned int)(int)(unsigned char)a12, (unsigned int)a16, (unsigned int)0, (unsigned int)(int)(unsigned char)a24, (unsigned int)1, (unsigned int)1);
                }
            }
        }
        ((C_004adc20*)v_l8)->FUN_004adc20((unsigned int)(int)v_l9_f);
    }
    if (v_l8 != 0) {
        ((EA::RefCountTemplate<int>*)(v_l8 + 4))->Release();
    }
    return;
}

// @ 0x004a7c30
bool SameKey(ResKeySource* a, ResKeySource* b)
{
    Key first = a->GetKey(-1, 0);
    Key src = b->GetKey(-1, 0);
    return first.mInstance == src.mInstance
        && first.mType == src.mType
        && first.mGroup == src.mGroup;
}

// ---- items of slice s004a7c90 (lifted byte-exact) begin
// ---- items of slice s004a7c90 end

// @ 0x004a7c90
extern "C" void __cdecl FUN_004a7c90(int a4, int a8)
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l40_a;
    int dead_0[2];
    int v_l60_b;
    int v_l56_d;
    int v_l52_i;
    int v_l48_i;
    int v_l44;
    int v_l64;
    int dead_1[2];
    if (a4 == 0) {
    } else {
        v_l8 = (int)*(int*)((char*)a4 + 40);
        if (v_l8 == 0) {
        } else {
            v_l16_i = 0;
            v_l12_40 = ((SP::cSPEditorModel*)v_l8)->GetBlockCount();
            for (; v_l16_i < v_l12_40; v_l16_i = v_l16_i + 1) {
                v_l20_q = (int)((SP::cSPEditorModel*)v_l8)->GetBlock((unsigned int)v_l16_i);
                if (v_l20_q != 0) {
                    if (v_l20_q != a4) {
                        if ((int)(unsigned char)(int)SameKey((ResKeySource *)((unsigned int)v_l20_q), (ResKeySource *)((unsigned int)a4)) != 0) {
                            ((C_00454860_s004a37f0*)a8)->FUN_00454860((unsigned int)(int)&v_l20_q);
                            if ((int)(unsigned char)((SP::cSPEditorModel*)v_l8)->UsingSymmetry() != 0) {
                                v_l40_a = (int)*(int*)((char*)v_l20_q + 992);
                                if (v_l40_a != 0) {
                                    v_l44 = (int)*(int*)((char*)v_l20_q + 992);
                                    v_l24 = v_l44;
                                    v_l48_i = (int)*(int*)((char*)a8 + 4);
                                    v_l52_i = (int)*(int*)a8;
                                    v_l56_d = v_l52_i;
                                    while (v_l56_d != v_l48_i && (int)*(int*)v_l56_d != v_l24) {
                                        v_l56_d = v_l56_d + 4;
                                    }
                                    v_l60_b = (int)*(int*)((char*)a8 + 4);
                                    if (v_l56_d == v_l60_b) {
                                        v_l64 = (int)*(int*)((char*)v_l20_q + 992);
                                        v_l28_g = v_l64;
                                        ((C_00454860_s004a37f0*)a8)->FUN_00454860((unsigned int)(int)&v_l28_g);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}

// @ 0x004a7dd0
bool EntHasFlag(cSPEditorBlock_s004a_7c30* e)
{
    if (e != 0) { if (e->IsFlagSet(8)) { return true; } else { return EntHasFlag(e->GetParent()); } }
    else { return false; }
}

// @ 0x004a7e60
bool BlockBlocked(cSPEditorBlock_s004a_7c30* b)
{
    if (b != 0) {
        bool r = b->HasAnyBlockFlag();
        if (r == false) r = FUN_004986d0(b);
        return r;
    }
    else {
        return false;
    }
}

// @ 0x004a7ea0
bool AdjacentDir(int a, int b, unsigned char flipped)
{
    if (flipped != 0) return a != b;
    bool result = false;
    if ((a == -1) && (b == 0)) { }
    else if ((a == -1) && (b == 1)) result = true;
    else if ((a == 0) && (b == 1)) result = true;
    else if ((a == 0) && (b == -1)) { }
    else if ((a == 1) && (b == 0)) result = true;
    else if ((a == 1) && (b == -1)) result = true;
    return result;
}

// @ 0x004a7f30
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30* b, unsigned int uiState, unsigned char p3)
{
    if (b->GetModel() != 0 && b->GetModel()->UsingSymmetry() && !b->IsFlagSet(0x39)) {
        int item = ViewAs449< mig_0044f240::D_0044f240 >(b)->FUN_0044f240();
        cSPEditorBlock_s004a_7c30* p13 = b->GetParent2();
        if (b->IsFlagSet(0x23)) {
            int tmp = ViewAs449< Blk_s0044_bcf0 >(b)->C050();
            bool t14 = false;
            if (tmp == 0) { if (item == 0) t14 = true; }
            else t14 = true;
            if (t14) {
                if (b->GetLinked() != 0 && ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->FUN_0044c030())
                    ViewAs449< RetailEditorBlock >(b->GetLinked())->Ba20(false, false);
            } else {
                if (b->GetLinked() != 0 && !ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->FUN_0044c030() && !b->IsFlagSet(0x3a))
                    ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->Abcf0(false, false);
            }
        } else if (!BlockBlocked(b)) {
            if (b->GetLinked() != 0 && ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->FUN_0044c030())
                ViewAs449< RetailEditorBlock >(b->GetLinked())->Ba20(false, false);
            BlockVec_s004a_7c30 v((SocketAllocTag()));
            FUN_0049dd20(b, &v, 1);
            for (int block = 0, mem = v.size(); block < mem; ++block) {
                if (ViewAs449< Blk_s0044_bcf0 >(b)->FUN_0044c030()) ViewAs449< Blk_s0044_bcf0 >(v[block].get())->Abcf0(false, false);
                else ViewAs449< RetailEditorBlock >(v[block].get())->Ba20(false, false);
            }
            v.erase(v.mpBegin, v.mpEnd);
            FUN_0049dd20(b->GetLinked(), &v, 1);
            for (int block = 0, mem = v.size(); block < mem; ++block) {
                if (ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->FUN_0044c030()) ViewAs449< Blk_s0044_bcf0 >(v[block].get())->Abcf0(false, false);
                else ViewAs449< RetailEditorBlock >(v[block].get())->Ba20(false, false);
            }
            ScratchSlots<2>();
        } else if (item == 0) {
            if (b->GetLinked() != 0) {
                bool h = b->IsFlagSet(0xb);
                bool p33 = false;
                void* elem = b->GetPropList();
                GetBoolProperty(elem, 0x7bd0ca3e, &p33);
                ScratchSlots<3>();
                if (!p33 && (!h || !p3)) {
                    if (ViewAs449< Blk_s0044_bcf0 >(b)->FUN_0044c030()) {
                        ViewAs449< RetailEditorBlock >(b->GetLinked())->Ba20(false, false);
                        BlockVec_s004a_7c30 w((SocketAllocTag()), 0);
                        FUN_0049dd20(b->GetLinked(), &w, 1);
                        for (int block = 0, mem = w.size(); block < mem; ++block) {
                            if (w[block].get() != 0 && !ViewAs449< Blk_s0044_bcf0 >(w[block].get())->FUN_0044c030())
                                ViewAs449< Blk_s0044_bcf0 >(w[block].get())->Abcf0(false, false);
                        }
                        ScratchSlots<2>();
                    }
                } else {
                    if (ViewAs449< Blk_s0044_bcf0 >(b)->FUN_0044c030() && !ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->FUN_0044c030() && !b->IsFlagSet(0x3a))
                        ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->Abcf0(false, false);
                }
            }
        } else {
            if (b->GetLinked() != 0) {
                if (ViewAs449< Blk_s0044_bcf0 >(b)->FUN_0044c030()) {
                    if (!ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->FUN_0044c030() && !b->IsFlagSet(0x3a)) {
                        ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->Abcf0(false, false);
                    } else {
                        if (b->IsFlagSet(0x3a) && ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->FUN_0044c030())
                            ViewAs449< RetailEditorBlock >(b->GetLinked())->Ba20(false, false);
                    }
                } else if (ViewAs449< Blk_s0044_bcf0 >(b->GetLinked())->FUN_0044c030()) {
                    ViewAs449< Blk_s0044_bcf0 >(b)->Abcf0(false, false);
                }
            }
        }
        BlockVec_s004a_7c30* t7 = &b->mChildren;
        for (int block = 0, mem = t7->size(); block < mem; ++block)
            SetSymmetricBlocksUIState((*t7)[block].get(), 0, p3);
    }
}

// @ 0x004a8860
void ReleaseRefs(RefObj_s004a_7c30* b, SocketUintVector* list)
{
    if (b != 0) {
        b->SetRef(0);
        if (list != 0) {
            int n = list->mpEnd - list->mpBegin;
            for (int i = 0; i < n; ++i) {
                uint32_t& elem = list->mpBegin[i];
                RefObj_s004a_7c30* ptr = (RefObj_s004a_7c30*)elem;
                ptr->SetRef(0);
            }
        }
    }
}

// @ 0x004a88d0
void KillSeti(int arg)
{
    int a;
    int b;
    KillSetiEffects(arg, GetRecorderState());
}

// @ 0x004a88f0
bool PostXformEffect(unsigned int id, char* src, void** out)
{
    struct EffectsMgrVtbl {
        virtual void v0() {}
        virtual void v4() {}
        virtual void v8() {}
        virtual void vc() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual void v18() {}
        virtual void v1c() {}
        virtual void v20() {}
        virtual void v24() {}
        virtual void v28() {}
        virtual bool CreateVisualEffect(unsigned __int64 id, void** outHandle) { return false; }
    };
    struct HandleVtbl {
        virtual void v0() {}
        virtual void Release() {}
        virtual void v8(int zero) {}
        virtual void vc() {}
        virtual void v10() {}
        virtual void v14() {}
        virtual void SetTransform(SocketTransform* msg) {}
    };
    struct H {
        static __forceinline void SetPos(SocketTransform* msg, const Vec3_s004a_7c30& src) {
            msg->mPos = src;
        }
        static __forceinline void SetMat(SocketTransform* msg, const SocketMatrix3& src) {
            msg->mMat = src;
        }
    };
    void* handle = 0;
    if (((EffectsMgrVtbl*)GetEffectsManager())->CreateVisualEffect((unsigned __int64)id, &handle)) {
        SocketTransform msg;
        if (src != 0) {
            H::SetPos(&msg, *(Vec3_s004a_7c30*)(src + 0x48));
            msg.mFlags |= 4;
            msg.mCount++;
            H::SetMat(&msg, *(SocketMatrix3*)(src + 0x60));
            msg.mFlags |= 2;
            msg.mCount++;
            ((HandleVtbl*)handle)->SetTransform(&msg);
        }
        ((HandleVtbl*)handle)->v8(0);
        if (out != 0) *out = handle;
        else ((HandleVtbl*)handle)->Release();
        ScratchSlots<10>();
        return true;
    }
    return false;}

extern "C" const float g_13ef588 = 0.005f;
struct V3_s004a_89e0b {
    float x, y, z;
    V3_s004a_89e0b() {}
    __forceinline void CopyFrom(const V3_s004a_89e0b& o) { SameObject<Vec3_s00cb2770>(*this).Vec3_s00cb2770::Vec3_s00cb2770(SameObject<const Vec3_s00cb2770>(o)); }                            // @ 0x4098a0
    V3_s004a_89e0b(const rw::math::fpu::Vector3Value& v) { x = v.x; y = v.y; z = v.z; }
    V3_s004a_89e0b(const float& a, const float& b, const float& c) { x = a; y = b; z = c; }
    float& operator[](int i) { return (&x)[i]; }
};
struct M3_s004a_89e0 {
    V3_s004a_89e0b m[3];
    M3_s004a_89e0(float a, float b, float c, float d, float e, float f, float g, float h, float i);   // @ 0x4a8d70
    void AssignMat(const M3_s004a_89e0& o);                             // @ 0x449cc0
};
float VecDot3_89e0(const V3_s004a_89e0b* a, const V3_s004a_89e0b* b);                               // @ 0x455cc0
// The rotation that looks along `direction` with `upAxis` as the hint for the third axis: rows are rightDir, back and up.
typedef rw::math::fpu::Vector3Value (*NegateFn_89e0)(const V3_s004a_89e0b&);
typedef V3_s004a_89e0b (*CrossFn_89e0)(const V3_s004a_89e0b&, const V3_s004a_89e0b&);
typedef V3_s004a_89e0b (*NormalizeFn_89e0)(const V3_s004a_89e0b&);
#define Negated_89e0 SameFunction<NegateFn_89e0>(static_cast<Vec3NegFn>(&rw::math::fpu::operator-))
#define Cross_89e0 SameFunction<CrossFn_89e0>(static_cast<Vec3CrossFn>(&::Cross))
#define Normalized_89e0 SameFunction<NormalizeFn_89e0>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))
namespace SP { namespace EditorUtils {
// @ 0x004a89e0
M3_s004a_89e0* GetLookAtRotation(M3_s004a_89e0* result, const V3_s004a_89e0b* direction, const V3_s004a_89e0b* upAxis)
{
    V3_s004a_89e0b back(Negated_89e0(*direction));
    V3_s004a_89e0b up;
    up.CopyFrom(*upAxis);
    V3_s004a_89e0b rightDir;
    rightDir = Cross_89e0(back, up);
    if (VectorLength((const void*)&rightDir) < g_13ef588) {
        if (VecDot3_89e0(&up, &back) < 0.0f) {
            up = V3_s004a_89e0b(g_1485378, g_1485720, g_1485378);
            back = V3_s004a_89e0b(g_1485378, g_1485378, g_13eb1bc);
            rightDir = V3_s004a_89e0b(g_1485720, g_1485378, g_1485378);
        } else {
            up = V3_s004a_89e0b(g_1485378, g_1485720, g_1485378);
            back = V3_s004a_89e0b(g_1485378, g_1485378, g_1485720);
            rightDir = V3_s004a_89e0b(g_13eb1bc, g_1485378, g_1485378);
        }
    } else {
        up = Cross_89e0(rightDir, back);
        back = Normalized_89e0(back);
        up = Normalized_89e0(up);
        rightDir = Normalized_89e0(rightDir);
    }
    ScratchSlots<6>();
    M3_s004a_89e0 rotation(rightDir[0], rightDir[1], rightDir[2], back[0], back[1], back[2], up[0], up[1], up[2]);
    result->AssignMat(rotation);
    return result;
}
}}  // namespace SP::EditorUtils

// @ 0x004a8d70
M3::M3(float a, float b, float c, float d, float e, float f, float g, float h, float i)
{
    m[0].Set(a, b, c);
    m[1].Set(d, e, f);
    m[2].Set(g, h, i);
}

// 0x004a8e10: not byte-exact; the byte-exact version is the lifted one in match/slices/s004a8e10/s004a8e10.cpp
void* BuildFacingMatrix(void* result, void* axis, unsigned char flipX)
{
    float f1[3];
    float u1[3];
    char buf1[12];
    char buf2[12];
    float* a = (float*)UncheckedIdl0(buf1, (void*)0x015d63f4, axis);
    f1[0] = a[0]; f1[1] = a[1]; f1[2] = a[2];
    float* b = (float*)UncheckedIdl0(buf2, (void*)0x015d6324, axis);
    u1[0] = b[0]; u1[1] = b[1]; u1[2] = b[2];
    if (flipX == 0) {
        *(uint32_t*)&f1[0] ^= 0x80000000u;
        *(uint32_t*)&u1[0] ^= 0x80000000u;
    }
    else {
        *(uint32_t*)&f1[2] ^= 0x80000000u;
        *(uint32_t*)&u1[2] ^= 0x80000000u;
    }
    Matrix3FromFacingAndUp(result, f1, u1);
    return result;
}

// @ 0x004a8f40
V3_s004a_89e0* NegateX(V3_s004a_89e0* result, V3_s004a_89e0* src)
{
    V3_s004a_89e0 v;
    v.x = src->x;
    v.y = src->y;
    v.z = src->z;
    v[0] *= -1.0f;
    result->x = v.x;
    result->y = v.y;
    result->z = v.z;
    return result;
}

// @ 0x004a8fc0
extern "C" const float g_1485378;
struct Mat3_s004a_8fc0 {
    cSPVector3 row[3];
    cSPVector3& operator[](int i) { return row[i]; }
};
struct __declspec(align(16)) Vec4_s004a_8fc0 {
    float x, y, z, w;
    Vec4_s004a_8fc0(float a, float b, float c) { x = a; y = b; z = c; w = g_1485378; }
    Vec4_s004a_8fc0& operator=(const Vec4_s004a_8fc0& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
void TransposeInto(float* src, float* dst)
{
    cSPVector3 v0 = (*(Mat3_s004a_8fc0*)src)[0];
    cSPVector3 v1 = (*(Mat3_s004a_8fc0*)src)[1];
    cSPVector3 v2 = (*(Mat3_s004a_8fc0*)src)[2];
    Vec4_s004a_8fc0 r2(v2[0], v2[1], v2[2]);
    Vec4_s004a_8fc0 r1(v1[0], v1[1], v1[2]);
    Vec4_s004a_8fc0 r0(v0[0], v0[1], v0[2]);
    *(Vec4_s004a_8fc0*)dst = r0;
    *(Vec4_s004a_8fc0*)(dst + 4) = r1;
    *(Vec4_s004a_8fc0*)(dst + 8) = r2;
}

// @ 0x004a92c0
struct __declspec(align(16)) hkVec4_s004a_92c0 {
    float x, y, z, w;
    hkVec4_s004a_92c0() {}
    hkVec4_s004a_92c0(float a, float b, float c) { x = a; y = b; z = c; w = g_1485378; }
    hkVec4_s004a_92c0(const hkVec4_s004a_92c0& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    hkVec4_s004a_92c0& operator=(const hkVec4_s004a_92c0& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct hkRot {
    hkVec4_s004a_92c0 c0, c1, c2;
    __forceinline hkRot(const hkVec4_s004a_92c0& a, const hkVec4_s004a_92c0& b, const hkVec4_s004a_92c0& c) : c0(a) { c1 = b; c2 = c; }
    void Assign(const hkRot& o);                         // @ 0x44a8c0
};
void GetHavokRotationFromMatrix(void* unusedThis, void* unusedContext)
{
    cSPVector3 v0 = (*(Mat3_s004a_8fc0*)unusedThis)[0];
    cSPVector3 v1 = (*(Mat3_s004a_8fc0*)unusedThis)[1];
    cSPVector3 v2 = (*(Mat3_s004a_8fc0*)unusedThis)[2];
    hkRot r(hkVec4_s004a_92c0(v0[0], v0[1], v0[2]), hkVec4_s004a_92c0(v1[0], v1[1], v1[2]), hkVec4_s004a_92c0(v2[0], v2[1], v2[2]));
    ((hkRot*)unusedContext)->Assign(r);
}

// 0x004a9610: not byte-exact; the byte-exact version is the lifted one in match/slices/s004a9610/s004a9610.cpp
void ConvertToMatrix(void* quat, void* outMatrix)
{
    float f[4];
    float* p = (float*)quat;
    f[0] = p[0]; f[1] = p[1]; f[2] = p[2]; f[3] = p[3];
    rw::math::fpu::QuaternionTemplate<float, 0> q;
    q.x = f[0]; q.y = f[1]; q.z = f[2]; q.w = f[3];
    rw::math::fpu::Matrix33Template<float, 0> tmp;
    rw::math::fpu::Matrix33Template<float, 0>& m = SP::QuaternionToMatrix(tmp, q);
    char out[36];
    Matrix3Assign(out, &m);
    float* src = (float*)out;
    float* dst = (float*)outMatrix;
    for (int i = 0; i < 9; ++i) dst[i] = src[i];
}

// @ 0x004a96d0
bool AllChildrenNoFlag(EditorBlock* block)
{
    if (block != 0 && block->IsFlagSet(0xb)) {
        BlockVec_s004a_89e0& v = block->mChildren;
        int i = 0;
        int n = v.mpEnd - v.mpBegin;
        for (; i < n; ++i) {
            EditorBlock* elem = v[i];
            if (elem->IsFlagSet(0xb) || elem->IsFlagSet(0xc)) return false;
        }
        return true;
    } else {
        return false;
    }
}

// @ 0x004a9840
EditorBlock* GetFirstFootBlock(EditorBlock* block)
{
    if (block == 0) return 0;
    if (block->IsFlagSet(0x2d)) return block;
    else {
        BlockVec_s004a_89e0& v = block->mChildren;
        for (int i = 0, n = v.size(); i < n; ++i) {
            EditorBlock* r = GetFirstFootBlock(v[i]);
            if (r != 0) return r;
        }
        return 0;
    }
}

// @ 0x004a9920
namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a_9920* FindSymmetricFoot(cSPEditorBlock_s004a_9920* block)
{
    if (!block) return 0;
    if (block->mFlags.test(0x2c)) return block;
    else {
        vector_s004a_9920<EA::AutoRefCount<cSPEditorBlock_s004a_9920> >& syms = block->mSymmetricBlocks;
        for (int i = 0, n = syms.size(); i < n; i++) {
            cSPEditorBlock_s004a_9920* found = FindSymmetricFoot(syms[i]);
            if (found) return found;
        }
        return 0;
    }
}
}}  // namespace SP::EditorUtils

// @ 0x004a9a00
namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a_9920* FindSymmetricSkinnedPart(cSPEditorBlock_s004a_9920* block)
{
    if (AllChildrenNoFlag((EditorBlock *)block)) return block;
    else {
        vector_s004a_9920<EA::AutoRefCount<cSPEditorBlock_s004a_9920> >& syms = block->mSymmetricBlocks;
        for (int i = 0, n = syms.size(); i < n; i++) {
            cSPEditorBlock_s004a_9920* found = FindSymmetricSkinnedPart(syms[i]);
            if (found) return found;
        }
        return 0;
    }
}
}}  // namespace SP::EditorUtils

// @ 0x004a9a90
namespace SP {
bool KeyMatches(const ResourceKey_s004a_9920& key, const ResourceKey_s004a_9920& pattern)
{
    if (key.mInstanceID != pattern.mInstanceID) return false;
    if (pattern.mGroupID && key.mGroupID != pattern.mGroupID) return false;
    if (pattern.mTypeID && key.mTypeID != pattern.mTypeID) return false;
    return true;
}
}  // namespace SP

// @ 0x004a9ae0
namespace SP {
template<> AutoRefCountR<cRefCountedResource>::~AutoRefCountR()
{
    if (mpObject) mpObject->mRef.Release();
    ScratchSlots<3>();
}
}  // namespace SP

// @ 0x004a9b10
namespace SP {
template<> AutoRefCountV<cVirtualRefCounted>::~AutoRefCountV()
{
    if (mpObject) mpObject->Release();
}
}  // namespace SP

// @ 0x004a9b40
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& mat, const rw::math::fpu::QuaternionTemplate<float, 0>& q)
{
    // locals named to reproduce the /Od stack-slot order (see tools/matching/od_names.py fit 11)
    float v22 = q.x * q.x;      // xx
    float n32 = q.y * q.y;      // yy
    float t28 = q.z * q.z;      // zz
    float m = q.x * q.y;       // xy
    float v1 = q.x * q.z;       // xz
    float v3 = q.y * q.z;       // yz
    float t33 = q.w * q.x;      // wx
    float idx = q.w * q.y;      // wy
    float v14 = q.w * q.z;      // wz
    float n36 = 1.0f;
    float p20 = 2.0f;
    Set(mat.xAxis, n36 - (n32 + t28) * p20, (m + v14) * p20, (v1 - idx) * p20);
    Set(mat.yAxis, (m - v14) * p20, n36 - (v22 + t28) * p20, (v3 + t33) * p20);
    Set(mat.zAxis, (v1 + idx) * p20, (v3 - t33) * p20, n36 - (v22 + n32) * p20);
    return mat;
}
}  // namespace SP

// @ 0x004a9d20
namespace SP {
rw::math::fpu::Vector3Template<float, 0>& operator/=(rw::math::fpu::Vector3Template<float, 0>& v, const float& s)
{
    float inv = 1.0f / s;
    rw::math::fpu::Vector3Template<float, 0> r;
    r.x = v.x * inv; r.y = v.y * inv; r.z = v.z * inv;
    v.x = r.x; v.y = r.y; v.z = r.z;
    return v;
}
}  // namespace SP

namespace SP {
template<> void evector<OrientedPoint>::DoInsertValue(OrientedPoint* position, const OrientedPoint& value);  // 0x004aa760
template<> void evector<KeyedPair>::DoInsertValue(KeyedPair* position, const KeyedPair& value);  // 0x004aaac0
}  // namespace SP

// @ 0x004a9e40
namespace SP {
template void evector<WeightedPoint>::push_back(const WeightedPoint& value)
;
}  // namespace SP

// @ 0x004a9f30
namespace SP {
template void evector<OrientedPoint>::push_back(const OrientedPoint& value)
;
}  // namespace SP

// @ 0x004a9fa0
namespace SP {
template void evector<KeyedPair>::push_back(const KeyedPair& value)
;
}  // namespace SP

// @ 0x004aa080
namespace SP {
template void evector<cSPMatrix3_s004a_9920>::push_back(const cSPMatrix3_s004a_9920& value)
;
}  // namespace SP

// @ 0x004aa120
namespace SP {
template<> deque<cSPEditorPart*>::~deque()
{
    for (DequeIterator<cSPEditorPart*> it(mItBegin); it != mItEnd; ++it) {}
    FreeBase();
}
}  // namespace SP

// @ 0x004aa170
namespace SP {
template<> uint32_t deque<cSPEditorPart*>::GetSize() const
{
    return (uint32_t)(mItEnd - mItBegin);
}
}  // namespace SP

// @ 0x004aa1d0
namespace SP {
template<> cSPEditorPart*& deque<cSPEditorPart*>::operator[](uint32_t n)
{
    DequeIterator<cSPEditorPart*> it(mItBegin);
    const int subarrayPosition = (it.mpCurrent - it.mpBegin) + (int)n;
    const int subarrayIndex = ((16777216 + subarrayPosition) / 64) - (16777216 / 64);
    return *(*(it.mpCurrentArrayPtr + subarrayIndex) + (subarrayPosition - (subarrayIndex * 64)));
}
}  // namespace SP

// @ 0x004aa230
namespace SP {
template<> void deque<cSPEditorPart*>::push_front(cSPEditorPart* const& value)
{
    if (mItBegin.mpCurrent != mItBegin.mpBegin) ::new(--mItBegin.mpCurrent) cSPEditorPart*(value);
    else DoPushFront(value);
}
}  // namespace SP

// @ 0x004aa2f0
namespace SP {
inline OrientedPoint::OrientedPoint(const OrientedPoint& x)
: mOrientation(x.mOrientation), mPosition(x.mPosition), mScale(x.mScale)
{
}
}  // namespace SP

// @ 0x004aa350
namespace SP {
template<> evector<cSPEditorPart*>::evector(uint32_t n, const uint32_t& allocator)
{
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
}
}  // namespace SP


#include "eastl/memory.h"
// eastl's inlined copy_backward / uninitialized_copy wrappers as retail's /Od body keeps them
namespace SP {
namespace wp_aa3c0 {
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    ::eastl::copy_backward_impl::do_copy(first, last, dest);
}
template <typename T>
inline void WalkBack(T* first, T* last, T* dest)
{
    const bool bHasTrivialDestructor = false;
    T* f;
    T* d = dest;
    for (f = first; f != last; ++f, ++d) {
    }
}
template <typename T>
inline T* UninitCopyFront(T* first, T* last, T* dest)
{
    T* result = uninitialized_copy_ptr(first, last, dest);
    ScratchSlots<4>();
    WalkBack(first, last, dest);
    return result;
}
template <typename T>
inline T* UninitCopyBack(T* first, T* last, T* dest)
{
    const bool bHasTrivialCopy = false;
    T* result = uninitialized_copy_ptr2(first, last, dest);
    ScratchSlots<3>();
    WalkBack(first, last, dest);
    return result;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}  // namespace wp_aa3c0
template <class T>
inline void evector<T>::DoFree(T* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        wp_aa3c0::FreeBlock(p, n * sizeof(T));
}
}  // namespace SP

// @ 0x004aa3c0
namespace SP {
template<> void evector<WeightedPoint>::DoInsertValue(WeightedPoint* position, const WeightedPoint& value)
{
    if (mpEnd != mpCapacity) {
        const WeightedPoint* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) WeightedPoint(*(mpEnd - 1));
        wp_aa3c0::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        WeightedPoint* const pNewData = DoAllocate(nNewSize);
        WeightedPoint* pNewEnd = wp_aa3c0::UninitCopyFront(mpBegin, position, pNewData);
        ::new(pNewEnd) WeightedPoint(value);
        ++pNewEnd;
        pNewEnd = wp_aa3c0::UninitCopyBack(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace SP

// @ 0x004aa760
void VecOP::Insert(OrientedPoint_s004a_a760* position, const OrientedPoint_s004a_a760& value)
{
    struct M3Wrap {
        float m[9];
        __forceinline M3Wrap(const cSPMatrix3_s004a_a760& src) { ((cSPMatrix3_s004a_a760*)this)->Assign(src); }
    };
    struct OPCtor {
        M3Wrap m;
        V3_s004a_a760 p;
        float w;
        __forceinline OPCtor(const OrientedPoint_s004a_a760& src) : m(src.m), p(src.p), w(src.w) {}
    };
    struct H {
        static __forceinline void Pad4() { ScratchSlots<4>(); }
        static __forceinline void Pad11() { ScratchSlots<11>(); }
        static __forceinline void Pad2() { ScratchSlots<2>(); }
        static __forceinline void CopyBackwardImpl(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last, OrientedPoint_s004a_a760* result) {
            OrientedPoint_s004a_a760* v = result;
            OrientedPoint_s004a_a760* p = last;
            while (p != first) {
                --p;
                --v;
                *v = *p;
            }
        }
        static __forceinline void CopyBackwardChooser(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last, OrientedPoint_s004a_a760* result) {
            const bool fb = false;
            (void)fb;
            CopyBackwardImpl(first, last, result);
        }
        static __forceinline void CopyBackward(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last, OrientedPoint_s004a_a760* result) {
            const bool y = false;
            const bool v = false;
            (void)y;
            (void)v;
            CopyBackwardChooser(first, last, result);
        }
        static __forceinline void Copy1Impl(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last, OrientedPoint_s004a_a760* result) {
            OrientedPoint_s004a_a760* v = result;
            OrientedPoint_s004a_a760* p = first;
            for (; p != last; ++p, ++v) {}
        }
        static __forceinline void Copy1Chooser(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last, OrientedPoint_s004a_a760* result) {
            const bool fb = false;
            (void)fb;
            Copy1Impl(first, last, result);
        }
        static __forceinline OrientedPoint_s004a_a760* Copy1(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last, OrientedPoint_s004a_a760* result) {
            OrientedPoint_s004a_a760* r = (OrientedPoint_s004a_a760*)CopyMatrixRange((Matrix3Like*)first, (Matrix3Like*)last, (Matrix3Like*)result);
            Pad4();
            Copy1Chooser(first, last, result);
            return r;
        }
        static __forceinline void Copy2Flag() {
            const bool y = false;
            (void)y;
        }
        static __forceinline void Copy2Impl(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last, OrientedPoint_s004a_a760* result) {
            OrientedPoint_s004a_a760* v = result;
            OrientedPoint_s004a_a760* p = first;
            for (; p != last; ++p, ++v) {}
        }
        static __forceinline void Copy2Inner(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last, OrientedPoint_s004a_a760* result) {
            const bool fb = false;
            (void)fb;
            Copy2Impl(first, last, result);
        }
        static __forceinline OrientedPoint_s004a_a760* Copy2(OrientedPoint_s004a_a760* first, OrientedPoint_s004a_a760* last, OrientedPoint_s004a_a760* result) {
            Copy2Flag();
            OrientedPoint_s004a_a760* r = CopyOrientedRange(first, last, result);
            Pad2();
            Copy2Inner(first, last, result);
            return r;
        }
        static __forceinline void Deallocate(void* p, unsigned int n) {
            (void)n;
            if (*(int*)((char*)p - 4) != 0) {
                void* q = p;
                operator delete[](q);
            }
        }
        static __forceinline void DoFree(OrientedPoint_s004a_a760* p, unsigned int n) {
            if (p != 0) {
                Deallocate(p, n * 0x34);
            }
        }
    };
    if (end != cap) {
        const OrientedPoint_s004a_a760* pValue = &value;
        if (pValue >= position && pValue < end) {
            pValue = pValue + 1;
        }
        ::new((void*)end) OPCtor(*(end - 1));
        H::CopyBackward(position, end - 1, end);
        *position = *pValue;
        end = end + 1;
    } else {
        unsigned int nPrevSize = (unsigned int)(end - begin);
        unsigned int nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        OrientedPoint_s004a_a760* pNewData = nNewSize
            ? (OrientedPoint_s004a_a760*)EASTL_Allocate(&alloc, nNewSize * 0x34, 4, 0) : 0;
        OrientedPoint_s004a_a760* pNewEnd = H::Copy1(begin, position, pNewData);
        ::new((void*)pNewEnd) OrientedPoint_s004a_a760(value);
        pNewEnd = pNewEnd + 1;
        H::Pad11();
        pNewEnd = H::Copy2(position, end, pNewEnd);
        H::DoFree(begin, (unsigned int)(cap - begin));
        begin = pNewData;
        end = pNewEnd;
        cap = pNewData + nNewSize;
    }
}

// @ 0x004aaac0
void VecTK::Insert(TransformKey* position, const TransformKey& value)
{
    struct TKCtor {
        uint32_t id;
        cSPTransform_s004a_a760 xform;
        __forceinline TKCtor(const TransformKey& src) : id(src.id), xform(src.xform) {}
    };
    struct H {
        static __forceinline void Pad4() { ScratchSlots<4>(); }
        static __forceinline void Pad12() { ScratchSlots<12>(); }
        static __forceinline void Pad5() { ScratchSlots<5>(); }
        static __forceinline void CopyBackwardImpl(TransformKey* first, TransformKey* last, TransformKey* result) {
            TransformKey* v = result;
            TransformKey* p = last;
            while (p != first) {
                --p;
                --v;
                *v = *p;
            }
        }
        static __forceinline void CopyBackwardChooser(TransformKey* first, TransformKey* last, TransformKey* result) {
            const bool fb = false;
            (void)fb;
            CopyBackwardImpl(first, last, result);
        }
        static __forceinline void CopyBackward(TransformKey* first, TransformKey* last, TransformKey* result) {
            const bool y = false;
            const bool v = false;
            (void)y;
            (void)v;
            CopyBackwardChooser(first, last, result);
        }
        static __forceinline void Copy1Impl(TransformKey* first, TransformKey* last, TransformKey* result) {
            TransformKey* v = result;
            TransformKey* p = first;
            for (; p != last; ++p, ++v) {}
        }
        static __forceinline void Copy1Chooser(TransformKey* first, TransformKey* last, TransformKey* result) {
            const bool fb = false;
            (void)fb;
            Copy1Impl(first, last, result);
        }
        static __forceinline TransformKey* Copy1(TransformKey* first, TransformKey* last, TransformKey* result) {
            TransformKey* r = (TransformKey*)CopyBig34Range((Big34*)first, (Big34*)last, (Big34*)result);
            Pad4();
            Copy1Chooser(first, last, result);
            return r;
        }
        static __forceinline void Copy2Impl(TransformKey* first, TransformKey* last, TransformKey* result) {
            TransformKey* v = result;
            TransformKey* p = first;
            for (; p != last; ++p, ++v) {}
        }
        static __forceinline void Copy2Chooser(TransformKey* first, TransformKey* last, TransformKey* result) {
            const bool fb = false;
            (void)fb;
            Copy2Impl(first, last, result);
        }
        static __forceinline TransformKey* Copy2(TransformKey* first, TransformKey* last, TransformKey* result) {
            TransformKey* r = (TransformKey*)CopyBig34Range((Big34*)first, (Big34*)last, (Big34*)result);
            Pad5();
            Copy2Chooser(first, last, result);
            return r;
        }
        static __forceinline void Deallocate(void* p, unsigned int n) {
            (void)n;
            if (*(int*)((char*)p - 4) != 0) {
                void* q = p;
                operator delete[](q);
            }
        }
        static __forceinline void DoFree(TransformKey* p, unsigned int n) {
            if (p != 0) {
                Deallocate(p, n * 0x3c);
            }
        }
    };
    if (end != cap) {
        const TransformKey* pValue = &value;
        if (pValue >= position && pValue < end) {
            pValue = pValue + 1;
        }
        ::new((void*)end) TKCtor(*(end - 1));
        H::CopyBackward(position, end - 1, end);
        *position = *pValue;
        end = end + 1;
    } else {
        unsigned int nPrevSize = (unsigned int)(end - begin);
        unsigned int nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        TransformKey* pNewData = nNewSize
            ? (TransformKey*)EASTL_Allocate(&alloc, nNewSize * 0x3c, 4, 0) : 0;
        TransformKey* pNewEnd = H::Copy1(begin, position, pNewData);
        ::new((void*)pNewEnd) TKCtor(value);
        pNewEnd = pNewEnd + 1;
        H::Pad12();
        pNewEnd = H::Copy2(position, end, pNewEnd);
        H::DoFree(begin, (unsigned int)(cap - begin));
        begin = pNewData;
        end = pNewEnd;
        cap = pNewData + nNewSize;
    }
}

// @ 0x004aae30
void VecM33::Insert(cSPMatrix3_s004a_a760* position, const cSPMatrix3_s004a_a760& value)
{
    struct M33Ctor {
        float m[9];
        __forceinline M33Ctor(const cSPMatrix3_s004a_a760& src) { ((cSPMatrix3_s004a_a760*)this)->Assign(src); }
    };
    struct H {
        static __forceinline void Pad9() { ScratchSlots<9>(); }
        static __forceinline void Pad27() { ScratchSlots<27>(); }
        static __forceinline void CopyBackwardImpl(cSPMatrix3_s004a_a760* first, cSPMatrix3_s004a_a760* last, cSPMatrix3_s004a_a760* result) {
            cSPMatrix3_s004a_a760* v = result;
            cSPMatrix3_s004a_a760* p = last;
            while (p != first) {
                --p;
                --v;
                *v = *p;
            }
        }
        static __forceinline void CopyBackwardChooser(cSPMatrix3_s004a_a760* first, cSPMatrix3_s004a_a760* last, cSPMatrix3_s004a_a760* result) {
            const bool fb = false;
            (void)fb;
            CopyBackwardImpl(first, last, result);
        }
        static __forceinline void CopyBackward(cSPMatrix3_s004a_a760* first, cSPMatrix3_s004a_a760* last, cSPMatrix3_s004a_a760* result) {
            const bool y = false;
            const bool v = false;
            (void)y;
            (void)v;
            CopyBackwardChooser(first, last, result);
        }
        static __forceinline void Deallocate(void* p, unsigned int n) {
            (void)n;
            if (*(int*)((char*)p - 4) != 0) {
                void* q = p;
                operator delete[](q);
            }
        }
        static __forceinline void DoFree(cSPMatrix3_s004a_a760* p, unsigned int n) {
            if (p != 0) {
                Deallocate(p, n * 0x24);
            }
        }
    };
    if (end != cap) {
        const cSPMatrix3_s004a_a760* pValue = &value;
        if (pValue >= position && pValue < end) {
            pValue = pValue + 1;
        }
        H::Pad9();
        ::new((void*)end) M33Ctor(*(end - 1));
        H::CopyBackward(position, end - 1, end);
        *position = *pValue;
        end = end + 1;
    } else {
        unsigned int nPrevSize = (unsigned int)(end - begin);
        unsigned int nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        cSPMatrix3_s004a_a760* pNewData = nNewSize
            ? (cSPMatrix3_s004a_a760*)EASTL_Allocate(&alloc, nNewSize * 0x24, 4, 0) : 0;
        cSPMatrix3_s004a_a760* pNewEnd = (cSPMatrix3_s004a_a760*)CopyM36Range(
            (M36*)begin, (M36*)position, (M36*)pNewData);
        ::new((void*)pNewEnd) M33Ctor(value);
        pNewEnd = pNewEnd + 1;
        pNewEnd = (cSPMatrix3_s004a_a760*)CopyM36Range(
            (M36*)position, (M36*)end, (M36*)pNewEnd);
        H::Pad27();
        H::DoFree(begin, (unsigned int)(cap - begin));
        begin = pNewData;
        end = pNewEnd;
        cap = pNewData + nNewSize;
    }
}

// @ 0x004ab130
void cCoordArray::PushFront(void* pValue)
{
    void* v = *(void**)pValue;
    if (begin_.node == map) {
        DoReallocPtrArray(1, 0);
    }
    begin_.node[-1] = (uint8_t*)AllocNode();
    begin_.SetSubarray((void**)(begin_.node - 1));
    begin_.cur = begin_.last - 4;
    new (begin_.cur) void*(v);
}

// @ 0x004ab210
DequeIt* DequeIt::Inc()
{
    cur += 4;
    if (cur == last) {
        node += 1;
        first = *node;
        last = first + 0x100;
        cur = first;
    }
    return this;
}

struct C_004aa2f0 { int FUN_004aa2f0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_004ab4d0 {
    int v_l76;
    int v_l72;
    int v_l68;
    int dead0[13];
    int v_l12;
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l5;
};
#pragma pack(pop)

// @ 0x004ab320
void* cCoordArray::AllocNode()
{
    return EASTL_Allocate((char*)(int)this + 0x28, 0x100, 4, 0);
}

// Declarations the functions below use (from _at_004a0000.cpp).
static inline const unsigned int& max_alt(const unsigned int& a, const unsigned int& b)
{
    return a < b ? b : a;
}

// @ 0x004ab350
void cCoordArray::DequeAlloc(unsigned int n)
{
    const unsigned int nNewPtrArraySize = (n >> 6) + 1;
    const unsigned int kMinPtrArraySize_ = 8;

    mapSize = max_alt(kMinPtrArraySize_, (nNewPtrArraySize + 2));
    map = DoAllocatePtrArray((int)mapSize);

    uint32_t** const pPtrArrayBegin = (uint32_t**)((char*)map + ((mapSize - nNewPtrArraySize) >> 1) * 4);
    uint32_t** const pPtrArrayEnd = pPtrArrayBegin + nNewPtrArraySize;
    uint32_t** pPtrArrayCurrent = pPtrArrayBegin;

    while (pPtrArrayCurrent < pPtrArrayEnd)
        *pPtrArrayCurrent++ = (uint32_t*)AllocNode();

    begin_.SetSubarray((void**)pPtrArrayBegin);
    begin_.cur = begin_.first;
    end_.SetSubarray((void**)(pPtrArrayEnd - 1));
    end_.cur = end_.first + (n % 0x40) * 4;
}

// @ 0x004ab450
extern "C" uint32_t** FillU32(uint32_t** out, uint32_t* param_dst, uint32_t param_count, uint32_t* param_src) throw(...)
{
    uint32_t z = param_count;
    uint32_t* n = param_dst;
    uint32_t v = *param_src;
    for (; z-- > 0; ++n)
        *n = v;
    *out = n;
    return out;
}

// Declarations the functions below use (from _at_004a0000.cpp).
// ---- items of slice s004aa760 end

// unnamed retail callees and globals that name local stubs (address in the comment)
Item* CopyItems(Item* begin, Item* end, Item* out);

Item* CopyItems(Item* begin, Item* end, Item* out);

// @ 0x004ab4a0
void CopyItemsWrapper(Item* a, Item* b, Item* c)
{
    bool local = false;
    uint32_t unused[3];  // Reserve the original /Od frame slots.
    CopyItems(a, b, c);
}

// @ 0x004ab4d0
extern "C" int __cdecl FUN_004ab4d0(int a4, int a8, int a12)
{
    Fr0_004ab4d0 fb;
    fb.v_l5 = (unsigned char)0;
    fb.v_l72 = a12;
    fb.v_l68 = a4;
    for (; fb.v_l68 != a8; fb.v_l68 = fb.v_l68 + 52, fb.v_l72 = fb.v_l72 + 52) {
        fb.v_l12 = fb.v_l72;
        if (fb.v_l12 != 0) {
            fb.v_l76 = (int)((C_004aa2f0*)fb.v_l12)->FUN_004aa2f0((unsigned int)fb.v_l68);
        } else {
            fb.v_l76 = 0;
        }
    }
    return fb.v_l72;
}

// Declarations the functions below use (from _at_004a0000.cpp).
extern cSPColorRGB_s004a_b690 gDefaultSkinColor;

namespace SP {
class cSPEditorModel_s004a_b690;
}

namespace SP {
// @ 0x004ab690
cSPEditorModel_s004a_b690::cSPEditorModel_s004a_b690()
: mbAllBlocksLoaded(false),
      mUseDynamics(false),
      mBounds(0.0f),
      mFeetBounds(0.0f),
      mMinHeight(-2.0f),
      mMaxHeight(2.0f),
      mMinimumLeglessCreatureHeight(0.0f),
      mShowHiddenHandles(false),
      mShowBoneLengthHandles(false),
      mUseBoundsForDelete(true),
      mUsingSymmetry(false),
      mSkinNeedsUpdating(false),
      mChanged(false),
      mModelTranslationOptions(0),
      mModelType(0)
{
    mName.clear();
    mDescription.clear();
    for (int i = 0; i < 3; ++i) {
        mSkinColors[i] = gDefaultSkinColor;
        mSkinEffects[i] = 0;
        mSkinEffectSeeds[i] = 0x4d2;
    }
}
}

// Declarations the functions below use (from _at_004a0000.cpp).
namespace SP {
class cSPEditorModel_s004a_b690;
}

namespace SP {
extern void* g_vtbl_model_a;
}

namespace SP {
extern void* g_vtbl_model_b;
}

namespace SP {
}

namespace SP {
extern void __fastcall FUN_004fd940(void* self);
}

namespace SP {
extern void __fastcall WString_FreeBuffer(void* str);
}

namespace SP {
extern void __fastcall FUN_004453eb0_vector_dtor(void* vec);
}

struct Fr0_s004aba00 {
    int dead0[4];
    int v_l76;
    int dead1[12];
    int v_l24;
    int dead2[3];
    int v_l8;
};

struct Fr1_s004aba00 {
    int dead0[1];
};

namespace SP {
// @ 0x004aba00
void cSPEditorModel_s004a_b690::ModelTeardown()
{
    Fr0_s004aba00 fb;
    Fr1_s004aba00 fa;
    *(int*)(int)this = (int)&g_vtbl_model_a;
    *(int*)((char*)(int)this + 4) = (int)&g_vtbl_model_b;
    ((SP::cSPEditorModel*)this)->Clear();
    fb.v_l24 = (int)this + 200;
    fb.v_l8 = (int)*(int*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 24) {
    }
    FUN_004fd940((void*)fb.v_l24);
    WString_FreeBuffer((char*)(int)this + 124);
    WString_FreeBuffer((char*)(int)this + 108);
    WString_FreeBuffer((char*)(int)this + 92);
    fb.v_l76 = (int)this + 48;
    if ((int)*(int*)fb.v_l76 != 0) {
        ((EA::RefCountTemplate<int>*)(int)*(int*)fb.v_l76)->Release();
    }
    FUN_004453eb0_vector_dtor((void*)((int)this + 24));
    *(int*)((char*)(int)this + 4) = (int)((void**)kRefCountBaseVtbl);
    return;
}
}

namespace SP {
// The model's block list as AddBlock sees it: counted block pointers in a vector. Local to this function; the
// vector's push_back is out of line in retail (0x004541f0) although its body is inline in the class, and its
// two temporaries are still reserved in every caller's frame.
struct BlockPtr_s004a_baf0 {
    cSPEditorBlock_s004a_b690* mpObject;
    BlockPtr_s004a_baf0(cSPEditorBlock_s004a_b690* p) : mpObject(p) { if (mpObject) ((cSPEditorBlockVtbl*)mpObject)->vfn1(); }
    BlockPtr_s004a_baf0(const BlockPtr_s004a_baf0& o) : mpObject(o.mpObject) { if (mpObject) ((cSPEditorBlockVtbl*)mpObject)->vfn1(); }
    ~BlockPtr_s004a_baf0() { if (mpObject) ((cSPEditorBlockVtbl*)mpObject)->vfn2(); }
    operator cSPEditorBlock_s004a_b690*() const { return mpObject; }
};
struct BlockVec_s004a_baf0 {
    typedef BlockPtr_s004a_baf0* iterator;
    BlockPtr_s004a_baf0* mpBegin;
    BlockPtr_s004a_baf0* mpEnd;
    BlockPtr_s004a_baf0* mpCapacity;
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    void DoInsertValue(BlockPtr_s004a_baf0* position, const BlockPtr_s004a_baf0& value);
    void push_back(const BlockPtr_s004a_baf0& value)                 // 0x004541f0
    {
        if (mpEnd < mpCapacity) ::new(mpEnd++) BlockPtr_s004a_baf0(value);
        else DoInsertValue(mpEnd, value);
    }
};
inline BlockVec_s004a_baf0::iterator Find_s004a_baf0(BlockVec_s004a_baf0::iterator first, BlockVec_s004a_baf0::iterator last, cSPEditorBlock_s004a_b690* const& value)
{
    while (first != last && *first != value)
        ++first;
    return first;
}
}

// @ 0x004abaf0
// Adds a block to the model unless it is already in the block list.
namespace SP {
#define blocks (*(BlockVec_s004a_baf0*)((char*)(int)this + 0x18))
void cSPEditorModel_s004a_b690::AddBlock(cSPEditorBlock_s004a_b690* block, bool flag)
{
    (void)flag;
    if (block == 0)
        return;
    if (Find_s004a_baf0(blocks.begin(), blocks.end(), block) != blocks.end())
        return;
    block->sub_435be0(this);
    block->sub_449ed0();
    blocks.push_back(block);
    this->sub_4adfc0(1);
}
#undef blocks
}  // namespace SP

// @ 0x004abbc0
namespace SP {
cSPVector3_s004a_b690 cSPEditorModel_s004a_b690::GetNearestBlockPointToPoint(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock, bool usePositions, bool flatten, cSPVector3_s004a_b690 axis)
{
    return GetBestBlockPointBasedOnDistance(point, ignoreBlock, axis, true, usePositions, flatten, true);
}
}  // namespace SP

// The inline bodies of the vector and box helpers, as a header would hold them. The compiler declines to expand them in
// GetBestBlockPointBasedOnDistance, but they use up its inlining budget there, so its last position copies are calls.
inline float VectorLength(const Vector3T_s004a_b690& v)
{
    return (float)sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z));
}
inline cSPVector3_s004a_b690 cSPBoundingBox_s004a_b690::GetCorner(uint32_t mask) const
{
    cSPVector3_s004a_b690 corner;
    corner.x = (mask & 1) ? mMax.x : mMin.x;
    corner.y = (mask & 2) ? mMax.y : mMin.y;
    corner.z = (mask & 4) ? mMax.z : mMin.z;
    return corner;
}
// The part of v at right angles to n.
inline Vector3T_s004a_b690 ProjectOffAxis(const Vector3T_s004a_b690& v, const Vector3T_s004a_b690& n)
{
    float d = v.x * n.x;
    d = d + v.y * n.y;
    d = d + v.z * n.z;
    Vector3T_s004a_b690 along;
    along.x = d * n.x;
    along.y = d * n.y;
    along.z = d * n.z;
    Vector3T_s004a_b690 r;
    r.x = v.x - along.x;
    r.y = v.y - along.y;
    r.z = v.z - along.z;
    return r;
}
inline cSPVector3_s004a_b690 ProjectOffAxis(const cSPVector3_s004a_b690& v, const cSPVector3_s004a_b690& n)
{
    float d = v.x * n.x;
    d = d + v.y * n.y;
    d = d + v.z * n.z;
    cSPVector3_s004a_b690 along;
    along.x = d * n.x;
    along.y = d * n.y;
    along.z = d * n.z;
    cSPVector3_s004a_b690 r;
    r.x = v.x - along.x;
    r.y = v.y - along.y;
    r.z = v.z - along.z;
    return r;
}
inline float DotProduct_s004a_bc50(const Vector3T_s004a_b690& a, const Vector3T_s004a_b690& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// A position made from the result of a vector operator.
struct Point_s004a_bc50 : cSPVector3_s004a_b690 {
    Point_s004a_bc50(const Vector3T_s004a_b690& v) : cSPVector3_s004a_b690(static_cast<const cSPVector3_s004a_b690&>(v)) {}
};
__forceinline float PointLength_s004a_bc50(const Point_s004a_bc50& point) { return VectorLength(point); }

// @ 0x004abc50
namespace SP {
cSPVector3_s004a_b690 cSPEditorModel_s004a_b690::GetBestBlockPointBasedOnDistance(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock, cSPVector3_s004a_b690 axis, bool findNearest, bool usePositions, bool flatten, bool useChain)
{
    cSPVector3_s004a_b690 target(flatten ? ProjectOffAxis(point, axis) : point);
    float bestDist = findNearest ? 1000000.0f : -1000000.0f;
    cSPVector3_s004a_b690 result(-1.0f, -1.0f, -1.0f);

    for (int i = 0, size = mBlockList.size(); i < size; i++) {
        cSPEditorBlock_s004a_b690* blk = mBlockList[i];
        bool skip = false;
        if (useChain) {
            skip = ignoreBlock ? ignoreBlock->IsInChain(blk) : false;
            if (!skip && ignoreBlock->GetPartner())
                skip = ignoreBlock->GetPartner()->IsInChain(blk);
        } else {
            skip = ignoreBlock == blk;
            if (!skip && ignoreBlock->GetPartner())
                skip = ignoreBlock->GetPartner() == blk;
        }
        if (!skip) {
            if (usePositions) {
                Vector3T_s004a_b690 pos(blk->GetPosition());
                Vector3T_s004a_b690 posT(flatten ? ProjectOffAxis(pos, axis) : pos);
                float dist = VectorLength(Vector3T_s004a_b690(posT - target));
                ScratchSlots<1>();
                if (findNearest) {
                    if (bestDist > dist) { bestDist = dist; result = pos; }
                } else {
                    if (dist > bestDist) { bestDist = dist; result = pos; }
                }
            } else {
                cSPBoundingBox_s004a_b690 bounds = blk->GetBBox(0, true, false);
                float totalWeight = 0.0f;
                Vector3T_s004a_b690 center(blk->GetPosition());
                if (flatten)
                    center = ProjectOffAxis(center, axis);
                Vector3T_s004a_b690 direction(target - center);
                float range = VectorLength(direction) + VectorLength(Vector3T_s004a_b690(bounds.mMin - bounds.mMax));
                ScratchSlots<2>();
                float cornerWeights[8];
                for (int k = 0; k < 8; k++) {
                    cSPVector3_s004a_b690 c = bounds.GetCorner(k);
                    cSPVector3_s004a_b690 flat(flatten ? ProjectOffAxis(c, axis) : c);
                    Vector3T_s004a_b690 toCorner(c - center);
                    float weight = -1.0f;
                    if (DotProduct_s004a_bc50(toCorner, direction) > 0.0f) {
                        weight = range - VectorLength(Vector3T_s004a_b690(flat - target));
                        totalWeight += weight;
                    }
                    cornerWeights[k] = weight;
                }
                cSPVector3_s004a_b690 acc(kZeroVec);
                for (int k = 0; k < 8; k++) {
                    if (cornerWeights[k] > 0.0f) {
                        Point_s004a_bc50 term(bounds.GetCorner(k) * cornerWeights[k] / totalWeight);
                        acc += term;
                    }
                }
                float accD = PointLength_s004a_bc50(target - acc);
                if (findNearest) {
                    if (bestDist > accD) { bestDist = accD; result = acc; }
                } else {
                    if (accD > bestDist) { bestDist = accD; result = acc; }
                }
            }
        }
    }
    return result;
}
}  // namespace SP

extern "C" unsigned char g_013ef5c8[];


struct D_004ac480 { int FUN_004ac480(int a4, int a8, int a12); };
// @ 0x004ac480
int D_004ac480::FUN_004ac480(int a4, int a8, int a12)
{
    float v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    float v_l8;
    float v_l28;
    int v_l100_d;
    int dead_0_12;
    int v_l92_c;
    int v_l88;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    unsigned char v_l69_b;
    int v_l68_y;
    int v_l64_n;
    int v_l60;
    int v_l56_92;
    int v_l52_h[3];
    float v_l40_e;
    float v_l36_i;
    float v_l32;
    v_l8 = (float)*(float*)g_013ef5c8;
    v_l12_40 = 0;
    v_l16_i = 0;
    v_l56_92 = (int)this + 24;
    v_l20_q = (*(int*)((char*)v_l56_92 + 4) - *(int*)v_l56_92) >> 2;
    for (; v_l16_i < v_l20_q; v_l16_i = v_l16_i + 1) {
        v_l60 = (int)((int)*(int*)((char*)(int)this + 24) + (v_l16_i << 2));
        v_l64_n = (int)*(int*)v_l60;
        if (il2c_k((unsigned int)7) < (unsigned int)60) {
            v_l68_y = (int)*(int*)((char*)v_l64_n + (int)(il2c_k((unsigned int)7) >> 5) * 4 + 3528);
            v_l69_b = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)7) % (unsigned int)32)) & v_l68_y));
        } else {
            v_l69_b = (unsigned char)0;
        }
        if ((int)v_l69_b != 0) {
            v_l76 = (int)((int)*(int*)((char*)(int)this + 24) + (v_l16_i << 2));
            v_l80_d = (int)*(int*)v_l76;
            v_l28 = (float)(double)SP::EditorUtils::GetExactSkinRadius((SP::cSPEditorBlock_s004a_5970 *)((unsigned int)v_l80_d));
            v_l84_i = (int)((int)*(int*)((char*)(int)this + 24) + (v_l16_i << 2));
            v_l88 = (int)*(int*)v_l84_i;
            v_l92_c = (int)FUN_0041db10((unsigned int)(int)&v_l52_h, (unsigned int)(v_l88 + 72), (unsigned int)(int)&a4);
            v_l40_e = *(float*)v_l92_c;
            v_l36_i = *(float*)((char*)v_l92_c + 4);
            v_l32 = *(float*)((char*)v_l92_c + 8);
            v_l24 = (float)(double)((double)FUN_0040ae50((unsigned int)(int)&v_l40_e) - (double)v_l28);
            if ((float)v_l8 > v_l24) {
                v_l8 = (float)v_l24;
                v_l100_d = (int)((int)*(int*)((char*)(int)this + 24) + (v_l16_i << 2));
                v_l12_40 = (int)*(int*)v_l100_d;
            }
        }
    }
    return v_l12_40;
}

namespace SP {
// @ 0x004ac610
cSPEditorBlock_s004a_c610* cSPEditorModel_s004a_c610::GetRootSpine()
{
    for (int tmp = 0, t14 = mBlockList.size(); tmp < t14; tmp++) {
        if (mBlockList[tmp]->mFlags.test(7) && !mBlockList[tmp]->GetParent())
            return mBlockList[tmp];
    }
    return 0;
}
}

// @ 0x004accb0
namespace SP {
cSPEditorBlock* cSPEditorModel::GetBlock(unsigned int index)
{
    if (index < GetBlockCount()) return mBlockList[index];
    return 0;
}
}  // namespace SP

// @ 0x004accf0
namespace SP {
unsigned int cSPEditorModel::GetBlockCount() const
{
    return mBlockList.size();
}
}  // namespace SP

// @ 0x004ad450
namespace SP {
cSPEditorPhysicsWorld* cSPEditorModel::GetPhysicsWorld()
{
    return mPhysicsWorld;
}
}  // namespace SP

// @ 0x004adaa0
namespace SP {
float cSPEditorModel::GetBounds() const
{
    return mBounds;
}
}  // namespace SP

// @ 0x004adb00
namespace SP {
float cSPEditorModel::GetMinHeight() const
{
    return mMinHeight;
}
}  // namespace SP

// @ 0x004adb40
namespace SP {
float cSPEditorModel::GetMaxHeight() const
{
    return mMaxHeight;
}
}  // namespace SP

// @ 0x004adc40
namespace SP {
bool cSPEditorModel::UsingSymmetry() const
{
    return mUsingSymmetry;
}
}  // namespace SP

// @ 0x004b91c0
namespace SP {
hkWorld* cSPEditorPhysicsWorld::World()
{
    return mPhysicsWorld;
}
}  // namespace SP


struct C_00451e20 { void FUN_00451e20(unsigned int); };
struct C_004b94a0 { int FUN_004b94a0(unsigned int); };
#pragma pack(push, 1)
struct il2c_pi_4_int_8919c3cc { char pad[4]; int x; __forceinline int f() { return (int)((int)x++ + 1); } };
#pragma pack(pop)


struct D_004ad370 { void FUN_004ad370(int a4); };

namespace SP {
// @ 0x004acd20
void cSPEditorModel_s004a_c610::GetStats(int* cost, int* complexity, int* count, float* weight, int* parts)
{
    int len = 0;
    int t24 = 0;
    int offset = 0;
    float where = 0.0f;
    int p24 = 0;
    for (int t14 = 0, tmp = mBlockList.size(); t14 < tmp; t14++) {
        cSPEditorBlock_s004a_c610* item = mBlockList[t14];
        int t26 = item->mCost;
        int nCount = item->mComplexity;
        int p15;
        if (item->GetPartType() != 2) p15 = 1; else p15 = 0;
        int hi = 1;
        float t22 = item->mWeight;
        if (((SP::cSPEditorModel*)this)->UsingSymmetry() && !item->mFlags.test(7) && !item->mFlags.test(0x39) &&
            item->mFlags.test(0xf) && item->GetUIState() == 0) {
            t26 *= 2;
            nCount *= 2;
            p15 *= 2;
            t22 *= 2.0f;
            hi *= 2;
        }
        len += t26;
        t24 += nCount;
        offset += p15;
        where += t22;
        p24 += hi;
    }
    if (cost) *cost = len;
    if (complexity) *complexity = t24;
    if (count) *count = offset;
    if (weight) *weight = where;
    if (parts) *parts = p24;
}
}

namespace SP {
// @ 0x004acfd0
bool cSPEditorModel_s004a_c610::IsAnyBlockAnimating()
{
    for (int i = 0, n = mBlockList.size(); i < n; i++) {
        if (mBlockList[i]->HasAnimation() && mBlockList[i]->IsAnimating(true))
            return true;
    }
    return false;
}
}

namespace SP {
// @ 0x004ad070
bool cSPEditorModel_s004a_c610::IsAnyBlockPlaying()
{
    for (int i = 0, n = mBlockList.size(); i < n; i++) {
        if (mBlockList[i]->HasAnimation() && mBlockList[i]->IsPlaying())
            return true;
    }
    return false;
}
}

namespace SP {
// @ 0x004ad110
void cSPEditorModel::StopAnimations()
{
    for (int i = 0, n = mBlockList.size(); i < n; i++) {
        if (mBlockList[i]->IsPlaying())
            mBlockList[i]->StopAnimation();
    }
}
}

namespace SP {
// @ 0x004ad1a0
void cSPEditorModel_s004a_c610::ResetAnimations()
{
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mBlockList[i]->ResetAnimation(true);
}
}

namespace SP {
// @ 0x004ad210
void cSPEditorModel_s004a_c610::SetModelFlags(int flags)
{
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mBlockList[i]->SetModelFlags(flags);
}
}

// Declarations the functions below use (from _at_004a0000.cpp).
// eastl::vector::clear as retail inlines it (the real eastl::vector header declares no clear()).
template<class T, class A> inline void ClearVector(eastl::vector<T, A>& v)
{
    v.erase(v.mpBegin, v.mpEnd);
    ScratchSlots<4>();
    ScratchSlots<3>();
}

namespace SP {
}

namespace SP {
// @ 0x004ad280
void cSPEditorModel::ClearBlocks()
{
    SetName(kEmptyString16);
    SetDescription(kEmptyString16);
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mBlockList[i]->OnDeleted();
    ClearVector(mBlockList);
}
}

namespace SP {
// @ 0x004ad330
void cSPEditorModel::Clear()
{
    ClearBlocks();
    if (mPhysicsWorld) mPhysicsWorld->RemoveModel(this);
}
}

// @ 0x004ad370
void D_004ad370::FUN_004ad370(int a4)
{
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l20;
    int dead_0[3];
    int v_l48_i;
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l52;
    v_l36 = (int)this + 48;
    if (a4 != (int)*(int*)v_l36) {
        v_l20 = (int)*(int*)v_l36;
        if (a4 != 0) {
            ((il2c_pi_4_int_8919c3cc*)((char*)a4))->f();
        }
        *(int*)v_l36 = a4;
        if (v_l20 != 0) {
            ((EA::RefCountTemplate<int>*)v_l20)->Release();
        }
    }
    v_l8 = (int)((SP::cSPEditorPhysicsWorld*)a4)->World();
    v_l16_i = 0;
    v_l40_w = (int)this + 24;
    v_l12_40 = (*(int*)((char*)v_l40_w + 4) - *(int*)v_l40_w) >> 2;
    for (; v_l16_i < v_l12_40; v_l16_i = v_l16_i + 1) {
        v_l44 = (int)((int)*(int*)((char*)(int)this + 24) + (v_l16_i << 2));
        v_l48_i = (int)*(int*)v_l44;
        ((C_00451e20*)v_l48_i)->FUN_00451e20((unsigned int)v_l8);
    }
    v_l52 = (int)*(int*)((char*)(int)this + 48);
    ((C_004b94a0*)v_l52)->FUN_004b94a0((unsigned int)(int)this);
    return;
}


// @ 0x004ad470
namespace SP {
void cSPEditorModel_s004a_c610::SetIndices(int index)
{
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mBlockList[i]->SetIndex(index);
}
}  // namespace SP

// @ 0x004ad4e0
namespace SP {
void cSPEditorModel_s004a_c610::NumberBlocks()
{
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mBlockList[i]->SetIndex(i + 1);
}
}  // namespace SP

// @ 0x00641900
bool GetCreatorType(const ResourceKey* key)
{
    AutoRef_s0064_14e0<IResource> spRes;
    EA::ResourceMan::Manager* mgr = SP::ResourceManager();
    spRes = 0;
    ResourceKey k(key->instanceID, 0x30bdee3, key->groupID);
    if (mgr->GetResource(*(const EA::ResourceMan::Key*)&k, (EA::ResourceMan::Resource **)&spRes, 0, 0, 0, 0)) {
        AutoRef_s0064_14e0<cAssetMetadata> md;
        md.mpObject = spRes.mpObject ? (cAssetMetadata*)spRes.mpObject->Cast(0x30bdee3) : 0;
        if (md.mpObject)
            md.mpObject->AddRef();
        md.mpObject->FUN_005507a0();
        uint64_t* p = md.mpObject->FUN_005507a0();
        if (*p != (uint64_t)-1)
            return true;
    }
    return false;
}

// Declarations the functions below use (from _at_00640000.cpp).
void FUN_005bf0e0(void* key, void* slot);

// @ 0x00641e10
void cTimelineSporepediaCardData::Kick()
{
    mRes20 = 0;
    FUN_005bf0e0(&mKey[0], &mRes20);
}

// @ 0x00641fa0
bool cTimelineSporepediaCardData::FUN_00641fa0()
{
    if (mText.mpObject) {
        if (GetCreatorType((ResourceKey*)&mKey[0])) {
            if (Slot68())
                return true;
        }
    }
    return false;
}

// Globals this file owns
rwVec3 sNegX2;   // 0x015d60c0
rwVec3 sPosX;   // 0x015d60cc
rwVec3 sNegX;   // 0x015d60d8
LimbVectorData g_UpAxis_s0049_b340;   // 0x015d6370
Matrix33Const g_DefaultMatrix;   // 0x015d63a8
cSPVector3_s0049_42b0 g_SymmetryAxis;   // 0x015d63f4

// Forwarders: the calls above reach each function through this file's views of its classes.
struct IObjV;
struct LimbMatrix;
struct Vector3_s0041ddb0;
struct XformMsg { XformMsg(); };
struct D_s004b5690 { void push_back_fixed(cSPVector3 const &); };
float Dot3_s00455cc0(Vec3_s00cb2770 const *, Vec3_s00cb2770 const *);   // 0x00455cc0
void RecordEvent2(unsigned int, unsigned int);
__forceinline EditorVec3::EditorVec3(EditorVec3 const & a0) { ((Vec3_s00cb2770&)*this).Vec3_s00cb2770::Vec3_s00cb2770((Vec3_s00cb2770 const&)a0); }
__forceinline RwVec3::RwVec3(RwVec3 const & a0) { ((Vec3_s00cb2770&)*this).Vec3_s00cb2770::Vec3_s00cb2770((Vec3_s00cb2770 const&)a0); }
__forceinline RwVec3_s00491b40::RwVec3_s00491b40(RwVec3_s00491b40 const & a0) { ((Vec3_s00cb2770&)*this).Vec3_s00cb2770::Vec3_s00cb2770((Vec3_s00cb2770 const&)a0); }
__forceinline Matrix3_s00491b40 & Matrix3_s00491b40::Assign(Matrix3_s00491b40 const & a0) { return (Matrix3_s00491b40&)((rw::math::fpu::Matrix33Template<float, 0>&)*this).Assign((rw::math::fpu::Matrix33Template<float, 0> const&)a0); }
__forceinline rwVec3 * Vec3Normalize(rwVec3 * a0, rwVec3 const * a1) { return &(rwVec3&)*::Vector3_Normalize(&(cSPVector3&)*a0, &(cSPVector3 const&)*a1); }
__forceinline void Vector3_Normalize(Vector3 * a0, Vector3 const * a1) { ::Vector3_Normalize(&(cSPVector3&)*a0, &(cSPVector3 const&)*a1); }
__forceinline bool cSPEditorBlock_s00491b40::IsSnapFlagSet(int a0) { return ((SP::IMessageManager&)*this).HasZeroKey(a0); }
__forceinline void TransformSource::AddChild(TransformSource * a0) { ((SP::IMessageManager&)*this).AddChildBlock(&(SP::IMessageManager&)*a0); }
__forceinline void cSPEditorBlock::AddChild(Tracker * a0) { ((SP::IMessageManager&)*this).AddChildBlock(&(SP::IMessageManager&)*a0); }
__forceinline void cSPEditorBlock_s004a4d60::SetModelBit(unsigned int a0, bool a1) { ((SP::EditorPart&)*this).F_43bf90(a0, a1); }
__forceinline float VecDot3_89e0(V3_s004a_89e0b const * a0, V3_s004a_89e0b const * a1) { return ::Dot3_s00455cc0(&(Vec3_s00cb2770 const&)*a0, &(Vec3_s00cb2770 const&)*a1); }
__forceinline bool IsNAN_481f00(float const * a0) { return ::IsNAN(a0); }
__forceinline void UpdateModelPaint(cSPEditorBlockModel * a0, float a1) { ::MoveHandle(&(HolderA&)*a0, a1); }
__forceinline unsigned int Deque4::GetSize() const { return ((SP::deque<SP::cSPEditorPart *>&)*this).GetSize(); }
__forceinline void Wrapper_004aa100::Init_004ab1c0(int a0, int a1) { ((DequeHead&)*this).BuildLimb(a0, a1); }
__forceinline void DequeHead::DequeAlloc(unsigned int a0) { ((cCoordArray&)*this).DequeAlloc(a0); }
__forceinline cSPEditorBlock_s00491b40 * cSPEditorModel_s00491b40::GetBlock(int a0) { return &(cSPEditorBlock_s00491b40&)*((SP::cSPEditorModel&)*this).GetBlock(a0); }
__forceinline cSPEditorBlock_s004a4d60 * cSPEditorModel_s004a4d60::GetBlock(int a0) { return &(cSPEditorBlock_s004a4d60&)*((SP::cSPEditorModel&)*this).GetBlock(a0); }
__forceinline SP::cSPEditorBlock_s0048ca10 * SP::cSPEditorModel_s0048ca10::GetPart(int a0) { return &(SP::cSPEditorBlock_s0048ca10&)*((SP::cSPEditorModel&)*this).GetBlock(a0); }

// eastl vector members retail folded into one function each: empty() (0x00526430) and the constructor (0x00540470).
struct VectorU32 { bool empty() const; };
struct Obj { Obj* FUN_00540470(int unused); };
__forceinline void InitVector_540470(void* vec, const void* allocator) { ((Obj*)vec)->FUN_00540470((int)allocator); }
struct DequeIterator2Pair_s00569210 { DequeIterator2Pair_s00569210* Initialize_00503630(); };
namespace EA { namespace Swarm { class cIEffectsManager; } }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
namespace SP { float DistanceToLine(const Vector3f& point, const Vector3f& lineStart, const Vector3f& lineEnd); EA::Swarm::cIEffectsManager* EffectsManager(); }
template<class T> __forceinline bool vector_s0048_6910<T>::empty() const { return ((const VectorU32*)this)->empty(); }
template<class T> __forceinline bool vector_s0048_7850<T>::empty() const { return ((const VectorU32*)this)->empty(); }
template<class T> __forceinline bool vector_s0048_8600<T>::empty() const { return ((const VectorU32*)this)->empty(); }
template<class T> __forceinline bool vector_s0048_9530<T>::empty() const { return ((const VectorU32*)this)->empty(); }
template<class T> __forceinline bool vector_s0048_a4e0<T>::empty() const { return ((const VectorU32*)this)->empty(); }
template<class T> __forceinline bool vector_s0048_c0f0<T>::empty() const { return ((const VectorU32*)this)->empty(); }
__forceinline bool BlockList_s0048_e590::empty() const { return ((const VectorU32*)this)->empty(); }
__forceinline bool BlockList_s0048_ef30::empty() const { return ((const VectorU32*)this)->empty(); }
__forceinline bool BlockVec_s0049_56b0::empty() const { return ((const VectorU32*)this)->empty(); }
__forceinline bool CandVec::empty() const { return ((const VectorU32*)this)->empty(); }
__forceinline bool CandVec_s0048_ef30::empty() const { return ((const VectorU32*)this)->empty(); }
__forceinline bool WeightedPointVec::Empty() const { return ((const VectorU32*)this)->empty(); }
__forceinline bool ModelType::GetResourceTypeX() { return ((VectorU32*)this)->empty(); }
__forceinline BlockVec::BlockVec(const EditorAllocTag& a0) { InitVector_540470(this, &a0); }
__forceinline BlockVec_s0049_56b0::BlockVec_s0049_56b0(const EditorAllocTag& a0) { InitVector_540470(this, &a0); }
__forceinline BlockVec_s004a_1a70::BlockVec_s004a_1a70(const Alloc_s004a_1a70& a0) { InitVector_540470(this, &a0); }
__forceinline CandVec::CandVec(const EditorAllocTag& a0) { InitVector_540470(this, &a0); }
__forceinline ObjectVector::ObjectVector(const EditorAllocTag& a0) { InitVector_540470(this, &a0); }
__forceinline UIntVecOut::UIntVecOut(const EditorAllocTag& a0) { InitVector_540470(this, &a0); }
__forceinline VisitedVec::VisitedVec(const EditorAllocTag& a0) { InitVector_540470(this, &a0); }
__forceinline cSPMatrix3Vector::cSPMatrix3Vector(const allocator& a0) { InitVector_540470(this, &a0); }
__forceinline cSPVector3Vector::cSPVector3Vector(const allocator& a0) { InitVector_540470(this, &a0); }
__forceinline mig5ac950::PileList::PileList(const eastl::sp_vector_allocator_s0049_de30& a0) { InitVector_540470(this, &a0); }
__forceinline void BlockRefVec::BaseInit(const EditorAllocTag& a0) { InitVector_540470(this, &a0); }
__forceinline void FixedBlockVector_s004a4d60::Construct(const sp_vector_allocator_s004a4d60& a0) { InitVector_540470(this, &a0); }
__forceinline void WeightedPointVec::Construct(const void* a0) { InitVector_540470(this, a0); }
__forceinline Transform_c8f0& Transform_c8f0::operator=(const Transform_c8f0& a0) { (cSPTransform&)*this = (const cSPTransform&)a0; return *this; }
__forceinline void hkRigidBody_s0049_56b0::setPosition(const hkVector4_s0049_56b0& a0) { ((hkRigidBody_s00ae_f610&)*this).setPosition((const hkVector4_s00ae_f610&)a0); }
__forceinline void hkRigidBody_s0048_d010::setPosition(const hkVector4_s0048_d010& a0) { ((hkRigidBody_s00ae_f610&)*this).setPosition((const hkVector4_s00ae_f610&)a0); }
__forceinline void hkRigidBody_s0048_d010::setTransform(const hkTransform_s0048_d010& a0) { ((hkRigidBody_s00ae_f610&)*this).setTransform((const hkTransform&)a0); }
__forceinline void hkRigidBody_s00ae_f610::setRotation(const hkQuaternion_s0048_dcd0& a0) { setRotation((const hkVector4_s00ae_f610&)a0); }
__forceinline void hkRigidBody_s00ae_f610::setTransform(const hkTransform_s0048_dcd0& a0) { setTransform((const hkTransform&)a0); }
__forceinline void Transform::PreRotate(const V3u& a0, float a1) { ((XForm2*)this)->SetA((int)&a0, a1); }
__forceinline void XFormLocal::SetAngleAxis(const Vector3* a0, float a1) { ((XForm2*)this)->SetA((int)a0, a1); }
__forceinline void Deque4::push_back(cSPEditorBlock_s0049_c210* const& a0) { push_back((unsigned int const&)a0); }
__forceinline IterBlock* IterBlock::Initialize_00503630() { return (IterBlock*)((DequeIterator2Pair_s00569210*)this)->Initialize_00503630(); }
__forceinline float DistancePointSegment_c210(const cSPVector3_s0049_c210* a0, const cSPVector3_s0049_c210* a1, const cSPVector3_s0049_c210* a2) { return SP::DistanceToLine((const Vector3f&)*a0, (const Vector3f&)*a1, (const Vector3f&)*a2); }
__forceinline SnapModelManager* ModelManager() { return (SnapModelManager*)SP::ModelManager(); }
__forceinline SocketEffectsManager* GetEffectsManager() { return (SocketEffectsManager*)SP::EffectsManager(); }

int g_ModelWorld;   // 0x015d60f4
cSPVector3_s0048_7850 DAT_015d5db8;   // 0x015d5db8
cSPVector3_s0048_7850 DAT_015d5e00;   // 0x015d5e00
namespace SP { float DAT_015d6290; }   // 0x015d6290

typedef Vector3_s0043_7b00 (Tracker::*TrackerPick)(bool);
// The classes the definitions use, for the views above that this file does not otherwise declare.
struct Vector3_s0043;
struct D_00440090 { void FUN_00440090(float a4, int a8); };                                  // @ 0x440090
namespace m00437b00 { struct Ctx; struct RWXform { bool HasRelevantPoints2(Ctx* ctx); }; }   // @ 0x438420
namespace SP { struct EditorBlockPlacementView { void SetModelBasedOnSymmetrySign(int sign, bool a, bool b, bool c, int d); };   // @ 0x439110
    }                    // @ 0x43e080
__declspec(noinline) void cSPEditorBlock_s004a_6f10::Place(BlockOffset a0, BlockOffset a1) { typedef void (cSPEditorBlock_s004a_6f10::*F)(BlockOffset, BlockOffset); (this->*reinterpret_cast<F>(&::Tracker_s0043_7b00::Place))(a0, a1); }
__forceinline bool cSPEditorBlock::F1(cSPEditorBlock* a0, int a1) { typedef bool (cSPEditorBlock::*F)(cSPEditorBlock*, int); return (this->*reinterpret_cast<F>(&::SP::IMessageManager::FindEntry))(a0, a1); }
__forceinline bool cSPEditorBlock::F2(cSPEditorBlock* a0) { typedef bool (cSPEditorBlock::*F)(cSPEditorBlock*); return (this->*reinterpret_cast<F>(&::m00437b00::RWXform::HasRelevantPoints2))(a0); }
__forceinline bool cSPEditorBlock_s004a4d60::HasRelevantPoints(cSPEditorBlock_s004a4d60* a0) { typedef bool (cSPEditorBlock_s004a4d60::*F)(cSPEditorBlock_s004a4d60*); return (this->*reinterpret_cast<F>(&::Tracker::HasRelevantPoints))(a0); }
__forceinline bool cSPEditorBlock2::FUN_00438440(cSPEditorBlock2* a0, int a1) { typedef bool (cSPEditorBlock2::*F)(cSPEditorBlock2*, int); return (this->*reinterpret_cast<F>(&::SP::IMessageManager::FindEntry))(a0, a1); }
__declspec(noinline) void cSPEditorBlock_s004a_6f10::AttachChild(cSPEditorBlock_s004a_6f10* a0) { typedef void (cSPEditorBlock_s004a_6f10::*F)(cSPEditorBlock_s004a_6f10*); (this->*reinterpret_cast<F>(&::SP::IMessageManager::AddChildBlock))(a0); }
__forceinline void Block2::FUN_438700(Block2* a0) { typedef void (Block2::*F)(Block2*); (this->*reinterpret_cast<F>(&::SP::IMessageManager::AddChildBlock))(a0); }
namespace SP { __forceinline void cSPEditorBlock_s0044_8380::PinBlock(cSPEditorBlock_s0044_8380* a0) { typedef void (cSPEditorBlock_s0044_8380::*F)(cSPEditorBlock_s0044_8380*); (this->*reinterpret_cast<F>(&::SP::IMessageManager::AddChildBlock))(a0); } }
__forceinline void Block2::FUN_438a40(Block2* a0) { typedef void (Block2::*F)(Block2*); (this->*reinterpret_cast<F>(&::SP::IMessageManager::RefreshLinked))(a0); }
namespace SP { __forceinline void cSPEditorBlock_s0044_8380::SetModelBasedOnSymmetrySign(int a0, bool a1, bool a2, int a3, int a4) { typedef void (cSPEditorBlock_s0044_8380::*F)(int, bool, bool, int, int); (this->*reinterpret_cast<F>(&::SP::EditorBlockPlacementView::SetModelBasedOnSymmetrySign))(a0, a1, a2, a3, a4); } }
__forceinline int Block::GetSkinIdentifierForPicking() { typedef int (Block::*F)(); return (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s0043_a460::GetSkinIdentifierForPicking))(); }
namespace sp7a0 { __forceinline bool Block_s005ab7a0::IsPinnedOrLocked(char a0) { typedef bool (Block_s005ab7a0::*F)(char); return (this->*reinterpret_cast<F>(&::SP::EditorPart::IsPinnedOrLocked))(a0); } }
__forceinline bool X982::FUN_0043bc70(float a0, float a1) { typedef bool (X982::*F)(float, float); return (this->*reinterpret_cast<F>(&::SP::EditorPart::F_43bc70))(a0, a1); }
__forceinline void* Block_s0049_6300::F_43c1a0() { typedef void* (Block_s0049_6300::*F)(); return (this->*reinterpret_cast<F>(&::SP::EditorPart::F_43c1a0))(); }
__forceinline bool Block_s0049_6300::F_43c450(void* a0, float a1, float* a2, bool a3) { typedef bool (Block_s0049_6300::*F)(void*, float, float*, bool); return (this->*reinterpret_cast<F>(&::SP::EditorPart::F_43c450))(a0, a1, a2, a3); }
__forceinline bool cSPEditorBlock_s0049_c210::F_43c510() { typedef bool (cSPEditorBlock_s0049_c210::*F)(); return (this->*reinterpret_cast<F>(&::SP::EditorPart::F_43c510))(); }
__forceinline rw::math::fpu::Vector3Template<float, 0>* Block_s0049_6300::F3e080(rw::math::fpu::Vector3Template<float, 0>* a0) { typedef rw::math::fpu::Vector3Template<float, 0>* (Block_s0049_6300::*F)(rw::math::fpu::Vector3Template<float, 0>*); return (this->*reinterpret_cast<F>(&::SP::cSPEditorBlockStub::GetSocketConnectorPosition))(a0); }
__forceinline Vector3_s00b43d50* TransformSource::FUN_0043e080(Vector3_s00b43d50* a0) { typedef Vector3_s00b43d50* (TransformSource::*F)(Vector3_s00b43d50*); return (this->*reinterpret_cast<F>(&::SP::cSPEditorBlockStub::GetSocketConnectorPosition))(a0); }
namespace SP { __forceinline bool cSPEditorBlock_s004a_c610::IsPlaying() { typedef bool (cSPEditorBlock_s004a_c610::*F)(); return (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s004a_c610::F_43e920))(); } }
namespace SP { __forceinline void cSPEditorBlock_s004a_c610::StopAnimation() { typedef void (cSPEditorBlock_s004a_c610::*F)(); (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s004a_c610::F_43e9c0))(); } }
__forceinline void TransformSource::SetAnim(float a0) { typedef void (TransformSource::*F)(float); (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s004a_c610::F_43eb50))(a0); }
__forceinline float cSPEditorBlock_s0048_5b90::GetRadius() { typedef float (cSPEditorBlock_s0048_5b90::*F)(); return (this->*reinterpret_cast<F>(&::TransformSource::GetAnim))(); }
namespace SP { __forceinline float cSPEditorBlock_s0044_8380::GetSnapScale() { typedef float (cSPEditorBlock_s0044_8380::*F)(); return (this->*reinterpret_cast<F>(&::TransformSource::GetAnim))(); } }
__forceinline void TransformSource::SetUniformScale(float a0, int a1) { typedef void (TransformSource::*F)(float, int); (this->*reinterpret_cast<F>(&::D_00440090::FUN_00440090))(a0, a1); }
__forceinline void Blk934::SetPosition934(const Vec3N* a0, bool a1) { typedef void (Blk934::*F)(const Vec3N*, bool); (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s0044_8380::SetPosition))(a0, a1); }
__forceinline void Block_s0049_6300::SetPosition(const rw::math::fpu::Vector3Template<float, 0>& a0, bool a1) { typedef void (Block_s0049_6300::*F)(const rw::math::fpu::Vector3Template<float, 0>&, bool); (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s0044_8380::SetPosition))(a0, a1); }
__forceinline void cSPEditorBlock_s0049_56b0::SetPosition(const Vector3T& a0, bool a1) { typedef void (cSPEditorBlock_s0049_56b0::*F)(const Vector3T&, bool); (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s0044_8380::SetPosition))(a0, a1); }
__forceinline void cSPEditorBlock_s0049_efc0::SetPosition(const Vector3T_s0049_efc0& a0, bool a1) { typedef void (cSPEditorBlock_s0049_efc0::*F)(const Vector3T_s0049_efc0&, bool); (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s0044_8380::SetPosition))(a0, a1); }
__forceinline cSPVector3 Tracker_s0043_7b00::GetOffsetA(bool a0) { typedef cSPVector3 (Tracker_s0043_7b00::*F)(bool); return (this->*reinterpret_cast<F>(static_cast<TrackerPick>(&::Tracker::GetTrianglePickDirection)))(a0); }
__forceinline cSPVector3 Tracker_s0043_7b00::GetOffsetB(bool a0) { typedef cSPVector3 (Tracker_s0043_7b00::*F)(bool); return (this->*reinterpret_cast<F>(static_cast<TrackerPick>(&::Tracker::GetTrianglePickOrigin)))(a0); }
__declspec(noinline) Vector3T_s004a_6f10 cSPEditorBlock_s004a_6f10::GetOffsetA(bool a0) { typedef Vector3T_s004a_6f10 (cSPEditorBlock_s004a_6f10::*F)(bool); return (this->*reinterpret_cast<F>(static_cast<TrackerPick>(&::Tracker::GetTrianglePickDirection)))(a0); }
__declspec(noinline) Vector3T_s004a_6f10 cSPEditorBlock_s004a_6f10::GetOffsetB(bool a0) { typedef Vector3T_s004a_6f10 (cSPEditorBlock_s004a_6f10::*F)(bool); return (this->*reinterpret_cast<F>(static_cast<TrackerPick>(&::Tracker::GetTrianglePickOrigin)))(a0); }
__forceinline void Blk_s0044_e800::Corner(Vec3N* a0, int a1) { typedef void (Blk_s0044_e800::*F)(Vec3N*, int); (this->*reinterpret_cast<F>(&::SP::EditorBlock::F3d240))(a0, a1); }
__forceinline void cSPEditorBlock2::FUN_0043d240(Vec3W* a0, int a1) { typedef void (cSPEditorBlock2::*F)(Vec3W*, int); (this->*reinterpret_cast<F>(&sp7a0::Block_s005ab7a0::FUN_0043d240))(a0, a1); }
namespace SP { __forceinline void cSPEditorBlock_s0048_a4e0::SetModelBasedOnSymmetrySign(int a0, bool a1, bool a2, bool a3, int a4) { typedef void (cSPEditorBlock_s0048_a4e0::*F)(int, bool, bool, bool, int); (this->*reinterpret_cast<F>(&::SP::EditorBlockPlacementView::SetModelBasedOnSymmetrySign))(a0, a1, a2, a3, a4); } }
__forceinline void PickBlock::ClearNodeState() { typedef void (PickBlock::*F)(); (this->*reinterpret_cast<F>(&::SceneObject_s0043_7400::ClearNodeState))(); }
__forceinline void PickBlock::SetNodeStateChecked(int a0, bool a1) { typedef void (PickBlock::*F)(int, bool); (this->*reinterpret_cast<F>(&::SceneObject_s0043_7400::SetNodeStateChecked))(a0, a1); }
__forceinline void RefObj_s004a_7c30::SetRef(int a0) { typedef void (RefObj_s004a_7c30::*F)(int); (this->*reinterpret_cast<F>(&::SP::IMessageManager::SetLink3e0))(a0); }
__forceinline int cSPEditorBlock_s004a_6690::GetSkinIdentifierForPicking() { typedef int (cSPEditorBlock_s004a_6690::*F)(); return (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s0043_a460::GetSkinIdentifierForPicking))(); }
__forceinline bool cSPEditorBlock_s004a_6690::HasRelevantPoints2(cSPEditorBlock_s004a_6690* a0) { typedef bool (cSPEditorBlock_s004a_6690::*F)(cSPEditorBlock_s004a_6690*); return (this->*reinterpret_cast<F>(&::m00437b00::RWXform::HasRelevantPoints2))(a0); }
__forceinline void cSPEditorBlock_s004a_0b70::SetPosition(Vector3T_s004a_0b70* a0, int a1) { typedef void (cSPEditorBlock_s004a_0b70::*F)(Vector3T_s004a_0b70*, int); (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s0044_8380::SetPosition))(a0, a1); }
__forceinline void cSPEditorBlock_s004a_0b70::SetOrientation(Vector3T_s004a_0b70* a0, int a1) { typedef void (cSPEditorBlock_s004a_0b70::*F)(Vector3T_s004a_0b70*, int); (this->*reinterpret_cast<F>(&::cSPEditorBlock_s0044_8fa0::SetOrientationAndRefresh))(a0, a1); }
__forceinline float cSPEditorBlock_s004a_0b70::GetAnim() { typedef float (cSPEditorBlock_s004a_0b70::*F)(); return (this->*reinterpret_cast<F>(&::TransformSource::GetAnim))(); }
__forceinline void cSPEditorBlock_s004a_0b70::SetAnim(float a0) { typedef void (cSPEditorBlock_s004a_0b70::*F)(float); (this->*reinterpret_cast<F>(&::SP::cSPEditorBlock_s004a_c610::F_43eb50))(a0); }
__forceinline Vec3_s004a_3dc0* Vector3_Normalize(Vec3_s004a_3dc0* a0, const Vec3_s004a_3dc0* a1) { return SameFunction<Vec3_s004a_3dc0* (*)(Vec3_s004a_3dc0*, const Vec3_s004a_3dc0*)>(static_cast<Vec3NormalizeFn>(&::Vector3_Normalize))(a0, a1); }

// @ 0x0044f220
__declspec(noinline) int SP::cSPEditorBlock::GetSymmetrySign()
{
    return *(int*)((char*)this + 0x1c0);
}

// Forwarders: stand-ins above call the definitions of the same retail functions.
struct D_00489bc0 { void FUN_00489bc0(); };
__forceinline void BlockVec_s0049_cfd0::AssignFrom(const BlockVec_s0049_cfd0& x) { *((eastl::BlockVector*)this) = (const eastl::BlockVector&)x; }
__forceinline void BlockVec_s0049_cfd0::Clear() { ((C_00540470*)this)->FUN_00453770(); }
__forceinline void C_00454860_s004a37f0::FUN_00454860(unsigned int a) { ((UIntVecOut*)this)->push_back(*(const uint32_t*)a); }
__forceinline void UIntVecOut::push_back(cSPEditorBlock_s004a_3760* const& b) { ((UIntVecOut*)this)->push_back((const uint32_t&)b); }
__forceinline Vec3N* Cross(Vec3N* out, const Vec3N* a, const Vec3N* b) { return (Vec3N*)::Cross((cSPVector3*)out, (const cSPVector3*)a, (const cSPVector3*)b); }
__forceinline Vector3* Cross(Vector3* out, const Vector3* a, const Vector3* b) { return (Vector3*)::Cross((cSPVector3*)out, (const cSPVector3*)a, (const cSPVector3*)b); }
__declspec(noinline) void cMessageManager::RemoveListener(cSPEditorBlock_s004a_6f10* block) { ((cSwarmManager*)this)->Remove((int)block); }
__forceinline void cSPBoundingBox_s0049_42b0::GetCorners(cSPVector3_s0049_42b0* corners) { ((const cSPBoundingBox*)this)->GetCorners((cSPVector3*)corners); }
namespace SP { __forceinline void cSPEditorLimbStructure_s0048_8600::SortPileList() { ((D_00489bc0*)this)->FUN_00489bc0(); } }
// The stand-in signatures used above, forwarded to the definitions at the same retail addresses.
// noinline: inlining them changes the code of the callers.
template <class T> __forceinline T& Bits449(const void* p) { return *static_cast<T*>(const_cast<void*>(p)); }
__declspec(noinline) float GetLowAngleOffset(cSPEditorBlock_s0049_0a70* self, EdList* list, Vec3* out, float k) { return F_48e590(ViewAs449<Block_s0048_e590>(self), ViewAs449<BlockList_s0048_e590>(list), ViewAs449<Vector3_s0048_e590>(out), k); }
__declspec(noinline) Vec3N* ProjPerp(Vec3N* out, const Vec3N* a, const Vec3N* b) { return &Bits449<Vec3N>(FUN_004909d0(&Bits449<Vector3>(out), &Bits449<Vector3>(a), &Bits449<Vector3>(b))); }
__declspec(noinline) int CountSnapBlocks(SP::cSPEditorBlock_s0044_8380* self, int mode) { return CountPileWeight(ViewAs449<cSPEditorBlock_s0049_0a70>(self), mode); }
__declspec(noinline) void MatrixApply(const Transform_s0043_6d80* t, Matrix3_s0043_6d80* m) { FUN_49ef80(ViewAs449<cSomeTracker>(const_cast<Transform_s0043_6d80*>(t)), ViewAs449<cSPVector3>(m)); }
__declspec(noinline) void Matrix_Store(const Transform56_s0043_64a0& t, Vector3_s0043_64a0* v) { FUN_49ef80(&Bits449<cSomeTracker>(&t), ViewAs449<cSPVector3>(v)); }
__declspec(noinline) float ClampAndSetScale(cSPEditorBlock_s0049_de30* block, float value, bool clamp) { return ClampAndSetScale(ViewAs449<TransformSource>(block), value, clamp); }
__declspec(noinline) bool CollectLimb_s0049_fbd0(cSPEditorBlock_s0049_fbd0* block, TouchedVec_s0049_fbd0* out, int b) { return FUN_49dd20(ViewAs449<TransformSource>(block), ViewAs449<BlockVec_s0049_cfd0>(out), b != 0); }
__forceinline bool GetSymmetricPile(cSPEditorBlock_s0049_efc0* block, BlockVec_s0049_efc0* out, bool b) { return FUN_49dd20(ViewAs449<TransformSource>(block), ViewAs449<BlockVec_s0049_cfd0>(out), b); }
__forceinline bool GetSymmetricPile(cSPEditorBlock_s004a_6690* block, BlockVector_s004a_6690* out, bool b) { return FUN_49dd20(ViewAs449<TransformSource>(block), ViewAs449<BlockVec_s0049_cfd0>(out), b); }
__forceinline bool GetSymmetricPile_s004a4d60(cSPEditorBlock_s004a4d60* block, FixedBlockVector_s004a4d60& out, bool b) { return FUN_49dd20(ViewAs449<TransformSource>(block), &Bits449<BlockVec_s0049_cfd0>(&out), b); }
__declspec(noinline) void MoveChildren_s0049_fbd0(cSPEditorBlock_s0049_fbd0* root, VecArg_s0049_fbd0 a, VecArg_s0049_fbd0 b, MatArg_s0049_fbd0 c, MatArg_s0049_fbd0 d, void* blocks) { MoveBlocks(ViewAs449<cSPEditorBlock_s0049_efc0>(root), Bits449<Vector3T_s0049_efc0>(&a), Bits449<Vector3T_s0049_efc0>(&b), Bits449<Matrix33T_s0049_efc0>(&c), Bits449<Matrix33T_s0049_efc0>(&d), static_cast<BlockVec_s0049_efc0*>(blocks)); }
__declspec(noinline) void MoveChildren_s0049_fbd0(cSPEditorBlock_s0049_fbd0* root, Vector3T_s0049_fbd0 a, Vector3T_s0049_fbd0 b, MatArg_s0049_fbd0 c, MatArg_s0049_fbd0 d, void* blocks) { MoveBlocks(ViewAs449<cSPEditorBlock_s0049_efc0>(root), Bits449<Vector3T_s0049_efc0>(&a), Bits449<Vector3T_s0049_efc0>(&b), Bits449<Matrix33T_s0049_efc0>(&c), Bits449<Matrix33T_s0049_efc0>(&d), static_cast<BlockVec_s0049_efc0*>(blocks)); }
__declspec(noinline) void RepinBlockToTorso(sp7a0::Block_s005ab7a0* block, LimbVectorData t, Matrix3_s0049_b340 r, bool flag) { RepinBlockToTorso(ViewAs449<cSPEditorBlock_s0049_fbd0>(block), Bits449<cSPVector3_s0049_fbd0>(&t), Bits449<cSPMatrix3_s0049_fbd0>(&r), flag); }
__declspec(noinline) void RepinBlockToTorso(X982* block, Vector3_s0049_74e0 t, Matrix3_s0049_74e0 r, int flag) { RepinBlockToTorso(ViewAs449<cSPEditorBlock_s0049_fbd0>(block), Bits449<cSPVector3_s0049_fbd0>(&t), Bits449<cSPMatrix3_s0049_fbd0>(&r), Bits449<bool>(&flag)); }
__declspec(noinline) void RepinBlockToTorso(SP::cSPEditorBlock_s0044_8380* block, Vec3_s004a_29a0 t, cSPMatrix3Val_s004a_29a0 r, int flag) { RepinBlockToTorso(ViewAs449<cSPEditorBlock_s0049_fbd0>(block), Bits449<cSPVector3_s0049_fbd0>(&t), Bits449<cSPMatrix3_s0049_fbd0>(&r), Bits449<bool>(&flag)); }
__declspec(noinline) void RepinBlockToTorso(cSPEditorBlock_s0049_c210* block, cSPVector3_s0049_c210 t, cSPMatrix3_s0049_ce40 r, int flag) { RepinBlockToTorso(ViewAs449<cSPEditorBlock_s0049_fbd0>(block), Bits449<cSPVector3_s0049_fbd0>(&t), Bits449<cSPMatrix3_s0049_fbd0>(&r), Bits449<bool>(&flag)); }
__declspec(noinline) void RepinBlockToTorso(cSPEditorBlock_s0049_de30* block, cSPVector3_s0049_de30 t, cSPMatrix3_s0049_de30 r, int flag) { RepinBlockToTorso(ViewAs449<cSPEditorBlock_s0049_fbd0>(block), Bits449<cSPVector3_s0049_fbd0>(&t), Bits449<cSPMatrix3_s0049_fbd0>(&r), Bits449<bool>(&flag)); }
__declspec(noinline) void RepinBlockToTorso_cfd0(TransformSource* block, Vector3_s00b43d50 t, cSPMatrix3_s0049_cfd0 r, bool flag) { RepinBlockToTorso(ViewAs449<cSPEditorBlock_s0049_fbd0>(block), Bits449<cSPVector3_s0049_fbd0>(&t), Bits449<cSPMatrix3_s0049_fbd0>(&r), flag); }
__declspec(noinline) cSPMatrix3Val_s004a_29a0 BuildSymmetricOrientation(cSPMatrix3Val_s004a_29a0 m, int mode) { rwMat3 r = FUN_4a25f0(Bits449<rwMat3>(&m), mode); return Bits449<cSPMatrix3Val_s004a_29a0>(&r); }
__declspec(noinline) void* FindConnector_s004a_0900(cSPEditorBlock_s0049_fbd0* block, void* exclude, Vector3T_s0049_fbd0 origin, Vector3T_s0049_fbd0 dir, Vector3T_s0049_fbd0* outPos) { return SP::EditorUtils::GetSnapPoint(ViewAs449<cSPEditorBlock_s004a_3dc0>(block), static_cast<BlockVec_s004a_3dc0*>(exclude), Bits449<Vec3_s004a_3dc0>(&origin), Bits449<Vec3_s004a_3dc0>(&dir), ViewAs449<Vec3_s004a_3dc0>(outPos)); }
__declspec(noinline) int PickBlocks(BlockVector_s0049_74e0* blocks, Vector3_s0049_74e0 a, Vector3_s0049_74e0 b, Vector3_s0049_74e0* hitPos, Vector3_s0049_74e0* hitNormal, int* hitBlock, bool* flag, int c) { void* found = PickBlocks(ViewAs449<PickVec>(blocks), Bits449<Vec3_s004a_3dc0>(&a), Bits449<Vec3_s004a_3dc0>(&b), Bits449<int>(&hitPos), Bits449<int>(&hitNormal), Bits449<int>(&hitBlock), flag, Bits449<int*>(&c)); return Bits449<int>(&found); }
__declspec(noinline) Entity_s0043_7b00* Raycast(Query* blocks, cSPVector3 a, cSPVector3 b, cSPVector3* hitPos, cSPVector3* hitNormal, int* hitBlock, bool* flag, int c) { return static_cast<Entity_s0043_7b00*>(PickBlocks(ViewAs449<PickVec>(blocks), Bits449<Vec3_s004a_3dc0>(&a), Bits449<Vec3_s004a_3dc0>(&b), Bits449<int>(&hitPos), Bits449<int>(&hitNormal), Bits449<int>(&hitBlock), flag, Bits449<int*>(&c))); }
__declspec(noinline) Block* PickBlockForPinning(Block* block, int blocks, cSPVector3 origin, cSPVector3 dir, cSPVector3* outNormal, cSPVector3* outPos, int isPin, int level) { return ViewAs449<Block>(SP::EditorUtils::PickBlockForPinning(ViewAs449<cSPEditorBlock_s004a4d60>(block), *Bits449<BlockVector_s004a4d60*>(&blocks), Bits449<cSPVector3_s004a4d60>(&origin), Bits449<cSPVector3_s004a4d60>(&dir), Bits449<cSPVector3_s004a4d60>(outNormal), Bits449<cSPVector3_s004a4d60>(outPos), *Bits449<bool*>(&isPin), Bits449<int*>(&level))); }
__declspec(noinline) Block* PickBlockForPinning(GeometryEntity* block, unsigned int blocks, Vector3_s0049_9410 origin, Vector3_s0049_9410 dir, Vector3_s0049_9410* outNormal, Vector3_s0049_9410* outPos, bool* isPin, int level) { return ViewAs449<Block>(SP::EditorUtils::PickBlockForPinning(ViewAs449<cSPEditorBlock_s004a4d60>(block), *Bits449<BlockVector_s004a4d60*>(&blocks), Bits449<cSPVector3_s004a4d60>(&origin), Bits449<cSPVector3_s004a4d60>(&dir), Bits449<cSPVector3_s004a4d60>(outNormal), Bits449<cSPVector3_s004a4d60>(outPos), *isPin, Bits449<int*>(&level))); }
__declspec(noinline) cSPEditorBlock_s0049_de30* GetLimbRoot(cSPEditorBlock_s0049_de30* block) { return ViewAs449<cSPEditorBlock_s0049_de30>(SP::EditorUtils::GetLimbRoot(ViewAs449<SP::cSPEditorBlock_s004a_5970>(block))); }
__declspec(noinline) bool HasSymmetricLimb_cfd0(TransformSource* block) { return SP::EditorUtils::HasSymmetricLimb(ViewAs449<SP::cSPEditorBlock_s004a_5970>(block)); }
__declspec(noinline) void PrepareBlockForStacking(cSPEditorBlock_s0048_d010* block, BlockList& list, int grpAll, int grpSel, int floorAll) { AssignCollisionGroups(ViewAs449<cSPEditorBlock_s004a_6690>(block), &Bits449<BlockVector_s004a_6690>(&list), grpAll, grpSel, Bits449<bool>(&floorAll)); }
__declspec(noinline) void PrepareBlockForStacking(cSPEditorBlock_s0048_dcd0* block, BlockList& list, int grpAll, int grpSel, int floorAll) { AssignCollisionGroups(ViewAs449<cSPEditorBlock_s004a_6690>(block), &Bits449<BlockVector_s004a_6690>(&list), grpAll, grpSel, Bits449<bool>(&floorAll)); }
__declspec(noinline) bool BlockBlocked(Blk_s0044_e800* b) { return BlockBlocked(ViewAs449<cSPEditorBlock_s004a_7c30>(b)); }
__declspec(noinline) bool BlockBlocked(X982* b) { return BlockBlocked(ViewAs449<cSPEditorBlock_s004a_7c30>(b)); }
__declspec(noinline) bool BlockBlocked(SP::cSPEditorBlock_s0044_8380* b) { return BlockBlocked(ViewAs449<cSPEditorBlock_s004a_7c30>(b)); }
__declspec(noinline) bool BlockBlocked(cSPEditorBlock_s004a_0b70* b) { return BlockBlocked(ViewAs449<cSPEditorBlock_s004a_7c30>(b)); }
__declspec(noinline) bool BlockBlocked(void* b) { return BlockBlocked(static_cast<cSPEditorBlock_s004a_7c30*>(b)); }
__declspec(noinline) void SetSymmetricBlocksUIState(Block2* b, int state, int flag) { SetSymmetricBlocksUIState(ViewAs449<cSPEditorBlock_s004a_7c30>(b), static_cast<unsigned int>(state), Bits449<unsigned char>(&flag)); }
__declspec(noinline) void SetSymmetricBlocksUIState(SP::cSPEditorBlock_s0044_8380* b, int state, int flag) { SetSymmetricBlocksUIState(ViewAs449<cSPEditorBlock_s004a_7c30>(b), static_cast<unsigned int>(state), Bits449<unsigned char>(&flag)); }
__declspec(noinline) void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_0b70* b, int state, int flag) { SetSymmetricBlocksUIState(ViewAs449<cSPEditorBlock_s004a_7c30>(b), static_cast<unsigned int>(state), Bits449<unsigned char>(&flag)); }
__declspec(noinline) void SetSymmetricBlocksUIState_cfd0(TransformSource* b, int state, int flag) { SetSymmetricBlocksUIState(ViewAs449<cSPEditorBlock_s004a_7c30>(b), static_cast<unsigned int>(state), Bits449<unsigned char>(&flag)); }
__forceinline void BuildOrientation_4a89e0(cSPMatrix3_s0049_c210* out, const cSPVector3_s0049_c210* a, const cSPVector3_s0049_c210* b) { ::SP::EditorUtils::GetLookAtRotation(ViewAs449<M3_s004a_89e0>(out), &Bits449<V3_s004a_89e0b>(a), &Bits449<V3_s004a_89e0b>(b)); }
__declspec(noinline) Matrix33T_s0049_efc0 MirrorMatrix(const Matrix33T_s0049_efc0& m, int axis) { Matrix33T_s0049_efc0 r; FUN_004a8e10(Bits449<int>(&static_cast<void* const&>(&r)), Bits449<int>(&static_cast<const void* const&>(&m)), axis); return r; }
__declspec(noinline) cSPMatrix3_s0049_cfd0 BuildFacingMatrix_cfd0(const cSPMatrix3_s0049_cfd0* in, unsigned char flip) { cSPMatrix3_s0049_cfd0 r; FUN_004a8e10(Bits449<int>(&static_cast<void* const&>(&r)), Bits449<int>(&in), flip); return r; }
__declspec(noinline) Vector3T_s0049_efc0 Mirror(const Vector3T_s0049_efc0& v) { Vector3T_s0049_efc0 r; NegateX(&Bits449<V3_s004a_89e0>(&r), &Bits449<V3_s004a_89e0>(&v)); return r; }
__declspec(noinline) cSPVector3_s0048_9530 Mirror(const Vector3T_s0048_9530& v) { cSPVector3_s0048_9530 r; NegateX(&Bits449<V3_s004a_89e0>(&r), &Bits449<V3_s004a_89e0>(&v)); return r; }
__declspec(noinline) void NegateX_cfd0(Vector3_s00b43d50* out, const Vector3_s00b43d50* v) { NegateX(ViewAs449<V3_s004a_89e0>(out), &Bits449<V3_s004a_89e0>(v)); }
__declspec(noinline) void ToHkRotation(const Matrix3_s0048_d010& m, hkRotation_s0048_d010& out) { TransposeInto(&Bits449<float>(&m), &Bits449<float>(&out)); }
__declspec(noinline) void ToHkRotation(const Matrix3_s0048_dcd0& m, hkRotation_s0048_dcd0& out) { TransposeInto(&Bits449<float>(&m), &Bits449<float>(&out)); }
__declspec(noinline) AutoRefCountRefObj_s0049_9410::~AutoRefCountRefObj_s0049_9410() { ViewAs449< SP::AutoRefCountR<SP::cRefCountedResource> >(this)->~AutoRefCountR(); }
__declspec(noinline) AutoRefCountSkinMgr::~AutoRefCountSkinMgr() { ViewAs449< SP::AutoRefCountV<SP::cVirtualRefCounted> >(this)->~AutoRefCountV(); }
__declspec(noinline) hkPropertyValue_s0049_56b0 hkRigidBody_s0049_56b0::getProperty(unsigned int key) const { hkPropertyValue_s0049_56b0 r; ViewAs449<D961>(const_cast<hkRigidBody_s0049_56b0*>(this))->Find(&Bits449<int>(&r), static_cast<int>(key)); return r; }
namespace sp7a0 { __declspec(noinline) void Block_s005ab7a0::SetIsOnGround(bool value) { ViewAs449<Y9c0>(this)->Set(value); } }
namespace SP {
__declspec(noinline) void SetBlockScale(cSPEditorBlock_s004a_5970* block, float scale, bool clamp, bool flag) { ::SetBlockScale(ViewAs449<cSPEditorBlock_s0049_de30>(block), scale, clamp, flag); }
__declspec(noinline) float GetExactSkinRadius(IMessageManager* block) { return EditorUtils::GetExactSkinRadius(ViewAs449<cSPEditorBlock_s004a_5970>(block)); }
__declspec(noinline) cSPVector3_s0048_6910 GetSkinTip(IMessageManager* block) { cSPVector3_s004a_5970 r = EditorUtils::GetSkinTip(ViewAs449<cSPEditorBlock_s004a_5970>(block)); return Bits449<cSPVector3_s0048_6910>(&r); }
__declspec(noinline) cSPEditorBlock_s0048_8600* GetLimbRoot(cSPEditorBlock_s0048_8600* block) { return ViewAs449<cSPEditorBlock_s0048_8600>(EditorUtils::GetLimbRoot(ViewAs449<cSPEditorBlock_s004a_5970>(block))); }
__declspec(noinline) cSPVector3_s0048_8600 Mirror(const Vector3T_s0048_8600& v) { cSPVector3_s0048_8600 r; ::NegateX(&Bits449<V3_s004a_89e0>(&r), &Bits449<V3_s004a_89e0>(&v)); return r; }
__declspec(noinline) cSPEditorBlock_s0048_c0f0* GetFirstFootBlock(cSPEditorBlock_s0048_c0f0* block) { return ViewAs449<cSPEditorBlock_s0048_c0f0>(::GetFirstFootBlock(ViewAs449<EditorBlock>(block))); }
}
namespace SP { namespace EditorUtils {
__declspec(noinline) bool GetMissStackingPosition(cSPEditorBlock_s0043_a460* block, BlockVector_s0049_a2a0& blocks, Vector3_s0045aa70 origin, Vector3_s0045aa70 dir, cSPMatrix3_s0049_a2a0 orientation, Vector3_s0045aa70& position) { return GetMissStackingPosition(ViewAs449<cSPEditorBlock_s0048_dcd0>(block), Bits449<BlockList>(&blocks), Bits449<Vector3Val>(&origin), Bits449<Vector3Val>(&dir), Bits449<Matrix3_s0048_dcd0>(&orientation), &Bits449<cSPVector3_s0048_dcd0>(&position)); }
__declspec(noinline) cSPEditorBlock_s0043_a460* FindPinningBlock(cSPEditorBlock_s0043_a460* block, Vector3_s0045aa70 origin, Vector3_s0045aa70 dir, EA::AutoRefCount<cSPEditorSkinManager_s0049_a2a0> skinManager, Vector3_s0045aa70* pPosition, Vector3_s0045aa70* pNormal, BlockVector_s0049_a2a0& blocks, int* pSnapIndex, bool* pSnapped) { void* list = &blocks; return ViewAs449<cSPEditorBlock_s0043_a460>(::FUN_00498f10(ViewAs449<Block>(block), Bits449<cSPVector3>(&origin), Bits449<cSPVector3>(&dir), Bits449< AutoRef<IPicker> >(&skinManager), ViewAs449<cSPVector3>(pPosition), ViewAs449<cSPVector3>(pNormal), Bits449<int>(&list), Bits449<int>(&pSnapIndex), Bits449<int>(&pSnapped))); }
__declspec(noinline) int ClassifyAgainstSymmetryPlane(Vector3_s0045aa70& position, float gridSize, float size1, float size2, int* out) { return ::ClassifyAgainstSymmetryPlane(&Bits449<V3>(&position), gridSize, size1, size2, ViewAs449<Basis>(out)); }
__declspec(noinline) cSPMatrix3_s0049_a2a0 GetOrientationForNormal(cSPEditorBlock_s0043_a460* block, Vector3_s0049_a2a0 normal) { cSPMatrix3_s0049_a2a0 r; FUN_49c210(&Bits449<cSPMatrix3_s0049_c210>(&r), ViewAs449<cSPEditorBlock_s0049_c210>(block), Bits449<cSPVector3_s0049_c210>(&normal)); return r; }
__declspec(noinline) void TransformVertices(cSPTransform_s0048_0e90& transform, cModelVertexData_s0048_0e90* vertices) { ::FUN_49ef80(&Bits449<cSomeTracker>(&transform), ViewAs449<cSPVector3>(vertices)); }
__declspec(noinline) void SetSymmetricBlocksUIState(cSPEditorBlock_s0048_a4e0* block, vector_s0048_a4e0<AutoRefCount_s0048_a4e0<cSPEditorBlock_s0048_a4e0> >& blocks, bool flag) { void* list = &blocks; ::SetSymmetricBlocksUIState(ViewAs449<cSPEditorBlock_s004a_7c30>(block), Bits449<unsigned int>(&list), Bits449<unsigned char>(&flag)); }
__declspec(noinline) cSPEditorBlock_s0049_c210* FindSymmetricSpine(cSPEditorBlock_s0049_c210* block) { return ViewAs449<cSPEditorBlock_s0049_c210>(FindSymmetricSpine(ViewAs449<cSPEditorBlock_s004a_5970>(block))); }
__declspec(noinline) cSPVector3_s0049_c210 GetSkinTip(cSPEditorBlock_s0049_c210* block) { cSPVector3_s004a_5970 r = GetSkinTip(ViewAs449<cSPEditorBlock_s004a_5970>(block)); return Bits449<cSPVector3_s0049_c210>(&r); }
__declspec(noinline) void RepinBlockToTorso(cSPEditorBlock_s0043_a460* block, Vector3_s0049_a2a0 t, cSPMatrix3_s0049_a2a0 r, bool flag) { ::RepinBlockToTorso(ViewAs449<cSPEditorBlock_s0049_fbd0>(block), Bits449<cSPVector3_s0049_fbd0>(&t), Bits449<cSPMatrix3_s0049_fbd0>(&r), flag); }
__declspec(noinline) void RepinBlockToTorso(cSPEditorBlock_s0048_5b90* block, Vector3T_s0048_5b90 t, cSPMatrix3_s0048_5b90 r, int flag) { ::RepinBlockToTorso(ViewAs449<cSPEditorBlock_s0049_fbd0>(block), Bits449<cSPVector3_s0049_fbd0>(&t), Bits449<cSPMatrix3_s0049_fbd0>(&r), Bits449<bool>(&flag)); }
} }
namespace SP {
__declspec(noinline) mig_0044f240::D_0044f240* GetFirstFootBlock(mig_0044f240::D_0044f240* block) { return ViewAs449<mig_0044f240::D_0044f240>(::GetFirstFootBlock(ViewAs449<EditorBlock>(block))); }
}

__forceinline bool HasRelevantPoints2_004905d0(void* self, int ctx) { return ((m00437b00::RWXform*)self)->HasRelevantPoints2((m00437b00::Ctx*)ctx); }   // 0x00438420
