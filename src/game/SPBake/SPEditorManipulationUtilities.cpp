// src/game/SPBake/SPEditorManipulationUtilities.cpp -- migrated from slice(s) s00480e90, s0048c0f0, s004ac610, s004ab690, s004aa760, s0048a4e0, s00489530, s00488600, s00487850, s00486910, s00485b90, s00480320, s00437b00, s00437400, s00436d80, s004364a0, s0049de30, s004a6690, s004a5970, s004a3760, s004a29a0, s004a0b70, s0049efc0, s0049ecf0, s0049cfd0, s0049c210, s0048ef30, s0048e590, s0048dcd0, s0048d010, s004a9920, s004a3dc0, s004a1a70, s0049fbd0, s0049a2a0, s006414e0, s004a89e0, s004a7c30, s004a6f10, s0049b340, s00499410, s00498470, s004974e0, s00496d30, s00496300, s004956b0, s004942b0, s00493640, s004928d0, s00491900, s00490a70, s0048fde0, s00481f00, s00453250, s00435d40 by tools/migrate/rewrite.py
// Object file: SPBake/SPEditorManipulationUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13ef52c[];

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
#include "SP/cSPEditorBlock.h"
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
#include "EA/COM/IRefCount.h"
using EA::COM::IRefCount;
using EA::ResourceMan::Key;
#include "EA/Text/Typesetter.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
typedef EA::Text::Typesetter::Item Item;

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
Recorder* GetRecorder();                                  // 0x00A206F0
// ---- items of slice s00435d40 end

// ---- items of slice s00453250 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned long g_threadMemoryTls;                         // hkThreadMemory TLS slot 0x16e4174
extern const float kZero;    // 0x1485378
class hkThreadMemory { public:
    void deallocateChunk(void* p, int nbytes, int cls);         // 0x107db10
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_threadMemoryTls); }
};
template<class T> class hkArray { public:
    T* m_data; int m_size; int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = getCapacity();
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
            mem->deallocateChunk(m_data, cap * sizeof(T), 0x14);
        }
    }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void releaseMemory() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = getCapacity();
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_threadMemoryTls);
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
struct DefaultRefCounted_s0045_3250 {
    virtual ~DefaultRefCounted_s0045_3250();
    int mnRefCount;
    int Release();
};
struct Vector3_s0045_3250 {
    float x, y, z;
    Vector3_s0045_3250() {}
    Vector3_s0045_3250(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s0045_3250(const Vector3_s0045_3250& v) : x(v.x), y(v.y), z(v.z) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
// ---- items of slice s00453250 end

// ---- items of slice s00481f00 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline bool IsNaNF(float f)
{
    return (*(uint32_t*)&f & 0x7fffffff) > 0x7f800000u;
}
// ---- items of slice s00481f00 end

// ---- items of slice s00490a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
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
struct AllocTag { AllocTag() {} };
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
struct SPAlloc { uint32_t a, b; SPAlloc(const AllocTag&); };      // @ 0x429360
struct EdList {
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpBegin;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpEnd;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpCap;
    SPAlloc mAlloc;
    EdList(const AllocTag& t = AllocTag()) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(t) {}
    ~EdList();                                      // @ 0x453eb0
};
float FUN_00491b40(cSPEditorBlock_s0049_0a70* self, Mgr* mgr, Vec3 v, Matrix3 m, Vec3* out, bool* flag, int n, float k);   // @ 0x491b40
void FUN_004904a0(cSPEditorBlock_s0049_0a70* self, Mgr* mgr, EdList* list, int type);                                       // @ 0x4904a0
float FUN_0048fee0(cSPEditorBlock_s0049_0a70* self, EdList* list, Vec3* out, float k);                                      // @ 0x48fee0
float GetLateralAlignmentPosition(cSPEditorBlock_s0049_0a70* self, EdList* list, Vec3* pos, Matrix3* m, float k);          // @ 0x48ef30
float GetLowAngleOffset(cSPEditorBlock_s0049_0a70* self, EdList* list, Vec3* out, float k);                                 // @ 0x48e590
float FUN_00492e70(cSPEditorBlock_s0049_0a70* self, Vec3* pos, Matrix3* m, int* neg, float k, int flag);                    // @ 0x492e70
struct BlockVec {
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpBegin;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpEnd;
    AutoRefCount<cSPEditorBlock_s0049_0a70>* mpCap;
    uint32_t mAlloc[2];
    BlockVec(const AllocTag&);                              // @ 0x540470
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
    VisitedVec(const AllocTag&);                            // @ 0x540470
    ~VisitedVec() { DestroyRange(mpBegin, mpEnd); Free(); }
    void DestroyRange(AutoRefCount<cSPEditorBlock_s0049_0a70>* b, AutoRefCount<cSPEditorBlock_s0049_0a70>* e);   // @ 0x454e90
    void Free();                                            // @ 0x425990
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
extern float g_492de0_limit;
struct Vector3_s0049_28d0 {
    float x, y, z;
    const float& operator[](int i) const { return (&x)[i]; }
    Vector3_s0049_28d0() {}
    Vector3_s0049_28d0(const Vector3_s0049_28d0& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0049_28d0& operator=(const Vector3_s0049_28d0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct BoundingBox_s0049_28d0 {
    Vector3_s0049_28d0 mn;
    Vector3_s0049_28d0 mx;
};
struct cSPEditorBlock_s0049_28d0 {
    char pad0[0x48];
    Vector3_s0049_28d0 position;                     // 0x48
    char pad1[0x33c - 0x54];
    void* tracker;                        // 0x33c
    BoundingBox_s0049_28d0* GetBBox(BoundingBox_s0049_28d0* out, int type, bool a, bool b);  // 0x0044ae00 (cSPEditorBlock::GetBBox)
};
Vector3_s0049_28d0* Vector3_Sub_s0049_28d0(Vector3_s0049_28d0* out, const Vector3_s0049_28d0* a, const Vector3_s0049_28d0* b);
struct S935 {
    Vector3_s0049_28d0 a;
    Vector3_s0049_28d0 b;
    Vector3_s0049_28d0 Sub() const;
};
struct Vec3O {                                   // rw::math::fpu::Vector3Template<float,0>: out-of-line copy ctor
    float v[3];
    Vec3O(const Vec3O& o);                       // 0x004098a0
    float& operator[](int i) { return v[i]; }
    float operator[](int i) const { return v[i]; }
};
struct Matrix3_s0049_28d0 {
    float m[9];
    Matrix3_s0049_28d0() {}
    Matrix3_s0049_28d0(const Matrix3_s0049_28d0& src) { Assign(&src); }
    void Assign(const Matrix3_s0049_28d0* src);             // 0x0041cb40
};
struct Vec3W {                                  // Vector3 with inline movss copy + writable operator[]
    float x, y, z;
    Vec3W() {}
    Vec3W(const Vec3W& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
    float operator[](int i) const { return (&x)[i]; }
};
struct Vec3P { float x, y, z; };                 // plain POD triple (integer-register copies)
Vec3W* Vec_Sub(Vec3W* out, const Vec3W* a, const Vec3W* b);     // 0x0041db10
Vec3W* Vec_Sub(Vec3W* out, const Vec3O* a, const Vec3W* b);
Vec3W* Vec_Add(Vec3W* out, const Vec3W* a, const Vec3W* b);     // 0x0041dc10
Vec3W* Vec_MulMat(Vec3W* out, const Vec3W* v, const Matrix3_s0049_28d0* m);   // 0x0041daf0
Matrix3_s0049_28d0* Mat_Inverse(Matrix3_s0049_28d0* out, const Matrix3_s0049_28d0* m);                    // 0x0041ded0
float VectorLength(Vec3W* v);                                          // 0x0040ae50
struct cSPEditorBlock2;
struct BBox2 { Vec3P mn, mx; };                  // 24 bytes
struct cSPEditorBlock2 {
    char pad0[0x48];
    Vec3W position;                            // +0x48
    char pad54[0x60 - 0x54];
    Matrix3_s0049_28d0 rotation;                            // +0x60 (36 bytes)
    char pad1[0x33c - 0x84];
    cSPEditorBlock2* parent;                     // +0x33c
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
    void FUN_0043d240(Vec3W* out, int a);                              // 0x0043d240 (ret 8)
    int  FUN_0044e800();                                                 // 0x0044e800
    int  FUN_0044d9e0(Vec3W pos, float radius);                        // 0x0044d9e0 (ret 0x10)
    bool FUN_00438440(cSPEditorBlock2* other, int flag);                 // 0x00438440 (ret 8)
};
void Snap_004928d0(cSPEditorBlock2* blk, Vec3W pos, Matrix3_s0049_28d0 rot, Vec3W* outPos, Matrix3_s0049_28d0* outRot, int idx);
struct Vec3N { float x, y, z; };                 // plain triple
struct Blk {
    char pad0[0x48];
    Vec3N mPosition;                            // +0x48
    char pad1[0x60 - 0x54];
    Matrix3_s0049_28d0 mOrientation;                       // +0x60
    int Count();                                // 0x0044e800
    void GetBBox(void* out, int a, int b, int c);   // 0x0044ae00
    void Corner(Vec3N* out, int a);             // 0x0043d240 (ret 8)
    void GetBounds(Vec3N* out, unsigned index); // 0x0044d8f0 (ret 8)
};
Vec3N g_v492b24;                                // 0x015d6324 dummy third argument
Vec3N* Cross(Vec3N* out, const Vec3N* a, const Vec3N* b);            // 0x0044e460
Vec3N* ProjPerp(Vec3N* out, const Vec3N* a, const Vec3N* b);         // 0x004909d0
void UpdateModel(void* obj);                    // 0x004ae250
Matrix3_s0049_28d0* BuildFrame(Matrix3_s0049_28d0* out, Vec3N v0, Vec3N v1, Vec3N v2, Vec3N v3, Vec3N v4);  // 0x004906e0
struct cSPEditorModel934 {
    bool UsingSymmetry();             // 0x004adc40
    void SetUsingSymmetry(bool v);    // 0x004adc20 (ret 4)
    unsigned GetBlockCount();         // 0x004accf0
    Blk* GetBlock(unsigned i);        // 0x004accb0
};
struct Blk934 {
    char pad0[0x48];
    Vec3N pos;                        // +0x48
    Vec3N historyPos;                 // +0x54
    void SetPosition934(const Vec3N* p, bool b);   // 0x00448e90 (ret 8)
};
Vec3N g_v492d64d8;                    // 0x015d64d8
bool Vector3_NotEqual(const Vec3N* a, const Vec3N* b);  // 0x0041dd30
bool BlockBlocked(Blk* b);                  // 0x004a7e60
// ---- items of slice s004928d0 end

// ---- items of slice s00493640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float kNegOne;                              // 0x013eb1bc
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
float VectorLength(const V3* v);                   // 0x0040ae50
extern V3 kVecA;                                   // 0x015d6324
extern V3 kVecB;                                   // 0x015d63f4
extern V3 kVecB2;                                  // 0x015d6370
X3 Cross2(const V3& a, const V3& b);               // 0x00454c00 (returns a member-wise-copied triple)
void MulAssign(V3* v, const float* s);             // 0x0041dba0 (cdecl)
struct RwVec3_s0049_3640 {                                    // rw::math::fpu::Vector3Template<float,0>
    float v[3];
    RwVec3_s0049_3640(const void* src);                       // 0x004098a0 (thiscall, ret 4)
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
cSPVector3_s0049_42b0& operator+=(cSPVector3_s0049_42b0& a, const cSPVector3_s0049_42b0& b);              // 0x0041ddb0
cSPVector3_s0049_42b0 operator*(const cSPVector3_s0049_42b0& v, const cSPMatrix3_s0049_42b0& m);          // 0x0041daf0
cSPVector3_s0049_42b0 Cross(const cSPVector3_s0049_42b0& a, const cSPVector3_s0049_42b0& b);              // 0x00454c00
float Dot(const cSPVector3_s0049_42b0& a, const cSPVector3_s0049_42b0& b);                      // 0x00455cc0
float Length(const cSPVector3_s0049_42b0& v);                                        // 0x0040ae50
cSPVector3_s0049_42b0 Normalize(const cSPVector3_s0049_42b0& v);                                // 0x00436ce0
extern cSPVector3_s0049_42b0 g_ZAxis;         // 0x015d6324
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
class cSPEditorBlock_s0049_42b0;
}
namespace SP {
struct cSPEditorModel_s0049_42b0 {
    bool IsSymmetryEnabled();                                            // 0x004adc40 (byte +0x4f)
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
    EA::AutoRefCount_s0049_42b0<cSPEditorBlock_s0049_42b0>* mpBegin;
    EA::AutoRefCount_s0049_42b0<cSPEditorBlock_s0049_42b0>* mpEnd;
    EA::AutoRefCount_s0049_42b0<cSPEditorBlock_s0049_42b0>* mpCapacity;
    BlockVector(const eastl::sp_vector_allocator_s0049_42b0& a = eastl::sp_vector_allocator_s0049_42b0());  // 0x00540470
    ~BlockVector();                                                      // 0x00453eb0
    void push_back(const EA::AutoRefCount_s0049_42b0<cSPEditorBlock_s0049_42b0>& v);           // 0x004541f0
};
}
namespace SP {
class cSPEditorBlock_s0049_42b0 {
public:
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
    cSPEditorBlock_s0049_42b0* mSymmetricBlock;         // +0x33c (AutoRefCount)
    uint32_t pad340[68];
    float mSnapHeightOffset;                 // +0x450
    uint32_t pad454[605];
    eastl::bitset60 mFlags;                  // +0xdc8

    cSPEditorModel_s0049_42b0* GetEditorModel() { return mEditorModel; }
    cSPEditorBlock_s0049_42b0* GetSymmetricBlock() { return mSymmetricBlock; }

    int GetSnapType();                                                   // 0x0044e7e0
    int GetSymmetryIndex();                                              // 0x0044f220
    cSPEditorSnapVector_s0049_42b0 GetSnapAxis(int index);                          // 0x0044d8f0
    cSPBoundingBox_s0049_42b0 GetBBox(int type, bool a, bool b);                    // 0x0044ae00
    bool IsPinnedOrLocked(bool b);                                       // 0x0043bbc0
    bool IsSymmetryLocked();                                             // 0x00435c80
};
}
namespace SP {
cSPVector3_s0049_42b0 normalized_safe(const cSPVector3_s0049_42b0& v);                          // 0x00449c20
}
namespace SP {
bool IsNAN(const cSPVector3_s0049_42b0& v);                                          // 0x00481f00
}
namespace SP {
namespace EditorUtils {
cSPMatrix3_s0049_42b0 GetSnapOrientation(cSPEditorBlock_s0049_42b0* symmetricBlock, cSPVector3_s0049_42b0 dir);           // 0x0049b460
}
}
namespace SP {
namespace EditorUtils {
cSPMatrix3_s0049_42b0 RotateOrientation(cSPMatrix3_s0049_42b0 m, cSPVector3_s0049_42b0 from, cSPVector3_s0049_42b0 to);              // 0x004906e0
}
}
namespace SP {
namespace EditorUtils {
cSPMatrix3_s0049_42b0 GetSymmetricOrientation(cSPEditorBlock_s0049_42b0* block, cSPMatrix3_s0049_42b0 m);                // 0x00493ce0
}
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s0049_42b0* PickBlocks(BlockVector& ignore, cSPVector3_s0049_42b0 start, cSPVector3_s0049_42b0 dir,
                           cSPVector3_s0049_42b0& hitPos, cSPVector3_s0049_42b0& hitNormal, int* pIndex,
                           bool& bHit, int* pLevel);                                     // 0x004a4840
}
}
// ---- items of slice s004942b0 end

// ---- items of slice s004956b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_tls_slot;                      // 0x016e4174
extern void* g_vtbl_13ef554;
extern void* g_vtbl_13ef534;
extern void* g_vtbl_13ef55c;
struct Vector3_s0049_56b0 {
    float x, y, z;
};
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
            void* mem = TlsGetValue(*(uint32_t*)&g_tls_slot);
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
struct D961 {
    struct Value { int first, second; };
    struct Entry { int key; int pad; Value value; };
    char pad[0x4c];
    Entry* data;                              // 0x4c
    int count;                                // 0x50
    int size() const { int n = count; return n; }
    int* Find(int* out, int key);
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
    void* getOwner() const { return (char*)this + m_ownerOffset; }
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
extern hkReal HK_REAL_EPSILON;                  // @ 0x13ef4f4
struct hkCdPointCollector_s0049_56b0 {
    hkReal m_earlyOutDistance;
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
    hkLinearCastInput_s0049_56b0() { m_maxExtraPenetration = HK_REAL_EPSILON; m_startPointTolerance = HK_REAL_EPSILON; }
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
    cSPEditorPhysicsWorld* GetPhysicsWorld();   // @ 0x4ad450
    void SetCollisionFilter(int info);          // @ 0x4ad470
    void NumberBlocks();                        // @ 0x4ad4e0
    bool IsSymmetryEnabled();                   // @ 0x4adc40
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
    void SetPosition(const Vector3T& p, bool b); // @ 0x448e90
};
struct BlockVec_s0049_56b0 {
    AutoRefCount<cSPEditorBlock_s0049_56b0>* mpBegin;
    AutoRefCount<cSPEditorBlock_s0049_56b0>* mpEnd;
    AutoRefCount<cSPEditorBlock_s0049_56b0>* mpCap;
    uint32_t mAlloc[2];
    BlockVec_s0049_56b0(const AllocTag&);                              // @ 0x540470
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
struct Vector3_s0049_6300 {
    float x, y, z;
};
Vector3_s0049_6300* Vector3_Sub_s0049_6300(Vector3_s0049_6300* out, const Vector3_s0049_6300* a, const Vector3_s0049_6300* b);   // 0x0041db10
Vector3_s0049_6300* Vector3_Add(Vector3_s0049_6300* out, const Vector3_s0049_6300* a, const Vector3_s0049_6300* b);   // 0x0041dc10
Vector3_s0049_6300* Vector3_Mul(Vector3_s0049_6300* out, const Vector3_s0049_6300* v, const float* s);     // 0x0041dca0
Vector3_s0049_6300* Vector3_Normalize_s0049_6300(Vector3_s0049_6300* out, const Vector3_s0049_6300* v);               // 0x00436ce0
float    VectorLength(const Vector3_s0049_6300* v);                                  // 0x0040ae50
void* GetBoneForHandle(void* h);                                          // 0x004aa030
void     FUN_004a02b0(void* blk, Vector3_s0049_6300 a, Vector3_s0049_6300 b);                   // 0x004a02b0
struct Bone {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
    void* Get();                          // 0x0047e6c0
    int GetSomething();                   // 0x0047e680
    int Check();                          // 0x0044f220
};
struct LimbStructure {
    uint32_t pad[0x54 / 4]; // Three 0x14-byte vectors, with the last at +0x40.
    LimbStructure* Ctor();               // 0x00488850; returns this
    void Init(void* limb, bool a, bool b); // 0x004891a0
    void UpdateScaleRange(void* limb, float f); // 0x0048b370
    void F();                             // 0x00488980
    void Destroy();                       // 0x00488900
};
struct HolderA {
    void* Get();                          // 0x0047e6c0
};
struct BBox_s0049_6300 {
    Vector3_s0049_6300 mMin;                         // +0x00
    Vector3_s0049_6300 mMax;                         // +0x0c
};
struct Block_s0049_6300 {
    char pad00[0x48];
    Vector3_s0049_6300 mPos48;                       // +0x48 (mPos48.z is +0x50)
    char pad54[0x1d8 - 0x54];
    float mF1d8;                          // +0x1d8
    char pad1dc[0x3f4 - 0x1dc];
    Vector3_s0049_6300 mVec3f4;                      // +0x3f4
    Vector3_s0049_6300 mVec400;                      // +0x400
    char pad40c[0xdc8 - 0x40c];
    uint32_t mBitsDc8;                    // +0xdc8

    BBox_s0049_6300* GetBBox(BBox_s0049_6300* out, int a, bool b, int* c);        // 0x0044ae00
    void  SetPosition(const Vector3_s0049_6300& v, bool b);            // 0x00448e90
    Vector3_s0049_6300* F3e080(Vector3_s0049_6300* out);                          // 0x0043e080
    void* F_43c1a0();                                       // 0x0043c1a0
    bool  F_43c450(void* handle, float a, float* b, bool c); // 0x0043c450
    void  F_449ce0();                                       // 0x00449ce0
};
struct BlockList_s0049_6300 {
    Block_s0049_6300** mpBegin;                      // +0x00
    Block_s0049_6300** mpEnd;                        // +0x04
};
// ---- items of slice s00496300 end

// ---- items of slice s00496d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Matrix3_s0049_6d30 {
    float m[9];
    Matrix3_s0049_6d30() {}
    Matrix3_s0049_6d30(const Matrix3_s0049_6d30& src);   // copy ctor, 0x41cb40
};
char BlockBlocked(void* p);
struct X973 {
    char pad[0xdc8];
    uint32_t flags;                       // 0xdc8
    char F_43bd80(Matrix3_s0049_6d30 m, float f);   // 0x0043bd80 (thiscall, matrix then float)
};
struct W {                                         // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    W() {}
    W(const W& v);                                 // 0x004098a0 (out of line)
};
struct V3_s0049_6d30 : W {
    V3_s0049_6d30() {}
    V3_s0049_6d30(const V3_s0049_6d30& v) { x = v.x; y = v.y; z = v.z; }
    V3_s0049_6d30(const W& v) { x = v.x; y = v.y; z = v.z; }
};
W operator-(const W& a, const W& b);               // 0x0041db10
W operator+(const W& a, const W& b);               // 0x0041dc10
W operator*(const W& a, const float& s);           // 0x0041dca0
W operator-(const W& v);                           // 0x00422020
float Dot3(const W* a, const W* b);                // 0x00455cc0
float VectorLength(const V3_s0049_6d30& v);                   // 0x0040ae50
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
    void Assign(const Matrix3_s0049_74e0* src);      // 0x0041cb40
};
struct Vector3_s0049_74e0 {
    float x, y, z;
    Vector3_s0049_74e0() {}
    Vector3_s0049_74e0(const Vector3_s0049_74e0& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0049_74e0(float a, float b, float c) : x(a), y(b), z(c) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct Vec3O_s0049_74e0 {
    float v[3];
    Vec3O_s0049_74e0(const Vec3O_s0049_74e0& o); // 0x004098a0
    float& operator[](int i) { return v[i]; }
};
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
struct BlockVector_s0049_74e0 {
    BlockRef** mpBegin;
    BlockRef** mpEnd;
    BlockRef** mpCapacity;
    char mAllocator[4];
    BlockVector_s0049_74e0() : mpBegin(0), mpEnd(0), mpCapacity(0) { Init(); }
    ~BlockVector_s0049_74e0();                        // 0x00453eb0
    void Init();                           // 0x00429360 (allocator)
    void reserve(unsigned n);              // 0x004e0880
    void push_back(const BlockRef& r);     // 0x004541f0
};
struct DirVector {                         // vector<Vector3>: 12-byte elements
    Vector3_s0049_74e0* mpBegin;
    Vector3_s0049_74e0* mpEnd;
    Vector3_s0049_74e0* mpCapacity;
    char mAllocator[4];
    DirVector() : mpBegin(0), mpEnd(0), mpCapacity(0) { Init(); }
    ~DirVector();                          // 0x00540520
    void Init();                           // 0x00429360
    void push_back(const Vector3_s0049_74e0& v);      // 0x004739d0
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct EString {                           // eastl::basic_string<char>, empty
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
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
Vec3O_s0049_74e0 normalized_safe(const Vec3O_s0049_74e0& in);                              // 0x00449c20
Vector3_s0049_74e0* Vec_Mul(Vector3_s0049_74e0* out, Vec3O_s0049_74e0* in, const float* scale);      // 0x0041dca0
Vector3_s0049_74e0* Vec_Sub(Vector3_s0049_74e0* out, Vector3_s0049_74e0* a, Vector3_s0049_74e0* b);             // 0x0041db10
void Vec_AddAssign(Vector3_s0049_74e0* a, Vector3_s0049_74e0* b);                          // 0x0041ddb0
Vector3_s0049_74e0* Vec_Negate(Vector3_s0049_74e0* out, Vector3_s0049_74e0* in);                      // 0x00422020
Vector3_s0049_74e0* Vec_NegateO(Vector3_s0049_74e0* out, Vec3O_s0049_74e0* in);                       // 0x00422020
Vector3_s0049_74e0 Vec_Normalize(const Vector3_s0049_74e0& in);                            // 0x00436ce0
float VectorLength(Vector3_s0049_74e0* v);                                      // 0x0040ae50
Vec3O_s0049_74e0 Vec_Normalize2(const Vec3O_s0049_74e0& in);                               // 0x00436ce0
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
    bool FUN_0043bd50(Vec3O_s0049_74e0 v, float f);   // 0x0043bd50
    bool FUN_0043bd50(Vector3_s0049_74e0 v, float f); // 0x0043bd50 (inline-copied argument)
    bool FUN_0043bc70(float a, float b);   // 0x0043bc70
    void SetUserOrientation(Matrix3_s0049_74e0 m);          // 0x0043ffa0
    void MoveTo(int a, Vector3_s0049_74e0 b, Vector3_s0049_74e0 c, char d);  // 0x00436fa0
};
void RepinBlockToTorso(X982* p, Vector3_s0049_74e0 v, Matrix3_s0049_74e0 m, int a);        // 0x0049fbd0
bool FUN_004982b0(X982* p, char a, float b, char c);
bool FUN_00498470(X982* p, Vector3_s0049_74e0* v, Matrix3_s0049_74e0* m1, Matrix3_s0049_74e0* m2, char a, float b, char c, int d);
// ---- items of slice s004974e0 end

// ---- items of slice s00498470 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
struct P3 { float x, y, z; };                   // plain POD triple (dword copies)
struct Vec3_s0049_8470 {
    float x, y, z;
    Vec3_s0049_8470() {}
    Vec3_s0049_8470(const Vec3_s0049_8470& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vec3C : Vec3_s0049_8470 {
    Vec3C(const Vec3C& o);                      // 0x004098a0
};
struct Matrix3_s0049_8470 {
    float m[9];
    Matrix3_s0049_8470() {}
    Matrix3_s0049_8470(const Matrix3_s0049_8470& o);                  // 0x0041cb40 (Matrix3::Assign)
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
    bool RayCast(int type, Vec3C origin, Vec3_s0049_8470 dir, P3* hit, P3* normal, float* dist, bool flag);  // 0x004c4a30
    bool RayCast(int type, Vec3_s0049_8470 origin, Vec3_s0049_8470 dir, P3* hit, P3* normal, float* dist, bool flag);   // 0x004c4a30
    struct Block* PickResult(int type, Vec3_s0049_8470 hit);                                                       // 0x004c4d30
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
    int GetSkinIdentifierForPicking();          // 0x0043a870
    void SetBooleanAttribute(int id, bool v);   // 0x00435a10
    float FUN_0043f3a0();                       // 0x0043f3a0
};
bool  __cdecl FUN_004974e0(Block* b, Vec3_s0049_8470 pos, P3* out, bool* ok, float f, uint8_t g);
Matrix3_s0049_8470* __cdecl MoveBlockAndTranslateSnappedBlocks(Matrix3_s0049_8470* ret, Block* b, Matrix3_s0049_8470 m);   // 0x00493ce0
bool  __cdecl FUN_004973f0(Block* b, Matrix3_s0049_8470* m, float f, uint8_t g);
void  __cdecl FUN_0049ec40(Block* b, P3* pos, Matrix3_s0049_8470* m1, Matrix3_s0049_8470* m2, bool e);
void  __cdecl FUN_004983d0(Block* b, bool v);
void  __cdecl FUN_00498230(Block* b, int v);
Block* __cdecl PickBlockForPinning(Block* b, int a30, Vec3_s0049_8470 origin, Vec3_s0049_8470 dir, P3* out1, P3* out2, int a38, int a34); // 0x004a4d60
P3* __cdecl FUN_0041db10(P3* out, const P3* a, const P3* b);        // vector difference a - b
P3* __cdecl Vector3_Normalize(P3* out, const P3* in);                   // 0x00436ce0
float __cdecl VectorLength(const P3* v);                                    // 0x0040ae50
struct Viewer {
    void GetCameraLocationInfo(P3* pos, void* info, int a, int b);          // 0x007c3d30
};
struct App {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual Viewer* GetViewer();                // slot 22 (+0x58)
};
App* __cdecl App_Get();                         // 0x0067dd10 (SP::App)
struct HandleData {
    char pad[8];
    struct { int a; P3 pos; } sub;            // Vec3 at +0xc
};
struct Handle {                                 // gizmo / handle object with a vtable
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int GetTypeId();                    // slot 4 (+0x10)
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual P3* GetPosition(P3* out);       // slot 9 (+0x24)
    HandleData* FUN_0047e680();                 // 0x0047e680
    Block* FUN_0047e6c0();                      // 0x0047e6c0 (owning block)
};
// ---- items of slice s00498470 end

// ---- items of slice s00499410 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0049_9410 {
    float x, y, z;
    Vector3_s0049_9410() {}
    Vector3_s0049_9410(float ax, float ay, float az);          // 0x00436CA0
    Vector3_s0049_9410(const Vector3_s0049_9410& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0049_9410& operator=(const Vector3_s0049_9410& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct V3Agg { float x, y, z; };
struct Vec3I {
    float x, y, z;
    Vec3I() {}
    Vec3I(const Vec3I& o) { x = o.x; y = o.y; z = o.z; }
};
struct Vec3C_s0049_9410 {
    float x, y, z;
    Vec3C_s0049_9410() {}
    Vec3C_s0049_9410(const Vec3C_s0049_9410& o);                          // 0x004098A0
};
struct Plane {
    float a, b, c, d;
    Plane() {}
    Plane(float ax, float bx, float cx, float dx);   // 0x0044E410
};
extern Vector3_s0049_9410 g_15d64d8;
extern Vector3_s0049_9410 g_15d6324;
extern Vec3C_s0049_9410   g_15d64d8_v3c;                    // 0x015d64d8 (g_15d64d8 seen as Vec3C)
Vector3_s0049_9410* VectorSub(Vector3_s0049_9410* out, const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);            // 0x41db10
Vector3_s0049_9410* VectorAdd(Vector3_s0049_9410* out, const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);            // 0x41dc10
Vector3_s0049_9410* Vector3_Scale_s0049_9410(Vector3_s0049_9410* out, const float* s, const Vector3_s0049_9410* v);          // 0x41de40
Vector3_s0049_9410 VectorAdd(const Vector3_s0049_9410& a, const Vector3_s0049_9410& b); // 0x0041dc10
Vector3_s0049_9410 Vector3_Scale_s0049_9410(const float& s, const Vector3_s0049_9410& v); // 0x0041de40
Vector3_s0049_9410* Vector3_Negate(Vector3_s0049_9410* out, const Vector3_s0049_9410* v);                         // 0x422020
bool     Vector3Equal(const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);                       // 0x4232c0
Vector3_s0049_9410* Vector3_Normalize(Vector3_s0049_9410* out, const Vector3_s0049_9410* v);                      // 0x436ce0
Vector3_s0049_9410* Cross(Vector3_s0049_9410* out, const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);                // 0x44e460
float    VectorLength(const Vector3_s0049_9410* v);                                         // 0x40ae50
float    Dot3(const float* a, const float* b);                                   // 0x455cc0
void PlaneFromPointNormal(Plane* out, const Vector3_s0049_9410* p, const Vector3_s0049_9410* n);       // 0x44e510
bool IntersectRayPlane(const Vector3_s0049_9410* o, const Vector3_s0049_9410* d, const Plane* p, float* t); // 0x44e640
struct IBase0 { virtual void b0(); };
struct RefObj_s0049_9410 : IBase0, IRefCount { };
struct RefObj_s0049_9410;
struct SkinMgr;
struct AutoRefCountRefObj {
    RefObj_s0049_9410* mpObject;
    AutoRefCountRefObj(RefObj_s0049_9410* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCountRefObj();                                 // 0x004A9AE0
};
struct AutoRefCountSkinMgr {
    SkinMgr* mpObject;
    ~AutoRefCountSkinMgr();                                // 0x004A9B10
    SkinMgr* operator->() const { return mpObject; }
    operator SkinMgr*() const { return mpObject; }
};
struct Block;
struct Entity;
struct SkinMgr {
    bool   PickSkin(int pickId, Vector3_s0049_9410 org, Vector3_s0049_9410 dir, Vector3_s0049_9410* a, Vector3_s0049_9410* b, float* t, int c);  // 0x004C4A30
    // same function, origin given as a Vec3C (copied with the out-of-line copy ctor)
    bool   PickSkin(int pickId, Vec3C_s0049_9410 org, Vector3_s0049_9410 dir, Vector3_s0049_9410* a, Vector3_s0049_9410* b, float* t, int c);    // 0x004C4A30
    Block* GetBlockAtSkinPoint(Vec3C_s0049_9410 pt, int id);  // 0x004C4D30
};
struct Entity {
    char     pad0[0x28];
    RefObj_s0049_9410*  mp28;
    char     pad2c[0xdc8 - 0x2c];
    unsigned mFlagBits[2];
    RefObj_s0049_9410*  GetRefObj() { return mp28; }
    int      GetSkinIdentifierForPicking();                // 0x0043A870
    bool     HasAnyBlockFlag();                            // 0x00435D40
    unsigned GetWord(unsigned i) const { return mFlagBits[i]; }
    bool     TestFlag(unsigned pos) const {
        if (pos < 60)
            return (GetWord(pos >> 5) & (1u << (pos % 32))) != 0;
        return false;
    }
};
Block* PickBlockForPinning(Entity* e, unsigned arg, Vector3_s0049_9410 org, Vector3_s0049_9410 dir,
                           Vector3_s0049_9410* outPt, Vector3_s0049_9410* outN, bool* flag, int z);   // 0x004A4D60
void   FUN_0049c630(Vector3_s0049_9410* out, Vec3C_s0049_9410 pt, SkinMgr* skin);                   // 0x0049C630 cdecl
Vector3_s0049_9410* FUN_004a89e0(Vector3_s0049_9410* out, const Vector3_s0049_9410* a, const Vector3_s0049_9410* b);          // 0x004A89E0 cdecl
template <int N> inline void ScratchSlots_s0049_9410() { unsigned s[N]; }
struct DirSrc;
struct DirOwner {
    char pad0[0x28];
    DirSrc* mp28;
    char pad2c[0x48 - 0x2c];
    Vec3I mDir;                                          // +0x48
    DirSrc* GetSrc() { return mp28; }
    const Vec3I& GetDir() { return mDir; }
};
struct DirSrc {
    Vector3_s0049_9410 GetDir(Vec3I a, DirOwner* o, int z0, int z1, Vector3_s0049_9410 b);  // 0x004ABBC0 (hidden return slot first)
};
// ---- items of slice s00499410 end

// ---- items of slice s0049b340 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0049_b340 {
    float x, y, z;
    Vector3_s0049_b340() {}
    Vector3_s0049_b340(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s0049_b340(const Vector3_s0049_b340& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s0049_b340& operator=(const Vector3_s0049_b340& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix3_s0049_b340 {
    Vector3_s0049_b340 xAxis, yAxis, zAxis;
    Matrix3_s0049_b340();                                   // 0x402ab0 identity
    Matrix3_s0049_b340(const Matrix3_s0049_b340& m);          // 0x0041cb40
    Vector3_s0049_b340& operator[](int i) { return (&xAxis)[i]; }
};
struct cSPEditorBlock_s0049_b340;
struct cSPEditorModel_s0049_b340;
struct cSPEditorSnapVector;
Matrix3_s0049_b340 Transposed(const Matrix3_s0049_b340& m);                          // 0x41ded0
Vector3_s0049_b340 operator-(const Vector3_s0049_b340& a, const Vector3_s0049_b340& b);         // 0x41db10
Vector3_s0049_b340 operator+(const Vector3_s0049_b340& a, const Vector3_s0049_b340& b);         // 0x41dc10
Vector3_s0049_b340 operator*(const Vector3_s0049_b340& v, const Matrix3_s0049_b340& m);         // 0x41daf0
Vector3_s0049_b340 operator*(const Vector3_s0049_b340& v, const float& s);           // 0x41dca0
Vector3_s0049_b340* Vector3_Scale_s0049_b340(Vector3_s0049_b340* out, const float* s, const Vector3_s0049_b340* v);   // 0x41de40 (plane-hit path)
Vector3_s0049_b340 operator-(const Vector3_s0049_b340& v);                           // 0x422020
Vector3_s0049_b340 Normalize(const Vector3_s0049_b340& v);                           // 0x436ce0
Vector3_s0049_b340 Cross(const Vector3_s0049_b340& a, const Vector3_s0049_b340& b);             // 0x44e460
Matrix3_s0049_b340 operator*(const Matrix3_s0049_b340& a, const Matrix3_s0049_b340& b);         // 0x41de20
bool Vector3Equal(const Vector3_s0049_b340* a, const Vector3_s0049_b340* b);         // 0x4232c0
float Dot3(const Vector3_s0049_b340* a, const Vector3_s0049_b340* b);                // 0x455cc0
extern Vector3_s0049_b340 g_SymmetryAxis_s0049_b340;      // 0x15d63f4
extern Vector3_s0049_b340 g_ZAxis_s0049_b340;             // 0x15d6324
extern Vector3_s0049_b340 g_UpAxis_s0049_b340;            // 0x15d6370
extern Vector3_s0049_b340 g_ZeroVector;        // 0x15d64d8
extern Matrix3_s0049_b340 g_IdentityMatrix;    // 0x15d63a8
struct BBox_s0049_b340 {
    Vector3_s0049_b340 mMin, mMax;
};
struct cSPBoundingBox_s0049_b340 : BBox_s0049_b340 {
    void Add(const BBox_s0049_b340& b);                             // 0x43f050
};
struct Plane_s0049_b340 {
    float nx, ny, nz, d;
    Plane_s0049_b340(float x, float y, float z, float w);           // 0x44e410
};
bool IntersectRayPlane(const Vector3_s0049_b340* o, const Vector3_s0049_b340* d, const Plane_s0049_b340* p, float* t);   // 0x44e640
struct BlockVector_s0049_b340 {
    cSPEditorBlock_s0049_b340** mpBegin;
    cSPEditorBlock_s0049_b340** mpEnd;
    cSPEditorBlock_s0049_b340** mpCap;
    uint32_t mAlloc[2];
    BlockVector_s0049_b340(const AllocTag& a);                      // 0x540470
    void DestroyRange(cSPEditorBlock_s0049_b340** b, cSPEditorBlock_s0049_b340** e);   // 0x454e90
    void Free();                                         // 0x425990
    ~BlockVector_s0049_b340() { DestroyRange(mpBegin, mpEnd); Free(); }
    int size() const { return (int)(mpEnd - mpBegin); }
    cSPEditorBlock_s0049_b340* operator[](int i) { return mpBegin[i]; }
};
void BuildPileList(cSPEditorBlock_s0049_b340* block, BlockVector_s0049_b340* list, bool b);        // 0x48c790
bool FUN_0049a030(Vector3_s0049_b340 origin, Vector3_s0049_b340 dir, Vector3_s0049_b340* out);               // 0x49a030
void RepinBlockToTorso(cSPEditorBlock_s0049_b340* block, Vector3_s0049_b340 pos, Matrix3_s0049_b340 m, bool flag);   // 0x49fbd0
Matrix3_s0049_b340 FUN_49c210(cSPEditorBlock_s0049_b340* block, Vector3_s0049_b340 normal);       // 0x49c210
bool GetRotationAndPositionBasedOnBehavior(cSPEditorBlock_s0049_b340* block, Vector3_s0049_b340& pos, Matrix3_s0049_b340& orient,
                                           Vector3_s0049_b340 dir, bool bAlignToParent, bool bSnapToSymmetry); // 0x4942b0
struct cSPEditorSnapVector {
    Vector3_s0049_b340 mNormal;                                     // +0x00
    char pad[0x20 - 0x0c];
    ~cSPEditorSnapVector();                              // 0x4ae250
};
struct cSPEditorModel_s0049_b340 {
    bool UsingSymmetry();                                // 0x4adc40
    float FUN_4adaa0();                                  // 0x4adaa0
    Vector3_s0049_b340 FUN_4abbc0(Vector3_s0049_b340 pos, cSPEditorBlock_s0049_b340* block, char a, char b, Vector3_s0049_b340 axis);  // 0x4abbc0
};
struct cSPEditorBlock_s0049_b340 {
    virtual void v0();
    char pad04[0x28 - 4];
    cSPEditorModel_s0049_b340* mEditorModel;                        // +0x28
    char pad2c[0x48 - 0x2c];
    Vector3_s0049_b340 mPosition;                                   // +0x48
    char pad54[0x60 - 0x54];
    Matrix3_s0049_b340 mOrientation;                                // +0x60
    char pad84[0xa8 - 0x84];
    Matrix3_s0049_b340 mBaseOrientation;                            // +0xa8
    char padcc[0x3c9 - 0xcc];
    bool mIsOnGround;                                    // +0x3c9
    char pad3ca[0x3e0 - 0x3ca];
    cSPEditorBlock_s0049_b340* mPinTarget;                          // +0x3e0
    char pad3e4[0xdc8 - 0x3e4];
    uint32_t mFlags[2];                                  // +0xdc8

    bool TestFlag(unsigned i) const {
        if (i < 0x3c) {
            uint32_t w = mFlags[i >> 5];
            return (w & (1u << (i % 32))) != 0;
        }
        return false;
    }
    Vector3_s0049_b340* F3d240(Vector3_s0049_b340* out, char a);                       // 0x43d240
    int FUN_0044e800();                                          // 0x44e800
    cSPEditorSnapVector GetBounds(Vector3_s0049_b340 pos, float f);          // 0x44e720
    bool IsPinnedOrLocked(char b);                               // 0x43bbc0
    BBox_s0049_b340* GetBBox(BBox_s0049_b340* out, int a, bool b, bool c);             // 0x44ae00
    void SetIsOnGround(bool b);                                  // 0x49c0f0
};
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
Vector3T_s004a_6f10& operator+=(Vector3T_s004a_6f10& a, const Vector3T_s004a_6f10& b);               // 0x0041ddb0
Vector3T_s004a_6f10 operator/(const Vector3T_s004a_6f10& v, const float& s);              // 0x00453880
float VectorLength(const cSPVector3_s004a_6f10& v);                            // 0x0040ae50
struct BoundingBox_s004a_6f10 {
    Vector3T_s004a_6f10 mMin, mMax;
    Vector3T_s004a_6f10 GetCenter() const;                                     // 0x00409b90
};
extern const Vector3T_s004a_6f10 kZeroVector;                                  // 0x015d64d8
template <unsigned N>
struct bitset {
    uint32_t mWord[(N + 31) / 32];
    bool test(unsigned i) const
    {
        if (i < N) {
            const uint32_t word = mWord[i / 32];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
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
    BlockVector_s004a_6f10(const AllocTag& a = AllocTag());                    // 0x00540470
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
    FixedBlockVector() { FixedInit(); }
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
    void Place(Vector3T_s004a_6f10 a, Vector3T_s004a_6f10 b);                             // 0x00437b00
    BoundingBox_s004a_6f10 GetBBox(int a, int b, int c);                       // 0x0044ae00
};
struct cSPEditorModelBase {
    virtual ~cSPEditorModelBase();
};
struct cSPEditorModel_s004a_6f10 : cSPEditorModelBase, RefCountTemplate_s004a_6f10 {     // RefCountTemplate at +4
    int GetBlockCount();                                            // 0x004accf0
    cSPEditorBlock_s004a_6f10* GetBlock(int index);                            // 0x004accb0
    void SetUsingSymmetry(bool b);                                  // 0x004adc20
    bool IsUsingSymmetry();                                         // 0x004adc40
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
IMessageServer* MessageServer();                                    // 0x0067dcc0
cMessageManager* MessageManager();                                  // 0x00401050
// ---- items of slice s004a6f10 end

// ---- items of slice s004a7c30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int GetRecorderState();
extern void KillSetiEffects(int a, int b);
extern void GetBoolProperty(void* props, unsigned int id, bool* out);   // 0x407190 cdecl
struct ResKeySource {
    char pad0[0xc];
    Key GetKey(int mode, int arg);
};
struct cSPEditorBlock_s004a_7c30;
struct cSPEditorModel_s004a_7c30;
struct UIntVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    void**     mpCapacity;
    void push_back(const uint32_t& value);
};
struct cSPEditorModel_s004a_7c30 {
    char pad0[0x18];
    bool UsingSymmetry();             // +0x0
    int  GetBlockCount();            // 0x4accf0
    cSPEditorBlock_s004a_7c30* GetBlock(int i); // 0x4accb0
};
struct BlockRef_s004a_7c30 {
    cSPEditorBlock_s004a_7c30* mpObject;
    cSPEditorBlock_s004a_7c30* get() { return mpObject; }
    cSPEditorBlock_s004a_7c30* operator->() { return mpObject; }
};
struct Alloc { Alloc() {} };                       // empty tag (temporary)
struct SpAlloc { uint32_t mName; void Init(const Alloc&); };   // 0x429360 (ret 4)
struct BlockVec_s004a_7c30 {
    BlockRef_s004a_7c30* mpBegin;
    BlockRef_s004a_7c30* mpEnd;
    BlockRef_s004a_7c30* mpCapacity;
    SpAlloc mAlloc;
    uint32_t mPad;
    BlockVec_s004a_7c30(const Alloc&);          // 0x540470
    BlockVec_s004a_7c30(const Alloc& a, int) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; mAlloc.Init(a); }
    ~BlockVec_s004a_7c30();                     // 0x453eb0
    BlockRef_s004a_7c30& operator[](int i) { return mpBegin[i]; }
    int size() { return mpEnd - mpBegin; }
    void* erase(BlockRef_s004a_7c30* first, BlockRef_s004a_7c30* last);   // 0x454280
};
struct cSPEditorBlock_s004a_7c30 {
    char pad0[0xc];
    void* mPropList;                 // +0xc
    char pad0b[0x28 - 0x10];
    cSPEditorModel_s004a_7c30* mEditorModel;    // +0x28
    char pad1[0x33c - 0x2c];
    cSPEditorBlock_s004a_7c30* mSocketConnector; // +0x33c
    cSPEditorBlock_s004a_7c30* GetParent2() { cSPEditorBlock_s004a_7c30* r = mSocketConnector; return r; }
    BlockVec_s004a_7c30 mChildren;              // +0x340
    char pad2[0x3e0 - 0x354];
    cSPEditorBlock_s004a_7c30* mLinked;         // +0x3e0
    char pad3[0xdc8 - 0x3e4];
    uint32_t mFlags[4];              // +0xdc8

    bool HasAnyBlockFlag();          // 0x435d40
    int  CalculateSymmetrySign();    // 0x44f240
    int  F44c050();
    bool F44c030();
    void F44ba20(int, int);
    void F44bcf0(int, int);
    cSPEditorBlock_s004a_7c30* GetLinked() { return mLinked; }
    cSPEditorModel_s004a_7c30* GetModel() { return mEditorModel; }
    void* GetPropList() { void* r = mPropList; return r; }
    bool IsFlagSet(unsigned int index)
    {
        bool result;
        uint32_t flag;
        if (index < 0x3c) { flag = mFlags[index / 32]; result = (flag & (1u << (index % 32))) != 0; }
        else { result = false; }
        return result;
    }
    cSPEditorBlock_s004a_7c30* GetParent() { return mSocketConnector; }
};
extern bool FUN_004986d0(cSPEditorBlock_s004a_7c30* b);
struct RefObj_s004a_7c30 {
    char pad0[0x3e0];
    void SetRef(int v);              // 0x438cc0
};
struct Vec3_s004a_7c30 { float x, y, z; };
struct Mat3 { float m[9]; };
struct XformMsg {
    uint16_t mFlags;     // +0x0
    uint16_t mCount;     // +0x2
    Vec3_s004a_7c30     mPos;       // +0x4
    uint32_t mUnk10;     // +0x10
    Mat3     mMat;       // +0x14
    char pad[0x38 - 0x38];
    XformMsg();                                                          // 0x00434040
};
struct EffectsManager {
    void* vtable;
};
extern EffectsManager* GetEffectsManager();                              // 0x0067ddd0
static void* VSlot(void* obj, int off) { return *(void**)(*(char**)obj + off); }
extern void FUN_0049dd20(cSPEditorBlock_s004a_7c30* b, BlockVec_s004a_7c30* out, int one);   // cdecl
// ---- items of slice s004a7c30 end

// ---- items of slice s004a89e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* UncheckedIdl0(void* out, void* tag, void* arg);
extern void Matrix3FromFacingAndUp(void* out, void* facing, void* up);
extern void* FUN_004a9b40(void* out, const void* in);
extern void Matrix3Assign(void* out, void* in);
extern void* FUN_00422020(void* out, void* in);
extern void FUN_004098a0(void* in);
extern void* FUN_0044e460(void* out, void* a, void* b);
extern double FUN_0040ae50(void* in);
extern void FUN_00449cc0(void* out);
struct V3_s004a_89e0 {
    float x, y, z;
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    float& operator[](int i) { return ((float*)this)[i]; }
};
struct cSPEditorBlock_s004a_89e0;
struct BlockVec_s004a_89e0 {
    EA::AutoRefCount<cSPEditorBlock_s004a_89e0>* mpBegin;
    EA::AutoRefCount<cSPEditorBlock_s004a_89e0>* mpEnd;
    EA::AutoRefCount<cSPEditorBlock_s004a_89e0>* mpCapacity;
    int size() const { return mpEnd - mpBegin; }
    EA::AutoRefCount<cSPEditorBlock_s004a_89e0>& operator[](int index) { return mpBegin[index]; }
};
struct cSPEditorBlock_s004a_89e0 {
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
};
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
struct IResourceManager {
virtual void s0();
virtual void s1();
virtual void s2();
    virtual bool GetResource(const ResourceKey* k, AutoRef_s0064_14e0<IResource>* out, int a, int b, int c, int d);   // +0xC
    virtual bool GetResourceEx(const ResourceKey* k, void* slot, AutoRef_s0064_14e0<IResource>* out, int a, int b, int c, int d, int e);   // +0x10
};
IResourceManager* GetManager();   // 0x0067DCD0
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
    void FUN_00641e10();
    void FUN_00641e40(bool arg);
    bool FUN_00641fa0();
    IRefCounted_s0064_14e0* FUN_00641fd0();   // returns the loaded resource (0x30 key)
    void FUN_00642230(IResource* res);
    void ReserveVec(int n);   // 0x00642070
};
// ---- items of slice s006414e0 end

// ---- items of slice s0049a2a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 4)
struct Vector3T_s0049_a2a0 {
    float x, y, z;
    Vector3T_s0049_a2a0() {}
    Vector3T_s0049_a2a0(const Vector3T_s0049_a2a0& v);                                    // 0x004098A0
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s0049_a2a0 : Vector3T_s0049_a2a0 {
    cSPVector3_s0049_a2a0() {}
    cSPVector3_s0049_a2a0(const cSPVector3_s0049_a2a0& v) : Vector3T_s0049_a2a0(v) {}
    cSPVector3_s0049_a2a0(const Vector3T_s0049_a2a0& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    cSPVector3_s0049_a2a0& operator=(const Vector3T_s0049_a2a0& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Vector3_s0049_a2a0 {
    float x, y, z;
    Vector3_s0049_a2a0(const Vector3T_s0049_a2a0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Matrix33T {
    Vector3T_s0049_a2a0 xAxis;
    Vector3T_s0049_a2a0 yAxis;
    Vector3T_s0049_a2a0 zAxis;
    Matrix33T() {}
    Matrix33T(const Matrix33T& m);                                  // 0x0041CB40
};
struct cSPMatrix3_s0049_a2a0 : Matrix33T {
    cSPMatrix3_s0049_a2a0() {}
    cSPMatrix3_s0049_a2a0(const cSPMatrix3_s0049_a2a0& m) : Matrix33T(m) {}
};
struct Plane_s0049_a2a0 {
    float a, b, c, d;
    Plane_s0049_a2a0() {}
    Plane_s0049_a2a0(float a, float b, float c, float d);                      // 0x0044E410
};
Vector3T_s0049_a2a0 operator-(const Vector3T_s0049_a2a0& v);                              // 0x00422020
Vector3T_s0049_a2a0 operator*(const Vector3T_s0049_a2a0& v, const float& s);              // 0x0041DCA0
Vector3T_s0049_a2a0 operator*(const float& s, const Vector3T_s0049_a2a0& v);              // 0x0041DE40
Vector3T_s0049_a2a0 operator+(const Vector3T_s0049_a2a0& a, const Vector3T_s0049_a2a0& b);           // 0x0041DC10
Vector3T_s0049_a2a0 operator-(const Vector3T_s0049_a2a0& a, const Vector3T_s0049_a2a0& b);           // 0x0041DB10
float Dot3(const Vector3T_s0049_a2a0& a, const Vector3T_s0049_a2a0& b);                   // 0x00455CC0
cSPVector3_s0049_a2a0 Normalize(const Vector3T_s0049_a2a0& v);                            // 0x00436CE0
float VectorLength(const cSPVector3_s0049_a2a0& v);                            // 0x0040AE50
bool IntersectRayPlane(const Vector3T_s0049_a2a0& origin, const Vector3T_s0049_a2a0& dir,
                       const Plane_s0049_a2a0& plane, float& t);               // 0x0044E640
struct cSPPlane : Plane_s0049_a2a0 {
    cSPPlane(const cSPVector3_s0049_a2a0& normal, const cSPVector3_s0049_a2a0& point)
        : Plane_s0049_a2a0(normal[0], normal[1], normal[2], -Dot3(point, normal)) {}
};
extern cSPVector3_s0049_a2a0 gSymmetryPlaneNormal;                             // 0x015D6370
extern cSPVector3_s0049_a2a0 gSymmetryPlanePoint;                              // 0x015D64D8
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
    cSPVector3_s0049_a2a0* mpBegin;
    cSPVector3_s0049_a2a0* mpEnd;
    cSPVector3_s0049_a2a0* mpCapacity;
    sp_vector_allocator mAllocator;
    cSPVector3Vector(const allocator& a = allocator());             // 0x00540470
    ~cSPVector3Vector()
    {
        for (cSPVector3_s0049_a2a0* p = mpBegin; p < mpEnd; ++p) {}
        DeallocateSelf();
        ScratchSlots<3>();      // VectorBase::DeallocateSelf frame
    }
    void DeallocateSelf();                                          // 0x005156B0
    void push_back(const cSPVector3_s0049_a2a0& v);                            // 0x004739D0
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
    float GetGridSize();                                            // 0x004ADAA0
    float GetSize1();                                               // 0x004ADB00
    float GetSize2();                                               // 0x004ADB40
    bool IsUsingSymmetry();                                         // 0x004ADC40
};
}
namespace SP {
struct cSPEditorSkinManager_s0049_a2a0 {
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
template<class T> struct AutoRefCount_s0049_a2a0 {
    T* mpObject;
    AutoRefCount_s0049_a2a0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s0049_a2a0(const AutoRefCount_s0049_a2a0& x) { mpObject = x.mpObject; if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0049_a2a0() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace SP {
enum eSkinIdentifier {};
}
namespace SP {
struct cSPEditorBlock_s0049_a2a0 {
    uint32_t pad00[0x28 / 4];
    cSPEditorModel_s0049_a2a0* mEditorModel;                                   // +0x028
    uint32_t pad2c[(0x48 - 0x2c) / 4];
    cSPVector3_s0049_a2a0 mPosition;                                           // +0x048
    uint32_t pad54[(0xa8 - 0x54) / 4];
    cSPMatrix3_s0049_a2a0 mBaseOrientation;                                    // +0x0a8
    uint32_t padcc[(0x138 - 0xcc) / 4];
    Vector3_s0049_a2a0 mSurfaceNormal;                                         // +0x138
    uint32_t pad144[(0x33c - 0x144) / 4];
    AutoRefCount_s0049_a2a0<cSPEditorBlock_s0049_a2a0> mParentBlock;                      // +0x33c
    uint32_t pad340[(0x3c8 - 0x340) / 4];
    bool mIsPinningAntiAliased;                                     // +0x3c8
    bool mIsOnGround;                                               // +0x3c9
    cSPVector3_s0049_a2a0 mBlockPickDirection;                                 // +0x3cc
    uint32_t pad3d8[(0x3e0 - 0x3d8) / 4];
    AutoRefCount_s0049_a2a0<cSPEditorBlock_s0049_a2a0> mSymmetricBlock;                   // +0x3e0
    uint32_t pad3e4[(0xdc8 - 0x3e4) / 4];
    bitset_s0049_a2a0<60> mFlags;                                              // +0xdc8

    int AddRef();
    int Release();
    cSPEditorModel_s0049_a2a0* GetEditorModel() { return mEditorModel; }
    cSPEditorBlock_s0049_a2a0* GetParent() { return mParentBlock.get(); }
    void SetSurfaceNormal(Vector3_s0049_a2a0 normal) { mSurfaceNormal = normal; }
    eSkinIdentifier GetSkinIdentifierForPicking();                  // 0x0043A870
    float GetStackingDistance();                                    // 0x00448380
    void AttachChild(cSPEditorBlock_s0049_a2a0* child);                        // 0x00438700
    void DetachChild(cSPEditorBlock_s0049_a2a0* child);                        // 0x00438A40
    void MoveTo(int snapIndex, Vector3_s0049_a2a0 position, Vector3_s0049_a2a0 direction, bool snapped);  // 0x00436FA0
};
}
namespace SP {
struct BlockVector_s0049_a2a0 {
    AutoRefCount_s0049_a2a0<cSPEditorBlock_s0049_a2a0>* mpBegin;
    AutoRefCount_s0049_a2a0<cSPEditorBlock_s0049_a2a0>* mpEnd;
    AutoRefCount_s0049_a2a0<cSPEditorBlock_s0049_a2a0>* mpCapacity;
    uint32_t mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    AutoRefCount_s0049_a2a0<cSPEditorBlock_s0049_a2a0>& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
struct cMessageManager_s0049_a2a0 {
    void PostBlockMessage(uint32_t id, int a, cSPEditorBlock_s0049_a2a0* block, int b);          // 0x0045AE40
    void PostTransformMessage(uint32_t id, int a, cSPVector3_s0049_a2a0* pos, cSPMatrix3_s0049_a2a0* orient); // 0x0045AED0
};
}
namespace SP {
cMessageManager_s0049_a2a0* MessageManager_s0049_a2a0();                                  // 0x00401050
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s0049_a2a0* FindPinningBlock(cSPEditorBlock_s0049_a2a0* block, cSPVector3_s0049_a2a0 origin, cSPVector3_s0049_a2a0 dir,
                                 AutoRefCount_s0049_a2a0<cSPEditorSkinManager_s0049_a2a0> skinManager,
                                 cSPVector3_s0049_a2a0* pPosition, cSPVector3_s0049_a2a0* pNormal, BlockVector_s0049_a2a0& blocks,
                                 int* pSnapIndex, bool* pSnapped);  // 0x00498F10
}
}
namespace SP {
namespace EditorUtils {
bool GetMissStackingPosition(cSPEditorBlock_s0049_a2a0* block, BlockVector_s0049_a2a0& blocks, cSPVector3_s0049_a2a0 origin,
                             cSPVector3_s0049_a2a0 dir, cSPMatrix3_s0049_a2a0 orientation, cSPVector3_s0049_a2a0& position);  // 0x0048DCD0
}
}
namespace SP {
namespace EditorUtils {
int ClassifyAgainstSymmetryPlane(cSPVector3_s0049_a2a0& position, float gridSize, float size1,
                                 float size2, int* pOut);           // 0x00493640
}
}
namespace SP {
namespace EditorUtils {
cSPMatrix3_s0049_a2a0 GetOrientationForNormal(cSPEditorBlock_s0049_a2a0* block, Vector3_s0049_a2a0 normal);  // 0x0049C210
}
}
namespace SP {
namespace EditorUtils {
void RepinBlockToTorso(cSPEditorBlock_s0049_a2a0* block, Vector3_s0049_a2a0 position, cSPMatrix3_s0049_a2a0 orientation,
                       bool b);                                     // 0x0049FBD0
}
}
// ---- items of slice s0049a2a0 end

// ---- items of slice s0049fbd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
// ---- items of slice s0049fbd0 end

// ---- items of slice s004a1a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kSnapScale;                   // 0x013ef578 (1.3f)
extern const float kDegenerateEps;            // 0x013ef4c4 (1/65536)
struct Vector3T_s004a_1a70 {
    float x, y, z;
    Vector3T_s004a_1a70() {}
    Vector3T_s004a_1a70(const Vector3T_s004a_1a70& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s004a_1a70 : Vector3T_s004a_1a70 {
    cSPVector3_s004a_1a70() {}
    cSPVector3_s004a_1a70(const Vector3T_s004a_1a70& v) : Vector3T_s004a_1a70(v) {}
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
    rwVec3(const rwVec3& v);                      // 0x004098a0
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
class cSPEditorBlock_s004a_1a70;
typedef AutoRefCount_s004a_1a70<cSPEditorBlock_s004a_1a70> BlockRef_s004a_1a70;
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
    BlockVec_s004a_1a70() : mpBegin(0), mpEnd(0), mpCapEnd(0), mAlloc(Alloc_s004a_1a70()) {}
    ~BlockVec_s004a_1a70();                                       // 0x00453eb0
    void push_back(const BlockRef_s004a_1a70& r);                 // 0x004541f0
    void DoDestroy(BlockRef_s004a_1a70* first, BlockRef_s004a_1a70* last);   // 0x00454280
    BlockRef_s004a_1a70& operator[](int i) { return mpBegin[i]; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cSPEditorModel_s004a_1a70;
struct cSPEditorBlock_s004a_1a70 {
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
    AutoRefCount_s004a_1a70<cSPEditorBlock_s004a_1a70> mParent;        // +0x33c
    char pad6[0x3e0 - 0x340];
    AutoRefCount_s004a_1a70<cSPEditorBlock_s004a_1a70> mPinTarget;     // +0x3e0
    char pad7[0xdc8 - 0x3e4];
    Bitset60 mFlags;                             // +0xdc8
    cSPEditorBlock_s004a_1a70* GetParent() const { return mParent; }
    cSPEditorModel_s004a_1a70* GetModel() const { return mpModel; }
    bool GetBooleanAttribute(uint32_t id) const { return mFlags.test(id); }
    void SetBooleanAttribute(int id, bool v);    // 0x435a10
    void FUN_4a1d60(const cSPVector3_s004a_1a70* p);        // @ 0x4a1d60
    void FUN_44ba20(int a, int b);               // 0x44ba20
    void FUN_44bcf0(int a, int b);               // 0x44bcf0
    bool FUN_44c030();                           // 0x44c030
    void FUN_44c0e0(int* a, int* b, int* c);     // 0x44c0e0 (picks an axis)
    BBox* GetBBox(BBox* out, int a, int b, int c);   // 0x44ae00
    void FUN_438a40(cSPEditorBlock_s004a_1a70* o);          // 0x438a40
    void FUN_438700(cSPEditorBlock_s004a_1a70* o);          // 0x438700
    void* GetA();                                // 0x4511f0
    void SetRef(void* r);                        // 0x451280
};
struct cSPEditorModel_s004a_1a70 {
    cSPEditorBlock_s004a_1a70* GetBlock(int i);             // @ 0x4accb0
    int GetBlockCount();                         // @ 0x4accf0
};
struct IMessageManager { void Post(uint32_t id, int a, void* data, int b); };   // 0x45ae40
struct IMessageServer_s004a_1a70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                        virtual void Send(uint32_t id, int a, int b); };      // +0x14
void* FUN_00401060();                                               // editor context
IMessageManager* MessageManager_s004a_1a70();                                  // 0x401050
IMessageServer_s004a_1a70* MessageServer_s004a_1a70();                                    // 0x67dcc0
void BuildPileList(cSPEditorBlock_s004a_1a70* b, BlockVec_s004a_1a70* v, int flag);       // 0x48c790
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_1a70* b, int a, int c);    // 0x4a7f30
void FUN_4a6d20(cSPEditorBlock_s004a_1a70* b, int a, int c, int d, int e, int f, int g, int h);  // 0x4a6d20
bool FUN_4a1e10(cSPEditorBlock_s004a_1a70* block);          // defined below
void FUN_43f050(BBox* acc, BBox* other);        // 0x43f050 (merge)
rwVec3* Mat3MulVec(rwVec3* out, rwVec3* v, rwMat3* m);   // 0x41daf0 (_Unchecked_idl0)
extern const cSPVector3_s004a_1a70 kSnapZero;               // 0x015d64d8
extern rwVec3 kUpAxis;                        // 0x015d6370
extern rwVec3 kBlendAxis;                     // 0x015d6324
rwVec3* Vec3Normalize(rwVec3* out, const rwVec3* in);              // 0x436ce0
rwVec3 Vec3Normalized(const rwVec3& in);                           // 0x436ce0 (by-value form)
rwVec3* Vec3Negate(rwVec3* out, const rwVec3* in);                 // 0x422020
rwVec3* Vec3Cross(rwVec3* out, const rwVec3* a, const rwVec3* b);  // 0x454c00
rwVec3* Vec3Lerp(rwVec3* out, const rwVec3* a, const rwVec3* b, float t);   // 0x413cc0
float Vec3Length(const rwVec3* v);                                 // 0x4885d0
// ---- items of slice s004a1a70 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
bool FUN_4a2560(cSPEditorModel_s004a_1a70* model);  // 0x004a2560 (stays in the slice: not this object's)
void FUN_4a1a70(void* unused, cSPEditorBlock_s004a_1a70* block);  // 0x004a1a70 (stays in the slice: not this object's)
rwVec3* FUN_4a2180(rwVec3* ret, cSPEditorBlock_s004a_1a70* a, cSPEditorBlock_s004a_1a70* b);  // 0x004a2180 (stays in the slice: not this object's)

// ---- items of slice s004a3dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s004a_3dc0 {
    float x, y, z;
    Vec3_s004a_3dc0() {}
    Vec3_s004a_3dc0(const Vec3_s004a_3dc0& o) : x(o.x), y(o.y), z(o.z) {}
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Plane_s004a_3dc0 { float a, b, c, d; Plane_s004a_3dc0() {} Plane_s004a_3dc0(float x, float y, float z, float w); };
struct Bits64 {
    uint32_t w[2];
    Bits64() { w[0] = 0; w[1] = 0; if (0) w[1] &= 0; }
    __forceinline void set(uint32_t pos, bool v)
    {
        if (pos < 0x40) {
            if (v) { uint32_t* p = &w[pos >> 5]; *p = (1u << (pos % 32)) | *p; }
            else   { uint32_t* p = &w[pos >> 5]; *p = ~(1u << (pos % 32)) & *p; }
        }
    }
};
struct Bits60 {
    uint32_t w[2];
    __forceinline bool test(uint32_t pos) const
    {
        if (pos < 0x3c) { uint32_t word = w[pos >> 5]; return (word & (1u << (pos % 32))) != 0; }
        return false;
    }
};
Vec3_s004a_3dc0* __cdecl Vector3_Normalize(Vec3_s004a_3dc0* out, const Vec3_s004a_3dc0* in);          // @ 0x436ce0
float __cdecl Dot3(const Vec3_s004a_3dc0* a, const Vec3_s004a_3dc0* b);                    // @ 0x455cc0
bool  __cdecl IntersectRayPlane(const Vec3_s004a_3dc0* o, const Vec3_s004a_3dc0* d, const Plane_s004a_3dc0* p, float* t); // @ 0x44e640
Vec3_s004a_3dc0* __cdecl Vector3_Scale(Vec3_s004a_3dc0* out, const float* s, const Vec3_s004a_3dc0* v); // @ 0x41de40
Vec3_s004a_3dc0* __cdecl FUN_0041dc10(Vec3_s004a_3dc0* out, const Vec3_s004a_3dc0* a, const Vec3_s004a_3dc0* b); // @ 0x41dc10 (a + b)
Vec3_s004a_3dc0* __cdecl FUN_0041db10(Vec3_s004a_3dc0* out, const Vec3_s004a_3dc0* a, const Vec3_s004a_3dc0* b); // @ 0x41db10 (a - b)
float __cdecl VectorLength(const Vec3_s004a_3dc0* v);                           // @ 0x40ae50
bool __fastcall FUN_0044c030(void* block);                           // @ 0x44c030
struct cMWModel_s004a_3dc0 {
    char pad0[0xc];
    Vec3_s004a_3dc0 mPos;                      // +0xc
    char pad18[0x40 - 0x18];
    int mRefCount;                  // +0x40
    void AddRef() { mRefCount = mRefCount + 1; }
    Vec3_s004a_3dc0* GetPos() { return &mPos; }
};
void __fastcall CountedRelease(void* p);                             // @ 0x40f360
struct RefPtr {
    cMWModel_s004a_3dc0* p;
    RefPtr(cMWModel_s004a_3dc0* q) : p(q) { if (p) p->AddRef(); }
    ~RefPtr() { if (p) CountedRelease(p); }
    cMWModel_s004a_3dc0* get() const { return p; }
};
struct cSPEditorBlock_s004a_3dc0;
struct BlockVec_s004a_3dc0 { cSPEditorBlock_s004a_3dc0** mpBegin; cSPEditorBlock_s004a_3dc0** mpEnd; cSPEditorBlock_s004a_3dc0*& operator[](int i) { cSPEditorBlock_s004a_3dc0** p = mpBegin + i; return *p; } };
struct cSPEditorModel_s004a_3dc0 {
    cSPEditorBlock_s004a_3dc0* GetBlock(int i);             // @ 0x4accb0
    int GetBlockCount();                         // @ 0x4accf0
    float GetScale();                            // @ 0x4adaa0
    bool  UsingSymmetry();                          // @ 0x4adc40
};
struct cSPEditorBlock_s004a_3dc0 {
    virtual void _v0();
    char pad04[0x28 - 4];
    cSPEditorModel_s004a_3dc0* mEditorModel;                // +0x28
    char pad2c[0x48 - 0x2c];
    Vec3_s004a_3dc0 mPos48;                                 // +0x48
    char pad54[0x33c - 0x54];
    cSPEditorBlock_s004a_3dc0* mField33c;                   // +0x33c
    BlockVec_s004a_3dc0 mChildren;                          // +0x340
    char pad348[0x3e0 - 0x348];
    cSPEditorBlock_s004a_3dc0* mParent;                     // +0x3e0
    char pad3e4[0x3f0 - 0x3e4];
    cMWModel_s004a_3dc0* mModel;                            // +0x3f0
    cMWModel_s004a_3dc0* GetModel() { return mModel; }
    char pad3f4[0xdc8 - 0x3f4];
    Bits60 mFlags;                               // +0xdc8
    cSPEditorBlock_s004a_3dc0* GetField33c() { return mField33c; }
    void SetNodeStateChecked(int state, bool b); // @ 0x437a60
    void ClearNodeState();                       // @ 0x437890
};
struct cSPEditorPickInfo {
    Bits64 m0;
    Bits64 m8;
    int m10;
    bool m14;
    bool m15;
    cSPEditorPickInfo();                         // @ 0x4a4c70
};
struct BitsBase;
struct PickModel { char pad[0x44]; uint32_t mBits[2]; };
struct PickBlock {
    char pad[0x10];
    PickModel* mModel;
    PickModel* GetModel() { return mModel; }
    char pad14[4];
    struct IModelWorld* mWorld;   // +0x18
    struct IModelWorld* GetWorld() { return mWorld; }
    void SetNodeStateChecked(int state, bool checked);   // @ 0x437a60
    void ClearNodeState();                                // @ 0x437890
};
struct PickVec { PickBlock** mpBegin; PickBlock** mpEnd; PickBlock*& operator[](int i) { PickBlock** p = mpBegin + i; return *p; } };
struct IModelManager { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual uint32_t GetTypeBit(uint32_t key, int zero); };   // slot 0x28
struct IModelWorld { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual struct PickHit* Raycast(const Vec3_s004a_3dc0* o, const Vec3_s004a_3dc0* e, int zero, int a, int b, cSPEditorPickInfo* filter, char* extra, int c); }; // slot 0x24
struct PickHit { char pad[0x5d]; unsigned char mKind; char pad2[6]; void* mPtr64; };   // +0x5d kind, +0x64 ptr
struct BitsBase { uint32_t w[2]; __forceinline void set(uint32_t pos, bool v) {
    if (pos < 0x40) { if (v) { uint32_t* p = &w[pos >> 5]; *p = (1u << (pos % 32)) | *p; }
                      else   { uint32_t* p = &w[pos >> 5]; *p = ~(1u << (pos % 32)) & *p; } } } };
IModelManager* __cdecl ModelManager();                                   // @ 0x67dd80
void* __cdecl InterfaceCast(void* p);                                    // @ 0x4aa2a0
bool __fastcall GetResourceTypeFromModelType_(PickVec* v);               // @ 0x526430
// ---- items of slice s004a3dc0 end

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
struct cSPVector3_s004a_9920 : Vector3T_s004a_9920 {
    cSPVector3_s004a_9920() {}
    cSPVector3_s004a_9920(const Vector3T_s004a_9920& v) : Vector3T_s004a_9920(v) {}
    cSPVector3_s004a_9920& operator=(const Vector3T_s004a_9920& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s004a_9920 operator*(const Vector3T_s004a_9920& v, const Matrix33T_s004a_9920& m);   // @ 0x41daf0
Vector3T_s004a_9920 operator-(const Vector3T_s004a_9920& v);                       // @ 0x422020
Vector3T_s004a_9920 operator+(const Vector3T_s004a_9920& a, const Vector3T_s004a_9920& b);    // @ 0x41dc10
struct cSPTransform_s004a_9920 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSPVector3_s004a_9920 mTranslation;
    float mScale;
    cSPMatrix3_s004a_9920 mRotation;
    cSPTransform_s004a_9920();                                          // @ 0x409930
    const cSPMatrix3_s004a_9920& GetRotation() const { return mRotation; }
    void SetRotation(const cSPMatrix3_s004a_9920& m) { mRotation = m; mFlags |= 2; mModificationCount++; }
    void SetScale(float s) { mScale = s; mModificationCount++; }
    void PreRotate(const Vector3T_s004a_9920& axis, float angle);       // @ 0x6baba0
};
template<class T> struct AutoRefCount_s004a_9920 {
    T* mpObject;
    ~AutoRefCount_s004a_9920() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct CtorSlots_s004a_9920 { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct AutoRefCount_s004a_9920;
template<class T> struct CtorSlots_s004a_9920<AutoRefCount_s004a_9920<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase_s004a_9920 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase_s004a_9920() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots_s004a_9920<T>::Reserve(); }
    ~VectorBase_s004a_9920();                                           // @ 0x425990 (shared)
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
    vector_s004a_9920<AutoRefCount_s004a_9920<cSPEditorBlock_s004a_9920> > mSymmetricBlocks;   // +0x340
    char pad1[0xdc8 - 0x354];
    bitset_s004a_9920<60> mFlags;                          // +0xdc8
};
}
namespace SP {
namespace EditorUtils {
bool IsSkinnedPart(cSPEditorBlock_s004a_9920* block);                   // @ 0x4a96d0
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
}
namespace SP {
void* EASTLAlloc(void* allocator, unsigned int n, unsigned int align, unsigned int flags);   // @ 0x42dee0
}
namespace SP {
void EASTLFree(void* p);                                                                     // @ 0xf47380
}
namespace SP {
struct WeightedPoint { float mWeight; cSPVector3_s004a_9920 mPoint; };                 // 0x10
}
namespace SP {
struct OrientedPoint {                                                        // 0x34
    cSPMatrix3_s004a_9920 mOrientation; cSPVector3_s004a_9920 mPosition; float mScale;
    OrientedPoint(const OrientedPoint& x);
};
}
namespace SP {
struct cSPTransform_s004a_9920 {                           // 0x38; implicit copy ctor emitted out of line @ 0x40ce80
    uint16_t mFlags; uint16_t mModificationCount; cSPVector3_s004a_9920 mTranslation; float mScale; cSPMatrix3_s004a_9920 mRotation;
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
    T* DoAllocate(uint32_t n) { return n ? (T*)EASTLAlloc(&mAllocator, n * sizeof(T), 4, 0) : 0; }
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
    DequeIterator(const DequeIterator& x);                   // @ 0x420050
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
#pragma intrinsic(fabs_s0048_d010)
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
class hkMemory { public:
    virtual void _v0();
    virtual void _v1();
    virtual void _v2();
    virtual void _v3();
    virtual void _v4();
    virtual void* Free(void* p, int align, int size);
};
extern hkMemory* g_hkMemory;                    // @ 0x16e4178
inline hkMemory* GetHkMemoryForDelete() { return g_hkMemory; }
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
extern "C" double __cdecl fabs_s0048_d010(double);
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
    void* getOwner() const { return (char*)this + m_ownerOffset; }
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
    hkLinearCastInput_s0048_d010() { m_maxExtraPenetration = HK_REAL_EPSILON; m_startPointTolerance = HK_REAL_EPSILON; }
};
struct hkWorld_s0048_d010 {
    void linearCast(const hkCollidable_s0048_d010* collA, const hkLinearCastInput_s0048_d010& input,
                    hkCdPointCollector_s0048_d010& castCollector, hkCdPointCollector_s0048_d010* startCollector);   // @ 0x1082b90
};
namespace hkMath {
 inline hkReal fabs_s0048_d010(hkReal r) { return ::fabsf(r); } 
}
struct Matrix3_s0048_d010 { float m[9]; };
struct cSPEditorPhysicsWorld_s0048_d010 { hkWorld_s0048_d010* World(); };                // World @ 0x4b91c0
struct cSPEditorModel_s0048_d010 {
    cSPEditorPhysicsWorld_s0048_d010* GetPhysicsWorld();   // @ 0x4ad450
    void NumberBlocks();                        // @ 0x4ad4e0
};
struct cSPEditorBlock_s0048_d010;
template<class T> struct AutoRefCount_s0048_d010 {
    T* mpObject;
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct cSPEditorBlock_s0048_d010 {
    char pad00[0x28];
    cSPEditorModel_s0048_d010* mEditorModel;               // +0x28
    char pad2c[0x18c - 0x2c];
    hkRigidBody_s0048_d010* mpRigidBody;                   // +0x18c
    char pad190[0x33c - 0x190];
    AutoRefCount_s0048_d010<cSPEditorBlock_s0048_d010> mSymmetricBlock;   // +0x33c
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
struct Vector3T_s0048_dcd0 {
    float x, y, z;
    Vector3T_s0048_dcd0() {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Vector3Val : Vector3T_s0048_dcd0 {
    Vector3Val() {}
    Vector3Val(const Vector3Val& v);                                    // @ 0x4098a0
};
struct cSPVector3_s0048_dcd0 : Vector3T_s0048_dcd0 {
    cSPVector3_s0048_dcd0() {}
    __forceinline cSPVector3_s0048_dcd0(const Vector3T_s0048_dcd0& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0048_dcd0& operator=(const Vector3T_s0048_dcd0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct hkBool_s0048_dcd0 {
    char m_bool;
    hkBool_s0048_dcd0(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4_s0048_dcd0 {
    hkReal x, y, z, w;
    __forceinline hkVector4_s0048_dcd0() {}
    __forceinline hkVector4_s0048_dcd0(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline hkVector4_s0048_dcd0(const hkVector4_s0048_dcd0& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void operator=(const hkVector4_s0048_dcd0& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setInterpolate4(const hkVector4_s0048_dcd0& v0, const hkVector4_s0048_dcd0& v1, hkReal t)
    {
        const hkReal s = 1.0f - t;
        (*this)(0) = s * v0(0) + t * v1(0);
        (*this)(1) = s * v0(1) + t * v1(1);
        (*this)(2) = s * v0(2) + t * v1(2);
        (*this)(3) = s * v0(3) + t * v1(3);
    }
};
struct hkMatrix3_s0048_dcd0 {
    hkVector4_s0048_dcd0 m_col0, m_col1, m_col2;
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
    hkVector4_s0048_dcd0 m_translation;
    __forceinline hkTransform_s0048_dcd0() {}
    __forceinline hkTransform_s0048_dcd0(const hkTransform_s0048_dcd0& t) : m_rotation(t.m_rotation), m_translation(t.m_translation) {}
    __forceinline void operator=(const hkTransform_s0048_dcd0& t) { m_rotation = t.m_rotation; m_translation = t.m_translation; }
    void setRotation(const hkRotation_s0048_dcd0& r) { m_rotation = r; }
    static hkTransform_s0048_dcd0 s_identity;              // @ 0x15b9b20
    static const hkTransform_s0048_dcd0& getIdentity() { return s_identity; }
};
struct hkAabb_s0048_dcd0 {
    hkVector4_s0048_dcd0 m_min;
    hkVector4_s0048_dcd0 m_max;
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
    void* getOwner() const { return (char*)this + m_ownerOffset; }
};
struct hkQuaternion_s0048_dcd0 {
    hkReal x, y, z, w;
    __forceinline hkQuaternion_s0048_dcd0() {}
    __forceinline hkQuaternion_s0048_dcd0(const hkQuaternion_s0048_dcd0& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
};
struct hkMotion_s0048_dcd0 {
    char pad[0x10];
    hkTransform_s0048_dcd0 m_transform;                    // +0x10 (motion state)
    const hkTransform_s0048_dcd0& getTransform() const { return m_transform; }
    const hkVector4_s0048_dcd0& getPosition() const { return m_transform.m_translation; }
    char pad50[0x80 - 0x50];
    hkQuaternion_s0048_dcd0 m_rotation;                    // +0x80
    const hkQuaternion_s0048_dcd0& getRotation() const { return m_rotation; }
};
struct hkRigidBody_s0048_dcd0 {
    char pad00[0x1c];
    hkCollidable_s0048_dcd0 m_collidable;                  // +0x1c
    char pad40[0x58 - 0x1c - sizeof(hkCollidable_s0048_dcd0)];
    hkMotion_s0048_dcd0* m_motion;                         // +0x58
    const hkCollidable_s0048_dcd0* getCollidable() const { return &m_collidable; }
    hkMotion_s0048_dcd0* getRigidMotion() const { return m_motion; }
    void setPosition(const hkVector4_s0048_dcd0& p);       // @ 0x1087820
    void setRotation(const hkQuaternion_s0048_dcd0& q);    // @ 0x1087840
    void setTransform(const hkTransform_s0048_dcd0& t);    // @ 0x1087890
};
inline hkRigidBody_s0048_dcd0* hkGetRigidBody_s0048_dcd0(const hkCollidable_s0048_dcd0* c)
{
    hkRigidBody_s0048_dcd0* body = (hkRigidBody_s0048_dcd0*)c->getOwner();
    return body;
}
struct hkContactPoint_s0048_dcd0 {
    hkVector4_s0048_dcd0 m_position;
    hkVector4_s0048_dcd0 m_separatingNormal;
    const hkVector4_s0048_dcd0& getPosition() const { return m_position; }
    hkReal getDistance() const { return m_separatingNormal(3); }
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
    hkVector4_s0048_dcd0 m_to;
    hkReal m_maxExtraPenetration;
    hkReal m_startPointTolerance;
    hkLinearCastInput_s0048_dcd0() { m_maxExtraPenetration = HK_REAL_EPSILON; m_startPointTolerance = HK_REAL_EPSILON; }
};
struct hkWorld_s0048_dcd0 {
    void linearCast(const hkCollidable_s0048_dcd0* collA, const hkLinearCastInput_s0048_dcd0& input,
                    hkCdPointCollector_s0048_dcd0& castCollector, hkCdPointCollector_s0048_dcd0* startCollector);   // @ 0x1082b90
};
namespace hkMath {
 inline hkReal fabs(hkReal r) { return ::fabsf(r); } 
}
struct Matrix3_s0048_dcd0 { float m[9]; };
struct cSPEditorPhysicsWorld_s0048_dcd0 {
    hkWorld_s0048_dcd0* World();                           // @ 0x4b91c0
    void SetFloorFilter(int info);              // @ 0x4b9440
    void SetDefaultFloorFilter();               // @ 0x4b9470
    void UpdateCollisionFilters();              // @ 0x4b9420
    char pad0[0xc];
    hkRigidBody_s0048_dcd0* mGroundBody;                   // +0x0c
    hkRigidBody_s0048_dcd0* GetGroundBody() { return mGroundBody; }
};
struct cSPEditorModel_s0048_dcd0 {
    char pad0[0x30];
    cSPEditorPhysicsWorld_s0048_dcd0* GetPhysicsWorld();   // @ 0x4ad450
    void NumberBlocks();                        // @ 0x4ad4e0
    float GetMaxHeight();                       // @ 0x4adb40 (+0x44)
    float GetMinHeight();                       // @ 0x4adb00 (+0x40)
    float GetGridSize();                        // @ 0x4adaa0 (+0x38)
};
struct cSPEditorBlock_s0048_dcd0 {
    char pad00[0x28];
    cSPEditorModel_s0048_dcd0* mEditorModel;               // +0x28
    char pad2c[0x18c - 0x2c];
    hkRigidBody_s0048_dcd0* mpRigidBody;                   // +0x18c
    Matrix3_s0048_dcd0 GetNeutralOrientation(Vector3Val direction);    // @ 0x4494b0 (ret 0x10)
};
Vector3T_s0048_dcd0 operator*(const float& s, const Vector3T_s0048_dcd0& v);              // @ 0x41de40
Vector3T_s0048_dcd0 operator+(const Vector3T_s0048_dcd0& a, const Vector3T_s0048_dcd0& b);           // @ 0x41dc10
float VectorLength(const Vector3T_s0048_dcd0& v);                              // @ 0x40ae50
void PrepareBlockForStacking(cSPEditorBlock_s0048_dcd0* block, BlockList& piles, int a, int b, int c);   // @ 0x4a6690
void ToHkRotation(const Matrix3_s0048_dcd0& m, hkRotation_s0048_dcd0& out);               // @ 0x4a8fc0
__forceinline cSPVector3_s0048_dcd0 ToSPVector3_s0048_dcd0(const hkVector4_s0048_dcd0& v)
{
    float x = v(0);
    float y = v(1);
    float z = v(2);
    cSPVector3_s0048_dcd0 r;
    r.x = x; r.y = y; r.z = z;
    return r;
}
template<class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
// ---- items of slice s0048dcd0 end

// forward declarations: helpers defined later in VA order (rewrite.py forward_protos)
float* F_48e510(float* out, Vec4T& src);   // defined at 0x0048e510, called earlier in the TU

// ---- items of slice s0048e590 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0048_e590 {
    float x, y, z;
    Vector3_s0048_e590() {}
    Vector3_s0048_e590(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s0048_e590(const Vector3_s0048_e590& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
};
struct Vector3R : Vector3_s0048_e590 {};
struct RwVector3 {
    float x, y, z;
    RwVector3(const RwVector3& o);  // 0x004098a0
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
extern const Matrix33 kIdentity33;  // 0x015d63a8
extern const RwVector3 kZero3;      // 0x015d64d8
inline float Abs_s0048_e590(float x)
{
    float r = (float)fabs((double)x);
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
};
struct CandVec {
    Candidate* mpBegin;
    Candidate* mpEnd;
    Candidate* mpCapacity;

    CandVec(const AllocTag&);            // 0x00540470
    ~CandVec()
    {
        for (Candidate* p = mpBegin; p < mpEnd; ++p)
            p->~Candidate();
        DoFree();
    }
    void DoFree();                       // 0x00554b10
    bool empty() const;                  // 0x00526430
    void push_back(const Candidate& c);  // 0x004a9e40
};
struct EditorBlock;
struct BlockList_s0048_e590 {
    EditorBlock** mpBegin;
    EditorBlock** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const;  // 0x00526430
    EditorBlock** at(int i) { return mpBegin + i; }
};
struct Parent {
    uint32_t pad00[0x12];
    Vector3_s0048_e590 mOffset;  // +0x48
    uint32_t pad54[3];
    Matrix3_s0048_e590 mRotation;  // +0x60
};
struct Block_s0048_e590 {
    char pad00[0x28];
    struct SrcObj { float Get(); } *mpSource;  // +0x28 (thiscall getter, 0x004adaa0)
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
extern const float kFloatMax;                            // 0x13ef4c0
#pragma intrinsic(fabs, acos)
inline float Abs_s0048_ef30(float x) { return (float)fabs(x); }
struct Vector3_s0048_ef30 {
    float x, y, z;
    Vector3_s0048_ef30() {}
    Vector3_s0048_ef30(const Vector3_s0048_ef30& v);                           // 0x4098a0 (out of line)
    float& operator[](int i) { return (&x)[i]; }
};
struct Matrix3_s0048_ef30 {
    Vector3_s0048_ef30 xAxis, yAxis, zAxis;
    Matrix3_s0048_ef30() {}
    Matrix3_s0048_ef30(const Matrix3_s0048_ef30& m) { Assign(m); }
    Matrix3_s0048_ef30& Assign(const Matrix3_s0048_ef30& m);                   // 0x41cb40 (out of line)
    Vector3_s0048_ef30& operator[](int i) { return (&xAxis)[i]; }
};
struct Mat3Id_s0048_ef30 : Matrix3_s0048_ef30 {
    Mat3Id_s0048_ef30();                                            // 0x402ab0 (identity)
    Mat3Id_s0048_ef30& operator=(const Matrix3_s0048_ef30& m) { Matrix3_s0048_ef30::operator=(m); return *this; }
};
Vector3_s0048_ef30 operator-(const Vector3_s0048_ef30& a, const Vector3_s0048_ef30& b);   // 0x41db10
Vector3_s0048_ef30 operator*(const Vector3_s0048_ef30& v, const Matrix3_s0048_ef30& m);   // 0x41daf0
Vector3_s0048_ef30& operator+=(Vector3_s0048_ef30& a, const Vector3_s0048_ef30& b);       // 0x41ddb0
Matrix3_s0048_ef30 Inverse(const Matrix3_s0048_ef30& m);                       // 0x41ded0
Vector3_s0048_ef30 Normalize(const Vector3_s0048_ef30& v);                     // 0x436ce0
float VectorLength(const Vector3_s0048_ef30& v);                    // 0x40ae50
extern Vector3_s0048_ef30 g_UpAxis;                                 // 0x15d6324
struct BoundingBox_s0048_ef30 {
    Vector3_s0048_ef30 mMin, mMax;
    Vector3_s0048_ef30& GetCenter(Vector3_s0048_ef30& out) const;              // 0x409b90
};
struct Transform {                                       // cSPTransform, 0x38 bytes
    unsigned short mFlags, mVersion;
    Vector3_s0048_ef30 mPos;
    float mScale;
    Mat3Id_s0048_ef30 mRot;
    Transform();                                         // 0x409930
    void SetRotation(const Matrix3_s0048_ef30& m) { mRot = m; mFlags |= 2; mVersion++; }
    void PreRotate(const Vector3_s0048_ef30& axis, float angle);    // 0x6baba0
};
Matrix3_s0048_ef30 AlignBasis(Matrix3_s0048_ef30 m, Vector3_s0048_ef30 a, Vector3_s0048_ef30 b);     // 0x4906e0 (cdecl, hidden out ptr)
struct PosRot { Mat3Id_s0048_ef30 mRot; Vector3_s0048_ef30 mPos; };            // 0x30
struct Candidate_s0048_ef30 { PosRot pr; float score; };            // 0x34 (OrientedPoint)
template <class T> struct AutoRefCount_s0048_ef30 {
    T* mp;
    AutoRefCount_s0048_ef30() : mp(0) {}
    AutoRefCount_s0048_ef30(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~AutoRefCount_s0048_ef30() { if (mp) mp->Release(); }
    operator T*() const { return mp; }
    T* operator->() const { return mp; }
};
struct cSPEditorBlock_s0048_ef30;
struct cSPEditorModel_s0048_ef30;
struct BlockRefVec {
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>* mpBegin;
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>* mpEnd;
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>* mpCapacity;
    char mAllocator[0xc];
    void* mBuffer[8];
    BlockRefVec(const AllocTag& a = AllocTag()) { BaseInit(a); FixedInit(); }
    ~BlockRefVec();                                              // 0x00453eb0
    void BaseInit(const AllocTag& a);                            // 0x00540470
    void FixedInit();                                            // 0x00453770
    void push_back(const AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>& v);       // 0x004541f0
    int size() const { return mpEnd - mpBegin; }
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>& operator[](int i) { return mpBegin[i]; }
};
template <class T> void uninitialized_fill_n_ptr(T* p, uint32_t n, const T& value);   // 0x004fc960
struct PtrVecBase {
    cSPEditorBlock_s0048_ef30** mpBegin;
    cSPEditorBlock_s0048_ef30** mpEnd;
    cSPEditorBlock_s0048_ef30** mpCapacity;
    uint32_t mAlloc[2];
    PtrVecBase(uint32_t n, const AllocTag& a);                   // 0x004aa350
    ~PtrVecBase();                                               // 0x00425990
};
struct PtrVec : PtrVecBase {
    explicit PtrVec(uint32_t n, const AllocTag& a = AllocTag()) : PtrVecBase(n, a)
    {
        uninitialized_fill_n_ptr<cSPEditorBlock_s0048_ef30*>(mpBegin, n, (cSPEditorBlock_s0048_ef30*)0);
        mpEnd = mpBegin + n;
    }
    ~PtrVec()
    {
        for (cSPEditorBlock_s0048_ef30** p = mpBegin; p < mpEnd; ++p) {
        }
    }
    cSPEditorBlock_s0048_ef30*& operator[](uint32_t i) { return mpBegin[i]; }
};
struct ChildList {
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>* mpBegin;
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>* mpEnd;
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>* mpCapacity;
    int size() const { return mpEnd - mpBegin; }
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>& operator[](int i) { return mpBegin[i]; }
};
struct BlockList_s0048_ef30 {
    cSPEditorBlock_s0048_ef30** mpBegin; cSPEditorBlock_s0048_ef30** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const;                                          // 0x526430
    cSPEditorBlock_s0048_ef30*& operator[](int i) { return mpBegin[i]; }
};
struct CandVec_s0048_ef30 {
    Candidate_s0048_ef30* mpBegin; Candidate_s0048_ef30* mpEnd; Candidate_s0048_ef30* mpCap; uint32_t mAlloc[2];
    CandVec_s0048_ef30(const AllocTag&);                                    // 0x540470
    void push_back(const Candidate_s0048_ef30& c);                          // 0x4a9f30
    ~CandVec_s0048_ef30() { for (Candidate_s0048_ef30* p = mpBegin; p < mpEnd; ++p) {} Free(); }
    void Free();                                                 // 0x547c90
    int size() const { return (int)(mpEnd - mpBegin); }
    Candidate_s0048_ef30& operator[](int i) { return mpBegin[i]; }
    bool empty() const;                                          // 0x526430
};
struct cSPEditorModel_s0048_ef30 : RefObj {
    bool IsActive();                                    // 0x004adc40
    void SetColliding(int v);                           // 0x004adc20
    void AddBlock(cSPEditorBlock_s0048_ef30* block, int notify);   // 0x004abaf0
};
struct cSPEditorBlock_s0048_ef30 : RefObj {
    char pad0[0x28 - 4];
    AutoRefCount_s0048_ef30<cSPEditorModel_s0048_ef30> mpEditorModel;         // +0x28
    char pad2c[0x48 - 0x2c];
    Vector3_s0048_ef30 mPosition;                                  // +0x48
    char pad54[0xa8 - 0x54];
    Matrix3_s0048_ef30 mOrientation;                               // +0xa8
    char padcc[0xf0 - 0xcc];
    Matrix3_s0048_ef30 mUserOrientation;                           // +0xf0
    char pad114[0x33c - 0x114];
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30> mParentBlock;          // +0x33c
    ChildList mChildren;                                // +0x340
    char pad34c[0x3e0 - 0x34c];
    AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30> mSymmetricBlock;       // +0x3e0
    char pad3e4[0xdc8 - 0x3e4];
    bitset<60> mFlags;                                  // +0xdc8

    cSPEditorBlock_s0048_ef30* Split(int type);                    // 0x0044f420
    bool Func453520();                                  // 0x00453520
    void Func453500(bool v);                            // 0x00453500
    void SetSymmetricBlock(cSPEditorBlock_s0048_ef30* b);          // 0x00438cc0
    void SetAsymmetricBlock(cSPEditorBlock_s0048_ef30* b);         // 0x00438df0
    void SetPosition(const Vector3_s0048_ef30& pos, bool flag);    // 0x00448e90
    void SetUserOrientation(Matrix3_s0048_ef30 m);                 // 0x0043ffa0
    void SetOrientation(const Matrix3_s0048_ef30& m, bool flag);   // 0x00449420
    void SetBaseJointScale(int v);                      // 0x0044e980
    int  CalculateSymmetrySign();                       // 0x0044f240
    void LinkChild(cSPEditorBlock_s0048_ef30* b);                  // 0x00438700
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
struct BoundingBox {
    Vector3 mn;
    Vector3 mx;
    BoundingBox() {}
    bool Intersects(const BoundingBox& b) const;
    void Scale(float factor);             // 0x0044ad00
};
struct cSPEditorBlock;
struct Tracker {
    char pad0[0x33c];
    cSPEditorBlock* mParentBlock;           // 0x33c
    char pad1[0x3a0 - 0x340];
    Vector3 dir;                           // 0x3a0
    Vector3 off;                           // 0x3ac
    Vector3 GetTrianglePickOrigin(bool flag) const;        // 0x004381e0
    Vector3 GetTrianglePickDirection(bool flag) const;     // 0x00438120
    bool RecordPositionBasedOnPick(Vector3 a, Vector3 b);  // 0x00437b00
    cSPEditorBlock* GetParent() const { return mParentBlock; }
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
    bool F1(cSPEditorBlock* c, int type); // 0x00438440
    bool F2(cSPEditorBlock* c);           // 0x00438420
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
float VectorLength(const Vector3* v);                                 // 0x0040ae50
void SomeCtor(void* self, void* src);                                 // 0x00540470
void SomePush(void* self, void* v);                                   // 0x004a9e40
bool SomeMethod(void* self);                                          // 0x00526430
void SomeDtor(void* self);                                            // 0x004748c0
Vector3 BoundingBox_GetCenter(BoundingBox* b);                        // 0x00409b90 (approx.)
float Acos(float x);                                                  // 0x011e08c8
void TransformCtor(void* self);                                       // 0x00409930
void TransformSetAngleAxis(void* self, float angle, Vector3* axis);   // 0x006baba0
// ---- items of slice s0048fde0 end

Vector3* FUN_004909d0(Vector3* out, const Vector3* a, const Vector3* b);   // defined at 0x004909d0, called earlier in the TU

// ---- items of slice s0049c210 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0049_c210 {
    float x, y, z;
    Vector3T_s0049_c210() {}
    Vector3T_s0049_c210(const Vector3T_s0049_c210& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s0049_c210 {
    Vector3T_s0049_c210 xAxis, yAxis, zAxis;
    Matrix33T_s0049_c210() {}
    Matrix33T_s0049_c210(const Matrix33T_s0049_c210& m) : xAxis(m.xAxis), yAxis(m.yAxis), zAxis(m.zAxis) {}
};
struct cSPVector3_s0049_c210 : Vector3T_s0049_c210 {
    cSPVector3_s0049_c210() {}
    cSPVector3_s0049_c210(const Vector3T_s0049_c210& v) : Vector3T_s0049_c210(v) {}
    cSPVector3_s0049_c210& operator=(const Vector3T_s0049_c210& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct cSPMatrix3_s0049_c210 : Matrix33T_s0049_c210 {
    cSPMatrix3_s0049_c210() {}
    cSPMatrix3_s0049_c210(const Matrix33T_s0049_c210& m) : Matrix33T_s0049_c210(m) {}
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
    void GetOffsetA(cSPVector3_s0049_c210* out, bool f);    // @ 0x438120
    void GetOffsetB(cSPVector3_s0049_c210* out, bool f);    // @ 0x4381e0
    void Place(cSPVector3_s0049_c210 a, cSPVector3_s0049_c210 b);      // @ 0x437b00
};
Vector3T_s0049_c210 operator-(const Vector3T_s0049_c210& a, const Vector3T_s0049_c210& b);      // @ 0x41db10
float VectorLength(const Vector3T_s0049_c210& v);                         // @ 0x40ae50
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
bool FUN_43c510(cSPEditorBlock_s0049_c210* block);   // @ 0x43c510
}
}
namespace SP {
namespace EditorUtils {
struct cSPEditorModel;
}
}
// ---- items of slice s0049c210 end

// ---- items of slice s0049cfd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0049_cfd0 {
    float x, y, z;
    Vector3T_s0049_cfd0() {}
    Vector3T_s0049_cfd0(const Vector3T_s0049_cfd0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Matrix33T_s0049_cfd0 {
    Vector3T_s0049_cfd0 xAxis, yAxis, zAxis;
    Matrix33T_s0049_cfd0() {}
    Matrix33T_s0049_cfd0(const Matrix33T_s0049_cfd0& m) : xAxis(m.xAxis), yAxis(m.yAxis), zAxis(m.zAxis) {}
};
struct cSPVector3_s0049_cfd0 : Vector3T_s0049_cfd0 {
    cSPVector3_s0049_cfd0() {}
    cSPVector3_s0049_cfd0(const Vector3T_s0049_cfd0& v) : Vector3T_s0049_cfd0(v) {}
    cSPVector3_s0049_cfd0& operator=(const cSPVector3_s0049_cfd0& v) { x = v.x; y = v.y; z = v.z; return *this; }
    cSPVector3_s0049_cfd0& operator=(const Vector3T_s0049_cfd0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct cSPMatrix3_s0049_cfd0 : Matrix33T_s0049_cfd0 {
    cSPMatrix3_s0049_cfd0() {}
    cSPMatrix3_s0049_cfd0(const Matrix33T_s0049_cfd0& m) : Matrix33T_s0049_cfd0(m) {}
};
struct cSPTransform_s0049_cfd0 {
    unsigned short mFlags;
    unsigned short mModificationCount;
    cSPVector3_s0049_cfd0 mTranslation;
    float mScale;
    cSPMatrix3_s0049_cfd0 mRotation;
    void TransformVector(cSPVector3_s0049_cfd0* out);   // @ 0x49d640
};
struct cSPEditorBlock_s0049_cfd0 {
    virtual void _v0();
    char pad0[0x1e0 - 4];
    float mMinUniformScale;                  // +0x1e0
    float mMaxUniformScale;                  // +0x1e4
    void SetUniformScale(float v, int flag); // @ 0x440090
};
cSPVector3_s0049_cfd0 operator*(const cSPVector3_s0049_cfd0& v, const cSPMatrix3_s0049_cfd0& m);   // @ 0x41daf0
void ScaleVector(cSPVector3_s0049_cfd0* v, const float& s);                  // @ 0x41dba0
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
struct cSPVector3_s0049_ecf0 : Vector3T_s0049_ecf0 {
    cSPVector3_s0049_ecf0() {}
    cSPVector3_s0049_ecf0(const cSPVector3_s0049_ecf0& v) : Vector3T_s0049_ecf0(v) {}
    cSPVector3_s0049_ecf0& operator=(const Vector3T_s0049_ecf0& v) { x = v.x; y = v.y; z = v.z; return *this; }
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
    cSPVector3_s0049_ecf0 mPosition;                        // +0x48
    char pad1[0xa8 - 0x54];
    cSPMatrix3_s0049_ecf0 mTorsoMat;                        // +0xa8
    void SetPosition(const cSPVector3_s0049_ecf0& v, bool b);   // @ 0x448e90
    void SetOrientation(const cSPMatrix3_s0049_ecf0& m, bool b); // @ 0x449420
};
struct cSomeTracker {
    void AddVector(const cSPVector3_s0049_ecf0& v);       // @ 0x44d4f0
};
Matrix33T_s0049_ecf0 M33_Transpose(const Matrix33T_s0049_ecf0& m);                              // @ 0x41ded0
Matrix33T_s0049_ecf0 operator*(const Matrix33T_s0049_ecf0& a, const Matrix33T_s0049_ecf0& b);              // @ 0x41de20
Vector3T_s0049_ecf0 operator*(const cSPVector3_s0049_ecf0& v, const Matrix33T_s0049_ecf0& m);              // @ 0x41daf0
Vector3T_s0049_ecf0 operator-(const Vector3T_s0049_ecf0& a, const Vector3T_s0049_ecf0& b);                 // @ 0x41db10
Vector3T_s0049_ecf0 operator+(const Vector3T_s0049_ecf0& a, const Vector3T_s0049_ecf0& b);                 // @ 0x41dc10
// ---- items of slice s0049ecf0 end

// ---- items of slice s0049efc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s0049_efc0 {
    float x, y, z;
    Vector3T_s0049_efc0() {}
    Vector3T_s0049_efc0(const Vector3T_s0049_efc0& v);                         // 0x004098a0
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
extern const Vector3T_s0049_efc0 kZeroVector_s0049_efc0;                            // 0x015d64d8
template<class T> struct AutoRefCount_s0049_efc0 {
    T* mp;
    AutoRefCount_s0049_efc0(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~AutoRefCount_s0049_efc0() { if (mp) mp->Release(); }
    operator T*() const { return mp; }
    T* operator->() const { return mp; }
};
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
typedef AutoRefCount_s0049_efc0<cSPEditorBlock_s0049_efc0> BlockRef_s0049_efc0;
struct SPAlloc_s0049_efc0 {
    uint32_t a, b;
    SPAlloc_s0049_efc0(const AllocTag& t);                          // 0x00429360
};
struct BlockVec_s0049_efc0 {
    BlockRef_s0049_efc0* mpBegin;
    BlockRef_s0049_efc0* mpEnd;
    BlockRef_s0049_efc0* mpCapacity;
    SPAlloc_s0049_efc0 mAllocator;
    BlockVec_s0049_efc0(const AllocTag& t = AllocTag()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(t) {}
    ~BlockVec_s0049_efc0();                                         // 0x00453eb0
    void push_back(const BlockRef_s0049_efc0& v);                   // 0x004541f0
    BlockRef_s0049_efc0* begin() { return mpBegin; }
    BlockRef_s0049_efc0* end() { return mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef_s0049_efc0& operator[](int i) { return mpBegin[i]; }
};
struct BlockVecX : BlockVec_s0049_efc0 {
    BlockVecX(const AllocTag& t);                        // 0x00540470
};
struct cSPEditorModel_s0049_efc0 : RefObj {
    bool IsSymmetryEnabled();                            // 0x004adc40
};
struct cMWModel : RefObj {
    char pad4[0xc - 4];
    Vector3T_s0049_efc0 mOffset;                                    // +0x0c
};
struct cSPEditorBlock_s0049_efc0 : RefObj {
    char pad0[0x28 - 4];
    AutoRefCount_s0049_efc0<cSPEditorModel_s0049_efc0> mpEditorModel;          // +0x28
    char pad2c[0x48 - 0x2c];
    cSPVector3_s0049_efc0 mPosition;                                // +0x48
    char pad54[0xa8 - 0x54];
    Matrix33T_s0049_efc0 mOrientation;                              // +0xa8
    char padcc[0x3e0 - 0xcc];
    AutoRefCount_s0049_efc0<cSPEditorBlock_s0049_efc0> mpSymmetricBlock;       // +0x3e0
    char pad3e4[0x3f0 - 0x3e4];
    AutoRefCount_s0049_efc0<cMWModel> mpSocketConnectorModel;       // +0x3f0
    char pad3f4[0xdc8 - 0x3f4];
    bitset_s0049_efc0<60> mFlags;                                   // +0xdc8

    int GetSymmetryIndex();                              // 0x0044f220
    void SetPosition(const Vector3T_s0049_efc0& pos, bool notify);  // 0x00448e90
    void SetOrientation(const Matrix33T_s0049_efc0& m, bool notify);   // 0x00449420
};
void BuildPileList(cSPEditorBlock_s0049_efc0* block, BlockVec_s0049_efc0* list, bool b);            // 0x0048c790
bool GetSymmetricPile(cSPEditorBlock_s0049_efc0* block, BlockVec_s0049_efc0* list, bool b);         // 0x0049dd20
// ---- items of slice s0049efc0 end

// ---- items of slice s004a0b70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_ModelWorld;                                     // @ 0x15d60f4
struct Vector3T_s004a_0b70 {
    float x, y, z;
    Vector3T_s004a_0b70() {}
    Vector3T_s004a_0b70(const Vector3T_s004a_0b70& v) : x(v.x), y(v.y), z(v.z) {}
    float Dot2(const Vector3T_s004a_0b70& o) const { return o.x * x + o.y * y + o.z * z; }
    float Dot_s004a_0b70(const Vector3T_s004a_0b70& o) const { return x * o.x + y * o.y + z * o.z; }
};
inline float Dot_s004a_0b70(const Vector3T_s004a_0b70& u, const Vector3T_s004a_0b70& v) { return u.x * v.x + u.y * v.y + u.z * v.z; }
struct cSPVector3_s004a_0b70 : Vector3T_s004a_0b70 {
    cSPVector3_s004a_0b70() {}
    cSPVector3_s004a_0b70(const Vector3T_s004a_0b70& v) : Vector3T_s004a_0b70(v) {}
};
Vector3T_s004a_0b70 operator-(const Vector3T_s004a_0b70& a, const Vector3T_s004a_0b70& b);   // @ 0x41db10
float VectorLength(const Vector3T_s004a_0b70& v);                       // @ 0x40ae50
template<int N> struct bitset_s004a_0b70 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
struct SPAllocTmp { char c; SPAllocTmp() {} };
template<class T> struct AutoRefCount_s004a_0b70 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct vector_s004a_0b70 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    T& operator[](uint32_t n) { return mpBegin[n]; }
    void AllocatorInit(struct SPAllocTmp* tmp);                           // @ 0x429360 (sp_vector_allocator ctor on mAllocator)
    void push_back(const T& v);                              // @ 0x454860
    ~vector_s004a_0b70();                                               // @ 0x425990
};
struct UIntVector_s004a_0b70 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    void AllocatorInit(struct SPAllocTmp* tmp);              // 0x429360
    void push_back(const uint32_t& v);                       // 0x454860
    ~UIntVector_s004a_0b70();                                           // 0x425990
};
struct cSPEditorBlock_s004a_0b70;
struct cSPEditorModel_s004a_0b70 {
    bool UsingSymmetry();                                       // 0x4adc40 (returns byte +0x4f)
    cSPEditorBlock_s004a_0b70* GetBlock(int i);                         // @ 0x4accb0
    int GetBlockCount();                                     // @ 0x4accf0
    float GetScale();                                        // @ 0x4adaa0
    void AddBlock(cSPEditorBlock_s004a_0b70* b, bool notify);           // @ 0x4abaf0
};
struct cSPEditorHandle {
    virtual void _v0();
    virtual void _v1();
    virtual void _v2();
    virtual void _v3();
    virtual void _v4();
    virtual void _v5();
    virtual void _v6();
    virtual void _v7();
    virtual void _v8();
    virtual void _v9();
    virtual void _v10();
    virtual void _v11();
    virtual void SetActive(bool a, bool b);                  // +0x30
};
struct cSPEditorMessageManager {
    void Post(uint32_t id, int a, cSPEditorBlock_s004a_0b70* block, int b);   // @ 0x45ae40
};
cSPEditorMessageManager* GetEditorMessageManager();         // @ 0x401050
struct IMessageServer_s004a_0b70 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void Post(uint32_t id, int a, int b);            // +0x14
};
IMessageServer_s004a_0b70* MessageServer_s004a_0b70();                             // @ 0x67dcc0
struct cSPEditorLimbStructure_s004a_0b70 {
    char data[0x58];
    cSPEditorLimbStructure_s004a_0b70();                                // @ 0x488850
    ~cSPEditorLimbStructure_s004a_0b70();                               // @ 0x488900
    void Build(cSPEditorBlock_s004a_0b70* b, int a, int c);             // @ 0x4891a0
    void Apply();                                            // @ 0x48bfa0
    void FixAll();                                           // @ 0x489ae0
    void FixB();                                             // @ 0x48a4c0
    void FixC();                                             // @ 0x488980
};
struct cSPEditorBlock_s004a_0b70 {
    virtual void _v0();
    virtual void AddRef();
    virtual void Release();
    char pad0[0x18 - 4];
    int mModelWorld;                             // +0x18
    char pad1[0x28 - 0x1c];
    cSPEditorModel_s004a_0b70* mEditorModel;                // +0x28
    char pad2[0x48 - 0x2c];
    Vector3T_s004a_0b70 mPosition;                          // +0x48
    char pad3[0x60 - 0x54];
    Vector3T_s004a_0b70 mAxes[3];                           // +0x60
    char pad4[0x33c - 0x84];
    cSPEditorBlock_s004a_0b70* mSocketConnector;            // +0x33c
    vector_s004a_0b70<AutoRefCount_s004a_0b70<cSPEditorBlock_s004a_0b70> > mChildren;           // +0x340
    char pad5[0x3e0 - 0x354];
    cSPEditorBlock_s004a_0b70* mSymmetricBlock;             // +0x3e0
    char pad6[0x3ec - 0x3e4];
    cSPEditorHandle* mHandle;                    // +0x3ec
    cSPEditorBlock_s004a_0b70* mAttachPoint;                // +0x3f0 (has a position at +0xc)
    char pad7[0xdc8 - 0x3f4];
    bitset_s004a_0b70<60> mFlags;                           // +0xdc8
    cSPEditorBlock_s004a_0b70* GetAttach() { return mAttachPoint; }

    cSPEditorBlock_s004a_0b70();                                        // @ 0x4346b0
    char pad8[0xe08 - 0xdd0];
    void FUN_451360();                                       // @ 0x451360
    void BuildBlock(uint32_t type, int world, int a, int b, float c, int d, int e, int f);   // @ 0x441440
    void SetBooleanAttribute(int attr, bool value);          // @ 0x435a10
    void Split(int n);                                       // @ 0x44f420
    bool IsPaintable();                                      // @ 0x44c030
    void OnRemoved(bool a, bool b);                          // @ 0x44ba20
    void SetUIState(bool a, bool b);                         // @ 0x44bcf0
    void FUN_438a40(cSPEditorBlock_s004a_0b70* b);                      // @ 0x438a40
    void RecursiveFlag();                                    // @ 0x44ede0
    float GetScaleF();                                       // @ 0x435c00
    int GetSomeId();                                         // @ 0x4511d0
    void Attach(cSPEditorBlock_s004a_0b70* b);                          // @ 0x438700
    void SetOrientation(Vector3T_s004a_0b70* p, int a);                 // @ 0x449420
    void SetPosition(Vector3T_s004a_0b70* p, int a);                    // @ 0x448e90
    float GetAnim();                                         // @ 0x43eed0
    void SetAnim(float f);                                   // @ 0x43eb50
    bool Near(float a, float b);                             // @ 0x43bcf0
    bool CanConnect(cSPEditorBlock_s004a_0b70* o, int n);               // @ 0x438440
    void GetAxisIndices(int* a, int* b, int* c);             // @ 0x44c0e0
};
void* __cdecl operator new(unsigned sz, const char* name, int a, int b, int c, int d);  // @ 0xf473a0
void __cdecl SetSymmetricBlocksUIState(cSPEditorBlock_s004a_0b70* b, int a, int c);   // @ 0x4a7f30
void __cdecl DeleteInvalidBlocks(cSPEditorBlock_s004a_0b70* b, int a);                // @ 0x4a6f10
bool __cdecl BlockBlocked(cSPEditorBlock_s004a_0b70* b);
bool __cdecl FUN_4a7dd0(cSPEditorBlock_s004a_0b70* b);
// ---- items of slice s004a0b70 end

// ---- items of slice s004a29a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kNegHalfPi;                    // 0x013ef57c (-pi/2)
struct rwVec3_s004a_29a0 {
    float x, y, z;
    rwVec3_s004a_29a0() {}
    rwVec3_s004a_29a0(const rwVec3_s004a_29a0& v);                      // 0x004098a0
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
struct cSPTransform_s004a_29a0 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vec3_s004a_29a0 mTranslation;
    float mScale;
    cSPMatrix3_s004a_29a0 mRotation;
    cSPTransform_s004a_29a0();                                          // 0x00409930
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
    void Release();                               // 0x0040f360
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
struct cSPEditorModel_s004a_29a0 {
    bool IsUsingSymmetry();                       // 0x004adc40
};
struct cSPEditorBlock_s004a_29a0;
struct BlockVec_s004a_29a0 {
    AutoRefCount_s004a_29a0<cSPEditorBlock_s004a_29a0>* mpBegin;
    AutoRefCount_s004a_29a0<cSPEditorBlock_s004a_29a0>* mpEnd;
    AutoRefCount_s004a_29a0<cSPEditorBlock_s004a_29a0>& operator[](int i) { return mpBegin[i]; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cSPEditorBlock_s004a_29a0 {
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
    AutoRefCount_s004a_29a0<cSPEditorBlock_s004a_29a0> mParent;         // +0x33c
    BlockVec_s004a_29a0 mChildren;                           // +0x340
    uint32_t pad348[(0x3e0 - 0x348) / 4];
    AutoRefCount_s004a_29a0<cSPEditorBlock_s004a_29a0> mPinTarget;      // +0x3e0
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
    void PinBlock(cSPEditorBlock_s004a_29a0* b);             // 0x00438700
    void RecursiveFlagA();                        // 0x0044ede0
    bool FUN_448c10();                            // 0x00448c10
    int GetSymmetryIndex();                       // 0x0044f220
    int CalculateSymmetrySign();                  // 0x0044f240
    void SetModelBasedOnSymmetrySign(int sign, bool mirror, bool recurse, int a, int b);  // 0x00439110
    bool FUN_435c80();                            // 0x00435c80
};
struct cSPEditorLimbStructure_s004a_29a0 {
    uint32_t pad[0x58 / 4];
    cSPEditorLimbStructure_s004a_29a0();                     // 0x00488850
    ~cSPEditorLimbStructure_s004a_29a0();                    // 0x00488900
    void Init(cSPEditorBlock_s004a_29a0* root, int a, int b);   // 0x004891a0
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
struct IMessageServer_s004a_29a0 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void Send(uint32_t id, void* data, int b);   // +0x14
};
IMessageServer_s004a_29a0* MessageServer_s004a_29a0();                  // 0x0067dcc0
IMessageManager* MessageManager_s004a_29a0();                // 0x00401050
int CountSnapBlocks(cSPEditorBlock_s004a_29a0* b, int flag); // 0x00491350
cSPMatrix3_s004a_29a0 BuildSymmetricOrientation(cSPMatrix3_s004a_29a0 m, int mode);   // 0x004a25f0
void RepinBlockToTorso(cSPEditorBlock_s004a_29a0* b, Vec3_s004a_29a0 pos, cSPMatrix3_s004a_29a0 m, int flag);   // 0x0049fbd0
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_29a0* b, int a, int c);   // 0x004a7f30
bool BlockBlocked(cSPEditorBlock_s004a_29a0* b);               // 0x004a7e60
bool FUN_4a7dd0(cSPEditorBlock_s004a_29a0* b);               // 0x004a7dd0
// ---- items of slice s004a29a0 end

// ---- items of slice s004a3760 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPEditorBlock_s004a_3760 { virtual void _v0(); };
// ---- items of slice s004a3760 end

// ---- items of slice s004a5970 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s004a_5970 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s004a_5970() {}
    Vector3T_s004a_5970(const Vector3T_s004a_5970& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s004a_5970 {                              // rw::math::fpu::Matrix33Template<float,0>
    Vector3T_s004a_5970 xAxis, yAxis, zAxis;
};
struct cSPVector3_s004a_5970 : Vector3T_s004a_5970 {
    cSPVector3_s004a_5970() {}
    cSPVector3_s004a_5970(const Vector3T_s004a_5970& v) : Vector3T_s004a_5970(v) {}
    cSPVector3_s004a_5970& operator=(const Vector3T_s004a_5970& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s004a_5970 operator*(const Vector3T_s004a_5970& v, const Matrix33T_s004a_5970& m);   // @ 0x41daf0
Vector3T_s004a_5970 operator-(const Vector3T_s004a_5970& v);                       // @ 0x422020
Vector3T_s004a_5970 operator+(const Vector3T_s004a_5970& a, const Vector3T_s004a_5970& b);    // @ 0x41dc10
template<class T> struct AutoRefCount_s004a_5970 {
    T* mpObject;
    ~AutoRefCount_s004a_5970() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T& operator*() const { return *mpObject; }
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct CtorSlots { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct AutoRefCount_s004a_5970;
template<class T> struct CtorSlots<AutoRefCount_s004a_5970<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots<T>::Reserve(); }
    ~VectorBase();                                           // @ 0x425990 (shared)
};
template<class T> struct vector_s004a_5970 : VectorBase<T> {
    vector_s004a_5970() {}
    ~vector_s004a_5970() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* erase(T* first, T* last);                             // @ 0x4769b0 / 0x454280
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); CtorSlots<T>::ReserveClear(); }
    bool empty() const;                                      // @ 0x526430
    void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
};
template<int N> struct bitset_s004a_5970 {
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
#define PV(n) virtual void _v##n();
}
namespace SP {
struct cSkinMesh {
    virtual int AddRef();
    PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    virtual void Rebuild(int mode, int flags);               // 0x30
};
}
namespace SP {
struct cSkinOwner {
    virtual int AddRef();
};
}
namespace SP {
template<class T> struct ArgRef {           // AutoRefCount passed by value (callee releases)
    T* mpObject;
    ArgRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
};
}
namespace SP {
struct cSPEditorModel_s004a_5970;
}
namespace SP {
struct cSPEditorBlock_s004a_5970 {
    virtual void _v0();
    virtual int Release();
    char pad0[0x48 - 4];
    cSPVector3_s004a_5970 mPosition;                       // +0x48
    char pad1[0x60 - 0x54];
    struct { Vector3T_s004a_5970 mRow[3]; const Vector3T_s004a_5970& GetRow(int i) const { return mRow[i]; } } mOrientation;  // +0x60 (cSPMatrix3)
    char pad2[0x1d8 - 0x84];
    float mScale;                               // +0x1d8
    char pad3[0x33c - 0x1dc];
    AutoRefCount_s004a_5970<cSPEditorBlock_s004a_5970> mParentBlock;  // +0x33c
    vector_s004a_5970<AutoRefCount_s004a_5970<cSPEditorBlock_s004a_5970> > mSymmetricBlocks;   // +0x340
    char pad4[0x3e0 - 0x354];
    int mUIState;                               // +0x3e0
    char pad5[0x3ec - 0x3e4];
    AutoRefCount_s004a_5970<cSkinMesh> mSkin;              // +0x3ec
    char pad6[0xdc8 - 0x3f0];
    bitset_s004a_5970<60> mFlags;                          // +0xdc8

    float GetScale() const { return mScale; }
    int GetUIState() const { return mUIState; }
    cSPEditorBlock_s004a_5970* GetParent() const { return mParentBlock; }
    int GetSymmetryCount();                                  // @ 0x44f220
};
}
namespace SP {
struct cSPEditorModel_s004a_5970 {
    cSPEditorBlock_s004a_5970* GetBlock(int i);                         // @ 0x4accb0
    int GetBlockCount();                                     // @ 0x4accf0
};
}
namespace SP {
Vector3T_s004a_5970 operator*(const Vector3T_s004a_5970& v, const float& s);                    // @ 0x41dca0
}
namespace SP {
// Keep the pointer conversion ahead of the virtual-call temporary in the /Od build.
inline cSkinMesh* SkinPointer(cSkinMesh* skin) { _ReadWriteBarrier(); return skin; }
bool SkinUsesModel(cSkinMesh* skin, ArgRef<cSkinOwner> owner);            // @ 0x498850
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s004a_5970* GetLimbRoot(cSPEditorBlock_s004a_5970* block);
}
}
namespace SP {
namespace EditorUtils {
bool IsLimbConnected(cSPEditorBlock_s004a_5970* block);
}
}
namespace SP {
namespace EditorUtils {
void RebuildSkins(cSPEditorBlock_s004a_5970* block, cSkinOwner* owner);
}
}
namespace SP {
namespace EditorUtils {
void RefreshSkins(cSPEditorBlock_s004a_5970* block, cSPEditorBlock_s004a_5970* except);
}
}
namespace SP {
namespace EditorUtils {
float GetSkinRadiusFromVertebra(float scale);
}
}
namespace SP {
namespace EditorUtils {
cSPVector3_s004a_5970 GetSkinPoint(const cSPVector3_s004a_5970& pos, const cSPVector3_s004a_5970& dir, float scale);
}
}
namespace SP {
void SetBlockScale(cSPEditorBlock_s004a_5970* block, float scale, bool a, bool b);   // @ 0x49e6a0
}
// ---- items of slice s004a5970 end

// ---- items of slice s004a6690 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RefCountTemplate_s004a_6690 {
    virtual ~RefCountTemplate_s004a_6690();
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release();                                                  // 0x00453540
};
template <class T> struct AutoRefCount_s004a_6690 {
    T* mpObject;
    AutoRefCount_s004a_6690(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s004a_6690() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct cSPEditorBlock_s004a_6690;
class cSPEditorSkinManager;
typedef AutoRefCount_s004a_6690<cSPEditorBlock_s004a_6690> BlockRef_s004a_6690;
struct BlockVector_s004a_6690 {
    BlockRef_s004a_6690* mpBegin;
    BlockRef_s004a_6690* mpEnd;
    BlockRef_s004a_6690* mpCapacity;
    uint32_t  mAllocator[2];
    BlockVector_s004a_6690(const AllocTag& a = AllocTag());                    // 0x00540470
    ~BlockVector_s004a_6690();                                                 // 0x00453eb0
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef_s004a_6690& operator[](int i) { return mpBegin[i]; }
};
struct FixedBlockVector_s004a_6690 : BlockVector_s004a_6690 {
    uint32_t mOverflow;
    void*    mBuffer[8];
    FixedBlockVector_s004a_6690() { FixedInit(); }
    void FixedInit();                                               // 0x00453770
};
struct FixedBlockVectorInl {
    BlockRef_s004a_6690* mpBegin;
    BlockRef_s004a_6690* mpEnd;
    BlockRef_s004a_6690* mpCapacity;
    uint32_t  mAllocator[2];
    uint32_t  mOverflow;
    void*     mBuffer[8];
    void Construct(const AllocTag& a);                              // 0x00540470
    void FixedInit();                                               // 0x00453770
    void DestructRange(BlockRef_s004a_6690* first, BlockRef_s004a_6690* last);            // 0x00454e90
    void Free();                                                    // 0x00425990
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef_s004a_6690& operator[](int i) { return mpBegin[i]; }
    FixedBlockVectorInl() { Construct(AllocTag()); FixedInit(); }
    ~FixedBlockVectorInl() { DestructRange(mpBegin, mpEnd); Free(); }
};
struct cSPEditorPhysicsWorld_s004a_6690 {
    void SetFloorFilter(int group);                                 // 0x004b9440
    void UpdateCollisionFilters();                                  // 0x004b9420
};
struct cSPEditorBlock_s004a_6690 {
    virtual void _v0();
    uint32_t pad04[(0x28 - 0x04) / 4];
    struct cSPEditorModel_s004a_6690* mpModel;                                 // +0x028
    uint32_t pad2c[(0x340 - 0x2c) / 4];
    BlockVector_s004a_6690 mChildren;                                          // +0x340
    uint32_t pad354[(0x3e0 - 0x354) / 4];
    BlockRef_s004a_6690 mSymmetricBlock;                                       // +0x3e0
    uint32_t pad3e4[(0xdc8 - 0x3e4) / 4];
    bitset<60> mFlags;                                              // +0xdc8

    cSPEditorModel_s004a_6690* GetEditorModel() { return mpModel; }
    cSPEditorBlock_s004a_6690* GetSymmetricBlock() { return mSymmetricBlock; }
    bool FUN_43fc20(int a, int b);                                  // 0x43fc20
    bool FUN_43fc20(void* p);                                       // 0x43fc20
    void SetValid(bool v);                                          // 0x43f6b0
    void SetValid(bool v, cSPEditorSkinManager* skin);              // 0x43f6b0
    void SetCollisionGroup(int group);                              // 0x00451e50
    bool IsFlagSet(unsigned i) { return mFlags.test(i); }
    bool HasRelevantPoints2(cSPEditorBlock_s004a_6690* other);                 // 0x00438420
    int GetSkinIdentifierForPicking();                              // 0x0043a870
};
struct cSPEditorModel_s004a_6690 : cSPEditorModelBase, RefCountTemplate_s004a_6690 {      // RefCountTemplate at +4
    cSPEditorBlock_s004a_6690* GetBlock(int i);                                // 0x4accb0
    int GetBlockCount();                                            // 0x4accf0
    bool UsingSymmetry();                                              // 0x4adc40
    void FUN_4adc20(int v);                                         // 0x4adc20
    cSPEditorPhysicsWorld_s004a_6690* GetPhysicsWorld();                       // 0x004ad450
};
bool GetSymmetricPile(cSPEditorBlock_s004a_6690* block, BlockVector_s004a_6690* list, bool b);   // 0x0049dd20
// ---- items of slice s004a6690 end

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
    Matrix33T_s0049_de30(const Matrix33T_s0049_de30& m);        // 0x41cb40 (Matrix3::Assign)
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
struct BlockVector_s0049_de30 {   // eastl::vector<EA::AutoRefCount<cSPEditorBlock>, sp_vector_allocator>
    EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* mpBegin;
    EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* mpEnd;
    EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* mpCapacity;
    int mAllocator;
    BlockVector_s0049_de30(const eastl::sp_vector_allocator_s0049_de30& a);                    // 0x00540470
    BlockVector_s0049_de30() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~BlockVector_s0049_de30();                                                      // 0x00453eb0
    EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>& operator[](int i) { return mpBegin[i]; }
    void erase(EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* first, EA::AutoRefCount_s0049_de30<cSPEditorBlock_s0049_de30>* last);  // 0x00454280
};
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
    int GetBlockCount();                 // 0x004accf0
    cSPEditorBlock_s0049_de30* GetBlock(int i);     // 0x004accb0
    bool IsSymmetryEnabled();            // 0x004adc40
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
    void Init(cSPEditorBlock_s0049_de30* block, bool isBase, bool b);               // 0x004891a0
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
    BlockVector_s0049_de30 mChildren;                       // +0x340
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
void FUN_49de30(cSPEditorBlock_s0049_de30* block, float newScale, float oldScale, BlockVector_s0049_de30* blocks, bool flag);  // 0x49de30
float ClampAndSetScale(cSPEditorBlock_s0049_de30* block, float value, bool clamp);                           // 0x49dca0
bool FUN_49dd20(cSPEditorBlock_s0049_de30* block, BlockVector_s0049_de30* out, int flags);                              // 0x49dd20
void BuildPileList(cSPEditorBlock_s0049_de30* block, BlockVector_s0049_de30* out, int flags);                           // 0x48c790
void RepinBlockToTorso(cSPEditorBlock_s0049_de30* block, cSPVector3_s0049_de30 pos, cSPMatrix3_s0049_de30 orient, int a);           // 0x49fbd0
bool FUN_4a6120(cSPEditorBlock_s0049_de30* block);                                                           // 0x4a6120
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

// ---- items of slice s004364a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
// ---- items of slice s004364a0 end

// ---- items of slice s00436d80 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0043_6d80 {
    float x, y, z;
    Vector3_s0043_6d80() {}
    Vector3_s0043_6d80(const Vector3_s0043_6d80& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0043_6d80& operator=(const Vector3_s0043_6d80& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return ((float*)this)[i]; }
};
struct ModelPair { int b, a; };   // locals sharing one slot pair
struct Matrix3_s0043_6d80 {
    Vector3_s0043_6d80 row[3];
};
struct BasisFrame {
    Matrix3_s0043_6d80 basis;
    Vector3_s0043_6d80 pos;
};
struct Transform_s0043_6d80 {
    Matrix3_s0043_6d80 rot;
    Vector3_s0043_6d80 pos;
    float extra[2];
};
Vector3_s0043_6d80 VectorScale(const Vector3_s0043_6d80& v, const float& s);           // 0x41DCA0
Vector3_s0043_6d80 VectorAdd(const Vector3_s0043_6d80& a, const Vector3_s0043_6d80& b);           // 0x41DC10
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
    int FindLinked();            // 0x43C3D0 lives on the owner, see SceneObject
};
struct Anchor {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void GetBasis(Matrix3_s0043_6d80* out);   // +0xc
    bool IsActive();                       // 0x4ADC40
};
struct SceneObject;
struct Physics {
    void Attach(ModelData* model, Anchor* anchor, Vector3_s0043_6d80 pos, void* a, void* b);   // 0x4E9050
    bool Check(ModelData* model, int id, bool flag);                                 // 0x4E9500
};
struct SceneObject {
    uint32_t pad0[10];
    Anchor* anchorPtr;                      // +0x28
    uint32_t pad1[0x48 / 4 - 0x2c / 4];
    char blockA[0xa8 - 0x48];               // +0x48
    char blockB[0x33c - 0xa8];              // +0xa8
    ModelData* model;                       // +0x33c
    uint32_t pad2[(0x378 - 0x340) / 4];
    Physics* physics;                       // +0x378
    uint32_t pad3[(0x3e0 - 0x37c) / 4];
    SceneObject* child;                     // +0x3e0
    uint32_t pad4[(0x6cc - 0x3e4) / 4];
    PtrVector<Item> items;                  // +0x6cc

    ModelData* GetModel() { return model; }
    SceneObject* GetChild() { return child; }
    int GetB() { return GetModel()->GetB(); }
    int GetA() { return GetModel()->GetA(); }
    Item* ItemAt(int i) { Item** p = items.begin_ + i; return *p; }

    void Fn4380a0(Vector3_s0043_6d80 v, int zero);     // 0x4380A0
    void Fn437ff0(Vector3_s0043_6d80 v, int zero);     // 0x437FF0
    void Fn438120(Vector3_s0043_6d80* v, int one);     // 0x438120
    void Fn4381e0(Vector3_s0043_6d80* v, int one);     // 0x4381E0
    void Fn437b00(Vector3_s0043_6d80 a, Vector3_s0043_6d80 b);    // 0x437B00
    Anchor* Fn4511f0();                     // 0x4511F0
    int Fn43c3d0(int x);                    // 0x43C3D0

    void SnapToAnchor(Anchor* anchor, Vector3_s0043_6d80 offset);                       // 0x436D80
    void MoveTo(int id, Vector3_s0043_6d80 a, Vector3_s0043_6d80 b, bool flag);                    // 0x436FA0
    void Reposition(Anchor* anchor, Vector3_s0043_6d80 a, Vector3_s0043_6d80 b, bool flag);        // 0x4370A0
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
struct Vector3_s0043_7400 {
    float x, y, z;
    Vector3_s0043_7400() {}
    Vector3_s0043_7400(const Vector3_s0043_7400& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Matrix3_s0043_7400 {
    float f[3][3];
    Vector3_s0043_7400& Row(int i) { return *(Vector3_s0043_7400*)f[i]; }
    Matrix3_s0043_7400() {}
    void Assign(const Matrix3_s0043_7400& o);  // @ 0x0041cb40
    Matrix3_s0043_7400(const Matrix3_s0043_7400& o) { Assign(o); }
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
struct StateNode {                // pointed to by SceneObject::node
    int pad0;
    Bitset_s0043_7400<32> flags;             // bit 8 = state valid
    char pad[0x55];
    uint8_t state;                // +0x5d
};
struct Anchor_s0043_7400 {                   // pointed to by SceneObject::anchor
    int pad;
    int ref;
    int Ref() { return ref; }
    void Compute(Vector3_s0043_7400* v, Matrix3_s0043_7400* m);  // @ 0x004e95e0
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
    void Apply1(Matrix3_s0043_7400* m, int z);  // @ 0x00449420
    void Apply2(Vector3_s0043_7400* v, int z);  // @ 0x00448e90

    void SyncTransform(bool p);          // @ 0x00437400
    void ClearNodeState();               // @ 0x00437890
    void SetNodeState(int s);            // @ 0x00437990
    void SetNodeStateChecked(int s, bool b);  // @ 0x00437a60
};
extern Vector3_s0043_7400* Vector3_Negate(Vector3_s0043_7400* out, const Vector3_s0043_7400* in);               // @ 0x00422020
extern Matrix3_s0043_7400 BuildMatrix(SceneObject_s0043_7400* o, Vector3_s0043_7400 v);                         // @ 0x0049c210
extern void ApplyTarget(SceneObject_s0043_7400* target, Vector3_s0043_7400 v, Matrix3_s0043_7400 m, Vector3_s0043_7400* pv, Matrix3_s0043_7400* pm, int id);  // @ 0x004928d0
extern bool Check(SceneObject_s0043_7400* o, Vector3_s0043_7400* v, Matrix3_s0043_7400* m, Vector3_s0043_7400 vv, int a, int b);  // @ 0x004942b0
extern void Finish(SceneObject_s0043_7400* o, Vector3_s0043_7400 v, Matrix3_s0043_7400 m, int z);               // @ 0x0049fbd0
// ---- items of slice s00437400 end

// ---- items of slice s00437b00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float kScale10;   // 10.0f at 0x01473c70
struct Vector3_s0043_7b00 {
    float x, y, z;
    Vector3_s0043_7b00() {}
    Vector3_s0043_7b00(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s0043_7b00(const Vector3_s0043_7b00& o) : x(o.x), y(o.y), z(o.z) {}
    void Assign(const Vector3_s0043_7b00& o) { x = o.x; y = o.y; z = o.z; }
};
struct Matrix3_s0043_7b00 { float m[3][3]; };
struct V3_s0043_7b00 { float x, y, z; };   // POD triple
Vector3_s0043_7b00 operator-(const Vector3_s0043_7b00& a, const Vector3_s0043_7b00& b);   // 0x0041db10
Vector3_s0043_7b00 operator*(const Vector3_s0043_7b00& a, const float& s);     // 0x0041dca0
Vector3_s0043_7b00 operator+(const Vector3_s0043_7b00& a, const Vector3_s0043_7b00& b);   // 0x0041dc10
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
struct Vec3List { V3_s0043_7b00* b; V3_s0043_7b00* e; V3_s0043_7b00* c; bool IsEmpty(); };   // 0x00526430
struct Cont { Cont(const Alloc& a); int x, y; };    // 0x00429360
struct QueryBase {
    int a, b, c;
    Cont cont;
    QueryBase(const Alloc& al) : a(0), b(0), c(0), cont(al) {}
};
struct Query : QueryBase {
    Query(const Alloc& al = Alloc()) : QueryBase(al) {}
    ~Query();                          // 0x00453eb0
    void Add(Entity_s0043_7b00** e);              // 0x004541f0
};
struct Target {
    char pad0[4];
    int mId;                            // 4
    int GetId() const { return mId; }
    bool Check(Entity_s0043_7b00* e, int part, bool flag);   // 0x004e9500
};
struct Hull { int a, b, c; };
struct Ctx { void ComputeHull(Hull* out); };      // 0x00440b90
Entity_s0043_7b00* __cdecl Raycast(Query* q, Vector3_s0043_7b00 from, Vector3_s0043_7b00 dir, Vector3_s0043_7b00* hitPos, Vector3_s0043_7b00* normal, int* part, bool* flag, int zero); // 0x004a4840
struct Tracker_s0043_7b00 {
    char pad0[0x48];
    Vector3_s0043_7b00 mOrigin;            // 0x48
    char pad1[0x33c - 0x54];
    Entity_s0043_7b00* mEntity;            // 0x33c
    char pad2[0x378 - 0x340];
    Target* mTarget;     // 0x378
    char pad3[0x3a0 - 0x37c];
    Vector3_s0043_7b00 mOffsetA;           // 0x3a0
    Vector3_s0043_7b00 mOffsetB;           // 0x3ac
    char pad4[0x3c0 - 0x3b8];
    int mKind;                  // 0x3c0
    char pad5[0x3cc - 0x3c4];
    Vector3_s0043_7b00 mVecC;              // 0x3cc
    char pad6[0xa44 - 0x3d8];
    Vec3List mListA;            // 0xa44
    char pad7[0xb34 - 0xa50];
    Vec3List mListB;            // 0xb34

    Entity_s0043_7b00* GetEntity() const { return mEntity; }

    bool Place(Vector3_s0043_7b00 a, Vector3_s0043_7b00 b);            // 0x00437b00
    void SetOffsetA(Vector3_s0043_7b00 v, bool abs);        // 0x00437ff0
    void SetOffsetB(Vector3_s0043_7b00 v, bool abs);        // 0x004380a0
    Vector3_s0043_7b00 GetOffsetA(bool abs); // 0x00438120
    Vector3_s0043_7b00 GetOffsetB(bool abs); // 0x004381e0
    void SetVecC(Vector3_s0043_7b00 v);                     // 0x00438270
    bool HasRelevantPoints(Ctx* ctx);            // 0x004382a0
    bool HasRelevantPoints2(Ctx* ctx);           // 0x00438420
    void ApplyHit(int owner, Vector3_s0043_7b00 pos, Vector3_s0043_7b00 dir, bool f);  // 0x004370a0
    int GetKind() const { return mKind; }
};
// ---- items of slice s00437b00 end

// ---- items of slice s00480320 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3_s0048_0320 {
    float x, y, z;
    Vector3_s0048_0320() {}
    Vector3_s0048_0320(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s0048_0320(const Vector3_s0048_0320& o) : x(o.x), y(o.y), z(o.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
struct Vector3Copyable : Vector3_s0048_0320 {
    Vector3Copyable(const Vector3_s0048_0320& o);                          // 0x004098a0
    Vector3_s0048_0320& Vec();                                             // opaque view, keeps the reload
    const Vector3_s0048_0320& Vec() const;                                 // opaque view, keeps the reload
};
Vector3Copyable::Vector3Copyable(const Vector3_s0048_0320& o) { x = o.x; y = o.y; z = o.z; }
Vector3_s0048_0320& Vector3Copyable::Vec() { return *this; }
const Vector3_s0048_0320& Vector3Copyable::Vec() const { return *this; }
Vector3_s0048_0320 operator-(const Vector3_s0048_0320& a, const Vector3_s0048_0320& b);          // 0x0041db10
Vector3_s0048_0320 operator+(const Vector3_s0048_0320& a, const Vector3_s0048_0320& b);          // 0x0041dc10
Vector3_s0048_0320 operator*(const Vector3_s0048_0320& a, const float& s);            // 0x0041dca0
Vector3_s0048_0320 operator*(const float& s, const Vector3_s0048_0320& a);            // 0x0041de40
float   Dot3(const Vector3_s0048_0320& a, const Vector3_s0048_0320& b);               // 0x00455cc0
Vector3_s0048_0320 Normalize(const Vector3_s0048_0320& v);                            // 0x00436ce0
inline float AbsF(float v) { return fabsf(v); }
struct cSPMatrix3_s0048_0320 {
    Vector3_s0048_0320 xAxis, yAxis, zAxis;                                // 3 rows, 0x24 bytes
    cSPMatrix3_s0048_0320() {}
    cSPMatrix3_s0048_0320(const cSPMatrix3_s0048_0320& o);                            // 0x0041cb40
};
extern const cSPMatrix3_s0048_0320 kIdentityMatrix;                        // 0x015d4ea8
extern const Vector3_s0048_0320 kZeroVector_s0048_0320;                               // 0x015d4fd8
struct cSPTransform_s0048_0320 {
    unsigned short mFlags;                                      // +0
    unsigned short mModificationCount;                          // +2
    Vector3_s0048_0320 mTranslation;                                       // +4
    float mScale;                                               // +0x10
    cSPMatrix3_s0048_0320 mRotation;                                       // +0x14
    cSPTransform_s0048_0320();                                             // 0x00409930
};
struct cSPBoundingBox_s0048_0320 {
    Vector3_s0048_0320 mMin;                                               // +0
    Vector3_s0048_0320 mMax;                                               // +0xc
    Vector3_s0048_0320& GetCenter(Vector3_s0048_0320& out) const;                     // 0x00409b90
    void TransformBy(const cSPTransform_s0048_0320& t);                    // 0x00409dd0
};
namespace SP {
class cSPEditorBlock_s0048_0320 { public:
    cSPBoundingBox_s0048_0320 GetBBox(int type, bool a, bool b);           // 0x0044ae00
    cSPTransform_s0048_0320 GetLocalTransform();                           // 0x00436380
};
}
namespace SP {
struct cModelDeformationHandle_s0048_0320 {
    unsigned int mHandleType;                                   // +0
    cSPTransform_s0048_0320 mTransform;                                    // +4
    unsigned int mAnimationID;                                  // +0x3c
    Vector3_s0048_0320 mStartPt;                                           // +0x40
    Vector3_s0048_0320 mEndPt;                                             // +0x4c
    float mRestVal;                                             // +0x58
};
}
namespace SP {
class cSPEditorHandle_s0048_0320 {
public:
    virtual void v00();
    char pad04[0x0c - 0x04];
    void* mPropList;                                            // +0x0c
    cSPEditorBlock_s0048_0320* mBlock;                                     // +0x10
    char pad14[0x50 - 0x14];
};
}
namespace SP {
class cSPEditorHandleDeform_s0048_0320 : public cSPEditorHandle_s0048_0320 { public:
    cModelDeformationHandle_s0048_0320 mData;                              // +0x50
    unsigned int mPinningType;                                  // +0xac
    unsigned int mAxisToIgnore;                                 // +0xb0
    void* mSymmetricHandle;                                     // +0xb4
    Vector3_s0048_0320 mPickOrigin;                                        // +0xb8
    Vector3_s0048_0320 mPickDirection;                                     // +0xc4
    Vector3_s0048_0320 mHandleStart;                                       // +0xd0
    Vector3_s0048_0320 mHandleEnd;                                         // +0xdc
    Vector3_s0048_0320 mHandleStartLocal;                                  // +0xe8
    Vector3_s0048_0320 mHandleEndLocal;                                    // +0xf4
    Vector3_s0048_0320 mBlockPositionForPicking;                           // +0x100
    Vector3_s0048_0320 mBlockPickReference;                                // +0x10c
    bool mSetPickData;                                          // +0x118

    void SetPickOffset(float offset);                           // 0x004809c0
    void SetPickData();                                         // 0x00480cf0
};
}
struct Vec3_s0048_0320 {
    float x, y, z;
    Vec3_s0048_0320() {}
    Vec3_s0048_0320(const Vec3_s0048_0320& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s0048_0320& operator=(const Vec3_s0048_0320& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
Vec3_s0048_0320 operator-(const Vec3_s0048_0320& a, const Vec3_s0048_0320& b);               // @ 0x0041db10
Vec3_s0048_0320 operator*(const Vec3_s0048_0320& a, const float& s);              // @ 0x0041dca0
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
float VectorLength(const Vector3T_s0048_5b90& v);                              // 0x0040AE50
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
struct Vec3_s0048_5b90 {
    float x, y, z;
    float& operator[](int i) { return (&x)[i]; }
};
struct Mat33 { float m[9]; };
struct Transform_s0048_5b90 {
    unsigned short mFlags;      // +0x00  bit0 = scaled, bit1 = rotated, bit2 = translated
    unsigned short mVersion;    // +0x02  bumped on every change
    Vec3_s0048_5b90  mPos;                 // +0x04
    float mScale;               // +0x10
    Mat33 mRot;                 // +0x14
    Transform_s0048_5b90();                // 0x00409930
};
struct cSPBoundingBox_s0048_5b90 {
    Vec3_s0048_5b90 mMin;                  // +0x00
    Vec3_s0048_5b90 mMax;                  // +0x0c
    void TransformBy(const Transform_s0048_5b90& t);   // 0x00409DD0
};
struct cSPEditorModel_s0048_5b90 {
    float FUN_004adb00();       // 0x004adb00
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
    float GetRadius();                                              // 0x0043EED0
    cSPBoundingBox_s0048_5b90 GetBBox(bool a, bool b, bool c);                 // 0x0044AE00
    float FUN_0043f250();                                           // 0x0043F250
};
namespace SP {
namespace EditorUtils {
void RepinBlockToTorso(cSPEditorBlock_s0048_5b90* block, cSPVector3_s0048_5b90 pos, cSPMatrix3_s0048_5b90 orient, int flags);   // 0x0049FBD0
}
}
struct HandleRef { cSPEditorBlock_s0048_5b90* mBlock; };
struct RotationRing {
    cSPEditorBlock_s0048_5b90* mBlock;                 // +0x00
    int   pad4;
    vector_s0048_5b90<HandleRef*> mHandles;            // +0x08
    uint32_t pad18;                         // +0x18
    Vec3_s0048_5b90  mField1c;                         // +0x1c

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
extern "C" double __cdecl fabs_s0048_5b90(double);   // retail calls fabs out of line here
inline float fabsf_s0048_5b90(float x) { return (float)fabs_s0048_5b90((double)x); }   // float wrapper as in math.h: the 0x00485b90 call keeps an inline-parameter temp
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
bool operator!=(const Vector3T_s0048_6910& a, const Vector3T_s0048_6910& b);       // @ 0x41dd30
float VectorLength(const Vector3T_s0048_6910& v);                       // @ 0x40ae50
cSPVector3_s0048_6910 normalized_safe(const Vector3T_s0048_6910& v);               // @ 0x449c20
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
};
namespace SP {
class cSPEditorBlock_s0048_6910;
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
    float GetScale();                           // @ 0x4adaa0
    float F_7f9410();                           // @ 0x7f9410
    float F_4adb00();                           // @ 0x4adb00
    float F_4adb40();                           // @ 0x4adb40
    cSPEditorBlock_s0048_6910* FindNearestFlag7Block(cSPVector3_s0048_6910 pos);          // @ 0x4ac480
};
}
namespace SP {
class cSPEditorBlock_s0048_6910 { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x28 - 4];
    cSPEditorModel_s0048_6910* mEditorModel;               // +0x28
    char pad1[0x48 - 0x2c];
    cSPVector3_s0048_6910 mPosition;                       // +0x48
    char pad2[0x33c - 0x54];
    cSPEditorBlock_s0048_6910* mLink33c;                   // +0x33c
    char pad3[0xdc8 - 0x340];
    bitset_s0048_6910<60> mFlags;                          // +0xdc8

    bool IsLimbPart();                                                   // @ 0x435c80
    void SetFlag(int index, bool value);                                 // @ 0x435a10
    float GetRadius();                                                   // @ 0x43f250
    void RefreshLinks(cSPEditorBlock_s0048_6910* e);                                // @ 0x438700
    void RefreshLinked(cSPEditorBlock_s0048_6910* e);                               // @ 0x438a40
    void F_43f5b0(cSPVector3_s0048_6910* out, cSPVector3_s0048_6910 pos, cSPEditorLimbJoint_s0048_6910* invalid); // @ 0x43f5b0
};
}
namespace SP {
float GetExactSkinRadius(cSPEditorBlock_s0048_6910* block);                 // @ 0x4a5bd0
}
namespace SP {
cSPVector3_s0048_6910 GetSkinTip(cSPEditorBlock_s0048_6910* block);                    // @ 0x4a5d10
}
namespace SP {
int F_493640(cSPVector3_s0048_6910* pos, float f0, float fa, float fb, int i);  // @ 0x493640
}
namespace SP {
bool FUN_004974e0(cSPEditorBlock_s0048_6910* self, cSPVector3_s0048_6910 pos, cSPVector3_s0048_6910* out,
                  bool* flag, float f, int i);                   // @ 0x4974e0
}
namespace SP {
class cSPEditorLimbJoint_s0048_6910 { public:
    cSPEditorBlock_s0048_6910* mJointBlock;                // +0x00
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
cSPVector3_s0048_7850 Normalize(const Vector3T_s0048_7850& v);                     // @ 0x436ce0
cSPVector3_s0048_7850 Cross(const Vector3T_s0048_7850& a, const Vector3T_s0048_7850& b);      // @ 0x44e460
float Dot3(const Vector3T_s0048_7850& v);                               // @ 0x4885d0
extern cSPVector3_s0048_7850 DAT_015d5db8;                              // @ 0x15d5db8
extern cSPVector3_s0048_7850 DAT_015d5e00;                              // @ 0x15d5e00
template<class T> struct vector_s0048_7850 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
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
    cSPVector3_s0048_7850 GetUpVector(bool b);                     // @ 0x488100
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
    ~VectorBase_s0048_8600();                                           // @ 0x425990 (shared)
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
    cMatrix3Init(float, float, float, float, float, float, float, float, float);         // @ 0x432c50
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
    void Init(cSPEditorBlock_s0048_8600* block, bool isBase, bool b);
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
    Vector3T_s0048_9530(const Vector3T_s0048_9530& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s0048_9530 { Vector3T_s0048_9530 xAxis, yAxis, zAxis; };
struct RwVec3_s0048_9530 : Vector3T_s0048_9530 {
    RwVec3_s0048_9530(const Vector3T_s0048_9530& v);                                // @ 0x4098a0 (out-of-line copy ctor)
};
struct RwMat33 { Vector3T_s0048_9530 m[3];
    RwMat33() {}
    RwMat33(const RwMat33& o);                                // @ 0x41cb40 (out-of-line copy ctor)
    Vector3T_s0048_9530& operator[](int i) { return m[i]; }
};
struct cSPVector3_s0048_9530 : Vector3T_s0048_9530 {
    cSPVector3_s0048_9530() {}
    cSPVector3_s0048_9530(const Vector3T_s0048_9530& v) : Vector3T_s0048_9530(v) {}
    cSPVector3_s0048_9530& operator=(const Vector3T_s0048_9530& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s0048_9530 operator-(const Vector3T_s0048_9530& a, const Vector3T_s0048_9530& b);    // @ 0x41db10
Vector3T_s0048_9530 operator+(const Vector3T_s0048_9530& a, const Vector3T_s0048_9530& b);    // @ 0x41dc10
Vector3T_s0048_9530 operator-(const Vector3T_s0048_9530& v);                       // @ 0x422020
float VectorLength(const Vector3T_s0048_9530& v);                       // @ 0x40ae50
cSPVector3_s0048_9530 Mirror(const Vector3T_s0048_9530& v);                        // @ 0x4a8f40
cSPVector3_s0048_9530 normalized_safe(const Vector3T_s0048_9530& v);               // @ 0x449c20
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
    bool test(uint32_t i) const {
        if (i < N) return (mWord[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
};
namespace SP {
class cSPEditorBlock_s0048_9530;
}
namespace SP {
class cSPEditorLimbJoint_s0048_9530;
}
namespace SP {
class cSPEditorBlock_s0048_9530 { public:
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
    cSPEditorBlock_s0048_9530* mLink33c;                   // +0x33c
    char pad4[0x3f0 - 0x340];
    struct LinkData { char pad[0xc]; cSPVector3_s0048_9530 mPos; cSPVector3_s0048_9530& GetPos() { return mPos; } }* mLinkData;  // +0x3f0
    char pad4b[0xc0c - 0x3f4];
    vector_s0048_9530<void*> mVec0c0c;                     // +0xc0c
    char pad5[0xdc8 - 0xc20];
    bitset_s0048_9530<60> mFlags;                          // +0xdc8

    cSPVector3_s0048_9530& GetPosition() { return mPosition; }
    RwMat33& GetTorsoOrientation() { return mTorsoOrientation; }
    cSPEditorBlock_s0048_9530* GetLink() { return mLink33c; }
    LinkData* GetLinkData() { return mLinkData; }
    bool IsLimbPart();                          // @ 0x435c80
    int CalculateSymmetrySign();                // @ 0x44f240
};
}
namespace SP {
class cSPEditorLimbJoint_s0048_9530 { public:
    cSPEditorBlock_s0048_9530* mJointBlock;                // +0x00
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
    vector_s0048_9530<cSPEditorBlock_s0048_9530*> mPileList;          // +0x00
    cSPEditorBlock_s0048_9530* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint_s0048_9530* mBaseJoint;             // +0x18
    cSPEditorBlock_s0048_9530* mLastBone;                  // +0x1c
    cSPEditorBlock_s0048_9530* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*> mFeet;          // +0x2c
    vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*> mHands;         // +0x40

    void MirrorTargets(cSPEditorLimbJoint_s0048_9530* joint, vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*>* list);  // @ 0x489530
    void MirrorTargetsOffset(cSPEditorLimbJoint_s0048_9530* joint, float f);                      // @ 0x489640
    void RefreshTargets(vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*>* list, bool b);                    // @ 0x489710
    void RefreshBlockTargets(cSPEditorBlock_s0048_9530* block, bool b);                           // @ 0x4897b0
    void Rebuild(cSPEditorBlock_s0048_9530* block);                                               // @ 0x4898a0
    void CollectBlocks(cSPEditorBlock_s0048_9530* block);                                         // @ 0x489900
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
void RepinBlockToTorso(cSPEditorBlock_s0048_9530* b, cSPVector3_s0048_9530 pos, RwMat33 orient, int flag); // @ 0x49fbd0
}
namespace SP {
float FUN_00496760(cSPEditorBlock_s0048_9530* b, float f, int flag);               // @ 0x496760
}
namespace SP {
RwMat33 FUN_004a25f0(RwMat33 m, int sign);                              // @ 0x4a25f0
}
namespace SP {
RwMat33 MatrixFromAxes2(const Vector3T_s0048_9530& a, const Vector3T_s0048_9530& b);          // @ 0x4a89e0
}
namespace SP {
void FUN_0049d1f0(cSPEditorBlock_s0048_9530* block, float x, int a, int b);        // @ 0x49d1f0
}
namespace SP {
void FUN_004961d0(cSPEditorBlock_s0048_9530* block, cSPEditorLimbStructure_s0048_9530* self); // @ 0x4961d0
}
namespace SP {
bool FixJoint(cSPEditorLimbJoint_s0048_9530* joint);                               // @ 0x48afc0
}
namespace SP {
cSPEditorBlock_s0048_9530* FUN_004a9a00(cSPEditorBlock_s0048_9530* block, bool b);            // @ 0x4a9a00
}
namespace SP {
cSPEditorBlock_s0048_9530* GetFirstFootBlock(cSPEditorBlock_s0048_9530* block);               // @ 0x4a9840
}
namespace SP {
cSPEditorBlock_s0048_9530* FUN_004a9920(cSPEditorBlock_s0048_9530* block);                    // @ 0x4a9920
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
struct Matrix33T_s0048_a4e0 {                              // rw::math::fpu::Matrix33Template<float,0>
    Vector3T_s0048_a4e0 xAxis, yAxis, zAxis;
};
struct cSPVector3_s0048_a4e0 : Vector3T_s0048_a4e0 {
    cSPVector3_s0048_a4e0() {}
    cSPVector3_s0048_a4e0(const cSPVector3_s0048_a4e0& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0048_a4e0(const Vector3T_s0048_a4e0& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3_s0048_a4e0& operator=(const Vector3T_s0048_a4e0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s0048_a4e0 operator*(const Vector3T_s0048_a4e0& v, const Matrix33T_s0048_a4e0& m);   // @ 0x41daf0
Vector3T_s0048_a4e0 operator-(const Vector3T_s0048_a4e0& v);                       // @ 0x422020
Vector3T_s0048_a4e0 operator+(const Vector3T_s0048_a4e0& a, const Vector3T_s0048_a4e0& b);    // @ 0x41dc10
float VectorLength(const Vector3T_s0048_a4e0& v);                       // @ 0x40ae50
inline float Abs_s0048_a4e0(float x) { float r = (float)::fabs((double)x); return r; }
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
    ~VectorBase_s0048_a4e0();                                           // @ 0x425990 (shared)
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
    void SetModelBasedOnSymmetrySign(int sign, bool a, bool b, bool c, int d);   // @ 0x439110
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
Vector3T_s0048_a4e0 operator-(const Vector3T_s0048_a4e0& a, const Vector3T_s0048_a4e0& b);                 // @ 0x41db10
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
cSPVector3_s0048_a4e0 Normalize(const Vector3T_s0048_a4e0& v);                                  // @ 0x436ce0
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
extern void* EASTL_Allocate(void* alloc, int size, int align, int flags); // 0x42dee0
extern void  FreeRawBlock(void* p);                       // 0xf47380
struct V3_s004a_a760 {  // copy ctor 0x4098a0
    float x, y, z;
    V3_s004a_a760(const V3_s004a_a760& src);
};
struct cSPMatrix3_s004a_a760 {
    float m[9];
    void Assign(const cSPMatrix3_s004a_a760& src);                     // 0x41cb40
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
struct DequeBase {
    void* map;        // +0x0
    uint32_t mapSize; // +0x4
    DequeIt begin_;   // +0x8
    DequeIt end_;     // +0x18
    uint32_t alloc[8];// +0x28 allocator storage
    void* AllocNode();                    // 0x4ab320
    void  DequeAlloc(unsigned int n);     // 0x4ab350
    void  ReallocNodeMap(unsigned int n, int flag);  // 0x503470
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

// ---- items of slice s004ab690 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                                         // 0x01667bac
struct Vector3T_s004a_b690 {                                                        // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s004a_b690() {}
    Vector3T_s004a_b690(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3T_s004a_b690(const Vector3T_s004a_b690& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cSPVector3_s004a_b690 : Vector3T_s004a_b690 {
    cSPVector3_s004a_b690() {}
    cSPVector3_s004a_b690(float ax, float ay, float az) : Vector3T_s004a_b690(ax, ay, az) {}
    cSPVector3_s004a_b690& operator=(const Vector3T_s004a_b690& v) { Vector3T_s004a_b690::operator=(v); return *this; }
};
cSPVector3_s004a_b690 operator-(const Vector3T_s004a_b690& a, const Vector3T_s004a_b690& b);              // 0x0041db10
cSPVector3_s004a_b690 operator*(const Vector3T_s004a_b690& a, const float& s);                 // 0x0041dca0
cSPVector3_s004a_b690 operator/(const Vector3T_s004a_b690& a, const float& s);                 // 0x00453880
cSPVector3_s004a_b690& operator+=(cSPVector3_s004a_b690& a, const cSPVector3_s004a_b690& b);             // 0x0041ddb0
float VectorLength(const Vector3T_s004a_b690& v);                                   // 0x0040ae50
Vector3T_s004a_b690 ProjectOffAxis(const Vector3T_s004a_b690& v, const Vector3T_s004a_b690& n);          // 0x004909d0
cSPVector3_s004a_b690 ProjectOffAxis(const cSPVector3_s004a_b690& v, const cSPVector3_s004a_b690& n);
extern const cSPVector3_s004a_b690 kZeroVec;                                        // 0x015d6a28
struct cSPBoundingBox_s004a_b690 {
    cSPVector3_s004a_b690 mMin;
    cSPVector3_s004a_b690 mMax;
    cSPVector3_s004a_b690 GetCorner(uint32_t mask) const;                           // 0x0043f290
};
struct cSPColorRGB_s004a_b690 : Vector3T_s004a_b690 {                                          // user-provided empty ctor
    cSPColorRGB_s004a_b690() {}
};
namespace eastl {
struct sp_vector_allocator_s004a_b690 {
    sp_vector_allocator_s004a_b690() {}
    sp_vector_allocator_s004a_b690(const sp_vector_allocator_s004a_b690&);                     // 0x00429360
};
}
namespace eastl {
template <typename T, typename A = sp_vector_allocator_s004a_b690>
struct basic_string_s004a_b690 {
    T* mpBegin;                                                          // +0x00
    T* mpEnd;                                                            // +0x04
    T* mpCapacity;                                                       // +0x08
    A mAllocator;                                                        // +0x0c
    basic_string_s004a_b690() : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
}
namespace eastl {
template <typename T, typename A = sp_vector_allocator_s004a_b690>
struct vector_s004a_b690 {
    T* mpBegin;                                                          // +0x00
    T* mpEnd;                                                            // +0x04
    T* mpCapacity;                                                       // +0x08
    A mAllocator;                                                        // +0x0c
    unsigned char mAllocatorPad[8 - sizeof(A)];
    vector_s004a_b690(const A& a = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int n) { return mpBegin[n]; }
};
}
struct BBoxVector {
    void* mpBegin;                                                       // +0x00
    void* mpEnd;                                                         // +0x04
    void* mpCapacity;                                                    // +0x08
    unsigned char mAllocatorPad[8];
    BBoxVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
};
namespace EA {
namespace ResourceMan {
struct Key_s004a_b690 {
    unsigned int mInstance;                                              // +0x00
    unsigned int mType;                                                  // +0x04
    unsigned int mGroup;                                                 // +0x08
    Key_s004a_b690() { mInstance = 0; mType = 0; mGroup = 0; }
};
}
}
namespace EA {
template <typename T>
class RefCountTemplate_s004a_b690 {
 public:
    T mCount;
    RefCountTemplate_s004a_b690() : mCount(0) {}
    virtual ~RefCountTemplate_s004a_b690();
};
}
namespace EA {
template <class T> struct AutoRefCount_s004a_b690 {
    T* mpObject;
    AutoRefCount_s004a_b690() { mpObject = 0; if (mpObject != 0) mpObject->AddRef(); }
    operator T*() const { return mpObject; }
};
}
namespace SP {
class cSPEditorModel_s004a_b690;
}
namespace SP {
class cSPEditorPhysicsWorld_s004a_b690 {
 public:
    void* mpVtbl;                                                        // +0x00
    int mRefCount;                                                       // +0x04
    void AddRef() { int c = mRefCount + 1; mRefCount = mRefCount + 1; (void)c; }
};
}
namespace SP {
class cSPEditorBlock_s004a_b690 {
 public:
    char pad0[0x48];
    Vector3T_s004a_b690 mPosition;                                                  // +0x48
    char pad1[0x33c - 0x54];
    cSPEditorBlock_s004a_b690* mLink33c;                                            // +0x33c
    char pad2[0x3e0 - 0x340];
    cSPEditorBlock_s004a_b690* mPartner;                                            // +0x3e0
    char pad3[0xdc8 - 0x3e4];
    uint32_t mFlags[4];                                                  // +0xdc8

    bool IsFlagSet(unsigned int index)
    {
        bool result;
        uint32_t flag;
        if (index < 0x3c) { flag = mFlags[index / 32]; result = (flag & (1u << (index % 32))) != 0; }
        else { result = false; }
        return result;
    }
    const Vector3T_s004a_b690& GetPosition() { return mPosition; }
    cSPEditorBlock_s004a_b690* GetPartner() { return mPartner; }
    void sub_435be0(cSPEditorModel_s004a_b690* model);                              // 0x00435be0 (thiscall on the block, one stack arg)
    void sub_449ed0();                                                   // 0x00449ed0
    bool IsInChain(cSPEditorBlock_s004a_b690* other);                               // 0x0044a9a0
    cSPBoundingBox_s004a_b690 GetBBox(int type, bool a, bool b);                    // 0x0044ae00
};
}
namespace SP {
template <class T> struct BlockRef_s004a_b690 {
    T* mpObject;
    BlockRef_s004a_b690() {}
    BlockRef_s004a_b690(T* p) : mpObject(p) {}
    operator T*() const { return mpObject; }
};
}
namespace SP {
struct EditorBlockList {                                                 // the block vector object embedded at model+0x18
    void sub_4541f0(void* slot);                                         // 0x004541f0 (thiscall on the vector, one stack arg)
};
}
namespace SP {
struct cSPEditorBlockVtbl {
    virtual void vfn0();
    virtual void vfn1();                                                 // +0x04
    virtual void vfn2();                                                 // +0x08
};
}
namespace SP {
class cISPEditorNameProvider_s004a_b690 {
 public:
    cISPEditorNameProvider_s004a_b690() {}
    virtual void SetName(wchar_t const*);
    virtual wchar_t const* GetName() const;
    virtual void SetDescription(wchar_t const*);
    virtual wchar_t const* GetDescription() const;
    virtual void slot4();
    virtual void slot5();
    virtual ~cISPEditorNameProvider_s004a_b690();
};
}
namespace SP {
class cSPEditorModel_s004a_b690 : public cISPEditorNameProvider_s004a_b690, public EA::RefCountTemplate_s004a_b690<int> {
 public:
    cSPEditorModel_s004a_b690();                                                    // 0x004ab690
    void ModelTeardown();                                                // 0x004aba00
    void AddBlock(cSPEditorBlock_s004a_b690* block, bool flag);                     // 0x004abaf0
    cSPVector3_s004a_b690 GetNearestBlockPointToPoint(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock,
                                           bool usePositions, bool flatten, cSPVector3_s004a_b690 axis); // 0x004abbc0
    cSPVector3_s004a_b690 GetBestBlockPointBasedOnDistance(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock, cSPVector3_s004a_b690 axis,
                                                bool findNearest, bool usePositions, bool flatten, bool useChain); // 0x004abc50
    cSPEditorBlock_s004a_b690* FindNearestFlag7Block(cSPVector3_s004a_b690 point);              // 0x004ac480
    void sub_4adfc0(int v);                                             // 0x004adfc0 (thiscall on the model, one stack arg)

    EA::ResourceMan::Key_s004a_b690 mKey;                                           // +0x0c
    eastl::vector_s004a_b690<EA::AutoRefCount_s004a_b690<cSPEditorBlock_s004a_b690>, eastl::sp_vector_allocator_s004a_b690> mBlockList; // +0x18
    bool mbAllBlocksLoaded;                                              // +0x2c
    EA::AutoRefCount_s004a_b690<cSPEditorPhysicsWorld_s004a_b690> mPhysicsWorld;               // +0x30
    bool mUseDynamics;                                                   // +0x34
    float mBounds;                                                       // +0x38
    float mFeetBounds;                                                   // +0x3c
    float mMinHeight;                                                    // +0x40
    float mMaxHeight;                                                    // +0x44
    float mMinimumLeglessCreatureHeight;                                 // +0x48
    bool mShowHiddenHandles;                                             // +0x4c
    bool mShowBoneLengthHandles;                                         // +0x4d
    bool mUseBoundsForDelete;                                            // +0x4e
    bool mUsingSymmetry;                                                 // +0x4f
    bool mSkinNeedsUpdating;                                             // +0x50
    bool mChanged;                                                       // +0x51
    unsigned int mModelTranslationOptions;                               // +0x54
    int mModelType;                                                      // +0x58
    eastl::basic_string_s004a_b690<wchar_t> mName;                                  // +0x5c
    eastl::basic_string_s004a_b690<wchar_t> mDescription;                           // +0x6c
    eastl::basic_string_s004a_b690<wchar_t> mCleanName;                             // +0x7c
    unsigned int mSkinEffects[3];                                        // +0x8c
    unsigned int mSkinEffectSeeds[3];                                    // +0x98
    cSPColorRGB_s004a_b690 mSkinColors[3];                                          // +0xa4
    BBoxVector mBBoxesOverride;                                          // +0xc8
};
}
// ---- items of slice s004ab690 end

// ---- items of slice s004ac610 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3T_s004a_c610 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s004a_c610() {}
    Vector3T_s004a_c610(const Vector3T_s004a_c610& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T_s004a_c610 {                              // rw::math::fpu::Matrix33Template<float,0>
    Vector3T_s004a_c610 xAxis, yAxis, zAxis;
};
Vector3T_s004a_c610 operator*(const Vector3T_s004a_c610& v, const Matrix33T_s004a_c610& m);   // @ 0x41daf0
Vector3T_s004a_c610 operator-(const Vector3T_s004a_c610& v);                       // @ 0x422020
Vector3T_s004a_c610 operator+(const Vector3T_s004a_c610& a, const Vector3T_s004a_c610& b);    // @ 0x41dc10
template<class T> struct AutoRefCount_s004a_c610 {
    T* mpObject;
    ~AutoRefCount_s004a_c610() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct CtorSlots_s004a_c610 { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct AutoRefCount_s004a_c610;
template<class T> struct CtorSlots_s004a_c610<AutoRefCount_s004a_c610<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase_s004a_c610 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase_s004a_c610() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots_s004a_c610<T>::Reserve(); }
    ~VectorBase_s004a_c610();                                           // @ 0x425990 (shared)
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
    AutoRefCount_s004a_c610<cSPEditorBlock_s004a_c610> mParentBlock;  // +0x33c
    vector_s004a_c610<AutoRefCount_s004a_c610<cSPEditorBlock_s004a_c610> > mSymmetricBlocks;   // +0x340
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
    bool IsAnimating(bool b);                                // @ 0x43e8d0
    bool IsPlaying();                                        // @ 0x43e920
    void StopAnimation();                                    // @ 0x43e9c0
    void ResetAnimation(bool b);                             // @ 0x43ea40
    void SetModelFlags(int flags);                           // @ 0x44b7b0
    void SetPhysicsGroup(int group);                         // @ 0x451e20
    void SetIndex(int index);                                // @ 0x451e50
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
    vector_s004a_c610<AutoRefCount_s004a_c610<cSPEditorBlock_s004a_c610> > mBlockList;        // +0x18
    bool mbAllBlocksLoaded;                     // +0x2c
    AutoRefCountP<cSPEditorPhysicsWorld_s004a_c610> mPhysicsWorld;      // +0x30
    char pad1[0x50 - 0x34];
    bool mSkinNeedsUpdating;                    // +0x50

    cSPEditorBlock_s004a_c610* GetRootSpine();
    cSPEditorBlock_s004a_c610* GetUnmatchedSpine();
    void RemoveBlock(cSPEditorBlock_s004a_c610* block, bool recursive, bool notify);
    bool DeleteBlock(cSPEditorBlock_s004a_c610* block, bool recursive);
    cSPEditorBlock_s004a_c610* GetBlock(uint32_t index);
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
struct Vector3T_s0048_c0f0 {
    float x, y, z;
    Vector3T_s0048_c0f0() {}
    Vector3T_s0048_c0f0(const Vector3T_s0048_c0f0& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s0048_c0f0 : Vector3T_s0048_c0f0 {
    cSPVector3_s0048_c0f0() {}
    cSPVector3_s0048_c0f0(const Vector3T_s0048_c0f0& v) : Vector3T_s0048_c0f0(v) {}
    cSPVector3_s0048_c0f0& operator=(const Vector3T_s0048_c0f0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct cSPBoundingBox_s0048_c0f0 { cSPVector3_s0048_c0f0 mMin, mMax; };
Vector3T_s0048_c0f0 operator+(const Vector3T_s0048_c0f0& a, const Vector3T_s0048_c0f0& b);    // @ 0x41dc10
Vector3T_s0048_c0f0 operator-(const Vector3T_s0048_c0f0& v);                       // @ 0x422020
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
    bool test(uint32_t i) const {
        if (i < N) return (mWord[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
};
namespace SP {
 class cSPEditorLimbJoint_s0048_c0f0; 
}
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
    cSPVector3_s0048_c0f0 mPosition;                       // +0x48
    char pad1[0x33c - 0x54];
    cSPEditorBlock_s0048_c0f0* mLink33c;                   // +0x33c
    vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*> mSymmetricBlocks;   // +0x340
    char pad3[0xdc8 - 0x354];
    bitset_s0048_c0f0<60> mFlags;                          // +0xdc8

    cSPVector3_s0048_c0f0 F_43e080();                      // @ 0x43e080
    void GetBBox(cSPBoundingBox_s0048_c0f0* out, int a, int b, int c); // @ 0x44ae00
    bool F_4513e0();                            // @ 0x4513e0
    cSPVector3_s0048_c0f0* F_4513a0(cSPVector3_s0048_c0f0* out);      // @ 0x4513a0
    bool F_44c030();                            // @ 0x44c030
};
}
namespace SP {
class cSPEditorLimbJoint_s0048_c0f0 { public:
    cSPEditorBlock_s0048_c0f0* mJointBlock;                // +0x00
    cSPEditorLimbJoint_s0048_c0f0* mUpperJoint;            // +0x04
    vector_s0048_c0f0<cSPEditorLimbJoint_s0048_c0f0*> mLowerJoints;   // +0x08
    cSPVector3_s0048_c0f0 mTargetPosition;                 // +0x1c
    cSPVector3_s0048_c0f0 mOriginalPosition;               // +0x28
    cSPVector3_s0048_c0f0 mPositionAtCreation;             // +0x34
    char pad40[0x64 - 0x40];                    // +0x40
    int mJointType;                             // +0x64
    char pad68[0x6c - 0x68];                    // +0x68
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
    void GetLimbOriginalPosition(cSPVector3_s0048_c0f0* out);   // @ 0x48c610
};
}
namespace SP {
void* EA_alloc(unsigned size, const char* name, int a, int b, int c, int d); // @ 0xf473a0
}
namespace SP {
extern const char kEditorAllocName[];                           // @ 0x13eb430
}
namespace SP {
struct VAlloc {};
}
namespace SP {
struct VSet { char pad[0x14]; VSet(const VAlloc& a); };          // @ 0x540470
}
namespace SP {
cSPEditorBlock_s0048_c0f0* GetFirstFootBlock(cSPEditorBlock_s0048_c0f0* block);       // @ 0x4a9840
}
namespace SP {
cSPEditorBlock_s0048_c0f0* FUN_004a9920(cSPEditorBlock_s0048_c0f0* block);            // @ 0x4a9920
}
namespace SP {
void FUN_004956b0(cSPEditorBlock_s0048_c0f0* block, vector_s0048_c0f0<cSPEditorBlock_s0048_c0f0*>* list); // @ 0x4956b0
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
    cSPMatrix3_s0048_0e90(const cSPMatrix3_s0048_0e90& o);                         // @ 0x41cb40 (out of line)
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
extern const Vector3T_s0048_0e90 kZeroVector_s0048_0e90;                           // @ 0x15d4fd8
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
    void Reset()
    {
        *(Matrix33T_s0048_0e90*)&mRotation = cSPMatrix3_s0048_0e90::kIdentity;
        mScale = 1.0f;
        mTranslation = kZeroVector_s0048_0e90;
        mFlags = 0;
        mModificationCount = 0;
    }
};
template<class T> struct AutoRefCount_s0048_0e90 {
    T* mpObject;
    AutoRefCount_s0048_0e90(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s0048_0e90(const AutoRefCount_s0048_0e90& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0048_0e90() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    AutoRefCount_s0048_0e90& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    AutoRefCount_s0048_0e90* ReleaseAndGetAddressOf()
    {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return this;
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
                             AutoRefCount_s0048_0e90<cIModelTriangle_s0048_0e90>* triangle, bool useHull);  // 0x114
};
}
namespace SP {
class cSPEditorBlock_s0048_0e90 { public:
    PV_s0048_0e90(0)
    virtual int AddRef();                                                       // 0x04
    virtual int Release();                                                      // 0x08
    char pad04[0x10 - 0x04];
    AutoRefCount_s0048_0e90<cMWModel_s0048_0e90> mModel;              // +0x10
    char pad14[0x18 - 0x14];
    AutoRefCount_s0048_0e90<cIModelWorld_s0048_0e90> mModelWorld;     // +0x18
    cMWModel_s0048_0e90* GetModel() const { return mModel; }
    cIModelWorld_s0048_0e90* GetModelWorld() const { return mModelWorld; }
    cSPBoundingBox_s0048_0e90 GetBBox(int type, bool a, bool b);                           // @ 0x44ae00
    cSPTransform_s0048_0e90 GetGeometryTransform() const;                                  // @ 0x4363d0
};
}
namespace SP {
typedef eastl::vector_s0048_0e90<AutoRefCount_s0048_0e90<cSPEditorBlock_s0048_0e90>, eastl::sp_vector_allocator_s0048_0e90> BlockVector_s0048_0e90;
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
inline bool IsNaN_s0048_0e90(float f) { return (*(uint32_t*)&f & 0x7fffffff) > 0x7f800000; }
}
namespace SP {
inline bool IsNAN_s0048_0e90(const cSPVector3_s0048_0e90& v) { return IsNaN_s0048_0e90(v.x) || IsNaN_s0048_0e90(v.y) || IsNaN_s0048_0e90(v.z); }  // @ 0x481f00
}
namespace SP {
extern int kMaxPickAttempts;                                                    // @ 0x150c4d0
}
namespace SP {
class cSPEditorTrianglePinningInfo_s0048_0e90 { public:
    cSPEditorBlock_s0048_0e90* mTriangleOwner;             // +0x188
    AutoRefCount_s0048_0e90<cIModelTriangle_s0048_0e90> mTriangle;    // +0x18c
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
    Recorder* r = GetRecorder();
    if (r) {
        r->Begin(0x3475376);
        r->WriteInt(0x3475385, a);
        r->WriteInt(0x34753A7, b);
        r->WriteFloat(0x34753AA, c);
        r->WriteInt(0x34753AD, d);
        r->End();
    }
}

// @ 0x004364a0
Vector3_s0043_64a0* DirectionController_s0043_64a0::ComputeDirection(Vector3_s0043_64a0* out)
{
    TargetObject_s0043_64a0* tgt = target;
    if (!tgt) {
        out->Vector3_s0043_64a0::Vector3_s0043_64a0(kMinusOne, kMinusOne, kMinusOne);
        return out;
    }
    OrientationSource_s0043_64a0* src;
    if (basis->holder && (src = basis->source) != 0) {
        Frame_s0043_64a0 frame;
        frame.extra = basis->holder->GetExtra();
        basis->source->GetBasis((Matrix3_s0043_64a0*)frame.rows);
        uint32_t held[14];
        Matrix_Store(basis->holder->GetMatrix(held), (Matrix3_s0043_64a0*)frame.rows);

        Vector3_s0043_64a0 r0 = frame.rows[0];
        Vector3_s0043_64a0 r1 = frame.rows[1];
        Vector3_s0043_64a0 r2 = frame.rows[2];

        RotateResult_s0043_64a0 rot = Rotate(r0, r1, r2);
        Vector3_s0043_64a0 comb = Combine(r0, r1, r2, position);
        float sum = comb.x + comb.y + comb.z;
        if (kOne < sum) {
            Vector3_s0043_64a0 third0(kThird, kThird, kThird);
            Vector3_s0043_64a0 third1(kThird, kThird, kThird);
            Vector3_s0043_64a0 third2(kThird, kThird, kThird);
            Vector3_s0043_64a0 t0, t1, t2, s1, s2, s3, s4;
            Vector3_s0043_64a0 avg = *Vector3_Add(&s4,
                              Vector3_Add(&s3, Vector3_Mul(&t2, &r0, &third2),
                                               Vector3_Mul(&t1, &r2, &third1)),
                              Vector3_Mul(&t0, &r1, &third0));
            Vector3_s0043_64a0 tmp;
            Vector3_s0043_64a0 toTarget = *Vector3_Sub(&tmp, &avg, Vector3_Add(&s1, &position, &rot.second));
            if (toTarget.x * rot.second.x + toTarget.y * rot.second.y + toTarget.z * rot.second.z == kZero)
                toTarget = *Vector3_Sub(&s2, &target->position, &position);
            Matrix3_s0043_64a0 axisM, localM;
            Vector3_s0043_64a0 nrm, res;
            *out = *Vector3_Combine2(&res, Vector3_Normalize(&nrm, &toTarget),
                                     Vector3_ToLocal(&localM, target->GetAxis(&axisM)));
            return out;
        }
        Vector3_s0043_64a0 neg;
        *out = *Vector3_Negate(&neg, &rot.second);
        return out;
    }
    Vector3_s0043_64a0 tmp, local, nrm, d;
    Matrix3_s0043_64a0 axisM, localM;
    d = *Vector3_Sub(&tmp, &target->position, &position);
    d = *Vector3_Combine2(&nrm, Vector3_Normalize(&local, &d),
                          Vector3_ToLocal(&localM, target->GetAxis(&axisM)));
    out->CopyCtor(&d);
    return out;
}

// @ 0x00436ca0
Vector3_s0043_64a0::Vector3_s0043_64a0(float ax, float ay, float az) throw()
{
    x = ax;
    y = ay;
    z = az;
}

// @ 0x00436ce0
Vector3_s0043_64a0* Vector3_Normalize(Vector3_s0043_64a0* out, const Vector3_s0043_64a0* v)
{
    float lenSq = v->x * v->x + v->y * v->y + v->z * v->z;
    float len = sqrtf(lenSq);
    *out = Vector3_Div(*v, len);
    return out;
}

// @ 0x00436d80
void SceneObject::SnapToAnchor(Anchor* anchor, Vector3_s0043_6d80 offset)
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
void SceneObject::MoveTo(int id, Vector3_s0043_6d80 a, Vector3_s0043_6d80 b, bool flag)
{
    if (GetModel() && id > -1) {
        ModelPair r;
        r.b = GetB();
        r.a = GetA();
        if (physics->Check(GetModel(), id, flag)) {
            Reposition(Fn4511f0(), a, b, true);
        }
    }
}

// @ 0x00437400
void SceneObject_s0043_7400::SyncTransform(bool p)
{
    bool locked = flags.test(12) && flags.test(31);
    if (!locked && anchor->Ref() && Target() && !Target()->flags.test(10)) {
        Matrix3_s0043_7400 m;
        Vector3_s0043_7400 v;
        anchor->Compute(&v, &m);
        if (flags.test(0)) {
            Vector3_s0043_7400 neg;
            m = BuildMatrix(this, *Vector3_Negate(&neg, &m.Row(1)));
        }
        int id = GetId();
        bool flag = false;
        if (id != -2) {
            ApplyTarget(Target(), v, m, &v, &m, id);
            flag = true;
        }
        Matrix3_s0043_7400 m2 = m;
        bool r = Check(this, &v, &m, v, 0, 0);
        flag = r || flag;
        if (p) {
            Finish(this, v, m, 0);
        } else {
            Apply1(&m, 0);
            Apply2(&v, 0);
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
bool Tracker_s0043_7b00::Place(Vector3_s0043_7b00 a, Vector3_s0043_7b00 b)
{
    int hitId;
    Vector3_s0043_7b00 position;
    Vector3_s0043_7b00 nrm;
    Vector3_s0043_7b00 offset = Vector3_s0043_7b00(b - a * +kScale10);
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
                int queryMode = (GetKind() != 0x9183dc9b) * 2 + 2;
                owner = Raycast(&query, offset, a, &position, &nrm, &hitId, &hitFlag, 0);
                if (owner) {
                    if (owner != GetEntity())
                        owner->Attach(this);
                    if (mTarget->Check(GetEntity(), hitId, hitFlag)) {
                        ApplyHit(mTarget->GetId(), position, a, false);
                        SetOffsetB(b, false);
                        ok = true;
                    }
                }
                GetEntity()->GetModel()->SetFlag(restore);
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
int DefaultRefCounted_s0045_3250::Release()
{
    int rc = mnRefCount - 1;
    mnRefCount = mnRefCount - 1;
    if (rc != 0) return rc;
    mnRefCount = 1;
    delete this;
    return 0;
}

// @ 0x00453880
Vector3_s0045_3250 operator/(const Vector3_s0045_3250& v, const float& s)
{
    float inv = 1.0f / s;
    Vector3_s0045_3250 r(v.x * inv, v.y * inv, v.z * inv);
    return r;
}

// @ 0x004809c0
void SP::cSPEditorHandleDeform_s0048_0320::SetPickOffset(float offset)
{
    cSPBoundingBox_s0048_0320 bounds = mBlock->GetBBox(1, false, false);   // 0x0044ae00

    cSPTransform_s0048_0320 transform;                                     // 0x00409930
    transform.mRotation = kIdentityMatrix;                      // 0x015d4ea8
    transform.mScale = 1.0f;
    transform.mTranslation = kZeroVector_s0048_0320;                       // 0x015d4fd8
    transform.mFlags = 0;
    transform.mModificationCount = 0;
    bounds.TransformBy(transform);                              // 0x00409dd0

    Vector3_s0048_0320 center;
    bounds.GetCenter(center);                                   // 0x00409b90

    Vector3_s0048_0320 target = center - mPickOrigin;                      // 0x0041db10
    Vector3_s0048_0320 dir = Normalize(target);                            // 0x00436ce0

    Vector3_s0048_0320 scaled;
    // The first alignment test is an inline dot the original folds into the compare; the
    // second goes through the shared Dot3 helper.
    if (AbsF(mPickDirection.x * dir.x + mPickDirection.y * dir.y + mPickDirection.z * dir.z) > 0.999f) {
        Vector3Copyable adjusted(dir);                          // 0x004098a0
        adjusted[0] += offset * 5.0f;
        adjusted.Vec() = Normalize(adjusted.Vec());
        if (AbsF(Dot3(mPickDirection, adjusted)) > 0.999f) {    // 0x00455cc0
            adjusted.Vec() = dir;
            adjusted[1] += offset * 5.0f;
            adjusted.Vec() = Normalize(adjusted.Vec());
        }
        Vector3Copyable s1(adjusted * offset);                  // 0x0041dca0, 0x004098a0
        scaled = s1;
    } else {
        Vector3Copyable s2(dir * offset);                       // 0x0041dca0, 0x004098a0
        scaled = s2;
    }

    Vector3Copyable sum(mPickDirection + scaled);               // 0x0041dc10, 0x004098a0
    mPickDirection = Normalize(sum);
}

// @ 0x00480cf0
void SP::cSPEditorHandleDeform_s0048_0320::SetPickData()
{
    cSPTransform_s0048_0320 local = mBlock->GetLocalTransform();           // 0x00436380

    Vector3_s0048_0320 diff = mData.mStartPt - mData.mEndPt;                // 0x0041db10
    Vector3_s0048_0320 dir = Normalize(diff);                              // 0x00436ce0
    mPickDirection = dir;

    Vector3_s0048_0320 scaled = 5.0f * mPickDirection;                     // 0x0041de40
    mPickOrigin = mData.mEndPt - scaled;                        // 0x0041db10

    mHandleStartLocal = mData.mStartPt;
    mBlockPickReference = mData.mEndPt;

    SetPickOffset(0.01f);                                       // 0x004809c0
    mSetPickData = true;
}

// @ 0x00480e90
namespace SP {
bool cSPEditorHandleDeform_s0048_0e90::RecordHandlePosition(bool pickGeometry)
{
    cSPTransform_s0048_0e90 oldTransform(mBlock->GetModel()->mTransform);
    ScratchSlots<1>();
    mBlock->GetModel()->mTransform.Reset();
    SetPickData();

    int pickTriangleIndex = -1;
    bool hitHull = false;
    if (IsNAN_s0048_0e90(mPickDirection) || mPickDirection.SquaredLength() < 0.9f)
        pickGeometry = false;

    cIModelWorld_s0048_0e90* modelWorld = mBlock->GetModelWorld();
    cMWModel_s0048_0e90* modelPtr = mBlock->GetModel();
    cSPVector3_s0048_0e90 contactPoint;
    if (pickGeometry) {
        BlockVector_s0048_0e90 pickList;
        pickList.push_back(AutoRefCount_s0048_0e90<cSPEditorBlock_s0048_0e90>(mBlock));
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
            modelWorld->GetTriangle(modelPtr, pickTriangleIndex, mTriangleInfo.mTriangle.ReleaseAndGetAddressOf(),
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
cSPVector3_s0048_5b90* RotationRing::ComputeDistance(cSPVector3_s0048_5b90* out)
{
    cSPEditorModel_s0048_5b90* model = mBlock->mEditorModel;
    float dist = model->FUN_004adb00();
    if (mBlock->mFlags.test(11) || mBlock->mFlags.test(20)) {
        dist = mBlock->FUN_0043f250() * 1.2f + model->FUN_004adb00();
    } else {
        cSPVector3_s0048_5b90 pos(mBlock->mPosition);
        cSPBoundingBox_s0048_5b90 bb = mBlock->GetBBox(false, false, false);
        cSPVector3_s0048_5b90 bbox;
        bbox.x = bb.mMin.x;
        bbox.y = bb.mMin.y;
        bbox.z = bb.mMin.z;
        cSPVector3_s0048_5b90 d = pos - bbox;
        dist = d[2];
        if (mBlock->mFlags.test(44)) {
            cSPBoundingBox_s0048_5b90 bb2 = mBlock->GetBBox(true, false, false);
            dist = fabsf_s0048_5b90(bb2.mMin[1]) * 0.8f;
        }
    }
    cSPVector3_s0048_5b90 result;
    result.x = mField1c.x;
    result.y = mField1c.y;
    result.z = mField1c.z;
    result[2] = dist;
    out->x = result.x;
    out->y = result.y;
    out->z = result.z;
    return out;
}

// @ 0x00485eb0
float RotationRing::ComputeBoundingRadius()
{
    if (mBlock->mFlags.test(45)) {
        cSPBoundingBox_s0048_5b90 bb = mBlock->GetBBox(true, false, false);
        Transform_s0048_5b90 t;
        t.mPos = mField1c;
        t.mFlags |= 4;
        t.mVersion = (unsigned short)(t.mVersion + 1);
        t.mRot = *(Mat33*)((char*)mBlock + 0x60);
        t.mFlags |= 2;
        t.mVersion = (unsigned short)(t.mVersion + 1);
        bb.TransformBy(t);
        return bb.mMin[2];
    } else {
        cSPBoundingBox_s0048_5b90 bb = mBlock->GetBBox(true, false, false);
        Transform_s0048_5b90 t;
        t.mPos = mField1c;
        t.mFlags |= 4;
        t.mVersion = (unsigned short)(t.mVersion + 1);
        t.mRot = FUN_00488600(0);
        t.mFlags |= 2;
        t.mVersion = (unsigned short)(t.mVersion + 1);
        bb.TransformBy(t);
        return bb.mMin[2];
    }
}

// @ 0x004860b0
void RotationRing::UpdateBig(float rA, float rB)
{
    cSPEditorBlock_s0048_5b90* blockA = mBlock;
    cSPEditorBlock_s0048_5b90* blockB = mHandles[0]->mBlock;
    cSPVector3_s0048_5b90 a(blockA->mPosition);
    cSPVector3_s0048_5b90 b(blockB->mPosition);
    float radA = blockA->GetRadius();
    float radB = blockB->GetRadius();
    cSPVector3_s0048_5b90 ab(b - a);
    float dist = VectorLength(ab) + 1e-12f;
    cSPVector3_s0048_5b90 u(ab / dist);

    vector_s0048_5b90<AutoRefCount_s0048_5b90<cSPEditorBlock_s0048_5b90> >* list = &blockA->mSymmetricBlocks;
    int n = list->size();
    for (int i = 0; i < n; i++) {
        cSPEditorBlock_s0048_5b90* m = (*list)[i];
        if (m->mSkin != 0)
            continue;
        cSPVector3_s0048_5b90 p(m->mPosition);
        cSPVector3_s0048_5b90 result((const Vector3T_s0048_5b90&)p);
        cSPVector3_s0048_5b90 pa(p - a);
        float lenA = VectorLength(pa);
        cSPVector3_s0048_5b90 pb(p - b);
        float lenB = VectorLength(pb);
        cSPVector3_s0048_5b90 q(p - a);
        float t = Dot_s0048_5b90(u, q);
        cSPVector3_s0048_5b90 w(t * u);
        float s = Dot_s0048_5b90(u, normalized_safe(w));
        if (s < 0.0f) {
            cSPVector3_s0048_5b90 d(p - a);
            float r = rA / radA;
            cSPVector3_s0048_5b90 scaled(d * r);
            result = a + scaled;
        } else if (t > dist) {
            cSPVector3_s0048_5b90 d(p - b);
            float r = rB / radB;
            Vector3T_s0048_5b90 tmp;
            tmp = d * r;
            (Vector3T_s0048_5b90&)result = b + tmp;
        } else {
            Vector3T_s0048_5b90 e;
            e = p - (w + a);
            float f = t / dist;
            float rr = Lerp(radA, radB, f);
            float pp = Lerp(rA, rB, f);
            float k = pp / rr;
            Vector3T_s0048_5b90 scaled;
            scaled = e * k;
            (Vector3T_s0048_5b90&)result = (w + a) + scaled;
        }
        if (m->mFlags.test(15))
            result[0] = kZero;
        SP::EditorUtils::RepinBlockToTorso(m, result, m->mOrientation, 0);
    }
}

// @ 0x00486910
namespace SP {
bool cSPEditorLimbJoint_s0048_6910::UpdateLength(bool b)
{
    bool changed = false;
    if (!mJointBlock->mEditorModel) return changed;
    float scale = 0.99f;
    float f0 = mJointBlock->mEditorModel->GetScale() * scale;
    if (mJointBlock->mFlags.test(0x2d))
        f0 = mJointBlock->mEditorModel->F_7f9410() * scale;
    float fa = mJointBlock->mEditorModel->F_4adb00() * scale;
    float fb = mJointBlock->mEditorModel->F_4adb40() * scale;
    float radius = mJointBlock->GetRadius();
    float margin = 0.05f;
    cSPVector3_s0048_6910 pos = mTargetPosition;
    if (!b && mUpperJoint) {
        cSPEditorBlock_s0048_6910* nearest = mJointBlock->mEditorModel->FindNearestFlag7Block(pos);
        if (nearest) {
            cSPVector3_s0048_6910 tip = GetSkinTip(nearest);
            cSPVector3_s0048_6910 dir = pos - tip;
            cSPVector3_s0048_6910 ndir = normalized_safe(dir);
            float r = GetExactSkinRadius(nearest);
            cSPVector3_s0048_6910 p2 = tip + ndir * r;
            float dist = VectorLength(pos - p2);
            if (dist < radius + margin) {
                pos = p2 + ndir * (radius + margin);
                changed = true;
            }
        }
    }
    cSPVector3_s0048_6910 top;
    F_485b90(&top);
    if (top.z > pos.z) { pos = top; changed = true; }
    if (!b) {
        if (F_493640(&pos, f0, fa, fb, 0) != 3) changed = true;
    }
    mTargetPosition = pos;
    return changed;
}
}  // namespace SP

// @ 0x00486d40
namespace SP {
bool cSPEditorLimbJoint_s0048_6910::IsValid()
{
    bool changed = false;
    float len = GetLength();
    cSPVector3_s0048_6910 out;
    bool flag;
    if (FUN_004974e0(mJointBlock, mTargetPosition, &out, &flag, 1.0f, 0)) {
        if (mUpperJoint == 0 || mUpperJoint->GetLength() == 0.0f) {
            mTargetPosition = out;
            mJointBlock->SetFlag(0xf, true);
            changed = true;
        }
    }
    if (!changed) {
        if (mJointBlock->mFlags.test(0xf))
            mJointBlock->SetFlag(0xf, false);
    }
    return changed;
}
}  // namespace SP

// @ 0x00488100
namespace SP {
cSPVector3_s0048_7850 cSPEditorLimbJoint_s0048_7850::GetUpVector(bool b)
{
    if (mUpperJoint == 0 && mLowerJoints.empty())
        return -mJointBlock->mOrientation.xAxis;

    if (mUpperJoint != 0 && !mLowerJoints.empty()) {
        cSPVector3_s0048_7850 upper = mUpperJoint->mTargetPosition;
        cSPVector3_s0048_7850 mine = mTargetPosition;
        cSPVector3_s0048_7850 lower = mLowerJoints[0]->mTargetPosition;
        cSPVector3_s0048_7850 a = mine - upper;
        cSPVector3_s0048_7850 c = lower - mine;
        cSPVector3_s0048_7850 cross = Cross(c, a);
        float len2 = cross.x * cross.x + cross.y * cross.y + cross.z * cross.z;
        if (len2 > 1.5258789e-05f)
            return Normalize(cross);
    }

    if (mUpperJoint != 0) {
        if (b) return mUpperJoint->GetUpVector(true);
        if (mLowerJoints.empty()) {
            cSPVector3_s0048_7850 mine = mTargetPosition;
            cSPVector3_s0048_7850 upper = mUpperJoint->mTargetPosition;
            cSPVector3_s0048_7850 a = mine - upper;
            cSPVector3_s0048_7850 cross = Cross(a, DAT_015d5db8);
            float len2 = cross.x * cross.x + cross.y * cross.y + cross.z * cross.z;
            if (len2 < 1.5258789e-05f) {
                cSPVector3_s0048_7850 cross2 = Cross(a, DAT_015d5e00);
                float d = Dot3(cross2);
                if (d < 1.5258789e-05f)
                    return -DAT_015d5e00;
                return Normalize(cross2);
            }
            return Normalize(cross);
        }
    }

    int sign = Sign(false);
    if (sign == 0) return -DAT_015d5e00;
    for (uint32_t i = 0, n = mLowerJoints.size(); i < n; i++) {
        if (mLowerJoints[i]->Sign(false) == 0)
            return -DAT_015d5e00;
    }
    return mLowerJoints[0]->GetUpVector(false);
}
}  // namespace SP

// @ 0x004885d0
namespace SP {
float Dot3(const Vector3T_s0048_7850& v)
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
        cSPVector3_s0048_8600 upper = GetUpperDirection(0);
        cSPVector3_s0048_8600 p = pos;
        dir = p - upper;
    }
    if (dir.x * dir.x + dir.y * dir.y + dir.z * dir.z > 1.5258789e-05f) {
        dir = Normalize(dir);
        cSPVector3_s0048_8600 up = GetUpVector(true);
        cSPVector3_s0048_8600 side = Cross(dir, up);
        return MatrixFromAxes(dir, side);
    } else {
        cMatrix3Init m(-1.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 0.0f, 1.0f);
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

// @ 0x004891a0
namespace SP {
void cSPEditorLimbStructure_s0048_8600::Init(cSPEditorBlock_s0048_8600* block, bool isBase, bool b)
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

// @ 0x00489530
namespace SP {
void cSPEditorLimbStructure_s0048_9530::MirrorTargets(cSPEditorLimbJoint_s0048_9530* joint, vector_s0048_9530<cSPEditorLimbJoint_s0048_9530*>* list)
{
    bool skip;
    if (list == 0) {
        skip = (joint == mBaseJoint);
    } else {
        cSPEditorLimbJoint_s0048_9530** it = list->begin();
        while (it != list->end() && *it != joint) ++it;
        skip = (it != list->end());
    }
    if (!skip) {
        if (!joint->mJointBlock->IsLimbPart()) {
            cSPVector3_s0048_9530 m = Mirror(joint->mTargetPosition);
            joint->mTargetPosition = m;
        }
    }
    for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
        MirrorTargets(joint->mLowerJoints[i], list);
}
}  // namespace SP

// @ 0x00489640
namespace SP {
void cSPEditorLimbStructure_s0048_9530::MirrorTargetsOffset(cSPEditorLimbJoint_s0048_9530* joint, float f)
{
    if (!joint->mJointBlock->IsLimbPart()) {
        cSPVector3_s0048_9530 m = Mirror(joint->mTargetPosition);
        m.x = f * 2.0f + m.x;
        joint->mTargetPosition = m;
        for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
            MirrorTargetsOffset(joint->mLowerJoints[i], f);
    }
}
}  // namespace SP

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
void cSPEditorLimbStructure_s0048_9530::RefreshBlockTargets(cSPEditorBlock_s0048_9530* block, bool b)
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

// @ 0x00489900
namespace SP {
void cSPEditorLimbStructure_s0048_9530::CollectBlocks(cSPEditorBlock_s0048_9530* block)
{
    if (block == 0) return;
    bool done = false;
    if (block != 0 && !block->mVec0c0c.empty()) {
        if (block->mFlags.test(0x2d)) {
            mEndBlock = block;
            done = true;
        } else if (block->mFlags.test(0x2c)) {
            mEndBlock = block;
            done = true;
        }
    }
    if (!done) {
        bool b = (block->mLink33c != 0 && !block->mLink33c->mFlags.test(0xb));
        mLastBone = FUN_004a9a00(mBaseBlock, b);
        mEndBlock = GetFirstFootBlock(mBaseBlock);
        if (mEndBlock == 0) mEndBlock = FUN_004a9920(mBaseBlock);
    }
}
}  // namespace SP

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

// @ 0x00489cf0
namespace SP {
void cSPEditorLimbStructure_s0048_9530::RepinJoint(cSPEditorLimbJoint_s0048_9530* joint)
{
    if (!joint->mLowerJoints.empty()) {
        cSPEditorLimbJoint_s0048_9530* lower = joint->FindFirstLimbLowerJoint();
        if (lower) {
            const Vector3T_s0048_9530* src = (joint->mUpperJoint == 0)
                ? &joint->mTargetPosition : &joint->mJointBlock->GetPosition();
            RwVec3_s0048_9530 base(*src);
            int mode = (joint->mUpperJoint != 0) ? 2 : 0;
            RwMat33 basis = joint->GetBasis(mode);
            cSPVector3_s0048_9530 d = lower->mTargetPosition - base;
            float len = VectorLength(d);
            if (joint->Sign(false) == 0) base[0] = 0.0f;
            RepinBlockToTorso(joint->mJointBlock, RwVec3_s0048_9530(base), basis, 0);
            FUN_00496760(joint->mJointBlock, len, 0);
            FUN_004961d0(mBaseBlock, this);
        }
    } else if (joint->mJointBlock->mFlags.test(0x2c)) {
        RwVec3_s0048_9530 pos(joint->mJointBlock->GetPosition());
        RwVec3_s0048_9530 pos2(static_cast<const Vector3T_s0048_9530&>(pos));
        if (joint->mJointBlock->GetLink()) {
            cSPVector3_s0048_9530 linkPos;
            linkPos = joint->mJointBlock->GetLink()->GetLinkData()->GetPos();
        }
        RwMat33 basis = joint->GetBasis(2);
        RwMat33 orient = FUN_004a25f0(basis, joint->Sign(false));
        if (joint->Sign(false) == 0) pos[0] = 0.0f;
        RepinBlockToTorso(joint->mJointBlock, pos, orient, 0);
    } else {
        cSPVector3_s0048_9530 pos(joint->mJointBlock->GetPosition());
        RwMat33 orient(joint->mJointBlock->GetTorsoOrientation());
        if (joint->Sign(false) == 0) pos[0] = 0.0f;
        RepinBlockToTorso(joint->mJointBlock, pos, orient, 0);
    }

    int jointSign = joint->Sign(true);
    int blockSign = joint->mJointBlock->CalculateSymmetrySign();
    if (blockSign != jointSign) {
        int unused = joint->mJointBlock->CalculateSymmetrySign();
        if (jointSign == 0) {
            RwMat33 m(joint->mJointBlock->GetTorsoOrientation());
            cSPVector3_s0048_9530 a(joint->mJointBlock->GetPosition());
            cSPVector3_s0048_9530 b(m[1]);
            cSPVector3_s0048_9530 c(m[2]);
            a[0] = 0.0f;
            b[0] = 0.0f;
            c[0] = 0.0f;
            b = normalized_safe(b);
            c = normalized_safe(c);
            cSPVector3_s0048_9530 nb(-b);
            m = MatrixFromAxes2(nb, c);
            FUN_004961d0(mBaseBlock, this);
            RepinBlockToTorso(joint->mJointBlock, a, m, 0);
        }
    }
    for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++)
        RepinJoint(joint->mLowerJoints[i]);
}
}  // namespace SP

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

// @ 0x0048a690
namespace SP {
void cSPEditorLimbStructure_s0048_a4e0::AdjustJoint(cSPEditorLimbJoint_s0048_a4e0* joint, cSPEditorLimbJoint_s0048_a4e0* anchor, cSPEditorLimbJoint_s0048_a4e0* skip, bool flattenX)
{
    if (joint) {
        if (joint != anchor && joint != mBaseJoint) {
            cSPVector3_s0048_a4e0 anchorTarget = anchor->mTargetPosition;
            bool flatten = flattenX && Abs_s0048_a4e0(joint->mTargetPosition[0]) < 0.001f;
            if (joint->mJointBlock == mEndBlock) flatten = false;
            cSPVector3_s0048_a4e0 baseTarget = mBaseJoint->mTargetPosition;
            cSPVector3_s0048_a4e0 target = anchorTarget;
            cSPVector3_s0048_a4e0 axis = anchor->mPositionAtCreation - mBaseJoint->mPositionAtCreation;
            float axisLen = VectorLength(axis) + 1e-12f;
            cSPVector3_s0048_a4e0 axisDir = axis / axisLen;
            cSPVector3_s0048_a4e0 rel = joint->mPositionAtCreation - mBaseJoint->mPositionAtCreation;
            float along = Dot_s0048_a4e0(axisDir, rel);
            cSPVector3_s0048_a4e0 proj = along * axisDir;
            float projLen = VectorLength(proj) + 1e-12f;
            float side = Dot_s0048_a4e0(axisDir, normalized_safe(proj));
            if (side < 0.0f) projLen *= -1.0f;
            cSPVector3_s0048_a4e0 perp = joint->mPositionAtCreation - (mBaseJoint->mPositionAtCreation + proj);
            if (flatten) {
                baseTarget[0] = 0.0f;
                target[0] = 0.0f;
                perp[0] = 0.0f;
            }
            cSPVector3_s0048_a4e0 dir = target - baseTarget;
            float dirLen = VectorLength(dir) + 1e-12f;
            float ratio = dirLen / axisLen;
            dir = Normalize(dir);
            float weight = 1.0f;
            cSPVector3_s0048_a4e0 newPos = dir * projLen * ratio + perp * weight + baseTarget;
            Vector3T_s0048_a4e0 delta(newPos - joint->mTargetPosition);
            joint->mTargetPosition = newPos;
            for (int i = 0, n = joint->mLowerJoints.size(); i < n; i++) {
                cSPEditorLimbJoint_s0048_a4e0* child = joint->mLowerJoints.mpBegin[i];
                if (child != skip)
                    child->MoveTarget(child->mTargetPosition + delta);
            }
        }
        AdjustJoint(joint->mUpperJoint, anchor, joint, true);
    }
}
}  // namespace SP

// @ 0x0048c0f0
namespace SP {
cSPEditorLimbJoint_s0048_c0f0* cSPEditorLimbStructure_s0048_c0f0::BuildJoints(cSPEditorBlock_s0048_c0f0* block, cSPEditorLimbJoint_s0048_c0f0* upper, bool b)
{
    if (block == 0) return 0;

    void* mem = EA_alloc(0x6c, kEditorAllocName, 0, 0, 0, 0);
    cSPEditorLimbJoint_s0048_c0f0* joint;
    if (mem != 0) {
        VAlloc alloc;
        new ((char*)mem + 8) VSet(alloc);
        joint = (cSPEditorLimbJoint_s0048_c0f0*)mem;
    } else {
        joint = 0;
    }

    joint->mJointBlock = block;
    joint->mUpperJoint = upper;
    cSPVector3_s0048_c0f0 pos;
    cSPVector3_s0048_c0f0* src;
    if (b && block->F_4513e0()) {
        cSPVector3_s0048_c0f0 tmp;
        src = block->F_4513a0(&tmp);
    } else {
        src = (cSPVector3_s0048_c0f0*)((char*)block + 0x48);
    }
    pos = *src;
    joint->mTargetPosition = pos;
    joint->mOriginalPosition = pos;
    joint->mPositionAtCreation = pos;

    bool flagged = false;
    cSPVector3_s0048_c0f0 limbPos;
    GetLimbOriginalPosition(&limbPos);
    (void)limbPos;

    if (block->mFlags.test(0x2d)) {
        joint->mJointType = 0;
        flagged = true;
        mFeet.push_back(joint);
    }
    if (block->mFlags.test(0x2c)) {
        mHands.push_back(joint);
        if (!flagged) {
            joint->mJointType = 1;
            flagged = true;
        }
    }
    if (!flagged) {
        bool b2 = !(block->mLink33c != 0 && block->mLink33c->mFlags.test(0xb));
        cSPEditorBlock_s0048_c0f0* foot = GetFirstFootBlock(block);
        if (foot == 0) foot = FUN_004a9920(block);
        if (foot == 0) foot = FUN_004a9920(block);
        if (foot == 0)
            joint->mJointType = (-(int)b2 & 2) + 3;
        else if (foot->mFlags.test(0x2c))
            joint->mJointType = (-(int)b2 & 2) + 3;
        else if (foot->mFlags.test(0x2d))
            joint->mJointType = (-(int)b2 & 2) + 2;
    }

    for (int i = 0, n = block->mSymmetricBlocks.size(); i < n; i++) {
        cSPEditorBlock_s0048_c0f0* sb = block->mSymmetricBlocks[i];
        if (sb != 0 && sb->mFlags.test(0x1f)) {
            cSPEditorLimbJoint_s0048_c0f0* child = BuildJoints(sb, joint, b);
            if (child) joint->mLowerJoints.push_back(child);
        }
    }
    return joint;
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
            if (b) FUN_004956b0(sb, list);
        }
    }
}
}  // namespace SP

// @ 0x0048d010
hkRigidBody_s0048_d010* MoveBlockLowAngleStacking(cSPEditorBlock_s0048_d010* block, BlockList& piles, cSPVector3_s0048_d010 position, cSPVector3_s0048_d010 direction, cSPVector3_s0048_d010& outPosition, Matrix3_s0048_d010 orientation, bool unused)
{

    cSPEditorModel_s0048_d010* model = block->mEditorModel;
    int noParent = 0;
    int filterInfo = 1;
    model->NumberBlocks();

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
        block->mSymmetricBlock->SetCollisionFilterInfo(filterInfo);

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
    model->GetPhysicsWorld()->World()->linearCast(body->getCollidable(), input, collector, 0);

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
        float gap = hkMath::fabs_s0048_d010(newBottom - hitTop);
        if (gap < 0.05f && rise < 0.05f) {
            stackOn = hitBody;
            result = stackOn;
            found = true;
            outPosition = ToSPVector3(newPosition);
        }
    }
    if (!found)
        result = 0;

    model->NumberBlocks();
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
    (void)orientation;
    cSPEditorModel_s0048_dcd0* model = block->mEditorModel;
    int noParent = 0;
    int filterInfo = 1;
    model->NumberBlocks();
    PrepareBlockForStacking(block, piles, noParent, filterInfo, 1);
    model->GetPhysicsWorld()->SetFloorFilter(filterInfo);

    hkClosestCdPointCollector_s0048_dcd0 collector;
    collector.resetInline();
    hkLinearCastInput_s0048_dcd0 input;

    float top = model->GetMaxHeight();
    float span = top - model->GetMinHeight();
    float grid = model->GetGridSize();
    const float& extra = Max(grid, span);
    float distance = VectorLength(position) + extra;
    cSPVector3_s0048_dcd0 target = position + distance * direction;
    float tmp[4];
    input.m_to = *(hkVector4_s0048_dcd0*)F_48e510(tmp, (Vec4T&)target);

    bool found = false;
    if (block != 0) {
        hkRigidBody_s0048_dcd0* rb = block->mpRigidBody;
        if (rb != 0) {
            hkRigidBody_s0048_dcd0* rb2 = block->mpRigidBody;
            hkMotion_s0048_dcd0* motion = rb2->getRigidMotion();
            hkQuaternion_s0048_dcd0 savedRotation(motion->getRotation());

            Matrix3_s0048_dcd0 neutral = block->GetNeutralOrientation(direction);
            hkRotation_s0048_dcd0 rotation;
            ToHkRotation(neutral, rotation);
            hkTransform_s0048_dcd0 castTransform;
            castTransform = rb->getRigidMotion()->getTransform();
            castTransform.setRotation(rotation);
            rb->setTransform(castTransform);

            hkVector4_s0048_dcd0 start(position[0], position[1], position[2], 0.0f);
            rb->setPosition(start);

            hkRigidBody_s0048_dcd0* body = block->mpRigidBody;
            model->GetPhysicsWorld()->World()->linearCast(body->getCollidable(), input, collector, 0);

            bool hit = collector.hasHit();
            if (hit) {
                hkRigidBody_s0048_dcd0* hitBody = hkGetRigidBody_s0048_dcd0(collector.getHit().m_rootCollidableB);
                if (hitBody != model->GetPhysicsWorld()->GetGroundBody()) {
                    float fraction = collector.getHit().m_contact.getDistance();
                    hkMotion_s0048_dcd0* m = block->mpRigidBody->getRigidMotion();
                    const hkVector4_s0048_dcd0& cur = m->getPosition();
                    hkVector4_s0048_dcd0 blended;
                    blended.setInterpolate4(cur, input.m_to, fraction);
                    *outPosition = ToSPVector3_s0048_dcd0(blended);
                    found = true;
                }
            }
            rb->setRotation(savedRotation);
        }
    }
    model->NumberBlocks();
    model->GetPhysicsWorld()->SetDefaultFloorFilter();
    model->GetPhysicsWorld()->UpdateCollisionFilters();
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

// @ 0x0048e590
float F_48e590(Block_s0048_e590* self, BlockList_s0048_e590* blocks, Vector3_s0048_e590* out, float scale)
{
    Matrix3_s0048_e590 xform(kIdentity33);
    RwVector3 origin(kZero3);
    if (self->GetParent()) {
        Parent* parent = self->GetParent();
        xform = parent->mRotation;
        parent = self->GetParent();
        origin = *(RwVector3*)&parent->mOffset;
    }
    Vector3_s0048_e590 rel = (self->mPosition - origin) * Transposed(xform);
    *out = self->mPosition;

    bool lowAngle = false;
    if (self->mFlags.test(30) && self->GetParent() == 0)
        lowAngle = true;
    bool haveBlocks = self->mFlags.test(53) && !blocks->empty();
    if (!haveBlocks && !lowAngle)
        return -1.0f;

    float bestScore = -1.0f;
    float lenZ = -1.0f;
    Vector3_s0048_e590 resultPos;
    Vector3_s0048_e590 zOnly;

    CandVec cands((AllocTag()));
    for (int i = 0, n = blocks->size(); i < n; ++i) {
        Block_s0048_e590* blk = (Block_s0048_e590*)*blocks->at(i);
        Vector3_s0048_e590 candRel = (blk->mPosition - origin) * Transposed(xform);
        float dx = candRel[0] - rel[0];
        float dy = candRel[1] - rel[1];
        bool hit = false;
        Vector3_s0048_e590 tgt = rel;
        float adx = Abs_s0048_e590(dx);
        if (adx < 0.2f * scale) {
            tgt[0] += dx;
            hit = true;
        }
        float ady = Abs_s0048_e590(dy);
        if (ady < 0.2f * scale) {
            tgt[1] += dy;
            hit = true;
        }
        if (hit) {
            Candidate c;
            c.score = 0.0f;
            Vector3_s0048_e590 a = tgt - rel;
            Vector3_s0048_e590 b = candRel - rel;
            c.score = VectorLength(a) * VectorLength(b);
            c.pos = tgt;
            cands.push_back(c);
        }
    }

    if (!cands.empty()) {
        float best = FLT_MAX;
        Vector3_s0048_e590 bestPos = rel;
        for (int j = 0, m = (int)(cands.mpEnd - cands.mpBegin); j < m; ++j) {
            if (best > cands.mpBegin[j].score) {
                best = cands.mpBegin[j].score;
                bestPos = cands.mpBegin[j].pos;
            }
        }
        resultPos = (bestPos * xform) + origin;
        bestScore = best;
    }

    if (lowAngle) {
        Vector3_s0048_e590 w = self->mPosition;
        w[2] = 0.0f;
        float thr = self->mpSource->Get() * 0.04f * scale;
        if (VectorLength(w) < thr) {
            w = self->mPosition;
            w[0] = 0.0f;
            w[1] = 0.0f;
            zOnly = w;
            lenZ = VectorLength(w);
        }
    }

    if (lenZ == -1.0f && bestScore == -1.0f)
        return -1.0f;
    if (lenZ != -1.0f) {
        *out = zOnly;
        return lenZ;
    }
    *out = resultPos;
    return bestScore;
}

// @ 0x0048ef30
float GetLateralAlignmentPosition(cSPEditorBlock_s0048_ef30* self, BlockList_s0048_ef30* list, Vector3_s0048_ef30* outPos, Matrix3_s0048_ef30* outBasis, float k)
{
    Vector3_s0048_ef30 pos(self->mPosition);
    *outPos = pos;
    *outBasis = self->mOrientation;
    if (list->empty())
        return -1.0f;

    Vector3_s0048_ef30 center;
    self->GetBBox(0, 0, 0).GetCenter(center);
    center[1] = self->mPosition[1];
    Vector3_s0048_ef30 lat(self->mOrientation[1]);
    lat[2] = 0.0f;
    lat = Normalize(lat);
    CandVec_s0048_ef30 cands((AllocTag()));
    for (int i = 0, n = list->size(); i < n; ++i) {
        cSPEditorBlock_s0048_ef30* other = (*list)[i];
        Vector3_s0048_ef30 center2;
        other->GetBBox(0, 0, 0).GetCenter(center2);
        center2[1] = (*list)[i]->mPosition[1];
        Matrix3_s0048_ef30 m((*list)[i]->mOrientation);
        Vector3_s0048_ef30 rel = (center - center2) * Inverse(m);
        float off = rel[0];
        Vector3_s0048_ef30 axis2(m[1]);
        axis2[2] = 0.0f;
        axis2 = Normalize(axis2);
        float dot = lat.x * axis2.x + lat.y * axis2.y + lat.z * axis2.z;
        Vector3_s0048_ef30 d2(center2);
        d2[0] = d2[0] - off;
        if (0.95 < dot) {
            if (0.2f * k > Abs_s0048_ef30(off)) {
                Candidate_s0048_ef30 cand;
                cand.score = 0.0f;
                PosRot b;
                Vector3_s0048_ef30 v3 = center2 - center;
                cand.score = VectorLength(v3) * Abs_s0048_ef30(off) * dot;
                Vector3_s0048_ef30 v4(rel);
                v4[0] = v4[0] - off;
                v4 = v4 * m;
                v4 += center2;
                Transform xf;
                xf.SetRotation(self->mOrientation);
                b.mPos = v4;
                if (dot != 1.0f) {
                    float ang = (float)acos(dot);
                    if (!IsNaN(ang))
                        xf.PreRotate(g_UpAxis, ang);
                }
                b.mRot = xf.mRot;
                cand.pr = b;
                cands.push_back(cand);
            }
        }
    }
    if (cands.empty()) {
        return -1.0f;
    } else {
        float best = kFloatMax;
        PosRot bestPr;
        bestPr.mPos = pos;
        bestPr.mRot = self->mOrientation;
        for (int i = 0, n = cands.size(); i < n; ++i) {
            if (best > cands[i].score) {
                best = cands[i].score;
                bestPr = cands[i].pr;
            }
        }
        *outBasis = AlignBasis(Matrix3_s0048_ef30(self->mOrientation), bestPr.mRot[1], bestPr.mRot[2]);
        *outPos = bestPr.mPos;
        return best;
    }
}

// @ 0x0048f790
void UpdateSymmetryRec(cSPEditorBlock_s0048_ef30* block, int sign)
{
    if (block->mpEditorModel != 0) {
        if (block->mpEditorModel->IsActive() && block != 0 && block->mSymmetricBlock == 0) {
            if (!block->mFlags.test(0x39)) {
                cSPEditorBlock_s0048_ef30* t14 = block->Split(1);                     // sym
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
                    BlockRefVec n40;                         // blocks whose symmetric partner must be linked
                    for (int p38 = 0, p17 = (int)(v33.mpEnd - v33.mpBegin); p38 < p17; ++p38) {
                        int t40 = v33[p38]->CalculateSymmetrySign();       // cs
                        bool t32 = (t40 == sign) || (t40 == 0 && sign == -1);   // match
                        if (v33[p38]->mSymmetricBlock == 0) {
                            UpdateSymmetryRec(v33[p38], sign);
                            if (v33[p38]->mSymmetricBlock != 0 && t32)
                                n40.push_back(AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>(v33[p38]->mSymmetricBlock));
                        }
                        if (!t32)
                            n40.push_back(AutoRefCount_s0048_ef30<cSPEditorBlock_s0048_ef30>(v33[p38]));
                    }
                    block->mpEditorModel->SetColliding(0);
                    if (block->mSymmetricBlock != 0) {
                        for (int p38 = 0, p17 = n40.size(); p38 < p17; ++p38)
                            block->mSymmetricBlock->LinkChild(n40[p38]);
                    }
                    block->mpEditorModel->SetColliding(1);
                }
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
    if (block != 0 && block->GetSymmetrySign() == 0) {
        ChildVector_s0048_fde0& children = block->mChildBlockList;
        for (int i = 0, n = children.size(); i < n; ++i) {
            Tracker* t;
            {
                cSPEditorBlock* child = children[i];
                t = child->GetSymmetricBlock();
            }
            if (t != 0 && t->GetParent() == 0) {
                block->AddChild(t);
                t->RecordPositionBasedOnPick(t->GetTrianglePickDirection(true), t->GetTrianglePickOrigin(true));
            } else {
                FUN_0048fde0(children[i]);
            }
        }
    }
}

// @ 0x0048fee0
float FUN_0048fee0(cSPEditorBlock* p, ModelType* model, Vector3* out, float scale)
{
    Vector3 tmp(p->position);
    *out = tmp;
    if (model->GetResourceTypeX())
        return -1.0f;
    if (((p->bits >> 0x1b) & 1) == 0)
        return -1.0f;

    BoundingBox bb1;
    Vector3 extra;
    BoundingBox* r = p->GetBBox(&bb1, 0, 0, 0, &extra);
    Vector3 ctr = BoundingBox_GetCenter(r);
    char arr[0x20];
    SomeCtor(arr, &ctr);

    void** mbegin = model->begin;
    void** mend = model->end;
    for (int i = 0; i < (int)(mend - mbegin); ++i) {
        cSPEditorBlock* child = (cSPEditorBlock*)mbegin[i];
        BoundingBox bb2;
        Vector3 extra2;
        BoundingBox* r2 = child->GetBBox(&bb2, 0, 0, 0, &extra2);
        Vector3 c2 = BoundingBox_GetCenter(r2);
        float dy = c2.z - extra.z;
        Vector3 v(c2);
        v.z = v.z - dy;
        float ady = dy < 0 ? -dy : dy;
        if (0.2f * scale > ady) {
            Vector3 d;
            Vector3_Sub(&d, &c2, &ctr);
            float len = VectorLength(&d);
            float f = len * ady;
            Vector3 q(tmp);
            q.z = q.z + dy;
            SomePush(arr, &f);
            (void)q;
        }
    }
    SomeMethod(arr);
    if (SomeMethod(arr))
        SomeDtor(arr);
    return -1.0f;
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
bool BoundingBox::Intersects(const BoundingBox& b) const
{
    return mx[0] >= b.mn[0] && mn[0] <= b.mx[0] &&
           mx[1] >= b.mn[1] && mn[1] <= b.mx[1] &&
           mx[2] >= b.mn[2] && mn[2] <= b.mx[2];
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

// @ 0x004904a0
void FUN_004904a0(cSPEditorBlock* self, void** vec, PtrBag* bag, int type)
{
    if (self->mgr == 0)
        return;
    SubMgr* mgr = self->mgr;
    for (int i = 0, n = mgr->Count(); i < n; ++i) {
        cSPEditorBlock* child = (cSPEditorBlock*)mgr->Get(i);
        if (child == self)
            continue;
        void** it = (void**)*vec;
        void** end = (void**)vec[1];
        while (it != end && *it != child)
            ++it;
        if (it == end) {
            if (self->F1(child, type) && FUN_00490420(self, child, type)) {
                cSPEditorBlock* tmp = child;
                if (tmp)
                    ((IRefCounted*)tmp)->AddRef();
                bag->Insert((void**)&tmp);
                if (tmp)
                    ((IRefCounted*)tmp)->Release();
            }
        }
    }
}

// @ 0x004905d0
void FUN_004905d0(cSPEditorBlock* self, void** vec, PtrBag* bag)
{
    if (self->mgr == 0)
        return;
    SubMgr* mgr = self->mgr;
    for (int i = 0, n = mgr->Count(); i < n; ++i) {
        cSPEditorBlock* child = (cSPEditorBlock*)mgr->Get(i);
        if (child == self)
            continue;
        void** it = (void**)*vec;
        void** end = (void**)vec[1];
        while (it != end && *it != child)
            ++it;
        if (it == end) {
            if (self->F2(child)) {
                cSPEditorBlock* tmp = child;
                if (tmp)
                    ((IRefCounted*)tmp)->AddRef();
                bag->Insert((void**)&tmp);
                if (tmp)
                    ((IRefCounted*)tmp)->Release();
            }
        }
    }
}

// @ 0x004906e0
Matrix3_s0048_fde0* FUN_004906e0(Matrix3_s0048_fde0* out, Vector3 v0, Vector3 v1, Vector3 v2, Vector3 v3, Vector3 v4)
{
    Vector3 n;
    Cross(&n, &v3, &v4);
    Vector3_Normalize(&n, &n);
    float d = v0.x * n.x + v0.y * n.y + v0.z * n.z;
    float ad = d < 0 ? -d : d;
    if (ad > 1.5258789e-05f) {
        Vector3 u, w, x;
        FUN_004909d0(&u, &n, &v1);
        Vector3_Normalize(&u, &u);
        FUN_004909d0(&w, &n, &v2);
        Vector3_Normalize(&w, &w);
        Cross(&x, &u, &w);
        Vector3_Normalize(&x, &x);
        v0 = x;
        v1 = u;
        v2 = w;
        out->Assign(&v0);
    } else {
        Vector3 p;
        FUN_004909d0(&p, &n, &v1);
        Vector3_Normalize(&p, &p);
        float c = p.x * v0.x + p.y * v0.y + p.z * v0.z;
        if (c < 0.0f)
            c = 0.0f;
        if (c > 1.0f)
            c = 1.0f;
        float ang = Acos(c);
        char tf[0x28];
        TransformCtor(tf);
        Vector3 arr[3];
        arr[0] = v0;
        arr[1] = v1;
        arr[2] = v2;
        *(uint16_t*)(tf + 0) = *(uint16_t*)(tf + 0) | 2;
        *(uint16_t*)(tf + 2) = *(uint16_t*)(tf + 2) + 1;
        TransformSetAngleAxis(tf, ang, &v1);
        out->Assign(&arr[0]);
    }
    return out;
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
    BlockVec list((AllocTag()));
    VisitedVec v20((AllocTag()));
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

// @ 0x00491900
int FUN_00491900(Vec* p1, Vec* p2)
{
    p2->Clear(p2->begin, p2->end);
    int n = (int)(p1->end - p1->begin);
    for (int i = 0; i < n; ++i) {
        cSPEditorBlock_s0049_1900* e = (cSPEditorBlock_s0049_1900*)p1->begin[i];
        if (e != 0) {
            if (e->tracker == 0 && e->field3e4 == 0) {
                cSPEditorBlock_s0049_1900* tmp = e;
                if (tmp)
                    ((IRefCounted*)tmp)->AddRef();
                p2->Insert((void**)&tmp);
                if (tmp)
                    ((IRefCounted*)tmp)->Release();
            } else if (e->tracker == 0) {
                if (e->field3e4 != 0) {
                    void* target = e->field3e4;
                    void** it = p2->begin;
                    void** end = p2->end;
                    while (it != end && *it != target)
                        ++it;
                    if (it == end) {
                        cSPEditorBlock_s0049_1900* tmp = e;
                        if (tmp)
                            ((IRefCounted*)tmp)->AddRef();
                        p2->Insert((void**)&tmp);
                        if (tmp)
                            ((IRefCounted*)tmp)->Release();
                    }
                }
            } else {
                void* target = e->tracker;
                void** it = p2->begin;
                void** end = p2->end;
                while (it != end && *it != target)
                    ++it;
                if (it == end) {
                    cSPEditorBlock_s0049_1900* tmp = e;
                    if (tmp)
                        ((IRefCounted*)tmp)->AddRef();
                    p2->Insert((void**)&tmp);
                    if (tmp)
                        ((IRefCounted*)tmp)->Release();
                }
            }
        }
    }
    return (int)(p2->end - p2->begin);
}

// @ 0x004928d0
void FUN_004928d0(Blk* p, Vec3W pos, Matrix3_s0049_28d0 rot, Vec3W* outPos, Matrix3_s0049_28d0* outRot, int idx)
{
    void* bb[6];
    p->GetBBox(bb, 0, 0, 0);
    outPos->x = pos.x;
    outPos->y = pos.y;
    outPos->z = pos.z;
    *outRot = rot;
    int n = p->Count();

    if (idx == -1) {
        Vec3N corner;
        p->Corner(&corner, 0);
        Matrix3_s0049_28d0 inv;
        Mat_Inverse(&inv, &rot);
        Vec3W sub;
        Vec3W* r1 = Vec_Sub(&sub, (const Vec3W*)&p->mPosition, (const Vec3W*)&pos);
        Vec3W* r2 = Vec_MulMat((Vec3W*)0, r1, &inv);
        Vec3W term;
        term.x = corner.x;
        term.y = corner.y;
        term.z = r2->x;
        {
            Vec3W tgt;
            tgt.x = r2->x; tgt.y = r2->y; tgt.z = r2->z;
            tgt.x = corner.x;
            tgt.y = corner.y;
            term.x = tgt.x; term.y = tgt.y;
        }
        Vec3W* r3 = Vec_Add((Vec3W*)0, &term, (const Vec3W*)&p->mPosition);
        outPos->x = r3->x;
        outPos->y = r3->y;
        outPos->z = r3->z;
        return;
    }

    if (idx >= 0 && idx < n) {
        Matrix3_s0049_28d0 localRot;
        localRot.Assign(&rot);
        Vec3W sub;
        Vec3W* r1 = Vec_Sub(&sub, (const Vec3W*)&pos, (const Vec3W*)&p->mPosition);
        Vec3W rel; rel.x = r1->x; rel.y = r1->y; rel.z = r1->z;
        Matrix3_s0049_28d0 inv;
        Mat_Inverse(&inv, &localRot);
        Vec3W r2;
        {
            Vec3W* p2 = Vec_MulMat(&r2, &rel, &inv);
            (void)p2;
        }
        Vec3W snapped;
        p->GetBounds((Vec3N*)&snapped, (unsigned)idx);
        Vec3W rs;
        Vec3W* rr = Vec_Sub(&rs, &r2, &snapped);
        Vec3N e2l; e2l.x = rr->x; e2l.y = rr->y; e2l.z = rr->z;
        Vec3N cross;
        Cross(&cross, (const Vec3N*)&snapped, &g_v492b24);
        Vec3N proj;
        ProjPerp(&proj, &e2l, &cross);
        Vec3W sr;
        Vec3W* srr = Vec_Add(&sr, (const Vec3W*)&proj, (const Vec3W*)&snapped);
        Vec3N term; term.x = srr->x; term.y = srr->y; term.z = srr->z;
        term.z = snapped.z;
        Vec3W fr;
        Vec3W* frr = Vec_Add(&fr, (const Vec3W*)&term, (const Vec3W*)&p->mPosition);
        outPos->x = frr->x;
        outPos->y = frr->y;
        outPos->z = frr->z;

        Vec3W row3;
        row3.x = localRot.m[6]; row3.y = localRot.m[7]; row3.z = localRot.m[8];
        Vec3W l2;
        {
            Vec3W* pl = Vec_MulMat(&l2, &row3, &localRot);
            (void)pl;
        }
        Vec3N l3; l3.x = l2.x; l3.y = l2.y; l3.z = snapped.z;
        Matrix3_s0049_28d0 built;
        BuildFrame(&built, *(Vec3N*)&pos, *(Vec3N*)&rel, *(Vec3N*)&snapped, l3, *(Vec3N*)&l2);
        *outRot = built;
        UpdateModel(0);
    }
}

// @ 0x00492de0
bool FUN_00492de0(cSPEditorBlock_s0049_28d0* p)
{
    float height;
    {
        BoundingBox_s0049_28d0 bb;
        cSPEditorBlock_s0049_28d0* t1 = (cSPEditorBlock_s0049_28d0*)p->tracker;
        if (t1 != 0) {
            cSPEditorBlock_s0049_28d0* t2 = (cSPEditorBlock_s0049_28d0*)p->tracker;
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
    cSPEditorBlock2* t1 = p->parent;
    if (t1 != 0) {
    cSPEditorBlock2* t2 = p->parent;
    cSPEditorBlock2* blk = t2;
    Vec3O pos(*(const Vec3O*)&p->position);
    Matrix3_s0049_28d0 rot(p->rotation);
    BBox2 bb;
    blk->GetBBox(&bb, 0, 0, 0);
    Vec3W center;
    blk->FUN_0043d240(&center, 0);
    Vec3O a(*(const Vec3O*)&bb.mn);
    Vec3O b(*(const Vec3O*)&bb.mx);
    float dx = b[0] - a[0];
    float dy = b[1] - a[1];
    float len = (float)sqrt(dy * dy + dx * dx);
    float scaled = len * 0.08f * scale;

    Matrix3_s0049_28d0 invRot;
    Vec3W tSub, tMul;
    Vec3W vl(*Vec_MulMat(&tMul, Vec_Sub(&tSub, &pos, &blk->position), Mat_Inverse(&invRot, &blk->rotation)));
    float ex = vl[0] - center[0];
    float ey = vl[1] - center[1];
    float dist = (float)sqrt(ey * ey + ex * ex);

    Vec3W best(*(Vec3W*)&pos);
    float bestD = -1.0f;
    if (flag && scaled > dist) {
        vl[0] = center[0];
        vl[1] = center[1];
        Vec3W tMul2, tAdd;
        best = *Vec_Add(&tAdd, Vec_MulMat(&tMul2, &vl, &blk->rotation), &blk->position);
        bestD = dist;
    }

    float second = -1.0f;
    Vec3W cand(*(Vec3W*)&pos);
    Matrix3_s0049_28d0 candRot(rot);
    int n = blk->FUN_0044e800();
    if (n > 0) {
        int idx = blk->FUN_0044d9e0(*(Vec3W*)&pos, scaled * 0.25f);
        if (idx != -1) {
            Snap_004928d0(blk, *(Vec3W*)&pos, rot, &cand, &candRot, idx);
            Vec3W tDiff;
            Vec3W diff(*Vec_Sub(&tDiff, (Vec3W*)&pos, &cand));
            second = VectorLength(&diff);
            *outIdx = idx;
        }
    }

    if (p->TestBit(0x1c) && bestD != -1.0f && p->FUN_00438440(p->parent, 0x1c)) {
        *(Vec3P*)outPos = *(Vec3P*)&best;
        *outIdx = -1;
        return bestD;
    }
    if (p->FUN_00438440(p->parent, 0x1d) && p->TestBit(0x1d) && second != -1.0f) {
        *(Vec3P*)outPos = *(Vec3P*)&cand;
        *outRot = candRot;
        return second;
    }
    return -1.0f;
    }
    return -1.0f;
}

// @ 0x004934d0
void FUN_004934d0(cSPEditorModel934* model, Vec3N pos, unsigned char flag)
{
    if (Vector3_NotEqual(&pos, &g_v492d64d8)) {
        if (model != 0) {
            bool saved = model->UsingSymmetry();
            model->SetUsingSymmetry(false);
            int count = (int)model->GetBlockCount();
            for (int i = 0; i < count; i++) {
                Blk934* blk = (Blk934*)model->GetBlock(i);
                if (flag && !BlockBlocked((Blk*)blk))
                    continue;
                Vec3W r;
                Vec3W* p = Vec_Add(&r, (const Vec3W*)&blk->pos, (const Vec3W*)&pos);
                Vec3N p2; p2.x = p->x; p2.y = p->y; p2.z = p->z;
                blk->SetPosition934(&p2, true);
                blk->historyPos = blk->pos;
            }
            model->SetUsingSymmetry(saved);
        }
    }
}

// @ 0x004935f0
Vector3_s0049_28d0 S935::Sub() const
{
    Vector3_s0049_28d0 p30;
    Vector3_s0049_28d0* t29 = Vector3_Sub_s0049_28d0(&p30, &b, &a);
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
    bool flag = false;
    if (b->flags.test(0x13) || b->flags.test(0x28))
        flag = true;
    bool f1;
    f1 = b->flags.test(0x11);
    V3 u;
    V3 t;
    V3 w;
    if (f1 && flag) {
        u = -kVecB;
        w = kVecB2;
        t = kVecA;
    } else if (f1) {
        u = kVecB2;
        w = kVecB;
        t = kVecA;
    } else {
        w = ((Basis*)&m)->operator[](1);
        w[0] = 0.0f;
        if (VectorLength(&w) == 0.0f)
            w = -kVecA;
        w = Normalize(w);
        if (flag) {
            t = kVecB2;
            V3 c;
            c = Cross2(w, t);
            u = Normalize(c);
        } else {
            u = kVecB2;
            V3 c;
            c = Cross2(u, w);
            t = Normalize(c);
        }
    }
    Basis* mb = (Basis*)&m;
    (*mb)[0] = u;
    (*mb)[1] = w;
    (*mb)[2] = t;
    if (!flag) {
        if (!b->flags.test(0x34)) {
            RwVec3_s0049_3640 pos(b->pos138);
            if (pos[1] > 0.0f) {
                int i0, i1, i2;
                b->GetDirectionIndices(i0, i1, i2);
                float k1 = kNegOne;
                MulAssign(&(*mb)[i0], &k1);
                float k2 = kNegOne;
                MulAssign(&(*mb)[i2], &k2);
            }
        }
    }
    a->Assign(&m);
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

// @ 0x004942b0
namespace SP { namespace EditorUtils {
bool GetRotationAndPositionBasedOnBehavior(cSPEditorBlock_s0049_42b0* block, cSPVector3_s0049_42b0& pos, cSPMatrix3_s0049_42b0& orient, cSPVector3_s0049_42b0 dir, bool bAlignToParent, bool bSnapToSymmetry)
{
    bool result = false;
    cSPMatrix3_s0049_42b0 startOrient(orient);
    bool bSymmetry = block->GetEditorModel()->IsSymmetryEnabled();
    if (!bSymmetry)
        bAlignToParent = false;
    bool bSymmetricSnaps = block->GetSymmetricBlock() && block->GetSymmetricBlock()->mFlags.test(0x37);
    bSnapToSymmetry = bSnapToSymmetry && bSymmetricSnaps;
    bool bAlignUp = (block->mFlags.test(0x11) && !bSnapToSymmetry) ||
                    (block->mFlags.test(0x32) && bSnapToSymmetry);

    // Snap onto the symmetric block's snap axis.
    if (block->GetSymmetricBlock() && bSnapToSymmetry && block->GetSnapType() != -1) {
        orient = GetSnapOrientation(block->GetSymmetricBlock(), dir);
        if (block->GetSnapType() != -2) {
            cSPEditorBlock_s0049_42b0* sym = block->GetSymmetricBlock();
            cSPEditorSnapVector_s0049_42b0 axis = sym->GetSnapAxis(block->GetSnapType());
            cSPVector3_s0049_42b0 normal;
            normal = axis.mNormal * block->GetSymmetricBlock()->mOrientation;
            cSPEditorBlock_s0049_42b0* sym2 = block->GetSymmetricBlock();
            orient = RotateOrientation(orient, normal, sym2->mOrientation[2]);
        }
        result = true;
    }

    // Keep the block upright (Z up) with its forward axis horizontal.
    if (block->GetSymmetricBlock() && bAlignUp) {
        if ((bSymmetry && block->GetSymmetryIndex() == 0) || bAlignToParent) {
            orient = GetSymmetricOrientation(block, orient);
            result = true;
        } else {
            cSPVector3_s0049_42b0 forward;
            forward = orient[1];
            cSPVector3_s0049_42b0 right;
            right = orient[0];
            forward[2] = 0.0f;
            forward = normalized_safe(forward);
            cSPVector3_s0049_42b0 up = normalized_safe(Cross(right, forward));
            if (up.x * up.x + up.y * up.y + up.z * up.z < 0.9f || IsNAN(up)) {
                cSPMatrix3_s0049_42b0 base(block->mBaseOrientation);
                up = g_ZAxis;
                forward = normalized_safe(Cross(up, right));
            }
            orient[0] = right;
            orient[1] = forward;
            orient[2] = up;
        }
        result = true;
    }

    // Keep the block's right axis on the symmetry axis.
    if (block->mFlags.test(0x13) && block->GetSymmetricBlock()) {
        if ((bSymmetry && block->GetSymmetryIndex() == 0) || bAlignToParent) {
            orient = GetSymmetricOrientation(block, orient);
        } else {
            cSPVector3_s0049_42b0 forward;
            forward = orient[1];
            cSPVector3_s0049_42b0 right(g_SymmetryAxis);
            if (block->GetSymmetryIndex() == -1) {
                float flip = -1.0f;
                right *= flip;
            }
            forward[1] = 0.0f;
            forward = Normalize(forward);
            if (bAlignToParent && (float)fabs(forward[2]) > 0.0f) {
                forward[0] = 0.0f;
                forward = Normalize(forward);
            }
            cSPVector3_s0049_42b0 up = normalized_safe(Cross(right, forward));
            if (up.x * up.x + up.y * up.y + up.z * up.z < 0.9f || IsNAN(up)) {
                up = g_ZAxis;
                forward = normalized_safe(Cross(up, right));
            }
            orient[0] = right;
            orient[1] = forward;
            orient[2] = up;
        }
        result = true;
    }

    // Drop the block down onto whatever lies below it along its forward axis.
    if (block->mFlags.test(0x12) && block->GetSymmetricBlock() &&
        !block->IsPinnedOrLocked(false) && !bSnapToSymmetry) {
        cSPMatrix3_s0049_42b0 m(startOrient);
        cSPVector3_s0049_42b0 forward;
        forward = m[1];
        forward[2] = 0.0f;
        forward = normalized_safe(forward);
        if (forward.x * forward.x + forward.y * forward.y + forward.z * forward.z < 0.9f || IsNAN(forward)) {
            m = block->mBaseOrientation;
            forward = m[1];
            forward[2] = 0.0f;
            forward = normalized_safe(forward);
        }
        if (forward.x * forward.x + forward.y * forward.y + forward.z * forward.z > 0.9f) {
            cSPBoundingBox_s0049_42b0 bbox = block->GetBBox(1, false, false);
            cSPVector3_s0049_42b0 corners[8];
            bbox.GetCorners(corners);
            cSPVector3_s0049_42b0 center;
            center = (corners[0] * 0.5f + corners[1] * 0.5f) * orient + pos;
            if (0.1f > center[2])
                center[2] = 0.1f;
            if (block->GetSymmetricBlock()) {
                cSPBoundingBox_s0049_42b0 symBox = block->GetSymmetricBlock()->GetBBox(0, false, false);
                if (symBox.mMax[2] + 0.1f > center[2])
                    center[2] = symBox.mMax[2] + 0.1f;
            }

            BlockVector ignore;
            {
                EA::AutoRefCount_s0049_42b0<cSPEditorBlock_s0049_42b0> sym(block->GetSymmetricBlock());
                ignore.push_back(sym);
            }
            int level = 4;
            cSPVector3_s0049_42b0 hitPos;
            cSPVector3_s0049_42b0 hitNormal;
            int hitIndex;
            bool bHit;
            cSPEditorBlock_s0049_42b0* hitBlock = PickBlocks(ignore, center - forward * 20.0f, forward,
                                                  hitPos, hitNormal, &hitIndex, bHit, &level);
            if (hitBlock) {
                cSPVector3_s0049_42b0 up;
                up = orient[1];
                float offset = block->mSnapHeightOffset;
                cSPVector3_s0049_42b0 target;
                target = hitPos - up * offset;
                cSPVector3_s0049_42b0 diff = target - center;
                cSPVector3_s0049_42b0 toTarget(diff);
                float along = Dot(toTarget, up);
                if (along < 0.0f) {
                    cSPVector3_s0049_42b0 diff2 = target - center;
                    cSPVector3_s0049_42b0 delta(diff2);
                    float dist = -Length(delta);
                    pos += up * dist;
                    result = true;
                }
            }
        }
    }

    if (bSymmetry && !block->IsSymmetryLocked() &&
        (block->GetSymmetryIndex() == 0 || bAlignToParent) && !result &&
        block->mFlags.test(0) && block->GetSymmetricBlock()) {
        orient = GetSymmetricOrientation(block, orient);
        result = true;
    }

    if (!block->mFlags.test(0) && block->GetSymmetricBlock()) {
        orient = block->mBaseOrientation;
        result = true;
    }
    return result;
}
}}  // namespace SP::EditorUtils

// @ 0x004956b0
void SettleBlock(cSPEditorBlock_s0049_56b0* block, BlockVec_s0049_56b0* ignore)
{
    ModelRef model(block->GetEditorModel());
    hkWorld_s0049_56b0* world = model->GetPhysicsWorld()->World();
    model->SetCollisionFilter(0);
    world->updateCollisionFilterOnWorld(0, 1);
    cSPVector3_s0049_56b0 start = block->mPosition + Vector3T(0.0f, 0.0f, 0.2f);
    AllCdPointCollector collector;
    hkLinearCastInput_s0049_56b0 input;
    input.m_to = ToHkVector4(start);
    hkRigidBody_s0049_56b0* rb = block->mpRigidBody;
    world->linearCast(rb->getCollidable(), input, collector, 0);
    BlockVec_s0049_56b0 visited((AllocTag()));
    int n = collector.m_size;
    for (int i = 0; i < n; ++i) {
        hkRootCdPoint_s0049_56b0* hit = &collector.m_data[i];
        const hkCollidable_s0049_56b0* hc = hit->m_rootCollidableB;
        hkRigidBody_s0049_56b0* body = hkGetRigidBody(hc);
        if (body->hasProperty(0)) {
            cSPEditorBlock_s0049_56b0* hitBlock = (cSPEditorBlock_s0049_56b0*)body->getProperty(0).getPtr();
            if (hitBlock->FUN_44c030()) {
                if (find_s0049_56b0(visited.begin(), visited.end(), hitBlock) == visited.end()) {
                    bool skip = false;
                    if (model->IsSymmetryEnabled()) {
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
                                model->NumberBlocks();
                                int prevFilter = block->GetCollisionFilterInfo();
                                int hitFilter = hitBlock->GetCollisionFilterInfo();
                                block->SetCollisionFilterInfo(hitFilter);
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
void* D95fe0::Ctor()
{
    // reconstructed skeleton: vtable stores + inplace-buffer init
    this->vptr = &g_vtbl_13ef55c;
    *(int*)((char*)this + 4) = 0x7f7fffee;
    void** buf = (void**)((char*)this + 0x10);
    buf[0] = (void*)((char*)this + 0x30);
    buf[1] = 0;
    buf[2] = (void*)0x80000008;
    for (int i = 8; i > 0; --i) {
    }
    *(int*)((char*)this + 0x14) = 0;
    *(int*)((char*)this + 4) = 0x7f7fffee;
    return this;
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
struct SavedTransformBlock {
    char pad0[0x48];
    Vector3_s0049_56b0 mPosition;               // +0x48
    Vector3_s0049_56b0 mSavedPosition;          // +0x54
    float mMatrix60[9];                         // +0x60
    float mSavedMatrix84[9];                    // +0x84
    float mMatrixA8[9];                         // +0xa8
    float mSavedMatrixCC[9];                    // +0xcc
    float mMatrixF0[9];                         // +0xf0
    float mSavedMatrix114[9];                   // +0x114
};
void FUN_004961d0(SavedTransformBlock* save, SavedBlockVec* vec)
{
    if (save != 0) {
        save->mSavedPosition = save->mPosition;
        for (int k = 0; k < 9; ++k)
            save->mSavedMatrix84[k] = save->mMatrix60[k];
        for (int k = 0; k < 9; ++k)
            save->mSavedMatrixCC[k] = save->mMatrixA8[k];
        for (int k = 0; k < 9; ++k)
            save->mSavedMatrix114[k] = save->mMatrixF0[k];
    }
    int n = (int)(vec->end - vec->begin);
    for (int i = 0; i < n; ++i) {
        SavedTransformBlock* b = vec->begin[i];
        b->mSavedPosition = b->mPosition;
        for (int k = 0; k < 9; ++k)
            b->mSavedMatrix84[k] = b->mMatrix60[k];
        for (int k = 0; k < 9; ++k)
            b->mSavedMatrixCC[k] = b->mMatrixA8[k];
        for (int k = 0; k < 9; ++k)
            b->mSavedMatrix114[k] = b->mMatrixF0[k];
    }
}

// @ 0x00496300
bool FUN_00496300(Block_s0049_6300* blk, BlockList_s0049_6300* list, uint32_t u10, uint32_t u14, uint32_t u18, Vector3_s0049_6300 posA, Vector3_s0049_6300 posB, bool flag)
{
    Vector3_s0049_6300 rel;
    Vector3_Sub_s0049_6300(&rel, &blk->mPos48, &posB);
    bool placed = false;
    int count = (int)(list->mpEnd - list->mpBegin);
    if (flag) {
        Block_s0049_6300* best = blk;
        BBox_s0049_6300 box;
        blk->GetBBox(&box, 0, false, 0);
        float bestY = posB.z + rel.z + box.mMin.z;
        for (int i = 0; i < count; i++) {
            Block_s0049_6300* b = list->mpBegin[i];
            BBox_s0049_6300 bb;
            b->GetBBox(&bb, 1, false, 0);
            float y = b->mPos48.z + rel.z + bb.mMin.z;
            if (y < bestY) {
                bestY = y;
                best = b;
            }
        }
        if (bestY < -0.0001f) {
            float k = -1.0f;
            Vector3_s0049_6300 t;
            Vector3_Mul(&t, &posA, &k);
            float scale = -bestY / t.z;
            Vector3_s0049_6300 t2;
            Vector3_Mul(&t2, &t, &scale);
            Vector3_s0049_6300 r2;
            Vector3_Add(&r2, &rel, &t2);
            rel = r2;
            placed = true;
        }
    }
    Vector3_s0049_6300 p;
    Vector3_Add(&p, &posB, &rel);
    blk->SetPosition(p, true);
    for (int i = 0; i < count; i++) {
        Block_s0049_6300* b = list->mpBegin[i];
        Vector3_s0049_6300 np;
        Vector3_Add(&np, &b->mPos48, &rel);
        b->SetPosition(np, true);
    }
    return placed;
}

// @ 0x00496760
float FUN_00496760(Block_s0049_6300* p, float target, char flag)
{
    if (p == 0)
        return -1.0f;
    if ((p->mBitsDc8 & 0x800) == 0)
        return -1.0f;

    float f = p->mF1d8;
    Vector3_s0049_6300 ta;
    Vector3_Mul(&ta, &p->mVec3f4, &f);
    float lenA = VectorLength(&ta);

    Vector3_s0049_6300 tb;
    Vector3_Mul(&tb, &p->mVec400, &f);
    float lenB = VectorLength(&tb);

    float ratio = (target - lenA) / (lenB - lenA);
    if (ratio < 0.0f)
        ratio = 0.0f;
    float len = (lenB - lenA) * ratio + lenA;

    Vector3_s0049_6300 buf;
    Vector3_s0049_6300* e = p->F3e080(&buf);
    Vector3_s0049_6300 nrm;
    Vector3_Normalize_s0049_6300(&nrm, e);
    Vector3_s0049_6300 sc;
    Vector3_Mul(&sc, &nrm, &len);
    Vector3_s0049_6300 a1;
    Vector3_Add(&a1, &sc, &p->mPos48);

    Vector3_s0049_6300 buf2;
    Vector3_s0049_6300* e2 = p->F3e080(&buf2);
    Vector3_s0049_6300 a2;
    Vector3_Add(&a2, e2, &p->mPos48);

    void* handle = p->F_43c1a0();
    float v = *(float*)((char*)handle + 0x180);

    float t = ratio;
    if ((p->mBitsDc8 & 0x400) == 0) {
        t = (t > 0.0f) ? t : 0.0f;
        t = (t < 1.0f) ? t : 1.0f;
    }
    if (t != v) {
        void* h = p->F_43c1a0();
        p->F_43c450(h, t, 0, true);
        FUN_004a02b0(p, a2, a1);
        if (flag)
            p->F_449ce0();
    }
    return len;
}

// @ 0x00496b60
void FUN_00496b60(HolderA* a, float f)
{
    void* limb = a->Get();
    LimbStructure ls;
    ls.Ctor();
    ls.Init(limb, 0, 0);
    ls.UpdateScaleRange(limb, f);
    ls.F();
    ls.Destroy();
}

// @ 0x00496bb0
int FUN_00496bb0(char* p, float f)
{
    Bone* bone = (Bone*)GetBoneForHandle(p + 100);
    int c = 0;
    if (bone != 0)
        c = (int)bone->Get();
    if (bone != 0 && bone->v4() == 0x50e8e23 && c != 0 &&
        *(int*)(c + 0x3e0) != 0) {
        int t = bone->GetSomething();
        if (t != 0 && p != 0) {
            Vector3_s0049_6300 d;
            Vector3_Sub_s0049_6300(&d, (Vector3_s0049_6300*)(t + 0xc), (Vector3_s0049_6300*)(p + 0xc));
            float len = VectorLength(&d);
            if (len < 0.01f) {
                float s = f >= 0.0f ? 1.0f : -1.0f;
                int n = ((Bone*)c)->Check();
                if (s != (float)n)
                    c = *(int*)(c + 0x3e0);
            }
        }
    }
    return c;
}

// @ 0x00496d30
void FUN_00496d30(EditorBlockRay* self, V3_s0049_6d30 A, V3_s0049_6d30 B, V3_s0049_6d30* out1, V3_s0049_6d30* out2)
{
    float unused = self->mPosition.x;
    float s = Abs((A.z * 0.99f) / B.z);
    V3_s0049_6d30 P = A + B * s;
    V3_s0049_6d30 N = -B;
    V3_s0049_6d30 Q = self->mPosition - A;
    V3_s0049_6d30 R = B * Dot3(&Q, &B) + A;
    RayQuery r1(R, B);
    RayQuery r2(R, N);
    r1.Cast(self, self, R, B);
    r2.Cast(self, self, R, N);
    *out1 = A;
    *out2 = P;
    if (r1.IsHit() && r2.IsHit()) {
        V3_s0049_6d30 Hn = r1.GetPoint() - B * self->GetRadius();
        V3_s0049_6d30 H2 = r2.GetPoint() - N * self->GetRadius();
        float len1 = VectorLength(P - H2);
        float len2 = VectorLength(P - self->mPosition);
        float len3 = VectorLength(A - Hn);
        float len4 = VectorLength(A - self->mPosition);
        *out1 = Hn;
        *out2 = H2;
    }
}

// @ 0x004973f0
char FUN_004973f0(X973* p, void* mat, float f, char flag)
{
    char result = 0;
    if (p != 0) {
        Matrix3_s0049_6d30 m;
        if (mat != 0)
            m = *(const Matrix3_s0049_6d30*)mat;
        else
            m = *(const Matrix3_s0049_6d30*)((char*)p + 0xf0);
        result = 0;
        if (p->F_43bd80(m, f)) {
            if ((p->flags & 1) == 0) {
                result = 1;
            } else {
                if (BlockBlocked(p) || flag)
                    result = 1;
            }
        }
    }
    return result;
}

// @ 0x004974e0
bool FUN_004974e0(X982* p, Vec3O_s0049_74e0 v, Vec3O_s0049_74e0* outHit, bool* outFlag, float tol, char force)
{
    bool r = false;
    *outFlag = true;
    *outHit = v;
    if (p) {
        if (p->FUN_00435c80()) {
            if (!p->GetFlag(0x1f) || !p->Parent()) return false;
            if (!p->Parent()->GetFlag(0x1f)) return false;
            if (p->Parent()->FUN_00435c80()) return false;
        }
        Vec3O_s0049_74e0 cur(v);
        r = false;
        if (p->FUN_0043bd50(cur, tol)) {
            bool ok = true;
            if (p->Parent()) {
                if (!p->Parent()->GetFlag(0xf)) ok = false;
            }
            if (ok) {
                r = true;
                Vec3O_s0049_74e0 d(*(Vec3O_s0049_74e0*)p->dir);
                if (d[0] != 0.0f || d[1] != 0.0f || d[2] != 0.0f) {
                    d[0] = 0.0f;
                    d = normalized_safe(d);
                    if (d.v[0] * d.v[0] + d.v[1] * d.v[1] + d.v[2] * d.v[2] > 0.9f) {
                        bool f2 = p->Parent() != 0;
                        if (p->GetFlag(0x1f) && f2) {
                            if (p->GetFlag(0x20)) f2 = false;
                        }
                        if (f2) {
                            if (p->Parent()->GetFlag(0xa)) {
                                Vec3O_s0049_74e0 t(*(Vec3O_s0049_74e0*)p->dir);
                                Vec3O_s0049_74e0 nrm = Vec_Normalize2(t);
                                float a0 = nrm[0];
                                if (tol * 0.5f > (float)fabs(a0)) {
                                    r = true;
                                    Vector3_s0049_74e0 copy(*(Vector3_s0049_74e0*)&d);
                                    *(Vec3P_s0049_74e0*)p->dir = *(Vec3P_s0049_74e0*)&copy;
                                } else {
                                    r = false;
                                }
                            } else {
                                BlockVector_s0049_74e0 blocks;
                                blocks.reserve(1);
                                {
                                    BlockRef blk(p->Parent());
                                    blocks.push_back(blk);
                                }
                                Vector3_s0049_74e0 start(*(Vector3_s0049_74e0*)&cur);
                                start[0] = 0.0f;
                                Vector3_s0049_74e0 end(start);
                                const float scale = 4.0f;
                                Vector3_s0049_74e0 mulTmp;
                                Vec_AddAssign(&end, Vec_Mul(&mulTmp, &d, &scale));
                                Vector3_s0049_74e0 negTmp;
                                Vector3_s0049_74e0 negd = *Vec_NegateO(&negTmp, &d);
                                bool flag = false;
                                int hitBlock;
                                Vector3_s0049_74e0 hitPos;
                                Vector3_s0049_74e0 hitNormal;
                                int pick = PickBlocks(&blocks, end, negd, &hitPos, &hitNormal, &hitBlock, &flag, 0);
                                if (pick) {
                                    Vector3_s0049_74e0 subTmp;
                                    Vector3_s0049_74e0 dv = *Vec_Sub(&subTmp, &hitPos, &start);
                                    float len = VectorLength(&dv);
                                    if (p->FUN_0043bc70(len, tol)) {
                                        Vector3_s0049_74e0 nn(hitNormal);
                                        *(Vec3P_s0049_74e0*)p->dir = *(Vec3P_s0049_74e0*)&nn;
                                        *(Vec3P_s0049_74e0*)outHit = *(Vec3P_s0049_74e0*)&hitPos;
                                        Vector3_s0049_74e0 negatedNormal;
                                        p->MoveTo(hitBlock, hitPos, *Vec_Negate(&negatedNormal, &hitNormal), flag);
                                        r = true;
                                    } else {
                                        r = false;
                                    }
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
                Vector3_s0049_74e0 again(*(Vector3_s0049_74e0*)&cur);
                if (p->FUN_0043bd50(again, 0.2f)) {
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
bool FUN_00497f20(Vector3_s0049_74e0 v, Vec3O_s0049_74e0* out, float step)
{
    DirVector dirs;
    EString name;
    for (float x = -1.0f; x <= 1.0f; x = x + step) {
        for (float y = -1.0f; y <= 1.0f; y = y + step) {
            for (float z = -1.0f; z <= 1.0f; z = z + step) {
                if ((x != 0.0f || y != 0.0f || z != 0.0f) && (x != 1.0f || y != 1.0f || z != 1.0f)) {
                    Vector3_s0049_74e0 t(x, y, z);
                    dirs.push_back(Vec_Normalize(t));
                }
            }
        }
    }
    const float threshold = 0.1f;
    const float vlen = VectorLength(&v);
    Vector3_s0049_74e0 nv = Vec_Normalize(v);
    float best = 10.0f;
    const int n = dirs.size();
    for (int i = 0; i < n; ++i) {
        Vector3_s0049_74e0 subTmp;
        Vector3_s0049_74e0 dv = *Vec_Sub(&subTmp, &nv, &dirs.mpBegin[i]);
        float dlen = VectorLength(&dv);
        if (dlen < threshold) {
            Vector3_s0049_74e0 mulTmp;
            const float vl = vlen;
            new (out) Vec3O_s0049_74e0(*(Vec3O_s0049_74e0*)Vec_Mul(&mulTmp, (Vec3O_s0049_74e0*)&dirs.mpBegin[i], &vl));
            return true;
        }
        if (dlen < best) best = dlen;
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
bool FUN_004982b0(X982* p, char a, float b, char c)
{
    Vector3_s0049_74e0 v(p->mPosition);
    Matrix3_s0049_74e0 m1(p->mMatrixA8);
    Matrix3_s0049_74e0 m2(p->mMatrixF0);
    bool r = FUN_00498470(p, &v, &m1, &m2, a, b, c, 1);
    if (r) {
        p->SetUserOrientation(m2);
        RepinBlockToTorso(p, v, m1, 0);
    }
    return r;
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
bool FUN_00498470(Block* blk, P3* pos, Matrix3_s0049_8470* m1, Matrix3_s0049_8470* m2, bool e, float f, uint8_t g, char h)
{
    if (blk != 0 && (blk->mSocketBlock || g != 0) && blk->mEditorModel && blk->mEditorModel->UsingSymmetry()) {
        bool is15 = blk->mFlags.test(0xf);
        bool b1 = true;
        P3 outPos;
        if (FUN_004974e0(blk, *(Vec3_s0049_8470*)pos, &outPos, &b1, f, g)) {
            Matrix3_s0049_8470 tmpRet;
            *m1 = *MoveBlockAndTranslateSnappedBlocks(&tmpRet, blk, *m1);
            Matrix3_s0049_8470 saved(*m2);
            if (FUN_004973f0(blk, m2, f, g)) {
                e = true;
            } else if (is15) {
                e = false;
                *m2 = saved;
            }
            if (!b1) {
                e = false;
                *m2 = saved;
            }
            *pos = outPos;
            FUN_0049ec40(blk, pos, m1, m2, e);
            if (!is15) {
                blk->SetBooleanAttribute(0xf, true);
                if (h)
                    FUN_004983d0(blk, is15);
            }
            return true;
        } else if (is15) {
            FUN_00498230(blk, 0);
            if (h)
                FUN_004983d0(blk, is15);
        }
    }
    return false;
}

// @ 0x004986d0
bool FUN_004986d0(Block* blk)
{
    if (blk != 0) {
        bool ok = blk->mEditorModel ? blk->mEditorModel->UsingSymmetry() : false;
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
bool FUN_00498850(Handle* h, AutoRef<IPicker> picker)
{
    App* app = App_Get();
    P3 camPos;
    char camInfo[14];
    app->GetViewer()->GetCameraLocationInfo(&camPos, camInfo, 0, 0);
    P3 origin;
    origin = camPos;

    P3 tmpA, tmpB, tmpN;
    P3* hpos = h->GetPosition(&tmpA);
    P3* diff = FUN_0041db10(&tmpB, hpos, &camPos);
    Vec3_s0049_8470 diffCopy = *(Vec3_s0049_8470*)diff;
    P3* nrm = Vector3_Normalize(&tmpN, (P3*)&diffCopy);
    P3 dir;
    dir = *nrm;

    Block* pick = 0;
    if (picker.mp != 0) {
        int type = 1;
        bool swapped = false;
        P3 hit1, n1;
        float d1;
        bool found = picker->RayCast(type, *(Vec3C*)&origin, *(Vec3_s0049_8470*)&dir, &hit1, &n1, &d1, true);
        P3 hit2, n2;
        float d2;
        if (picker->RayCast(2, *(Vec3_s0049_8470*)&origin, *(Vec3_s0049_8470*)&dir, &hit2, &n2, &d2, true)) {
            if (!found || d1 > d2) {
                hit1 = hit2;
                n1 = n2;
                swapped = true;
            }
            found = true;
        }
        if (found) {
            if (swapped)
                pick = picker->PickResult(2, *(Vec3_s0049_8470*)&hit1);
            else
                pick = picker->PickResult(type, *(Vec3_s0049_8470*)&hit1);
            if (h->GetTypeId() == 0x50e8e23) {
                HandleData* hd = h->FUN_0047e680();
                P3* p = &hd->sub.pos;
                Vec3_s0049_8470 d3 = *(Vec3_s0049_8470*)FUN_0041db10(&tmpA, &camPos, p);
                float len1 = VectorLength((P3*)&d3);
                float radius = h->FUN_0047e6c0()->FUN_0043f3a0();
                float a = len1 - radius;
                Vec3_s0049_8470 d4 = *(Vec3_s0049_8470*)FUN_0041db10(&tmpB, &hit1, &camPos);
                float len2 = VectorLength((P3*)&d4);
                if (a < len2)
                    pick = 0;
            }
        }
    }

    bool b1 = false;
    bool b2 = false;
    bool same = (pick == h->FUN_0047e6c0());
    if (!same) {
        Block* sock = h->FUN_0047e6c0()->mSocketBlock;
        if (sock != 0) {
            Block* sock2 = h->FUN_0047e6c0()->mSocketBlock;
            if (!sock2->mFlags.test(7)) {
                Block* sock3 = h->FUN_0047e6c0()->mSocketBlock;
                if (sock3 == pick) {
                    b1 = true;
                } else {
                    Block* sock4 = h->FUN_0047e6c0()->mSocketBlock;
                    Block*** vec = (Block***)&sock4->mSocketBegin;
                    int i = 0;
                    int n = (int)((Block**)vec[1] - (Block**)vec[0]);
                    for (; i < n; i++) {
                        Block** pe = &vec[0][i];
                        Block* q = *pe;
                        if (q == pick) {
                            b2 = true;
                            break;
                        }
                    }
                }
            }
        }
    }
    if (pick == 0) {
        return false;
    } else if (!same && !b1 && !b2) {
        return true;
    }
    return false;
}

// @ 0x00498f10
Block* FUN_00498f10(Block* blk, Vec3_s0049_8470 origin, Vec3_s0049_8470 dir, AutoRef<IPicker> picker, P3* outHit, P3* outNormal, int a30, int a34, int a38)
{
    AutoRefModel<Model> model(blk->mEditorModel.mp);
    Block* result = 0;
    int skinId = blk->GetSkinIdentifierForPicking();
    Block* pinned = 0;
    P3 hit, normal;
    if (!blk->mFlags.test(0xb))
        pinned = PickBlockForPinning(blk, a30, origin, dir, &hit, &normal, a38, a34);
    result = pinned;
    *outHit = hit;
    *outNormal = normal;
    if (picker.mp != 0 && skinId != 3) {
        bool swapped = false;
        P3 hit1, n1;
        float d1;
        bool found = picker->RayCast(skinId, origin, dir, &hit1, &n1, &d1, true);
        if (skinId == 1) {
            P3 hit2, n2;
            float d2;
            if (picker->RayCast(2, origin, dir, &hit2, &n2, &d2, true)) {
                if (!found || d1 > d2) {
                    hit1 = hit2;
                    n1 = n2;
                    swapped = true;
                }
                found = true;
            }
        }
        if (found) {
            bool take = true;
            if (pinned != 0) {
                P3 tmp;
                Vec3_s0049_8470 d = *(Vec3_s0049_8470*)FUN_0041db10(&tmp, (P3*)&origin, &hit);
                float len = VectorLength((P3*)&d);
                take = len > d1;
            }
            if (take) {
                *outHit = hit1;
                *outNormal = n1;
                if (swapped)
                    result = picker->PickResult(2, *(Vec3_s0049_8470*)&hit1);
                else
                    result = picker->PickResult(skinId, *(Vec3_s0049_8470*)&hit1);
            }
        }
    }
    return result;
}

// @ 0x00499410
Block* FUN_00499410(Entity* e, Vector3_s0049_9410 org, Vector3_s0049_9410 dir, AutoRefCountSkinMgr skin, Vector3_s0049_9410* outPt, Vector3_s0049_9410* outN, unsigned pickFlags)
{
    AutoRefCountRefObj u(e->GetRefObj());
    Block* p30 = 0;
    int n37 = e->GetSkinIdentifierForPicking();
    Block* obj = 0;
    bool v28 = false;
    Vector3_s0049_9410 t24;
    Vector3_s0049_9410 v33;
    if (!e->TestFlag(11))
        obj = PickBlockForPinning(e, pickFlags, org, dir, &t24, &v33, &v28, 0);
    p30 = obj;
    *outPt = t24;
    *outN = v33;
    if (skin) {
        bool v14 = false;
        Vector3_s0049_9410 t25, m;
        float n1;
        bool t14 = skin->PickSkin(n37, org, dir, &t25, &m, &n1, 1);
        if (n37 == 1) {
            Vector3_s0049_9410 pos2, nrm2;
            float t2;
            if (skin->PickSkin(2, org, dir, &pos2, &nrm2, &t2, 1)) {
                if (!t14 || n1 > t2) {
                    t25 = pos2;
                    m = nrm2;
                    v14 = true;
                }
                t14 = true;
            }
        }
        if (!t14) {
            float nrm[3] = { 1.0f, 0.0f, 0.0f };
            float pt[3] = { 0.0f, 0.0f, 0.0f };
            Plane pl(nrm[0], nrm[1], nrm[2], -Dot3(pt, nrm));
            Vec3C_s0049_9410 hit;
            hit = g_15d64d8_v3c;
            float t;
            if (IntersectRayPlane(&org, &dir, &pl, &t)) {
                Vector3_s0049_9410 sv, sum;
                Vector3_Scale_s0049_9410(&sv, &t, &dir);
                Vector3_s0049_9410 r = *VectorAdd(&sum, &org, &sv);
                hit.x = r.x; hit.y = r.y; hit.z = r.z;
            }
            Vector3_s0049_9410 onPlane;
            FUN_0049c630(&onPlane, hit, skin.mpObject);
            Vector3_s0049_9410 tmp;
            Vector3_s0049_9410 d = *VectorSub(&tmp, &onPlane, (Vector3_s0049_9410*)&hit);
            Vector3_s0049_9410 nd;
            Vector3_Normalize(&nd, &d);
            if (skin->PickSkin(n37, hit, nd, &t25, &m, &n1, 1)) {
                if (n1 < 1.0f && e->HasAnyBlockFlag())
                    t14 = true;
            }
        }
        if (t14) {
            bool take = true;
            if (obj) {
                Vector3_s0049_9410 tmp;
                Vector3_s0049_9410 diff = *VectorSub(&tmp, &org, &t24);
                if (!(VectorLength(&diff) > n1))
                    take = false;
            }
            if (take) {
                *outPt = t25;
                *outN = m;
                if (v14)
                    p30 = skin->GetBlockAtSkinPoint(*(Vec3C_s0049_9410*)&t24, 2);
                else
                    p30 = skin->GetBlockAtSkinPoint(*(Vec3C_s0049_9410*)&t24, n37);
            }
        }
    }
    return p30;
}

// @ 0x00499b40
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
    Vector3_Normalize(&cur, Cross(&n29, &offset, &n38));
    ScratchSlots_s0049_9410<9>();
    Vector3_s0049_9410 n6 = *VectorSub(&alloc, &b, &a);
    Vector3_Normalize(&cap, &n6);
    FUN_004a89e0(ret, &cur, &cap);
    ScratchSlots_s0049_9410<6>();
    return ret;
}

// @ 0x0049a030
bool FUN_0049a030(Vector3_s0049_9410 origin, Vector3_s0049_9410 dir, Vector3_s0049_9410* out)
{
    Plane p;
    PlaneFromPointNormal((Plane*)&p, &g_15d64d8, &g_15d6324);
    float t;
    if (IntersectRayPlane(&origin, &dir, &p, &t)) {
        ScratchSlots<6>();
        *out = VectorAdd(origin, Vector3_Scale_s0049_9410(t, dir));
        return true;
    }
    return false;
}

// @ 0x0049a0c0
Vector3_s0049_9410* FUN_0049a0c0(Vector3_s0049_9410* ret, DirOwner* o)
{
    DirSrc* m;
    if (o && (m = o->mp28) != 0) {
        Vector3_s0049_9410 d = o->GetSrc()->GetDir(o->GetDir(), o, 0, 0, g_15d6324);
        V3Agg neg1 = { -1.0f, -1.0f, -1.0f };
        if (Vector3Equal(&d, (Vector3_s0049_9410*)&neg1)) {
            Vector3_s0049_9410 t;
            Vector3_s0049_9410 n = *Vector3_Negate(&t, (Vector3_s0049_9410*)&o->mDir);
            Vector3_Normalize(ret, &n);
            return ret;
        }
        Vector3_s0049_9410 t;
        Vector3_s0049_9410 s = *VectorSub(&t, &d, (Vector3_s0049_9410*)&o->mDir);
        Vector3_Normalize(ret, &s);
        return ret;
    }
    ret->x = g_15d64d8.x;
    ret->y = g_15d64d8.y;
    ret->z = g_15d64d8.z;
    return ret;
}

// @ 0x0049a2a0
namespace SP { namespace EditorUtils {
bool MoveBlockOrientToSurfaces(cSPEditorBlock_s0049_a2a0* block, BlockVector_s0049_a2a0& blocks, cSPVector3_s0049_a2a0 rayOrigin, cSPVector3_s0049_a2a0 rayDir, AutoRefCount_s0049_a2a0<cSPEditorSkinManager_s0049_a2a0> skinManager, cSPVector3_s0049_a2a0& outPosition, cSPVector3_s0049_a2a0* outNormal, bool b1, bool b2)
{
    bool localBMissed = false;
    AutoRefCount_s0049_a2a0<cSPEditorModel_s0049_a2a0> pModel(block->GetEditorModel());
    cSPVector3_s0049_a2a0 origPos(block->mPosition);
    cSPMatrix3_s0049_a2a0 origOrient(block->mBaseOrientation);
    cSPVector3Vector posArray;
    cSPMatrix3Vector vOrients;
    eSkinIdentifier mySkinIdentifier = block->GetSkinIdentifierForPicking();

    int theNumParts = blocks.size();
    for (int i = 0; i < theNumParts; i++) {
        posArray.push_back(blocks[i]->mPosition);
        ScratchSlots<2>();      // push_back frame
        vOrients.push_back(blocks[i]->mBaseOrientation);
        ScratchSlots<2>();
    }

    cSPEditorBlock_s0049_a2a0* prevParent = block->GetParent();
    cSPVector3_s0049_a2a0 finalDir_(rayDir);
    cSPVector3_s0049_a2a0 bNewPos;
    cSPVector3_s0049_a2a0 up;
    bool snappedResult;
    cSPEditorBlock_s0049_a2a0* newTarget = 0;
    int myIndex = -1;
    snappedResult = false;
    newTarget = FindPinningBlock(block, rayOrigin, rayDir, skinManager, &bNewPos, &up, blocks,
                               &myIndex, &snappedResult);

    bool bSkipMove = false;
    bool pinned = false;
    cSPVector3_s0049_a2a0 theProjected(origPos);
    cSPVector3_s0049_a2a0 refPosTmp(origPos);
    cSPVector3_s0049_a2a0 toSurface(block->mBlockPickDirection);

    cSPPlane curPlane(-rayDir, origPos);
    if (pModel->IsUsingSymmetry() && block->mFlags.test(15)) {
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
        float offset = pModel->GetGridSize() * 0.01f;
        cSPVector3_s0049_a2a0 toBlock = origPos + origOrient.yAxis * offset - theProjected;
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
            float backoff = pModel->GetGridSize() / 20.0f;
            cSPVector3_s0049_a2a0 posOutVal;
            cSPVector3_s0049_a2a0 normalOutVal;
            cSPEditorBlock_s0049_a2a0* thePCandidate = FindPinningBlock(block, theProjected - toSurface * backoff, toSurface,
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
        cSPVector3_s0049_a2a0 posCopy(bNewPos);
        int r1 = ClassifyAgainstSymmetryPlane(posCopy, pModel->GetGridSize(), pModel->GetSize1(),
                                                pModel->GetSize2(), 0);
        if (r1 != 3) {
            newTarget = 0;
            bool newBOk = GetMissStackingPosition(block, blocks, rayOrigin, rayDir,
                                                   block->mBaseOrientation, outPosition);
            posCopy = outPosition;
            if (ClassifyAgainstSymmetryPlane(posCopy, pModel->GetGridSize(), pModel->GetSize1(),
                                             pModel->GetSize2(), 0) == 3) {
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
                    MessageManager_s0049_a2a0()->PostBlockMessage(0x3f1bf58, 0, block, 0);
                newTarget->AttachChild(block);
            } else if (block->mParentBlock.get()) {
                block->mParentBlock->DetachChild(block);
                MessageManager_s0049_a2a0()->PostTransformMessage(0x3f1bf59, 0, &origPos, &origOrient);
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
Matrix3_s0049_b340 GetSnapOrientation(cSPEditorBlock_s0049_b340* block, Vector3_s0049_b340 dir)
{
    Vector3_s0049_b340 tmp;
    Vector3_s0049_b340 v = (*block->F3d240(&tmp, 1) - dir) * Transposed(block->mOrientation);
    int snapCount = block->FUN_0044e800();

    if (block->TestFlag(0x31)) {
        Vector3_s0049_b340 forward = -v;
        forward.z = 0.0f;
        forward = Normalize(forward);
        Vector3_s0049_b340 up = -g_ZAxis_s0049_b340;
        Vector3_s0049_b340 right = Cross(up, forward);
        Matrix3_s0049_b340 basis;
        basis.xAxis = right;
        basis.yAxis = up;
        basis.zAxis = forward;
        return basis * block->mOrientation;
    }

    if (snapCount < 1)
        return g_IdentityMatrix;

    cSPEditorSnapVector snap = block->GetBounds(dir, -1.0f);
    Vector3_s0049_b340 forward = -snap.mNormal;
    Vector3_s0049_b340 up = -g_ZAxis_s0049_b340;
    Vector3_s0049_b340 right = Cross(up, forward);
    Matrix3_s0049_b340 basis;
    basis.xAxis = right;
    basis.yAxis = up;
    basis.zAxis = forward;
    return basis * block->mOrientation;
}

// @ 0x0049b8b0
void GetMissPlane(cSPEditorBlock_s0049_b340* block, Vector3_s0049_b340 dir, Vector3_s0049_b340* outPos, Vector3_s0049_b340* outNormal)
{
    float d = dir.x * g_SymmetryAxis_s0049_b340.x + dir.y * g_SymmetryAxis_s0049_b340.y + dir.z * g_SymmetryAxis_s0049_b340.z;
    cSPEditorModel_s0049_b340* model = block->mEditorModel;

    if (model->UsingSymmetry() && block->TestFlag(0xf) && fabs(d) < 0.8f) {
        *outNormal = g_UpAxis_s0049_b340;
        *outPos = g_ZeroVector;
        return;
    }

    if (block->IsPinnedOrLocked(0)) {
        Vector3_s0049_b340 side = -dir;
        side.z = 0.0f;

        *outPos = model->FUN_4abbc0(block->mPosition, block, 1, 1, g_ZAxis_s0049_b340);

        Vector3_s0049_b340 negOne;
        negOne.x = -1.0f;
        negOne.y = -1.0f;
        negOne.z = -1.0f;
        if (Vector3Equal(outPos, &negOne))
            *outPos = (side * model->FUN_4adaa0()) * 0.5f;

        *outNormal = -dir;
        outNormal->z = 0.0f;
        *outNormal = Normalize(*outNormal);
    } else {
        *outNormal = -dir;
        outNormal->z = 0.0f;
        *outNormal = Normalize(*outNormal);
        *outPos = block->mPosition;
    }
}

// @ 0x0049bcc0
void FUN_0049bcc0(cSPEditorBlock_s0049_b340* block, Vector3_s0049_b340 origin, Vector3_s0049_b340 dir, Vector3_s0049_b340 a, Vector3_s0049_b340 b, bool flag)
{
    cSPEditorModel_s0049_b340* model = block->mEditorModel;
    float floorZ = 0.0f;
    Vector3_s0049_b340 hit;

    if (flag) {
        FUN_0049a030(origin, dir, &hit);

        cSPBoundingBox_s0049_b340 bounds;
        block->GetBBox(&bounds, 0, 0, 0);
        if (!block->TestFlag(8)) {
            AllocTag alloc;
            BlockVector_s0049_b340 pile(alloc);
            BuildPileList(block, &pile, 0);
            for (int i = 0; i < pile.size(); i++) {
                BBox_s0049_b340 other;
                pile[i]->GetBBox(&other, 0, 0, 0);
                bounds.Add(other);
            }
        }

        Vector3_s0049_b340 rel = block->mPosition - bounds.mMin;
        floorZ = -rel.z;
        float t = (rel.z - origin.z) / dir.z;
        hit = origin + dir * t;
    }

    Vector3_s0049_b340 result(block->mPosition);
    float dp = -Dot3(&a, &b);
    Plane_s0049_b340 plane(b.x, b.y, b.z, dp);

    float t;
    Vector3_s0049_b340 planeHit;
    if (IntersectRayPlane(&origin, &dir, &plane, &t)) {
        Vector3_s0049_b340 scaled;
        Vector3_Scale_s0049_b340(&scaled, &t, &dir);
        planeHit = origin + scaled;
    } else
        planeHit = block->mPosition;

    block->mIsOnGround = false;
    if (block->mPinTarget != 0)
        block->mPinTarget->mIsOnGround = false;

    if (!flag) {
        result = planeHit;
    } else if (hit.z > planeHit.z) {
        block->SetIsOnGround(true);
        result = hit;
    } else {
        result = planeHit;
    }

    RepinBlockToTorso(block, result, block->mBaseOrientation, false);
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
Matrix3_s0049_b340 GetOrientationFromNormal(cSPEditorBlock_s0049_b340* block, Vector3_s0049_b340 normal)
{
    Vector3_s0049_b340 pos;
    {
        Matrix3_s0049_b340 orient = FUN_49c210(block, Vector3_s0049_b340(normal.x, normal.y, normal.z));
        pos = block->mPosition;
        GetRotationAndPositionBasedOnBehavior(block, pos, orient, block->mPosition, false, false);
        ScratchSlots<11>();
        return orient;
    }
}

// @ 0x0049c210
namespace SP { namespace EditorUtils {
cSPMatrix3_s0049_c210* FUN_49c210(cSPMatrix3_s0049_c210* out, cSPEditorBlock_s0049_c210* block, float x, float y, float z)
{
    if (!block) {
        *out = cSPMatrix3_s0049_c210();
        return out;
    }
    if (!FUN_43c510(block)) {
        *out = block->mOrientation;
        return out;
    }
    *out = block->mOrientation;
    return out;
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
namespace SP { namespace EditorUtils {
cSPVector3_s0049_c210* FUN_49c630(cSPVector3_s0049_c210* out, float x, float y, float z, cSPEditorModel* model)
{
    out->x = x;
    out->y = y;
    out->z = z;
    return out;
}
}}  // namespace SP::EditorUtils

// @ 0x0049c8f0
namespace SP { namespace EditorUtils {
void BuildBlockTransforms(cSPEditorBlock_s0049_c210* block, vector<TrackerRecord>* out, bool recurse)
{
    if (!block) return;
    if (FUN_435c80(block)) return;
    vector<AutoRefCount_s0049_c210<cSPEditorBlock_s0049_c210> >* syms = &block->mSymmetricBlocks;
    int count = syms->size();
    for (int i = 0; i < count; i++) {
        cSPEditorBlock_s0049_c210* sym = syms->mpBegin[i];
        if (!FUN_435c80(sym) && sym->mSkin == 0) {
            cSPMatrix3_s0049_c210 orient = block->mOrientation;
            cSPVector3_s0049_c210 rel = sym->mPosition - block->mPosition;
            cSPVector3_s0049_c210 a = orient * rel;
            cSPVector3_s0049_c210 b = orient * sym->mRestPose;
            TrackerRecord rec;
            rec.block = block;
            rec.transform = cSPTransform_s0049_c210();
            rec.transform.mTranslation = a + b;
            rec.transform.mRotation = orient;
            out->push_back(rec);
        }
        if (recurse) BuildBlockTransforms(sym, out, recurse);
    }
}
}}  // namespace SP::EditorUtils

// @ 0x0049cb90
namespace SP { namespace EditorUtils {
void FUN_49cb90(vector<TrackerRecord>* list)
{
    int i = 0;
    int n = list->size();
    for (; i < n; i++) {
        TrackerRecord& rec = list->mpBegin[i];
        cSPEditorBlock_s0049_c210* block = rec.block;
        cSPTransform_s0049_c210 local(rec.transform);
        cSPEditorBlock_s0049_c210* target = block->mParentBlock->mPinTarget;
        if (target) {
            cSPVector3_s0049_c210 pos = local.mTranslation * target->mOrientation + target->mPosition;
            cSPMatrix3_s0049_c210 rot = local.mRotation * target->mOrientation;
            RepinBlockToTorso(block, pos, rot, 0);
            target->FUN_438700(block);
            if (!block->mFlags.test(10)) {
                cSPVector3_s0049_c210 a;
                cSPVector3_s0049_c210 b;
                block->GetOffsetA(&b, true);
                block->GetOffsetB(&a, true);
                block->Place(a, b);
            }
        }
    }
}
}}  // namespace SP::EditorUtils

// @ 0x0049ce40
namespace SP { namespace EditorUtils {
void RepinBlocks(vector<TrackerRecord>* list)
{
    int i = 0;
    int n = list->size();
    for (; i < n; i++) {
        TrackerRecord& rec = list->mpBegin[i];
        cSPEditorBlock_s0049_c210* block = rec.block;
        cSPTransform_s0049_c210 local(rec.transform);
        cSPEditorBlock_s0049_c210* parent = block->mParentBlock;
        if (parent) {
            cSPVector3_s0049_c210 pos = local.mTranslation * parent->mOrientation + parent->mPosition;
            cSPMatrix3_s0049_c210 rot = local.mRotation * parent->mOrientation;
            RepinBlockToTorso(block, pos, rot, 0);
        }
    }
}
}}  // namespace SP::EditorUtils

// @ 0x0049cfd0
void FUN_49cfd0(cSPEditorBlock_s0049_cfd0* block)
{ (void)block; }

// @ 0x0049d1f0
void FUN_49d1f0(cSPEditorBlock_s0049_cfd0* block, float scale, bool a, bool b)
{ (void)block; (void)scale; (void)a; (void)b; }

// @ 0x0049d390
void FUN_49d390(cSPEditorBlock_s0049_cfd0* block)
{ (void)block; }

// @ 0x0049d550
void FUN_49d550(cSPEditorBlock_s0049_cfd0* block)
{ (void)block; }

// @ 0x0049d640
void cSPTransform_s0049_cfd0::TransformVector(cSPVector3_s0049_cfd0* out)
{
    if (mFlags & 2) {
        *out = *out * mRotation;
    }
    ScaleVector(out, mScale);
}

// @ 0x0049d6b0
void FUN_49d6b0(cSPEditorBlock_s0049_cfd0* block)
{ (void)block; }

// @ 0x0049dca0
float ClampAndSetScale(cSPEditorBlock_s0049_cfd0* block, float value, bool clamp)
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

// @ 0x0049dd20
bool FUN_49dd20(cSPEditorBlock_s0049_cfd0* block, void* param, bool b)
{ (void)block; (void)param; (void)b; return false; }

enum { kAxisX, kAxisY, kAxisZ };

// @ 0x0049de30
void FUN_49de30(cSPEditorBlock_s0049_de30* block, float newScale, float oldScale, BlockVector_s0049_de30* blocks, bool flag)
{
    if (newScale != oldScale) {
    float fDelta = newScale - oldScale;
    int unused;   // reserved frame slot (unused local in the original)
    BlockVector_s0049_de30 pile((eastl::sp_vector_allocator_s0049_de30()));
    int num = (int)(blocks->mpEnd - blocks->mpBegin);
    for (int i = 0; i < num; i++) {
        if (!((cSPEditorBlock_s0049_de30*)(*blocks)[i])->mFlags.test(7)) {
            pile.erase(pile.mpBegin, pile.mpEnd);
            BuildPileList((*blocks)[i], &pile, 0);
            cSPVector3_s0049_de30 d;
            d = ((*blocks)[i]->mPrevPosition - block->mPrevPosition) / oldScale;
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
    if (FUN_4a6120(block)) {
        cSPEditorBlock_s0049_de30* limb = GetLimbRoot(block);
        if (flag && limb) {
            if (!block->mFlags.test(7)) {
                if (limb->mFlags.test(7) || (limb->GetSymmetricBlock() && limb->GetSymmetricBlock()->mFlags.test(7))) {
                    cSPEditorLimbStructure_s0049_de30 a;
                    cSPEditorLimbStructure_s0049_de30 b;
                    a.Init(block, 0, 0);
                    if (block->GetLinkedBlock()) b.Init(block->GetLinkedBlock(), 0, 0);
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
            RepinBlockToTorso(block, pos2, *(cSPMatrix3_s0049_de30*)&block->mOrientation, 0);
        }
    }
    }
}

// @ 0x0049e6a0
void SetBlockScale(cSPEditorBlock_s0049_de30* block, float scale, bool clamp, bool flag)
{
    float oldScale = block->mScale;
    ModelRef_s0049_de30 model(block->GetEditorModel());
    int n = model->GetBlockCount();
    for (int i = 0; i < n; i++) {
        cSPEditorBlock_s0049_de30* b = model->GetBlock(i);
        b->mPrevPosition = *(Vec3_s0049_de30*)&b->mPosition;
        b->mPrevOrientation = b->mOrientation;
        b->mPrevBaseOrientation = b->mBaseOrientation;
    }
    scale = ClampAndSetScale(block, scale, clamp);
    FUN_49de30(block, scale, oldScale, &block->mChildren, flag);
    BlockVector_s0049_de30 vec;
    if (block->GetLinkedBlock()) {
        if (block->GetEditorModel()->IsSymmetryEnabled()) {
            if (FUN_49dd20(block->GetLinkedBlock(), &vec, 0))
                FUN_49de30(block->GetLinkedBlock(), scale, oldScale, &vec, flag);
        }
    }
}

// @ 0x0049e880
cSPMatrix3_s0049_de30 FUN_49e880(cSPEditorBlock_s0049_de30* block, cSPMatrix3_s0049_de30 m)
{
    cSPMatrix3_s0049_de30 orig(m);
    int a, b, c;
    block->FUN_44c0e0(&a, &b, &c);
    Vec3_s0049_de30 v0 = ((Vec3_s0049_de30*)&m)[c];
    Vec3_s0049_de30 v1 = ((Vec3_s0049_de30*)&m)[b];
    Vec3_s0049_de30 v2 = ((Vec3_s0049_de30*)&m)[a];
    ((float*)&v0)[a] = 0.0f;
    ((float*)&v1)[a] = 0.0f;
    v1 = normalized_safe(v1);
    v0 = normalized_safe(v0);
    if (v0.x * v0.x + v0.y * v0.y + v0.z * v0.z > 0.9f && v1.x * v1.x + v1.y * v1.y + v1.z * v1.z > 0.9f) {
        switch (a) {
        case kAxisX: v2 = normalized_safe(Cross(v1, v0)); break;
        case kAxisY: v2 = normalized_safe(Cross(v0, v1)); break;
        case kAxisZ: v2 = normalized_safe(Cross(v0, v1)); break;
        }
        switch (c) {
        case kAxisX: v0 = normalized_safe(Cross(v1, v2)); break;
        case kAxisY: v0 = normalized_safe(Cross(v1, v2)); break;
        case kAxisZ:
            if (b < a) v0 = normalized_safe(Cross(v1, v2));
            else v0 = normalized_safe(Cross(v2, v1));
            break;
        }
        ((Vec3_s0049_de30*)&m)[a] = v2;
        ((Vec3_s0049_de30*)&m)[b] = v1;
        ((Vec3_s0049_de30*)&m)[c] = v0;
        return cSPMatrix3_s0049_de30(m);
    }
    return cSPMatrix3_s0049_de30(g_DefaultMatrix);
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

// 0x0049ecf0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0049ecf0/s0049ecf0_lifted.cpp
void FUN_49ecf0(cSPEditorBlock_s0049_ecf0* block, LimbVec_s0049_ecf0<cSPEditorBlock_s0049_ecf0*>* blocks, cSPVector3_s0049_ecf0 pos, cSPMatrix3_s0049_ecf0 mat)
{
    cSPMatrix3_s0049_ecf0 savedTorso(block->mTorsoMat);
    cSPVector3_s0049_ecf0 basePos(block->mPosition);
    cSPMatrix3_s0049_ecf0 rot(block->mTorsoMat);
    cSPMatrix3_s0049_ecf0 basis;
    rot = M33_Transpose(rot);
    basis = rot * mat;
    block->SetPosition(pos, true);
    block->SetOrientation(mat, true);
    int n = (int)(blocks->e - blocks->b);
    for (int i = 0; i < n; i++) {
        cSPVector3_s0049_ecf0 offset;
        offset = (*(*blocks)[i])->mPosition - basePos;
        cSPVector3_s0049_ecf0 childPos;
        childPos = basePos + offset * basis;
        cSPMatrix3_s0049_ecf0 childMat;
        childMat = (*(*blocks)[i])->mTorsoMat * basis;
        (*(*blocks)[i])->SetOrientation(childMat, true);
        (*(*blocks)[i])->SetPosition(childPos, true);
    }
    (void)savedTorso;
}

// @ 0x0049ef80
void FUN_49ef80(cSomeTracker* self, cSPVector3_s0049_ecf0* vecs)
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
    BlockVecX processed((AllocTag()));
    int nBlocks = blocks->size();
    for (int i = 0; i < nBlocks; i++) {
        cSPEditorBlock_s0049_efc0* block = (*blocks)[i];
        if (eastl::find_s0049_efc0(processed.begin(), processed.end(), (*blocks)[i]) != processed.end())
            continue;
        if (root->GetSymmetryIndex() == 0 && block->mpSymmetricBlock) {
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
        if (block->mpSymmetricBlock && block->mpEditorModel->IsSymmetryEnabled()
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

// @ 0x0049fbd0
void RepinBlockToTorso(cSPEditorBlock_s0049_fbd0* block, cSPVector3_s0049_fbd0 t, cSPMatrix3_s0049_fbd0 r, bool flag)
{
    cSPVector3_s0049_fbd0 oldPos(block->mPosition);
    cSPMatrix3_s0049_fbd0 oldMat(block->mOrientation);
    Mat3Id parentMat;
    Vector3T_s0049_fbd0 parentPos;
    if (block->mParent) {
        cSPEditorBlock_s0049_fbd0* p = block->mParent;
        parentPos = p->mPosition;
        parentMat = *(Mat3Id*)&block->mParent->mOrientation;
    }
    block->FUN_448e90(&t, 1);
    if (flag) {
        block->SetUserOrientation(r);
        block->FUN_449420(&block->mTorsoMat, 1);
    } else {
        block->FUN_449420(&r, 1);
    }
    FUN_49efc0(block, oldPos, block->mPosition, oldMat, block->mOrientation, &block->mChildren);
    Vector3T_s0049_fbd0 zero;
    zero.x = 0; zero.y = 0; zero.z = 0;
    char alloc;
    RefBlockVec touched(alloc);
    if (block->mParent) {
        if (block->mEditorModel->UsingSymmetry()) {
            if (FUN_49dd20(block->mParent, (LimbVec<cSPEditorBlock_s0049_fbd0*>*)&touched, 0)) {
                FUN_49efc0(block->mParent, parentPos, block->mParent->mPosition,
                           parentMat, block->mParent->mOrientation, (LimbVec<cSPEditorBlock_s0049_fbd0*>*)&touched);
            }
        }
    }
}

// 0x0049fee0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0049fee0/s0049fee0.cpp
void FUN_49fee0(cSPEditorBlock_s0049_fbd0* block, bool unique)
{
    LimbVec<cSPEditorBlock_s0049_fbd0*> limbs;
    GetAllLimbs(block, &limbs, unique);
    int i = 0;
    int n = limbs.e - limbs.b;
    for (; i < n; i++) {
        if (limbs.b[i]->mFlags.test(0xb)) {
            cSPEditorLimbStructure ls;
            ls.FUN_4891a0(limbs[i], 0, 0);
            ls.FixAllJoints();
            ls.FUN_488980();
        }
    }
}

// @ 0x004a0020
void GetAllLimbs(cSPEditorBlock_s0049_fbd0* block, LimbVec<cSPEditorBlock_s0049_fbd0*>* out, bool unique)
{
    char a1;
    LimbVec<cSPEditorBlock_s0049_fbd0*> all(a1);
    cSPEditorBlock_s0049_fbd0* cur = FUN_4a5a70(block->GetEditorModel());
    while (cur) {
        all.push_back(cur);
        cur = FUN_4a5970(cur);
    }
    char a2;
    LimbVec<cSPEditorBlock_s0049_fbd0*> seen(a2);
    int i = 0;
    int n = all.e - all.b;
    for (; i < n; i++) {
        LimbVec<cSPEditorBlock_s0049_fbd0*>* kids = &all[i]->mChildren;
        int j = 0;
        int m = kids->e - kids->b;
        for (; j < m; j++) {
            cSPEditorBlock_s0049_fbd0* child = (*kids)[j];
            if (child->mFlags.test(0xb)) {
                if (unique) {
                    cSPEditorBlock_s0049_fbd0** it = seen.b;
                    cSPEditorBlock_s0049_fbd0** end = seen.e;
                    cSPEditorBlock_s0049_fbd0* want = (*kids)[j];
                    while (it != end && *it != want) ++it;
                    if (it != seen.e) continue;
                }
                cSPEditorBlock_s0049_fbd0* v = (*kids)[j];
                out->push_back(v);
                if (unique) {
                    cSPEditorBlock_s0049_fbd0* pv = (*kids)[j]->mParent;
                    seen.push_back(pv);
                }
            }
        }
    }
}

// @ 0x004a02b0
void FUN_4a02b0(cSPEditorBlock_s0049_fbd0* block, cSPVector3_s0049_fbd0 p, cSPVector3_s0049_fbd0 q)
{
    cSPVector3_s0049_fbd0 c(block->mPosition);
    Vector3T_s0049_fbd0 pMinusC, qMinusC, pOffsetForNormal;
    PodVec v1 = *(PodVec*)FUN_41db10(&pMinusC, &p, &c);
    float len1 = VectorLength((Vector3T_s0049_fbd0*)&v1);
    PodVec v2 = *(PodVec*)FUN_41db10(&qMinusC, &q, &c);
    float len2 = VectorLength((Vector3T_s0049_fbd0*)&v2);
    PodVec v3 = *(PodVec*)FUN_41db10(&pOffsetForNormal, &p, &c);
    Vector3T_s0049_fbd0 n;
    Vector3_Normalize(&n, (Vector3T_s0049_fbd0*)&v3); // 0x00436ce0
    LimbVec<cSPEditorBlock_s0049_fbd0*>* kids = &block->mChildren;
    int i = 0;
    int cnt = kids->e - kids->b;
    for (; i < cnt; i++) {
        cSPEditorBlock_s0049_fbd0* blk = (*kids)[i];
        if (blk->mFlags.test(0xc)) {
            PodVec q2;
            q2.x = q.x; q2.y = q.y; q2.z = q.z;
            RepinBlockToTorso(blk, *(cSPVector3_s0049_fbd0*)&q2, cSPMatrix3_s0049_fbd0(blk->mTorsoMat), false);
        } else if (block->mFlags.test(0xa)) {
            cSPVector3_s0049_fbd0 bp(blk->mPosition);
            Vector3T_s0049_fbd0 bpMinusC, scaledAxis, repinPos;
            PodVec d = *(PodVec*)FUN_41db10(&bpMinusC, &bp, &c);
            float dot = d.x * n.x + d.y * n.y + d.z * n.z;
            float ratio = dot / len1;
            float scaled = ratio * len2;
            float diff = scaled - dot;
            cSPVector3_s0049_fbd0 w(*FUN_41dca0(&scaledAxis, &n, &diff));
            PodVec r = *(PodVec*)FUN_41dc10(&repinPos, &bp, &w);
            RepinBlockToTorso(blk, *(cSPVector3_s0049_fbd0*)&r, cSPMatrix3_s0049_fbd0(*(const Mat3B*)&blk->mTorsoMat), false);
        }
    }
}

// @ 0x004a06c0
Vector3T_s0049_fbd0* FUN_4a06c0(Vector3T_s0049_fbd0* ret, cSPEditorBlock_s0049_fbd0* block)
{
    if (block == 0) {
        ret->x = g_zero;
        ret->y = g_zero;
        ret->z = g_zero;
        return ret;
    } else if (block->mFlags.test(0x14)) {
        float z = 0.05f;
        if (block->GetEditorModel()) {
            z = block->GetEditorModel()->FUN_4adaa0() / 20.0f;
        }
        ret->x = g_zero;
        ret->y = g_zero;
        ret->z = z;
        return ret;
    } else if (block->mFlags.test(0x1f)) {
        Vector3T_s0049_fbd0 pos;
        pos.x = block->mPosition.x; pos.y = block->mPosition.y; pos.z = block->mPosition.z;
        Vector3T_s0049_fbd0 bb;
        float* pb = block->GetBBox((float*)&bb, 0, 0, 0);
        bb.x = pb[0]; bb.y = pb[1]; bb.z = pb[2];
        Vector3T_s0049_fbd0 tmp;
        Vector3T_s0049_fbd0* r = FUN_41db10(&tmp, &pos, &bb);
        *ret = *r;
        return ret;
    } else {
        ret->x = g_zero;
        ret->y = g_zero;
        ret->z = g_zero;
    }
    return ret;
}

// @ 0x004a0900
bool FUN_4a0900(cSPEditorBlock_s0049_fbd0* block, void* p2, cSPVector3_s0049_fbd0 a, cSPVector3_s0049_fbd0 b, Vector3T_s0049_fbd0* out)
{
    cSPEditorModel_s0049_fbd0* model = block->mEditorModel;
    bool result = false;
    Vector3T_s0049_fbd0 pos;
    pos.x = block->mPosition.x; pos.y = block->mPosition.y; pos.z = block->mPosition.z;
    Vector3T_s0049_fbd0 off;
    void* hit = FUN_4a3dc0(block, p2, a, b, &off);
    if (hit == 0) {
        if (block->mFlags.test(0xc)) {
            FUN_4a1070(block);
            return result;
        }
    }
    if (hit != 0) {
        result = true;
        void* sock = block->mSocketConnector;
        if (hit != sock) {
            FUN_4a29a0(block, p2, hit);
            Vector3T_s0049_fbd0 tmp;
            Vector3T_s0049_fbd0* r = FUN_41db10(&tmp, &block->mPosition, &off);
            *out = *r;
        } else {
            *(PodVec*)out = g_vec015d64d8;
        }
    }
    return result;
}

// @ 0x004a0ac0
bool FUN_4a0ac0(cSPEditorModel_s0049_fbd0* model)
{
    bool h = 0;
    int v1 = 0;
    int idx = model->GetBlockCount();
    for (; v1 < idx; v1++) {
        cSPEditorBlock_s0049_fbd0* p1 = model->GetBlock(v1);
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
void FUN_4a0bf0(cSPEditorBlock_s004a_0b70* block)
{
    cSPEditorModel_s004a_0b70* model = block->mEditorModel;
    if (block && model && block->GetAttach()) {
        cSPEditorBlock_s004a_0b70* nb;
        int j;
        int m;
        int i;
        int n;
        vector_s004a_0b70<AutoRefCount_s004a_0b70<cSPEditorBlock_s004a_0b70> >* children;
        cSPEditorBlock_s004a_0b70* self;
        bool unplaceable;
        unplaceable = false;
        children = &block->mChildren;
        i = 0;
        n = (int)(children->mpEnd - children->mpBegin);
        for (; i < n; i++) {
            FUN_4a0bf0((*children)[i]);
        }
        j = 0;
        m = (int)(children->mpEnd - children->mpBegin);
        for (; j < m; j++) {
            if ((*children)[j]->mFlags.test(0x14) && (*children)[j]->mFlags.test(0x2d)) {
                (*children)[j]->OnRemoved(false, false);
                continue;
            }
            if ((*children)[j]->mFlags.test(0xc)) {
                unplaceable = true;
                break;
            }
            cSPVector3_s004a_0b70 v = (*children)[j]->mPosition - block->mAttachPoint->mPosition;
            if (model->GetScale() * 0.067f < VectorLength(v)) {
                unplaceable = true;
                break;
            }
        }
        self = block;
        if (self) self->AddRef();
        DeleteInvalidBlocks(self, 0);
        if (!unplaceable) {
            int world = block->mModelWorld;
            float scale = block->GetScaleF();
            int id = block->GetSomeId();
            nb = FUN_4a0b70(world, id, scale);
            model->AddBlock(nb, true);
            nb->SetBooleanAttribute(0xc, true);
            if (block->mSymmetricBlock) nb->Split(3);
            block->Attach(nb);
            nb->SetOrientation(&block->mAxes[0], 0);
            nb->SetPosition(&block->mAttachPoint->mPosition, 0);
            nb->SetAnim(nb->GetAnim());
            if (block->IsPaintable()) nb->SetUIState(false, false);
            SetSymmetricBlocksUIState(nb, 0, 0);
        }
        if (self) self->Release();
    }
}

// @ 0x004a1020
void FUN_4a1020(cSPEditorModel_s004a_0b70* model)
{
    int tmp = 0;
    int t14 = model->GetBlockCount();
    for (; tmp < t14; tmp++) {
        model->GetBlock(tmp)->FUN_451360();
    }
}

// @ 0x004a1070
void FUN_4a1070(cSPEditorBlock_s004a_0b70* block)
{
    cSPEditorModel_s004a_0b70* model = block->mEditorModel;
    cSPEditorHandle* handle = block->mHandle;
    block->SetBooleanAttribute(0xc, false);
    handle->SetActive(true, false);
    if (model->UsingSymmetry()) {
        cSPEditorBlock_s004a_0b70* sym = block->mSymmetricBlock;
        if (sym && sym->mHandle) {
            sym->mHandle->SetActive(true, false);
        }
    }
    cSPEditorBlock_s004a_0b70* socket = block->mSocketConnector;
    if (socket) {
        socket->FUN_438a40(block);
        GetEditorMessageManager()->Post(0x3f1bf59, 0, block, 0);
    }
    block->RecursiveFlag();
    bool anyUnsnapped = false;
    cSPEditorBlock_s004a_0b70* liveBlock = 0;
    cSPEditorHandle* firstHandle = 0;
    UIntVector_s004a_0b70 selected;
    selected.mpBegin = 0; selected.mpEnd = 0; selected.mpCapacity = 0;
    SPAllocTmp allocTmp;
    selected.AllocatorInit(&allocTmp);
    vector_s004a_0b70<AutoRefCount_s004a_0b70<cSPEditorBlock_s004a_0b70> >* children = &socket->mChildren;
    int i = 0;
    int n = (int)(children->mpEnd - children->mpBegin);
    for (; i < n; i++) {
        if ((*children)[i]->mFlags.test(0xc)) {
            (*children)[i]->SetUIState(true, true);
            SetSymmetricBlocksUIState((*children)[i], 0, 0);
            uint32_t b = (uint32_t)(cSPEditorBlock_s004a_0b70*)(*children)[i];
            selected.push_back(b);
            if ((*children)[i]->mHandle) {
                firstHandle = (*children)[i]->mHandle;
            }
            anyUnsnapped = true;
            if ((*children)[i]->mFlags.test(0x14) && (*children)[i]->mFlags.test(0x2d)) {
                liveBlock = (*children)[i];
            }
        }
    }
    if (firstHandle) {
        firstHandle->SetActive(true, false);
    }
    if (!anyUnsnapped && socket && socket->mFlags.test(5)) {
        int world = block->mModelWorld;
        float scale = block->GetScaleF();
        int id = block->GetSomeId();
        cSPEditorBlock_s004a_0b70* nb = FUN_4a0b70(world, id, scale);
        if (nb) {
            model->AddBlock(nb, true);
            nb->SetBooleanAttribute(0xc, true);
            if (socket->mSymmetricBlock) nb->Split(3);
            block->Attach(nb);
            nb->SetOrientation(&block->mAxes[0], 0);
            nb->SetPosition(&block->mPosition, 0);
            nb->SetAnim(nb->GetAnim());
            nb->SetBooleanAttribute(0x39, socket->mFlags.test(0x39));
            nb->SetBooleanAttribute(0x3a, socket->mFlags.test(0x3a));
            SetSymmetricBlocksUIState(nb, 0, 0);
        }
    }
    if (socket && socket->mFlags.test(0xb) && BlockBlocked(socket) && !FUN_4a7dd0(socket)) {
        cSPEditorLimbStructure_s004a_0b70 limbA;
        cSPEditorLimbStructure_s004a_0b70 limbB;
        limbA.Build(socket, 0, 1);
        limbA.Apply();
        if (socket->mSymmetricBlock) {
            limbB.Build(socket->mSymmetricBlock, 0, 1);
            limbB.Apply();
        }
        limbA.FixAll();
        if (socket->mSymmetricBlock) {
            limbB.FixAll();
            limbB.FixB();
            limbB.FixC();
        }
        limbA.FixB();
        limbA.FixC();
    }
    MessageServer_s004a_0b70()->Post(0x48e5912, 0, 0);
    (void)liveBlock;
}

// @ 0x004a18b0
bool FUN_4a18b0(cSPEditorBlock_s004a_0b70* a, cSPEditorBlock_s004a_0b70* b, float f)
{
    int obj; float v28; int n37; int t24; int u; int v33; int p30;
    if (a->CanConnect(b, 0x2b)) {
        if (!b->IsPaintable()) {
            if (!b->mFlags.test(0x2a)) {
                return false;
            }
        }
        if (a->Near(f, 1.0f) || b->Near(f, 1.0f)) {
            if (a->Near(f / 2.0f, 1.0f) || b->Near(f / 2.0f, 1.0f)) {
                return true;
            } else {
                a->GetAxisIndices(&v33, &n37, &p30);
                b->GetAxisIndices(&obj, &u, &t24);
                v28 = b->mAxes[u].Dot2(a->mAxes[n37]);
                if (v28 > 0.5f) {
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x004a1a70
void FUN_4a1a70(void* unused, cSPEditorBlock_s004a_1a70* block)
{
    if (block) {
        if (!block->GetBooleanAttribute(0x2a)) {
            void* ctx = FUN_00401060();
            if (ctx) {
                rwVec3 v(*(rwVec3*)&block->mField144);
                Alloc_s004a_1a70 al;
                BlockVec_s004a_1a70 vec(al);
                {
                    BlockRef_s004a_1a70 r(block);
                    vec.push_back(r);
                }
                BuildPileList(block, &vec, 0);
                for (int i = 0, n = vec.size(); i < n; i++) {
                    cSPEditorBlock_s004a_1a70* b = vec[i];
                    b->FUN_4a1d60((const cSPVector3_s004a_1a70*)&v);
                    b->SetBooleanAttribute(0x2a, true);
                    b->FUN_44ba20(0, 0);
                    if (b->mPinTarget) {
                        cSPEditorBlock_s004a_1a70* pin = b->mPinTarget;
                        pin->SetBooleanAttribute(0x2a, true);
                    }
                }
                if (block->mPinTarget) {
                    cSPEditorBlock_s004a_1a70* pin0 = block->mPinTarget;
                    v = *(rwVec3*)&pin0->mField144;
                    vec.DoDestroy(vec.mpBegin, vec.mpEnd);
                    {
                        BlockRef_s004a_1a70 r(pin0);
                        vec.push_back(r);
                    }
                    BuildPileList(pin0, &vec, 0);
                    for (int i = 0, n = vec.size(); i < n; i++) {
                        cSPEditorBlock_s004a_1a70* b = vec[i];
                        b->FUN_4a1d60((const cSPVector3_s004a_1a70*)&v);
                        b->SetBooleanAttribute(0x2a, true);
                        b->FUN_44ba20(0, 0);
                        if (b->mPinTarget) {
                            cSPEditorBlock_s004a_1a70* pin = b->mPinTarget;
                            pin->SetBooleanAttribute(0x2a, true);
                        }
                    }
                }
            }
            SetSymmetricBlocksUIState(block, 0, 0);
            FUN_4a6d20(block, 0, 0, 0, 0, 0, 1, 1);
        }
    }
}

// @ 0x004a1d60
void cSPEditorBlock_s004a_1a70::FUN_4a1d60(const cSPVector3_s004a_1a70* p)
{
    mField144 = *p;
    if (mPinTarget) {
        cSPVector3_s004a_1a70 v = *p;
        v[0] *= -1.0f;
        mPinTarget->mField144 = v;
    }
}

// @ 0x004a1e10
bool FUN_4a1e10(cSPEditorBlock_s004a_1a70* block)
{
    bool result = false;
    if (block->GetBooleanAttribute(0x2a)) {
        void* ctx = FUN_00401060();
        if (ctx) {
            BlockVec_s004a_1a70 vec;
            {
                BlockRef_s004a_1a70 r(block);
                vec.push_back(r);
            }
            BuildPileList(block, &vec, 0);
            if (block->mPinTarget) {
                cSPEditorBlock_s004a_1a70* pin0 = block->mPinTarget;
                {
                    BlockRef_s004a_1a70 r(pin0);
                    vec.push_back(r);
                }
                BuildPileList(pin0, &vec, 0);
            }
            for (int i = 0, n = vec.size(); i < n; i++) {
                cSPEditorBlock_s004a_1a70* b = vec[i];
                b->FUN_4a1d60(&kSnapZero);
                b->SetBooleanAttribute(0x2a, false);
                b->FUN_44bcf0(0, 0);
                if (b->mPinTarget) {
                    cSPEditorBlock_s004a_1a70* pin = b->mPinTarget;
                    pin->SetBooleanAttribute(0x2a, false);
                }
            }
        }
        if (!block->FUN_44c030())
            block->FUN_44bcf0(1, 1);
        SetSymmetricBlocksUIState(block, 0, 0);
        FUN_4a6d20(block, 0, 0, 0, 0, 0, 1, 1);
        MessageManager_s004a_1a70()->Post(0x3f1bf59, 0, block, 0);
        result = true;
    }
    return result;
}

// @ 0x004a2060
bool FUN_4a2060(cSPEditorBlock_s004a_1a70* block)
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
rwVec3* FUN_4a2180(rwVec3* ret, cSPEditorBlock_s004a_1a70* a, cSPEditorBlock_s004a_1a70* b)
{
    int i0, axis, i2;                             // axis is the 2nd out value
    b->FUN_44c0e0(&i0, &axis, &i2);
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
bool FUN_4a2350(cSPEditorBlock_s004a_1a70* editor, cSPEditorBlock_s004a_1a70* src, rwVec3* outPos, float* outMat)
{    bool result = false;
    {
        cSPEditorBlock_s004a_1a70* parent;
        {
            bool changed;
            if (src != 0) {
                *(Vector3T_s004a_1a70*)outPos = src->mPosition;
                *(Mat9*)outMat = *(Mat9*)src->mBaseOrientation;
                parent = src->GetParent();
                if (editor->mParent != parent) {
                    if (editor->mParent) {
                        editor->mParent->FUN_438a40(editor);
                    }
                    if (parent) {
                        parent->FUN_438700(editor);
                        editor->SetRef(src->GetA());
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
                MessageServer_s004a_1a70()->Send(0x48e5912, 0, 0);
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
            cSPEditorBlock_s004a_1a70* b = model->GetBlock(i);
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
extern unsigned int sAxisGuard;               // 0x015d60e4

// @ 0x004a25f0
rwMat3 FUN_4a25f0(rwMat3 m, int mode)
{
    rwMat3 result;
    rwVec3 up(m[1]);
    // The original computes the dot in xmm0/xmm1 (no xmm2) and applies an
    // inline x87 fabs; spell it as accumulations plus an SSE-sign compare so
    // the CRT fabs call and the extra xmm2 accumulator disappear.
    float dot = up.x * kUpAxis.x;
    dot = dot + up.y * kUpAxis.y;
    dot = dot + up.z * kUpAxis.z;
    if (dot < 0.0f)
        dot = -dot;
    float a = dot;
    rwVec3 dir;
    dir.x = 0.0f;
    dir.y = 0.0f;
    dir.z = 0.0f;
    if (mode == 0) {
        if ((sAxisGuard & 1) == 0) {
            sAxisGuard = sAxisGuard | 1;
            rwVec3 t;
            t.x = -1.0f;
            t.y = 0.0f;
            t.z = 0.0f;
            Vec3Normalize(&sNegX, &t);
        }
        dir = sNegX;
    } else {
        if ((sAxisGuard & 2) == 0) {
            sAxisGuard = sAxisGuard | 2;
            rwVec3 t;
            t.x = 1.0f;
            t.y = 0.0f;
            t.z = 0.2f;
            Vec3Normalize(&sPosX, &t);
        }
        if ((sAxisGuard & 4) == 0) {
            sAxisGuard = sAxisGuard | 4;
            rwVec3 t;
            t.x = -1.0f;
            t.y = 0.0f;
            t.z = 0.2f;
            Vec3Normalize(&sNegX2, &t);
        }
        rwVec3* p = (mode == 1) ? &sPosX : &sNegX2;
        rwVec3 base(*p);
        rwVec3 tmp;
        rwVec3* l = Vec3Lerp(&tmp, &base, &kBlendAxis, a);
        dir = *l;
    }
    rwVec3 crossTmp;
    rwVec3 x(*Vec3Cross(&crossTmp, &up, &dir));
    rwVec3 z;
    if (Vec3Length(&x) < kDegenerateEps) {
        rwVec3 t3;
        new (&x) rwVec3(*Vec3Negate(&t3, &kUpAxis));
        rwVec3 t4;
        new (&z) rwVec3(*Vec3Cross(&t4, &x, &up));
        rwVec3 t5;
        z = *Vec3Normalize(&t5, &z);
        rwVec3 t6;
        new (&up) rwVec3(*Vec3Cross(&t6, &z, &x));
    } else {
        rwVec3 t7;
        new (&z) rwVec3(*Vec3Cross(&t7, &x, &up));
        rwVec3 t8;
        z = *Vec3Normalize(&t8, &z);
    }
    rwVec3 t9;
    x = *Vec3Normalize(&t9, &x);
    result[0] = x;
    result[1] = up;
    result[2] = z;
    return result;
}

// @ 0x004a29a0
void SnapBlockToSocket(cSPEditorBlock_s004a_29a0* block, int unused, cSPEditorBlock_s004a_29a0* target)
{
    cSPEditorModel_s004a_29a0* model = block->mpEditorModel;
    cSPEditorBlockModel* blockModel = block->GetModel();
    bool unusedFlag = false;
    bool anyPaintable = false;
    float scale = 1.0f;
    if (target && target->mSocket) {
        BlockVec_s004a_29a0& children = target->mChildren;
        int count = 0;
        bool notify = false;
        for (int i = 0, n = children.size(); i < n; i++) {
            if (children[i]->mModel) {
                scale = children[i]->GetSnapScale();
                children[i]->SetVec194(children[i]->mPosition);
            }
            if (children[i]->GetBooleanAttribute(0xc)) {
                children[i]->mModel->SetState(1, 0);
                if (!children[i]->GetBooleanAttribute(0xb)) {
                    children[i]->FUN_44ba20(1, 1);
                    if (children[i]->GetBooleanAttribute(0x2d))
                        anyPaintable = true;
                    if (!children[i]->GetBooleanAttribute(0x14))
                        notify = true;
                    count += CountSnapBlocks(children[i], 1);
                }
            }
        }
        if (notify) {
            BlockSnapMessage msg;
            msg.mFlags = 0;
            msg[0].p = block;
            msg[1].p = target;
            msg[2].f = (float)count;
            MessageServer_s004a_29a0()->Send(0x48e5911, &msg, 0);
        }
        CountedRef<cCounted> socket(target->mSocket);
        target->PinBlock(block);
        block->RecursiveFlagA();
        block->SetBooleanAttribute(0xc, true);
        float delta = scale - block->GetSnapScale();
        if (block->mModel)
            UpdateModelPaint(block->mModel, delta);
        Vec3_s004a_29a0 offset = socket->mPosition - blockModel->GetPosition();
        Vec3_s004a_29a0 pos = socket.GetPosition();
        cSPMatrix3_s004a_29a0 orient(block->mBaseOrientation);
        bool mirror = false;
        if (block->GetBooleanAttribute(4)) {
            if (block->GetBooleanAttribute(0xb)) {
                if (!block->FUN_448c10()) {
                    cSPMatrix3_s004a_29a0 m(target->mOrientation);
                    if (target->GetBooleanAttribute(8)) {
                        cSPTransform_s004a_29a0 xf;
                        xf.SetRotation(m);
                        Vec3_s004a_29a0 axis;
                        axis.x = m.r[0].x;
                        axis.y = m.r[0].y;
                        axis.z = m.r[0].z;
                        xf.PreRotate(axis, kNegHalfPi);
                        m = xf.GetRotation();
                    }
                    orient = m;
                } else {
                    orient = block->mBaseOrientation;
                    mirror = true;
                }
            } else if (block->GetBooleanAttribute(0x2c)) {
                orient = BuildSymmetricOrientation(target->mOrientation, target->GetSymmetryIndex());
            } else {
                orient = target->mOrientation;
            }
        } else if (!block->GetBooleanAttribute(0xb)) {
            mirror = true;
            orient = block->mBaseOrientation;
        } else {
            mirror = true;
            orient = block->mBaseOrientation;
        }
        RepinBlockToTorso(block, pos, orient, 0);
        if (model->IsUsingSymmetry()) {
            int sign = block->CalculateSymmetrySign();
            if (sign != block->GetSymmetryIndex()) {
                bool mirrorOrientation = mirror;
                block->SetModelBasedOnSymmetrySign(sign, mirrorOrientation, true, 0, 0);
                blockModel = block->GetModel();
            }
        }
        MessageManager_s004a_29a0()->Post(0x3f1bf58, 0, block, 0);
        blockModel->SetState(1, 0);
        if (model->IsUsingSymmetry()) {
            cSPEditorBlock_s004a_29a0* pin = block->mPinTarget;
            if (pin && pin->mModel)
                pin->mModel->SetState(1, 0);
        }
        SetSymmetricBlocksUIState(block, 0, 0);
        if (target->GetBooleanAttribute(0xb) && BlockBlocked(target) && !FUN_4a7dd0(target)) {
            cSPEditorLimbStructure_s004a_29a0 limb;
            cSPEditorLimbStructure_s004a_29a0 pinLimb;
            limb.Init(block, 0, 0);
            limb.FUN_48c030();
            if (!block->FUN_435c80()) {
                pinLimb.Init(block->mPinTarget, 0, 0);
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
        if (block->GetBooleanAttribute(10))
            block->SetBooleanAttribute(9, true);
        if (block->mParent && block->mParent->GetBooleanAttribute(10))
            block->mParent->SetBooleanAttribute(10, true);
    }
}

// @ 0x004a3760
void FUN_4a3760(int param, float* a, float* b)
{ (void)param; (void)a; (void)b; }

// 0x004a37f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004a37f0/s004a37f0.cpp
void FUN_4a37f0(cSPEditorBlock_s004a_3760* block)
{ (void)block; }

// @ 0x004a3920
void FUN_4a3920(cSPEditorBlock_s004a_3760* block)
{ (void)block; }

// 0x004a3c70: not byte-exact; the byte-exact version is the lifted one in match/slices/s004a3c70/s004a3c70.cpp
cSPEditorBlock_s004a_3760* FUN_4a3c70(cSPEditorBlock_s004a_3760* block)
{ (void)block; return 0; }

// @ 0x004a3dc0
cSPEditorBlock_s004a_3dc0* FUN_4a3dc0(cSPEditorBlock_s004a_3dc0* block, BlockVec_s004a_3dc0* exclude, Vec3_s004a_3dc0 origin, Vec3_s004a_3dc0 dir, Vec3_s004a_3dc0* outPos)
{
    cSPEditorModel_s004a_3dc0* model = block->mEditorModel;
    bool unusedFlag = false;
    if (block->mFlags.test(0x1f)) {
        if (block->mFlags.test(0xc)) {
            *outPos = block->mPos48;
            Vec3_s004a_3dc0 nrm;
            Vec3_s004a_3dc0* n = Vector3_Normalize(&nrm, &dir);
            Plane_s004a_3dc0 plane;
            Plane_s004a_3dc0 ptmp(n->operator[](0), n->operator[](1), n->operator[](2), -Dot3(&block->mPos48, n));
            plane = ptmp;
            float t;
            if (!IntersectRayPlane(&origin, &dir, &plane, &t))
                return block->GetField33c();
            Vec3_s004a_3dc0 s1, s2, s3;
            Vec3_s004a_3dc0 hit = *FUN_0041dc10(&s2, &origin, Vector3_Scale(&s1, &t, &dir));
            Vec3_s004a_3dc0 diff = *FUN_0041db10(&s3, &hit, &block->mPos48);
            if (VectorLength(&diff) > model->GetScale() * 0.067f)
                return 0;
            else
                return block->GetField33c();
        } else {
        cSPEditorBlock_s004a_3dc0* best = 0;
        float bestDist = 0.0f;
        int count = model->GetBlockCount();
        for (int i = 0; i < count; i++) {
            cSPEditorBlock_s004a_3dc0* other = model->GetBlock(i);
            RefPtr mdl(other->GetModel());
            bool ok = true;
            BlockVec_s004a_3dc0* kids = &other->mChildren;
            int nKids = (int)(kids->mpEnd - kids->mpBegin);
            for (int j = 0; j < nKids; j++) {
                if ((*kids)[j]->mFlags.test(0xb)) {
                    if (block->mFlags.test(0x2c) || block->mFlags.test(0x2d))
                        ok = false;
                }
            }
            bool ok2 = true;
            if (block->mFlags.test(0xa)) {
                if (!other->mFlags.test(0xa) && !other->mFlags.test(8))
                    ok2 = false;
            }
            if (ok2 && other != block && mdl.p && FUN_0044c030(other) && ok) {
                cSPEditorBlock_s004a_3dc0** it = exclude->mpBegin;
                while (it != exclude->mpEnd && *it != other) it++;
                if (it == exclude->mpEnd) {
                    cSPEditorBlock_s004a_3dc0* parent = other->mParent;
                    bool proceed = false;
                    if (!model->UsingSymmetry() || !parent) {
                        proceed = true;
                    } else {
                        cSPEditorBlock_s004a_3dc0** it2 = exclude->mpBegin;
                        while (it2 != exclude->mpEnd && *it2 != parent) it2++;
                        if (it2 == exclude->mpEnd && parent != block) proceed = true;
                    }
                    if (proceed) {
                        Vec3_s004a_3dc0 nrm;
                        Vec3_s004a_3dc0* n = Vector3_Normalize(&nrm, &dir);
                        Plane_s004a_3dc0 plane;
                        Plane_s004a_3dc0 ptmp(n->operator[](0), n->operator[](1), n->operator[](2), -Dot3(mdl.p->GetPos(), n));
                        plane = ptmp;
                        float t;
                        if (IntersectRayPlane(&origin, &dir, &plane, &t)) {
                            Vec3_s004a_3dc0 s1, s2, s3, s4;
                            Vec3_s004a_3dc0 hit = *FUN_0041dc10(&s2, &origin, Vector3_Scale(&s1, &t, &dir));
                            Vec3_s004a_3dc0 diff = *FUN_0041db10(&s3, &hit, mdl.p->GetPos());
                            if (VectorLength(&diff) < model->GetScale() * 0.043f) {
                                Vec3_s004a_3dc0 diff2 = *FUN_0041db10(&s4, &hit, &origin);
                                float dist = VectorLength(&diff2);
                                if (!best || dist < bestDist) {
                                    best = other;
                                    bestDist = dist;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (best) {
            RefPtr m(best->GetModel());
            *outPos = *m.p->GetPos();
            return best;
        }
        }
    }
    return 0;
}

// @ 0x004a4840
void* PickBlocks(PickVec* blocks, Vec3_s004a_3dc0 origin, Vec3_s004a_3dc0 dir, int a24, int a28, int a2c, bool* outFlag, int* pState)
{
    if (!GetResourceTypeFromModelType_(blocks)) {
        *outFlag = false;
        PickBlock* first = (*blocks)[0];
        IModelWorld* world = first->GetWorld();
        IModelManager* mm = ModelManager();
        if (mm && world) {
            bool hasState = false;
            int state = 4;
            if (pState) { hasState = true; state = *pState; }
            uint32_t id = mm->GetTypeBit(0x2cdfcbd, 0);
            int count = (int)(blocks->mpEnd - blocks->mpBegin);
            for (int i = 0; i < count; i++) {
                PickBlock* b = (*blocks)[i];
                if (b->GetModel()) {
                    ((BitsBase*)(b->GetModel()->mBits))->set(id, true);
                }
                b->SetNodeStateChecked(state, hasState);
            }
            cSPEditorPickInfo filter;
            filter.m0.set(id, true);
            filter.m15 |= 1;
            float scale = 1000.0f;
            Vec3_s004a_3dc0 end = *FUN_0041dc10(&end, &origin, Vector3_Scale(&end, &scale, &dir));
            uint32_t extra[1];
            PickHit* hit = world->Raycast(&origin, &end, 0, a24, a28, &filter, (char*)extra, a2c);
            void* result = 0;
            if (hit && hit->mPtr64) {
                result = InterfaceCast(&hit->mPtr64);
                if (result && hit->mKind == 2) *outFlag = true;
            }
            for (int i = 0; i < count; i++) {
                PickBlock* b = (*blocks)[i];
                if (b->GetModel()) {
                    ((BitsBase*)(b->GetModel()->mBits))->set(id, false);
                }
                b->ClearNodeState();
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
            block = model->GetBlock(tmp);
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
        cSPEditorBlock_s004a_5970* block = model->GetBlock(i);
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
    if (block->GetUIState() || !block->GetSymmetryCount()) return block;
    else if (block->GetParent()->GetUIState() || !block->GetParent()->GetSymmetryCount()) return block;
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
            block->mSkin.get()->Rebuild(1, 1);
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
    AutoRefCount_s004a_6690<cSPEditorModel_s004a_6690> model(block->GetEditorModel());
    if (model) {
        bool symmetry = model->UsingSymmetry();
        for (int i = 0, size = model->GetBlockCount(); i < size; i++) {
            cSPEditorBlock_s004a_6690* b = model->GetBlock(i);
            b->SetCollisionGroup(grpAll);
        }
        int nBlocks = list->size();
        for (int j = 0; j < nBlocks; j++) {
            (*list)[j]->SetCollisionGroup(grpSel);
            if (symmetry && (*list)[j]->GetSymmetricBlock())
                (*list)[j]->GetSymmetricBlock()->SetCollisionGroup(grpSel);
        }
        block->SetCollisionGroup(grpAll);
        if (symmetry && block->GetSymmetricBlock()) {
            block->GetSymmetricBlock()->SetCollisionGroup(grpSel);
            FixedBlockVectorInl mirror;
            GetSymmetricPile(block->GetSymmetricBlock(), (BlockVector_s004a_6690*)&mirror, true);
            for (int k = 0, n = mirror.size(); k < n; k++) {
                cSPEditorBlock_s004a_6690* item = mirror[k];
                item->SetCollisionGroup(grpSel);
            }
        }
        FixedBlockVector_s004a_6690 ownPile;
        GetSymmetricPile(block, &ownPile, true);
        for (int k = 0, n = ownPile.size(); k < n; k++)
            ownPile[k]->SetCollisionGroup(grpSel);
        for (int i = 0, size = model->GetBlockCount(); i < size; i++) {
            cSPEditorBlock_s004a_6690* other = model->GetBlock(i);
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
                    other->SetCollisionGroup(grpSel);
                }
            }
        }
        if (floorAll)
            model->GetPhysicsWorld()->SetFloorFilter(grpAll);
        else
            model->GetPhysicsWorld()->SetFloorFilter(grpSel);
        model->GetPhysicsWorld()->UpdateCollisionFilters();
        ScratchSlots<8>();
    }
}

// @ 0x004a6ca0
void FUN_4a6ca0(cSPEditorModel_s004a_6690* model, int value)
{
    bool saved = model->UsingSymmetry();
    model->FUN_4adc20(0);
    int t14 = 0;
    int tmp = model->GetBlockCount();
    for (; t14 < tmp; t14++) {
        cSPEditorBlock_s004a_6690* block = model->GetBlock(t14);
        block->SetValid(block->FUN_43fc20(0, value));
    }
    model->FUN_4adc20(saved);
}

// 0x004a6d20: not byte-exact; the byte-exact version is the lifted one in match/slices/s004a6d20/s004a6d20.cpp
void FUN_4a6d20(cSPEditorBlock_s004a_6690* block, BlockVector_s004a_6690* blocks, bool forwardedFlag, cSPEditorSkinManager* skin, int unusedCount, bool invalid, bool recurseChildren, bool recurseSymmetric)
{
    AutoRefCount_s004a_6690<cSPEditorModel_s004a_6690> model(block->GetEditorModel());
    if (model) {
        bool valid;
        bool symmetry = model->UsingSymmetry();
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

// @ 0x004a6f10
namespace SP { namespace EditorUtils {
void DeleteInvalidBlocks(cSPEditorBlock_s004a_6f10* block)
{
    AutoRefCount_s004a_6f10<cSPEditorModel_s004a_6f10> model(block->GetEditorModel());
    if (model) {
        bool usingSymmetry = model->IsUsingSymmetry();
        model.mpObject->SetUsingSymmetry(false);

        // 1. Mark invalid blocks, and the partners of symmetric blocks, for deletion.
        int numBlocks = model->GetBlockCount();
        bool partnerOfBlock = false;
        for (int i = 0; i < numBlocks; i++) {
            cSPEditorBlock_s004a_6f10* b = model->GetBlock(i);
            if (!b->IsValid())
                b->SetBooleanAttribute(1, true);
            if (b->mFlags.test(11) && !b->mFlags.test(1) && b->GetSymmetryHandle() &&
                b->GetSymmetryIndex() == 0.0 && b->GetSymmetricBlock()) {
                b->GetSymmetricBlock()->SetBooleanAttribute(1, true);
                if (b->GetSymmetricBlock() == block)
                    partnerOfBlock = true;
            }
        }

        // 2. Collect the marked blocks; move the children of a deleted block to its partner.
        bool deletedAny = false;
        int totalCost = 0;
        BlockVector_s004a_6f10 kept;
        BlockVector_s004a_6f10 doomed;
        numBlocks = model->GetBlockCount();
        for (int i = 0; i < numBlocks; i++) {
            cSPEditorBlock_s004a_6f10* b = model->GetBlock(i);
            if (b->mFlags.test(1)) {
                doomed.push_back(BlockRef_s004a_6f10(b));
                if (b->GetSymmetryIndex() == 0.0f && b->GetSymmetricBlock() &&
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
        numBlocks = doomed.size();
        model.mpObject->SetUsingSymmetry(false);
        Vector3T_s004a_6f10 centerSum(kZeroVector);
        float sizeSum = 0.0f;
        for (int k = 0; k < numBlocks; k++) {
            cSPEditorBlock_s004a_6f10* b = doomed[k];
            bool counted = true;
            if (b->mFlags.test(20) || find_s004a_6f10(kept.begin(), kept.end(), b) != kept.end() ||
                (b->GetSymmetricBlock() && !b->GetSymmetricBlock()->mFlags.test(1)))
                counted = false;
            if (counted) {
                int cost = 0;
                if (b->IsSymmetryLocked()) {
                    if (b->GetPairedBlock()) {
                        if (find_s004a_6f10(doomed.begin(), doomed.end(), b->GetPairedBlock()) != doomed.end()) {
                            kept.push_back(BlockRef_s004a_6f10(b->GetPairedBlock()));
                            cost = b->GetCost();
                        }
                    } else {
                        cost = b->GetCost();
                    }
                } else {
                    cost = b->GetCost();
                }
                totalCost += cost;
                deletedAny = true;
                if (b->GetSymmetricBlock())
                    kept.push_back(BlockRef_s004a_6f10(b->GetSymmetricBlock()));

                BoundingBox_s004a_6f10 bbox = b->GetBBox(0, 0, 0);
                cSPVector3_s004a_6f10 diagonal = bbox.mMax - bbox.mMin;
                float size = VectorLength(diagonal);
                centerSum += size * bbox.GetCenter();
                sizeSum += size;
            }
            uint32_t messageId = 0x7f18f481;
            MessageParam params[1];
            params[0].p = b;
            MessageServer()->SendMessage(messageId, params, 0);
            MessageManager()->RemoveListener(b);
            model.mpObject->RemoveBlock(b, false);
        }

        if (deletedAny) {
            cSPVector3_s004a_6f10 center = centerSum / sizeSum;
            MessageParam params[4];
            int unused = 0;
            params[0].i = totalCost;
            params[1].f = center[0];
            params[2].f = center[1];
            params[3].f = center[2];
            MessageServer()->SendMessage(0xf058b0f2, params, 0);
        }
        model.mpObject->SetUsingSymmetry(usingSymmetry);
    }
}
}}  // namespace SP::EditorUtils

// @ 0x004a7c30
bool SameKey(ResKeySource* a, ResKeySource* b)
{
    Key first = a->GetKey(-1, 0);
    Key src = b->GetKey(-1, 0);
    return first.mInstance == src.mInstance
        && first.mType == src.mType
        && first.mGroup == src.mGroup;
}

// 0x004a7c90: not byte-exact; the byte-exact version is the lifted one in match/slices/s004a7c90/s004a7c90.cpp
void GatherBlocks(cSPEditorBlock_s004a_7c30* block, UIntVector* outBlocks)
{
    if (block == 0) return;
    cSPEditorModel_s004a_7c30* model = block->mEditorModel;
    if (model == 0) return;
    int i = 0;
    int count = model->GetBlockCount();
    for (; i < count; ++i) {
        cSPEditorBlock_s004a_7c30* blk = model->GetBlock(i);
        if (blk == 0 || blk == block) continue;
        if (!SameKey((ResKeySource*)blk, (ResKeySource*)block)) continue;
        outBlocks->push_back((uint32_t)blk);
        if (!model->UsingSymmetry()) continue;
        uint32_t v = (uint32_t)blk->mLinked;
        if (v == 0) continue;
        uint32_t* it = outBlocks->mpBegin;
        uint32_t* end = outBlocks->mpEnd;
        while (it != end && *it != v) ++it;
        if (it == end) {
            outBlocks->push_back(v);
        }
    }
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
        int item = b->CalculateSymmetrySign();
        cSPEditorBlock_s004a_7c30* p13 = b->GetParent2();
        if (b->IsFlagSet(0x23)) {
            int tmp = b->F44c050();
            bool t14 = false;
            if (tmp == 0) { if (item == 0) t14 = true; }
            else t14 = true;
            if (t14) {
                if (b->GetLinked() != 0 && b->GetLinked()->F44c030())
                    b->GetLinked()->F44ba20(0, 0);
            } else {
                if (b->GetLinked() != 0 && !b->GetLinked()->F44c030() && !b->IsFlagSet(0x3a))
                    b->GetLinked()->F44bcf0(0, 0);
            }
        } else if (!BlockBlocked(b)) {
            if (b->GetLinked() != 0 && b->GetLinked()->F44c030())
                b->GetLinked()->F44ba20(0, 0);
            BlockVec_s004a_7c30 v((Alloc()));
            FUN_0049dd20(b, &v, 1);
            for (int block = 0, mem = v.size(); block < mem; ++block) {
                if (b->F44c030()) v[block]->F44bcf0(0, 0);
                else v[block]->F44ba20(0, 0);
            }
            v.erase(v.mpBegin, v.mpEnd);
            FUN_0049dd20(b->GetLinked(), &v, 1);
            for (int block = 0, mem = v.size(); block < mem; ++block) {
                if (b->GetLinked()->F44c030()) v[block]->F44bcf0(0, 0);
                else v[block]->F44ba20(0, 0);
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
                    if (b->F44c030()) {
                        b->GetLinked()->F44ba20(0, 0);
                        BlockVec_s004a_7c30 w((Alloc()), 0);
                        FUN_0049dd20(b->GetLinked(), &w, 1);
                        for (int block = 0, mem = w.size(); block < mem; ++block) {
                            if (w[block].get() != 0 && !w[block]->F44c030())
                                w[block]->F44bcf0(0, 0);
                        }
                        ScratchSlots<2>();
                    }
                } else {
                    if (b->F44c030() && !b->GetLinked()->F44c030() && !b->IsFlagSet(0x3a))
                        b->GetLinked()->F44bcf0(0, 0);
                }
            }
        } else {
            if (b->GetLinked() != 0) {
                if (b->F44c030()) {
                    if (!b->GetLinked()->F44c030() && !b->IsFlagSet(0x3a)) {
                        b->GetLinked()->F44bcf0(0, 0);
                    } else {
                        if (b->IsFlagSet(0x3a) && b->GetLinked()->F44c030())
                            b->GetLinked()->F44ba20(0, 0);
                    }
                } else if (b->GetLinked()->F44c030()) {
                    b->F44bcf0(0, 0);
                }
            }
        }
        BlockVec_s004a_7c30* t7 = &b->mChildren;
        for (int block = 0, mem = t7->size(); block < mem; ++block)
            SetSymmetricBlocksUIState((*t7)[block].get(), 0, p3);
    }
}

// @ 0x004a8860
void ReleaseRefs(RefObj_s004a_7c30* b, UIntVector* list)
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
    void* handle = 0;
    EffectsManager* mgr = GetEffectsManager();
    bool ok = ((bool(__thiscall*)(void*, unsigned int, int, void**))VSlot(mgr, 0x2c))(mgr, id, 0, &handle);
    if (!ok) return false;
    XformMsg msg;
    if (src != 0) {
        msg.mPos = *(Vec3_s004a_7c30*)(src + 0x48);
        for (int i = 0; i < 9; ++i)
            msg.mMat.m[i] = ((float*)(src + 0x60))[i];
        msg.mFlags |= 4;
        msg.mCount = (uint16_t)(msg.mCount + 1);
        msg.mFlags |= 2;
        msg.mCount = (uint16_t)(msg.mCount + 1);
        ((void(__thiscall*)(void*, void*))VSlot(handle, 0x18))(handle, &msg);
    }
    ((void(__thiscall*)(void*, int))VSlot(handle, 8))(handle, 0);
    if (out != 0) *out = handle;
    else ((void(__thiscall*)(void*))VSlot(handle, 4))(handle);
    return true;
}

// @ 0x004a89e0
void* BuildSomeMatrix(void* result, void* axis, void* unusedArg)
{
    float v0[3], v1[3], v2[3], v3[3], v4[3], v5[3], v6[3], v7[3];
    char b1[12], b2[12];
    void* q = FUN_00422020(b1, axis);
    v0[0] = ((float*)q)[0]; v0[1] = ((float*)q)[1]; v0[2] = ((float*)q)[2];
    FUN_004098a0(unusedArg);
    q = FUN_0044e460(b2, v0, v1);
    v2[0] = ((float*)q)[0]; v2[1] = ((float*)q)[1]; v2[2] = ((float*)q)[2];
    if ((double)0.005 <= FUN_0040ae50(v2)) {
        // best effort placeholder
    }
    FUN_00449cc0(v7);
    (void)v3; (void)v4; (void)v5; (void)v6;
    return result;
}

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
void TransposeInto(float* src, float* dst)
{
    float v1 = src[1];
    float v2 = src[2];
    float v3 = src[3];
    float v4 = src[4];
    float v5 = src[5];
    float v6 = src[6];
    float v7 = src[7];
    float v8 = src[8];
    dst[0] = src[0];
    dst[1] = v1;
    dst[2] = v2;
    dst[3] = 0.0f;
    dst[4] = v3;
    dst[5] = v4;
    dst[6] = v5;
    dst[7] = 0.0f;
    dst[8] = v6;
    dst[9] = v7;
    dst[10] = v8;
    dst[11] = 0.0f;
}

// @ 0x004a92c0
void HavokAlignedRoutine(void* unusedThis, void* unusedContext)
{
    (void)unusedThis;
    (void)unusedContext;
}

// 0x004a9610: not byte-exact; the byte-exact version is the lifted one in match/slices/s004a9610/s004a9610.cpp
void ConvertToMatrix(void* quat, void* outMatrix)
{
    float f[4];
    float* p = (float*)quat;
    f[0] = p[0]; f[1] = p[1]; f[2] = p[2]; f[3] = p[3];
    char tmp[36];
    void* m = FUN_004a9b40(tmp, f);
    char out[36];
    Matrix3Assign(out, m);
    float* src = (float*)out;
    float* dst = (float*)outMatrix;
    for (int i = 0; i < 9; ++i) dst[i] = src[i];
}

// @ 0x004a96d0
bool AllChildrenNoFlag(cSPEditorBlock_s004a_89e0* block)
{
    if (block == 0) return false;
    if (!block->IsFlagSet(0xb)) return false;
    BlockVec_s004a_89e0& v = block->mChildren;
    int i = 0;
    int n = v.mpEnd - v.mpBegin;
    for (; i < n; ++i) {
        cSPEditorBlock_s004a_89e0* elem = v.mpBegin[i];
        if (elem->IsFlagSet(0xb) || elem->IsFlagSet(0xc)) return false;
    }
    return true;
}

// @ 0x004a9840
cSPEditorBlock_s004a_89e0* GetFirstFootBlock(cSPEditorBlock_s004a_89e0* block)
{
    if (block == 0) return 0;
    if (block->IsFlagSet(0x2d)) return block;
    else {
        BlockVec_s004a_89e0& v = block->mChildren;
        for (int i = 0, n = v.size(); i < n; ++i) {
            cSPEditorBlock_s004a_89e0* r = GetFirstFootBlock(v[i]);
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
        vector_s004a_9920<AutoRefCount_s004a_9920<cSPEditorBlock_s004a_9920> >& syms = block->mSymmetricBlocks;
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
    if (IsSkinnedPart(block)) return block;
    else {
        vector_s004a_9920<AutoRefCount_s004a_9920<cSPEditorBlock_s004a_9920> >& syms = block->mSymmetricBlocks;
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
Matrix33T_s004a_9920& QuaternionToMatrix(Matrix33T_s004a_9920& mat, const Quaternion& q)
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
Vector3T_s004a_9920& operator/=(Vector3T_s004a_9920& v, const float& s)
{
    float inv = 1.0f / s;
    Vector3T_s004a_9920 r;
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

// @ 0x004aa3c0
namespace SP {
template<> void evector<WeightedPoint>::DoInsertValue(WeightedPoint* position, const WeightedPoint& value)
{
    if (mpEnd != mpCapacity) {
        const WeightedPoint* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
        ::new(mpEnd) WeightedPoint(*(mpEnd - 1));
        {
            WeightedPoint* d = mpEnd;
            WeightedPoint* s = mpEnd - 1;
            while (s != position) *--d = *--s;      // copy_backward
        }
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        WeightedPoint* const pNewData = DoAllocate(nNewSize);
        WeightedPoint* pNewEnd = uninitialized_copy_ptr(mpBegin, position, pNewData);
        ::new(pNewEnd) WeightedPoint(value);
        pNewEnd = uninitialized_copy_ptr2(position, mpEnd, ++pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) EASTLFree(mpBegin);   // DoFree
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace SP

// @ 0x004aa760
void VecOP::Insert(OrientedPoint_s004a_a760* position, const OrientedPoint_s004a_a760& value)
{
    if (end != cap) {
        OrientedPoint_s004a_a760* destPosition = position;
        const OrientedPoint_s004a_a760* pValue = &value;
        if (pValue >= destPosition && pValue < end) {
            pValue = pValue + 1;
        }
        OrientedPoint_s004a_a760* oldEnd = end;
        if (oldEnd != 0) {
            OrientedPoint_s004a_a760* src = oldEnd - 1;
            oldEnd->m.Assign(src->m);
            new (&oldEnd->p) V3_s004a_a760(src->p);
            oldEnd->w = src->w;
        }
        OrientedPoint_s004a_a760* dstCur = end;
        OrientedPoint_s004a_a760* srcCur = end - 1;
        while (srcCur != destPosition) {
            srcCur = srcCur - 1;
            dstCur = dstCur - 1;
            *dstCur = *srcCur;
        }
        *destPosition = *pValue;
        end = end + 1;
    } else {
        unsigned int nPrevSize = (unsigned int)(end - begin);
        unsigned int nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        OrientedPoint_s004a_a760* pNewData = nNewSize
            ? (OrientedPoint_s004a_a760*)EASTL_Allocate(&alloc, nNewSize * 0x34, 4, 0) : 0;
        OrientedPoint_s004a_a760* pNewEnd = (OrientedPoint_s004a_a760*)CopyMatrixRange(
            (Matrix3Like*)begin, (Matrix3Like*)position, (Matrix3Like*)pNewData);
        if (pNewEnd != 0) {
            new (pNewEnd) OrientedPoint_s004a_a760(value);
        }
        pNewEnd = pNewEnd + 1;
        pNewEnd = CopyOrientedRange(position, end, pNewEnd);
        if (begin != 0 && *(int*)((char*)begin - 4) != 0) {
            FreeRawBlock(begin);
        }
        begin = pNewData;
        end = pNewEnd;
        cap = pNewData + nNewSize;
    }
}

// @ 0x004aaac0
void VecTK::Insert(TransformKey* position, const TransformKey& value)
{
    if (end != cap) {
        TransformKey* destPosition = position;
        const TransformKey* pValue = &value;
        if (pValue >= destPosition && pValue < end) {
            pValue = pValue + 1;
        }
        TransformKey* oldEnd = end;
        if (oldEnd != 0) {
            TransformKey* src = oldEnd - 1;
            oldEnd->id = src->id;
            new (&oldEnd->xform) cSPTransform_s004a_a760(src->xform);
        }
        TransformKey* dstCur = end;
        TransformKey* srcCur = end - 1;
        while (srcCur != destPosition) {
            srcCur = srcCur - 1;
            dstCur = dstCur - 1;
            *dstCur = *srcCur;
        }
        *destPosition = *pValue;
        end = end + 1;
    } else {
        unsigned int nPrevSize = (unsigned int)(end - begin);
        unsigned int nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        TransformKey* pNewData = nNewSize
            ? (TransformKey*)EASTL_Allocate(&alloc, nNewSize * 0x3c, 4, 0) : 0;
        TransformKey* pNewEnd = (TransformKey*)CopyBig34Range(
            (Big34*)begin, (Big34*)position, (Big34*)pNewData);
        if (pNewEnd != 0) {
            pNewEnd->id = value.id;
            new (&pNewEnd->xform) cSPTransform_s004a_a760(value.xform);
        }
        pNewEnd = pNewEnd + 1;
        pNewEnd = (TransformKey*)CopyBig34Range(
            (Big34*)position, (Big34*)end, (Big34*)pNewEnd);
        if (begin != 0 && *(int*)((char*)begin - 4) != 0) {
            FreeRawBlock(begin);
        }
        begin = pNewData;
        end = pNewEnd;
        cap = pNewData + nNewSize;
    }
}

// @ 0x004aae30
void VecM33::Insert(cSPMatrix3_s004a_a760* position, const cSPMatrix3_s004a_a760& value)
{
    if (end != cap) {
        cSPMatrix3_s004a_a760* destPosition = position;
        const cSPMatrix3_s004a_a760* pValue = &value;
        if (pValue >= destPosition && pValue < end) {
            pValue = pValue + 1;
        }
        if (end != 0) {
            end->Assign(*(end - 1));
        }
        cSPMatrix3_s004a_a760* dstCur = end;
        cSPMatrix3_s004a_a760* srcCur = end - 1;
        while (srcCur != destPosition) {
            srcCur = srcCur - 1;
            dstCur = dstCur - 1;
            *dstCur = *srcCur;
        }
        *destPosition = *pValue;
        end = end + 1;
    } else {
        unsigned int nPrevSize = (unsigned int)(end - begin);
        unsigned int nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        cSPMatrix3_s004a_a760* pNewData = nNewSize
            ? (cSPMatrix3_s004a_a760*)EASTL_Allocate(&alloc, nNewSize * 0x24, 4, 0) : 0;
        cSPMatrix3_s004a_a760* pNewEnd = (cSPMatrix3_s004a_a760*)CopyM36Range(
            (M36*)begin, (M36*)position, (M36*)pNewData);
        if (pNewEnd != 0) {
            pNewEnd->Assign(value);
        }
        pNewEnd = pNewEnd + 1;
        pNewEnd = (cSPMatrix3_s004a_a760*)CopyM36Range(
            (M36*)position, (M36*)end, (M36*)pNewEnd);
        if (begin != 0 && *(int*)((char*)begin - 4) != 0) {
            FreeRawBlock(begin);
        }
        begin = pNewData;
        end = pNewEnd;
        cap = pNewData + nNewSize;
    }
}

// @ 0x004ab130
void DequeBase::PushFront(void* pValue)
{
    void* v = *(void**)pValue;
    if (begin_.node == map) {
        ReallocNodeMap(1, 0);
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

// 0x004ab4d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s004ab4d0/s004ab4d0.cpp
Matrix3Like* CopyMatrixRange(Matrix3Like* first, Matrix3Like* last, Matrix3Like* dest)
{
    Matrix3Like* out = dest;
    for (Matrix3Like* it = first; it != last;
         it = (Matrix3Like*)((char*)it + 0x34)) {
        if (out != 0) {
            new (out) Matrix3Like(*it);
        }
        out = (Matrix3Like*)((char*)out + 0x34);
    }
    return out;
}

// @ 0x004abaf0
namespace SP {
void cSPEditorModel_s004a_b690::AddBlock(cSPEditorBlock_s004a_b690* block, bool flag)
{
    (void)flag;
    if (block == 0)
        return;
    BlockRef_s004a_b690<cSPEditorBlock_s004a_b690>* last = *(BlockRef_s004a_b690<cSPEditorBlock_s004a_b690>**)((char*)this + 0x1c);
    BlockRef_s004a_b690<cSPEditorBlock_s004a_b690>* first = *(BlockRef_s004a_b690<cSPEditorBlock_s004a_b690>**)((char*)this + 0x18);
    BlockRef_s004a_b690<cSPEditorBlock_s004a_b690>* it = first;
    while (it != last && *it != block)
        ++it;
    if (it != *(BlockRef_s004a_b690<cSPEditorBlock_s004a_b690>**)((char*)this + 0x1c))
        return;
    block->sub_435be0(this);
    block->sub_449ed0();
    cSPEditorBlock_s004a_b690* raw = block;
    BlockRef_s004a_b690<cSPEditorBlock_s004a_b690> local = raw;
    if (local.mpObject != 0)
        ((cSPEditorBlockVtbl*)local.mpObject)->vfn1();
    ((EditorBlockList*)((char*)this + 0x18))->sub_4541f0(&local);
    if (local.mpObject != 0)
        ((cSPEditorBlockVtbl*)local.mpObject)->vfn2();
    this->sub_4adfc0(1);
}
}  // namespace SP

// @ 0x004abbc0
namespace SP {
cSPVector3_s004a_b690 cSPEditorModel_s004a_b690::GetNearestBlockPointToPoint(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock, bool usePositions, bool flatten, cSPVector3_s004a_b690 axis)
{
    return GetBestBlockPointBasedOnDistance(point, ignoreBlock, axis, true, usePositions, flatten, true);
}
}  // namespace SP

// @ 0x004abc50
namespace SP {
cSPVector3_s004a_b690 cSPEditorModel_s004a_b690::GetBestBlockPointBasedOnDistance(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock, cSPVector3_s004a_b690 axis, bool findNearest, bool usePositions, bool flatten, bool useChain)
{
    cSPVector3_s004a_b690 target(flatten ? ProjectOffAxis(point, axis) : point);
    float best = findNearest ? 1000000.0f : -1000000.0f;
    cSPVector3_s004a_b690 bestPos(-1.0f, -1.0f, -1.0f);

    for (int i = 0, count = mBlockList.size(); i < count; i++) {
        cSPEditorBlock_s004a_b690* blk = mBlockList[i];
        bool skip = false;
        if (useChain) {
            skip = ignoreBlock ? ignoreBlock->IsInChain(blk) : false;
            if (!skip) {
                if (ignoreBlock->GetPartner())
                    skip = ignoreBlock->GetPartner()->IsInChain(blk);
            }
        } else {
            skip = ignoreBlock == blk;
            if (!skip) {
                if (ignoreBlock->GetPartner())
                    skip = ignoreBlock->GetPartner() == blk;
            }
        }
        if (!skip) {
            if (usePositions) {
                Vector3T_s004a_b690 pos(blk->GetPosition());
                Vector3T_s004a_b690 posT(flatten ? ProjectOffAxis(pos, axis) : pos);
                float dist = VectorLength(posT - target);
                if (findNearest) {
                    if (best > dist) { best = dist; bestPos = pos; }
                } else {
                    if (dist > best) { best = dist; bestPos = pos; }
                }
            } else {
                cSPBoundingBox_s004a_b690 box = blk->GetBBox(0, true, false);
                float totalWeight = 0.0f;
                Vector3T_s004a_b690 center(blk->GetPosition());
                if (flatten)
                    center = ProjectOffAxis(center, axis);
                Vector3T_s004a_b690 toCenter(target - center);
                Vector3T_s004a_b690 extent(box.mMin - box.mMax);
                float reach = VectorLength(toCenter) + VectorLength(extent);
                float weights[8];
                for (int k = 0; k < 8; k++) {
                    cSPVector3_s004a_b690 corner = box.GetCorner(k);
                    cSPVector3_s004a_b690 cornerT(flatten ? ProjectOffAxis(corner, axis) : corner);
                    Vector3T_s004a_b690 rel(corner - center);
                    float w = -1.0f;
                    if (rel.x * toCenter.x + rel.y * toCenter.y + rel.z * toCenter.z > 0.0f) {
                        w = reach - VectorLength(cornerT - target);
                        totalWeight += w;
                    }
                    weights[k] = w;
                }
                cSPVector3_s004a_b690 acc(kZeroVec);
                for (int k = 0; k < 8; k++) {
                    if (weights[k] > 0.0f) {
                        acc += box.GetCorner(k) * weights[k] / totalWeight;
                    }
                }
                cSPVector3_s004a_b690 off = target - acc;
                float dist = VectorLength(off);
                if (findNearest) {
                    if (best > dist) { best = dist; bestPos = acc; }
                } else {
                    if (dist > best) { best = dist; bestPos = acc; }
                }
            }
        }
    }
    return bestPos;
}
}  // namespace SP

// 0x004ac480: not byte-exact; the byte-exact version is the lifted one in match/slices/s004ac480/s004ac480.cpp
namespace SP {
extern double FUN_004a5bd0(cSPEditorBlock_s004a_b690* b);                           // 0x004a5bd0
extern float g_floatMax;                                                 // 0x013ef5c8
cSPEditorBlock_s004a_b690* cSPEditorModel_s004a_b690::FindNearestFlag7Block(cSPVector3_s004a_b690 point)
{
    float best = g_floatMax;
    cSPEditorBlock_s004a_b690* result = 0;
    int count = (int)(*(uint32_t*)((char*)this + 0x1c) - *(uint32_t*)((char*)this + 0x18)) >> 2;
    for (int i = 0; i < count; ++i) {
        cSPEditorBlock_s004a_b690* b = *(cSPEditorBlock_s004a_b690**)(*(uint32_t*)((char*)this + 0x18) + i * 4);
        if (b->IsFlagSet(7)) {
            float d = (float)FUN_004a5bd0(b);
            cSPVector3_s004a_b690 rel = b->GetPosition() - point;
            float len = (float)::FUN_0040ae50(&rel);
            float delta = len - d;
            if (delta < best) {
                result = b;
                best = delta;
            }
        }
    }
    return result;
}
}  // namespace SP

// @ 0x004accb0
namespace SP {
cSPEditorBlock_s004a_c610* cSPEditorModel_s004a_c610::GetBlock(uint32_t index)
{
    if (index < GetBlockCount()) return mBlockList[index];
    return 0;
}
}  // namespace SP

// 0x004ad370: not byte-exact; the byte-exact version is the lifted one in match/slices/s004ad370/s004ad370.cpp
namespace SP {
void cSPEditorModel_s004a_c610::SetPhysicsWorld(cSPEditorPhysicsWorld_s004a_c610* world)
{
    mPhysicsWorld = world;
    int group = world->GetGroup();
    for (int i = 0, n = mBlockList.size(); i < n; i++)
        mBlockList[i]->SetPhysicsGroup(group);
    mPhysicsWorld->AttachModel(this);
}
}  // namespace SP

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
    IResourceManager* mgr = GetManager();
    spRes = 0;
    ResourceKey k(key->instanceID, 0x30bdee3, key->groupID);
    if (mgr->GetResource(&k, &spRes, 0, 0, 0, 0)) {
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
