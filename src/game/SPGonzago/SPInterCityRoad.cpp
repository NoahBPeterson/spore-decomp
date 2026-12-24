// src/game/SPGonzago/SPInterCityRoad.cpp -- migrated from slice(s) s00c41360, s00c404c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPInterCityRoad.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cInterCityRoad.h"
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractableObject.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorBaseHelpers.h"
#include "eastl/string.h"
#include "write_container.h"
inline void ContainerWriter::Free(void* data) { operator delete(data); }    // 0x00f47380

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned int wcslen(const wchar_t* p);
#include <new>
#include <intrin.h>
#include <math.h>
#include "EA/ResourceMan/Key.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "Simulator/cCityDisplayStrategy.h"
#include "Simulator/cSpatialObject.h"
#include "cSPVector3.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cEditorModelParser.h"
using Simulator::cCityDisplayStrategy;
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct IRef;
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void SetOwner(IRef*);  // 0x00b18550
    void DtorBody();       // 0x00b184c0
}; }
void operator delete[](void*);  // 0x00f47380
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct ColorPanel_841a0 {  // defined in SPGonzago/SPCityDisplayStrategy.cpp
    void AddResourceNodes();  // 0x00b8bba0
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }  // 0x00b3d350
using SP::cVarListSerializer;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::ResourceMan::Key;
using SP::cCombatant;

// ContainerWriter::String::RangeInitialize (0x00579a90) is the eastl wide-string RangeInitialize, i.e. the real
// cWString::RangeInitialize. Define the header's declaration here so the call from String() resolves to that name.
inline void ContainerWriter::String::RangeInitialize(const wchar_t* text)
{
    ((cWString*)this)->RangeInitialize(text);
}

// Retail wide-string range assign (0x00423650). The real definition is inline/COMDAT; defining it here gives
// this object the symbol its call resolves to (the same pattern ComboBox.cpp uses).
template <>
__declspec(noinline) inline eastl::basic_string<wchar_t, eastl::allocator>&
eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t* first, const wchar_t* last)
{
    unsigned n = last - first;
    unsigned cap = mpCapacity - mpBegin;
    if (n > cap) {
        wchar_t* pNew = new wchar_t[n + 1];
        if (cap > 1 && mpBegin)
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpCapacity = pNew + n;
    }
    if (n)
        memcpy(mpBegin, first, n * sizeof(wchar_t));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
    return *this;
}

// ---- items of slice s00c404c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int     u32;
typedef signed   int     i32;
typedef unsigned char    u8;
typedef float            f32;
extern "C" SP::cDataSerializerGeneric g_15740d8[];            // 0x015740d8
// 0x00b18460: the base object's Cast (thiscall, ret 4).
struct cObjectCastBase { };
namespace EA { namespace IO { bool WriteUint32(IStream* stream, const unsigned int* value, unsigned int count, int endian); } }  // 0x0093aa70
struct RelObj;      // reference counted object: vtable slot 1 == Release
struct RelObj {
    void Release() { (**(void (__thiscall**)(void*))(*(void***)this + 1))(this); }
};
namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 {
    void DoInsertValue(T* position, const T& value);                   // 0x004b5ad0
};
} }
struct SpVec3 {
    Vector3* mBegin;                                          // +0x00
    Vector3* mEnd;                                            // +0x04
    Vector3* mCap;                                            // +0x08
    __forceinline void Erase(Vector3* first, Vector3* last)    // 0x0050f740
    { ((Vec12*)this)->erase((T12*)first, (T12*)last); }
    void Reserve(i32 count);                                  // 0x00473890
    __forceinline void DoInsertValue(Vector3* pos, const Vector3* v)    // 0x004b5ad0
    {
        ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue(
            (cSPVector3*)pos, *(const cSPVector3*)v);
    }
};
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };          // 0x00c89630
extern "C" void __fastcall FUN_00c8a420(void* spatial);            // 0x00c8a420
struct cSpatialObject_s00c8_84f0 { void* Cast_00c884f0(unsigned int type) const; };    // 0x00c884f0
struct cSpatialObject {
    void* mVtbl_00;                                           // +0x34
    u8    pad_04[0x50 - 0x04];
    bool  Write(void* stream);                                // 0x00c88a90
    bool  Read(void* stream);                                 // 0x00c88b00
};
struct cInteractableObject {
    cInteractableObject();                                    // 0x00c3f9b0
    void* mVtbl_00;                                           // +0x00
    void* mVtbl_04;                                           // +0x04
    u8    pad_08[0x2c - 0x08];
    void* mpOwner_2c;                                         // +0x2c
    u8    pad_30[4];
    cSpatialObject mSpatial;                                  // +0x34

    bool LoadModelChecked(void* model);                       // 0x00c3f890
    bool InitFromDefinition(void* p, i32 a, u32 b);           // 0x00c3fc80 (ret 0xc)
    void FUN_00c3f9a0(void* arg);                             // 0x00c3f9a0
    void Destroy(i32 arg);                                    // 0x00c3fa70
};
struct OrnModelImpl;
typedef void (__thiscall *OrnModelFn)(OrnModelImpl* self, void* model, i32 flag);
struct OrnModelImpl { void** mVtbl_00; };                     // +0x00 = vtable
struct OrnModel {
    OrnModelImpl* mpImpl_00;                                  // +0x00
    u32           mFlags_04;                                  // +0x04
    u8            pad_08[0x58 - 0x08];
    f32           mAlpha_58;                                  // +0x58
    void Notify_16c(void* owner, i32 flag) {
        OrnModelImpl* impl = mpImpl_00;
        OrnModelFn fn = (OrnModelFn)(*(void**)((u8*)impl->mVtbl_00 + 0x16c));
        fn(impl, owner, flag);
    }
};
struct cInteractiveOrnament : cInteractableObject {
    u32   mFlags_84;                                          // +0x84
    i32   mState_88;                                          // +0x88
    u8    pad_8c[0x9c - 0x8c];
    void* mpSub_9c;                                           // +0x9c (has a u32 flag at +4)
    u8    pad_a0[0xa3 - 0xa0];
    u8    mByte_a3;                                           // +0xa3
    u8    pad_a4[1];
    u8    mByte_a5;                                           // +0xa5
    u8    pad_a6[3];
    u8    mByte_a9;                                           // +0xa9
    u8    pad_aa[0xd0 - 0xaa];
    OrnModel* mpModel_d0;                                     // +0xd0
    u8    pad_d4[0x110 - 0xd4];
    i32   mType_110;                                          // +0x110
    u8    pad_114[0x130 - 0x114];
    void* mVtbl_130;                                          // +0x130
    RelObj* mpRef_134;                                        // +0x134
    RelObj* mpRef_138;                                        // +0x138
    RelObj* mpRef_13c;                                        // +0x13c
    RelObj* mpRef_140;                                        // +0x140
    u8    mByte_144;                                          // +0x144
    u8    pad_145[3];
    RelObj* mpRef_148;                                        // +0x148
    RelObj* mpRef_14c;                                        // +0x14c
    RelObj* mpRef_150;                                        // +0x150
    u8    pad_154[0xc];
    u8    mByte_160;                                          // +0x160
    u8    pad_161[3];
    f32   mField_164;                                         // +0x164
    RelObj* mpRef_168;                                        // +0x168
    u8    pad_16c[4];
    cCombatant mCombatant_170;                                // +0x170
    u32   mFlags_238;                                         // +0x238
    u8    mByte_23c;                                          // +0x23c
    u8    pad_23d[3];
    i32   mLifetime_240;                                      // +0x240
    i32   mTimer_244;                                         // +0x244
    i32   mField_248;                                         // +0x248
    Key*  mKeys_24c;                                          // +0x24c
    Key*  mKeysEnd_250;                                       // +0x250
    Key*  mKeysCap_254;                                       // +0x254

    cInteractiveOrnament();                                   // 0x00c404c0
    void  Dtor_00c40720(i32 arg);
    bool  LoadModel_00c407d0(void* model);
    void  Attach_00c40800(void* effect);
    void  SetLifetime_00c40830(f32 seconds, u8 keepModel);
    void  Update_00c408f0(i32 dt);
    u32   InitFromDefinition_00c40ab0(void* def, i32 a, u32 b);
    void* Cast_00c40cd0(i32 typeID);
    void  AttachEffect(void* effect);                         // 0x00c3ff10
};
extern "C" unsigned int wcslen(const wchar_t* p);
struct cGameData {
    cGameData();                                              // 0x00b18660
    void* mVtbl_00;                                           // +0x00
    void* mVtbl_04;                                           // +0x04
    u8    pad_08[0x2c - 0x08];
    RelObj* mpOwner_2c;                                       // +0x2c
    u8    pad_30[4];
    cSpatialObject mSpatial;                                  // +0x34
    u8    pad_84[0x108 - 0x84];

    bool Write(void* stream);                                 // 0x00b18590
    bool Read(void* stream);                                  // 0x00b18600
};
struct cInterCityRoad : cGameData {
    eastl::string16 mStr_108;                                 // +0x108 (0x108..0x117)
    u8       mByte_118;                                       // +0x118
    u8       pad_119[3];
    RelObj*  mpRef_11c;                                       // +0x11c
    RelObj*  mpRef_120;                                       // +0x120
    u8       pad_124[4];
    SpVec3   mVec_128;                                        // +0x128
    u8       pad_134[8];                                      // +0x134
    f32      mFloat_13c;                                      // +0x13c

    cInterCityRoad();                                         // 0x00c40f10
    void  Dtor_00c41040();
    bool  WriteRoad(SP::cIObjectDatabaseOStream* stream);                            // 0x00c40d40
    bool  ReadRoad(SP::cIObjectDatabaseIStream* stream);                             // 0x00c40de0
    void  RemoveOwner_00c412f0();                             // 0x00c412f0
};
struct StreamSub {
    void* GetIO() { return (**(void* (__thiscall**)(void*))(*(void***)this + 6))(this); }
};
struct StreamObj {
    StreamSub* GetSub() { return (**(StreamSub* (__thiscall**)(void*))(*(void***)this + 8))(this); }
    void Slot1c() { (**(void (__thiscall**)(void*))(*(void***)this + 7))(this); }
};
struct SpVecSP3 {
    Vector3* mBegin;                                          // +0x00
    Vector3* mEnd;                                            // +0x04
    Vector3* mCap;                                            // +0x08
};
// SpVecCurve / cCurvePoint of slice s00c404c0 (a different cCurvePoint from the one BuildPath uses).
struct PodVec3 {    // trivially copyable (integer-register copies)
    float x, y, z;
};
extern PodVec3 g_DefaultPosition;                                 // 0x0168e690 (also the "no position" marker)
extern float const kOne;
struct Waypoint { Waypoint(const Waypoint& o); };                  // 0x00ac1ff0
struct T3c;
struct Vec3c { void DoInsertValue(T3c* position, const T3c& value); };    // 0x00ac45e0
struct SpVec3c { T3c* erase(T3c* first, T3c* last); };                    // 0x00ac4570
struct cCurvePoint_s00c410e0 {          // 0x3c bytes, the cCurvePoint of slice s00c404c0
    f32 m0;                                                   // +0x00
    f32 m4;                                                   // +0x04
    f32 m8;                                                   // +0x08
    f32 m12;                                                  // +0x0c
    i32 m10;                                                  // +0x10
    u8  pad_14[0x38 - 0x14];                                  // +0x14
    u8  m38;                                                  // +0x38
    cCurvePoint_s00c410e0()
        : m0(g_DefaultPosition.x), m4(g_DefaultPosition.y), m8(g_DefaultPosition.z), m12(kOne), m10(0), m38(0) {}
};
struct SpVecCurve {
    cCurvePoint_s00c410e0* mBegin;                           // +0x00
    cCurvePoint_s00c410e0* mEnd;                             // +0x04
    cCurvePoint_s00c410e0* mCap;                             // +0x08
    void push_back_default();                                // 0x00c410e0
    cCurvePoint_s00c410e0* insert_00c41190(cCurvePoint_s00c410e0* pos, const cCurvePoint_s00c410e0& v);
};
// ---- items of slice s00c404c0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" SP::cDataSerializerGeneric g_15740d8[];            // 0x015740d8

// ---- items of slice s00c41360 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_RoadDefaultScale = 0.0f;             // 0x0169cb58
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 operator*(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
bool __cdecl Vector3Equal(const PodVec3* a, const PodVec3* b);   // 0x004232c0
struct sp_vector_allocator {
    const char* mpName;
    uint32_t mFlags;
    sp_vector_allocator() {}
    void deallocate(void* p) {
        if (((uint32_t*)p)[-1])
            operator delete[](p);
    }
};
template <class T> struct SpVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;

    SpVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpVector() { if (mpBegin) mAllocator.deallocate(mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T* erase(T* first, T* last);
    T* insert(T* pos, const T& v);
    void DoInsertValue(T* pos, const T& v);
    void push_back_default();
    void push_back(const T& v)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(v);
        else
            DoInsertValue(mpEnd, v);
    }
};
struct cCurvePoint {          // 0x3c bytes
    cSPVector3 mPos;             // +0x00
    float mF0c;               // +0x0c
    int mF10;                 // +0x10
    uint32_t pad14[(0x38 - 0x14) / 4];
    bool mF38;                // +0x38
    cCurvePoint(const cSPVector3& p) : mPos(p), mF0c(1.0f), mF10(0), mF38(false) {}
};
typedef SpVector<cSPVector3> Vec3Vector;
typedef SpVector<cCurvePoint> CurveVector;
template <> __forceinline cCurvePoint* CurveVector::erase(cCurvePoint* first, cCurvePoint* last)     // 0xac4570
{ return (cCurvePoint*)((SpVec3c*)this)->erase((T3c*)first, (T3c*)last); }
template <> __forceinline cCurvePoint* CurveVector::insert(cCurvePoint* pos, const cCurvePoint& v)   // 0xc41190
{
    return (cCurvePoint*)((SpVecCurve*)this)->insert_00c41190((cCurvePoint_s00c410e0*)pos, *(const cCurvePoint_s00c410e0*)&v);
}
template <> __forceinline void CurveVector::push_back_default()                                      // 0xc410e0
{ ((SpVecCurve*)this)->push_back_default(); }
template <> __forceinline cSPVector3* Vec3Vector::erase(cSPVector3* first, cSPVector3* last)          // 0x50f740
{ return (cSPVector3*)((Vec12*)this)->erase((T12*)first, (T12*)last); }
template <> __forceinline void Vec3Vector::DoInsertValue(cSPVector3* pos, const cSPVector3& v)       // 0x4b5ad0
{
    ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue(pos, v);
}
struct cCurveParams {         // 20 bytes
    const char* mpName;
    void* mpA;
    void* mpFunc;
    void* mpB;
    void* mpC;
};
extern cCurveParams g_LandAvoidCitiesParams;          // 0x1565b54 ("landAvoidCities")
struct cCurveBuilder {
    void Build(const cCurveParams& params, const PodVec3& a, const PodVec3& b,
               CurveVector& out, float t0, float t1);  // 0xac6960
};
// SP::GamePathManager (0x00b3d290) returns this object; GamePathManager's cAStar inherits Build from cCurveBuilder.
namespace SP { class cAStar : public ::cCurveBuilder {}; }
struct cCityWalls {
    char pad[0x25c];
    float mOuterRadius;                               // +0x25c
    Vector3* FindNearestPosition(Vector3* out, const Vector3* towards, int flag);          // 0xbec660
    __forceinline const PodVec3& GetWallPosition(cSPVector3& out, const cSPVector3& towards, int flag)
    { return *(const PodVec3*)FindNearestPosition((Vector3*)&out, (const Vector3*)&towards, flag); }
    const PodVec3& RequestPosition(cSPVector3& out, int mode);                           // 0xbec2d0 (sret)
};
struct cSpatialObject_s00c4_1360 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual const cSPVector3& GetPosition();             // +0x2c
};
struct cCity {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
    virtual cCityWalls* GetCityWalls();               // +0x6c
    char pad04[0x120 - 4 - 4 * 0];
    cSpatialObject_s00c4_1360 mSpatial;                          // +0x120 (secondary base)
};
class cInterCityRoad_s00c4_1360 {
public:
    char pad[0x118];
    bool mbFlag118;               // +0x118
    cCity* mpCity1;               // +0x11c
    cCity* mpCity2;               // +0x120
    int mRoadType;                // +0x124
    Vec3Vector mPathData;         // +0x128
    float mWidth;                 // +0x13c
    void BuildPath();             // 0x00c41360
    void SetupCities(void* city1, void* city2, int roadType);  // 0x00c41c60
};
struct RefCounted
{
    virtual void AddRef();                             // +0x00
    virtual void Release();                            // +0x04
};
// ---- items of slice s00c41360 end

// @ 0x00c40cd0
void* cInteractiveOrnament::Cast_00c40cd0(i32 typeID)
{
    void* self = this;
    if (typeID == 0x2bca14b)
        return self;
    void* obj = ((cGameData_s00b1_8460*)self)->AsInterface(typeID);
    if (obj == 0)
        obj = ((cSpatialObject_s00c8_84f0*)((u8*)self + 0x34))->Cast_00c884f0(typeID);
    return obj;
}

// @ 0x00c40d20
bool __stdcall FUN_00c40d20(void* unused)
{
    if (SP::PlanetModel() != 0)
        ((ColorPanel_841a0*)SP::PlanetModel())->AddResourceNodes();
    return true;
}

// Typed views of the archive's stream-holder interfaces.
struct RoadStreamHolder {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void* GetIO(); // slot 6
};
struct RoadArchive {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual RoadStreamHolder* GetStreamHolder(); // slot 8
};

// @ 0x00c40d40
bool cInterCityRoad::WriteRoad(SP::cIObjectDatabaseOStream* stream)
{
    RoadStreamHolder* __restrict sub = ((RoadArchive*)stream)->GetStreamHolder();
    u32 tag = 0x2bca14b;
    void* io = sub->GetIO();
    EA::IO::WriteUint32((EA::IO::IStream*)io, (const unsigned int*)&tag, 1, 0);
    bool ok;
    if (cGameData::Write(stream) && ((SP::cSpatialObject*)&mSpatial)->SP::cSpatialObject::Write(*stream))
        ok = true;
    else
        ok = false;
    SP::cVarListSerializer ser(this, g_15740d8, 0x1a80d26);
    if (ser.Serialize(*stream) && ok)
        return true;
    return false;
}

// @ 0x00c40de0
bool cInterCityRoad::ReadRoad(SP::cIObjectDatabaseIStream* stream)
{
    RoadStreamHolder* __restrict sub = ((RoadArchive*)stream)->GetStreamHolder();
    u32 tag;
    void* io = sub->GetIO();
    EA::IO::ReadInt32((EA::IO::IStream*)io, (int*)&tag, 1, 0);
    bool ok;
    if (cGameData::Read(stream) && mSpatial.Read(stream))
        ok = true;
    else
        ok = false;
    SP::cVarListSerializer ser(this, g_15740d8, 0x1a80d26);
    if (ok) {
        if (ser.Serialize(*stream))
            return true;
    }
    return false;
}

// @ 0x00c40e80
extern "C" void __cdecl FUN_00c40e80(void* stream, SpVecSP3* vec) throw(...)
{    i32 n = (i32)(vec->mEnd - vec->mBegin);
    RoadStreamHolder* __restrict sub = ((RoadArchive*)stream)->GetStreamHolder();
    i32 count = n;
    void* io = sub->GetIO();
    EA::IO::WriteUint32((EA::IO::IStream*)io, (const unsigned int*)&count, 1, 0);
    Vector3* it = vec->mBegin;
    Vector3* end = vec->mEnd;
    while (it != end) {
        StreamSub* s2 = ((StreamObj*)stream)->GetSub();
        void* io2 = s2->GetIO();
        EA::IO::WriteUint32((EA::IO::IStream*)io2, (const unsigned int*)it, 3, 0);
        it++;
    }
    ((StreamObj*)stream)->Slot1c();}

namespace EA { namespace Text { inline unsigned int Strlen(const wchar_t* pString) {
    const wchar_t* pBegin = pString;
    while (*++pString)
        ;
    return (unsigned int)(pString - pBegin);
} } }

extern "C" void* g_146ce68[];
extern "C" void* g_146ce54[];
extern "C" void* g_146cd90[];
extern wchar_t gEmptyString16[];

// @ 0x00c40f10
cInterCityRoad::cInterCityRoad()
{
    cSpatialObject* sp = &mSpatial;
    ((SpatialObjS_s00b308f0*)sp)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0();
    f32 one = kOne;
    eastl::string16* s = &mStr_108;
    mVtbl_00 = (void*)g_146ce68;
    mVtbl_04 = (void*)g_146ce54;
    sp->mVtbl_00 = (void*)g_146cd90;
    s->mpBegin = &(*(wchar_t*)&gEmptyString16);
    s->mpEnd = &(*(wchar_t*)&gEmptyString16);
    s->mpCapacity = &(*(wchar_t*)&gEmptyString16) + 1;
    mByte_118 = 0;
    mpRef_11c = 0;
    mpRef_120 = 0;
    u8* vec = (u8*)&mVec_128;
    *(u32*)(vec + 0) = 0;
    *(u32*)(vec + 4) = 0;
    *(u32*)(vec + 8) = 0;
    mFloat_13c = one;
    const wchar_t* p = L"IntercityRoadMesh";
    s->assign(L"IntercityRoadMesh", p + EA::Text::Strlen(p));
}

// @ 0x00c41040
void cInterCityRoad::Dtor_00c41040()
{
    if (mVec_128.mBegin != 0 && ((u32*)mVec_128.mBegin)[-1] != 0)
        operator delete[](mVec_128.mBegin);
    if (mpRef_120 != 0)
        mpRef_120->Release();
    if (mpRef_11c != 0)
        mpRef_11c->Release();
    if ((((i32)mStr_108.mpCapacity - (i32)mStr_108.mpBegin) & -2) > 2 && mStr_108.mpBegin != 0)
        operator delete[](mStr_108.mpBegin);
    FUN_00c8a420(&mSpatial);
    ((SP::cGameData_s00b1_81d0*)static_cast<cGameData*>(this))->DtorBody();
}

// @ 0x00c410e0
void SpVecCurve::push_back_default()
{
    cCurvePoint_s00c410e0* e = mEnd;
    if (e < mCap) {
        mEnd = e + 1;
        if (e != 0)
            ::new((void*)e) cCurvePoint_s00c410e0();
    } else {
        ((Vec3c*)this)->DoInsertValue((T3c*)e, (const T3c&)cCurvePoint_s00c410e0());
    }
}

// @ 0x00c41190
cCurvePoint_s00c410e0* SpVecCurve::insert_00c41190(cCurvePoint_s00c410e0* pos, const cCurvePoint_s00c410e0& v)
{
    i32 index = (i32)((u8*)pos - (u8*)mBegin) / 0x3c;
    cCurvePoint_s00c410e0* end = mEnd;
    if (pos == end && end != mCap) {
        mEnd = (cCurvePoint_s00c410e0*)((u8*)end + 0x3c);
        if (end != 0)
            ((Waypoint*)end)->Waypoint::Waypoint(*(const Waypoint*)&v);
    } else {
        ((Vec3c*)this)->DoInsertValue((T3c*)pos, *(const T3c*)&v);
    }
    return (cCurvePoint_s00c410e0*)((u8*)mBegin + index * 0x3c);
}

// The 12-byte point type of slice s00c404c0's vector serialization helper.
struct Vector3_s00c41210 {
    f32 x, y, z;
    Vector3_s00c41210() {}
    Vector3_s00c41210(const Vector3_s00c41210& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s00c41210& operator=(const Vector3_s00c41210& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

// @ 0x00c41210
void __cdecl Read_00c41210(void* stream, SpVec3* vec)
{
    vec->Erase(vec->mBegin, vec->mEnd);
    typedef StreamSub* (__thiscall* GetSubMethod)(void*);
    // Load the stream dispatch target before initializing the count, as in the original build.
    GetSubMethod getSub = (*(GetSubMethod**)stream)[8];
    i32 count = 0;
    StreamSub* sub = getSub(stream);
    void* io = sub->GetIO();
    EA::IO::ReadInt32((EA::IO::IStream*)io, (int*)&count, 1, 0);
    vec->Reserve(count);
    for (u32 i = 0; i < (u32)count; i++) {
        Vector3_s00c41210 v;
        StreamSub* s2 = ((StreamObj*)stream)->GetSub();
        void* io2 = s2->GetIO();
        EA::IO::ReadInt32((EA::IO::IStream*)io2, (int*)&v, 3, 0);
        Vector3_s00c41210* end = (Vector3_s00c41210*)vec->mEnd;
        if (end < (Vector3_s00c41210*)vec->mCap) {
            vec->mEnd = (Vector3*)(end + 1);
            if (end != 0)
                *end = v;
        } else {
            vec->DoInsertValue((Vector3*)end, (const Vector3*)&v);
        }
    }
    ((StreamObj*)stream)->Slot1c();
}

// @ 0x00c412f0
void cInterCityRoad::RemoveOwner_00c412f0()
{
    RelObj* r1 = mpRef_11c;
    if (r1 != 0) {
        mpRef_11c = 0;
        r1->Release();
    }
    RelObj* r2 = mpRef_120;
    if (r2 != 0) {
        mpRef_120 = 0;
        r2->Release();
    }
    ((Vec12*)&mVec_128)->erase((T12*)mVec_128.mBegin, (T12*)mVec_128.mEnd);
    RelObj* r3 = mpOwner_2c;
    if (r3 != 0) {
        mpOwner_2c = 0;
        r3->Release();
    }
    ((Simulator::cSpatialObject*)&mSpatial)->sub_b2e0();
}

// @ 0x00c41360
void cInterCityRoad_s00c4_1360::BuildPath()
{
    mPathData.erase(mPathData.begin(), mPathData.end());

    if (mpCity1 && mpCity1->GetCityWalls() && mpCity2 && mpCity2->GetCityWalls()) {
        CurveVector curve;

        cSPVector3 tmp;
        PodVec3 posA = mpCity1->GetCityWalls()->GetWallPosition(tmp, mpCity2->mSpatial.GetPosition(), 0);
        PodVec3 posB = mpCity2->GetCityWalls()->GetWallPosition(tmp, mpCity1->mSpatial.GetPosition(), 0);
        if (Vector3Equal(&posA, &g_DefaultPosition))
            posA = mpCity1->GetCityWalls()->RequestPosition(tmp, 5);
        if (Vector3Equal(&posB, &g_DefaultPosition))
            posB = mpCity2->GetCityWalls()->RequestPosition(tmp, 5);

        SP::GamePathManager()->Build(g_LandAvoidCitiesParams, posA, posB, curve, 0.0f, 1.0f);

        // drop the tail of the curve starting at the first point inside city 2's wall radius
        for (unsigned i = 0; i < (unsigned)curve.size(); ++i) {
            cSPVector3 d = curve[i].mPos - mpCity2->mSpatial.GetPosition();
            cCityWalls* w = mpCity2->GetCityWalls();
            float len = sqrtf(d.x * d.x + d.z * d.z + d.y * d.y);
            if (len < w->mOuterRadius + 1.0f) {
                curve.erase(&curve[i], curve.end());
                break;
            }
        }
        // drop the head of the curve up to the last point inside city 1's wall radius
        for (int i = curve.size(); i != 0; --i) {
            cSPVector3 d = curve[i - 1].mPos - mpCity1->mSpatial.GetPosition();
            cCityWalls* w = mpCity1->GetCityWalls();
            float len = sqrtf(d.x * d.x + d.z * d.z + d.y * d.y);
            if (len < w->mOuterRadius + 1.0f) {
                curve.erase(curve.begin(), &curve[i]);
                break;
            }
        }

        if (curve.begin() != curve.end()) {
            // first point too far from city 1: add a start point on the wall circle
            {
                const cSPVector3* p = &curve.begin()->mPos;
                cSPVector3 d = *p - mpCity1->mSpatial.GetPosition();
                cCityWalls* w = mpCity1->GetCityWalls();
                float len = sqrtf(d.x * d.x + d.z * d.z + d.y * d.y);
                if (len > w->mOuterRadius + 3.0f) {
                    float r = mpCity1->GetCityWalls()->mOuterRadius + 1.0f;
                    cCurvePoint* first = curve.begin();
                    cSPVector3 d2 = first->mPos - mpCity1->mSpatial.GetPosition();
                    float inv = 1.0f / sqrtf(d2.x * d2.x + d2.z * d2.z + d2.y * d2.y);
                    cSPVector3 off = d2 * inv * r;
                    cSPVector3 np = mpCity1->mSpatial.GetPosition() + off;
                    curve.insert(curve.begin(), cCurvePoint(cSPVector3(g_DefaultPosition.x, g_DefaultPosition.y, g_DefaultPosition.z)));
                    curve.begin()->mPos = np;
                }
            }
            // last point too far from city 2: add an end point on the wall circle
            {
                cCurvePoint* last = curve.end() - 1;
                cSPVector3 d = last->mPos - mpCity2->mSpatial.GetPosition();
                cCityWalls* w = mpCity2->GetCityWalls();
                float len = sqrtf(d.x * d.x + d.z * d.z + d.y * d.y);
                if (len > w->mOuterRadius + 3.0f) {
                    float r = mpCity2->GetCityWalls()->mOuterRadius + 1.0f;
                    cCurvePoint* last2 = curve.end() - 1;
                    cSPVector3 d2 = last2->mPos - mpCity2->mSpatial.GetPosition();
                    float inv = 1.0f / sqrtf(d2.x * d2.x + d2.z * d2.z + d2.y * d2.y);
                    cSPVector3 off = d2 * inv * r;
                    cSPVector3 np = off + mpCity2->mSpatial.GetPosition();
                    curve.push_back_default();
                    (curve.end() - 1)->mPos = np;
                }
            }
        }

        int n = curve.size();
        for (int i = 0; i < n; ++i)
            mPathData.push_back(curve[i].mPos);
    }
}

// @ 0x00c41b00
namespace ContainerWriter {
template bool WriteVector<List<TypedValue<Vector3Type> > >(Writer*, const char*, const List<TypedValue<Vector3Type> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00c41c60
void cInterCityRoad_s00c4_1360::SetupCities(void* city1, void* city2, int roadType)
{
    ((SP::cGameData_s00b1_81d0*)this)->SetOwner((IRef*)city1);

    cCity* old1 = mpCity1;
    if ((cCity*)city1 != old1)
    {
        if (city1 != 0)
            ((RefCounted*)city1)->AddRef();
        mpCity1 = (cCity*)city1;
        if (old1 != 0)
            ((RefCounted*)old1)->Release();
    }

    cCity* old2 = mpCity2;
    if ((cCity*)city2 != old2)
    {
        if (city2 != 0)
            ((RefCounted*)city2)->AddRef();
        mpCity2 = (cCity*)city2;
        if (old2 != 0)
            ((RefCounted*)old2)->Release();
    }

    mRoadType = roadType;
    const float scale = g_RoadDefaultScale;
    mbFlag118 = true;
    mWidth = scale;
    BuildPath();
}

// Callback addresses installed into the road's serializer attribute table (0x0133a0f0).
struct IRefLite;
void __cdecl FUN_00b1fbf0_1();
void __cdecl FUN_00b1fbf0_2();
void __cdecl FUN_00b6f550_1();
void __cdecl FUN_00bca960_1();
namespace SP { bool AlwaysTrue(); }                                             // 0x00b1fbf0
namespace Simulator { bool Valid_00b6f550(unsigned int id, IRefLite** out); }   // 0x00b6f550
extern "C" void FUN_00bca960();                                                 // 0x00bca960
void NoOp(void);
void* Info_AddOffset(SP::cDataSerializerGeneric*);
extern "C" bool FUN_00ac88f0(void* stream, float* pValue);
namespace Simulator { bool Read_00ae9e00_s01357f40(ISerializerReadStream*, void*); }

typedef bool (__cdecl *VectorWriteFn)(ContainerWriter::Writer*, const char*,
    const ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Vector3Type> >::Vector*);

// @ 0x0133a0f0
void FUN_0133a0f0()
{
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = (char*)"mpCity1"; a.mId = 0x0418d5cc;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0;
      a.mpDataBinderFunc = (void* (__cdecl *)(SP::cDataSerializerGeneric*))Info_AddOffset;
      a.mpReadFunc = (bool (__cdecl *)(SP::cIObjectDatabaseIStream&, void*))Simulator::Read_00ae9e00_s01357f40;
      a.mpWriteFunc = (bool (__cdecl *)(SP::cIObjectDatabaseOStream&, void*))FUN_00bca960;
      a.mpReadStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))NoOp;
      a.mpWriteStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))ClearBuffer;
      a.mpWriteWideFunc = (void (__cdecl *)(void*, void*))&Simulator::Valid_00b6f550;
      a.mpReserved38 = (void*)Simulator::ToXmlObjectPtr;
      a.mData[0] = 0x11c;
      g_15740d8[0] = a; }
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = (char*)"mpCity2"; a.mId = 0x0418d5cd;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0;
      a.mpDataBinderFunc = (void* (__cdecl *)(SP::cDataSerializerGeneric*))Info_AddOffset;
      a.mpReadFunc = (bool (__cdecl *)(SP::cIObjectDatabaseIStream&, void*))Simulator::Read_00ae9e00_s01357f40;
      a.mpWriteFunc = (bool (__cdecl *)(SP::cIObjectDatabaseOStream&, void*))FUN_00bca960_1;
      a.mpReadStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))NoOp;
      a.mpWriteStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))ClearBuffer;
      a.mpWriteWideFunc = (void (__cdecl *)(void*, void*))FUN_00b6f550_1;
      a.mpReserved38 = (void*)Simulator::ToXmlObjectPtr;
      a.mData[0] = 0x120;
      g_15740d8[1] = a; }
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = (char*)"mRoadType"; a.mId = 0x0418d5ce;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0;
      a.mpDataBinderFunc = (void* (__cdecl *)(SP::cDataSerializerGeneric*))Info_AddOffset;
      a.mpReadFunc = (bool (__cdecl *)(SP::cIObjectDatabaseIStream&, void*))Simulator::ReadInt32;
      a.mpWriteFunc = (bool (__cdecl *)(SP::cIObjectDatabaseOStream&, void*))WriteUint32Value;
      a.mpReadStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))ParseLong;
      a.mpWriteStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))FormatUInt32;
      a.mpWriteWideFunc = (void (__cdecl *)(void*, void*))&SP::AlwaysTrue;
      a.mpReserved38 = (void*)Simulator::ToXmlInt32;
      a.mData[0] = 0x124;
      g_15740d8[2] = a; }
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = (char*)"mWidth"; a.mId = 0x0418d5cf;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0;
      a.mpDataBinderFunc = (void* (__cdecl *)(SP::cDataSerializerGeneric*))Info_AddOffset;
      a.mpReadFunc = (bool (__cdecl *)(SP::cIObjectDatabaseIStream&, void*))Simulator::ReadInt32;
      a.mpWriteFunc = (bool (__cdecl *)(SP::cIObjectDatabaseOStream&, void*))FUN_00ac88f0;
      a.mpReadStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))ParseFloat;
      a.mpWriteStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))FormatFloat;
      a.mpWriteWideFunc = (void (__cdecl *)(void*, void*))FUN_00b1fbf0_1;
      a.mpReserved38 = (void*)Simulator::ToXmlFloat;
      a.mData[0] = 0x13c;
      g_15740d8[3] = a; }
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = (char*)"mPathData"; a.mId = 0x0418d5d0;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0;
      a.mpDataBinderFunc = (void* (__cdecl *)(SP::cDataSerializerGeneric*))Info_AddOffset;
      a.mpReadFunc = (bool (__cdecl *)(SP::cIObjectDatabaseIStream&, void*))Read_00c41210;
      a.mpWriteFunc = (bool (__cdecl *)(SP::cIObjectDatabaseOStream&, void*))FUN_00c40e80;
      a.mpReadStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))NoOp;
      a.mpWriteStringFunc = (void (__cdecl *)(eastl::basic_string<char, eastl::allocator>&, void*))ClearBuffer;
      a.mpWriteWideFunc = (void (__cdecl *)(void*, void*))FUN_00b1fbf0_2;
      a.mpReserved38 = (void*)(VectorWriteFn)&ContainerWriter::WriteVector<ContainerWriter::List<ContainerWriter::TypedValue<ContainerWriter::Vector3Type> > >;
      a.mData[0] = 0x128;
      g_15740d8[4] = a; }
}

// globals this file uses, with the values the game starts with
PodVec3 g_DefaultPosition;  // 0x0168e690
