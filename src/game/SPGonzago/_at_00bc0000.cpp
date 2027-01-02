// src/game/SPGonzago/_at_00bc0000.cpp -- migrated from slice(s) s00bcc010, s00bcb0b0, s00bca040, s00bc8ff0, s00bc8400, s00bc74d0, s00bc6360, s00bc5730, s00bc4730, s00bc34c0, s00bc2570, s00bc1690, s00bbf630 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00bc0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1466890[];
extern "C" char g_1466898[];
extern "C" char g_15906f0[];
extern "C" char g_1590778[];
extern "C" char g_1590800[];
extern "C" char gPosseTickKey[];  // 0x01590888
extern "C" char g_1590910[];
extern "C" char g_1590998[];
extern "C" char g_1590a20[];
extern "C" char g_1590aa8[];
extern "C" char g_1590b30[];
extern "C" char g_15aa9e8[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "write_container.h"
#include "write_typed_value.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyList.h"
#include "SP/cSPGameDataUFO.h"
int GetUniverseContext();                           // 0x01021080
// The game accessors this file reaches through its own views of the returned objects.
void* GetPlayerHomePlanet();


// unnamed retail callees and globals (address in the comment)
extern "C" void  UninitCopyRefs_00829110(void* dest, void* first, void* last, void* a, void* b) throw(...);          // 0x00829110
struct V_00b93c60 { __declspec(noalias) V_00b93c60* init(unsigned int n, int a); };                                 // 0x00b93c60
extern "C" void* RecordMinSelect(void* a, void* b, float x, float y, float z) throw(...);                    // 0x00bbc700
extern "C" void* GetSpaceEconomyTuning(void* p) throw(...);                                                        // 0x0102f810
extern "C" float FUN_0102f8c0(void* p);                                                        // 0x0102f8c0
namespace SP { void* GetActivePlanet() throw(); }                                                               // 0x01021260 GetActivePlanet
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord() throw(); }                                                               // 0x010212a0 GetActivePlanetRecord
extern "C" float g_kEpsilon;   // 0x014666c0
#include <math.h>
#include <stddef.h>
#include <string.h>
#include "EA/Allocator/FixedAllocatorBase.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cHierGrid.h"
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/Variant.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCity.h"
#include "SP/cCombatant.h"
#include "SP/cSPTimer.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "SP/cTribeTool.h"
#include "SP/cVehicle.h"
using SP::cSPGameDataUFO;
#include "EA/COM/IRefCount.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPQuaternion.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cSPOLDPaletteItemUIDragAndBuy.h"
#include "rw/audio/core/CopyPlugInConfigs.h"
#include "EA/EAString.h"
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
#include "Simulator/cSpatialObject.h"
#include "cSPVector3.h"
extern "C" char vtbl_cEditorResource[];  // 0x013eb938
// shared names this file reaches through its own stand-ins
extern "C" char g_13ec458[];
extern "C" unsigned short const* const g_grobTable[];       // 0x01464450
extern "C" unsigned short const* const g_grobBaseTable[];   // 0x01465d54
namespace eastl { extern void* gpEmptyBucketArray[]; }
struct FloatVec { FloatVec& operator=(const FloatVec&); };  // 0x0050d4e0
namespace eastl { template <class T> class vector_s004b_11f0 { public: void DoAssignValues(unsigned int n, const T& value); }; }   // 0x004b2030
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v); }   // 0x00449c20
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned> QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out, const Matrix33Template<T, Aligned>* m, float a);   // 0x00472b80
}}}
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059c190
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& up, const rw::math::fpu::Vector3Template<float, 0>& facing);   // 0x0069b440
class cGonzagoSimulator_s00b20000 { public: cGonzagoSimulator_s00b20000(); };   // 0x00b5b6c0
}
class cGonzagoSubsystem { public: cGonzagoSubsystem(); ~cGonzagoSubsystem(); };   // 0x00b5b960, 0x00b5b9a0
namespace s00b29820 { struct StageManagerCe0 { void Apply(unsigned int flags); }; }   // 0x00b2a750
struct T_00af0d40 { T_00af0d40(const T_00af0d40& o); };                       // 0x00af0d40
struct CLocoObject { bool IsNearGoal(); };                                     // 0x00c42e20
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };                     // 0x00c89630
extern "C" void __fastcall FUN_00c8a420(void* self);                           // 0x00c8a420
struct IStreamB;
struct Key;
class cSPSpaceToolData_s0104_e060;
class cSPToolManager { public: bool CreateToolFromToolID(const Key* pToolKey, cSPSpaceToolData_s0104_e060** ppOut); };   // 0x0104e340
void __cdecl FUN_01021740(int* p);                                             // 0x01021740
struct cPlanet_s00c8_30f0 { int GetTechLevel(); int FUN_00c710c0(); };         // 0x00c70e00, 0x00c710c0
struct VPlanet { void FUN_00c711e0(int item); };                               // 0x00c711e0
struct PlanetCls {
    void FUN_00c745d0(char flag, void* key);     // 0x00c745d0
    void FUN_00c74730(void* from, void* to);     // 0x00c74730
    void** FUN_00c73520(void** out);
};                         // 0x00c73520
int* FUN_00c7ea30(int* first, int* last, int* dest);                           // 0x00c7ea30
struct CopyImpl { static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first, const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* result); };   // 0x006782c0
float SignedAngleNormalized(const rw::math::fpu::Vector3Template<float, 0>* a, const rw::math::fpu::Vector3Template<float, 0>* b, const rw::math::fpu::Vector3Template<float, 0>* axis);   // 0x0069b760
struct Owner;
struct Src;
void FUN_00ace0f0(Owner*, Src*);  // 0x00ace0f0
struct PlanetRecord_s00c7_1020 {  // defined in SPGonzago/SmallFunctions.cpp
    char* FUN_00c71020();  // 0x00c71020
};
struct V_00d01790 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void f(unsigned int);  // 0x00d01790
};
struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ad92d0
};
void* operator new[](size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void operator delete[](void*);  // 0x00f47380
void f_47410(void*, void*);  // 0x00f47410
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsFloatArray(SP::cPropertyList const*, unsigned int, int*, float**); }  // 0x006a08b0
struct UIntVec;
struct Vec3f;
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    void SetNearClip(float);  // 0x007c4ba0
    void SetFarClip(float);  // 0x007c4bc0
    void SetBasisPtr(void*);  // 0x007c4d00
}; }
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    cGameData_s00b1_81d0();      // 0x00b18660
    bool Write(IStreamB* s);     // 0x00b18590
    void DtorBody();  // 0x00b184c0
}; }
struct ColorPanel_841a0 {  // defined in SPGonzago/SPCityDisplayStrategy.cpp
    void AddResourceNodes();  // 0x00b8bba0
};
struct S {  // defined in SPGonzago/_at_00b90000.cpp
    void* FUN_00b90410(void*);  // 0x00b90410
};
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void e640(int);  // 0x00c0e640
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
struct cSPCreatureBase_s00c1_7350 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int GetBodyPartIndex(unsigned int, unsigned int);  // 0x00c17580
};
struct cSPCreatureBase_s00c1_d640 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool StartIndependentSound(char const*, Vec3f const*, UIntVec*);  // 0x00c1db40
};
struct RawFixed {  // defined in Spui/SPUIXHTMLTools.cpp
    RawFixed& Assign(void const*, void const*);  // 0x00836910
};
extern "C" void* FUN_006abeb0(unsigned int) throw(...);  // 0x006abeb0
namespace SP { class cGameCameraController; }
namespace SP { ::SP::cGameCameraController* ActiveGameCamera(); }  // 0x00b3d280
namespace SP { class cGameViewManager; }
namespace SP { ::SP::cGameViewManager* GameViewManager(); }  // 0x00b3d240
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
__forceinline void* FUN_01021370() { return (void*)::GetPlayerHomePlanet(); }  // 0x01021370
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
int Grid_VisitNode(void*, int*, unsigned int*);  // 0x00bc8810
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::COM::IRefCount;
using EA::Variant;
#pragma pack(push, 4)

// ---- items of slice s00bbf630 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  uint;
extern "C" float g_kEpsilon;   // 0x014666c0
struct Property {
    void*    mpData;      // +0x00
    uint32_t pad04[3];
    uint16_t mnFlags;     // +0x10
    uint16_t mnType;      // +0x12
};
using SP::cPropertyList;
struct CommodityNode;
struct PtrVector {
    CommodityNode** mpBegin;   // +0x00
    CommodityNode** mpEnd;     // +0x04
    CommodityNode** mpCap;     // +0x08

    void   erase(void* first, void* last);   // 0x00e25bd0
    void   push_back(void* src);             // 0x00aea5d0
};
struct SimHash {
    uint32_t pad00;
    uint32_t mpBuckets;    // +0x04
    uint32_t mnBucket;     // +0x08
    uint32_t mUnknown0c;   // +0x0c

    void           find(void* out, const void* key);                    // 0x00a3b2c0
    void           insert(void* iterOut, const void* value, void* key); // 0x00bbf070
    void           deallocate(uint32_t buckets, uint32_t count);        // 0x01068400
    int*           FUN_00bbf630(const int* key);
};
struct RBNodeBase {
    RBNodeBase* mpNodeRight;    // +0x00
    RBNodeBase* mpNodeLeft;     // +0x04
    RBNodeBase* mpNodeParent;   // +0x08
    uint8_t     mColor;         // +0x0c
};
struct RBTree {
    int         mCompare;     // +0x00
    RBNodeBase  mAnchor;      // +0x04
    uint32_t    mnSize;       // +0x14

    void nuke(void* node);    // 0x009a9600
    unsigned int* FUN_0103de50(unsigned int*);  // 0x0103de50
};
struct EntrySub {
virtual void  s00();
virtual void  s04();
virtual void  s08();
virtual void  s0c();
virtual void  s10();
virtual void  s14();
virtual void  s18();
virtual void  s1c();
virtual void  s20();
virtual void  s24();
virtual void  s28();
virtual void* s2c();
virtual void  s30();
virtual void  s34();
virtual void  s38(void* p);
virtual void  s3c(void* p);
    virtual void  s40(float f);
};
struct CommodityNode {
    virtual void  v00();                     // +0x00 AddRef
    virtual void  v04();                     // +0x04 Release
    virtual void  v08();                     // +0x08
    virtual void* v0c(void* a);              // +0x0c
virtual void  v10();
virtual void  v14();
virtual void  v18();
virtual void  v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
virtual void  v2c();
virtual void  v30();
virtual void  v34();
virtual void  v38();
virtual void  v3c();
virtual void  v40();
virtual void  v44();
    virtual void  v48(void* a);              // +0x48
    virtual void* v4c();                     // +0x4c
    uint8_t   pad04[0x34 - 0x04];            // data between the vptr and the sub-object
    EntrySub  mSub;                          // +0x34 (own vptr; slots 0x2c/0x38/0x3c/0x40)
    uint8_t   pad38[0x68 - 0x38];
    void**    mpVec;                         // +0x68
    void*     pad6c[2];
    uint8_t   pad74[0x90 - 0x74];
    cPropertyList* mpPropList;               // +0x90
    uint8_t   pad94[0x1ec - 0x94];
    int32_t   m1ec;                          // +0x1ec

    void* FillPair(void* p);                 // 0x00bfe260
    void  FUN_00bfe220(void* p);             // 0x00bfe220
    void FUN_00bff6e0(int p);             // 0x00bff6e0
    void  SetState(int s);                   // 0x00bfdfb0
    void  FUN_00bfeaf0(void* p);             // 0x00bfeaf0
};
struct OtherRec {
    void*   mpNoun;     // +0x00
    int32_t mState;     // +0x04
};
struct OtherVec {
    OtherRec** mpBegin;   // +0x00
    OtherRec** mpEnd;     // +0x04
    OtherRec** mpCap;     // +0x08
};
struct GameDataVector {
    uint32_t m00;
    void**   mpBegin;   // +0x04
    void**   mpEnd;     // +0x08
};
struct WNode {
    uint8_t  pad00[0x3c];
    void**   mpBegin;   // +0x3c
    void**   mpEnd;     // +0x40

    void* FUN_00ff0420();   // 0x00ff0420
};
struct UintArray {
    UintArray* Self();
    __forceinline float* FUN_00572590() { return (float*)Self(); }   // 0x00572590
};
struct PlanetRecord {
    uint32_t   flags4;      // +0x04
    uint8_t    pad08[0x0c - 0x08];
    float      f0c[4];      // +0x0c
    uint8_t    p1c;         // +0x1c
    uint8_t    pad1d[0x6c - 0x1d];
    float      f_6c;        // +0x6c
    uint8_t    pad70[0x90 - 0x70];
    cPropertyList* mpPropList;  // +0x90
    uint8_t    pad94[0xb0 - 0x94];
    uint32_t   p_b0;        // +0xb0
    uint32_t   p_b4;        // +0xb4
    uint8_t    padb8[0x13c - 0xb8];
    void*      p_13c;       // +0x13c

    __forceinline int FUN_00c70e00() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); }
    __forceinline int FUN_00c710c0() { return ((cPlanet_s00c8_30f0*)this)->FUN_00c710c0(); }
    WNode* FUN_00c71030(int i);  // 0x00c71030
    void   FUN_00c72dd0(void* node);  // 0x00c72dd0
    void*  FUN_00b8de30();       // 0x00b8de30
};
struct PropMgr {
virtual void d00();
virtual void d01();
virtual void d02();
virtual void d03();
virtual void d04();
virtual void d05();
virtual void d06();
virtual void d07();
virtual void d08();
virtual void d09();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void d16();
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void d21();
virtual void d22();
virtual void d23();
virtual void d24();
virtual void d25();
virtual void d26();
virtual void d27();
virtual void d28();
virtual void d29();
virtual void d30();
virtual void d31();
virtual void d32();
virtual void d33();
virtual void d34();
virtual void d35();
virtual void d36();
virtual void d37();
virtual void d38();
virtual void d39();
virtual void d40();
virtual void d41();
virtual void d42();
virtual void d43();
    virtual int  GetPropertyVector(void* out);   // vtable +0xb0
};
struct PlanetModelObj {
    virtual void d00();
    uint8_t pad04[0x24 - 4];
    PropMgr* mpPropMgr;    // +0x24
    PropMgr* GetPropMgr() { return mpPropMgr; }

    float* FUN_00b81630(void* out, void* p);   // 0x00b81630
};
inline PlanetModelObj* SP_PlanetModel() { return (PlanetModelObj*)SP::PlanetModel(); }
struct PlanetRecord;
struct SimSelf {
    void FUN_00bbf2b0(PlanetRecord* planet);     // 0x00bbf2b0
    uint8_t  pad00[0x1c];
    SimHash  mHash;          // +0x1c
    uint8_t  pad2c[0x3c - 0x2c];
    uint8_t  mb3c;           // +0x3c
    uint8_t  pad3d[3];
    int32_t  m40;            // +0x40
    uint8_t  mb44;           // +0x44
    uint8_t  pad45[3];
    RBTree   mTree;          // +0x48
    uint8_t  pad60[0x68 - 0x60];
    PtrVector mVec;          // +0x68
    uint8_t  pad74[0x7c - 0x74];
    uint32_t m7c, m80, m84;  // +0x7c
    uint32_t m88, m8c, m90;  // +0x88

    int   FUN_00bbf730(const int* src, float f);
    void  FUN_00bbf860();
    void  FUN_00bbcb90(int tier, void* planet);   // 0x00bbcb90
    void  FUN_00bbfe80();
    void  FUN_00bc0180(bool place);
};
void FUN_00bbfeb0(void* planet);
void FUN_00bbff40(void* planet);
void FUN_00bc0000(void* planet);
// ---- items of slice s00bbf630 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00bc0740 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kDefaultFloatValue;   // 0x015d9c6c
struct Vector3_s00bc0740 {
    float x, y, z;
    Vector3_s00bc0740() {}
    Vector3_s00bc0740(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s00bc0740(const Vector3_s00bc0740& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s00bc0740 operator-(const Vector3_s00bc0740& o) const { return Vector3_s00bc0740(x - o.x, y - o.y, z - o.z); }
    Vector3_s00bc0740 operator*(float s) const { return Vector3_s00bc0740(x * s, y * s, z * s); }
    Vector3_s00bc0740& operator+=(const Vector3_s00bc0740& o) { x += o.x; y += o.y; z += o.z; return *this; }
    float Length() const { return sqrtf(z * z + y * y + x * x); }
};
struct Property_s00bc0740 {
    void* mpData; uint32_t pad04[3]; uint16_t mnFlags; uint16_t mnType;
    uint16_t GetType() const { return mnType; }
    void* GetValuePtr() { if (mnFlags & 0x30) return mpData; else if (mnType != 0) return this; return 0; }
    float* GetValueFloat() { if (mnType == 13 || mnType == 0x10) return (float*)GetValuePtr(); return (float*)&kDefaultFloatValue; }
};
struct cPropertyList_s00bc0740 {
    virtual int AddRef(); virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(uint32_t id, Property_s00bc0740*& result);   // 0x24
};
struct PropertyListPtr_s00bc0740 {
    cPropertyList_s00bc0740* mpObject;
    PropertyListPtr_s00bc0740() : mpObject(0) {}
    ~PropertyListPtr_s00bc0740() { if (mpObject) mpObject->Release(); }
    cPropertyList_s00bc0740* get() const { return mpObject; }
};
static inline bool GetFloatOutOfLine_s00bc0740(cPropertyList_s00bc0740* pl, uint32_t id, float& v)
{
    Property_s00bc0740* p;
    if (pl && pl->GetProperty(id, p) && p->GetType() == 13) { v = *((EA::Variant*)p)->GetFloat(); return true; }
    return false;
}
static inline bool GetFloat_s00bc0740(cPropertyList_s00bc0740* pl, uint32_t id, float& v)
{
    Property_s00bc0740* p;
    if (pl && pl->GetProperty(id, p) && p->GetType() == 13) { v = *p->GetValueFloat(); return true; }
    return false;
}
static inline float GetFloatDefault_s00bc0740(cPropertyList_s00bc0740* pl, uint32_t id, float def)
{
    Property_s00bc0740* p;
    if (pl && pl->GetProperty(id, p)) return *p->GetValueFloat();
    return def;
}
template <class T> static inline const T& max_alt_s00bc0740(const T& a, const T& b) { return (a < b) ? b : a; }

struct cModel_s00bc0740 {
    char pad0[0x90];
    PropertyListPtr_s00bc0740 mpPropList;   // +0x90
};
struct cSpatialObject_s00bc0740 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10();
    virtual const Vector3_s00bc0740& GetPosition();   // +0x2c
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual float GetBoundingRadius();   // +0x70
    virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36();
    virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40();
    virtual void s41(); virtual void s42();
    virtual cModel_s00bc0740* GetModel();   // +0xac
};
struct cGameObjectA_s00bc0740 {
    char pad0[0x120]; cSpatialObject_s00bc0740 mSpatial;   // +0x120
    char pad124[0x324 - 0x124];
    struct Holder { char pad0[0x34]; cSpatialObject_s00bc0740 mSpatial; }* mpHolder;   // +0x324
    Vector3_s00bc0740 GetPosition();   // 0x00bd9480
};
struct cGameObjectB_s00bc0740 {
    char pad0[0x120]; cSpatialObject_s00bc0740 mSpatial;   // +0x120
    char pad124[0x2d4 - 0x124]; cPropertyList_s00bc0740* mpPropList;   // +0x2d4
    struct Attachment { char pad0[0x70]; cSpatialObject_s00bc0740 mSpatial; }* GetAttachment();   // 0x00c8fed0
};
struct cGameObjectC_s00bc0740 {
    char pad0[0x34]; cSpatialObject_s00bc0740 mSpatial;   // +0x34
};
struct GameDataVector_s00bc0740 { uint32_t pad0; void** mpBegin; void** mpEnd; };
extern "C" void FUN_00acdff0(); extern "C" void FUN_00accbb0();
void FUN_00bbf9b0(Owner*, Src*);   // FUN_00b1e500 is declared extern "C" below (0x00b1e500)
typedef void (*GameDataFn_s00bc0740)();
extern char g_cityNounTypeId[];          // 0x018c43e8
extern char kGameDataTypeB_018c6d19;   // 0x018c6d19
struct cGameNounManager_s00bc0740 {
    GameDataVector_s00bc0740* GetGameDataVector(GameDataFn_s00bc0740 a, GameDataFn_s00bc0740 b,
        GameDataFn_s00bc0740 c, GameDataFn_s00bc0740 d, uint32_t type);   // 0x00b21340
    void* GetPlanetGameData();   // 0x00ace2c0
};
cGameNounManager_s00bc0740* NounManager_s00bc0740();   // 0x00b3d300
#include "SP/GameMode.h"
#include "eastl/map.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/EditorAccessors.h"
#include "SP/cPlanetModel.h"
struct cBounds;
bool BoundsQuery(cBounds *, void *);
int Func6fe00(int);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
bool CityLessBuildings(void *, void *);
struct cPlanetObject_s00bc0740 {
    char pad0[0x0c]; Vector3_s00bc0740 mPosition;   // +0x0c
    char pad18[0x90 - 0x18]; cPropertyList_s00bc0740* mpPropList;   // +0x90
};
struct PlanetPath_s00bc0740 { uint32_t pad0; char* mpBegin; char* mpEnd; };
struct cPlanetRecord_s00bc0740 { char pad0[0xb0]; float mFieldB0; float mFieldB4; };
struct cStarRecordVector_s00ae_6970 { void* b; void* e; __declspec(noalias) void Destroy(); };
struct RefVector_s00bc0740 {
    void** mpBegin; void** mpEnd; void** mpCapacity;
    __declspec(noalias) void Append(void* source);   // 0x00ba95a0
    __forceinline void Destroy() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
};
struct cPlanet_s00bc0740 {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
    virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31();
    virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35();
    virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39();
    virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43();
    virtual int GetObjects(cPlanetObject_s00bc0740**& objects);   // +0xb0
    virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48();
    virtual PlanetPath_s00bc0740* GetPath(int index);   // +0xc4
    virtual int GetPathCount();   // +0xc8
    char pad04[0x13c - 4]; cPlanetRecord_s00bc0740* mpRecord;   // +0x13c
    __forceinline int GetToolMode() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); }
    __forceinline void UseItem(void* item) { ((VPlanet*)this)->FUN_00c711e0((int)item); }
    __forceinline RefVector_s00bc0740* GetStarRecords(RefVector_s00bc0740* out) { return (RefVector_s00bc0740*)((PlanetCls*)this)->FUN_00c73520((void**)out); }
};
SP::cPlanetModel* PlanetModel_s00bc0740();   // 0x00b3d350
struct cCoverageMap_s00bc0740 {
    char pad0[0x10]; uint8_t* mpCells;   // +0x10
    void Clear(int size, int value);     // 0x00f921d0
};
struct StageManagerCe0 {
    char pad0[0x38]; cCoverageMap_s00bc0740* mpMap;   // +0x38
    __forceinline void Apply(unsigned int flags) { ((s00b29820::StageManagerCe0*)this)->Apply(flags); }   // 0x00b2a750
};
__forceinline StageManagerCe0* CoverageOwner_s00bc0740() { return (StageManagerCe0*)(void*)SP::GamePlantManager(); }
bool MarkDisc(const Vector3_s00bc0740& center, float radius, cCoverageMap_s00bc0740* map);   // 0x00bbd2a0
extern const float kMinPathStep;   // 0x0146663c = 1.52587891e-05

struct RBNode;
RBNode* RBTreeIncrement(RBNode*);   // 0x00921580
namespace eastl {
rbtree_node_base* RBTreeDecrement(rbtree_node_base const*);   // 0x009215c0
void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor);   // 0x00921880
}
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pNodeParent, void* pNodeAnchor, int insertionSide);   // 0x009216a0
extern "C" const char kEastlAllocFile[];   // 0x013ebb38

namespace eastl_s00bc0740 {
struct true_type {};
struct rbtree_node_s32 : eastl::rbtree_node_base { int mValue; };
struct rbtree_iterator_s32 {
    rbtree_node_s32* mpNode;
    rbtree_iterator_s32(rbtree_node_s32* p) : mpNode(p) {}
    rbtree_iterator_s32(const rbtree_iterator_s32& x) : mpNode(x.mpNode) {}
};
struct pair_iterator_bool {
    rbtree_iterator_s32 first; bool second;
    pair_iterator_bool(const rbtree_iterator_s32& a, bool b) : first(a), second(b) {}
};
struct set_int {
    typedef rbtree_iterator_s32 iterator;
    int mCompare; eastl::rbtree_node_base mAnchor; unsigned mnSize; uint32_t mAllocator;
    __forceinline iterator lower_bound(const int& key)
    {
        rbtree_node_s32* pCurrent = (rbtree_node_s32*)mAnchor.mpNodeParent;
        eastl::rbtree_node_base* pRangeEnd = &mAnchor;
        while (pCurrent)
        {
            if (!(pCurrent->mValue < key)) { pRangeEnd = pCurrent; pCurrent = (rbtree_node_s32*)pCurrent->mpNodeLeft; }
            else pCurrent = (rbtree_node_s32*)pCurrent->mpNodeRight;
        }
        return iterator((rbtree_node_s32*)pRangeEnd);
    }
    __declspec(noinline) iterator find(const int& key)   // 0x00e39fb0
    {
        const iterator itLower(lower_bound(key));
        if (itLower.mpNode != &mAnchor && !(key < itLower.mpNode->mValue))
            return itLower;
        return iterator((rbtree_node_s32*)&mAnchor);
    }
    __declspec(noinline) iterator DoInsertValueImpl(rbtree_node_s32* pNodeParent, const int& value, bool bForceToLeft)   // 0x007d05b0
    {
        const int side = (bForceToLeft || pNodeParent == &mAnchor || value < pNodeParent->mValue) ? 0 : 1;
        rbtree_node_s32* const pNodeNew = (rbtree_node_s32*)operator new[](sizeof(rbtree_node_s32), "App", 0, 0, kEastlAllocFile, 0xd1);
        if (&pNodeNew->mValue)
            pNodeNew->mValue = value;
        RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
        ++mnSize;
        return iterator(pNodeNew);
    }
    __declspec(noinline) pair_iterator_bool DoInsertValue(const int& value, true_type)   // 0x007d0850
    {
        rbtree_node_s32* pCurrent = (rbtree_node_s32*)mAnchor.mpNodeParent;
        rbtree_node_s32* pLowerBound = (rbtree_node_s32*)&mAnchor;
        bool bValueLessThanNode = true;
        while (pCurrent)
        {
            bValueLessThanNode = value < pCurrent->mValue;
            pLowerBound = pCurrent;
            if (bValueLessThanNode) pCurrent = (rbtree_node_s32*)pCurrent->mpNodeLeft;
            else pCurrent = (rbtree_node_s32*)pCurrent->mpNodeRight;
        }
        rbtree_node_s32* const pParent = pLowerBound;
        if (bValueLessThanNode)
        {
            if (pLowerBound != (rbtree_node_s32*)mAnchor.mpNodeLeft)
                pLowerBound = (rbtree_node_s32*)eastl::RBTreeDecrement(pLowerBound);
            else
            {
                const iterator itResult(DoInsertValueImpl(pLowerBound, value, false));
                return pair_iterator_bool(itResult, true);
            }
        }
        if (pLowerBound->mValue < value)
        {
            const iterator itResult(DoInsertValueImpl(pParent, value, false));
            return pair_iterator_bool(itResult, true);
        }
        return pair_iterator_bool(iterator(pLowerBound), false);
    }
    __declspec(noinline) unsigned erase(const int& key)   // 0x00b36360
    {
        const iterator it(find(key));
        if (it.mpNode != &mAnchor)
        {
            --mnSize;
            RBTreeIncrement((RBNode*)it.mpNode);
            eastl::RBTreeErase(it.mpNode, &mAnchor);
            operator delete[](it.mpNode);
            return 1;
        }
        return 0;
    }
    void DoNukeSubtree(eastl::rbtree_node_base* pNode);   // 0x009a9600
    iterator end() { return iterator((rbtree_node_s32*)&mAnchor); }
    pair_iterator_bool insert(const int& value) { return DoInsertValue(value, true_type()); }
    void reset() { mAnchor.mpNodeRight = &mAnchor; mAnchor.mpNodeLeft = &mAnchor; mAnchor.mpNodeParent = 0; mAnchor.mColor = 0; mnSize = 0; }
    void clear() { DoNukeSubtree(mAnchor.mpNodeParent); reset(); }
};
inline bool operator==(const rbtree_iterator_s32& a, const rbtree_iterator_s32& b) { return a.mpNode == b.mpNode; }
struct DiscEntry { Vector3_s00bc0740 mCenter; float mRadius; };
struct hash_node_disc { uint32_t first; DiscEntry second; hash_node_disc* mpNext; };
struct hashtable_iterator_disc {
    hash_node_disc* mpNode; hash_node_disc** mpBucket;
    hashtable_iterator_disc(hash_node_disc** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
    void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    hashtable_iterator_disc& operator++() { increment(); return *this; }
    hash_node_disc* operator->() const { return mpNode; }
};
inline bool operator!=(const hashtable_iterator_disc& a, const hashtable_iterator_disc& b) { return a.mpNode != b.mpNode; }
struct hash_map_disc {
    hash_node_disc** mpBucketArray; uint32_t mnBucketCount;
    hashtable_iterator_disc begin() {
        hashtable_iterator_disc i(mpBucketArray);
        if (!i.mpNode) i.increment_bucket();
        return i;
    }
    hashtable_iterator_disc end() { return hashtable_iterator_disc(mpBucketArray + mnBucketCount); }
};
}   // namespace eastl_s00bc0740

static __forceinline int CubeMapTexel_s00bc0740(const Vector3_s00bc0740& p)
{
    float x = p.x, y = p.y, z = p.z;
    float ax = fabsf(x), ay = fabsf(y), az = fabsf(z);
    int u, v, face;
    if (az >= ax && az >= ay) {
        u = SseTruncToInt((x / z + 1.0f) * 64.0f);
        v = SseTruncToInt((y / az + 1.0f) * 64.0f);
        if (z >= 0.0f) face = 0; else face = 1;
    } else if (ay >= ax) {
        u = SseTruncToInt((z / y + 1.0f) * 64.0f);
        v = SseTruncToInt((x / ay + 1.0f) * 64.0f);
        if (y >= 0.0f) face = 4; else face = 5;
    } else {
        u = SseTruncToInt((y / x + 1.0f) * 64.0f);
        v = SseTruncToInt((z / ax + 1.0f) * 64.0f);
        face = (x >= 0.0f) ? 2 : 3;
    }
    if (u == 128) u = 127;
    if (v == 128) v = 127;
    return (face * 128 + v) * 128 + u;
}

struct cRewardTierOwner;
class cPlayer_s00bc0740 {
public:
    char CanUseTool(cPlanetRecord_s00bc0740* record);   // 0x00c308e0
    void Spend(int cost);                               // 0x00c31a00
};
class cSPSpaceToolData_s00bc0740 {
public:
    virtual void v00(); virtual void v04(); virtual void Release();   // vtable +0x08
    int GetUseCost();   // 0x01050020
};
class cSPToolManager_s00bc0740 {
public:
    __forceinline void CreateToolFromToolID(const uint32_t* id, cSPSpaceToolData_s00bc0740** out) { ((cSPToolManager*)this)->CreateToolFromToolID((const Key*)id, (cSPSpaceToolData_s0104_e060**)out); }   // 0x0104e340
};
namespace SP { struct cSPSimPlanetHighLOD_s00ff_a2c0 { void BlowUpCity(void* city, int param3); }; }   // 0x00ffa900
class cAvatar_s00bc0740 {
public:
    __forceinline void ApplyTool(void* item, int mode) { ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)this)->BlowUpCity(item, mode); }
};
class cSpaceGame_s00bc0740 { };
namespace SP {
    class cSPLivingUniverse_s00bc0740 {
    public:
        static __forceinline cPlanet_s00bc0740* GetActivePlanet() { return (cPlanet_s00bc0740*)::SP::GetActivePlanet(); }
        static __forceinline cPlanetRecord_s00bc0740* GetActivePlanetRecord() { return (cPlanetRecord_s00bc0740*)::SP::GetActivePlanetRecord(); }
    };
}
extern "C" cSpaceGame_s00bc0740* SpaceGameGet();       // 0x01002bd0
extern "C" int TerraDistClass(float a, float b);                    // 0x00fc2080
typedef bool (*RecordCompare_s00bc0740)(void*, void*);
bool CompareStarA(int, int);   // 0x00bbcd40
extern "C" void FUN_00e26de0(void** begin, void** end, RecordCompare_s00bc0740 cmp);   // 0x00e26de0
struct Elem_bbf6c0;
void Sort_bbf6c0(Elem_bbf6c0* first, Elem_bbf6c0* last, bool (*cmp)(const Elem_bbf6c0&, const Elem_bbf6c0&));   // 0x00bbf6c0
class TerraformingManager {
public:
    char pad0[0x20];
    eastl_s00bc0740::hash_map_disc mDiscs;   // +0x20
    char pad28[0x48 - 0x28];
    eastl_s00bc0740::set_int mRasterizedPaths;   // +0x48

    void Update(bool reset);
    int unlocked_count(int record);
    __forceinline int GetExploredCount(cPlanetRecord_s00bc0740* record) { return unlocked_count((int)record); }
    int UseTool(cPlanet_s00bc0740* planet);
    void CargoSlotsUpdate(int* k, void* planetArg);
};

struct HeapElem_s00bc0740 { float x, y, z; };
struct HeapCompare_s00bc0740 {
    uint32_t mAllocator; void* mpLeft; void* mpRight; void* mpRoot;
    uint8_t mColor; uint8_t mPad11[3]; uint32_t mSize; uint32_t mPad18;
    HeapCompare_s00bc0740(const HeapCompare_s00bc0740& src);   // 0x00af0d40
    int* Key(const HeapElem_s00bc0740& v);                     // 0x0103de50
    void NukeTree(void* node) {
        while (node) {
            void* left = *(void**)node;
            NukeTree(left);
            void* right = *(void**)((char*)node + 4);
            operator delete[](node);
            node = right;
        }
    }
    ~HeapCompare_s00bc0740() { NukeTree(mpRoot); }
};
void promote_heap_s00bc0740(HeapElem_s00bc0740* first, int topPosition, int position,
                            HeapElem_s00bc0740 value, HeapCompare_s00bc0740 compare);   // 0x00bbfdc0
void adjust_heap_s00bc0740(HeapElem_s00bc0740* first, int topPosition, int heapSize, int position,
                           HeapElem_s00bc0740 value, HeapCompare_s00bc0740 compare);   // 0x00bc0740
// ---- items of slice s00bc0740 end

// ---- items of slice s00bc1690 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kFlt156cfb8 = 18000.0f;                                      // 0x0156CFB8
float kFlt156cfbc = 25200.0f;                                      // 0x0156CFBC
float kFlt156cfc0 = 61200.0f;                                      // 0x0156CFC0
float kFlt156cfc4 = 68400.0f;                                      // 0x0156CFC4
float kFlt14666f0 = 1.5258789e-05f;                                      // 0x014666F0
void  FUN_00af0d40(void* out);                                  // 0x00AF0D40
void* FUN_00b3d450(int hash);                                   // 0x00B3D450
struct Record12 { uint32_t mType; uint32_t mGroup; uint32_t mInstance; };
void  DoNukeSubtree(void* key);                                 // 0x009A9600
struct KeyTree {
    __forceinline int* Key(const Record12& v) { return (int*)((RBTree*)this)->FUN_0103de50((unsigned int*)&v); }
    uint32_t mAllocator;                                        // +0x00
    void*    mpLeft;                                            // +0x04
    void*    mpRight;                                           // +0x08
    void*    mpRoot;                                            // +0x0c
    uint8_t  mColor;                                            // +0x10
    uint8_t  mPad11[3];                                         // +0x11
    uint32_t mSize;                                             // +0x14
    uint32_t mPad18;                                            // +0x18

    KeyTree() : mAllocator(0), mpLeft(0), mpRight(0), mpRoot(0), mColor(0), mSize(0) {}
    __forceinline KeyTree(const KeyTree& o) { ((T_00af0d40*)this)->T_00af0d40::T_00af0d40(*(const T_00af0d40*)&o); }                                // 0x00AF0D40
    void DoNukeSubtree(void* node)
    {
        while (node) {
            DoNukeSubtree(*(void**)node);
            void* next = *(void**)((char*)node + 4);
            operator delete[](node);
            node = next;
        }
    }
    ~KeyTree() { DoNukeSubtree(mpRoot); }
};
// orders records by the number its tree holds for them; copied by value, so its copy constructor stays implicit
struct HeapCompare {
    KeyTree mTree;
    int* Key(const Record12& v) { return mTree.Key(v); }
};
void  FUN_00bc0740(Record12* first, int topPosition, int heapSize, int position,
                   Record12 value, HeapCompare compare);        // 0x00BC0740
void  FUN_00bc0840(Record12* first, Record12* last, HeapCompare compare);   // 0x00BC0840
void  FUN_00bc1940(Record12* first, Record12* last, int depth, HeapCompare compare);  // 0x00BC1940
void  insertion_sort_00bbfa30(Record12* first, Record12* last, HeapCompare compare);                           // 0x00BBFA30
void  insertion_sort_simple(Record12* first, Record12* last, HeapCompare compare);                           // 0x00BBFB10
Record12* median_00bbfbf0(Record12* a, Record12* b, Record12* c, HeapCompare compare);   // 0x00BBFBF0
void* FUN_00bbfce0(void* first, void* last, Record12 pivot,
                   HeapCompare compare);                              // 0x00BBFCE0
struct RcMapNode { void FUN_00af0d40(void* out); };             // 0x00AF0D40
struct RcKeyAccessor { };        // 0x0103DE50
__forceinline void* cSPLivingUniverse_GetActivePlanet() { return SP::GetActivePlanet(); }
void  __stdcall FUN_00bc0180(void* a);                          // 0x00BC0180
void  FUN_00bbf2b0(void* a);                                    // 0x00BBF2B0
extern "C" void __fastcall FUN_00bc1b10(void* thisptr, int, void* param_2) throw(...);  // 0x00bc1b10 (defined below; used by a stub's inline body)
struct RcDisplay     { void  FUN_00bc1b10(void* a);                           // 0x00BC1B10
                       void  FUN_00bbcf00(void* pmv, float f1);               // 0x00BBCF00
                       float FUN_00c70a20(int v);                             // 0x00C70A20
                       float FUN_00c709d0(float f); };                        // 0x00C709D0
struct RcCityDisplay { };                           // 0x00B8BBA0
struct RcPlantMgr    { };                   // 0x00B90410
struct RcSpeciesMgr  { void* GetProfile(void* key); };                        // 0x004DF550

struct RcAc10a0      { void* FUN_00ac10a0(); };                               // 0x00AC10A0
struct RcCamera      { void* GetTargetOrientation(void* out); };              // 0x00B137D0
struct RcKeyVec      { __forceinline void DoInsertKey(void* end, void* key); };            // 0x004E3E10
extern "C" void* GetSystemAT() throw(...);                                   // 0x00A206F0
extern "C" void  Start3dSoundByName_00571f80(void* name, void* handle, float f1, float f2, float f3) throw(...); // 0x00571F80
extern "C" void  AudioSetListener3(void* handle, float f1, float f2, float f3) throw(...); // 0x009FBC50
struct RcSimPlanet  { unsigned char IsRotationNull();           // 0x00C708F0 (body below SimPlanet)
                      void*         GetRotationAxis(); };       // 0x00C70930
struct SoundSlots {
    uint32_t pad00[2];                                          // 0x00..0x08
    struct Slot {
        void* mpHandle;                                         // +0x00
        float mDistance;                                        // +0x04
    } mSlots[0x17];                                             // 0x08..
};
#define FLT_MAX_ 3.402823466e+38f
struct ResourceKey {
    uint32_t mType;                                             // +0x00
    uint32_t mGroup;                                            // +0x04
    uint32_t mInstance;                                         // +0x08
};
struct CityDisplayOwner {
    uint32_t pad00[0x3c/4];                                     // 0x00..0x3c
    unsigned char mFlag3c;                                      // 0x3c
    uint32_t mSubject40;                                        // 0x40
    unsigned char mActive44;                                    // 0x44
    uint32_t pad48[0x1c/4];                                     // 0x48..0x64
    uint32_t mValue64;                                          // 0x64

    void Activate(void* param_2, void* param_3);                // 0x00BC2070
    void SetSubject(void* param_2);                             // 0x00BC20E0
};
struct KeyVector {
    __declspec(noalias) void DoInsertValue(EA::ResourceMan::Key* pos, const EA::ResourceMan::Key& key);   // 0x004e3e10
    void*    mpBegin;                                           // +0x00
    void*    mpEnd;                                             // +0x04
    void*    mpCap;                                             // +0x08
};
__forceinline void RcKeyVec::DoInsertKey(void* end, void* key) { ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)end, *(const EA::ResourceMan::Key*)key); }
static bool VecHasKey(KeyVector* v, ResourceKey* k)
{
    for (ResourceKey* it = (ResourceKey*)v->mpBegin; it != (ResourceKey*)v->mpEnd; ++it)
        if (it->mType == k->mType && it->mGroup == k->mGroup && it->mInstance == k->mInstance)
            return true;
    return false;
}
static void VecAppendKey(KeyVector* v, ResourceKey* k)
{
    char* slot = (char*)v->mpEnd;
    if (slot >= (char*)v->mpCap) {
        ((RcKeyVec*)v)->DoInsertKey(v->mpEnd, k);
    } else {
        v->mpEnd = slot + 0xc;
        if (slot != 0) {
            ((ResourceKey*)slot)->mType = k->mType;
            ((ResourceKey*)slot)->mGroup = k->mGroup;
            ((ResourceKey*)slot)->mInstance = k->mInstance;
        }
    }
}
// ---- items of slice s00bc1690 end

// ---- items of slice s00bc2570 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float DAT_01485720;          // 0x1485720   (1.0f)

#pragma warning(disable: 4100)
#define SP_NOINLINE __declspec(noinline)
typedef uint64_t (__cdecl* SPTimeFn)();
struct cSPTimer {
    void*   mVtbl;       // +0x00
    uint32_t mUnk4;      // +0x04
    uint64_t mElapsed;   // +0x08
    uint64_t mBase;      // +0x10
    uint8_t mRunning;    // +0x18
    uint8_t pad_19[3];
    SPTimeFn mGetTime;   // +0x1c

    void      Start();
    void      Stop();
    void      Restart();
    void      FUN_00bc3150(uint64_t delta);
    void      FUN_00bc3170();
    uint64_t  GetElapsedTime();
    cSPTimer* FUN_00bc31c0(SPTimeFn fn);
};
// helpers and globals used by the cTimeOfDay / editor-resource functions below
extern "C" void* __cdecl FUN_00bc2900(void* out, void* p);   // 0x00bc2900
extern "C" float __cdecl FUN_00bc29c0(void* a, void* p);     // 0x00bc29c0
extern "C" int  __cdecl FUN_00bc2c50(float frac, float* dir, void* p);  // 0x00bc2c50

extern void* g_editorSim;                                    // 0x0168aa6c
extern float g_thr0;                                         // 0x0156cfb8
extern float g_thr1;                                         // 0x0156cfbc
extern float g_thr2;                                         // 0x0156cfc0
extern float g_thr3;                                         // 0x0156cfc4
struct cTimeOfDay {
    char  pad_0000[0x24];
    float mDayLength;   // +0x24

    float GetSeconds(void* a);
    float FUN_00bc2b60(void* a);
    int   FUN_00bc2b80(void* a);
    void  FUN_00bc2f00(float v, void* a);
    void  FUN_00bc2f70(int mode, void* a);
};
struct cPlanet;   // defined in SPGonzago/SPCellGame.cpp
struct SimPlanet {
    void  SetRotationNull(int);          // 0x00c708f0
    void *GetOrbit() const;                    // 0x00c708a0
    void *GetRotationAxis() const;             // 0x00c70930
    void  SetRotationPeriod(float);      // 0x00c709b0
    void  SetRotationAxis(void*);      // 0x00c70950
    bool IsRotationNull() const;              // 0x00c708f0
    float GetRotationPeriod() const;            // 0x00c70980
};
__forceinline unsigned char RcSimPlanet::IsRotationNull() { return ((const SimPlanet*)this)->IsRotationNull(); }
__forceinline void* RcSimPlanet::GetRotationAxis() { return ((const SimPlanet*)this)->GetRotationAxis(); }
extern float g_dir[3];                   // 0x0156cfd4
struct cEditorRes {
    void* ctor();
    void* Destroy(char freeIt);
};
extern float g_halfCircle;   // 0x156cfd0
extern float g_fullCircle;   // 0x168aa88

extern "C" void* __cdecl FUN_007dcb00(void* out, const void* a, const void* b);
struct Quat_s00bc2570 { float x, y, z, w; };
// ---- items of slice s00bc2570 end

// ---- items of slice s00bc34c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g156d1fc;                                 // follow-rate scale
extern float g145cfe8;                                 // block of 4 floats (0x3e860a92)
extern void* vt014667f0[];
extern void* vt0145cf78[];
extern void* vt014667ec[];
static const char* const kAllocFile =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char* const kSimulator = "Simulator";
static inline void freeBuf(void* p) { if (p && ((int*)p)[-1] != 0) operator delete[](p); }
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3(const V3& o) {
        ((uint32_t*)this)[0] = ((const uint32_t*)&o)[0];
        ((uint32_t*)this)[1] = ((const uint32_t*)&o)[1];
        ((uint32_t*)this)[2] = ((const uint32_t*)&o)[2];
    }
    V3& operator=(const V3& o) {
        ((uint32_t*)this)[0] = ((const uint32_t*)&o)[0];
        ((uint32_t*)this)[1] = ((const uint32_t*)&o)[1];
        ((uint32_t*)this)[2] = ((const uint32_t*)&o)[2];
        return *this;
    }
};
struct Q4 { float x, y, z, w; Q4() {} Q4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
V3 g168aab4;                                            // 0x0168aab4
struct B0 {
    void __thiscall init(void* a);  // 0x00b12890 (base ctor)
};
struct F3 { float x, y, z; F3(float a, float b, float c) : x(a), y(b), z(c) {} F3(const F3& o) : x(o.x), y(o.y), z(o.z) {} };
struct F4 { float x, y, z, w; F4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} F4(const F4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
extern "C" F3 g156d200v;                                   // 0x0156d200
extern "C" F4 g156d20cv;                                   // 0x0156d20c
struct SubA {
    uint32_t pad[0x15];
    void __thiscall set(F3 v);  // 0x00f4f5a0
};
struct SubB {
    uint32_t pad[0x1b];
    void __thiscall set(F4 q);  // 0x00f4fe50
};
struct Cam {                                              // App()->vf50()->vf1c()
    virtual void v0();
};
struct Mgr { virtual void v0(); };
struct ToolShape {                                        // the camera's position and the outline tested against the world
    Vector3 origin;                                       // +0x00
    char pad0c[0x48 - 0x0c];
    struct Outline {                                      // fixed_vector of the outline's points
        Vector3* mpBegin; Vector3* mpEnd; Vector3* mpCap;
        uint32_t a, b, overflow;
        Vector3 buf[9];
        ~Outline() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    } vec;                                                // +0x48
    float radius;                                         // +0xcc
    int obj0, obj1;
    ToolShape(Cam* c);  // 0x00b16dc0
    void __thiscall FUN_00b17790(char a);  // 0x00b17790
};
struct HitResult_b172b0 { Vector3 p; int type; };         // ground contact
struct HitReport_b172b0 {                                 // fixed_vector<AutoRefCount<cSpatialObject>, 8> and the hits' position
    void** mpBegin; void** mpEnd; void** mpCap;
    uint32_t a, b, overflow;
    void* buf[8];
    float acc[3];
    HitReport_b172b0() { overflow = 0; void** const first = buf; mpBegin = first; mpEnd = first; mpCap = first + 8; }
    ~HitReport_b172b0() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
};
char __cdecl FUN_00b17c10(ToolShape* t, HitReport_b172b0* out);  // 0x00b17c10
char __cdecl FUN_00b17810(ToolShape* t, HitResult_b172b0* out);  // 0x00b17810
void FUN_00b16450(float* v, int* list);  // 0x00b16450
void __cdecl f00b16e50(ToolShape* pos, HitResult_b172b0* q);  // 0x00b16e50
struct Hdr {
    uint16_t flags; uint16_t count; float v[3];
    void SetTranslation(const Vector3& p) { *(Vector3*)v = p; flags |= 4; count++; }
};
struct C {
    void* vt0; void* vt1; void* vt2;
    uint32_t pad0c[3];
    uint8_t b18, b19; uint16_t pad1a;
    float f1c, f20, f24, f28, f2c, f30, f34, f38;
    SubA s3c;
    SubB s90;
    uint8_t bfc, bfd; uint16_t padfe;
    float f100, f104, f108, f10c, f110, f114, f118, f11c;
    uint8_t b120, b121; uint16_t pad122;
    float f124, f128, f12c, f130, f134, f138, f13c, f140;
    uint32_t pad144[(0x2cc - 0x144) / 4];
    Hdr h2cc;
    uint32_t pad2dc[(0x310 - 0x2dc) / 4];
    float f310, f314;
    uint32_t pad318[(0x394 - 0x318) / 4];
    float f394;
    uint8_t b398; uint8_t pad399[3];
    V3 v39c;
    V3 v3a8;
    uint32_t d3b4;

    C* __thiscall ctor(void* arg);
    void __thiscall update(float dt);
};
void* __stdcall PlanetModel(void* a, V3* b, int c);   // retail passes three arguments at 0x00bc3c20; real SP::PlanetModel() takes none
struct PM { void __thiscall f00b82970(); };
struct LNode {
    LNode* next; uint32_t pad4; int key;
    char pad[0x7d8 - 0xc];
    uint32_t f7d8;
    uint8_t pad7dc; uint8_t b7dd; uint8_t pad7de[6];
    uint32_t f7e4;
};
struct Reg {
    char pad[0x1c];
    LNode* head;          // list sentinel pointer (list anchor at +0x1c)
    LNode* lastPad;
    uint32_t __thiscall findValue(int key);
    uint8_t __thiscall isDisabled(int key);
    void __thiscall setFlag(int key, uint32_t v);
};
#define LIST_END(self) ((LNode*)((char*)(self) + 0x1c))
struct Elem98 {
    void* mpBegin; void* mpEnd; void* mpCap; uint32_t a, b, overflow;
    void* buf[32];
    void __thiscall assign(const Elem98* src);              // FUN_00bc3f50
};
struct A12 : rw::audio::core::PlugInConfig { };
struct A12It { A12* mpCurrent; A12It() : mpCurrent(0) {} };
struct NotTrivial12 {};
A12It __cdecl UninitCopy12(const A12* first, const A12* last, A12* dst, NotTrivial12);   // 0x00512050
static __forceinline A12* uninitCopy12(A12* first, A12* last, A12* dst)
{
    NotTrivial12 tag;
    const A12It i(UninitCopy12(first, last, dst, tag));
    return i.mpCurrent;
}
A12* __cdecl copy_backward12(A12* first, A12* last, A12* destEnd);   // 0x00abced0
A12* __cdecl copy12(const A12* first, const A12* last, A12* dst);    // 0x00b84c80
struct VecA12 {
    A12* mpBegin; A12* mpEnd; A12* mpCap;
    void __thiscall insert(A12* pos, const A12* first, const A12* last, int tag);
};
extern "C" uint32_t* __cdecl FUN_00c16090(const uint32_t* first, const uint32_t* last, uint32_t* destEnd) throw(...);
struct VecU32 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap;
    void __thiscall insert(uint32_t* pos, const uint32_t* first, const uint32_t* last, int tag);
};
static __forceinline uint32_t* uninitCopyU32(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    return (uint32_t*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
template <int N> struct FV {
    void** mpBegin; void** mpEnd; void** mpCap; uint32_t a, b, ovf; void* buf[N];
    FV() { ovf = 0; void** p = buf; mpBegin = p; mpEnd = p; mpCap = p + N; }
};
struct FStr32 {
    char* mpBegin; char* mpEnd; char* mpCap; uint32_t a; char* mpBuf; char buf[32];
    FStr32() { char* p = buf; mpBuf = buf; mpCap = p + 32; mpEnd = p; mpBegin = p; buf[0] = 0; }
};
struct Big {
    uint32_t pad0[2];
    FV<8> v0; FV<64> v1; FV<32> v2; FV<8> v3; FV<6> v4; FV<4> v5; FV<304> v6;
    FStr32 s;
    Big();
};
// ---- items of slice s00bc34c0 end

// ---- items of slice s00bc4730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void** __cdecl CopyPtrs_0042f530(void** first, void** last, void** end) throw(...);          // 0x0042f530
__forceinline void** VectorCopyPtr(void** first, void** last, void** dst) { return (void**)CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)first, (const EA::AutoRefCount<EA::COM::IUnknown32>*)last, (EA::AutoRefCount<EA::COM::IUnknown32>*)dst); }
extern "C" void* __cdecl GetSystemAT() throw(...);                                            // 0x00a206f0
struct Quad16 { uint32_t a, b, c, d; };
template <typename T, int N>
struct fixed_vector {
    typedef unsigned int size_type;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[3];
    T mBuffer[N];

    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    size_type capacity() const { return (size_type)(mpCapacity - mpBegin); }

    void init() {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + N;
        mAllocator[2] = 0;
    }
};
struct Elem98_s00bc_4730 : fixed_vector<Quad16, 8> {
    Elem98_s00bc_4730() {}
    Elem98_s00bc_4730(const Elem98_s00bc_4730& x)
    {
        mpBegin = mBuffer;
        mAllocator[2] = 0;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 8;
        assign(x);
    }
    void assign(const Elem98_s00bc_4730& other);                        // 0x00bc3f50
};
Elem98_s00bc_4730* __stdcall ElemVecAllocN(unsigned n, const Elem98_s00bc_4730* first, const Elem98_s00bc_4730* last);   // 0x00bc4d90
struct Elem98;
extern "C" Elem98* __cdecl FUN_00bc3ec0(Elem98* first, Elem98* last, Elem98* dst) throw(...);
extern "C" Elem98* __cdecl FUN_00bc4310(const Elem98* first, const Elem98* last, Elem98* dst) throw(...);
__forceinline Elem98_s00bc_4730* ElemVecFreeN(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last, Elem98_s00bc_4730* out) { return (Elem98_s00bc_4730*)FUN_00bc3ec0((Elem98*)first, (Elem98*)last, (Elem98*)out); }
extern "C" Elem98_s00bc_4730* __cdecl FUN_00bc4060(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last, Elem98_s00bc_4730* out) throw(...);            // 0x00bc4060
void    __cdecl ElemVecFillN(Elem98_s00bc_4730* first, unsigned n, const Elem98_s00bc_4730* val);           // 0x00bc4280
__forceinline Elem98_s00bc_4730* ElemVecCopyConstruct(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last, Elem98_s00bc_4730* out) { return (Elem98_s00bc_4730*)FUN_00bc4310((const Elem98*)first, (const Elem98*)last, (Elem98*)out); }
extern "C" struct Elem98** __cdecl FUN_00bc4370(struct Elem98** out, struct Elem98CIter first, struct Elem98CIter last, struct Elem98* dst) throw(...);   // 0x00bc4370
extern "C" Elem98_s00bc_4730* __cdecl FUN_00bc42d0(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last, Elem98_s00bc_4730* out) throw(...);         // 0x00bc42d0
extern "C" Elem98_s00bc_4730* __cdecl FUN_00bc4590(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last, const Elem98_s00bc_4730* val) throw(...);     // 0x00bc4590
struct ElemVecOps : fixed_vector<Elem98_s00bc_4730, 8> {
    void destroyRange(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last);   // 0x00bc3f10
};
struct Elem98It { Elem98_s00bc_4730* mpCurrent; Elem98It() : mpCurrent(0) {} };
struct NotTrivial98 {};
extern "C" void __cdecl FUN_00bc4280(struct Elem98* arr, unsigned n, const struct Elem98* src) throw(...);   // 0x00bc4280
typedef Elem98It (__cdecl *Elem98UninitCopyFn)(const Elem98_s00bc_4730*, const Elem98_s00bc_4730*, Elem98_s00bc_4730*, NotTrivial98);
typedef void (__cdecl *Elem98UninitFillNFn)(Elem98_s00bc_4730*, unsigned, const Elem98_s00bc_4730*, NotTrivial98);
static __forceinline Elem98_s00bc_4730* elem98UninitCopy(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last, Elem98_s00bc_4730* dest)
{
    NotTrivial98 tag;
    const Elem98It i(((Elem98UninitCopyFn)FUN_00bc4370)(first, last, dest, tag));
    return i.mpCurrent;
}

static __forceinline void elem98UninitFillN(Elem98_s00bc_4730* dest, unsigned n, const Elem98_s00bc_4730* value)
{
    NotTrivial98 tag;
    ((Elem98UninitFillNFn)FUN_00bc4280)(dest, n, value, tag);
}
static __forceinline Elem98_s00bc_4730* elem98UninitMovePtr(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last, Elem98_s00bc_4730* dest)
{
    Elem98_s00bc_4730* const pResult = ElemVecCopyConstruct(first, last, dest);
    ElemVecFreeN(first, last, dest);
    return pResult;
}
struct fixed_string32 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mPad;
    char* mpBuffer;
    char mBuffer[32];
};
struct PropRecord {
    uint32_t mValue0;                                 // +0x000
    int32_t  mCount;                                  // +0x004
    fixed_vector<uint32_t, 8> mIndices;               // +0x008
    fixed_vector<Vector2, 32> mVec2A;                 // +0x040
    fixed_vector<float, 32>   mAngles;                // +0x158
    fixed_vector<uint8_t, 32> mFlags;                 // +0x1f0
    fixed_vector<Vector3, 2>  mVec3;                  // +0x228
    fixed_vector<Vector2, 2>  mVec2B;                 // +0x258
    fixed_vector<Elem98_s00bc_4730, 8>   mLists;                 // +0x280
    fixed_string32            mName;                  // +0x758
    float    mF78C;                                   // +0x78c
    float    mF790;                                   // +0x790
    uint32_t mU794;                                   // +0x794
    uint32_t mU798;                                   // +0x798
    uint8_t  mB79C;                                   // +0x79c
    uint8_t  mB79D;                                   // +0x79d
    uint16_t mPad79E;                                 // +0x79e
    uint32_t mU7A0;                                   // +0x7a0
    uint32_t mU7A4;                                   // +0x7a4
    uint32_t mU7A8;                                   // +0x7a8
    uint32_t mBitMask;                                // +0x7ac
    uint32_t mFourCC;                                 // +0x7b0

    void init();                                      // 0x00bc4630
    void destroy();                                   // 0x00bc4730
    PropRecord* copyFrom(const PropRecord& src);      // 0x00bc54f0
};
typedef fixed_vector<void*, 32> EntryVec32;
struct EntryVec16 { void** mpBegin; void** mpEnd; void** mpCapacity; uint32_t mAlloc[3]; void* mBuffer[16];
    void init() { void** p = mBuffer; mpBegin = p; mpEnd = p; p += 16; mpCapacity = p; mAlloc[2] = 0; } };
struct EntryVec16P { void** mpBegin; void** mpEnd; void** mpCapacity; uint32_t mAlloc[3]; void* mBuffer[16]; uint32_t mPad;
    void init() { void** p = mBuffer; mpBegin = p; mpEnd = p; p += 16; mpCapacity = p; mAlloc[2] = 0; } };
struct EntryVec4  { void** mpBegin; void** mpEnd; void** mpCapacity; uint32_t mAlloc[3]; void* mBuffer[4];
    void init() { void** p = mBuffer; mpBegin = p; mpEnd = p; p += 4; mpCapacity = p; mAlloc[2] = 0; } };
struct Entry_s00bc_4730 {
    uint32_t mKey;                                    // +0x000
    uint32_t mPad04[7];                               // +0x004
    PropRecord rec;                                   // +0x020
    uint8_t  mB7D4;                                   // +0x7d4
    uint8_t  mDisabled;                               // +0x7d5
    uint16_t mPad7D6;                                 // +0x7d6
    int32_t  mState;                                  // +0x7d8
    int32_t  mBusy;                                   // +0x7dc
    EntryVec32  mCreatures;                           // +0x7e0
    EntryVec16P mA878;                                // +0x878
    EntryVec16  mSounds;                              // +0x8d4
    EntryVec4   mFx;                                  // +0x92c

    Entry_s00bc_4730* init();                                    // 0x00bc4820
};
struct Node {
    Node* mpNext;                                     // +0x00
    Node* mpPrev;                                     // +0x04
    Entry_s00bc_4730 mEntry;                                     // +0x08
};
struct Loco {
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
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
    virtual float GetScale();                         // +0x74
};
struct Creature {
    virtual void v0();
    virtual void Release();                           // +4
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
    virtual void SetFacing(const void* q);            // +0xd8 (0x36*4)
    virtual void SetPos(const void* v);               // +0xdc
    virtual void v56();
    virtual void SetCurrentPose(const void* v);       // +0xe4
virtual void v58();
virtual void v59();
    virtual void SetMotion(const void* v);            // +0xec
    uint32_t mPad04[0x2f];                            // +0x04 .. +0xbf
    Loco loco;                                        // +0xc0
    void MoveToPointAndFacingAtSpeed(int mode, const Vector3* pos, const Vector3* facing,
                                     float speed, float scale);  // 0x00c1c5c0
};
void* __cdecl PlanetSnapB(void* out, Vector3* in, int flag);        // 0x00b82970
void* __cdecl PlanetBuildSurface(void* out, Vector3* pos, Vector3* up); // 0x00b7f250
extern "C" void* __stdcall FUN_00bc3c20(void* out, char* obj, const float* v2, float f) throw(...);
__forceinline Vector3* BuildOffset(void* out, Entry_s00bc_4730* e, const float* vec2, float scale) { return (Vector3*)FUN_00bc3c20(out, (char*)e, vec2, scale); }
__forceinline Vector3* normalized_safe(void* scratch, const Vector3* v) { return (Vector3*)SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)scratch, (const rw::math::fpu::Vector3Template<float, 0>*)v); }
void* __cdecl QuatMulVec3(void* out, const void* q, const Vector3* v); // 0x0059aed0
void __cdecl SetSkinFlag(Entry_s00bc_4730* e, int on);        // 0x00c0d950
void __fastcall E1C7F0(EntryVec32* vec, int unused, Creature** ref);  // 0x00e1c7f0
struct FixedAlloc {
    char     mPad00[0x10];                            // +0x00
    Node*    mpFree;                                  // +0x10
};
struct NodeRoot {
    Node* mpNext;                                     // +0x00
    Node* mpPrev;                                     // +0x04
};
struct Reg_s00bc_4730 {
    NodeRoot  mRoot;                                  // +0x00 (node owner/append root)
    FixedAlloc mAlloc;                                // +0x08 (mpFree at +0x18)
    Node     mSentinel;                               // +0x1c

    void resetEntry(Entry_s00bc_4730* e);                        // 0x00bc4bf0
    void resetAll();                                  // 0x00bc4d60
    void resetByKey(uint32_t key);                    // 0x00bc5040
    void enable(uint32_t key, Creature* c);           // 0x00bc52a0
    bool tryMove(Creature* c, Creature* dest, int flag); // 0x00bc4900
    Node* newNode();                                  // 0x00bc51c0
    void teardown();                                  // 0x00bc53f0
};
struct PropVecA {
    PropRecord* mpBegin;                              // +0
    PropRecord* mpEnd;                                // +4
    PropRecord* mpCapacity;                           // +8
    void destroy();                                   // 0x00bc5210
};
struct PropVecB {
    uint32_t mTag;                                    // +0
    PropRecord* mpBegin;                              // +4
    PropRecord* mpEnd;                                // +8
    PropRecord* mpCapacity;                           // +0xc
    void destroy();                                   // 0x00bc5300

    // vector<Elem98> member ops share this TU's fixed_vector<Elem98,8>
};
struct ElemVec : fixed_vector<Elem98_s00bc_4730, 8> {
    ElemVec* assign(const ElemVec& src);               // 0x00bc5070
    void insert(Elem98_s00bc_4730* pos, unsigned n, const Elem98_s00bc_4730* val); // 0x00bc4df0
    void resize(unsigned n);                           // 0x00bc5340
    Elem98_s00bc_4730* erase(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last);        // 0x00bc5250
};
void PropRecord::init()
{
    uint32_t zero = 0;
    mIndices.init();
    mIndices.mAllocator[2] = zero;
    mVec2A.init();
    mVec2A.mAllocator[2] = zero;
    mAngles.init();
    mAngles.mAllocator[2] = zero;
    mFlags.init();
    mFlags.mAllocator[2] = zero;
    mVec3.init();
    mVec3.mAllocator[2] = zero;
    mVec2B.init();
    mVec2B.mAllocator[2] = zero;
    mLists.init();
    mLists.mAllocator[2] = zero;
    mName.mpBegin = mName.mpBuffer = mName.mBuffer;
    mName.mpEnd = mName.mBuffer;
    mName.mpCapacity = mName.mBuffer + 32;
    mName.mBuffer[0] = 0;
}
void Elem98_s00bc_4730::assign(const Elem98_s00bc_4730& src)
{
    if (&src == this)
        return;
    Quad16* first = src.mpBegin;
    size_t n = (size_t)(src.mpEnd - first);
    size_t cap = (size_t)(mpCapacity - mpBegin);
    if (n > cap) {
        Quad16* buf = (Quad16*)ElemVecAllocN((unsigned)n, 0, 0);
        freeBuf(mpBegin);
        mpBegin = buf;
        mpEnd = buf + n;
        mpCapacity = buf + n;
        memcpy(buf, first, n * sizeof(Quad16));
        return;
    }
    size_t cur = (size_t)(mpEnd - mpBegin);
    if (cur < n) {
        memcpy(mpBegin, first, cur * sizeof(Quad16));
        memcpy(mpEnd, first + cur, (n - cur) * sizeof(Quad16));
        mpEnd = mpBegin + n;
    } else {
        memcpy(mpBegin, first, n * sizeof(Quad16));
        mpEnd = mpBegin + n;
    }
}
void ElemVecOps::destroyRange(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last)
{
    while (first < last) {
        freeBuf(first->mpBegin);
        ++first;
    }
}
// ---- items of slice s00bc4730 end

// ---- items of slice s00bc5730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kAngleScale;                    // 0x0168ab34 (runtime-initialised)
typedef unsigned short char16;
extern wchar_t gEmptyString16[];                              // 0x01667bac
struct string16 : eastl::string16 {
    string16() {
        mpBegin = (wchar_t*)gEmptyString16;
        mpEnd = (wchar_t*)gEmptyString16;
        mpCapacity = mpBegin + 1;
    }
    ~string16() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin)
                operator delete[](mpBegin);
        }
    }
};
struct string8 : eastl::string8 {
    ~string8() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin)
                operator delete[](mpBegin);
        }
    }
    const char* c_str() const { return mpBegin; }
};
struct fixed_string32_s00bc_5730 {                                             // fixed_string<char, 32>
    char* mpBegin; char* mpEnd; char* mpCapacity; uint32_t mAllocator; char* mpBuffer;
    char mBuffer[32];
    fixed_string32_s00bc_5730& operator=(const char* p) {
        ((RawFixed*)this)->Assign(p, p + strlen(p));
        return *this;
    }
};
struct Property_s00bc_5730 {
    uint32_t mData;      // +0x00 (or pointer to the data when (mFlags & 0x30))
    uint32_t pad04[3];
    uint16_t mFlags;     // +0x10
    uint16_t mType;      // +0x12 (1 bool, 10 uint32, 13 float)
};
template <typename T>
static inline T& PropData(Property_s00bc_5730* p) {
    T* data = (T*)p;
    if (p->mFlags & 0x30)
        data = *(T**)p;
    return *data;
}
struct cPropertyList_s00bc_5730 {
    virtual void AddRef();
    virtual void Release();
virtual void vf2();
virtual void vf3();
virtual void vf4();
virtual void vf5();
virtual void vf6();
    virtual bool HasProperty(uint32_t id);                          // slot 7 (+0x1c) 0x006a2470
    virtual void vf8();
    virtual bool GetProperty(uint32_t id, Property_s00bc_5730** out);          // slot 9 (+0x24)
};
struct IPropertyManager {
virtual void vf0();
virtual void vf1();
virtual void vf2();
virtual void vf3();
virtual void vf4();
virtual void vf5();
virtual void vf6();
virtual void vf7();
virtual void vf8();
virtual void vf9();
virtual void vf10();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, cPropertyList_s00bc_5730** out);  // slot 11
};
static inline uint32_t PropUInt32(cPropertyList_s00bc_5730* list, uint32_t id, uint32_t def) {
    uint32_t r = def;
    Property_s00bc_5730* p;
    if (list && list->GetProperty(id, &p) && p->mType == 10)
        r = PropData<uint32_t>(p);
    return r;
}
static inline float PropFloat(cPropertyList_s00bc_5730* list, uint32_t id, float def) {
    Property_s00bc_5730* p;
    if (list && list->GetProperty(id, &p) && p->mType == 13)
        return PropData<float>(p);
    return def;
}
static inline bool PropBool(cPropertyList_s00bc_5730* list, uint32_t id, bool def) {
    Property_s00bc_5730* p;
    if (list && list->GetProperty(id, &p) && p->mType == 1)
        return PropData<bool>(p);
    return def;
}
struct Vector2_s00bc_5730 { float x, y; Vector2_s00bc_5730() {} Vector2_s00bc_5730(float a, float b) : x(a), y(b) {} };
extern "C" bool GetPropertyAsString16(cPropertyList_s00bc_5730* list, uint32_t id, string16& out) throw(...);                 // 0x006a1400
bool GetPropertyAsUint32Array(cPropertyList_s00bc_5730* list, uint32_t id, int* count, uint32_t** out); // 0x006a0840
extern "C" bool GetPropertyAsVector2Array_006a0920(cPropertyList_s00bc_5730* list, uint32_t id, int* count, Vector2_s00bc_5730** out) throw(...); // 0x006a0920
bool GetPropertyAsVector3Array(cPropertyList_s00bc_5730* list, uint32_t id, int* count, cSPVector3** out); // 0x006a0ae0
extern "C" bool FUN_006a0760(cPropertyList_s00bc_5730* list, uint32_t id, int* count, bool** out) throw(...);       // 0x006a0760
struct random_access_iterator_tag { random_access_iterator_tag() {} };
template <typename T> struct is_pod_copy { enum { value = 0 }; };
template <> struct is_pod_copy<uint32_t> { enum { value = 1 }; };
template <> struct is_pod_copy<float> { enum { value = 1 }; };
template <> struct is_pod_copy<bool> { enum { value = 1 }; };
namespace mig_s00b97280 { struct IntVector { void insert(int* position, unsigned int n, const int* value); }; }   // 0x00b97280
template <typename T, int N>
struct fixed_vector_s00bc_5730 {
    typedef T value_type;
    typedef unsigned int size_type;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[3];
    T mBuffer[N];

    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }

    void DoInsertValues(T* position, size_type n, const value_type& value);   // out of line
    void DoInsertFromIterator(T* position, const T* first, const T* last,
                              random_access_iterator_tag);                    // out of line
    void resize(size_type n);                                                 // out of line (Elem98)

    void insert(T* position, const T* first, const T* last) {
        DoInsertFromIterator(position, first, last, random_access_iterator_tag());
    }
    template <typename U>
    static __forceinline U* eastl_copy_s00bc_5730(U* first, U* last, U* result) {
        while (first != last) {
            *result = *first;
            ++first;
            ++result;
        }
        return result;
    }
    __forceinline T* erase(T* first, T* last) {
        if (is_pod_copy<T>::value) {
            memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        } else {
            T* const p = eastl_copy_s00bc_5730(last, mpEnd, first);
            for (T* q = p; q != mpEnd; ++q) q->~T();
        }
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    __forceinline void resize_inline(size_type n) {
        if (n > (size_type)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (size_type)(mpEnd - mpBegin), value_type());
        else
            erase(mpBegin + n, mpEnd);
    }
};
struct Elem16 { uint32_t a, b, c, d; };
typedef fixed_vector_s00bc_5730<Elem16, 8> Elem98_s00bc_5730;            // 0x98 bytes; resize = 0x00bc45c0
struct PropRecord_s00bc_5730 {
    uint32_t mValue0;                              // +0x000
    int mCount;                                    // +0x004
    fixed_vector_s00bc_5730<uint32_t, 8> mIndices;            // +0x008
    fixed_vector_s00bc_5730<Vector2_s00bc_5730, 32> mVec2A;              // +0x040
    fixed_vector_s00bc_5730<float, 32> mAngles;               // +0x158
    fixed_vector_s00bc_5730<bool, 32> mFlags;                 // +0x1f0
    fixed_vector_s00bc_5730<cSPVector3, 2> mVec3;                // +0x228
    fixed_vector_s00bc_5730<Vector2_s00bc_5730, 2> mVec2B;               // +0x258
    fixed_vector_s00bc_5730<Elem98_s00bc_5730, 8> mLists;                // +0x280; resize = 0x00bc5340
    fixed_string32_s00bc_5730 mName;                          // +0x758
    float mF78C;                                   // +0x78c
    float mF790;                                   // +0x790
    uint32_t mU794;                                // +0x794
    uint32_t mU798;                                // +0x798
    bool mB79C;                                    // +0x79c
    bool mB79D;                                    // +0x79d
    uint32_t mU7A0;                                // +0x7a0
    uint32_t mU7A4;                                // +0x7a4
    uint32_t mU7A8;                                // +0x7a8
    uint32_t mBitMask;                             // +0x7ac
    uint32_t mFourCC;                              // +0x7b0
};
// ---- items of slice s00bc5730 end

// ---- items of slice s00bc6360 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gOne;                                 // 0x01485720
struct V3_s00bc_6360 {
    float x, y, z;
    V3_s00bc_6360() {}
    V3_s00bc_6360(const V3_s00bc_6360& o) { x = o.x; y = o.y; z = o.z; }
};
struct Mat3 {
    V3_s00bc_6360 xAxis, yAxis, zAxis;
    Mat3() {}
    Mat3(const Mat3& o)
    {
        xAxis = V3_s00bc_6360(o.xAxis);
        yAxis = V3_s00bc_6360(o.yAxis);
        zAxis = V3_s00bc_6360(o.zAxis);
    }
    Mat3& operator=(const Mat3& o) { memcpy(this, &o, sizeof(*this)); return *this; }
};
struct V2 { float x, y; };
struct A12_s00bc_6360 { uint32_t id, b, c; };                 // 12-byte effect description element (id first)
Mat3 gIdentity3_s00bc_6360;                            // 0x0168ab3c
struct Transform {
    int16_t flags;
    int16_t count;
    V3_s00bc_6360 offset;
    float scale;
    Mat3 rot;
    Transform() : flags(0), count(0), scale(gOne), rot(gIdentity3_s00bc_6360) {}
    void SetOffset(const V3_s00bc_6360& v) { offset = v; flags |= 4; ++count; }
    void SetRotation(const Mat3& r) { rot = r; flags |= 2; ++count; }
};
struct CountedRef_s00a72db0 {
    virtual void v0();
    virtual void Release();                        // +4
    virtual void Start(int a);                     // +8
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void SetTransform(Transform* t);       // +0x18
};
struct EffectsMgr {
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
    virtual void v10();
    virtual bool CreateEffect(uint32_t id, int zero, CountedRef_s00a72db0** out);   // +0x2c
};
EffectsMgr* __cdecl GetEffectsManager();           // 0x0067ddd0 SP::EffectsManager
struct Loco_s00bc_6360 {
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
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
    virtual float GetScale();                      // +0x74
    __forceinline bool IsNearGoal() { return ((CLocoObject*)this)->IsNearGoal(); }                  // 0x00c42e20 SP::cLocomotiveObject::IsNearGoal
};
struct CCM {
    virtual void v0();
    virtual void Release();                        // +4
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void v7();
    virtual int GetTypeId();                       // +0x20
    uint32_t pad04[0x2f];
    Loco_s00bc_6360 loco;                                     // +0xc0
    bool __thiscall f00c25480(int a, int b);                    // 0x00c25480
    void __thiscall SetCurrentToolEffect(int a, int b);         // 0x00c24f40
    void* __thiscall e370();                               // 0x00c0e370
    bool __thiscall AnimationFinished(int a);                   // 0x00c123f0
};
template <class T> struct Vector_s00bc_6360 {                  // the eastl::vector members Update reads
    T* mpBegin; T* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    T& operator[](unsigned i) { return mpBegin[i]; }
    T& front() { return *mpBegin; }
};
struct Elem98_s00bc_6360 : Vector_s00bc_6360<Elem16> {        // fixed_vector<Elem16, 8>
    uint32_t rest[0x26 - 2];
};
struct CountedPointerVector {                                     // vector<AutoRefCount<CountedRef_s00a72db0>>
    CountedRef_s00a72db0** mpBegin; CountedRef_s00a72db0** mpEnd; CountedRef_s00a72db0** mpCap;
    void __thiscall InsertValues(CountedRef_s00a72db0 *pos, unsigned int n, CountedRef_s00a72db0 const &val);   // 0x00a72db0
    void __thiscall erase(CountedRef_s00a72db0** first, CountedRef_s00a72db0** last);                       // 0x00533500
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    CountedRef_s00a72db0*& operator[](unsigned i) { return mpBegin[i]; }
    void resize(unsigned n)
    {
        if (n > size()) {
            CountedRef_s00a72db0* nul = 0;
            InsertValues((CountedRef_s00a72db0*)mpEnd, n - size(), *(const CountedRef_s00a72db0*)&nul);
        } else {
            erase(mpBegin + n, mpEnd);
        }
    }
};
__forceinline CountedRef_s00a72db0** Reset_s00bc_6360(CountedRef_s00a72db0*& ref)   // the out-parameter form of an AutoRefCount
{
    CountedRef_s00a72db0* const old = ref;
    if (old) {
        ref = 0;
        old->Release();
    }
    return &ref;
}
struct Vec3;
class cPlanetModel_s00b7_ea80 { public: rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* pos, const Vec3* up); };
struct Planet {
    __forceinline void* BuildSurfaceOrientation2(void* out, V3_s00bc_6360* pos, V3_s00bc_6360* up) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const Vec3*)pos, (const Vec3*)up); }   // 0x00b7f250
};
__forceinline void Matrix3FromQuaternion(Mat3* out, void* q) { SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q); }   // 0x0059c190
struct Reg_s00bc_6360;
extern "C" void* __stdcall FUN_00bc3c20(void* out, char* obj, const float* v2, float f) throw(...);   // slice s00bc34c0
struct Entry_s00bc_6360 {                                     // list node payload (node + 8)
    int key;                                       // +0x00
    V3_s00bc_6360 a;                                          // +0x04
    V3_s00bc_6360 b;                                          // +0x10
    uint32_t pad1c[3];
    Vector_s00bc_6360<int> indices;                // +0x28 (rec.mIndices)
    uint32_t pad30[(0x248 - 0x30) / 4];
    Vector_s00bc_6360<A12_s00bc_6360> fxDescs;         // +0x248 effect descriptions
    uint32_t pad250[(0x278 - 0x250) / 4];
    Vector_s00bc_6360<V2> fxPos;                   // +0x278
    uint32_t pad280[(0x2a0 - 0x280) / 4];
    Vector_s00bc_6360<Elem98_s00bc_6360> lists;    // +0x2a0
    uint32_t pad2a8[(0x778 - 0x2a8) / 4];
    Vector_s00bc_6360<char> name;                  // +0x778
    uint8_t pad780[0x7bd - 0x780];
    uint8_t b7bd;
    uint8_t pad7be[0x7d0 - 0x7be];
    uint32_t f7d0;
    uint8_t b7d4;
    uint8_t disabled;                              // +0x7d5
    uint8_t pad7d6[2];
    int state;                                     // +0x7d8
    int busy;                                      // +0x7dc
    Vector_s00bc_6360<CCM*> creatures;             // +0x7e0
    uint32_t pad7e8[(0x878 - 0x7e8) / 4];
    Vector_s00bc_6360<int> animIdx;                // +0x878
    uint32_t pad880[(0x8d4 - 0x880) / 4];
    void* soundIds;                                // +0x8d4 (vector, passed by address)
    uint32_t pad8d8[(0x92c - 0x8d8) / 4];
    CountedPointerVector fx;                                      // +0x92c
};
struct Node_s00bc_6360 { Node_s00bc_6360* next; Node_s00bc_6360* prev; Entry_s00bc_6360 e; };
struct Reg_s00bc_6360 {
    uint32_t pad00[7];
    Node_s00bc_6360* head;                                    // +0x1c (sentinel anchor)
    uint32_t pad20[5];
    Node_s00bc_6360* freeList;                                // +0x34
    Node_s00bc_6360* begin() { return head; }
    Node_s00bc_6360* end() { return (Node_s00bc_6360*)&head; }
    void Update(int a, int b);
};
struct Rec { };            // 0x00bc4730
#define LIST_END_s00bc_6360(self) ((Node_s00bc_6360*)((char*)(self) + 0x1c))
struct VecA {
    void* b; void* e; void* c;
    __forceinline VecA& operator=(const VecA& o) { *(FloatVec*)this = *(const FloatVec*)&o; return *this; }                  // 0x0050d4e0
};
struct Pair8;
template <class T, int N> struct vector { vector& operator=(const vector&); };
struct VecB {
    void* b; void* e; void* c;
    __forceinline VecB& operator=(const VecB& o) { *(vector<Pair8, 4>*)this = *(const vector<Pair8, 4>*)&o; return *this; }   // 0x00473b00
};
struct ByteVec {
    void* b; void* e; void* c;
    ByteVec &assign(ByteVec const &);                     // 0x00420e30
};
struct KeyVec {
    uint32_t w[12];
    KeyVec& operator=(const KeyVec&);                  // 0x006609a0
};
struct VecC {
    uint32_t w[0x136];
    __forceinline void CopyFrom(const VecC&);      // 0x00bc5070 (body below)
};
struct VecD {
    uint8_t* b; uint8_t* e; uint8_t* c;
    uint8_t pad[0x28];
    int FUN_0045f430(int, int);
    __forceinline void assign(uint8_t* f, uint8_t* l) { FUN_0045f430((int)f, (int)l); }               // 0x0045f430
};
struct Sub {
    uint32_t f00;                                  // +0x000 (vtable for standalone)
    uint32_t f04;                                  // +0x004 (anim handle when embedded)
    VecA v08;                                      // +0x008
    uint8_t pad14[0x2c];
    VecB v40;                                      // +0x040
    uint8_t pad4c[0x10c];
    VecA v158;                                     // +0x158
    uint8_t pad164[0x8c];
    ByteVec v1f0;                                    // +0x1f0
    uint8_t pad1fc[0x2c];
    KeyVec v228;                                     // +0x228
    VecB v258;                                     // +0x258
    uint8_t pad264[0x1c];
    VecC v280;                                     // +0x280
    VecD v758;                                     // +0x758
    float f78c;                                    // +0x78c
    float f790;                                    // +0x790
    uint32_t d794;                                 // +0x794
    uint32_t d798;                                 // +0x798
    uint8_t b79c;                                  // +0x79c
    uint8_t b79d;                                  // +0x79d
    uint8_t pad79e[2];
    uint32_t d7a0, d7a4, d7a8, d7ac, d7b0;         // +0x7a0
    Sub(const Sub&);                               // 0x00bc54f0
    Sub& Assign(const Sub&);                       // @ 0x00bc6360
};
struct Anim {
    uint32_t pad0;
    void Build(int anim, int* out);                // 0x004b2030
    __forceinline void Assign(int count, const int& value) { ((eastl::vector_s004b_11f0<unsigned int>*)this)->DoAssignValues((unsigned int)count, (const unsigned int&)value); }           // 0x004b2030 vector<int>::assign
};
struct EntryB {
    int32_t key;                                   // +0x00
    V3_s00bc_6360 a;                                          // +0x04
    V3_s00bc_6360 b;                                          // +0x10
    float f1c;                                     // +0x1c
    Sub sub;                                       // +0x20 (0x7b4)
    uint8_t b7d4;                                  // +0x7d4
    uint8_t disabled;                              // +0x7d5
    uint8_t pad7d6[2];
    int32_t state;                                 // +0x7d8
    int32_t busy;                                  // +0x7dc
    uint32_t p7e0;                                 // +0x7e0
    uint32_t p7e4;                                 // +0x7e4
    uint8_t pad7e8[0x878-0x7e8];
    Anim anim;                                     // +0x878
};
struct Node2;                                       // { next, prev, EntryB }
struct FixedState {
    uint32_t w[8];
};
struct ListHead {
    Node2* next;                                   // +0x00
    Node2* prev;                                   // +0x04
    FixedState alloc;                              // +0x08..0x28 (object+0x24..0x44)
    __forceinline void Init();                     // 0x00bc51c0 (body below)
};
struct Node2 {
    Node2* next;
    Node2* prev;
    EntryB e;
};
struct PropRecord_s00bc_5730;
bool ReadPropRecord(uint32_t instance, uint32_t group, PropRecord_s00bc_5730* out);   // 0x00bc5730
__forceinline void SubDtor(Sub* p);                       // 0x00bc4730 (body below)
struct SubVec {
    Sub* b; Sub* e; Sub* c;
    SubVec() {}
    SubVec(const SubVec&);                         // @ 0x00bc6e20
    Sub* Erase(Sub*, Sub*);                        // @ 0x00bc7110
    void Insert(Sub*, uint32_t, const Sub&);       // @ 0x00bc7170
};
extern "C" void __cdecl FUN_00bc56b0(Sub** out, Sub* first, Sub* last, Sub* dst, SubVec* self) throw(...);          // 0x00bc56b0
Sub* __cdecl CopyRange2(Sub* first, Sub* last, Sub* dst);                                   // 0x00bc56f0
extern "C" void __cdecl FUN_00bc48c0(Sub* first, Sub* last, Sub* dst) throw(...);                                // 0x00bc48c0
void __cdecl FillCopy(Sub* dst, uint32_t n, const Sub& value);                              // 0x00bc6540
extern "C" void __cdecl FUN_00bc65b0(Sub* dst, Sub* first, Sub* last) throw(...);                              // 0x00bc65b0
extern "C" void __cdecl FUN_00bc6f40(Sub* pos, Sub* end, const Sub* value) throw(...);                          // 0x00bc6f40
extern "C" Sub* __cdecl FUN_00bc6570(Sub* last, Sub* end, Sub* first) throw(...);                                    // 0x00bc6570
__forceinline void DestroyVecA(SubVec* p);          // 0x00bc5300 (body below)
void __fastcall DestroyVecB(SubVec* p);            // 0x00bc5210
struct HashNode2 {
    uint32_t pad0;
    Sub* begin;                                    // +0x04
    Sub* end;                                      // +0x08
    uint32_t pad0c[3];
    HashNode2* next;                               // +0x18
};
struct MapIter {
    void* node;                                    // +0x00  bucket chain node (0 when absent)
    void* bucketSlot;                              // +0x04  &buckets[hash] or &buckets[count]
    uint8_t inserted;                              // +0x08  set by Insert only
};
struct MapValue {
    uint32_t key;                                  // +0x00
    SubVec vec;                                    // +0x04
};
struct HashMap {
    uint32_t field00;                              // +0x00
    void** buckets;                                // +0x04
    uint32_t bucketCount;                          // +0x08
    uint32_t size;                                 // +0x0c
    float loadF;                                   // +0x10
    float growF;                                   // +0x14
    uint32_t field18;                              // +0x18
    void ClearBuckets(void** buckets, uint32_t count);   // @ 0x00bc6eb0
    void Find(MapIter* out, uint32_t* key);              // 0x00aea1b0
    void Insert(MapIter* out, const MapValue* value, uint32_t flag); // 0x00bc6f90
    SubVec* FindOrAdd(uint32_t* key);                    // @ 0x00bc7440
};
struct SimClass {
    uint32_t vtbl0;                                // +0x00
    uint32_t vtbl1;                                // +0x04
    uint8_t pad08[0x14];
    ListHead list;                                 // +0x1c
    uint32_t count;                                // +0x44
    HashMap map;                                   // +0x48
    __forceinline void BaseCtor() { ((cGonzagoSubsystem*)this)->cGonzagoSubsystem::cGonzagoSubsystem(); }                               // 0x00b5b960
    __forceinline void BaseDtor() { ((cGonzagoSubsystem*)this)->cGonzagoSubsystem::~cGonzagoSubsystem(); }                               // 0x00b5b9a0
    int CreateEntry(int, int, const V3_s00bc_6360*, const V3_s00bc_6360*);           // @ 0x00bc64a0
    int CreateEntryCopy(const Sub*, const V3_s00bc_6360*, const V3_s00bc_6360*);     // @ 0x00bc65f0
    SimClass();                                    // @ 0x00bc7380
    void Destroy();                                // @ 0x00bc7080
    void ClearMap();                               // @ 0x00bc6f70
};
struct FixedAlloc_s00bc_6360 {
    FixedState st;
    FixedAlloc_s00bc_6360(uint32_t size, uint32_t align, uint32_t blocks, uint32_t a,
               uint32_t max, void* alloc, void* free, const char* name);  // 0x00926720
    __forceinline void Commit() { ((EA::Allocator::FixedAllocatorBase*)this)->~FixedAllocatorBase(); }               // 0x00926640
};
__forceinline void DestroyList(void* p);            // 0x00bc53f0 (body below)
__forceinline void CommitAlloc(void* p) { ((EA::Allocator::FixedAllocatorBase*)p)->~FixedAllocatorBase(); }   // 0x00926640
// ---- items of slice s00bc6360 end

// ---- items of slice s00bc74d0 begin (TODO(rewrite): local stubs, replace by canonical classes)

extern "C" void* __cdecl FUN_00bc4630();


struct Rec_s00bc_74d0;
Rec_s00bc_74d0* FUN_00bc79f0(Rec_s00bc_74d0* first, Rec_s00bc_74d0* last, Rec_s00bc_74d0* dest);
Rec_s00bc_74d0* FUN_00bc7a30(Rec_s00bc_74d0* first, Rec_s00bc_74d0* last, Rec_s00bc_74d0* dest);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);   // 0x011e0744
float DAT_0168ab70 = 0.0f;
float DAT_0168ab74 = 0.0f;
float DAT_0168ab78 = 0.0f;
struct RefObj {
    virtual void Add();       // vtbl + 0
    virtual void Release();   // vtbl + 4
};
struct Vec3f { float x, y, z; };
struct cHierGrid {
    char b[0x84];

    void Remove(unsigned index);                                             // 0x00702da0
    int  QuerySphereResult(float radius, float* pos, int maxN, void** out);  // 0x00702760
    bool Init(const Vec3f& box, float v, int a, int b);                     // 0x00704260
};
__forceinline void cHierGrid_ctor(void* p) { ((SP::cHierGrid*)p)->SP::cHierGrid::cHierGrid(); }   // 0x00703ce0
__forceinline void cHierGrid_Shutdown(void* p) { ((SP::cHierGrid*)p)->Shutdown(); }   // 0x00704060
struct Rec_s00bc_74d0 {
    unsigned flags;   // 0x00
    bool IsEmpty() const { return (flags >> 31) & 1; }
    int   f04;        // 0x04
    int   f08;        // 0x08
    float f0c;        // 0x0c
    float f10;        // 0x10
    int   f14;        // 0x14
    int   f18;        // 0x18
    int   f1c;        // 0x1c
    RefObj* p20;      // 0x20
    RefObj* p24;      // 0x24
    union { int f28; RefObj* p28; };  // 0x28 (int in copy, refcounted ptr in assign)
    int   f2c;        // 0x2c
    int   f30;        // 0x30
    int   f34;        // 0x34
    int   f38;        // 0x38

    Rec_s00bc_74d0* FUN_00bc76d0(Rec_s00bc_74d0* src);   // operator=
    Rec_s00bc_74d0* FUN_00bc7850(Rec_s00bc_74d0* src);   // copy-construct
    Rec_s00bc_74d0* FUN_00bc7920(Rec_s00bc_74d0* src);   // assign / reset
};
struct CivTmp {
    char b[0x7b4];

    CivTmp* __thiscall FUN_00bc4630();   // 0x00bc4630 (returns this)
};
struct WE {
    Rec_s00bc_74d0* begin;   // 0x00
    Rec_s00bc_74d0* end;     // 0x04
    Rec_s00bc_74d0* cap;     // 0x08
    int  f0c;     // 0x0c
    int  f10;     // 0x10
    int  freeI;   // 0x14
    int  activeI; // 0x18
    cHierGrid grid; // 0x1c .. 0xa0

    void  FUN_00bc74d0(uint n);
    void  FUN_00bc7170(void* end, uint n, void* hint);   // 0x00bc7170
    int   FUN_00bc7680(int index);
    int   FUN_00bc77e0(int index);
    void** FUN_00bc7a70(void** out, Rec_s00bc_74d0* at);
    void  DestroyRange(void* first, void* last);   // 0x00bc78d0: destroys the records in [first, last)
    void  FUN_00bc7b70(uint n);
    __declspec(noinline) int FUN_00bc7c40(int first, int last);
    void  FUN_00bc7ca0(Rec_s00bc_74d0* at, int* val);
    void  FUN_00bc7e20();
    uint  FUN_00bc7e80(int src);
};
struct Rec7 { char b[0x7b4]; };
struct IntVec { int* begin; int* end; int* cap; };
struct PropMgr_s00bc_74d0 {
virtual void slot00();
virtual void slot01();
virtual void slot02();
virtual void slot03();
virtual void slot04();
virtual void slot05();
virtual void slot06();
virtual void slot07();
virtual void slot08();
virtual void slot09();
virtual void slot10();
virtual void slot11();
virtual void slot12();
virtual void slot13();
virtual void slot14();
virtual void slot15();
virtual void slot16();
virtual void slot17();
    virtual void GetVector(int id, IntVec* out);   // vtbl +0x48
};
struct WEHash {
    int   pad00;         // 0x00
    int** mBuckets;      // 0x04
    int   mBucketCount;  // 0x08

    void find(int* out, const unsigned* key);          // 0x00aea1b0
};
struct WEMap {
    char   pad00[0x48];
    WEHash mHash;        // 0x48
    WE*    FUN_00bc7610(unsigned key, char create);
};
struct WERef {
    WE* mEvents;   // 0x00
    void FUN_00bc7ac0(unsigned delta);
};
struct IntVector {
    int* begin;   // +0x00
    int* end;     // +0x04
    int* cap;     // +0x08
    void __thiscall insert(int* pos, unsigned n, const int* val);   // 0x00b97280
    void __thiscall resize(unsigned n);                             // 0x00b98ea0
};
struct GridItem {
    char  pad0[8];
    int   mType;     // +0x08
    char  padC[4];
    float mRadius;   // +0x10
    float mX;        // +0x14
    float mY;        // +0x18
    float mZ;        // +0x1c
};
struct WEHolder {
    WE* mEvents;     // +0x00
    void FUN_00bc8080(const float* pos, float radius, IntVector* out, int filter);
};
// ---- items of slice s00bc74d0 end

// ---- items of slice s00bc8400 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cGrid {
    unsigned mLevel;    // +0x00
    unsigned m04;       // +0x04
    unsigned mSlot;     // +0x08
    float    mCellSize; // +0x0c
    float    mHalf;     // +0x10
    unsigned mInUse;    // +0x14  (bit 30 set => occupied)
    unsigned m18;       // +0x18
    unsigned mCells;    // +0x1c
    unsigned m20;       // +0x20
    unsigned mStamp;    // +0x24
    float    mRadius;   // +0x28
    char     m2c[0x5c];

    unsigned CreateEntry(unsigned a, void* b, float c);
};
struct cGridQueue {
    char*    mBeg;      // +0x00
    char*    mEnd;      // +0x04
    char*    mCap;      // +0x08
    unsigned m0c;       // +0x0c
    unsigned m10;       // +0x10
    unsigned m14;       // +0x14
    unsigned m18;       // +0x18
    char*    mTable;    // +0x1c

    __forceinline unsigned Acquire(void* out);    // 0x00bc7e80 (body below)
};
#pragma pack(push, 1)
struct cHierGrid_s00bc_8400 {
    cGridQueue* mQueue;     // +0x00
    unsigned    mIndex;     // +0x04
    char        mDone;      // +0x08
    char        m09[0x34];  // +0x09 .. +0x3c
    unsigned*   mCellTbl;   // +0x3d
    unsigned    mMask;      // +0x41
    unsigned*   mKey;       // +0x45
    char        m49[4];     // +0x49 .. +0x4c
    unsigned    m4d;        // +0x4d
    unsigned    m51;        // +0x51
    unsigned    m55;        // +0x55
    char        m59[0x23];  // +0x59 .. +0x7b
    unsigned    m7c;        // +0x7c
    unsigned    m80;        // +0x80

    unsigned NewEntry(unsigned a2, unsigned* src, unsigned a4, float radius,
                      IRefCount* p1, IRefCount* p2);
};
#pragma pack(pop)
struct GridMask {
    union { unsigned __int64 mRequired; struct { unsigned m00, m04; }; };
    union { unsigned __int64 mMask; struct { unsigned m08, m0c; }; };
    char     m10;
    char     m11[3];
    unsigned m14;
    union { unsigned __int64 mAny; struct { unsigned m18, m1c; }; };
    char     m20;
    char     m21[3];
    unsigned m24;
    union { unsigned __int64 mNone; struct { unsigned m28, m2c; }; };

    bool FitsMask(unsigned m1, unsigned m2);
};
// one 0x88-byte node of the tree the grid functions walk
struct GridNode {
    unsigned  mId;          // +0x00
    int       mKind;        // +0x04  1: has children
    void*     mpDispatch;   // +0x08  callback run when the node is tried
    char      m0c[0x0c];    // +0x0c
    char      mDisabled;    // +0x18
    char      m19[3];
    float     mCooldown;    // +0x1c
    int       mSlot;        // +0x20
    int       mOrder;       // +0x24
    unsigned  mMaskValue;   // +0x28
    unsigned  mMaskBits;    // +0x2c
    char      mNeedsAny;    // +0x30
    char      m31[3];
    unsigned  mAnyBits;     // +0x34
    char      mHasExclude;  // +0x38
    char      m39[3];
    unsigned  mExcludeBits; // +0x3c
    GridMask  mFits;        // +0x40
    char*     mpOwner;      // +0x70  object whose callback (+0x0c) is notified
    unsigned  mDefaultIdx;  // +0x74
    int       mChildMode;   // +0x78
    unsigned  mChildCount;  // +0x7c
    GridNode* mpChildren;   // +0x80
    char      m84[4];
};
// one 0xac-byte record the insert walk steps through
struct GridWalkRec {
    int      m00;
    unsigned mIdx;         // +0x04
    unsigned mChild;       // +0x08
    char     m0c[0x20];
    char     mBody[0x80];  // +0x2c
};
unsigned __cdecl GenerateUInt32(unsigned n);
extern "C" void* __cdecl memset(void* dst, int value, unsigned size);       // 0x011e073e
// ---- items of slice s00bc8400 end

// ---- items of slice s00bc8ff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_0168B548 = 0;                // 0x0168B548 its init guard (bit 0)
extern const float g_0146697C;   // 0x0146697c (FLT_MAX)
#pragma pack(pop)
#pragma pack(push, 1)
struct Node_s00bc_8ff0;
struct Callbacks
{
	int userData;   // +0x00 (copied into the cursor)
	bool (*fnA)(int p4, double t, int p7, int idx, void* rec, void* mask);                  // +0x04 first visit
	bool (*fnB)(int p4, double t, int p7, int idx, void* rec, void* mask, float f1);        // +0x08 every visit
	void (*fnC)(int p4, double t, int p7, void* scratch, Callbacks* self);                  // +0x0c exit
};
struct Node_s00bc_8ff0
{
	uint32_t id;                                                     // +0x00
	int      type;                                                   // +0x04 0 leaf, 1 group
	float    (*condFn)(int p4, double t, int p7, void* bufA, void* flagOut, Node_s00bc_8ff0* node, void* ctx);   // +0x08
	void     (*failFn)(int p4, double t, int p7, void* bufA, Node_s00bc_8ff0* node);                             // +0x0c
	uint32_t flags;                                                  // +0x10
	uint32_t pad14[2];
	float    weight;                                                 // +0x1c
	int      slot;                                                   // +0x20
	int      order;                                                  // +0x24 (-1 until numbered)
	uint32_t pad28[0x12];
	Callbacks* cb;                                                   // +0x70
	int      defaultIdx;                                             // +0x74
	int      kind;                                                   // +0x78
	uint32_t count;                                                  // +0x7c
	Node_s00bc_8ff0*    children;                                               // +0x80 (0x88-byte entries)
	uint32_t pad84;
};
struct Frame   // 0xAC bytes, one per tree depth
{
	uint32_t id;         // +0x00
	int      idx;        // +0x04
	int      childIdx;   // +0x08
	uint32_t counter;    // +0x0c
	double   t;          // +0x10
	uint32_t rec1[5];    // +0x18
	uint32_t rec2[32];   // +0x2c
};
struct Cursor
{
	uint32_t id;         // +0x00 result
	Node_s00bc_8ff0*    node;       // +0x04
	int      childIdx;   // +0x08
	int      depth;      // +0x0c
	Frame    frames[1];  // +0x10 ...
};
struct Ctx   // packed scratch record shared with the helpers (0x59 bytes)
{
	Node_s00bc_8ff0*     node;       // +0x00
	int       a;          // +0x04
	uint8_t   b;          // +0x08
	uint32_t  c9;         // +0x09
	uint32_t  cD;         // +0x0d
	uint32_t  c11;        // +0x11 (child chosen by the selector)
	uint32_t  rec[5];     // +0x15
	uint32_t  prev;       // +0x29
	int       depth;      // +0x2d
	int       p4;         // +0x31
	double    t;          // +0x35
	int       p6;         // +0x3d
	int       p7;         // +0x41
	int       p8;         // +0x45
	void*     rng;        // +0x49
	void*     bufA;       // +0x4d
	void*     bufB;       // +0x51
	Callbacks* active;    // +0x55
};
union FlagWord
{
	uint32_t word;
	uint8_t  flag;
};
struct RandomMersenneTwister
{
	uint32_t mState[0x9c8 / 4];
	RandomMersenneTwister(uint32_t seed);   // 0x00936300 (seeds the generator, ret 4)
};
#include <new>
extern RandomMersenneTwister g_0168AB80;   // 0x0168AB80 shared generator
extern "C" void __cdecl Grid_WalkInsert(void* a1, double a2, void* a3, char* host, char* obj) throw(...);
__forceinline void ResetFrames(int p4, double t, int p7, Node_s00bc_8ff0* node, Frame* frame) { ((void (__cdecl*)(int, double, int, Node_s00bc_8ff0*, Frame*))Grid_WalkInsert)(p4, t, p7, node, frame); }   // 0x00bc85b0
double __cdecl DispatchGridNode(char* node, unsigned, unsigned index, unsigned key, double time, struct cHierGrid_s00bc_8400* ctx, unsigned data);
__forceinline float EvalNode(Node_s00bc_8ff0* node, int a, int idx, int p4, double t, Ctx* ctx, FlagWord* flagOut) { return ((float (__cdecl*)(Node_s00bc_8ff0*, int, int, int, double, Ctx*, FlagWord*))DispatchGridNode)(node, a, idx, p4, t, ctx, flagOut); }   // 0x00bc8970
extern "C" void __cdecl Grid_FlushPending(char flag, unsigned a2, char* obj, unsigned a4, double a5) throw(...);
__forceinline void ApplyEval(uint32_t flag, Node_s00bc_8ff0* node, Ctx* ctx, int p4, double t) { ((void (__cdecl*)(uint32_t, Node_s00bc_8ff0*, Ctx*, int, double))Grid_FlushPending)(flag, node, ctx, p4, t); }   // 0x00bc87b0
void  __cdecl SelectChild(Node_s00bc_8ff0* node, Ctx* ctx, int p4, double t);                                            // 0x00bc8a00
struct IRefCounted
{
	virtual void AddRef();       // +0x00
	virtual void Release();      // +0x04
	virtual void V2();           // +0x08
	virtual void V3();           // +0x0c
	virtual void V4();           // +0x10
	virtual void V5();           // +0x14
	virtual void V6();           // +0x18
	virtual void V7();           // +0x1c
	virtual void V8();           // +0x20
	virtual void V9();           // +0x24
	virtual void V10();          // +0x28
	virtual bool V11();          // +0x2c
};
struct Stimulus
{
	uint32_t     id;          // +0x00
	uint32_t     mask;        // +0x04
	float        duration;    // +0x08
	uint32_t     pad0c[8];    // +0x0c
	IRefCounted* volatile object;      // +0x2c
	uint32_t     pad30[2];    // +0x30
};
struct Stimuli
{
	void SetStimulus(Stimulus* s, uint32_t a, uint32_t b, float c, IRefCounted* obj);
	void ClearStimulus(Stimulus* s);
	void ResetStimuli();
	Stimulus* Add(uint32_t a, uint32_t b, float c, struct StimulusTarget* obj);   // 0x00bc97f0
	void ClearAll(uint32_t a, uint32_t b);
	uint32_t* UpdateStimuli(float dt);

	Stimulus slot[8];         // +0x000
	uint32_t mMask0;          // +0x1c0
	uint32_t mMask1;          // +0x1c4
};
struct Rec1c
{
	uint32_t     id;         // +0x00
	float        time;       // +0x04
	uint32_t     field8;     // +0x08
	uint32_t     pad0c[3];   // +0x0c
	IRefCounted* object;     // +0x18
};
struct State1c
{
	State1c* Reset();
	void ReleaseObjects();
	void Update(float dt);
	Rec1c* Add(uint32_t id, float duration, IRefCounted* obj, uint32_t field8);
	void ClearMask(uint32_t mask_);
	bool Has(uint32_t mask_);

	uint32_t mask;           // +0x00
	Rec1c    rec[8];         // +0x04
};
typedef void (__cdecl *ActionFn)(void* self);
struct ActionPtr
{
	IRefCounted* mpObject;
	ActionPtr() : mpObject(0) {}
	void operator=(IRefCounted* object) { mpObject = object; }
	operator IRefCounted*() const { return mpObject; }
};
struct Rec44
{
	uint32_t pad00[8];       // +0x00 .. +0x1f
	uint16_t kind;           // +0x20
	uint16_t pad22;          // +0x22
	int32_t  state;          // +0x24
	int32_t  sub;            // +0x28
	float    f0c;            // +0x2c
	uint32_t a10;            // +0x30
	ActionFn callback;       // +0x34
	uint32_t a18;            // +0x38
	ActionPtr ptr1c;         // +0x3c
	ActionPtr ptr20;         // +0x40

	Rec44() : kind(0), state(-1), sub(-1) {}
};
struct State44
{
	Rec44* SetupAction(float f, uint32_t a, ActionFn cb, uint32_t c, uint32_t unused);
	void ReleaseAction();
	State44(uint32_t v);
	void ReleaseAll();
	void ClearAll();
	Rec44* Find(uint32_t key);

	Rec44    rec[8];         // +0x00 .. +0x21f
	uint32_t vals[3];        // +0x220
	uint32_t flag;           // +0x22c
};
struct Entry_s00bc_8ff0
{
	uint32_t id;             // +0x00
	uint32_t a;              // +0x04
	uint32_t b;              // +0x08
};
struct EntryState
{
	uint32_t CurrentId();
	bool SetCurrent(uint32_t id);

	uint8_t  pad00[0x14];    // +0x00
	int32_t  current;        // +0x14
	uint32_t count;          // +0x18
	uint8_t  pad1c[8];       // +0x1c
	Entry_s00bc_8ff0    entries[8];     // +0x24
};
union FloatBits
{
	float    f;
	uint32_t u;
};
struct LoungeGroup
{
	float* At(int i);
	void Set3(int i, const float* v);
	float Get(int i);
	void FUN_00bc9bc0(int i, float v);
	void SetWord(int i, uint32_t v);

	uint8_t pad[0x1a4];      // +0x000
	FloatBits vals[64];      // +0x1a4
};
struct IntArray
{
	void SetWord(int i, uint32_t v);

	uint8_t  pad[0x220];     // +0x000
	uint32_t vals[64];       // +0x220
};
// ---- items of slice s00bc8ff0 end

// ---- items of slice s00bca040 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gFloatMax = 3.402823466e+38f;      // 0x0146697c  3.4028235e38
extern float gZeroFloat;     // 0x01485378  0.0f
static short gAgentOrderId = 1;  // 0x0156d290
wchar_t gNameAgentOrder[] = L"cAgentOrder"; // 0x01466980 L"cAgentOrder"
extern "C" char   g_156d2a8;    // 0x0156d2a8
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
struct cGonzagoTimer;                 // sizeof 0x20
struct IRefCount_s00bc_a040;
struct OrderOutputResource {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual EA::IO::IStream* GetStream(); // +0x18
};
struct cOutStream {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void Flush(); // +0x1c
    virtual OrderOutputResource* GetOutputResource(); // +0x20
};
struct cSerializer;
struct cGonzagoTimer {
    void* mVtbl;   // +0x00
    int   m04;     // +0x04
    int   m08;     // +0x08
    int   m0c;     // +0x0c
    int   m10;     // +0x10
    int   m14;     // +0x14
    char  m18;     // +0x18
    char  mPad19[3]; // +0x19 (the real class is naturally aligned: 0x20 bytes)
    int   m1c;     // +0x1c
    __forceinline cGonzagoTimer() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }
    void Init();    // @ 0x00b63890
    void Destroy();
};
// the teardown helper retail calls __thiscall on a Variant (payload in ecx, the flags pushed)
struct OrderVariant {           // 0x14 bytes, in this file's pack(1) region
    uint32_t mPayload[4];       // +0x00 storage the helper works on
    uint16_t mFlags;            // +0x10 bit 2: the payload is a heap copy that must be released
    uint16_t mTypeId;           // +0x12
    OrderVariant() : mFlags(0), mTypeId(0) {}
};
struct IRefCount_s00bc_a040 {
    virtual void AddRef();                      // vtbl+0x00
    virtual void Release();                     // vtbl+0x04
    virtual void vtbl08();                      // vtbl+0x08
    virtual void* QueryInterface(unsigned id);  // vtbl+0x0c
    virtual void vtbl10();                      // vtbl+0x10
    virtual void vtbl14();                      // vtbl+0x14
    virtual void vtbl18();                      // vtbl+0x18
    virtual void vtbl1c(void* a);               // vtbl+0x1c
    virtual void vtbl20();                      // vtbl+0x20
    virtual void vtbl24();                      // vtbl+0x24
    virtual void vtbl28();                      // vtbl+0x28
    virtual bool vtbl2c();                      // vtbl+0x2c
};
typedef IRefCount_s00bc_a040 AgentRef;
// the queue object a manager reads its orders from
struct AgentQueue : AgentRef {
    char     m04[0x0c];
    u32      mActiveCount;     // +0x10
    u32      mCurrent;         // +0x14
    u32      mSlotCount;       // +0x18
};
struct IVtbl2c {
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
virtual void v2c(void*);
};
Vector3 g_readVecSeed;                                                  // 0x0168b580
// the order's position: constructed member by member from the default position
struct OrderPosition {
    float x, y, z;
    OrderPosition(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cAgentOrder {
    int           mId;        // +0x00
    char          mPad04[4];  // +0x04
    cGonzagoTimer mTimer;     // +0x08
    IRefCount_s00bc_a040*    mSource;    // +0x28
    OrderPosition mPosition;  // +0x2c
    bool          mFlag;      // +0x38
    OrderVariant  mVariant0;  // +0x39 .. payload 0x39, tag 0x49
    OrderVariant  mVariant1;  // +0x4d .. payload 0x4d, tag 0x5d
    OrderVariant  mVariant2;  // +0x61 .. payload 0x61, tag 0x71
    OrderVariant  mVariant3;  // +0x75 .. payload 0x75, tag 0x85

    cAgentOrder();
    ~cAgentOrder();
    int  operator_eq(cAgentOrder const& o);
    cAgentOrder* Assign(cAgentOrder const& o);
    cAgentOrder* CopyConstruct(cAgentOrder const& o);
    char Serialize(cOutStream* s);
};
// one of the manager's eight active-order slots (0x44 bytes)
struct AgentSlot {
    u32           mHeader[8];                // +0x00 copied from the order's header
    u16           mHandle;                   // +0x20 handed out with the slot index
    u16           pad22;
    int           mKey;                      // +0x24 -1 while the slot is free
    int           mType;                     // +0x28
    float         mTimeLeft;                 // +0x2c
    void        (*mpOnStart)(void*);         // +0x30
    void        (*mpOnStop)(void*);          // +0x34
    bool        (*mpOnTick)(void*, float);   // +0x38
    AgentRef*     mpRef1;                    // +0x3c
    AgentRef*     mpRef2;                    // +0x40
};
struct cAgentOrderManager {
    AgentSlot       mSlots[8];           // +0x000
    AgentSlot*      mTemplates[3];       // +0x220 one table per order type
    u32             mActiveMask;         // +0x22c
    char            mPad230[0x3b8];
    void*           mArray;              // +0x5e8
    char            mPad5ec[0x14];
    AgentQueue*     mSource;             // +0x600
    int             mSourceStamp;        // +0x604
    char            mPad608[4];
    // intrusive list 0: head at +0x60c, tail at +0x610, size at +0x614
    char*           mList0Head;          // +0x60c
    char*           mList0Tail;          // +0x610
    u32             mList0Size;          // +0x614
    char            mPad618[0x0c];
    char*           mFree0;              // +0x624
    char            mPad628[0x0c];
    char*           mList1Head;          // +0x634
    char*           mList1Tail;          // +0x638
    u32             mList1Size;          // +0x63c
    char            mPad640[0x0c];
    char*           mFree1;              // +0x64c
    char            mPad650[0x0c];
    char*           mArrayBegin;         // +0x65c
    char            pad660[4];
    char*           mArrayEnd;           // +0x664

    void  DeactivateSlot(int id);
    u32   FindSlot(int a, int b, int c, int d);
    int   IsSourceAtEnd();
    int   IsSourceEmpty();
    cAgentOrder* FirstPending();
    void  Tick(float dt);
    cAgentOrder* FindNode(int key, bool (*pred)(void*, void*), void* ctx);
    u32   Activate(int tmplIdx, int type, IRefCount_s00bc_a040* p1,
                   float timeLeft, void* header, IRefCount_s00bc_a040* p2);
    void  SaveList2(cOutStream* s, char* list);
    void  FreeAll();
    void  DoInsertValues(char* pos, u32 n, void* val);
    ~cAgentOrderManager();
    void  PopFront();
    cAgentOrder* PushBack(void* a, IRefCount_s00bc_a040* b, char clear);
    void  ReleaseQueueObject(char* obj, u32 idx);
};
struct cSerializer {
    void SaveObject(void* obj, void* desc, void* name);   // @ 0x00695b40
};
void  FUN_00bc8fa0(void*);                             // 0x00bc8fa0
void  FUN_00542b80(void*, void*);                      // 0x00542b80 Variant::operator=

void (*g_0168B54C)(void*);                      // 0x0168b54c Gonzago class callback (FUN_00bca670)
void (*g_0168B550)(void*);                      // 0x0168b550 Gonzago class callback (FUN_00bca6a0)
void FUN_00bca670(void* p);                            // 0x00bca670
void FUN_00bca6a0(void* p);                            // 0x00bca6a0
void FUN_00bca6f0(void);                               // 0x00bca6f0
bool FUN_00bca7a0(void* ser, char* list);              // 0x00bca7a0
extern "C" bool FUN_00bca7e0(void* a1, void** slot) throw(...);              // 0x00bca7e0
extern "C" bool FUN_00bca960(void* a1, void** slot) throw(...);              // 0x00bca960
void FUN_00bca990(void* a1, char* list);               // 0x00bca990
bool FUN_00bcacb0(char* list, IRefCount_s00bc_a040* obj);         // 0x00bcacb0
struct VarListSerializer_s00bca040 {
    VarListSerializer_s00bca040* Ctor(void* owner, void* desc, unsigned id);   // 0x00692f90
};
struct OrderEntry16 { u32 a, b, c, d; };
struct OrderVector16 { OrderEntry16* mpBegin; OrderEntry16* mpEnd; OrderEntry16* mpCapacity; };
struct InsertIter16 { OrderEntry16* mpCurrent; InsertIter16() : mpCurrent(0) {} };
struct InsertTag16 {};
extern "C" InsertIter16 UninitCopy16(const OrderEntry16* first, const OrderEntry16* last, OrderEntry16* dest, InsertTag16);   // 0x007f1890
extern "C" void FUN_0088f820(OrderEntry16* dest, unsigned n, const OrderEntry16* value, InsertTag16);                        // 0x0088f820
extern "C" const char kEastlAllocFile[];   // 0x013ebb38 the EASTL allocator.h path
extern "C" void* do_copy_00edba80(void*, void*, void*);   // 0x00edba80 eastl copy_backward
extern "C" void FUN_00898580(void*, void*, void*);   // 0x00898580 eastl fill
static __forceinline OrderEntry16* UninitCopyTail16(OrderEntry16* first, OrderEntry16* last, OrderEntry16* dest)
{
    InsertTag16 tag;
    const InsertIter16 i(UninitCopy16(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline OrderEntry16* CopyTail16(OrderEntry16* first, OrderEntry16* last, OrderEntry16* dest)
{
    return (OrderEntry16*)FUN_00c7ea30((int*)first, (int*)last, (int*)dest);
}
static __forceinline void UninitFillTail16(OrderEntry16* dest, unsigned n, const OrderEntry16* value)
{
    InsertTag16 tag;
    FUN_0088f820(dest, n, value, tag);
}
static __forceinline void InsertValues16(OrderVector16* v, OrderEntry16* position, unsigned n, const OrderEntry16& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const OrderEntry16 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            OrderEntry16* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail16(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                do_copy_00edba80(position, pEnd - n, pEnd);
                FUN_00898580(position, position + n, (void*)&temp);
            } else {
                UninitFillTail16(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail16(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                FUN_00898580(position, pEnd, (void*)&temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        OrderEntry16* const pNewData = nNewSize ? (OrderEntry16*)operator new[](nNewSize * sizeof(OrderEntry16), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
        OrderEntry16* pNewEnd = CopyTail16(v->mpBegin, position, pNewData);
        UninitFillTail16(pNewEnd, n, &value);
        pNewEnd = CopyTail16(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
// ---- items of slice s00bca040 end

// ---- items of slice s00bcb0b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* dst, int value, unsigned size);       // 0x011e073e
extern void* vtbl_cAnimalTrap[1];                                               // 0x01466b40
extern void* vtbl_cAnimalTrapRef[1];                                            // 0x01466b2c
extern void* vtbl_cAnimalTrapSpatial[1];                                        // 0x01466a68
extern "C" SP::cDataSerializerGeneric s_serializerGeneric;                                                 // 0x0156d600
extern SP::cDataSerializerGeneric s_serializerGenericList;                                             // 0x0156d2a8
extern "C" float g_matrixSeed;                                                      // 0x0168b5fc
extern float const g_13ec4b8;                                                            // 0x013ec4b8
float g_defaultRadius = 10.0f;                                                   // 0x01473c70
float g_bigDistance = 9999999.0f;                                                     // 0x01466bac
struct string16_s00bc_b0b0 {
    char16* mpBegin;
    char16* mpEnd;
    char16* mpCapacity;
    string16_s00bc_b0b0() : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(0); }
    string16_s00bc_b0b0(const string16_s00bc_b0b0& o);
    ~string16_s00bc_b0b0() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin) operator delete[](mpBegin);
        }
    }
    const char16* c_str() const { return mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
};
string16_s00bc_b0b0 __cdecl ConvertToString16(const char* in, int n);                          // 0x0093c5a0
struct FixedAllocatorBase {
    uint32_t mFields[8];
    FixedAllocatorBase(unsigned objectSize, unsigned alignment, unsigned objectCount,
                       unsigned a, int b, void* pfnAlloc, void* pfnFree,
                       const char* pszName);                                    // 0x00926720
    ~FixedAllocatorBase();                                                      // 0x00926640
};
// the manager's order pool at this+8 is the same allocator; retail calls AddCore/mpFree through its members
struct OrderPool {
    char     mPad00[0x10];                            // +0x00
    char*    mpFree;                                  // +0x10
};
// an intrusive list of cAgentOrder nodes: root at +0x00, the node pool at +0x08 (free head at +0x18)
struct NodeRef {
    char* p;
    NodeRef() {}
    NodeRef(const NodeRef& o) : p(o.p) {}
};
struct OrderList {
    char*     mpHead;                                 // +0x00
    char*     mpTail;                                 // +0x04
    OrderPool mAlloc;                                 // +0x08
    void ClearList();                                 // 0x00bcab00
    int  AllocLink();                                 // 0x00bcac60
    void ReleaseNode(char** out, NodeRef node);       // 0x00bcaa50
};
typedef void (__thiscall* FnThis0)(void*);
struct ListEntry {
    void** vptr;                // +0x000
    uint32_t m04;               // +0x004
    const char* mpName;         // +0x008
    uint32_t m0c;               // +0x00c
    uint32_t m10;               // +0x010
    uint32_t m14;               // +0x014
    uint32_t mValue;            // +0x018
    uint8_t m1c;                // +0x01c
    uint8_t mPad1d[3];          // +0x01d (the real class is naturally aligned: m20 starts at +0x20)
    uint32_t m20[0x180 / 4];    // +0x020
    uint32_t m1a0;              // +0x1a0
    uint32_t m1a4[0x80 / 4];    // +0x1a4
    uint32_t m224;              // +0x224
    uint32_t m228;              // +0x228
    void Construct(void* record);                                               // 0x00bcab80
};
struct ListNode {               // 0x234 bytes
    ListNode* mpNext;           // +0x000
    ListNode* mpPrev;           // +0x004
    ListEntry mEntry;           // +0x008
};
struct VignetteList {                // 0x28 bytes: sentinel + embedded FixedAllocatorBase
    ListNode* mpNext;           // +0x00
    ListNode* mpPrev;           // +0x04
    FixedAllocatorBase mAlloc;  // +0x08
    void Clear();                                                               // 0x00bcaa00
    ListNode* AllocNode();                                                      // 0x00bcaab0
    void ConstructNode(ListEntry* p);                                           // 0x00bcab80
    VignetteList* Construct();                                                       // 0x00bcb590
    ListEntry* Insert(const char* name, unsigned typeId, int value, int flags); // 0x00bcb0b0
};
template <class T> const T& MaxRef(const T& a, const T& b) { return a < b ? b : a; }
template <class T> const T& MinRef(const T& a, const T& b) { return a < b ? a : b; }
struct Quad16_s00bc_b0b0 {
    int mIndex;                 // +0x00
    uint32_t mPad;              // +0x04
    double mValue;              // +0x08
};
extern "C" void* __cdecl copy_705250(void* dst, const void* first, const void* last) throw(...);      // 0x00705250
struct QuadVec {                // lives at editor +0x5e8
    Quad16_s00bc_b0b0* mpBegin;            // +0x00
    Quad16_s00bc_b0b0* mpEnd;              // +0x04
    Quad16_s00bc_b0b0* mpCap;              // +0x08
    void SetArraySize(unsigned count);                                          // 0x00bcb5f0
    void DoInsertN(Quad16_s00bc_b0b0* pos, unsigned n, const Quad16_s00bc_b0b0* value);               // 0x00bcacf0
};
#pragma pack(push, 4)
struct SelEntry {
    uint8_t mUsed;              // +0x00
    uint32_t mA;                // +0x04
    uint32_t mB;                // +0x08
};
#pragma pack(pop)
struct SelItem {
    void** vptr;                // +0x00
    uint32_t m04;               // +0x04
    uint32_t m08;               // +0x08
    uint32_t m0c;               // +0x0c
    int mUsedCount;             // +0x10
    uint32_t m14;               // +0x14
    uint32_t mCount;            // +0x18
    uint32_t m1c;               // +0x1c
    SelEntry mEntries[1];       // +0x20
};
struct VarSource {              // object assigned to the editor (count at +0x24)
    uint32_t m00[9];            // +0x00..+0x23
    uint32_t mCount;            // +0x24
};
struct cVarListEditor {
    void* mpObject;                 // +0x000
    uint32_t m04;                   // +0x004
    uint32_t mElems[8 * 0x38 / 4];  // +0x008  (8 x 0x38-byte blocks)
    uint32_t mElemTail[2];          // +0x1c8
    uint32_t mSub1[0x418 / 4];      // +0x1d0
    Quad16_s00bc_b0b0* mpVecBegin;             // +0x5e8
    Quad16_s00bc_b0b0* mpVecEnd;               // +0x5ec
    Quad16_s00bc_b0b0* mpVecCap;               // +0x5f0
    uint32_t m5f4;                  // +0x5f4
    uint32_t m5f8;                  // +0x5f8
    void* mp5fc;                    // +0x5fc
    SelItem* mpSelected;            // +0x600
    int mIndex;                     // +0x604
    void* mpItem;                   // +0x608
    VignetteList mList1;                 // +0x60c
    VignetteList mList2;                 // +0x634
    string16_s00bc_b0b0 mName;                 // +0x65c

    ListEntry* Insert(const char* name, unsigned typeId, int value, int flags); // 0x00bcb0b0
    cVarListEditor* Construct();                                                // 0x00bcb2a0
    void Reset();                                                               // 0x00bcb3d0
    void ClearSelection();                                                      // 0x00bcb430
    void SetSelection(SelItem* item, int a, int b, void* c);                    // 0x00bcb480
    int  SelectByName(const char* name, int a, const char* c);                  // 0x00bcb510
    void SetListObject(VarSource* item);                                        // 0x00bcb660
    SelItem* FindItem(uint32_t key0, void* key, const char* name);              // 0x00bca620
};
cVarListEditor* g_pVarListEditor = 0;                                        // 0x0168b56c
void* __fastcall Grid_AllocThunk(void* self);
struct ElemOps { __forceinline void Alloc() { Grid_AllocThunk(this); } };
bool __cdecl WriteListElement(void* writer, int a, ListEntry* e);               // 0x00ac8050
bool __cdecl WriteListProperty(void* writer, const char* name, VignetteList* list);  // 0x00bcb160
struct CGameDataOps {
    __forceinline void Ctor() { ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0(); }                                                                // 0x00b18660
    bool Write(void* stream);                                                   // 0x00b18590
};
struct CSpatialOps {
    __forceinline void Ctor() { ((SpatialObjS_s00b308f0*)this)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0(); }                                                                // 0x00c89630
    __forceinline void DtorBody() { FUN_00c8a420(this); }                                                            // 0x00c8a420
};
struct cSpatialObjectPart {     // 0xd4 bytes, cAnimalTrap +0x34..+0x107
    void** vptr;                // +0x00
    uint32_t m04[0x50 / 4];     // +0x04..+0x53
    uint32_t m54;               // +0x54  (set to 2 by the cAnimalTrap ctor)
    uint32_t m58[0x38 / 4];     // +0x58..+0x8f
    uint32_t m90;               // +0x90  (0x00c4 absolute: tool-type hash)
    uint32_t m94;               // +0x94
    uint32_t m98;               // +0x98  (0x00cc absolute: tribal-tools hash)
    uint32_t m9c[0x38 / 4];     // +0x9c..+0xd3
};

struct cAnimalTrap {
    void** vptr;                // +0x000
    void* mRefVtbl;             // +0x004
    uint32_t m08[9];            // +0x008..+0x02b
    void* mp2c;                 // +0x02c
    uint32_t m30;               // +0x030
    cSpatialObjectPart mSpatial;// +0x034
    int mState;                 // +0x108
    uint32_t m10c;              // +0x10c
    uint32_t m110;              // +0x110
    void* mp114;                // +0x114

    cAnimalTrap* __fastcall Construct();                                        // 0x00bcb980
    void SetState(int s);                                                       // 0x00bcb960
    void __fastcall Destroy();                                                  // 0x00bcba80
    bool Write(SP::cIObjectDatabaseOStream* stream);                            // 0x00bcbad0
    void Update();                                                              // 0x00bcbc80
    cAnimalTrap* ScalarDeletingDtor(unsigned flags);                            // 0x00bcbc30
};
struct cGonzagoTimer_s00bc_b0b0 {
    uint32_t m[0x20 / 4];                                                       // vptr + 7 words
    cGonzagoTimer_s00bc_b0b0();                                                            // 0x00b63890
    ~cGonzagoTimer_s00bc_b0b0();                                                           // 0x00b638b0
};
struct RefPtr {                 // refcounted payload holder (released by its dtor)
    void* mp;                   // +0x00
    RefPtr() : mp(0) {}
    ~RefPtr() { if (mp) ((FnThis0)(*(void***)mp)[1])(mp); }
};
// the record's position is seeded from g_readVecSeed in the ctor, member-wise as floats
struct SeedVec {
    float x, y, z;
    SeedVec(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct ListRecord {             // 0x90 bytes
    int mIndex;                 // +0x00
    uint32_t m04;               // +0x04  (left untouched)
    cGonzagoTimer_s00bc_b0b0 mTimer;       // +0x08
    RefPtr mRef;                // +0x28
    SeedVec mVec;       // +0x2c
    uint8_t m38;                // +0x38
    Variant mV0;                // +0x39
    Variant mV1;                // +0x4d
    Variant mV2;                // +0x61
    Variant mV3;                // +0x75
    uint8_t mPad89[0x90 - 0x89];// +0x89
    ListRecord() : mIndex(-1), mVec(g_readVecSeed), m38(0) {}
};
struct Matrix3 { float m[9];
    void Assign(const float* src);      // 0x41cb40
};
struct PtrVec { void** mpBegin; void** mpEnd; void** mpCap; };
struct EffectParams {           // 0x14 bytes
    uint16_t mFlags;            // +0x00
    uint16_t mRefCount;         // +0x02
    Vector3 mPos;              // +0x04
    float mScale;               // +0x10
};
Vector3 g_vecZero;                                                      // 0x0168b5f0
__forceinline void Matrix3Assign(Matrix3* self, const void* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)self)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }
__forceinline Matrix3* Matrix3FromFacingAndUp(Matrix3* out, const Vector3* up, const Vector3* facing) { return (Matrix3*)SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::Vector3Template<float, 0>*)up, *(const rw::math::fpu::Vector3Template<float, 0>*)facing); }
int GetPlayerEmpireOrMinus1();                                                  // 0x00b1f9d0
extern "C" void* SpeciesArchetypes() throw(...);                                                           // 0x00d1e660
void* GetChieftain(void* tribe);                                                // 0x00c8fd30
// ---- items of slice s00bcb0b0 end

// ---- items of slice s00bcc010 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VF(obj, slot) (*(void**)((char*)*(void**)(obj) + (slot) * 4))
extern "C" int   __cdecl GetTutorialToolPrice(void* tool, unsigned id, int def) throw(...);  // 0x004e1c30 cdecl
extern "C" void  __cdecl FUN_00b1e500() throw(...);                                 // 0x00b1e500 callback
extern "C" void  __cdecl Fn_00d3d420() throw(...);                                 // 0x00d3d420 callback
class cGameNounManager_s00bc_c010 {
 public:
    int*  __thiscall GetGameDataVector(void* a, void* b, void* c, void* d, int e); // 0x00b21340 ret 0x14
    void* __thiscall GetPlayerCivilization();                  // 0x00b25fb0 ret
    void* __thiscall Unk25f40(void* p);                        // 0x00b25f40 ret 4
};
class cSerializableNoun {
 public:
    char __thiscall WriteBase(void* s);                        // 0x00bcc350
    char __thiscall ReadBase(void* s);                         // 0x00bcc400
};
struct TribeMgrNoun {
    char  m00[0x130];
    void* mpProps;       // +0x130  the property list the tuning values come from
};
struct TribeMgr {
    char          m00[0x1c];
    TribeMgrNoun* mpNoun;  // +0x1c
};
class cTribeTool : public cSerializableNoun {
 public:
    char     m00[0x34];
    char     mAnchor;       // +0x34  start of the spatial sub-object
    char     m35[0x108 - 0x35];
    int      mState;        // +0x108
    uint32_t m10c;          // +0x10c
    uint32_t m110;          // +0x110
    void __thiscall bcc010();
    void __thiscall bcc230(int elapsed);
    void __thiscall bcc760(int v);
    void __thiscall bcc7e0(int delta);
    int  __thiscall bcc800();
    int  __thiscall bcc820();
    void __thiscall bcc860(int unused);
    void* __thiscall bcc500(int iid);
};
// ---- items of slice s00bcc010 end

__forceinline void SubDtor(Sub* p) { ((PropRecord*)p)->destroy(); }
__forceinline void DestroyVecA(SubVec* p) { ((PropVecB*)p)->destroy(); }
__forceinline void DestroyList(void* p) { ((Reg_s00bc_4730*)p)->teardown(); }
__forceinline void VecC::CopyFrom(const VecC& src) { ((ElemVec*)this)->assign(*(const ElemVec*)&src); }
__forceinline void ListHead::Init() { ((Reg_s00bc_4730*)this)->newNode(); }
__forceinline unsigned cGridQueue::Acquire(void* out) { return ((WE*)this)->FUN_00bc7e80((int)out); }

extern "C" void __cdecl FUN_00ae5ea0() throw(...);                                 // 0x00ae5ea0 callback
// eastl::vector<EA::AutoRefCount<commodity node>, sp_vector_allocator> and the copy that FUN_00bc0000 works on.
struct PlanetNodeRef { CommodityNode* mpObject; CommodityNode* operator->() const { return mpObject; } ~PlanetNodeRef() { if (mpObject) mpObject->v04(); } };
struct PlanetNodeCopyTag { PlanetNodeCopyTag() {} };                                        // eastl::false_type
struct PlanetNodeIterator {                                                        // eastl::generic_iterator
    PlanetNodeRef* mpRef;
    explicit PlanetNodeIterator(PlanetNodeRef* p) : mpRef(p) {}
    PlanetNodeRef* base() const { return mpRef; }
};
struct PlanetNodeAllocator { const char* mpName; uint32_t mFlags; };
struct PlanetNodeListBase {
    PlanetNodeRef* mpBegin;
    PlanetNodeRef* mpEnd;
    PlanetNodeRef* mpCapacity;
    PlanetNodeAllocator mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
};
typedef void (__cdecl *PlanetNodeCopyFn)(PlanetNodeRef** result, PlanetNodeIterator first, PlanetNodeIterator last, PlanetNodeIterator dest, PlanetNodeCopyTag tag);
struct PlanetNodeListStorage : PlanetNodeListBase {
    PlanetNodeListStorage(uint32_t count, const PlanetNodeAllocator& allocator) { ((V_00b93c60*)this)->init(count, (int)&allocator); }
    ~PlanetNodeListStorage() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct PlanetNodeList : PlanetNodeListStorage {
    PlanetNodeList(const PlanetNodeListBase& other) : PlanetNodeListStorage((uint32_t)other.size(), other.mAllocator)
    {
        PlanetNodeRef* end;
        ((PlanetNodeCopyFn)UninitCopyRefs_00829110)(&end, PlanetNodeIterator(other.mpBegin), PlanetNodeIterator(other.mpEnd), PlanetNodeIterator(mpBegin), PlanetNodeCopyTag());
        mpEnd = end;
    }
    ~PlanetNodeList() { for (PlanetNodeRef* p = mpBegin; p < mpEnd; ++p) p->~PlanetNodeRef(); }
    PlanetNodeRef* begin() { return mpBegin; }
    PlanetNodeRef* end() { return mpEnd; }
    PlanetNodeRef* erase(PlanetNodeRef* position)
    {
        if (position + 1 < mpEnd)
            CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)(position + 1), (const EA::AutoRefCount<EA::COM::IUnknown32>*)mpEnd, (EA::AutoRefCount<EA::COM::IUnknown32>*)position);
        --mpEnd;
        mpEnd->~PlanetNodeRef();
        return position;
    }
};
struct RecordPosition { float x, y, z; RecordPosition(const RecordPosition& o) : x(o.x), y(o.y), z(o.z) {} };
struct RecordKeyLess { RecordPosition mPosition; RecordKeyLess(const RecordPosition& position) : mPosition(position) {} };
void** RecordMinSelect(void** first, void** last, RecordKeyLess less);         // 0x00bbc700
struct GameDataList { uint32_t m00; PlanetNodeListBase mItems; };                     // the vector sits at +0x04

// @ 0x00bc0000
void FUN_00bc0000(void* planet)
{
    SP::cGameNounManager* manager = SP::NounManager();
    PlanetNodeList nodes(((GameDataList*)manager->GetGameDataVector(
        (SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420,
        (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ae5ea0, (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500, 0x403df5c))->mItems);

    for (int i = 0, count = ((PlanetRecord*)planet)->FUN_00c710c0(); i < count; ++i) {
        WNode* owner = ((PlanetRecord*)planet)->FUN_00c71030(i);
        for (int j = 0, items = (int)(owner->mpEnd - owner->mpBegin); j < items; ++j) {
            PlanetNodeRef* found = (PlanetNodeRef*)RecordMinSelect((void**)nodes.begin(), (void**)nodes.end(), RecordKeyLess(*(const RecordPosition*)((UintArray*)owner->mpBegin[j])->FUN_00572590()));
            if (found != nodes.end()) {
                CommodityNode* node = found->mpObject;
                int access = (int)owner->FUN_00ff0420();
                node->FUN_00bff6e0(access);
                nodes.erase(found);
            }
        }
    }
}

// ---- types of FUN_00bc0180: the space commodities shown on a planet
struct CommodityQuat_bc0180 {                                   // what QuaternionFromMatrix33 returns
    float x, y, z, w;
    CommodityQuat_bc0180() {}
    CommodityQuat_bc0180(const CommodityQuat_bc0180& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct CommodityRotation_bc0180 {
    float x, y, z, w;
    __forceinline CommodityRotation_bc0180(const CommodityQuat_bc0180& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct CommodityMatrix_bc0180 { float m[9]; };
typedef CommodityQuat_bc0180 (__cdecl *CommodityQuatFn_bc0180)(const CommodityMatrix_bc0180& matrix, float unused);
#define ROTATION_OF(matrix) ((CommodityQuatFn_bc0180)&rw::math::fpu::QuaternionFromMatrix33<float, 0>)(matrix, 0.0f)   // 0x00472b80

struct CommodityProperty_bc0180 {                               // EA::Variant
    union { const void* mpData; float mFloat; bool mBool; uint32_t mRaw[4]; };   // +0x00
    uint8_t  mFlags;                                            // +0x10
    uint8_t  mPad11;
    uint16_t mType;                                             // +0x12
    __forceinline const bool*  GetBool() const { return (mFlags & 0x30) ? (const bool*)mpData : &mBool; }
    __forceinline const float* GetFloat() const { return (mFlags & 0x30) ? (const float*)mpData : &mFloat; }
};
static __forceinline bool GetBoolProperty_bc0180(cPropertyList* list, uint32_t id, bool& value)
{
    const CommodityProperty_bc0180* p;
    if (list && list->GetProperty(id, (EA::Variant const**)&p) && p->mType == 1) {
        value = *p->GetBool();
        return true;
    }
    return false;
}
static __forceinline bool GetFloatProperty_bc0180(cPropertyList* list, uint32_t id, float& value)
{
    const CommodityProperty_bc0180* p;
    if (list && list->GetProperty(id, (EA::Variant const**)&p) && p->mType == 0xd) {
        value = *p->GetFloat();
        return true;
    }
    return false;
}

struct CommodityRecord_bc0180 {                                 // the planet object a commodity is placed at
    uint32_t   mPad00;
    uint32_t   mFlags04;                                        // +0x04
    uint32_t   mPad08;
    cSPVector3 mPosition;                                   // +0x0c
    uint32_t   mPad18;
    CommodityMatrix_bc0180 mOrientation;                        // +0x1c
    uint8_t    mPad40[0x6c - 0x40];
    float      mScale;                                          // +0x6c
    uint8_t    mPad70[0x90 - 0x70];
    cPropertyList* mpPropList;                                  // +0x90
    bool HasFixedScale() const { return (mFlags04 >> 17) & 1; }
};
static __forceinline bool HoldsCommodity_bc0180(CommodityRecord_bc0180* record)
{
    bool holds = false;
    if (record)
        GetBoolProperty_bc0180(record->mpPropList, 0x3f6d22a, holds);
    return holds;
}

struct CommodityNoun_bc0180 {
    virtual void  AddRef();                                     // +0x00
    virtual void  Release();                                    // +0x04
    virtual void  v08();
    virtual void* Cast(uint32_t type);                          // +0x0c
    uint8_t       mPad04[0x30];
};
struct CommoditySpatial_bc0180 {                                // SP::cSpatialObject
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28();
    virtual const cSPVector3& GetPosition();                // +0x2c
    virtual void s30(); virtual void s34();
    virtual void SetPosition(const cSPVector3& position);   // +0x38
    virtual void SetOrientation(const CommodityRotation_bc0180& rotation);   // +0x3c
    virtual void SetScale(float scale);                         // +0x40
};
struct CommodityObject_bc0180 : CommodityNoun_bc0180, CommoditySpatial_bc0180 {   // the spatial part at +0x34
    __forceinline void Attach(CommodityRecord_bc0180* record) { ((CommodityNode*)this)->FUN_00bfeaf0(record); }   // 0x00bfeaf0
};
// The spatial part of an object that is known to exist, so the cast needs no null check.
static __forceinline CommoditySpatial_bc0180* SpatialOf_bc0180(CommodityObject_bc0180* object)
{
    __assume(object != 0);
    return object;
}

struct CommodityRef_bc0180 {                                    // EA::AutoRefCount<commodity>
    CommodityObject_bc0180* mpObject;
    CommodityRef_bc0180(CommodityObject_bc0180* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    CommodityRef_bc0180(const CommodityRef_bc0180& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CommodityRef_bc0180() { if (mpObject) mpObject->Release(); }
    CommodityObject_bc0180* operator->() const { return mpObject; }
    operator CommodityObject_bc0180*() const { return mpObject; }
};
struct CommodityIterator_bc0180 { CommodityRef_bc0180* mpRef; explicit CommodityIterator_bc0180(CommodityRef_bc0180* p) : mpRef(p) {} };
typedef void (__cdecl *CommodityCopyFn_bc0180)(CommodityRef_bc0180** result, CommodityIterator_bc0180 first, CommodityIterator_bc0180 last, CommodityIterator_bc0180 dest, PlanetNodeCopyTag tag);
static __forceinline CommodityRef_bc0180* CopyRefs_bc0180(CommodityRef_bc0180* first, CommodityRef_bc0180* last, CommodityRef_bc0180* dest)
{
    CommodityRef_bc0180* end;
    ((CommodityCopyFn_bc0180)UninitCopyRefs_00829110)(&end, CommodityIterator_bc0180(first), CommodityIterator_bc0180(last), CommodityIterator_bc0180(dest), PlanetNodeCopyTag());
    return end;
}
struct CommodityList_bc0180 {                                   // eastl::vector<EA::AutoRefCount<commodity>, sp_vector_allocator>
    CommodityRef_bc0180* mpBegin;
    CommodityRef_bc0180* mpEnd;
    CommodityRef_bc0180* mpCapacity;
    PlanetNodeAllocator  mAllocator;
    int size() const { return (int)(mpEnd - mpBegin); }
    __declspec(noalias) void DoInsertValue(CommodityRef_bc0180* position, const CommodityRef_bc0180& value);   // 0x00aea5d0
    __forceinline void push_back(const CommodityRef_bc0180& value)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) CommodityRef_bc0180(value);
        else
            DoInsertValue(mpEnd, value);
    }
    __forceinline CommodityList_bc0180(const CommodityList_bc0180& o)
    {
        const uint32_t n = o.size();
        mpBegin = n ? (CommodityRef_bc0180*)operator new[](n * 4, "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
        mpEnd = CopyRefs_bc0180(o.mpBegin, o.mpEnd, mpBegin);
    }
    __forceinline ~CommodityList_bc0180()
    {
        for (CommodityRef_bc0180* p = mpBegin; p < mpEnd; ++p)
            p->~CommodityRef_bc0180();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct CommodityGameData_bc0180 { uint32_t m00; CommodityList_bc0180 mItems; };   // the vector sits at +0x04

static __forceinline bool IsNear_bc0180(const cSPVector3& a, const cSPVector3& b, const float& epsilon)
{
    return fabsf(a.x - b.x) <= epsilon && fabsf(a.y - b.y) <= epsilon && fabsf(a.z - b.z) <= epsilon;
}
struct C_00801920 { int Get(); };                                                             // 0x00801920, the empire's level
#define ECONOMY_TUNING() ((SP::cSPSpaceEconomyTuning* (__cdecl*)())GetSpaceEconomyTuning)()   // 0x0102f810

#define COMMODITIES ((CommodityList_bc0180&)mVec)

// @ 0x00bc0180
// Rebuilds the list of commodities.  With `place` new ones are made at the
// planet's records, up to the number the player's empire level allows;
// without it the commodities that exist are moved to the records they stand at.
void SimSelf::FUN_00bc0180(bool place)
{
    for (CommodityRef_bc0180* i = COMMODITIES.mpBegin, * const end = COMMODITIES.mpEnd; i != end; ++i)
        SP::NounManager()->RemoveNoun((SP::cGameData*)(CommodityObject_bc0180*)*i);
    CommodityList_bc0180& list = COMMODITIES;
    mVec.erase(list.mpBegin, list.mpEnd);

    if (!place) {
        SP::cGameNounManager* const manager = SP::NounManager();
        CommodityList_bc0180 nouns(((CommodityGameData_bc0180*)manager->GetGameDataVector(
            (SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420,
            (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ae5ea0, (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500, 0x403df5c))->mItems);
        for (CommodityRef_bc0180* i = nouns.mpBegin; i != nouns.mpEnd; ++i)
            COMMODITIES.push_back(*i);
    }

    SP::PropertyManager();

    CommodityRecord_bc0180** records = 0;
    const int recordCount = SP_PlanetModel()->GetPropMgr()->GetPropertyVector(&records);
    int holders = 0;
    for (int i = 0; i < recordCount; ++i) {
        CommodityRecord_bc0180* const record = records[i];
        if (HoldsCommodity_bc0180(record))
            ++holders;
    }

    int limit = holders;
    PlanetRecord* const planetRecord = (PlanetRecord*)SP::GetActivePlanetRecord();
    if (planetRecord == ::GetPlayerHomePlanet())
        limit = 1000;
    else
        limit = SseRoundToInt(ECONOMY_TUNING()->GetSpiceMultiplier(Func6fe00(((C_00801920*)planetRecord->FUN_00b8de30())->Get())) / ECONOMY_TUNING()->GetSpiceMultiplier(2) * limit);

    for (int i = 0; i < recordCount; ++i) {
        CommodityRecord_bc0180* const record = records[i];
        if (HoldsCommodity_bc0180(record)) {
            if (place) {
                if ((uint32_t)COMMODITIES.size() < (uint32_t)limit) {
                    float scale = record->mScale;
                    if (!record->HasFixedScale())
                        GetFloatProperty_bc0180(record->mpPropList, 0x254cf89, scale);
                    SP::cGameNounManager* const manager = SP::NounManager();
                    CommodityNoun_bc0180* const noun = (CommodityNoun_bc0180*)manager->CreateNoun((EA::COM::ClassId)0x403df5c);
                    CommodityRef_bc0180 commodity(noun ? (CommodityObject_bc0180*)noun->Cast(0x403df5f) : 0);
                    commodity->SetScale(scale);
                    commodity->SetPosition(record->mPosition);
                    commodity->SetOrientation(ROTATION_OF(record->mOrientation));
                    commodity->Attach(record);
                    COMMODITIES.push_back(commodity);
                }
            } else {
                bool found = false;
                for (CommodityRef_bc0180* i = COMMODITIES.mpBegin, * const end = COMMODITIES.mpEnd; i != end && !found; ++i) {
                    if (IsNear_bc0180(((SP::cPlanetModel*)SP::PlanetModel())->DirectionToSurfaceOrWaterPosition(record->mPosition),
                                      ((SP::cPlanetModel*)SP::PlanetModel())->DirectionToSurfaceOrWaterPosition((*i)->GetPosition()), g_kEpsilon)) {
                        (*i)->SetPosition(record->mPosition);
                        CommoditySpatial_bc0180* const spatial = SpatialOf_bc0180(*i);
                        const CommodityRotation_bc0180 rotation(ROTATION_OF(record->mOrientation));
                        spatial->SetOrientation(rotation);
                        (*i)->Attach(record);
                        found = true;
                    }
                }
            }
        }
    }

    if (place) {
        PlanetRecord* const planet = (PlanetRecord*)SP::GetActivePlanet();
        if (planet) {
            const OtherVec* const stored = (const OtherVec*)((PlanetRecord_s00c7_1020*)planet)->FUN_00c71020();
            if (stored->mpBegin == stored->mpEnd) {
                FUN_00bbfeb0(planet);
                if (planet->FUN_00c70e00() == 4)
                    FUN_00bc0000(planet);
            } else {
                FUN_00bbff40(planet);
            }
        }
    }
}
#undef ROTATION_OF
#undef ECONOMY_TUNING
#undef COMMODITIES
#pragma pack(pop)

// @ 0x00bc0740
void adjust_heap_s00bc0740(HeapElem_s00bc0740* first, int topPosition, int heapSize, int position,
                           HeapElem_s00bc0740 value, HeapCompare_s00bc0740 compare)
{
    int holeIndex = position;
    int childPosition = 2 * holeIndex + 2;
    for (; childPosition < heapSize; childPosition = 2 * childPosition + 2)
    {
        if (*compare.Key(first[childPosition]) > *compare.Key(first[childPosition - 1]))
            --childPosition;
        first[holeIndex] = first[childPosition];
        holeIndex = childPosition;
    }
    if (childPosition == heapSize)
    {
        first[holeIndex] = first[childPosition - 1];
        holeIndex = childPosition - 1;
    }
    promote_heap_s00bc0740(first, topPosition, holeIndex, value, compare);
}

// @ 0x00bc0840
void sort_heap_step(HeapElem_s00bc0740* first, HeapElem_s00bc0740* last, HeapCompare_s00bc0740 compare)
{
    HeapElem_s00bc0740 value = *(last - 1);
    *(last - 1) = *first;
    adjust_heap_s00bc0740(first, 0, (int)(last - first) - 1, 0, value, compare);
}

#include "SP/GameDataListOf.h"
namespace SP { class cNest; }

// @ 0x00bc08d0
void TerraformingManager::Update(bool reset)
{

    typedef rw::math::fpu::Vector3Template<float, 0> RwVec3;
    // The type the vector operators return (as in 0x00bbd730).
    struct PathVector3 : RwVec3
    {
        PathVector3(float px, float py, float pz) { x = px; y = py; z = pz; }
        static __forceinline PathVector3 Difference(const RwVec3& a, const RwVec3& b) { return PathVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
        static __forceinline PathVector3 Scaled(const RwVec3& v, float s) { return PathVector3(v.x * s, v.y * s, v.z * s); }
        static __forceinline void Add(RwVec3& a, const RwVec3& b) { a.x += b.x; a.y += b.y; a.z += b.z; }
        static __forceinline float LengthOfCopy(cSPVector3 v) { float square = v.z * v.z; square += v.x * v.x; square += v.y * v.y; return (float)sqrt(square); }
    };
    struct PathPoint : RwVec3 { char mPad0c[0x18]; };   // 0x24 bytes
    struct PathPoints { const PathPoint* mpBegin; const PathPoint* mpEnd; };
    struct NounList { void** mpBegin; void** mpEnd; };
    struct Cube
    {
        struct Cell { int x, y, face; };
        // Cube face and cell a direction points at (the same steps as in 0x00bbd2a0).
        static __forceinline void DirectionToCell(const RwVec3& dir, int size, Cell& cell)
        {
            const float half = (float)size * 0.5f;
            const float ax = (float)fabs(dir.x);
            const float ay = (float)fabs(dir.y);
            const float az = (float)fabs(dir.z);
            if (az >= ax && az >= ay) {
                cell.x = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
                cell.y = SseTruncToInt((dir.y / az + 1.0f) * half);
                cell.face = dir.z >= 0.0f ? 0 : 1;
            } else if (ay >= ax) {
                cell.x = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
                cell.y = SseTruncToInt((dir.x / ay + 1.0f) * half);
                cell.face = dir.y >= 0.0f ? 4 : 5;
            } else {
                cell.x = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
                cell.y = SseTruncToInt((dir.z / ax + 1.0f) * half);
                cell.face = dir.x >= 0.0f ? 2 : 3;
            }
            if (cell.x == size)
                --cell.x;
            if (cell.y == size)
                --cell.y;
        }
        static __forceinline int Index(const RwVec3& dir)
        {
            Cell cell;
            DirectionToCell(dir, 128, cell);
            return (cell.face * 128 + cell.y) * 128 + cell.x;
        }
    };

    if (SP::GetCurrentGameMode() == 0x1654c10)
        return;

    cCoverageMap_s00bc0740* map = ((StageManagerCe0*)(void*)SP::GamePlantManager())->mpMap;
    bool changed = false;
    if (reset)
        map->Clear(0x80, 0);
    cPlanet_s00bc0740* planet = (cPlanet_s00bc0740 *)(((SP::cPlanetModel*)SP::PlanetModel())->mpISphere);

    if (SP::GetCurrentGameMode() != 0x1654c02)
    {
        if (reset)
            mRasterizedPaths.clear();

        float step = ((SP::cPlanetModel*)SP::PlanetModel())->GetMinAltitude() * (1.0f / 128.0f);
        uint8_t* cells = map->mpCells;
        int pathCount = planet->GetPathCount();
        for (int i = 0; i < pathCount; ++i)
        {
            PlanetPath_s00bc0740* path = planet->GetPath(i);
            if (path)
            {
                if (mRasterizedPaths.find(i) == mRasterizedPaths.end())
                {
                    mRasterizedPaths.insert(i);
                    if (path->mpBegin != path->mpEnd)
                    {
                        const PathPoints& points = *(const PathPoints*)&path->mpBegin;
                        const PathPoint* it = points.mpBegin;
                        const PathPoint* const end = points.mpEnd;
                        for (const PathPoint* prev = it++; it != end; prev = it++)
                        {
                            cSPVector3 position = *prev;
                            const cSPVector3 offset = PathVector3::Difference(*it, position);
                            const float length = PathVector3::LengthOfCopy(offset);
                            if (length > kMinPathStep)
                            {
                                const cSPVector3 direction = PathVector3::Scaled(offset, 1.0f / length);
                                for (float distance = 0.0f; distance < length; distance += step)
                                {
                                    uint8_t& value = cells[Cube::Index(position)];
                                    changed |= value != 0xff;
                                    value = 0xff;
                                    PathVector3::Add(position, PathVector3::Scaled(direction, step));
                                }
                                uint8_t& value = cells[Cube::Index(*it)];
                                changed |= value != 0xff;
                                value = 0xff;
                            }
                        }
                    }
                }
            }
            else
                mRasterizedPaths.erase(i);
        }
    }

    {
        cGameNounManager_s00bc0740* nouns = (cGameNounManager_s00bc0740*)SP::NounManager();
        const NounList& objects = *(const NounList*)&nouns->GetGameDataVector(
            (GameDataFn_s00bc0740)&SP::GameDataListOf<SP::cCity>::Create, (GameDataFn_s00bc0740)&SP::GameDataListOf<SP::cCity>::Clear,
            FUN_00acdff0, FUN_00b1e500, (uint32_t)&g_cityNounTypeId[0])->mpBegin;
        void** const end = objects.mpEnd;
        for (void** it = objects.mpBegin; it != end; ++it)
        {
            cGameObjectA_s00bc0740* obj = (cGameObjectA_s00bc0740*)*it;
            if (!obj)
                continue;
            cGameObjectA_s00bc0740::Holder* const holder = obj->mpHolder;
            if (holder)
            {
                cModel_s00bc0740* model = holder->mSpatial.GetModel();
                float extra;
                if (!(model && GetFloatOutOfLine_s00bc0740(model->mpPropList.get(), 0x5d52e51, extra)))
                    extra = 48.0f;
                changed |= MarkDisc(obj->GetPosition(), obj->mSpatial.GetBoundingRadius() + extra, map);
            }
        }
    }

    {
        cGameNounManager_s00bc0740* nouns = (cGameNounManager_s00bc0740*)SP::NounManager();
        const NounList& objects = *(const NounList*)&nouns->GetGameDataVector(
            (GameDataFn_s00bc0740)&SP::GameDataListOf<SP::cTribe>::Create, (GameDataFn_s00bc0740)&SP::GameDataListOf<SP::cTribe>::Clear,
            FUN_00accbb0, FUN_00b1e500, (uint32_t)&kGameDataTypeB_018c6d19)->mpBegin;
        void** end = objects.mpEnd;
        for (void** it = objects.mpBegin; it != end; ++it)
        {
            cGameObjectB_s00bc0740* obj = (cGameObjectB_s00bc0740*)*it;
            changed |= MarkDisc(obj->mSpatial.GetPosition(),
                max_alt_s00bc0740(GetFloatDefault_s00bc0740(obj->mpPropList, 0x49b71de, 1.0f), 1.0f), map);
            cGameObjectB_s00bc0740::Attachment* attachment = obj->GetAttachment();
            if (attachment)
            {
                cSpatialObject_s00bc0740* spatial = &attachment->mSpatial;
                if (spatial->GetModel())
                {
                    cModel_s00bc0740* model = spatial->GetModel();
                    float scale = max_alt_s00bc0740(GetFloatDefault_s00bc0740(
                        ((model && model->mpPropList.get()) ? model->mpPropList : PropertyListPtr_s00bc0740()).get(),
                        0x49b71de, 1.0f), 1.0f);
                    changed |= MarkDisc(spatial->GetPosition(), scale, map);
                }
            }
        }
    }

    {
        cGameNounManager_s00bc0740* nouns = (cGameNounManager_s00bc0740*)SP::NounManager();
        const NounList& objects = *(const NounList*)&nouns->GetGameDataVector(
            (GameDataFn_s00bc0740)&SP::GameDataListOf<SP::cNest>::Create, (GameDataFn_s00bc0740)&SP::GameDataListOf<SP::cNest>::Clear,
            (GameDataFn_s00bc0740)FUN_00bbf9b0, FUN_00b1e500, 0x52aa6122)->mpBegin;
        void** end = objects.mpEnd;
        for (void** it = objects.mpBegin; it != end; ++it)
        {
            cGameObjectC_s00bc0740* obj = (cGameObjectC_s00bc0740*)*it;
            cModel_s00bc0740* model = obj->mSpatial.GetModel();
            float scale = max_alt_s00bc0740(GetFloatDefault_s00bc0740(
                ((model && model->mpPropList.get()) ? model->mpPropList : PropertyListPtr_s00bc0740()).get(),
                0x49b71de, 1.0f), 1.0f);
            changed |= MarkDisc(obj->mSpatial.GetPosition(), scale, map);
        }
    }

    {
    cPlanetObject_s00bc0740** planetObjects;
    int count = planet->GetObjects(planetObjects);
    for (int i = 0; i < count; i++)
    {
        cPlanetObject_s00bc0740* obj = planetObjects[i];
        float scale;
        if (obj && GetFloat_s00bc0740(obj->mpPropList, 0x49b71de, scale))
            changed |= MarkDisc(obj->mPosition, max_alt_s00bc0740(scale, 1.0f), map);
    }
    }

    for (eastl_s00bc0740::hashtable_iterator_disc it = mDiscs.begin(), end = mDiscs.end(); it != end; ++it)
    {
        const eastl_s00bc0740::DiscEntry& disc = it->second;
        changed |= MarkDisc(disc.mCenter, disc.mRadius, map);
    }

    if (changed)
        ((::s00b29820::StageManagerCe0*)::SP::GamePlantManager())->Apply(0xf);
}

extern "C" char g_168a570[];                       // 0x0168a570 tool key
struct StarRecords_s00bc0740 : RefVector_s00bc0740 {
    int mAllocator[2];
    ~StarRecords_s00bc0740() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct GameDataRefs_s00bc0740 : RefVector_s00bc0740 {
    int mAllocator[2];
    GameDataRefs_s00bc0740(void* source) { Append(source); }
    ~GameDataRefs_s00bc0740() { Destroy(); }
};
struct SpaceToolRef_s00bc0740 {                    // EA::AutoRefCount
    cSPSpaceToolData_s00bc0740* mpObject;
    SpaceToolRef_s00bc0740() : mpObject(0) {}
    ~SpaceToolRef_s00bc0740() { if (mpObject) mpObject->Release(); }
};
static __forceinline int CountStarRecords(cPlanet_s00bc0740* planet)
{
    StarRecords_s00bc0740 records;
    return ((StarRecords_s00bc0740*)planet->GetStarRecords(&records))->size();
}
static __forceinline char CanUse(cPlayer_s00bc0740* player, cPlanetRecord_s00bc0740* record) { return player->CanUseTool(record); }
static __forceinline void SortCities(void** const& first, void** const& last)
{
    FUN_00e26de0(first, last, (RecordCompare_s00bc0740)CompareStarA);
}

// @ 0x00bc1450
int TerraformingManager::UseTool(cPlanet_s00bc0740* planet)
{
    int count = 0;
    if (!planet)
        planet = SP::cSPLivingUniverse_s00bc0740::GetActivePlanet();

    cPlanetRecord_s00bc0740* record = planet->mpRecord;
    if (!record)
        record = SP::cSPLivingUniverse_s00bc0740::GetActivePlanetRecord();

    if (TerraDistClass(record->mFieldB0, record->mFieldB4) == 3 || planet->GetToolMode() != 5
        || SP::GetCurrentGameMode() != 0x1654c05)
        return 0;

    int total = CountStarRecords(planet);
    int explored = GetExploredCount(planet->mpRecord);
    if (total > explored) {
        SpaceToolRef_s00bc0740 tool;
        ((cSPToolManager*)SP::ToolManager())->CreateToolFromToolID((const Key*)g_168a570, (cSPSpaceToolData_s0104_e060**)&tool.mpObject);
        int cost = tool.mpObject->GetUseCost();
        cPlayer_s00bc0740* player = (cPlayer_s00bc0740*)SP::GetPlayerEmpire();
        char canUse = CanUse(player, planet->mpRecord);

        if (planet == SP::cSPLivingUniverse_s00bc0740::GetActivePlanet() && GetUniverseContext() == 0) {
            GameDataRefs_s00bc0740 cities(((cGameNounManager_s00bc0740*)SP::NounManager())->GetPlanetGameData());
            SortCities(cities.mpBegin, cities.mpEnd);
            for (void** it = cities.mpBegin; it != cities.mpEnd; ++it) {
                void* item = *it;
                if (canUse)
                    player->Spend(cost);
                cAvatar_s00bc0740* avatar = (cAvatar_s00bc0740*)((SP::cGameNounManager*)SpaceGameGet())->GetAvatar();
                avatar->ApplyTool(item, -1);
                ++count;
                --total;
                if (total <= explored)
                    break;
            }
        } else {
            StarRecords_s00bc0740 stars;
            planet->GetStarRecords(&stars);
            Sort_bbf6c0((Elem_bbf6c0*)stars.mpBegin, (Elem_bbf6c0*)stars.mpEnd, (bool (*)(const Elem_bbf6c0&, const Elem_bbf6c0&))CityLessBuildings);
            for (void** it = stars.mpBegin; it != stars.mpEnd; ++it) {
                void* item = *it;
                if (canUse)
                    player->Spend(cost);
                planet->UseItem(item);
                ++count;
                --total;
                if (total <= explored)
                    break;
            }
        }
    }
    return count;
}

struct cCommunity_s00bf_d9f0 { void AdvancePhase(float dt); };                       // 0x00BFDF20
struct CommunityUpdater {
    uint32_t pad00[0x68/4];                                     // 0x00..0x68
    void**   mpBegin;                                           // 0x68
    void**   mpEnd;                                             // 0x6c
};

// @ 0x00bc1690
void __fastcall AdvanceCommunities(CommunityUpdater* self, int, int param_2, int param_3)
{
    float dt = (float)(unsigned int)param_3 * 0.001f;
    void** begin = self->mpBegin;
    void** end   = self->mpEnd;
    while (begin != end) {
        ((cCommunity_s00bf_d9f0*)*begin)->AdvancePhase(dt);
        ++begin;
    }
    if (*(char*)((char*)self + 0x3c) != 0) {
        if (GetUniverseContext() == 0) {
            *(char*)((char*)self + 0x3c) = 0;
            ((TerraformingManager*)self)->Update(false);
        }
    }
}

// @ 0x00bc1700
void FUN_00bc1700(Record12* first, Record12* last, HeapCompare compare)
{
    // eastl::make_heap
    const int heapSize = last - first;
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            Record12 temp = first[parentPosition];
            FUN_00bc0740(first, parentPosition, heapSize, parentPosition, temp, compare);
        } while (parentPosition != 0);
    }
}

// @ 0x00bc17a0
void FUN_00bc17a0(Record12* first, Record12* last, HeapCompare compare)
{
    // eastl::sort_heap
    for (; last - first > 1; --last)
        FUN_00bc0840(first, last, compare);
}

// @ 0x00bc1830
void FUN_00bc1830(Record12* first, Record12* middle, Record12* last, HeapCompare compare)
{
    // eastl::partial_sort
    FUN_00bc1700(first, middle, compare);
    for (Record12* i = middle; i < last; ++i) {
        if (*compare.Key(*i) > *compare.Key(*first)) {
            Record12 temp = *i;
            *i = *first;
            FUN_00bc0740(first, 0, middle - first, 0, temp, compare);
        }
    }
    FUN_00bc17a0(first, middle, compare);
}

// @ 0x00bc1940
void FUN_00bc1940(Record12* first, Record12* last, int depth, HeapCompare compare)
{
    while (last - first > 0x1c && depth > 0) {
        // the pivot is the median of three
        Record12* const part = (Record12*)FUN_00bbfce0(first, last,
            *median_00bbfbf0(first, first + (last - first) / 2, last - 1, compare), compare);
        --depth;
        FUN_00bc1940(part, last, depth, compare);
        last = part;
    }
    if (depth == 0)
        FUN_00bc1830(first, last, last, compare);
}

static inline int Log2(int n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i;
}

// @ 0x00bc1a50
void FUN_00bc1a50(Record12* first, Record12* last, HeapCompare compare)
{
    // eastl::quick_sort
    if (first != last) {
        FUN_00bc1940(first, last, 2 * Log2(last - first) - 2, compare);
        if (last - first > 0x1c) {
            insertion_sort_00bbfa30(first, first + 0x1c, compare);
            insertion_sort_simple(first + 0x1c, last, compare);
        } else {
            insertion_sort_00bbfa30(first, last, compare);
        }
    }
}

struct tKeys_00bc1b10 {                             // eastl::vector<Key, sp_vector_allocator>
    Record12* mpBegin;
    Record12* mpEnd;
    Record12* mpCapacity;
    int mAllocator[2];
    tKeys_00bc1b10() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~tKeys_00bc1b10()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline void push_back(const Record12& key)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Record12(key);
        else
            ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)mpEnd, (const EA::ResourceMan::Key&)key);
    }
};
struct tKeyRange_00bc1b10 { Record12* mpBegin; Record12* mpEnd; };
struct tNode_00bc1b10 {
    tNode_00bc1b10* mpNodeRight;
    tNode_00bc1b10* mpNodeLeft;
    tNode_00bc1b10* mpNodeParent;
    char mColor;
};
struct tAnchor_00bc1b10 {
    tNode_00bc1b10* mpNodeRight;
    tNode_00bc1b10* mpNodeLeft;
    tNode_00bc1b10* mpNodeParent;
    int mColorWord;
};
struct tDiets_00bc1b10 {                            // eastl::map<Key, int>
    char mCompare;
    tAnchor_00bc1b10 mAnchor;
    int mnSize;
    int mAllocator;
    tDiets_00bc1b10() : mAnchor()
    {
        mAnchor.mpNodeRight = (tNode_00bc1b10*)&mAnchor;
        mAnchor.mpNodeLeft = (tNode_00bc1b10*)&mAnchor;
        mAnchor.mpNodeParent = 0;
        *(char*)&mAnchor.mColorWord = 0;
        mnSize = 0;
    }
    __forceinline tDiets_00bc1b10(const tDiets_00bc1b10& other) { ((T_00af0d40*)this)->T_00af0d40::T_00af0d40((const T_00af0d40&)other); }
    ~tDiets_00bc1b10() { DoNukeSubtree(mAnchor.mpNodeParent); }
    __forceinline void DoNukeSubtree(tNode_00bc1b10* node)
    {
        while (node) {
            ((RBTree*)this)->nuke(node->mpNodeRight);
            tNode_00bc1b10* const left = node->mpNodeLeft;
            operator delete[](node);
            node = left;
        }
    }
    int& operator[](const Record12& key) { return *(int*)((RBTree*)this)->FUN_0103de50((unsigned int*)&key); }
};
struct tByDiet_00bc1b10 {
    tDiets_00bc1b10 mDiets;
    tByDiet_00bc1b10(const tDiets_00bc1b10& diets) : mDiets(diets) {}
};
struct tSpecies_00bc1b10 { char mPad000[0x504]; Record12 mKey; char mPad510[0x608 - 0x510]; uint32_t mCarnivore; };
struct ThiscallStub { void* FUN_00ac10a0(void* kind); };                             // 0x00ac10a0
int __fastcall FUN_00c7f4c0(void* planet, void*, int* key);                          // 0x00c7f4c0
struct CS {
    void FUN_00c7ed00(int* from, int* to);           // 0x00c7ed00
    void FUN_00c80680(int flag, int* key);           // 0x00c80680
};
struct tSimPlanet_00bc1b10 {
    __forceinline int FUN_00c7f4c0(Record12* key) { return ((int (__thiscall*)(void*, Record12*))&::FUN_00c7f4c0)(this, key); }
    __forceinline void FUN_00c7ed00(Record12* from, Record12* to) { ((CS*)this)->FUN_00c7ed00((int*)from, (int*)to); }
    __forceinline void FUN_00c80680(int flag, Record12* key) { ((CS*)this)->FUN_00c80680(flag, (int*)key); }
};
struct tPlanetRecord_00bc1b10 {
    char mPad00[0x2c];
    uint32_t mFlags;                                // +0x2c
    char mPad30[0xbc - 0x30];
    tKeyRange_00bc1b10 mPlants;                     // +0xbc
    char mPadc4[0xd0 - 0xc4];
    tKeyRange_00bc1b10 mAnimals;                    // +0xd0
};
struct tPlanet_00bc1b10 {
    char mPad000[0x13c];
    tPlanetRecord_00bc1b10* mpRecord;               // +0x13c
};
extern "C" void FUN_01043c60(void* record, void* key);   // 0x01043c60
extern Record12 g_0168a488;                         // 0x0168a488
static __forceinline Record12* Find_00bc1b10(const tKeyRange_00bc1b10& keys, const Record12& key)
{
    Record12* const end = keys.mpEnd;
    Record12* it = keys.mpBegin;
    for (; it != end; ++it)
        if (it->mType == key.mType && it->mGroup == key.mGroup && it->mInstance == key.mInstance)
            break;
    return it;
}
static __forceinline tSpecies_00bc1b10* NewSpecies_00bc1b10(uint32_t kind, const tKeyRange_00bc1b10& known)
{
    tSpecies_00bc1b10* species = (tSpecies_00bc1b10*)((ThiscallStub*)SP::AnimalSpeciesManager())->FUN_00ac10a0((void*)kind);
    while (species && Find_00bc1b10(known, species->mKey) != known.mpEnd)
        species = (tSpecies_00bc1b10*)((ThiscallStub*)SP::AnimalSpeciesManager())->FUN_00ac10a0((void*)kind);
    return species;
}

// @ 0x00bc1b10
// Replaces what a planet lists but the game no longer has: drops lost plants, and gives each lost animal a new one that the
// planet does not have yet, keeping about two plant eaters for each meat eater. Animals without a replacement are removed.
extern "C" void __fastcall FUN_00bc1b10(void* thisptr, int, void* community) throw(...)
{
    tPlanet_00bc1b10* const planet = (tPlanet_00bc1b10*)community;
    tSimPlanet_00bc1b10* const sim = (tSimPlanet_00bc1b10*)((SP::cSPOLDPaletteItemUIDragAndBuy*)community)->GetPaletteItem();
    void* const plants = SP::PlantSpeciesManager();
    tKeys_00bc1b10 lostPlants;
    const tKeyRange_00bc1b10& plantKeys = planet->mpRecord->mPlants;
    for (Record12* it = plantKeys.mpBegin; it != plantKeys.mpEnd; ++it)
        if (!((S*)plants)->FUN_00b90410(it))
            lostPlants.push_back(*it);
    for (Record12* it = lostPlants.mpBegin; it != lostPlants.mpEnd; ++it)
        ((TerraformingManager*)thisptr)->CargoSlotsUpdate((int*)it, community);

    void* const animals = SP::GetSpeciesManagerInstance();
    int herbivores = 0;
    int carnivores = 0;
    tKeys_00bc1b10 lost;
    tKeys_00bc1b10 found;
    const tKeyRange_00bc1b10& animalKeys = planet->mpRecord->mAnimals;
    for (Record12* it = animalKeys.mpBegin; it != animalKeys.mpEnd; ++it) {
        tSpecies_00bc1b10* const species = (tSpecies_00bc1b10*)((RcSpeciesMgr*)animals)->GetProfile(it);
        if (species) {
            if (species->mCarnivore > 0)
                ++carnivores;
            else
                ++herbivores;
        } else {
            lost.push_back(*it);
        }
    }

    if (lost.mpBegin != lost.mpEnd) {
        tDiets_00bc1b10 diets;
        for (Record12* it = lost.mpBegin; it != lost.mpEnd; ++it)
        {
            if (sim) {
                int& diet = diets[*it];
                diet = sim->FUN_00c7f4c0(it);
            } else {
                diets[*it] = 0;
            }
        }
        {
            const tByDiet_00bc1b10 byDiet(diets);
            ((void (__cdecl*)(Record12*, Record12*, tByDiet_00bc1b10))&FUN_00bc1a50)(lost.mpBegin, lost.mpEnd, byDiet);
        }

        for (Record12* it = lost.mpBegin; it != lost.mpEnd; ++it) {
            bool carnivore = carnivores < herbivores / 2;
            switch (diets[*it]) {
            case 1: carnivore = false; break;
            case 2: carnivore = true; break;
            }
            if (carnivore) {
                tSpecies_00bc1b10* const species = NewSpecies_00bc1b10(0x5029da65, animalKeys);
                if (!species)
                    break;
                found.push_back(species->mKey);
                ++carnivores;
            } else {
                tSpecies_00bc1b10* const species = NewSpecies_00bc1b10(0xef2601ca, animalKeys);
                if (!species)
                    break;
                found.push_back(species->mKey);
                ++herbivores;
            }
        }

        Record12* it = lost.mpBegin;
        int used = 0;
        const int count = found.size();
        Record12* next = found.mpBegin;
        for (; it != lost.mpEnd; ++it) {
            if (used < count) {
                ++used;
                Record12* const key = next++;
                ((PlanetCls*)planet)->FUN_00c74730(it, key);
                if (sim)
                    sim->FUN_00c7ed00(it, key);
            } else if (it->mType != g_0168a488.mType || it->mGroup != g_0168a488.mGroup || it->mInstance != g_0168a488.mInstance) {
                ((PlanetCls*)planet)->FUN_00c745d0(0, it);
                tSimPlanet_00bc1b10* const lod = (tSimPlanet_00bc1b10*)((SP::cSPOLDPaletteItemUIDragAndBuy*)community)->GetPaletteItem();
                if (lod)
                    lod->FUN_00c80680(0, it);
                if (planet->mpRecord->mFlags & 0x800)
                    FUN_01043c60(planet->mpRecord, it);
            }
        }
    }
    ((SimSelf*)thisptr)->FUN_00bbf2b0((PlanetRecord*)community);
}

// @ 0x00bc2070
void CityDisplayOwner::Activate(void* pPlanet, void* pFlag)
{
    if (mActive44 == 0) {
        mActive44 = 1;
        mValue64 = 0;
        FUN_00bc0180(pFlag);
        ((TerraformingManager*)this)->Update(false);
        ((RcDisplay*)this)->FUN_00bc1b10(pPlanet);
        float f2 = ((RcDisplay*)pPlanet)->FUN_00c70a20(0);
        float f3 = ((RcDisplay*)pPlanet)->FUN_00c709d0(f2);
        ((RcDisplay*)this)->FUN_00bbcf00(pPlanet, f3);
        ((ColorPanel_841a0*)SP::PlanetModel())->AddResourceNodes();
    }
}

// @ 0x00bc20e0
void CityDisplayOwner::SetSubject(void* subject)
{    uint32_t cur = mSubject40;
    unsigned newSubject = (unsigned)(size_t)subject;
    if (newSubject == cur)
        return;
    if (cur == 0xffffffffu || cur == 0x02ccd1d2u || cur == 0x01654c00u) {
        switch (newSubject) {
        case 0x01654c01u:
        case 0x01654c02u:
        case 0x01654c04u:
        case 0x01654c06u:
            Activate(cSPLivingUniverse_GetActivePlanet(), (void*)1);
            mFlag3c = 1;
            break;
        case 0x01654c05u:
        case 0x01654c10u:
            mSubject40 = newSubject;
            return;
        }
    } else if (cur == 0x01654c08u) {
        if ((int)newSubject >= 0x01654c01 && ((int)newSubject <= 0x01654c02 || newSubject == 0x01654c04)) {
            Activate(cSPLivingUniverse_GetActivePlanet(), (void*)0);
            mFlag3c = 1;
        }
    }
    mSubject40 = newSubject;}

// @ 0x00bc2180
void __fastcall FUN_00bc2180(SoundSlots* self, int, int i)
{
    if (i != 0) {
        void* h = self->mSlots[i].mpHandle;
        if (h != 0) {
            PostSoundMessage((uint32_t)h, 0);
            self->mSlots[i].mpHandle = 0;
        }
        self->mSlots[i].mDistance = FLT_MAX_;
    }
}

// @ 0x00bc21c0
void __fastcall FUN_00bc21c0(SoundSlots* self, int)
{
    int i = 1;
    SoundSlots::Slot* p = &self->mSlots[i];
    do {
        if (i != 0) {
            void* h = p->mpHandle;
            if (h != 0) {
                void* at = GetSystemAT();
                if (at != 0) {
                    ((void (__thiscall*)(void*, int))(*(void***)at)[0x38/4])(at, 0x347536b);
                    ((void (__thiscall*)(void*, int, void*))(*(void***)at)[0x40/4])(at, 0x3475385, h);
                    ((void (__thiscall*)(void*, int, int))(*(void***)at)[0x40/4])(at, 0x34753a0, 0);
                    ((void (__thiscall*)(void*))(*(void***)at)[0x58/4])(at);
                }
                p->mpHandle = 0;
            }
            p->mDistance = FLT_MAX_;
        }
        ++i;
        ++p;
    } while (i < 0x18);
}

// @ 0x00bc2240
int __fastcall FUN_00bc2240(SoundSlots* self, int, void* name, float f1, float f2, float f3)
{
    int i = 1;
    SoundSlots::Slot* p = &self->mSlots[i];
    do {
        if (p->mpHandle == 0) {
            void* at = GetSystemAT();
            void* h;
            if (at != 0)
                h = ((void* (__thiscall*)(void*))(*(void***)at)[0x20/4])(at);
            else
                h = 0;
            self->mSlots[i].mpHandle = h;
            Start3dSoundByName_00571f80(name, h, f1, f2, f3);
            return i;
        }
        ++i;
        ++p;
    } while (i < 0x18);
    return 0;
}

inline const float& MinRef(const float& a, const float& b)
{
    return b < a ? b : a;
}

// @ 0x00bc22b0
float __fastcall FUN_00bc22b0(SoundSlots* self, int)
{
    float acc = FLT_MAX_;
    for (int i = 1; i < 0x18; ++i)
        acc = MinRef(acc, self->mSlots[i].mDistance);
    return (float)sqrt((double)acc);
}

// @ 0x00bc23d0
void __fastcall FUN_00bc23d0(SoundSlots* self, int, int i, float px, float py, float pz)
{
    if (i == 0)
        return;
    AudioSetListener3(self->mSlots[i].mpHandle, px, py, pz);
    if (SP::ActiveGameCamera() != 0) {
        float orient[3];
        float* q = (float*)((RcCamera*)SP::ActiveGameCamera())->GetTargetOrientation(orient);
        float dx = q[0] - px;
        float dy = q[1] - py;
        float dz = q[2] - pz;
        self->mSlots[i].mDistance = dx * dx + dy * dy + dz * dz;
    } else {
        self->mSlots[i].mDistance = FLT_MAX_;
    }
}

// @ 0x00bc24b0
const char* __stdcall FUN_00bc24b0(int) { return "T"; }

// @ 0x00bc24c0
unsigned __stdcall FUN_00bc24c0(float value)
{
    if (kFlt156cfb8 > value)
        return 0;
    if (kFlt156cfbc > value)
        return 1;
    if (kFlt156cfc0 > value)
        return 2;
    if (kFlt156cfc4 > value)
        return 3;
    return 0;
}

// @ 0x00bc2520
unsigned char __cdecl FUN_00bc2520(void* planet)
{
    if (((RcSimPlanet*)planet)->IsRotationNull() != 0)
        return 0;
    float* axis = (float*)((RcSimPlanet*)planet)->GetRotationAxis();
    float* up = (float*)((void* (__thiscall*)(void*))(*(void***)planet)[0x2c/4])(planet);
    float dot = up[0] * axis[0] + up[1] * axis[1] + up[2] * axis[2];
    float a = (float)fabs(dot);
    if (kFlt14666f0 > a)
        return 1;
    return 0;
}

struct Vec3_00bc2570 {
    float x, y, z;
    Vec3_00bc2570() {}
    Vec3_00bc2570(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3_00bc2570(const Vec3_00bc2570& o) : x(o.x), y(o.y), z(o.z) {}
};
__forceinline float Dot_00bc2570(const Vec3_00bc2570& a, const Vec3_00bc2570& b) { float x = a.x * b.x; float y = a.y * b.y; float z = a.z * b.z; return x + y + z; }
__forceinline Vec3_00bc2570 operator*(const Vec3_00bc2570& a, float s) { return Vec3_00bc2570(a.x * s, a.y * s, a.z * s); }
__forceinline Vec3_00bc2570 operator-(const Vec3_00bc2570& a, const Vec3_00bc2570& b) { return Vec3_00bc2570(a.x - b.x, a.y - b.y, a.z - b.z); }
// @ 0x00bc2570
SP_NOINLINE float FUN_00bc2570(float* a, float* b, float* dir)
{
    const Vec3_00bc2570& n = *(Vec3_00bc2570*)dir;
    const Vec3_00bc2570& va = *(Vec3_00bc2570*)a;
    const Vec3_00bc2570& vb = *(Vec3_00bc2570*)b;
    Vec3_00bc2570 r1 = va - n * Dot_00bc2570(n, va);
    Vec3_00bc2570 r2 = vb - n * Dot_00bc2570(n, vb);
    return SignedAngleNormalized((const rw::math::fpu::Vector3Template<float, 0>*)&r1.x, (const rw::math::fpu::Vector3Template<float, 0>*)&r2.x, (const rw::math::fpu::Vector3Template<float, 0>*)dir);
}

// @ 0x00bc2670
extern "C" void FUN_00bc2670(float len)
{
    SimPlanet* p = (SimPlanet*)SP::GetActivePlanet();
    if (!p) return;

    p->SetRotationNull(0);
    float orbit = *(float*)((char*)p->GetOrbit() + 0x20);
    float* axis = (float*)p->GetRotationAxis();
    bool neg = axis[2] * g_dir[2] + axis[1] * g_dir[1] + axis[0] * g_dir[0] < 0.0f;

    if (len == 0.0f) {
        p->SetRotationPeriod(orbit);
        if (neg) {
            axis = (float*)p->GetRotationAxis();
            float v[3];
            float a0 = axis[0];
            _ReadWriteBarrier();
            float a1 = axis[1], a2 = axis[2];
            v[0] = -a0;
            v[1] = -a1;
            v[2] = -a2;
            p->SetRotationAxis(v);
        }
        return;
    }

    if (len > 0.0f) {
        if (neg) {
            float diff = orbit - len;
            if (fabs(diff) < kFlt14666f0) { p->SetRotationNull(1); return; }
            float r = (orbit / diff) * len;
            if (r > 0.0f) { p->SetRotationPeriod(r); return; }
            axis = (float*)p->GetRotationAxis();
            float v[3];
            float a0 = axis[0];
            _ReadWriteBarrier();
            float a1 = axis[1], a2 = axis[2];
            v[0] = -a0;
            v[1] = -a1;
            v[2] = -a2;
            p->SetRotationAxis(v);
        }
        p->SetRotationPeriod((orbit / (orbit + len)) * len);
    }
}

struct PartTransform {                  // the same object under the name its functions have
    unsigned pad0;
    Vector3  mPosition;                 // +0x04
    float    mScale;                    // +0x10
    Matrix3  mRotation;                 // +0x14
    void Invert();                      // 0x0040efa0
};
// A transform as the editor's day/night code builds it: flags, edit count, translation, scale, rotation.
struct cSPTransform_s00bc2570 {
    __forceinline void Invert() { ((PartTransform*)this)->Invert(); }   // 0x0040efa0
    uint16_t mFlags;                    // +0x00
    uint16_t mModCount;                 // +0x02
    float    mTranslation[3];           // +0x04
    float    mScale;                    // +0x10
    Matrix3  mRotation;                 // +0x14
};
extern Matrix3 g_168aa8c;               // 0x0168aa8c, the identity
__forceinline Matrix3* SP_Matrix3FromQuaternion(Matrix3* out, const void* q) { return (Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q); }   // 0x0059c190

// The transform's out-of-line functions have their bodies here as well (they are defined in SPBlobShadow.cpp, _at_00420000.cpp and
// SPBake/SPEditorBaker.cpp): with them in view cl knows that they keep none of the addresses they get.
__declspec(noinline) inline void Matrix3::Assign(const float* src)  // 0x0041cb40
{
    Vector3* const to = (Vector3*)m;
    const Vector3* const from = (const Vector3*)src;
    to[0] = Vector3(from[0]);
    to[1] = Vector3(from[1]);
    to[2] = Vector3(from[2]);
}
__declspec(noinline) inline Vector3* TransformVector3(Vector3* out, const Vector3* v, const float* m)  // 0x00423160
{
    Vector3 tmp;
    tmp.x = m[0] * v->x + m[3] * v->y + m[6] * v->z;
    tmp.y = m[1] * v->x + m[4] * v->y + m[7] * v->z;
    tmp.z = m[2] * v->x + m[5] * v->y + m[8] * v->z;
    out->x = tmp.x;
    out->y = tmp.y;
    out->z = tmp.z;
    return out;
}
extern "C" __declspec(noinline) inline Matrix3* __cdecl Matrix3_Transposed(Matrix3* out, const Matrix3* src)  // 0x0041ded0
{
    Matrix3 transposed;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            transposed.m[i * 3 + j] = src->m[j * 3 + i];
    out->Assign(transposed.m);
    return out;
}
extern "C" __declspec(noinline) inline Vector3* ScaleInPlace(Vector3* v, const float* s)  // 0x0041dba0
{
    v->x = v->x * *s;
    v->y = v->y * *s;
    v->z = v->z * *s;
    return v;
}
extern "C" __declspec(noinline) inline Vector3* __cdecl Unchecked_idl0(Vector3* out, const Vector3* v, const Matrix3* m)  // 0x0041daf0 (vector by matrix)
{
    TransformVector3(out, v, m->m);
    return out;
}
__declspec(noinline) inline void PartTransform::Invert()  // 0x0040efa0
{
    mScale = DAT_01485720 / mScale;
    Matrix3 tmp;
    mRotation = *Matrix3_Transposed(&tmp, &mRotation);
    const float back = -mScale;
    ScaleInPlace(&mPosition, &back);
    Vector3 position;
    mPosition = *Unchecked_idl0(&position, &mPosition, &mRotation);
}

// @ 0x00bc2900 — build the (inverse-transformed) rotation matrix of a planet.
extern "C" void* __cdecl FUN_00bc2900(void* out, void* planet)
{
    struct V3 { float x, y, z; };
    cSPTransform_s00bc2570 xf;
    xf.mFlags = 0;
    xf.mModCount = 0;
    xf.mScale = 1.0f;
    xf.mRotation.Assign(g_168aa8c.m);

    V3* pos = (V3*)(*(void* (__thiscall**)(void*))((char*)*(void**)planet + 0x2c))(planet);
    V3 v = *pos;
    xf.mFlags |= 4;
    xf.mModCount++;
    *(V3*)xf.mTranslation = v;

    void* q = (*(void* (__thiscall**)(void*))((char*)*(void**)planet + 0x30))(planet);
    Matrix3 tmp;
    xf.mRotation = *SP_Matrix3FromQuaternion(&tmp, q);
    xf.mFlags |= 2;
    xf.mModCount++;
    xf.Invert();

    ((float*)out)[0] = xf.mTranslation[0];
    ((float*)out)[1] = xf.mTranslation[1];
    ((float*)out)[2] = xf.mTranslation[2];
    return out;
}

// @ 0x00bc29c0 — normalized day fraction for a planet at its current angle.
extern "C" float __cdecl FUN_00bc29c0(void* a, void* planet)
{
    SimPlanet*& p = (SimPlanet*&)planet;
    float* axis = p->IsRotationNull() ? g_dir : (float*)p->GetRotationAxis();

    float local[3];
    FUN_00bc2900(local, p);
    float ang = FUN_00bc2570(local, (float*)a, axis);

    float r = fmod(ang, g_fullCircle);
    float w = (r > g_halfCircle) ? r - g_fullCircle : ((r < -g_halfCircle) ? g_fullCircle + r : r);
    float v = w / g_fullCircle + 0.5f;

    bool neg = axis[2] * g_dir[2] + axis[1] * g_dir[1] + axis[0] * g_dir[0] < 0.0f;
    bool flip = p->IsRotationNull() || neg || p->GetRotationPeriod() > *(float*)((char*)p->GetOrbit() + 0x20);
    float res;
    if (flip)
        res = 1.0f - v;
    else
        res = v;
    return res;
}

// @ 0x00bc2b30
float cTimeOfDay::GetSeconds(void* a)
{
    cPlanet* p = (cPlanet*)SP::GetActivePlanet();
    if (p)
        return FUN_00bc29c0(a, p) * mDayLength;
    return 0.0f;
}

// @ 0x00bc2b60
float cTimeOfDay::FUN_00bc2b60(void* a)
{
    cPlanet* p = (cPlanet*)SP::GetActivePlanet();
    if (p)
        return FUN_00bc29c0(a, p);
    return 0.0f;
}

// @ 0x00bc2b80
int cTimeOfDay::FUN_00bc2b80(void* a)
{
    float v;
    cPlanet* p = (cPlanet*)SP::GetActivePlanet();
    if (p)
        v = FUN_00bc29c0(a, p) * mDayLength;
    else
        v = 0.0f;

    if (v < g_thr0) return 0;
    if (v < g_thr1) return 1;
    if (v < g_thr2) return 2;
    if (v < g_thr3) return 3;
    return 0;
}

// @ 0x00bc2c00
bool __stdcall FUN_00bc2c00(void* out)
{
    if (GetUniverseContext() == 0) {
        cPlanet* p = (cPlanet*)SP::GetActivePlanet();
        if (p != 0) {
            float local[3];
            float* v = (float*)FUN_00bc2900(local, p);
            uint32_t* s = (uint32_t*)v;
            uint32_t* d = (uint32_t*)out;
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            return true;
        }
    }
    return false;
}

// The quaternion and vector types of 0x00bc2c50. cl's choice between float and integer copies follows from which of
// them has a user-written copy constructor.
typedef rw::math::fpu::QuaternionTemplate<float, 0> QuatBase_00bc2c50;
struct QuatValue_00bc2c50 : QuatBase_00bc2c50 {      // results of the operators
    QuatValue_00bc2c50(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
};
__forceinline cSPQuaternion::cSPQuaternion(const rw::math::fpu::QuaternionTemplate<float, 0>& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
typedef rw::math::fpu::Vector3Template<float, 0> VecBase_00bc2c50;
struct VecValue_00bc2c50 : VecBase_00bc2c50 {
    VecValue_00bc2c50(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct Plane_00bc2c50 {
    float x, y;
    Plane_00bc2c50(float ax, float ay) { x = ax; y = ay; }
};
struct OrientedPlanet_00bc2c50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual const QuatBase_00bc2c50* GetOrientation();              // +0x30
    virtual void vd(); virtual void ve();
    virtual void SetOrientation(const QuatBase_00bc2c50& q);        // +0x3c
};
static __forceinline float LengthSquared(const Plane_00bc2c50& v) { return v.x * v.x + v.y * v.y; }
static __forceinline VecValue_00bc2c50 Scale(const VecBase_00bc2c50& v, float s) { return VecValue_00bc2c50(v.x * s, v.y * s, v.z * s); }
static __forceinline QuatValue_00bc2c50 MakeQuaternion(const VecBase_00bc2c50& v, float w) { return QuatValue_00bc2c50(v.x, v.y, v.z, w); }
// The rotation by twice `angle` around an axis.
static __forceinline QuatValue_00bc2c50 HalfAngleRotation(const VecBase_00bc2c50& axis, float angle)
{
    return MakeQuaternion(Scale(axis, sinf(angle)), cosf(angle));
}
static __forceinline float Length(const QuatBase_00bc2c50& q) { return sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w); }
static __forceinline QuatValue_00bc2c50 Scale(const QuatBase_00bc2c50& q, float s)
{
    return MakeQuaternion(VecValue_00bc2c50(q.x * s, q.y * s, q.z * s), q.w * s);
}
static __forceinline QuatValue_00bc2c50 Normalized(const QuatBase_00bc2c50& q) { return Scale(q, 1.0f / Length(q)); }
// @ 0x00bc2c50 — apply a day fraction to the active planet's rotation.
extern "C" int __cdecl FUN_00bc2c50(float frac, float* dir, void* planet)
{
    SimPlanet* const p = (SimPlanet*)planet;
    if (LengthSquared(Plane_00bc2c50(dir[0], dir[1])) < 1.5258789e-05f)
        return 1;
    if (FUN_00bc2520(p))
        return 2;

    float* const axis = p->IsRotationNull() ? g_dir : (float*)p->GetRotationAxis();
    const bool neg = g_dir[2] * axis[2] + (axis[0] * g_dir[0] + axis[1] * g_dir[1]) < 0.0f;
    const bool flip = p->IsRotationNull() || neg || p->GetRotationPeriod() > *(float*)((char*)p->GetOrbit() + 0x20);
    const float fraction = flip ? 1.0f - frac : frac;
    const float target = (fraction - 0.5f) * g_fullCircle;
    float angle;
    {
        float local[3];
        FUN_00bc2900(local, p);
        angle = (target - FUN_00bc2570(local, dir, axis)) * 0.5f;
    }

    QuatBase_00bc2c50 product;
    cSPQuaternion orientation(*(const QuatBase_00bc2c50*)FUN_007dcb00(
        &product, (void*)((OrientedPlanet_00bc2c50*)p)->GetOrientation(),
        (void*)&(const QuatBase_00bc2c50&)HalfAngleRotation(*(const VecBase_00bc2c50*)axis, angle)));
    *(QuatBase_00bc2c50*)&orientation = Normalized(orientation);
    ((OrientedPlanet_00bc2c50*)p)->SetOrientation(orientation);
    FUN_01021740((int*)p);
    return 0;
}

// @ 0x00bc2ea0 — scalar deleting destructor of the editor resource.
void* cEditorRes::Destroy(char freeIt)
{
    extern char v_1466744[], v_1466720[];
    *(void**)this = v_1466744;
    *(void**)((char*)this + 8) = v_1466720;
    g_editorSim = 0;
    void* p = *(void**)((char*)this + 0x10);
    if (p && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
    *(void**)((char*)this + 8) = vtbl_cEditorResource;
    *(void**)this = g_13ec458;
    if (freeIt & 1)
        operator delete[](this);
    return this;
}

// @ 0x00bc2f00
void cTimeOfDay::FUN_00bc2f00(float v, void* a)
{
    if (GetUniverseContext() != 0) return;
    cPlanet* p = (cPlanet*)SP::GetActivePlanet();
    if (!p) return;
    if (mDayLength > gZeroFloat)
        v = v / mDayLength;
    else
        v = v * 0.000011574074f;
    FUN_00bc2c50(v, (float*)a, p);
}

// @ 0x00bc2f70 — set the day fraction by phase index.
void cTimeOfDay::FUN_00bc2f70(int mode, void* a)
{
    if (mode == 0) {
        float v = g_thr0;
        if (GetUniverseContext() != 0) return;
        cPlanet* p = (cPlanet*)SP::GetActivePlanet();
        if (!p) return;
        if (mDayLength > gZeroFloat)
            v = v / mDayLength;
        else
            v = v * 0.000011574074f;
        FUN_00bc2c50(v, (float*)a, p);
        return;
    }
    if (mode == 1) { FUN_00bc2f00(g_thr1, a); return; }
    if (mode == 2) { FUN_00bc2f00(g_thr2, a); return; }
    if (mode == 3) { FUN_00bc2f00(g_thr3, a); }
}

// @ 0x00bc3040
void* cEditorRes::ctor()
{
    extern char v_1466744[], v_1466720[];
    ((SP::cGonzagoSimulator_s00b20000*)this)->SP::cGonzagoSimulator_s00b20000::cGonzagoSimulator_s00b20000();
    struct Vec {
        float* begin;
        float* end;
        float* cap;
        void Init() { begin = 0; end = 0; cap = 0; }
    };
    struct EditorSim {
        void* vtbl0;
        int   unk4;
        void* vtbl8;
        int   unkC;
        Vec   vec;
        int   unk1C[2];
        float m24;
    };
    EditorSim* sim = reinterpret_cast<EditorSim*>(this);
    sim->vtbl0 = v_1466744;
    sim->vtbl8 = v_1466720;
    sim->vec.Init();

    float* __restrict p = static_cast<float*>(operator new[](4, "Simulator", 0, 0,
                           "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                           0xd1));
    float* end = p + 1;
    *p = 1440.0f;
    sim->vec.begin = p;
    sim->vec.cap = end;
    sim->vec.end = end;
    sim->m24 = 86400.0f;
    g_editorSim = this;
    return this;
}

// @ 0x00bc31c0
cSPTimer* cSPTimer::FUN_00bc31c0(SPTimeFn fn)
{
    
    mUnk4 = 0;
    mElapsed = 0;
    mBase = 0;
    mRunning = 0;
    mVtbl = (char*)g_grobBaseTable;
    mGetTime = fn;
    return this;
}

// @ 0x00bc32a0 ??$WriteTypedValue@U?$ValueType@G@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBGPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Uint16Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Uint16Type::Value*, const wchar_t*);

// The object as a real class: the base built by 0x00b12890 carries three interfaces, and three members share one
// 0x24-byte state type whose constructor takes the starting value of its four-float block.
struct IfaceA_00bc34c0 { virtual void a0(); };
struct IfaceB_00bc34c0 { virtual void b0(); };
struct IfaceC_00bc34c0 { virtual void c0(); };
struct Base_00bc34c0 : IfaceA_00bc34c0, IfaceB_00bc34c0, IfaceC_00bc34c0 {
    int mData[3];
    Base_00bc34c0(void* arg);   // 0x00b12890
};
struct State_00bc34c0 {                 // 0x24 bytes
    uint8_t mFlag0;
    uint8_t mFlag1;
    float   mPair[2];
    float   mQuad[4];
    float   mTail[2];
    State_00bc34c0() {}
    void Init(float v) { mFlag0 = 0; mFlag1 = 0; mPair[1] = 0.0f; mPair[0] = 0.0f; mQuad[3] = v; mQuad[2] = v; mQuad[1] = v; mQuad[0] = v; mTail[0] = 0.0f; mTail[1] = 0.0f; }
};
struct ShapeA_00bc34c0 {
    int mData[0x15];
    void set(F3 v);   // 0x00f4f5a0
};
struct ShapeB_00bc34c0 {
    int mData[0x1b];
    void set(F4 v);   // 0x00f4fe50
};
struct Object_00bc34c0 : Base_00bc34c0 {
    State_00bc34c0  mState18;            // +0x018
    ShapeA_00bc34c0 mShape3c;            // +0x03c
    ShapeB_00bc34c0 mShape90;            // +0x090
    State_00bc34c0  mStateFc;            // +0x0fc
    State_00bc34c0  mState120;           // +0x120
    int       mPad144[(0x394 - 0x144) / 4];
    float     mF394;               // +0x394
    uint8_t   mB398;               // +0x398
    V3        mV39c;               // +0x39c
    V3        mV3a8;               // +0x3a8
    uint32_t  mD3b4;               // +0x3b4
    Object_00bc34c0(void* arg);
    virtual void a0() = 0;
    virtual void b0() = 0;
    virtual void c0() = 0;
};

// @ 0x00bc34c0
Object_00bc34c0::Object_00bc34c0(void* arg)
    : Base_00bc34c0(arg),
      mD3b4(0)
{
    mState18.Init(0.0f);
    mShape3c.set(g156d200v);
    mShape90.set(g156d20cv);
    mStateFc.Init(1.0f);
    mState120.Init(0.2617994f);
    mF394 = 0.0f;
    mB398 = 0;
    mV39c = g168aab4;
    mV3a8 = g168aab4;
}

inline float Magnitude(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline float SquaredMagnitude(const cSPVector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
// The epsilon keeps a zero vector from dividing by zero.
inline float GuardedMagnitude(const cSPVector3& v) { return sqrtf(SquaredMagnitude(v) + 1e-8f); }
inline cSPVector3 DirectionOf(const cSPVector3& v)
{
    const float s = 1.0f / GuardedMagnitude(v);
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
inline cSPVector3 DirectionOfCopy(const cSPVector3& v)
{
    cSPVector3 direction(v);
    const float s = 1.0f / GuardedMagnitude(v);
    direction.x *= s;
    direction.y *= s;
    direction.z *= s;
    return direction;
}
inline cSPVector3 Stretched(float s, const cSPVector3& v) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 Moved(const cSPVector3& v, const cSPVector3& by) { return cSPVector3(v.x + by.x, v.y + by.y, v.z + by.z); }
template <class V> inline void StoreVector(V& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
inline const float& Larger(const float& a, const float& b) { return a > b ? a : b; }
// How far the camera follows in one frame: faster the further away it is.
__forceinline float FollowStep(float distance, const float& dt)
{
    const float speed = (Larger(distance, 0.0f) * 0.4f + 1.0f) * g156d1fc;
    return speed * dt;
}

// @ 0x00bc3700
void __thiscall C::update(float dt)
{
    SP::cIApp* app = SP::App();
    Mgr* mgr = (Mgr*)(*(void* (__thiscall**)(SP::cIApp*))(*(char**)app + 0x50))(app);
    Cam* cam = (Cam*)(*(void* (__thiscall**)(Mgr*))(*(char**)mgr + 0x1c))(mgr);
    ((SP::cViewer*)cam)->SetBasisPtr(&h2cc);
    ((SP::cViewer*)cam)->SetNearClip(f310);
    ((SP::cViewer*)cam)->SetFarClip(f314);
    ToolShape pos(cam);
    const cSPVector3 position(pos.origin);
    f394 = dt;
    const uint8_t wasSnapped = b398;
    b398 = 0;
    if (FUN_00b17c10(&pos, 0))
        b398 = 1;
    if (!b398) {
        if (FUN_00b17810(&pos, 0))
            b398 = 1;
        if (!b398 && BoundsQuery((cBounds*)&pos, (void*)0x18))
            b398 = 1;
    }

    const float wanted = sqrtf(SquaredMagnitude(position));
    const float current = Magnitude((const cSPVector3&)v39c);
    if (b398) {
        // Something is in the way: start from the higher of the two points and move out of it.
        if (wasSnapped) {
            StoreVector(pos.origin, Stretched(Larger(current, wanted), DirectionOf(position)));
            pos.FUN_00b17790(1);
        }
        HitReport_b172b0 report;
        const char found = FUN_00b17c10(&pos, &report);
        if (found) {
            FUN_00b16450(&pos.origin.x, (int*)&report);
            pos.FUN_00b17790(1);
        }
        HitResult_b172b0 hit;
        hit.type = 0;
        const char grounded = FUN_00b17810(&pos, &hit);
        if (grounded)
            f00b16e50(&pos, &hit);
        const bool blocked = BoundsQuery((cBounds*)&pos, (void*)0x18);
        if (!found && !grounded && !blocked) {
            (Vector3&)v3a8 = pos.origin;
        } else {
            // One frame's step further along the position itself.
            const cSPVector3& origin = (const cSPVector3&)pos.origin;
            const float step = FollowStep(current - wanted, f394);
            StoreVector(pos.origin, Moved(origin, Stretched(step, DirectionOfCopy(origin))));
        }
        (Vector3&)v39c = pos.origin;
    } else {
        (Vector3&)v3a8 = position;
        if (current - wanted > 1.5258789e-05f) {
            // Nothing in the way any more: come back down to the camera's own height.
            const float height = current - FollowStep(current - wanted, f394);
            StoreVector(v39c, Stretched(Larger(height, wanted), DirectionOf(position)));
            if (wasSnapped)
                b398 = 1;
        }
    }
    if (b398)
        h2cc.SetTranslation((const Vector3&)v39c);
}

struct Vec3_s00b82470;
struct cPlanetModel_s00b82470 { Vec3_s00b82470* SnapB(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag); };   // 0x00b82970
// A thing placed on the planet: where it stands and which way it faces.
struct PlacedObject_bc3c20 {
    uint32_t   mField00;
    cSPVector3 mPosition;          // +0x004
    cSPVector3 mDirection;         // +0x010
    char       pad01c[0x7bd - 0x1c];
    bool       mUnscaled;          // +0x7bd
};
static __forceinline float Length_bc3c20(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f); }
static __forceinline float LengthZFirst_bc3c20(const cSPVector3& v) { return sqrtf(v.z * v.z + (v.x * v.x + v.y * v.y) + 1.0e-8f); }
static __forceinline cSPVector3 Scaled_bc3c20(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static __forceinline cSPVector3 Normalized_bc3c20(const cSPVector3& v) { return Scaled_bc3c20(v, 1.0f / Length_bc3c20(v)); }
static __forceinline cSPVector3 NormalizedZFirst_bc3c20(const cSPVector3& v) { return Scaled_bc3c20(v, 1.0f / LengthZFirst_bc3c20(v)); }
static __forceinline cSPVector3 Sum_bc3c20(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Cross_bc3c20(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }

// @ 0x00bc3c20
extern "C" void* __stdcall FUN_00bc3c20(void* out, char* obj, const float* v2, float f) throw(...)
{
    const PlacedObject_bc3c20* const object = (const PlacedObject_bc3c20*)obj;
    const cSPVector3 position(object->mPosition);
    const cSPVector3 normal = NormalizedZFirst_bc3c20(position);
    const cSPVector3 forward = Normalized_bc3c20(object->mDirection);
    const cSPVector3 up(normal);
    const cSPVector3 side = Cross_bc3c20(forward, up);

    const float scale = object->mUnscaled ? 1.0f : f;
    const float along = v2[1] * scale, across = v2[0] * scale;
    const cSPVector3 target = Sum_bc3c20(Sum_bc3c20(position, Scaled_bc3c20(side, across)), Scaled_bc3c20(forward, along));
    ((cPlanetModel_s00b82470*)SP::PlanetModel())->SnapB((Vec3_s00b82470*)out, (const Vec3_s00b82470*)&target, 0);
    return out;
}

// @ 0x00bc3db0
uint32_t __thiscall Reg::findValue(int key)
{
    LNode* n = head;
    while (n != LIST_END(this)) {
        if (n->key == key) {
            if (n->b7dd != 0) return 0;
            return n->f7e4;
        }
        n = n->next;
    }
    return 0;
}

// @ 0x00bc3df0
uint8_t __thiscall Reg::isDisabled(int key)
{
    LNode* n = head;
    while (n != LIST_END(this)) {
        if (n->key == key) return n->b7dd;
        n = n->next;
    }
    return 1;
}

// @ 0x00bc3e20
struct LValue_bc3e20 {
    int key;
    char pad[0x7d0 - 4];
    uint32_t f7d0;
};
static inline LValue_bc3e20* FindValue_bc3e20(Reg* r, int key)
{
    for (LNode* n = r->head; n != LIST_END(r); n = n->next)
        if (n->key == key)
            return (LValue_bc3e20*)&n->key;
    return 0;
}
void __thiscall Reg::setFlag(int key, uint32_t v)
{
    FindValue_bc3e20(this, key)->f7d0 = v;
}

// @ 0x00bc3ec0
__declspec(noinline) extern "C" Elem98* __cdecl FUN_00bc3ec0(Elem98* first, Elem98* last, Elem98* dst) throw(...)
{
    while (first != last) {
        freeBuf(first->mpBegin);
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00bc3f10
void __stdcall FUN_00bc3f10(Elem98* first, Elem98* last)
{
    for (; first < last; ++first) freeBuf(first->mpBegin);
}

// @ 0x00bc4030
uint32_t* __cdecl FUN_00bc4030(const uint32_t* first, const uint32_t* last, uint32_t* dst)
{
    for (; first != last; ++first) { *dst = *first; ++dst; }
    return dst;
}

// @ 0x00bc40a0
void __thiscall VecA12::insert(A12* pos, const A12* first, const A12* last, int tag)
{
    if (first != last) {
        unsigned n = last - first;
        if (n <= (unsigned)(mpCap - mpEnd)) {
            unsigned tail = (unsigned)(mpEnd - pos);
            A12* end = mpEnd;
            if (n < tail) {
                A12* mid = end - n;
                uninitCopy12(mid, end, end);
                mpEnd += n;
                copy_backward12(pos, mid, end);
                copy12(first, last, pos);
            }
            else {
                const A12* split = first + tail;
                uninitCopy12((A12*)split, (A12*)last, end);
                mpEnd += n - tail;
                uninitCopy12(pos, end, mpEnd);
                mpEnd += tail;
                copy_backward12((A12*)first, (A12*)split, pos + tail);
            }
        }
        else {
            unsigned sz = mpEnd - mpBegin;
            unsigned grow = sz > 0 ? sz * 2 : 1;
            unsigned cap = grow > n + sz ? grow : n + sz;
            A12* nb = cap ? (A12*)operator new[](cap * 12, kSimulator, 0, 0, kAllocFile, 0xd1) : 0;
            A12* pNewEnd = (A12*)CopyPlugInConfigs(mpBegin, pos, nb);
            pNewEnd = uninitCopy12((A12*)first, (A12*)last, pNewEnd);
            pNewEnd = (A12*)CopyPlugInConfigs(pos, mpEnd, pNewEnd);
            A12* ne = pNewEnd;
            if (mpBegin && ((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpBegin = nb;
            mpEnd = ne;
            mpCap = nb + cap;
        }
    }
}

// @ 0x00bc4280
extern "C" void __cdecl FUN_00bc4280(Elem98* arr, unsigned n, const Elem98* src) throw(...)
{    if (n > 0) {
        unsigned i = 0;
        do {
            Elem98* e = &arr[i];
            if (e) {
                e->overflow = 0;
                e->mpBegin = e->buf;
                e->mpEnd = e->buf;
                e->mpCap = e->buf + 32;
                e->assign(src);
            }
            --n;
            ++i;
        } while (n > 0);
    }
}

// @ 0x00bc4310
__declspec(noinline) extern "C" Elem98* __cdecl FUN_00bc4310(const Elem98* first, const Elem98* last, Elem98* dst) throw(...)
{
    while (first != last) {
        if (dst) {
            dst->overflow = 0;
            dst->mpBegin = dst->buf;
            dst->mpEnd = dst->buf;
            dst->mpCap = dst->buf + 32;
            dst->assign(first);
        }
        ++first;
        ++dst;
    }
    return dst;
}

struct Elem98CIter {
    const Elem98* p;
    bool operator!=(const Elem98CIter& o) const { return p != o.p; }
    Elem98CIter& operator++() { ++p; return *this; }
};

// @ 0x00bc4370
extern "C" Elem98** __cdecl FUN_00bc4370(Elem98** out, Elem98CIter first, Elem98CIter last, Elem98* dst) throw(...)
{
    *out = dst;
    for (; first != last; ++first) {
        Elem98* e = *out;
        if (e) {
            const Elem98* src = first.p;
            e->mpBegin = e->buf;
            e->mpEnd = e->buf;
            e->overflow = 0;
            e->mpCap = (void**)e->mpBegin + 32;
            e->assign(src);
        }
        ++*out;
    }
    return out;
}

extern "C" const char kEastlAllocFile[];   // 0x013ebb38
extern "C" char g_13f09b4[];

// @ 0x00bc43d0
void __thiscall VecU32::insert(uint32_t* pos, const uint32_t* first, const uint32_t* last, int tag)
{
    if (first != last) {
        unsigned n = last - first;
        if (n <= (unsigned)(mpCap - mpEnd)) {
            unsigned tail = (unsigned)(mpEnd - pos);
            uint32_t* end = mpEnd;
            if (n < tail) {
                uint32_t* mid = end - n;
                memcpy(end, mid, (char*)end - (char*)mid);
                mpEnd += n;
                memmove(end - (mid - pos), pos, (char*)mid - (char*)pos);
                FUN_00bc4030(first, last, pos);
            }
            else {
                const uint32_t* middle = first + tail;
                FUN_00bc4030(middle, last, end);
                mpEnd += n - tail;
                memcpy(mpEnd, pos, tail * 4);
                mpEnd += tail;
                FUN_00c16090(first, middle, pos + tail);
            }
        }
        else {
            unsigned sz = mpEnd - mpBegin;
            unsigned grow = sz > 0 ? sz * 2 : 1;
            unsigned cap = grow > n + sz ? grow : n + sz;
            uint32_t* nb = cap ? (uint32_t*)operator new[](cap * 4, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1) : 0;
            uint32_t* pNewEnd = uninitCopyU32(mpBegin, pos, nb);
            do { *pNewEnd = *first; ++first; ++pNewEnd; } while (first != last);
            pNewEnd = uninitCopyU32(pos, mpEnd, pNewEnd);
            uint32_t* ne = pNewEnd;
            freeBuf(mpBegin);
            mpBegin = nb;
            mpEnd = ne;
            mpCap = nb + cap;
        }
    }
}

// @ 0x00bc4630
Big::Big()
{}

// @ 0x00bc4730
__declspec(noinline) void PropRecord::destroy()
{
    char* begin = mName.mpBegin;
    if ((mName.mpCapacity - begin) > 1 && begin != 0 && begin != mName.mpBuffer)
        operator delete[](begin);

    ElemVecOps* lv = (ElemVecOps*)&mLists;
    lv->destroyRange(lv->mpBegin, lv->mpEnd);
    freeBuf(lv->mpBegin);
    freeBuf(mVec2B.mpBegin);
    freeBuf(mVec3.mpBegin);
    freeBuf(mFlags.mpBegin);
    freeBuf(mAngles.mpBegin);
    freeBuf(mVec2A.mpBegin);
    freeBuf(mIndices.mpBegin);
}
void f_47410(void *, void *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void * __fastcall Grid_AllocThunk(void *);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00bc4630_s00bc4820 { void FUN_00bc4630(); };
// @ 0x00bc4820
__declspec(noinline) Entry_s00bc_4730* Entry_s00bc_4730::init()
{
    int t1002 = (int)this;
    ((C_00bc4630_s00bc4820*)(t1002 + 32))->FUN_00bc4630();
    int t1007 = t1002 + 2040;
    *(int*)((char*)t1002 + 2016) = t1007;
    *(int*)((char*)t1002 + 2020) = t1007;
    *(int*)((char*)t1002 + 2024) = (t1007 - (-128));
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 2036) = 0;
    _ReadWriteBarrier();
    int t1010 = t1002 + 2192;
    *(int*)((char*)t1002 + 2168) = t1010;
    *(int*)((char*)t1002 + 2172) = t1010;
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 2176) = (t1010 + 64);
    *(int*)((char*)t1002 + 2188) = 0;
    _ReadWriteBarrier();
    int t1012 = t1002 + 2284;
    *(int*)((char*)t1002 + 2260) = t1012;
    *(int*)((char*)t1002 + 2264) = t1012;
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 2268) = (t1012 + 64);
    *(int*)((char*)t1002 + 2280) = 0;
    _ReadWriteBarrier();
    int t1014 = t1002 + 2372;
    *(int*)((char*)t1002 + 2348) = t1014;
    *(int*)((char*)t1002 + 2352) = t1014;
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 2356) = (t1014 + 16);
    *(int*)((char*)t1002 + 2368) = 0;
    return (Entry_s00bc_4730*)t1002;
}

struct MovePoint_00bc4900 { float x, y, z; };    // a position copied whole
struct MoveVector_00bc4900 : MovePoint_00bc4900 {
    MoveVector_00bc4900(float px, float py, float pz) { x = px; y = py; z = pz; }
    MoveVector_00bc4900(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; }
};
struct MoveQuat_00bc4900 { float x, y, z, w; };
struct MoveLocation_00bc4900 {                  // the creature's placement, at +0xc0
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetTransform(const MovePoint_00bc4900& position, const void* orientation);     // +0x44
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual float GetScale();                                                                // +0x74
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void Teleported();                                                               // +0xec
};
struct MoveCreature_00bc4900 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual void v08() = 0; virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4c() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5c() = 0; virtual void v60() = 0; virtual void v64() = 0; virtual void v68() = 0; virtual void v6c() = 0; virtual void v70() = 0; virtual void v74() = 0; virtual void v78() = 0; virtual void v7c() = 0; virtual void v80() = 0; virtual void v84() = 0; virtual void v88() = 0; virtual void v8c() = 0; virtual void v90() = 0; virtual void v94() = 0; virtual void v98() = 0; virtual void v9c() = 0; virtual void va0() = 0; virtual void va4() = 0; virtual void va8() = 0; virtual void vac() = 0; virtual void vb0() = 0; virtual void vb4() = 0; virtual void vb8() = 0; virtual void vbc() = 0; virtual void vc0() = 0; virtual void vc4() = 0; virtual void vc8() = 0; virtual void vcc() = 0; virtual void vd0() = 0; virtual void vd4() = 0; virtual void vd8() = 0; virtual void vdc() = 0; virtual void ve0() = 0;
    virtual void PlayMove(const void* move) = 0;                                                 // +0xe4
    char mData[0xc0 - 4];
    MoveLocation_00bc4900 mLocation;            // +0xc0
    char mDatac4[0x2b0 - 0xc4];
    int  mField2b0;                             // +0x2b0
    __forceinline MoveLocation_00bc4900* Location() { return &mLocation; }
};
struct MoveRef_00bc4900 {                       // EA::AutoRefCount of a creature
    MoveCreature_00bc4900* mpObject;
    __forceinline MoveRef_00bc4900(MoveCreature_00bc4900* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~MoveRef_00bc4900() { if (mpObject) mpObject->Release(); }
};
struct CCB_s00c0_ce80 { void d950(char on); };                                                    // 0x00c0d950
struct P; struct W00e1c7f0 { void FUN_00e1c7f0(const P& value); };                                 // 0x00e1c7f0, push_back
namespace mig59acb0 { struct cVec3; struct cQuat; namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }     // 0x0059aed0
static __forceinline const MovePoint_00bc4900* Rotate_00bc4900(MovePoint_00bc4900* out, const MovePoint_00bc4900* v, const MoveQuat_00bc4900* q)
{ return ((const MovePoint_00bc4900* (__cdecl*)(MovePoint_00bc4900*, const MovePoint_00bc4900*, const MoveQuat_00bc4900*))mig59acb0::port59aed0::Rotate)(out, v, q); }
static __forceinline const MovePoint_00bc4900* Normalized_00bc4900(MovePoint_00bc4900* out, const MovePoint_00bc4900* v)
{ return (const MovePoint_00bc4900*)SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)out, (const rw::math::fpu::Vector3Template<float, 0>*)v); }
static __forceinline rw::math::fpu::Vector3Template<float, 0> Between_00bc4900(const MovePoint_00bc4900& a, const MovePoint_00bc4900& b)
{
    rw::math::fpu::Vector3Template<float, 0> r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
typedef const V3_s00bc_6360* (__thiscall *BuildOffsetFn_s00bc_6360)(void* self, V3_s00bc_6360* out, Entry_s00bc_6360* entry, const V2* place, float scale);
typedef const MovePoint_00bc4900* (__thiscall *BuildOffsetFn_00bc4900)(void* self, MovePoint_00bc4900* out, Entry_s00bc_4730* entry, const float* place, float scale);

struct MoveTurn_00bc4900 : MoveQuat_00bc4900 {  // a turn of `angle` about a unit axis
    MoveTurn_00bc4900(const MovePoint_00bc4900& axis, float angle)
    {
        const float half = angle * 0.5f;
        const float s = sinf(half);
        const MoveVector_00bc4900 scaled(axis.x * s, axis.y * s, axis.z * s);
        x = scaled.x;
        y = scaled.y;
        z = scaled.z;
        w = cosf(half);
    }
};
typedef MoveVector_00bc4900 (__cdecl *RotateFn_00bc4900)(const MovePoint_00bc4900& v, const MoveQuat_00bc4900& q);
typedef MoveVector_00bc4900 (__cdecl *NormalizeFn_00bc4900)(const MovePoint_00bc4900& v);
static __forceinline void Assign_00bc4900(MovePoint_00bc4900& to, const MoveVector_00bc4900& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
// @ 0x00bc4900
// Adds a creature to the group that belongs to `c` and sends it to its place in the formation, at once or on foot.
bool Reg_s00bc_4730::tryMove(Creature* c, Creature* dest, int flag)
{
    for (Node* node = mSentinel.mpNext; node != &mSentinel; node = node->mpNext) {
        Entry_s00bc_4730* const e = &node->mEntry;
        if (e->mKey != (uint32_t)c)
            continue;
        if (e->mDisabled || !e->mBusy)
            return false;
        MoveCreature_00bc4900* const creature = (MoveCreature_00bc4900*)dest;
        const int i = e->mCreatures.mpEnd - e->mCreatures.mpBegin;
        {
            MoveRef_00bc4900 ref(creature);
            ((W00e1c7f0*)&e->mCreatures)->FUN_00e1c7f0((const P&)ref);
        }
        MovePoint_00bc4900 position;
        {
            Vector2 place;
            place.x = e->rec.mVec2A.mpBegin[i].x;
            place.y = e->rec.mVec2A.mpBegin[i].y;
            MovePoint_00bc4900 built;
            position = *((BuildOffsetFn_00bc4900)&FUN_00bc3c20)(this, &built, e, &place.x, creature->Location()->GetScale());
        }
        const float angle = e->rec.mAngles.mpBegin[i];
        MovePoint_00bc4900 facing;
        switch (e->rec.mValue0) {
        case 1:
            facing = *(const MovePoint_00bc4900*)&e->mPad04[3];
            break;
        default: {
            MovePoint_00bc4900 snapped;
            const MovePoint_00bc4900* const ground = (const MovePoint_00bc4900*)((cPlanetModel_s00b82470*)SP::PlanetModel())->SnapB((Vec3_s00b82470*)&snapped, (const Vec3_s00b82470*)&e->mPad04[0], 0);
            const MoveVector_00bc4900 toward = Between_00bc4900(*ground, position);
            MovePoint_00bc4900 unit;
            facing = *Normalized_00bc4900(&unit, &toward);
            break;
        }
        }
        if (angle != 0.0f) {
            const MoveTurn_00bc4900 turn(((NormalizeFn_00bc4900)(rw::math::fpu::Vector3Template<float, 0>* (*)(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*))SP::normalized_safe)(position), angle);
            Assign_00bc4900(facing, ((RotateFn_00bc4900)mig59acb0::port59aed0::Rotate)(facing, turn));
        }
        if (e->rec.mFlags.mpBegin[i] == 1) {
            creature->PlayMove((char*)this + 0x68);
            ((CCB_s00c0_ce80*)creature)->d950(1);
        }
        if (flag & 0xff) {
            MoveQuat_00bc4900 orientation;
            creature->Location()->SetTransform(position, ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)&orientation, (const Vec3*)&position, (const Vec3*)&facing));
            {
                int* __restrict const cleared = (int*)&creature->mField2b0;
                *cleared = 0;
            }
            creature->Location()->Teleported();
        } else {
            dest->MoveToPointAndFacingAtSpeed(2, (Vector3*)&position, (Vector3*)&facing, 0.1f, creature->Location()->GetScale());
        }
        --e->mBusy;
        return true;
    }
    return false;
}

struct il2c_vc0_s00bc4bf0 {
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
    virtual void s14(int);
};
struct il2c_vc1_s00bc4bf0 {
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
    virtual void s16(int, int);
};
struct il2c_vc2_s00bc4bf0 {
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
    virtual void s16(int, int);
};
struct il2c_vc3_s00bc4bf0 {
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
};
struct il2c_vc4_s00bc4bf0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc5_s00bc4bf0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6_s00bc4bf0 {
    virtual void s0();
    virtual int s1();
};

// @ 0x00bc4bf0
void Reg_s00bc_4730::resetEntry(Entry_s00bc_4730* e)
{
    int self = (int)e;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1040;
    int t1043;
    int t1045;
    int t1053;
    int t1054;
    int t1055;
    int t1057;
    int t35;
    int t1061;
    int t34;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    t1006 = 0;
    if ((*(int*)((char*)self + 2264) - *(int*)((char*)self + 2260) & -4) > 0) {
        do {
            t1009 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(self)) + 2260)))) + (t1006)*4));
            t1010 = (int)GetSystemAT();
            t1013 = t1010;
            if (t1013 != 0) {
                ((il2c_vc0_s00bc4bf0*)t1013)->s14(55006059);
                ((il2c_vc1_s00bc4bf0*)t1013)->s16(55006085, t1009);
                ((il2c_vc2_s00bc4bf0*)t1013)->s16(55006112, 0);
                ((il2c_vc3_s00bc4bf0*)t1013)->s22();
            }
            t1006 = t1006 + 1;
            t1040 = *(int*)((char*)self + 2264) - *(int*)((char*)self + 2260) >> 2;
        } while (t1006 < t1040);
    }
    t1043 = 0;
    if ((*(int*)((char*)self + 2352) - *(int*)((char*)self + 2348) & -4) > 0) {
        do {
            t1045 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(self)) + 2348)))) + (t1043)*4));
            if (t1045 != 0) {
                ((il2c_vc4_s00bc4bf0*)t1045)->s3(1);
            }
            t1043 = t1043 + 1;
            t1053 = *(int*)((char*)self + 2352) - *(int*)((char*)self + 2348) >> 2;
        } while (t1043 < t1053);
    }
    t1054 = (int)(*(volatile int*)((char*)((int)(self)) + 2348));
    t1055 = (int)(*(volatile int*)((char*)((int)(self)) + 2352));
    t1057 = (int)CopyPtrs_0042f530((void**)t1055, (void**)t1055, (void**)t1054);
    t35 = *(int*)((char*)self + 2352);
    t1061 = t1057;
    if ((unsigned int)t1057 < (unsigned int)t35) {
        do {
            if (*(int*)(char*)t1061 != 0) {
                ((il2c_vc5_s00bc4bf0*)*(int*)(char*)t1061)->s1();
            }
            t1061 = t1061 + 4;
        } while ((unsigned int)t1061 < (unsigned int)t35);
    }
    *(int*)((char*)self + 2352) += -(t1055 - t1054 >> 2) * 4;
    *(unsigned char*)((char*)self + 2005) = (unsigned char)1;
    _ReadWriteBarrier();
    t34 = *(int*)((char*)self + 2016);
    t1074 = *(int*)((char*)self + 2020);
    t1075 = (int)VectorCopyPtr((void**)t1074, (void**)t1074, (void**)t34);
    t1078 = *(int*)((char*)self + 2020);
    t1079 = t1075;
    if ((unsigned int)t1075 < (unsigned int)t1078) {
        do {
            if (*(int*)(char*)t1079 != 0) {
                t1075 = (int)((il2c_vc6_s00bc4bf0*)*(int*)(char*)t1079)->s1();
            }
            t1079 = t1079 + 4;
        } while ((unsigned int)t1079 < (unsigned int)t1078);
    }
    *(int*)((char*)self + 2020) += -(t1074 - t34 >> 2) * 4;
    return;
}

// @ 0x00bc4d60
void Reg_s00bc_4730::resetAll()
{
    Node* end = &mSentinel;
    for (Node* n = mSentinel.mpNext; n != end; n = n->mpNext)
        resetEntry(&n->mEntry);
}

// @ 0x00bc4df0
void ElemVec::insert(Elem98_s00bc_4730* pos, unsigned n, const Elem98_s00bc_4730* val)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            Elem98_s00bc_4730 tmp(*val);
            unsigned tailCount = (unsigned)(mpEnd - pos);
            Elem98_s00bc_4730* end = mpEnd;
            if (n < tailCount) {
                Elem98_s00bc_4730* first = end - n;
                elem98UninitCopy(first, end, end);
                mpEnd = end + n;
                FUN_00bc4060(pos, first, end);
                FUN_00bc4590(pos, pos + n, &tmp);
            }
            else {
                elem98UninitFillN(end, n - tailCount, &tmp);
                mpEnd = end + (n - tailCount);
                elem98UninitCopy(pos, end, mpEnd);
                mpEnd = mpEnd + tailCount;
                FUN_00bc4590(pos, end, &tmp);
            }
            freeBuf(tmp.mpBegin);
        }
    }
    else {
        unsigned oldSize = (unsigned)(mpEnd - mpBegin);
        unsigned grow = oldSize > 0 ? oldSize * 2 : 1;
        unsigned cap = grow > oldSize + n ? grow : oldSize + n;
        Elem98_s00bc_4730* newBuf;
        if (cap != 0)
            newBuf = (Elem98_s00bc_4730*)operator new[](cap * 0x98, kSimulator, 0, 0, kAllocFile, 0xd1);
        else
            newBuf = 0;
        Elem98_s00bc_4730* mid = ElemVecCopyConstruct(mpBegin, pos, newBuf);
        ElemVecFreeN(mpBegin, pos, newBuf);
        elem98UninitFillN(mid, n, val);
        Elem98_s00bc_4730* after = mid + n;
        Elem98_s00bc_4730* tail = ElemVecCopyConstruct(pos, mpEnd, after);
        ElemVecFreeN(pos, mpEnd, after);
        freeBuf(mpBegin);
        mpBegin = newBuf;
        mpEnd = tail;
        mpCapacity = newBuf + cap;
    }
}

// @ 0x00bc5040
void Reg_s00bc_4730::resetByKey(uint32_t key)
{    Node* end = &mSentinel;
    for (Node* n = mSentinel.mpNext; n != end; n = n->mpNext) {
        Entry_s00bc_4730* e = &n->mEntry;
        if (e->mKey == key) {
            resetEntry(e);
            return;
        }
    }
}

// eastl::vector<T>::operator=, written once for the element types below. CALLS names each type's out-of-line parts.
struct EastlEmptyTag { EastlEmptyTag() {} };
template <class P> struct EastlIter {      // eastl::generic_iterator
    P mIterator;
    explicit EastlIter(P p) : mIterator(p) {}
};
template <class T, class CALLS> struct EastlVectorAssign {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    typedef EastlIter<T*>(__cdecl* UninitializedCopyFn)(EastlIter<const T*>, EastlIter<const T*>, EastlIter<T*>, EastlEmptyTag);

    static T* UninitializedCopyPtr(const T* first, const T* last, T* dest)
    {
        const EastlIter<T*> i(((UninitializedCopyFn)CALLS::UninitializedCopy())(
            EastlIter<const T*>(first), EastlIter<const T*>(last), EastlIter<T*>(dest), EastlEmptyTag()));
        return i.mIterator;
    }
    __forceinline EastlVectorAssign& operator=(const EastlVectorAssign& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                T* const pNewData = CALLS::Realloc(this, n, x.mpBegin, x.mpEnd);
                CALLS::DestroyValues(this, mpBegin, mpEnd);
                if (mpBegin && ((int*)mpBegin)[-1] != 0)
                    CALLS::Free(mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                CALLS::Copy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                UninitializedCopyPtr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                T* const pNewEnd = CALLS::Copy(x.mpBegin, x.mpEnd, mpBegin);
                CALLS::DestroyValues(this, pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};
struct Calls_00bc5070 {
    static __forceinline Elem98_s00bc_4730* Realloc(void* v, unsigned n, const Elem98_s00bc_4730* first, const Elem98_s00bc_4730* last) { return ((Elem98_s00bc_4730*(__thiscall*)(void*, unsigned, const Elem98_s00bc_4730*, const Elem98_s00bc_4730*))ElemVecAllocN)(v, n, first, last); }
    static __forceinline void DestroyValues(void* v, Elem98_s00bc_4730* first, Elem98_s00bc_4730* last) { ((ElemVecOps*)v)->destroyRange(first, last); }
    static __forceinline void Free(Elem98_s00bc_4730* p) { operator delete[](p); }
    static __forceinline Elem98_s00bc_4730* Copy(const Elem98_s00bc_4730* first, const Elem98_s00bc_4730* last, Elem98_s00bc_4730* dest) { return FUN_00bc42d0((Elem98_s00bc_4730*)first, (Elem98_s00bc_4730*)last, dest); }
    static __forceinline void* UninitializedCopy() { return (void*)FUN_00bc4370; }
};

// @ 0x00bc5070
__declspec(noinline) ElemVec* ElemVec::assign(const ElemVec& src)
{
    typedef EastlVectorAssign<Elem98_s00bc_4730, Calls_00bc5070> Vector;
    *(Vector*)this = (const Vector&)src;
    return this;
}

struct C_00926650 { int FUN_00926650(unsigned int, unsigned int); };
struct C_00bc4820 { __forceinline int FUN_00bc4820() { return (int)((Entry_s00bc_4730*)this)->init(); } };
// @ 0x00bc51c0
__declspec(noinline) Node* Reg_s00bc_4730::newNode()
{
    char* self = (char*)this;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int il2c_f1;
    t1003 = (int)((self));
    t1005 = (t1003 + (int)8);
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)(t1005) + 16) != (int)0) {
            il2c_f1 = 1;
            break;
        }
        t1006 = (t1005);
        t1007 = (int)((C_00926650*)(t1006))->FUN_00926650((unsigned int)((int)0), (unsigned int)((int)0));
    } while ((unsigned char)(t1007) != (unsigned char)0);
    if (il2c_f1 != 0) {
        t1010 = (*(int*)((char*)(t1005) + 16));
        t1007 = (*(int*)((char*)(t1010)));
        *(int*)((char*)(t1005) + 16) = (t1007);
    } else {
        t1010 = (int)(0);
    }
    t1011 = (t1010 + (int)8);
    if (t1011 != (int)0) {
        t1007 = (int)((C_00bc4820*)(t1011))->FUN_00bc4820();
    }
    *(int*)((char*)(t1010)) = (t1003);
    t1014 = (*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1010) + 4) = (t1014);
    t1015 = (*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1015)) = (t1010);
    *(int*)((char*)(t1003) + 4) = (t1010);
    return (Node*)(t1007);
}

// @ 0x00bc5210
void PropVecA::destroy()
{
    PropRecord* p = mpBegin;
    PropRecord* last = mpEnd;
    while (p < last) {
        p->destroy();
        p = (PropRecord*)((char*)p + 0x7b4);
    }
    freeBuf(mpBegin);
}

// @ 0x00bc5250
__declspec(noinline) Elem98_s00bc_4730* ElemVec::erase(Elem98_s00bc_4730* first, Elem98_s00bc_4730* last)
{
    if (first != last)
        FUN_00bc4060(last, mpEnd, first);
    mpEnd = mpEnd - (last - first);
    return first;
}

// Declarations the functions below use (from s00bc4730.cpp).
namespace port_00bc52a0 {
struct Creature;
}

namespace port_00bc52a0 {
struct ListNode {
    ListNode* mpNext;
    ListNode* mpPrev;
};
}

namespace port_00bc52a0 {
struct Group_s00bc_52a0 : ListNode {
    int        mnKey;               // +0x08
    int        mnData0c[502];
    int        mnEnabled;           // +0x7e4
    Creature** mpBegin;             // +0x7e8
    Creature** mpEnd;
};
}

namespace port_00bc52a0 {
static inline Creature** find(Creature** first, Creature** last, Creature* value)
{
    while (first != last && *first != value)
        ++first;
    return first;
}
}

namespace port_00bc52a0 {
struct GroupList {
    int      mnData00[7];
    ListNode mGroups;               // +0x1c
    void Update(int nKey);                                          // 0x00bc5040
    void Enable(int nKey, Creature* pCreature);
};
}

namespace port_00bc52a0 {
// @ 0x00bc52a0
void GroupList::Enable(int nKey, Creature* pCreature)
{
    for (ListNode* p = mGroups.mpNext; p != &mGroups; p = p->mpNext) {
        Group_s00bc_52a0* const pGroup = (Group_s00bc_52a0*)p;
        if (pGroup->mnKey == nKey) {
            if (find(pGroup->mpBegin, pGroup->mpEnd, pCreature) != pGroup->mpEnd) {
                ++pGroup->mnEnabled;
                Update(nKey);
            }
            return;
        }
    }
}
}

// @ 0x00bc5300
__declspec(noinline) void PropVecB::destroy()
{
    PropRecord* p = mpBegin;
    PropRecord* last = mpEnd;
    while (p < last) {
        p->destroy();
        p = (PropRecord*)((char*)p + 0x7b4);
    }
    freeBuf(mpBegin);
}

// @ 0x00bc5340
void ElemVec::resize(unsigned n)
{
    if (n > size()) {
        Elem98_s00bc_4730 tmp;
        tmp.mpBegin = tmp.mBuffer;
        tmp.mpEnd = tmp.mBuffer;
        tmp.mpCapacity = tmp.mBuffer + 8;
        tmp.mAllocator[2] = 0;
        insert(mpEnd, n - size(), &tmp);
        freeBuf(tmp.mpBegin);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

struct il2c_vc0_s00bc53f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00bc53f0 {
    virtual void s0(); virtual void s1();
};
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00bc53f0 {
    __forceinline void f_s00bc53f0() {
        int t1015;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            if ((int)*(int*)((char*)(t1015) - 4) != (int)0) {
                operator delete[]((void *)t1015);
            }
        }
    }
};
struct il2c_m2_00bc53f0 {
    __forceinline void f_s00bc53f0() {
        int t1019;
        t1019 = (int)(*(int*)((char*)this));
        if (t1019 != (int)0) {
            if ((int)*(int*)((char*)(t1019) - 4) != (int)0) {
                operator delete[]((void *)t1019);
            }
        }
    }
};
struct il2c_m3_00bc53f0 {
    __forceinline void f_s00bc53f0() {
        int t1023;
        t1023 = (int)(*(int*)((char*)this));
        if (t1023 != (int)0) {
            if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
                operator delete[]((void *)t1023);
            }
        }
    }
};
struct il2c_m4_00bc53f0 {
    __forceinline void f_s00bc53f0() {
        int t1035;
        t1035 = (int)(*(int*)((char*)this));
        if (t1035 != (int)0) {
            if ((int)*(int*)((char*)(t1035) - 4) != (int)0) {
                operator delete[]((void *)t1035);
            }
        }
    }
};
struct il2c_m5_00bc53f0 {
    __forceinline void f_s00bc53f0() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            ((il2c_vc0_s00bc53f0*)(t1009))->s1();
        }
    }
};
struct il2c_m6_00bc53f0 {
    __forceinline void f_s00bc53f0() {
        int t1029;
        t1029 = (int)(*(int*)((char*)this));
        if (t1029 != (int)0) {
            ((il2c_vc1_s00bc53f0*)(t1029))->s1();
        }
    }
};
// @ 0x00bc53f0
__declspec(noinline) void Reg_s00bc_4730::teardown()
{
    int t1002 = *(int*)(char*)this;
    if (t1002 != (int)this) {
        do {
            int t1006 = t1002;
            t1002 = *(int*)t1002;
            int t1007 = *(int*)((char*)t1006 + 2360);
            int t1008 = *(int*)((char*)t1006 + 2356);
            if ((unsigned int)t1008 < t1007) {
                do {
                    ((il2c_m5_00bc53f0*)t1008)->f_s00bc53f0();
                    t1008 = t1008 + 4;
                } while ((unsigned int)t1008 < t1007);
            }
            ((il2c_m1_00bc53f0*)((int)(t1006 + 2356)))->f_s00bc53f0();
            ((il2c_m2_00bc53f0*)((int)(t1006 + 2268)))->f_s00bc53f0();
            ((il2c_m3_00bc53f0*)((int)(t1006 + 2176)))->f_s00bc53f0();
            int t1027 = *(int*)((char*)t1006 + 2028);
            int t1028 = *(int*)((char*)t1006 + 2024);
            if ((unsigned int)t1028 < t1027) {
                do {
                    ((il2c_m6_00bc53f0*)t1028)->f_s00bc53f0();
                    t1028 = t1028 + 4;
                } while ((unsigned int)t1028 < t1027);
            }
            ((il2c_m4_00bc53f0*)((int)(t1006 + 2024)))->f_s00bc53f0();
            ((PropRecord*)(t1006 + 40))->destroy();
            *(int*)t1006 = (int)(((int)(*(int*)((char*)this + 24))));
            *(int*)((char*)this + 24) = t1006;
        } while (t1002 != (int)this);
    }
}

// Point an empty fixed_vector at its own buffer before assigning into it.
template <class T, int N>
static __forceinline void resetToBuffer(fixed_vector<T, N>& v)
{
    T* const buffer = v.mBuffer;
    v.mpEnd = v.mpBegin = buffer;
    v.mAllocator[2] = 0;
    v.mpCapacity = buffer + N;
}

static __forceinline void resetToBuffer(fixed_string32& v)
{
    char* const buffer = v.mBuffer;
    { char** pPool = &v.mpBuffer; *pPool = buffer; }  // through a pointer: retail stores this one first
    char* const capacity = buffer + 32;
    v.mpEnd = buffer;
    v.mpBegin = buffer;
    v.mpCapacity = capacity;
    *buffer = 0;
}

// @ 0x00bc54f0
PropRecord* PropRecord::copyFrom(const PropRecord& src)
{
    mValue0 = src.mValue0;
    mCount = src.mCount;

    resetToBuffer(mIndices);
    *(FloatVec*)&mIndices = *(const FloatVec*)&src.mIndices;

    resetToBuffer(mVec2A);
    *(vector<Pair8, 4>*)&mVec2A = *(const vector<Pair8, 4>*)&src.mVec2A;

    resetToBuffer(mAngles);
    *(FloatVec*)&mAngles = *(const FloatVec*)&src.mAngles;

    resetToBuffer(mFlags);
    ((ByteVec*)&mFlags)->assign(*(const ByteVec*)&src.mFlags);

    resetToBuffer(mVec3);
    *(KeyVec*)&mVec3 = *(const KeyVec*)&src.mVec3;

    resetToBuffer(mVec2B);
    *(vector<Pair8, 4>*)&mVec2B = *(const vector<Pair8, 4>*)&src.mVec2B;

    resetToBuffer(mLists);
    ((ElemVec*)&mLists)->assign(*(const ElemVec*)&src.mLists);

    resetToBuffer(mName);
    ((VecD*)&mName)->FUN_0045f430((int)src.mName.mpBegin, (int)src.mName.mpEnd);

    mF78C = src.mF78C;
    mF790 = src.mF790;
    mU794 = src.mU794;
    mU798 = src.mU798;
    mB79C = src.mB79C;
    mB79D = src.mB79D;
    mU7A0 = src.mU7A0;
    mU7A4 = src.mU7A4;
    mU7A8 = src.mU7A8;
    mBitMask = src.mBitMask;
    mFourCC = src.mFourCC;
    return this;
}

// @ 0x00bc5730
bool ReadPropRecord(uint32_t instance, uint32_t group, PropRecord_s00bc_5730* out)
{
    IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
    AutoRefCount<cPropertyList_s00bc_5730> list;
    if (pm->GetPropertyList(instance, group, &list.mpObject)) {
        string16 name;
        int count = 0;
        for (int i = 0; i < 12; ++i) {
            if (list.mpObject->HasProperty(0x04866690 + i))
                count = i + 1;
        }
        if (count > 0) {
            out->mValue0 = PropUInt32(list.mpObject, 0x048665c7, 0);
            if (GetPropertyAsString16(list.mpObject, 0x04ab07c9, name)) {
                string8 name8;
                out->mName = EA::ConvertToString8(&name8, name)->mpBegin;
            }

            out->mLists.resize(count);
            for (int k = 0; k < count; ++k) {
                Elem98_s00bc_5730& e = out->mLists[k];
                uint32_t* values = 0;
                int n = 0;
                if (GetPropertyAsUint32Array(list.mpObject, 0x04866690 + k, &n, &values)) {
                    e.resize(n);
                    for (int i = 0; i < n; ++i)
                        e[i].a = values[i];

                    int m = 0;
                    uint32_t* v1;
                    if (GetPropertyAsUint32Array(list.mpObject, 0x048666a0 + k, &m, &v1)) {
                        if (m > n)
                            m = n;
                        for (int i = 0; i < m; ++i)
                            e[i].b = v1[i];
                    }
                    for (int i = m; i < n; ++i)
                        e[i].b = 0;

                    m = 0;
                    uint32_t* v2;
                    if (GetPropertyAsUint32Array(list.mpObject, 0x048666b0 + k, &m, &v2)) {
                        if (m > n)
                            m = n;
                        for (int i = 0; i < m; ++i)
                            e[i].c = v2[i];
                    }
                    for (int i = m; i < n; ++i)
                        e[i].c = 0xffffffff;

                    uint32_t* v3;
                    if (GetPropertyAsUint32Array(list.mpObject, 0x048666c0 + k, &m, &v3)) {
                        if (m > n)
                            m = n;
                        for (int i = 0; i < m; ++i)
                            e[i].d = v3[i];
                    }
                    for (int i = m; i < n; ++i)
                        e[i].d = 0;
                }
            }

            int total;
            uint32_t* indices;
            if (GetPropertyAsUint32Array(list.mpObject, 0x04877bf5, &total, &indices)) {
                out->mCount = total;
                out->mIndices.insert(out->mIndices.begin(), indices, indices + total);
            } else {
                out->mCount = count;
                total = count;
                out->mIndices.resize_inline(count);
                for (int i = 0; i < total; ++i)
                    out->mIndices[i] = i;
            }

            int n;
            out->mVec2A.resize_inline(total);
            Vector2_s00bc_5730* vec2;
            if (GetPropertyAsVector2Array_006a0920(list.mpObject, 0x04879d5a, &n, &vec2)) {
                if (n > total)
                    n = total;
                int i;
                for (i = 0; i < n; ++i)
                    out->mVec2A[i] = vec2[i];
                for (; i < total; ++i) {
                    Vector2_s00bc_5730& v = out->mVec2A[i];
                    v.x = 0.0f;
                    v.y = 0.0f;
                }
            }

            out->mAngles.resize_inline(total);
            float* angles;
            if (SP::GetPropertyAsFloatArray((SP::cPropertyList const*)list.mpObject, 0x049a2146, &n, &angles)) {
                if (n > total)
                    n = total;
                int i;
                if (n > 0) {
                    const float kScale_a = kAngleScale;
                    const float kInv360 = 0.0027777778f;
                    for (i = 0; i < n; ++i)
                        out->mAngles[i] = angles[i] * kScale_a * kInv360;
                } else {
                    i = 0;
                }
                for (; i < total; ++i)
                    out->mAngles[i] = 0.0f;
            }

            out->mFlags.resize_inline(total);
            bool* flags;
            int i = 0;
            if (FUN_006a0760(list.mpObject, 0x0611b46c, &n, &flags)) {
                if (n > total)
                    n = total;
                for (; i < n; ++i)
                    out->mFlags[i] = flags[i];
            }
            for (; i < total; ++i)
                out->mFlags[i] = false;

            { Property_s00bc_5730* p; if (list.mpObject && list.mpObject->GetProperty(0x048a40a6, &p) && p->mType == 13) out->mF78C = PropData<float>(p); else out->mF78C = 0.0f; }
            { Property_s00bc_5730* p; if (list.mpObject && list.mpObject->GetProperty(0x048a40a7, &p) && p->mType == 13) out->mF790 = PropData<float>(p); else out->mF790 = 100.0f; }
            { Property_s00bc_5730* p; if (list.mpObject && list.mpObject->GetProperty(0x049a3514, &p) && p->mType == 10) out->mU794 = PropData<uint32_t>(p); else out->mU794 = 0; }
            { Property_s00bc_5730* p; if (list.mpObject && list.mpObject->GetProperty(0x04f38120, &p) && p->mType == 10) out->mU798 = PropData<uint32_t>(p); else out->mU798 = 0; }
            { Property_s00bc_5730* p; if (list.mpObject && list.mpObject->GetProperty(0x04f38139, &p) && p->mType == 10) out->mU7A0 = PropData<uint32_t>(p); else out->mU7A0 = 0; }
            { Property_s00bc_5730* p; if (list.mpObject && list.mpObject->GetProperty(0x05107c07, &p) && p->mType == 1) out->mB79C = PropData<bool>(p); else out->mB79C = false; }
            { Property_s00bc_5730* p; if (list.mpObject && list.mpObject->GetProperty(0x0564cc3e, &p) && p->mType == 10) out->mU7A4 = PropData<uint32_t>(p); else out->mU7A4 = 0xffffffff; }
            { Property_s00bc_5730* p; if (list.mpObject && list.mpObject->GetProperty(0x0564e207, &p) && p->mType == 10) out->mU7A8 = PropData<uint32_t>(p); else out->mU7A8 = 0; }
            { Property_s00bc_5730* p; if (list.mpObject && list.mpObject->GetProperty(0x05b05121, &p) && p->mType == 1) out->mB79D = PropData<bool>(p); else out->mB79D = false; }

            out->mFourCC = 0;
            string16 code;
            if (GetPropertyAsString16(list.mpObject, 0x057fb0b6, code)) {
                string8 code8;
                EA::ConvertToString8(&code8, code);
                char buf[256];
                strcpy(buf, code8.c_str());
                out->mFourCC = ((((uint32_t)(uint8_t)buf[3] << 8 | (uint8_t)buf[2]) << 8 |
                                 (uint8_t)buf[1]) << 8) | (uint8_t)buf[0];
            }

            out->mBitMask = 0;
            int nBits = 0;
            uint32_t* bits = 0;
            if (GetPropertyAsUint32Array(list.mpObject, 0x056cd5ea, &nBits, &bits)) {
                for (int b = 0; b < nBits; ++b)
                    out->mBitMask |= 1 << bits[b];
            }

            int nPos;
            cSPVector3* pos;
            if (GetPropertyAsVector3Array(list.mpObject, 0x0508d625, &nPos, &pos)) {
                out->mVec3.clear();
                out->mVec3.insert(out->mVec3.begin(), pos, pos + nPos);
                out->mVec2B.resize_inline(nPos);
                int nUV;
                Vector2_s00bc_5730* uv;
                if (GetPropertyAsVector2Array_006a0920(list.mpObject, 0x0508d626, &nUV, &uv)) {
                    if (nUV > nPos)
                        nUV = nPos;
                    int j;
                    for (j = 0; j < nUV; ++j)
                        out->mVec2B[j] = uv[j];
                    // The original's zero-fill writes into mVec2A (+0x40), not mVec2B.
                    for (; j < nPos; ++j) {
                        Vector2_s00bc_5730& v = out->mVec2A[j];
                        v.x = 0.0f;
                        v.y = 0.0f;
                    }
                }
            }
            return true;
        }
    }
    return false;
}

// @ 0x00bc6360
Sub& Sub::Assign(const Sub& src)
{
    f00 = src.f00;
    f04 = src.f04;
    v08 = src.v08;
    v40 = src.v40;
    v158 = src.v158;
    v1f0.assign(src.v1f0);
    v228 = src.v228;
    v258 = src.v258;
    v280.CopyFrom(src.v280);
    VecD* s = (VecD*)&src.v758;
    VecD* dst = &v758;
    if (dst != s) {
        if (dst->b != dst->e) {
            *dst->b = 0;
            dst->e = dst->b;
        }
        dst->assign(s->b, s->e);
    }
    f78c = src.f78c;
    f790 = src.f790;
    d794 = src.d794;
    d798 = src.d798;
    b79c = src.b79c;
    b79d = src.b79d;
    d7a0 = src.d7a0;
    d7a4 = src.d7a4;
    d7a8 = src.d7a8;
    d7ac = src.d7ac;
    d7b0 = src.d7b0;
    return *this;
}

// @ 0x00bc64a0
int SimClass::CreateEntry(int a, int b, const V3_s00bc_6360* pa, const V3_s00bc_6360* pb)
{
    list.Init();
    EntryB* e = (EntryB*)((char*)list.prev + 8);
    e->key = (int)count;
    count++;
    ReadPropRecord((uint32_t)a, (uint32_t)b, (PropRecord_s00bc_5730*)&e->sub);
    e->f1c = 0.0f;
    const int anim = (int)e->sub.f04;
    e->busy = anim;
    e->anim.Assign(anim, 0);
    e->a = *pa;
    e->b = *pb;
    e->b7d4 = 0;
    e->disabled = 0;
    e->state = 0;
    return e->key;
}

// @ 0x00bc65f0
int SimClass::CreateEntryCopy(const Sub* src, const V3_s00bc_6360* pa, const V3_s00bc_6360* pb)
{
    list.Init();
    EntryB* e = (EntryB*)((char*)list.prev + 8);
    e->key = (int)count;
    count++;
    e->sub.Assign(*src);
    e->f1c = 0.0f;
    const int anim = (int)src->f04;
    e->busy = anim;
    e->anim.Assign(anim, 0);
    e->a = *pa;
    e->b = *pb;
    e->b7d4 = 0;
    e->disabled = 0;
    e->state = 0;
    return e->key;
}

// @ 0x00bc6690
void __thiscall Reg_s00bc_6360::Update(int, int)
{
    for (Node_s00bc_6360* node = begin(); node != end(); node = node->next) {
        Entry_s00bc_6360* const e = &node->e;
        if (e->busy != 0 || e->disabled != 0)
            continue;
        const int n = e->creatures.size();
        if (e->state != 2) {
            if (!e->b7d4) {
                e->b7d4 = 1;
                for (int i = 0; i < n; ++i) {
                    CCM* const c = e->creatures[i];
                    if (!c->loco.IsNearGoal()) {
                        e->b7d4 = 0;
                        break;
                    }
                }
            }
            if (!e->b7d4)
                continue;
            do {
                switch (e->state) {
                case 1: {
                    bool pending = false;
                    for (int i = 0; i < n; ++i) {
                        Elem98_s00bc_6360& list = e->lists[e->indices[i]];
                        CCM* const c = e->creatures[i];
                        if (c && c->GetTypeId() == 0x18eb4b7) {
                            if (list.front().c != -1 && list.front().d == 0xb)
                                pending |= !c->f00c25480(list.front().c, 0);
                        }
                    }
                    if (!pending)
                        e->state = 2;
                    continue;
                }
                case 0: {
                    e->state = 2;
                    for (int i = 0; i < n; ++i) {
                        Elem98_s00bc_6360& list = e->lists[e->indices[i]];
                        CCM* const c = e->creatures[i];
                        if (c && c->GetTypeId() == 0x18eb4b7) {
                            if (list.front().c != -1) {
                                if (list.front().d == 0xb) {
                                    e->state = 1;
                                    c->f00c25480(list.front().c, 0);
                                } else {
                                    const int part = ((cSPCreatureBase_s00c1_7350*)c)->GetBodyPartIndex(list.front().d, 0);
                                    c->SetCurrentToolEffect(list.front().c, part);
                                }
                            }
                        }
                    }
                    break;
                }
                default:
                    break;
                }
                _ReadWriteBarrier();
            } while (0);
            if (e->state != 2)
                continue;
            // the sequence just started: interrupt, play the sound, spawn the effects
            for (int i = 0; i < n; ++i) {
                Elem98_s00bc_6360& list = e->lists[e->indices[i]];
                CCM* const c = e->creatures[i];
                ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(list.front().a, -1, 0);
                ((CCM_s00c0_ddb0*)c)->e640(e->f7d0);
            }
            if (!e->name.empty())
                ((cSPCreatureBase_s00c1_d640*)e->creatures.front())->StartIndependentSound(e->name.mpBegin, (Vec3f const*)&e->a, (UIntVec*)&e->soundIds);
            if (!e->fxDescs.empty()) {
                const int count = (int)(e->fxDescs.mpEnd - e->fxDescs.mpBegin);
                e->fx.resize(count);
                for (int i = 0; i < count; ++i) {
                    if (GetEffectsManager()->CreateEffect(e->fxDescs[i].id, 0, Reset_s00bc_6360(e->fx[i]))) {
                        V3_s00bc_6360 position;
                        ((BuildOffsetFn_s00bc_6360)&FUN_00bc3c20)(this, &position, e, &e->fxPos[i], e->creatures[0]->loco.GetScale());
                        Transform transform;
                        Transform& t1 = transform;
                        V3_s00bc_6360& t2 = position;
                        t1.SetOffset(t2);
                        rw::math::fpu::QuaternionTemplate<float, 0> orientation;
                        Mat3 rotation;
                        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation,
                            *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2(&orientation, (const Vec3*)&position, (const Vec3*)&e->b));
                        Mat3& t3 = rotation;
                        transform.SetRotation(t3);
                        e->fx[i]->SetTransform(&transform);
                        e->fx[i]->Start(0);
                    }
                }
            }
        } else {
            bool finished = true;
            for (int i = 0; i < n; ++i) {
                CCM* const c = e->creatures[i];
                Elem98_s00bc_6360& list = e->lists[e->indices[i]];
                int current = e->animIdx[i];
                if (current < (int)(list.mpEnd - list.mpBegin)) {
                    finished = false;
                    const int duration = list[current].b;
                    const bool done = duration > 0 ? (int)c->e370() >= duration : c->AnimationFinished(0);
                    if (done) {
                        e->animIdx[i] = ++current;
                        if (current < (int)(list.mpEnd - list.mpBegin)) {
                            ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(list[current].a, -1, 0);
                            if (c && c->GetTypeId() == 0x18eb4b7) {
                                if (list.front().c != -1) {
                                    const int part = list[current].d == 0xb ? -1 : ((cSPCreatureBase_s00c1_7350*)c)->GetBodyPartIndex(list[current].d, 0);
                                    c->SetCurrentToolEffect(list[current].c, part);
                                }
                            }
                        }
                    }
                }
            }
            if (finished) {
                const int key = e->key;
                for (Node_s00bc_6360* other = begin(); other != end(); other = other->next) {
                    Entry_s00bc_6360* const entry = &other->e;
                    if (entry->key == key) {
                        ((Reg_s00bc_4730*)this)->resetEntry((Entry_s00bc_4730*)entry);
                        break;
                    }
                }
            }
        }
    }
    // reap the disabled entries
    for (Node_s00bc_6360* node = begin(); node != end(); node = node->next) {
        if (node->e.disabled) {
            Node_s00bc_6360* const following = node->next;
            Node_s00bc_6360* const dead = following->prev;
            dead->prev->next = dead->next;
            dead->next->prev = dead->prev;
            {
                CountedRef_s00a72db0** const last = dead->e.fx.mpEnd;
                for (CountedRef_s00a72db0** p = dead->e.fx.mpBegin; p < last; ++p)
                    if (*p)
                        (*p)->Release();
            }
            freeBuf(dead->e.fx.mpBegin);
            freeBuf(dead->e.soundIds);
            freeBuf(dead->e.animIdx.mpBegin);
            {
                CCM** const last = dead->e.creatures.mpEnd;
                for (CCM** p = dead->e.creatures.mpBegin; p < last; ++p)
                    if (*p)
                        (*p)->Release();
            }
            freeBuf(dead->e.creatures.mpBegin);
            ((PropRecord*)((char*)dead + 0x28))->destroy();
            dead->next = freeList;
            freeList = dead;
            node = following;
        }
    }
}

extern "C" const char kEastlAllocFile[];  // the EASTL allocator.h path

// @ 0x00bc6e20
SubVec::SubVec(const SubVec& src)
{
    struct Iter { const Sub* p; Iter(const Sub* ptr) : p(ptr) {} };
    struct Tag {};
    typedef void (__cdecl* UninitializedCopyFn)(Sub**, Iter, Iter, Iter, Tag);
    const int n = src.e - src.b;
    Sub* p = n ? (Sub*)operator new[](n * sizeof(Sub), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
    b = p;
    e = p;
    c = p + n;
    Tag tag;
    Sub* end;
    ((UninitializedCopyFn)FUN_00bc56b0)(&end, Iter(src.b), Iter(src.e), Iter(p), tag);
    e = end;
}

// @ 0x00bc6eb0
void HashMap::ClearBuckets(void** bucketArray, uint32_t n)
{
    uint32_t i = 0;
    while (i < n) {
        HashNode2* node = (HashNode2*)bucketArray[i];
        while (node) {
            HashNode2* cur = node;
            node = cur->next;
            Sub* end = cur->end;
            Sub* p = cur->begin;
            while (p < end) {
                SubDtor(p);
                ++p;
            }
            freeBuf(cur->begin);
            operator delete[](cur);
        }
        bucketArray[i] = 0;
        ++i;
    }
}

// @ 0x00bc6f70
void SimClass::ClearMap()
{
    HashMap* m = &map;
    m->ClearBuckets((void**)m->buckets, m->bucketCount);
    m->size = 0;
}

// @ 0x00bc7080
void SimClass::Destroy()
{
    HashMap* m = &map;
    vtbl0 = (uint32_t)g_1466898;
    vtbl1 = (uint32_t)g_1466890;
    m->ClearBuckets((void**)m->buckets, m->bucketCount);
    m->size = 0;
    if (m->bucketCount > 1)
        operator delete[](m->buckets);
    ListHead* l = &list;
    DestroyList(l);
    CommitAlloc(&l->alloc);
    BaseDtor();
}

// @ 0x00bc7110
Sub* SubVec::Erase(Sub* first, Sub* last)
{
    Sub* end = e;
    Sub* newEnd = FUN_00bc6570(last, end, first);
    Sub* oldEnd = e;
    for (Sub* p = newEnd; p < oldEnd; ++p)
        SubDtor(p);
    e -= last - first;
    return first;
}

// @ 0x00bc7170
void SubVec::Insert(Sub* pos, uint32_t n, const Sub& value)
{
    uint32_t freeN = (uint32_t)(c - e);
    if (n > freeN) {
        uint32_t oldN = (uint32_t)(e - b);
        uint32_t newCap = oldN + oldN;
        if (newCap == 0)
            newCap = 1;
        uint32_t need = oldN + n;
        if (newCap < need)
            newCap = need;
        Sub* nb;
        if (newCap == 0)
            nb = 0;
        else
            nb = (Sub*)operator new[](newCap * 0x7b4, kSimulator, 0, 0, (char const*)kAllocFile, 0xd1);
        Sub* mid = CopyRange2(b, pos, nb);
        FUN_00bc48c0(b, pos, nb);
        FillCopy(mid, n, value);
        Sub* mid2 = mid + n;
        Sub* end2 = CopyRange2(pos, e, mid2);
        FUN_00bc48c0(pos, e, mid2);
        if (b && ((int*)b)[-1] != 0)
            operator delete[]((void*)b);
        b = nb;
        e = end2;
        c = nb + newCap;
        return;
    }
    if (n == 0)
        return;
    Sub tmp(value);
    Sub* oldEnd = e;
    uint32_t tailN = (uint32_t)(oldEnd - pos);
    if (n < tailN) {
        Sub* srcFirst = oldEnd - n;
        Sub* outEnd = oldEnd;
        FUN_00bc56b0(&outEnd, srcFirst, oldEnd, oldEnd, this);
        e += n;
        FUN_00bc65b0(pos, srcFirst, oldEnd);
        Sub* fillEnd = pos + n;
        FUN_00bc6f40(pos, fillEnd, &tmp);
    } else {
        FillCopy(oldEnd, n - tailN, tmp);
        e += n - tailN;
        Sub* outEnd = e;
        FUN_00bc56b0(&outEnd, pos, oldEnd, e, this);
        e += tailN;
        FUN_00bc6f40(pos, oldEnd, &tmp);
    }
    SubDtor(&tmp);
}


struct SimListAlloc : public FixedAlloc_s00bc_6360 {
    __forceinline SimListAlloc(uint32_t size, uint32_t align, uint32_t blocks)
        : FixedAlloc_s00bc_6360(size, align, blocks, 0, 0xffffffff, (void*)FUN_006abeb0, (void*)&f_47410, "Simulator/list") {}
    __forceinline ~SimListAlloc() { Commit(); }
};
struct SimList {
    void* next;
    void* prev;
    FixedState alloc;
    __forceinline SimList(const FixedAlloc_s00bc_6360& a) : alloc(a.st) { next = this; prev = this; }
};
struct SimRehashPolicy {
    float loadF;
    float growF;
    uint32_t nextResize;
    __forceinline SimRehashPolicy() : loadF(1.0f), growF(2.0f), nextResize(0) {}
};
struct SimTable {
    void** buckets;
    uint32_t bucketCount;
    uint32_t size;
    SimRehashPolicy policy;
    __forceinline void Reset() { bucketCount = 1; buckets = (void**)eastl::gpEmptyBucketArray; size = 0; policy.nextResize = 0; }
    __forceinline SimTable(uint32_t n) : bucketCount(0), size(0), policy() { if (n < 2) Reset(); }
};

// @ 0x00bc7380
SimClass::SimClass()
{
    BaseCtor();
    vtbl0 = (uint32_t)g_1466898;
    vtbl1 = (uint32_t)g_1466890;
    ((SimList*)&list)->SimList::SimList(SimListAlloc(0x95c, 4, 0x20));
    count = 0;
    ((SimTable*)((char*)this + 0x4c))->SimTable::SimTable(0);
}

// @ 0x00bc7440
SubVec* HashMap::FindOrAdd(uint32_t* key)
{
    int k = (int)key;
    struct { int node; char pad0[8]; int vec[5]; int key; int copy[5]; } frame;
    int self = (int)this;
    Find((MapIter*)&frame.node, (uint32_t*)k);
    int count = *(int*)(self + 8);
    int table = *(int*)(self + 4);
    int node = frame.node;
    if (node == *(int*)(table + count * 4)) {
        int value = *(int*)k;
        int zero = 0;
        frame.vec[0] = zero;
        frame.vec[1] = zero;
        frame.vec[2] = zero;
        frame.key = value;
        ((SubVec*)frame.copy)->SubVec::SubVec(*(const SubVec*)frame.vec);
        *(unsigned char*)&key = (unsigned char)zero;
        int flag = (int)key;
        Insert((MapIter*)&frame.node, (const MapValue*)&frame.key, flag);
        DestroyVecA((SubVec*)&frame.key);
        ((PropVecA*)frame.vec)->destroy();
        node = frame.node;
    }
    return (SubVec*)(node + 4);
}

struct C_00bc4630 { int FUN_00bc4630(); };
// @ 0x00bc74d0
void WE::FUN_00bc74d0(uint count)
{
    char* self = (char*)this;
    int a4 = (int)count;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1017;
    int t1016;
    int t1018;
    int v_l1972[493];
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1045;
    int t1046;
    int t1047;
    t1004 = (int)((self));
    t1005 = (*(int*)((char*)(t1004) + 4));
    t1006 = (*(int*)((char*)(t1004)));
    t1007 = (t1005);
    t1008 = (t1007 - t1006);
    t1017 = (t1008 / (int)1972);
    t1016 = (int)((a4));
    if ((unsigned int)(t1016) > (unsigned int)(t1017)) {
        t1018 = (int)(&v_l1972);
        t1021 = (int)((C_00bc4630*)(t1018))->FUN_00bc4630();
        t1022 = (*(int*)((char*)(t1004) + 4));
        t1023 = (t1022);
        t1024 = (int)(t1023 - (int)*(int*)((char*)(t1004)));
        t1031 = (t1024 / (int)1972);
        t1032 = (t1016 - t1031);
        t1033 = (t1004);
        ((SubVec*)(t1033))->Insert((Sub*)(t1022), (uint32_t)(t1032), *(const Sub*)(t1021));
        t1037 = (int)(&v_l1972);
        ((PropRecord*)(t1037))->destroy();
        return;
    }
    t1045 = (t1016 * (int)1972);
    t1046 = (t1045 + t1006);
    t1047 = (t1004);
    ((SubVec*)(t1047))->Erase((Sub*)(t1046), (Sub*)(t1005));
    return;
}

// @ 0x00bc7570
void __cdecl FUN_00bc7570(int propId, WE* self)
{    PropMgr_s00bc_74d0* pm = (PropMgr_s00bc_74d0*)SP::PropertyManager();
    struct LocalIntVec : IntVec {
        int alloc[2];
    } list;
    list.begin = 0;
    list.end = 0;
    list.cap = 0;
    pm->GetVector(propId, &list);
    int count = (int)(list.end - list.begin);
    self->FUN_00bc74d0(count);
    if (0 < count) {
        for (int i = 0; i < count; ++i)
            ReadPropRecord((uint32_t)list.begin[i], (uint32_t)propId, (PropRecord_s00bc_5730*)(int)((char*)self->begin + i * 0x7b4));
    }
    if (list.begin != 0 && list.begin[-1] != 0)
        operator delete[](list.begin);
}

struct FactoryMapIterator {
    int mpNode;
    int mpBucket;
    FactoryMapIterator() {}
};
struct FactoryMap { FactoryMapIterator find(const unsigned int& key); };   // 0x00aea1b0
// @ 0x00bc7610
WE* WEMap::FUN_00bc7610(unsigned key, char create)
{
    int t1002 = (int)this + 72;
    FactoryMapIterator it = ((FactoryMap*)t1002)->find(key);
    if (create == 0) {
        int t1011 = it.mpNode;
        if (t1011 != *(int*)((char*)(((int)(*(int*)((char*)t1002 + 4)))) + (((int)(*(int*)((char*)t1002 + 8))))*4)) {
            return (WE*)(t1011 + 4);
        }
    }
    int t1016 = (int)((HashMap*)t1002)->FindOrAdd(&key);
    ((SubVec*)t1016)->Erase((Sub *)(((int)(*(int*)t1016))), (Sub *)(((int)(*(int*)((char*)t1016 + 4)))));
    ((void(__cdecl*)(...))&FUN_00bc7570)(key, t1016);
    return (WE*)t1016;
}

// @ 0x00bc7680
int WE::FUN_00bc7680(int index)
{
    Rec_s00bc_74d0* rec = begin + index;
    _ReadWriteBarrier();
    unsigned flagBits = rec->flags;
    if (!(bool)((flagBits >> 0x1e) & 1)) {
        do {
            rec = rec + 1;
            flagBits = rec->flags;
            index = index + 1;
            if (flagBits & 1) {
                if (!(bool)((flagBits >> 0x1f) & 1)) {
                    return index;
                }
            } else {
                if (!(bool)((flagBits >> 0x1f) & 1)) {
                    return index;
                }
            }
        } while (!(bool)((flagBits >> 0x1e) & 1));
    }
    return 0x3fffffff;
}

struct Int4 { int a, b, c, d; };
// replace a counted reference: add the new one, store it, release the old one
static inline void AssignRef(RefObj*& dst, RefObj* src)
{
    RefObj* old = dst;
    if (src != old) {
        if (src) src->Add();
        dst = src;
        if (old) old->Release();
    }
}

// @ 0x00bc76d0
Rec_s00bc_74d0* Rec_s00bc_74d0::FUN_00bc76d0(Rec_s00bc_74d0* src)
{
    flags = src->flags;
    f04 = src->f04;
    f08 = src->f08;
    f0c = src->f0c;
    f10 = src->f10;
    f14 = src->f14;
    f18 = src->f18;
    f1c = src->f1c;
    AssignRef(p20, src->p20);
    AssignRef(p24, src->p24);
    *(Int4*)&f28 = *(const Int4*)&src->f28;
    return this;
}

// @ 0x00bc7780
int __cdecl FUN_00bc7780(Rec_s00bc_74d0* first, Rec_s00bc_74d0* last, int dest)
{    if (first != last) {
        char* p = (char*)first + 0x24;
        do {
            if (!(bool)((first->flags >> 31) & 1)) {
                void* second = *(void**)(p + 4);
                if (second != 0) ((RefObj*)second)->Release();
                void* firstRef = *(void**)p;
                if (firstRef != 0) ((RefObj*)firstRef)->Release();
            }
            first = (Rec_s00bc_74d0*)((char*)first + 0x3c);
            p += 0x3c;
            dest = dest + 0x3c;
        } while (first != last);
    }
    return dest;
}

struct il2c_vc0_00bc77e0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_00bc77e0 {
    virtual void s0();
    virtual void s1();
};

// @ 0x00bc77e0
int WE::FUN_00bc77e0(int a4)
{
    char* self = (char*)this;
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1;
    int t1010;
    int t1011;
    int t1017;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    t1001 = (int)((a4));
    t1003 = (t1001);
    t1005 = (int)((self));
    t1006 = (*(int*)((char*)(t1005)));
    t1007 = (int)(t1003 << (int)4);
    t1008 = (t1007 - t1001);
    t1 = (int)(t1008 << (int)2);
    t1010 = (t1006 + t1);
    t1011 = (*(int*)((char*)(t1010) + 40));
    if (t1011 != (int)0) {
        ((il2c_vc0_00bc77e0*)(t1011))->s1();
    }
    t1017 = (*(int*)((char*)(t1010) + 36));
    if (t1017 != (int)0) {
        ((il2c_vc1_00bc77e0*)(t1017))->s1();
    }
    t1023 = (*(int*)((char*)(t1005) + 24));
    t1024 = (*(int*)((char*)(t1010)));
    t1025 = (int)(t1024 & (int)(-1073741824));
    t1026 = (int)(t1023 & (int)1073741823);
    t1027 = (int)(t1025 | t1026);
    t1028 = (int)(t1027 | (int)(-2147483648));
    *(int*)((char*)(t1010)) = (t1028);
    *(int*)((char*)(t1005) + 24) = (t1001);
    if ((int)*(int*)((char*)(t1005) + 20) == t1001) {
        t1029 = (t1005);
        t1026 = (int)((WE*)(t1029))->FUN_00bc7680((t1001));
        *(int*)((char*)(t1005) + 20) = (t1026);
    }
    return (t1026);
}

// @ 0x00bc7850
Rec_s00bc_74d0* Rec_s00bc_74d0::FUN_00bc7850(Rec_s00bc_74d0* src)
{    flags = src->flags;
    f04 = src->f04;
    f08 = src->f08;
    f0c = src->f0c;
    f10 = src->f10;
    *(float*)&f14 = *(float*)&src->f14;
    *(float*)&f18 = *(float*)&src->f18;
    *(float*)&f1c = *(float*)&src->f1c;
    p20 = src->p20;
    if (p20 != 0) p20->Add();
    p24 = src->p24;
    if (p24 != 0) p24->Add();
    *(Int4*)&f28 = *(const Int4*)&src->f28;
    return this;}

// @ 0x00bc78d0
void __stdcall FUN_00bc78d0(Rec_s00bc_74d0* first, Rec_s00bc_74d0* last)
{    if (first < last) {
        char* p = (char*)first + 0x24;
        do {
            if (!(bool)((first->flags >> 31) & 1)) {
                void* second = *(void**)(p + 4);
                if (second != 0) ((RefObj*)second)->Release();
                void* firstRef = *(void**)p;
                if (firstRef != 0) ((RefObj*)firstRef)->Release();
            }
            first = (Rec_s00bc_74d0*)((char*)first + 0x3c);
            p += 0x3c;
        } while (first < last);
    }}

// @ 0x00bc7920
Rec_s00bc_74d0* Rec_s00bc_74d0::FUN_00bc7920(Rec_s00bc_74d0* src)
{
    if (src->IsEmpty() && !IsEmpty()) {
        if (p24)
            p24->Release();
        if (p28)
            p28->Release();
    }
    else if (!src->IsEmpty()) {
        if (IsEmpty()) {
            ((Rec_s00bc_74d0*)((char*)this + 4))->FUN_00bc7850((Rec_s00bc_74d0*)((char*)src + 4));
        }
        else {
            ((Rec_s00bc_74d0*)((char*)this + 4))->FUN_00bc76d0((Rec_s00bc_74d0*)((char*)src + 4));
        }
    }
    *(unsigned*)this = *(const unsigned*)&src->flags;
    return this;
}

// @ 0x00bc79a0
Rec_s00bc_74d0* __cdecl FUN_00bc79a0(Rec_s00bc_74d0* first, Rec_s00bc_74d0* last, Rec_s00bc_74d0* dest)
{    while (first != last) {
        if (dest != 0) {
            dest->flags = first->flags;
            if (!(bool)((first->flags >> 31) & 1) && dest != (Rec_s00bc_74d0*)0xfffffffc) {
                ((Rec_s00bc_74d0*)((char*)dest + 4))->FUN_00bc7850((Rec_s00bc_74d0*)((char*)first + 4));
            }
        }
        first = (Rec_s00bc_74d0*)((char*)first + 0x3c);
        dest = (Rec_s00bc_74d0*)((char*)dest + 0x3c);
    }
    return dest;
}

// @ 0x00bc7a70
void** WE::FUN_00bc7a70(void** pNext, Rec_s00bc_74d0* at)
{
    FUN_00bc77e0(((char*)at - (char*)begin) / 0x3c);
    Rec_s00bc_74d0* p = *(Rec_s00bc_74d0* volatile*)&at;
    do {
        Rec_s00bc_74d0* old = p;
        p = (Rec_s00bc_74d0*)((char*)p + 0x3c);
        *(Rec_s00bc_74d0* volatile*)&at = p;
        _ReadWriteBarrier();
        if ((bool)((old->flags >> 0x1e) & 1)) break;
    } while ((bool)((p->flags >> 0x1f) & 1));
    *pNext = p;
    return pNext;
}

// @ 0x00bc7ac0
void WERef::FUN_00bc7ac0(unsigned delta)
{
    if (delta > 0) {
        float step = (float)delta * 0.001f;
        Rec_s00bc_74d0* at;
        if ((unsigned)mEvents->freeI < 0x3fffffff)
            at = mEvents->begin + mEvents->freeI;
        else
            at = mEvents->end;
        Rec_s00bc_74d0* last = mEvents->end;
        while (last != at) {
            if (at->f10 < 0.0f) {
                mEvents->grid.Remove(at->f08);
                Rec_s00bc_74d0* next;
                at = *(Rec_s00bc_74d0**)mEvents->FUN_00bc7a70((void**)&next, at);
            }
            else {
                at->f10 -= step;
                unsigned flags;
                do {
                    Rec_s00bc_74d0* cur = at;
                    flags = cur->flags;
                    at = cur + 1;
                } while (!(bool)((flags >> 0x1e) & 1) && (bool)((at->flags >> 0x1f) & 1));
            }
        }
    }
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00bc7b70
void WE::FUN_00bc7b70(uint newCap)
{
    int t1024;
    int t1004 = (int)this;
    if ((unsigned int)newCap > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) / 60)) {
        if ((int)newCap != 0) {
            int t1018 = ((int)newCap * 16) - (int)newCap;
            int t1019 = t1018 + t1018;
            int t1020 = t1019 + t1019;
            t1024 = (int)operator new[]((unsigned int)t1020, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
        } else {
            t1024 = 0;
        }
        int t1027 = *(int*)((char*)t1004 + 4);
        int t1031 = *(int*)t1004;
        ((void(__cdecl*)(...))&FUN_00bc79a0)(t1031, t1027, t1024);
        ((void(__cdecl*)(...))&FUN_00bc7780)(t1031, t1027, t1024);
        int t1035 = *(int*)t1004;
        if (t1035 != 0) {
            operator delete[]((void *)t1035);
        }
        int t1049 = (*(int*)((char*)t1004 + 4) - *(int*)t1004) / 60;
        *(int*)t1004 = t1024;
        *(int*)((char*)t1004 + 4) = (t1024 + (((t1049 * 16) - t1049) * 4));
        *(int*)((char*)t1004 + 8) = (t1024 + ((((int)newCap * 16) - (int)newCap) * 4));
    }
}

// @ 0x00bc7c40
// erase(first, last): move the tail down over the range, destroy what is left past the new end
int WE::FUN_00bc7c40(int first, int last)
{
    Rec_s00bc_74d0* newEnd = (Rec_s00bc_74d0*)FUN_00bc79f0((Rec_s00bc_74d0*)last, (Rec_s00bc_74d0*)end, (Rec_s00bc_74d0*)first);
    DestroyRange(newEnd, end);
    end -= (last - first) / (int)sizeof(Rec_s00bc_74d0);
    return first;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00bc7ca0 {
    __forceinline void f_s00bc7ca0(int t1004) {
        int t1013;
        if ((int)this != (int)0) {
            t1013 = (int)(t1004 + (int)(-56));
            ((Rec_s00bc_74d0*)((int)this))->FUN_00bc7850((Rec_s00bc_74d0 *)t1013);
        }
    }
};
struct il2c_m2_00bc7ca0 {
    __forceinline void f_s00bc7ca0(int a8) {
        int t1065;
        if ((int)this != (int)0) {
            t1065 = (int)((int)(a8) + (int)4);
            ((Rec_s00bc_74d0*)((int)this))->FUN_00bc7850((Rec_s00bc_74d0 *)t1065);
        }
    }
};
struct il2c_m3_00bc7ca0 {
    __forceinline void f_s00bc7ca0() {
        int t1077;
        t1077 = (int)(*(int*)((char*)this));
        if (t1077 != (int)0) {
            operator delete[]((void *)t1077);
        }
    }
};
// @ 0x00bc7ca0
void WE::FUN_00bc7ca0(Rec_s00bc_74d0* param_2, int* param_3)
{
    int t1084, t1083;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)param_3;
        if ((unsigned int)param_3 >= (unsigned int)param_2) {
            if ((unsigned int)param_3 < t1004) {
                t1008 = (int)param_3 + 60;
            }
        }
        if (t1004 != 0) {
            char* il2c_t0 = (char*)t1004 - 60;
            char* op1 = il2c_t0;
            *(int*)t1004 = (int)(((int)(*(int*)op1)));
            if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)il2c_t0))) >> 31) & (unsigned char)1) == (unsigned char)0) {
                ((il2c_m1_00bc7ca0*)((int)(t1004 + 4)))->f_s00bc7ca0(t1004);
            }
        }
        int t1017 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00bc7a30)(param_2, (unsigned int)(t1017 + (-60)), t1017);
        ((Rec_s00bc_74d0*)param_2)->FUN_00bc7920((Rec_s00bc_74d0 *)t1008);
        *(int*)((char*)t1003 + 4) += 60;
        return;
    }
    int t1038 = (t1004 - *(int*)t1003) / 60;
    if (t1038 != 0) {
        t1084 = t1038 + t1038;
    } else {
        t1084 = 1;
    }
    if (t1084 != 0) {
        int t1042 = (t1084 * 16) - t1084;
        int t1043 = t1042 + t1042;
        int t1044 = t1043 + t1043;
        t1083 = (int)operator new[]((unsigned int)t1044, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1083 = 0;
    }
    int t1049 = *(int*)t1003;
    int t1055 = (int)((int(__cdecl*)(...))&FUN_00bc79a0)(t1049, param_2, t1083);
    ((void(__cdecl*)(...))&FUN_00bc7780)(t1049, param_2, t1083);
    if (t1055 != 0) {
        *(int*)t1055 = (int)(((int)(*(int*)(char*)param_3)));
        if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)(char*)param_3))) >> 31) & (unsigned char)1) == (unsigned char)0) {
            ((il2c_m2_00bc7ca0*)((int)(t1055 + 4)))->f_s00bc7ca0((int)param_3);
        }
    }
    int t1070 = t1055 + 60;
    int t1069 = *(int*)((char*)t1003 + 4);
    int t1082 = (int)((int(__cdecl*)(...))&FUN_00bc79a0)(param_2, t1069, t1070);
    ((void(__cdecl*)(...))&FUN_00bc7780)(param_2, t1069, t1070);
    ((il2c_m3_00bc7ca0*)t1003)->f_s00bc7ca0();
    *(int*)t1003 = t1083;
    *(int*)((char*)t1003 + 4) = t1082;
    char* op2 = (char*)t1003 + 8;
    *(int*)op2 = (int)(((int)(t1083 + (((t1084 * 16) - t1084) * 4))));
}

// @ 0x00bc7e20
struct TmpRec_s00bc_7e20 : Rec_s00bc_74d0 {
    ~TmpRec_s00bc_7e20()
    {
        bool neg = ((flags >> 31) & 1) != 0;
        if (!neg) {
            if (p28 != 0) p28->Release();
            if (p24 != 0) p24->Release();
        }
        _ReadWriteBarrier();
    }
};
void WE::FUN_00bc7e20()
{
    Rec_s00bc_74d0* slot = end;
    if (slot < cap) {
        end = slot + 1;
        if (slot != 0) {
            slot->flags = 0x80000000;
            return;
        }
    }
    else {
        TmpRec_s00bc_7e20 tmp;
        tmp.flags = 0x80000000;
        FUN_00bc7ca0(slot, (int*)&tmp);
    }
}

// @ 0x00bc7e80
uint WE::FUN_00bc7e80(int src)
{
    uint index = activeI;
    if (index != 0x3fffffff) {
        Rec_s00bc_74d0* rec = begin + index;
        activeI = rec->flags & 0x3fffffff;
        rec->flags &= 0x7fffffff;
        Rec_s00bc_74d0* dest = (Rec_s00bc_74d0*)&begin[index].f04;
        if (dest) dest->FUN_00bc7850((Rec_s00bc_74d0*)src);
    } else {
        struct Payload {
            int data[8];
            RefObj* first;
            RefObj* second;
            int tail[4];
        } tmp;
        ((Rec_s00bc_74d0*)&tmp)->FUN_00bc7850((Rec_s00bc_74d0*)src);
        index = end - begin;
        FUN_00bc7e20();
        if (index) begin[index - 1].flags &= 0xbfffffff;
        {
            Rec_s00bc_74d0& slot = begin[index];
            slot.flags |= 0x40000000;
        }
        {
            Rec_s00bc_74d0& slot = begin[index];
            slot.flags &= 0x7fffffff;
        }
        Rec_s00bc_74d0* dest = (Rec_s00bc_74d0*)&begin[index].f04;
        if (dest) dest->FUN_00bc7850((Rec_s00bc_74d0*)&tmp);
        if (tmp.second) tmp.second->Release();
        if (tmp.first) tmp.first->Release();
    }
    if ((uint)freeI > index) {
        freeI = index;
    }
    return index;
}

// @ 0x00bc7f80
WE** __fastcall FUN_00bc7f80(WE** ppOut)
{
    WE* events = (WE*)operator new[](0xa0, "Simulator/cWorldEventsData", 0, 0, 0, 0);
    if (events != 0) {
        events->begin = 0;
        events->end = 0;
        events->cap = 0;
        events->freeI = 0x3fffffff;
        events->activeI = 0x3fffffff;
        events->FUN_00bc7b70(0x32);
        cHierGrid_ctor(&events->grid);
    } else {
        events = 0;
    }
    *ppOut = events;
    return ppOut;
}

// @ 0x00bc8040
void __fastcall FUN_00bc8040(WE** ppEvents)
{
    WE* events = *ppEvents;
    events->FUN_00bc7c40((int)events->begin, (int)events->end);
    events->freeI = 0x3fffffff;
    events->activeI = 0x3fffffff;
    WE* current = *ppEvents;
    if (*(int*)((char*)current + 0x40) != *(int*)((char*)current + 0x44)) {
        cHierGrid_Shutdown(&current->grid);
        return;
    }
}

// Declarations the functions below use (from s00bc74d0.cpp).
namespace port_00bc7920 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;                                      // +0x04
};
}

namespace port_00bc8080 {
struct Vector3_s00bc_52a0 { float x, y, z; };
}

namespace port_00bc8080 {
static inline float SquaredDistance(const Vector3_s00bc_52a0& a, const Vector3_s00bc_52a0& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dy * dy + (dx * dx + dz * dz);
}
}

namespace port_00bc8080 {
struct Object {
    int     mnData00[2];
    int     mnKind;                     // +0x08
    int     mnData0c;
    float   mfRadius;                   // +0x10
    Vector3_s00bc_52a0 mvPosition;                 // +0x14
};
}

namespace port_00bc8080 {
// eastl::fixed_vector<Object*, 256>
struct FixedVector {
    Object** mpBegin;
    Object** mpEnd;
    Object** mpCapacity;
    int      mnData0c[2];
    int      mnHeader;
    Object*  mBuffer[256];
    FixedVector()
    {
        mnHeader = 0;
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 256;
    }
    ~FixedVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Object*& operator[](unsigned n) { return mpBegin[n]; }
    __forceinline void DoInsertValues(Object** position, unsigned n, Object* const& value) { ((mig_s00b97280::IntVector*)this)->insert((int*)position, n, (const int*)&value); }
    void Truncate(unsigned n);                                      // 0x00b98ea0
    Object** erase(Object** first, Object** last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned n, Object* const& value) { DoInsertValues(mpEnd, n, value); }
};
}

namespace port_00bc8080 {
// eastl::vector<Object*>
struct ObjectVector {
    Object** mpBegin;
    Object** mpEnd;
    Object** mpCapacity;
    void reserve(unsigned n);                                       // 0x00d01790
    void DoInsertValue(Object** position, Object* const& x);        // 0x00b96600
    Object** erase(Object** first, Object** last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(Object* const& x)
    {
        if (mpEnd < mpCapacity) {
            Object** const p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = x;
        } else
            DoInsertValue(mpEnd, x);
    }
};
}

namespace port_00bc8080 {
struct ObjectTree {
    int Find(float fRadius, const Vector3_s00bc_52a0& vPosition, int nMax, Object** ppResult);  // 0x00702760
};
}

namespace port_00bc8080 {
struct TreeHolder {
    int        mnData00[7];
    ObjectTree mTree;                   // +0x1c
};
}

namespace port_00bc8080 {
struct ObjectFinder {
    TreeHolder* mpHolder;
    void FindObjects(const Vector3_s00bc_52a0& vPosition, float fRadius, ObjectVector& result, int nKind);
};
}

namespace port_00bc8080 {
// @ 0x00bc8080
void ObjectFinder::FindObjects(const Vector3_s00bc_52a0& vPosition, float fRadius, ObjectVector& result, int nKind)
{
    Object* pObject = 0;
    FixedVector objects;
    objects.resize(256, pObject);
    const int n = mpHolder->mTree.Find(fRadius, vPosition, 256, objects.mpBegin);
    objects.Truncate(n);
    result.clear();
    result.reserve(n);
    for (int i = 0; i < n; ++i) {
        pObject = objects[i];
        if (nKind == -1 || nKind == pObject->mnKind) {
            const float fDistance = SquaredDistance(vPosition, pObject->mvPosition);
            const float f = pObject->mfRadius + fRadius;
            if (fDistance < f * f)
                result.push_back(pObject);
        }
    }
}
}

static __forceinline int GridLevel(float value)
{
    int n = SseCeilToInt(value);
    int level = 0;
    while (n) {
        n >>= 1;
        ++level;
    }
    return level - 1;
}

// @ 0x00bc8200
void __fastcall FUN_00bc8200(WE** ppEvents)
{
    WE* w = *ppEvents;
    w->FUN_00bc7c40((int)w->begin, (int)w->end);
    w->freeI = 0x3fffffff;
    w->activeI = 0x3fffffff;
    WE* events = *ppEvents;
    if (((SP::cHierGrid*)&events->grid)->mGrids.mpBegin != ((SP::cHierGrid*)&events->grid)->mGrids.mpEnd)
        cHierGrid_Shutdown(&events->grid);

    struct Bounds {
        cSPVector3 minimum, maximum;
        Bounds() {
            minimum = cSPVector3(FLT_MAX_, FLT_MAX_, FLT_MAX_);
            maximum = cSPVector3(-FLT_MAX_, -FLT_MAX_, -FLT_MAX_);
        }
    } box;
    cSPVector3& mn = box.minimum;
    cSPVector3& mx = box.maximum;
    cSPVector3 size;
    mn.x = DAT_0168ab70 - 650.0f;
    mn.y = DAT_0168ab74 - 650.0f;
    mn.z = DAT_0168ab78 - 650.0f;
    mx.x = DAT_0168ab70 + 650.0f;
    mx.y = DAT_0168ab74 + 650.0f;
    mx.z = DAT_0168ab78 + 650.0f;
    size.x = mx.x - mn.x;
    size.y = mx.y - mn.y;
    size.z = mx.z - mn.z;

    float* pmax = (size.y > size.x) ? &size.y : &size.x;
    if (size.z > *pmax) {
        pmax = &size.z;
    }
    float extent = *pmax;
    float broad = extent * 2.0f;
    float narrow = broad * 9.999999f;
    broad = broad * 0.01f;

    int low = GridLevel(broad);
    int high = GridLevel(narrow);
    int level = 0;
    if (low > level) level = low;
    int maxLevel = 7;
    if (high < maxLevel) maxLevel = high;
    if (maxLevel < level) maxLevel = level;
    ((SP::cHierGrid*)&(*ppEvents)->grid)->Init(mn, extent, level, maxLevel);
}

struct GridRef {                                     // AutoRefCount
    IRefCount* mpObject;
    GridRef() : mpObject(0) {}
    ~GridRef() { if (mpObject) mpObject->Release(); }
    GridRef& operator=(IRefCount* object)
    {
        IRefCount* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct GridPosition { float x, y, z; };
struct GridRecord {                                  // 0x38 bytes
    unsigned     mId;                                // +0x00
    int          mObjInfo;                           // +0x04 what cHierGrid::Add returns
    unsigned     mType;                              // +0x08
    float        mTime;                              // +0x0c
    float        mRadius;                            // +0x10
    GridPosition mPosition;                          // +0x14
    GridRef      mRef1;                              // +0x20
    GridRef      mRef2;                              // +0x24
    int          m28, m2c, m30, m34;                 // +0x28
};
struct GridSlot {                                    // 0x3c bytes
    unsigned   mFlags;                               // bit 31: the slot is free
    bool IsFree() const { return ((mFlags >> 31) & 1) != 0; }
    GridRecord mRecord;                              // +0x04
};
struct GridSlots { GridSlot* mpBegin; GridSlot* mpEnd; int size() const { return (int)(mpEnd - mpBegin); } };
inline GridRecord* FindGridRecord(GridSlots* slots, unsigned id)
{
    if (id < (unsigned)slots->size() && !slots->mpBegin[id].IsFree())
        return &slots->mpBegin[id].mRecord;
    return 0;
}

// @ 0x00bc8400
unsigned __thiscall cHierGrid_s00bc_8400::NewEntry(unsigned a2, unsigned* src, unsigned a4, float radius, IRefCount* p1, IRefCount* p2)
{
    unsigned index;
    {
        GridRecord record;
        index = ((WE*)mQueue)->FUN_00bc7e80((int)&record);
    }
    index |= 0x40000000;
    const unsigned id = index;
    index &= 0xbfffffff;
    GridRecord* record = FindGridRecord((GridSlots*)mQueue, index);
    if (record) {
        record->mId = id;
        record->mObjInfo = ((SP::cHierGrid*)&mQueue->mTable)->Add(*(const float*)&a4, *(const cSPVector3*)src, record);
        record->mType = a2;
        record->mPosition = *(const GridPosition*)src;
        record->mRadius = *(const float*)&a4;
        record->mTime = radius;
        record->mRef1 = p1;
        record->mRef2 = p2;
        record->m28 = 0;
        record->m2c = 0;
        record->m30 = 0;
        record->m34 = 0;
    }
    return id;
}

// @ 0x00bc8550
__declspec(noinline) void* __fastcall Grid_AllocThunk(void* self)
{
    return memset(self, 0xff, 0x418);
}

// @ 0x00bc8570
void __cdecl Grid_Notify(char flag, char* obj, char* rec, unsigned p4, double d5)
{
    if (flag == 0)
        return;
    void (*fn)(unsigned, double, unsigned, unsigned, char*) =
        *(void (**)(unsigned, double, unsigned, unsigned, char*))(obj + 0xc);
    if (fn == 0)
        return;
    fn(p4, d5, *(unsigned*)(rec + 0x41), *(unsigned*)(rec + 0x4d), obj);
}

typedef void (*GridInsertFn_00bc85b0)(void*, double, void*, unsigned, char*);
struct GridOwner_00bc85b0 { char m00[0xc]; GridInsertFn_00bc85b0 mpOnInsert; };
// @ 0x00bc85b0
extern "C" void __cdecl Grid_WalkInsert(void* a1, double a2, void* a3, char* host, char* obj) throw(...)
{
    GridNode* node = (GridNode*)host;
    bool done = false;
    do {
        GridWalkRec* rec = (GridWalkRec*)obj;
        switch (node->mKind) {
        case 0: {
            GridOwner_00bc85b0* owner = (GridOwner_00bc85b0*)node->mpOwner;
            if (owner && owner->mpOnInsert)
                owner->mpOnInsert(a1, a2, a3, rec->mIdx != 0xffffffff ? rec->mIdx : node->mDefaultIdx, rec->mBody);
            done = true;
            break;
        }
        case 1: {
            GridOwner_00bc85b0* owner = (GridOwner_00bc85b0*)node->mpOwner;
            if (owner && owner->mpOnInsert)
                owner->mpOnInsert(a1, a2, a3, rec->mIdx != 0xffffffff ? rec->mIdx : node->mDefaultIdx, rec->mBody);
            if (rec->mChild < node->mChildCount)
                node = &node->mpChildren[rec->mChild];
            else
                done = true;
            break;
        }
        case 2:
            done = true;
            break;
        }
        memset(rec, 0xff, 0x2c);
        obj += sizeof(GridWalkRec);
    } while (!done);
}

// @ 0x00bc8690 is in _at_00bc8690.cpp; this is the two-argument form the callers below were written against
void __fastcall Grid_Shuffle(unsigned n, unsigned char* buf)
{
    unsigned i = 0;
    while (i < n) {
        buf[i] = (unsigned char)i;
        ++i;
    }
    for (i = 0; i + 1 < n; ++i) {
        unsigned j = GenerateUInt32(n - i);
        unsigned char t = buf[i];
        buf[i] = buf[j + i];
        buf[j + i] = t;
    }
}

// @ 0x00bc86e0
extern "C" void __cdecl Grid_ResetEntry(double when, char* p1, char* p2, char* p3, unsigned* out, char* p4) throw(...)
{
    if (*(int*)p3 != -1) {
        Grid_WalkInsert(p2, when, p4, p1, p3 + 0x10);
        memset(p3, 0xff, 0x418);
    }
    unsigned n = *(unsigned*)(p1 + 0x24);
    if (n == 0xffffffff) return;
    if (out == 0) return;
    if (n <= 0) return;
    double zero = 0.0;
    do {
        *(double*)(out + 2) = zero;
        *out = 0xffffffff;
        out += 4;
        --n;
    } while (n != 0);
}

// @ 0x00bc8750
bool __thiscall GridMask::FitsMask(unsigned m1, unsigned m2)
{
    const unsigned __int64 nFlags = *(const unsigned __int64*)&m1;
    const bool bResult = (nFlags & mMask) == mRequired
        && (!m10 || (nFlags & mAny) != 0)
        && (!m20 || (nFlags & mNone) != mNone);
    return bResult;
}

template <class T> inline void SwapRef_s00bc87b0(T& a, T& b) { T t = a; a = b; b = t; }

// @ 0x00bc87b0
extern "C" void __cdecl Grid_FlushPending(char flag, unsigned a2, char* obj, unsigned a4, double a5) throw(...)
{
    char* h = *(char**)(obj + 0x55);
    if (h != 0) {
        void (*fn)(void*, double, unsigned, unsigned, char*) =
            *(void (**)(void*, double, unsigned, unsigned, char*))(h + 0xc);
        if (fn != 0)
            fn((void*)a4, a5, *(unsigned*)(obj + 0x41), *(unsigned*)(obj + 0x51), h);
    }
    *(unsigned*)(obj + 0x55) = 0;
    if (flag) {
        SwapRef_s00bc87b0(*(unsigned*)(obj + 0x51), *(unsigned*)(obj + 0x4d));
        *(unsigned*)(obj + 0x55) = a2;
        return;
    }
    *(unsigned*)(obj + 0x55) = 0;
}

template<class T>
static __forceinline const T& GridMaximum(const T& a, const T& b)
{
    return a < b ? b : a;
}

// @ 0x00bc8810
int __cdecl Grid_VisitNode(void* arg, int* counter, unsigned* limit)
{
    GridNode* node = (GridNode*)arg;
    if (node->mCooldown != 0.0f && node->mOrder == -1) {
        node->mSlot = *counter;
        ++*counter;
    }
    int best = 1;
    switch (node->mKind) {
    case 1:
        if (node->mpChildren) {
            int maxDepth = 0;
            for (unsigned i = 0; i < node->mChildCount; ++i) {
                maxDepth = GridMaximum(maxDepth, Grid_VisitNode(&node->mpChildren[i], counter, limit));
            }
            best = maxDepth + 1;
            if (node->mChildMode == 3 || node->mChildMode == 4) {
                *limit = GridMaximum(*limit, node->mChildCount);
            }
        }
        break;
    }
    if (node->mOrder == -1)
        node->mOrder = *counter;
    return best;
}

// @ 0x00bc88e0
bool __cdecl Grid_TryNode(char* self, unsigned a2, double a3, cHierGrid_s00bc_8400* ctx)
{
    (void)a2;
    GridNode* node = (GridNode*)self;
    if (node->mDisabled != 0)
        return true;
    double t = a3;
    if (node->mSlot != -1) {
        unsigned* base = ctx->mCellTbl;
        if (base == 0)
            return false;
        base[node->mSlot * 4] = node->mId;
        double* slot = (double*)(base + node->mSlot * 4 + 2);
        if (*slot > t)
            return false;
        *slot = t + (double)node->mCooldown;
    }
    unsigned m = ctx->mMask;
    if ((node->mMaskBits & m) != node->mMaskValue)
        return false;
    if (node->mNeedsAny != 0 && (node->mAnyBits & m) == 0)
        return false;
    if (node->mHasExclude != 0 &&
        (node->mExcludeBits & m) == node->mExcludeBits)
        return false;
    unsigned* p = ctx->mKey;
    GridMask* f = &node->mFits;
    bool ok = f->FitsMask(p[0], p[1]) != 0;
    return ok;
}

extern "C" double __cdecl Grid_DispatchNode(char* node, unsigned a2, unsigned a3, cHierGrid_s00bc_8400* ctx, double a5) throw(...);

// @ 0x00bc8970
double __cdecl DispatchGridNode(char* node, unsigned, unsigned index, unsigned key,
                                double time, cHierGrid_s00bc_8400* ctx, unsigned data)
{
    float result = 0.0f;
    if (Grid_TryNode(node, key, time, ctx)) {
        if (((GridNode*)node)->mpDispatch) {
            typedef double (*Callback)(unsigned, double, unsigned, unsigned, unsigned, char*, void*);
            ctx->mIndex = index;
            ctx->mQueue = (cGridQueue*)node;
            ctx->mDone = 0;
            return ((Callback)((GridNode*)node)->mpDispatch)(key, time, ctx->mMask, ctx->m4d, data, node, ctx);
        }
        result = 1.0f;
    }
    return result;
}

// @ 0x00bc8a00
extern "C" unsigned __cdecl Grid_AdvanceLevel(char* host, char* node, unsigned a3, double a4) throw(...)
{
    if (host == 0 || node == 0)
        return 0;
    unsigned slotLimit = *(unsigned*)(node + 0xd);
    unsigned count = *(unsigned*)(host + 0x7c);
    float last = *(float*)(node + 0x29);
    unsigned cursor = *(unsigned*)(node + 0x15);
    int mode = *(int*)(host + 4);
    unsigned chosen = 0xffffffff;
    if (mode == 0 || mode == 2)
        return 0;
    if (*(unsigned*)(host + 0x80) == 0 || count == 0)
        return 0;
    switch (*(int*)(host + 0x78)) {
    case 0: {
        unsigned pick = 0xffffffff;
        unsigned lim = count;
        if (slotLimit < count)
            lim = slotLimit;
        unsigned start = 0;
        if (last != 0.0f)
            start = (unsigned)(((int)last - *(int*)(host + 0x80)) / 0x88 + 1);
        unsigned off = start * 0x88;
        bool finished = false;
        while (start < lim) {
            char* chunk = *(char**)(host + 0x80) + off;
            unsigned out = 0;
            double r = Grid_DispatchNode(chunk, 1, start, (cHierGrid_s00bc_8400*)node, a4);
            unsigned prevStart = start;
            if (r <= 0.0) {
                Grid_Notify((char)out, chunk, node, a3, a4);
            } else if (r >= 1.0) {
                Grid_FlushPending((char)out, prevStart, node, a3, a4);
                chosen = prevStart;
                finished = (prevStart != 0xffffffff);
                break;
            } else {
                if (pick != 0xffffffff) {
                    Grid_Notify((char)out, chunk, node, a3, a4);
                } else {
                    pick = start;
                    Grid_FlushPending((char)out, prevStart, node, a3, a4);
                }
            }
            off += 0x88;
            ++start;
        }
        if (!finished && slotLimit != 0xffffffff && pick != 0xffffffff)
            chosen = pick;
        break;
    }
    case 1:
    case 2: {
        chosen = slotLimit;
        if (slotLimit < count)
            break;
        unsigned i = *(unsigned*)(node + 9);
        bool stop = false;
        do {
            ++i;
            if (i >= count) {
                if (*(int*)(host + 0x78) != 2) {
                    chosen = count;
                    stop = true;
                    break;
                }
                i = 0;
            }
            char* chunk = *(char**)(host + 0x80) + i * 0x88;
            unsigned out = 0;
            double r = Grid_DispatchNode(chunk, 1, i, (cHierGrid_s00bc_8400*)node, a4);
            if (r > 0.0) {
                Grid_FlushPending((char)out, i, node, a3, a4);
                stop = true;
                break;
            }
            Grid_Notify((char)out, chunk, node, a3, a4);
            ++cursor;
        } while (cursor < count);
        if (!stop)
            chosen = 0xffffffff;
        break;
    }
    case 3:
    case 4: {
        chosen = slotLimit;
        if (slotLimit < count)
            break;
        unsigned lim = count;
        if (count > 0xf)
            lim = *(unsigned*)0x1466960;
        unsigned keep = lim;
        if (*(int*)(node + 9) == -1)
            Grid_Shuffle(count, (unsigned char*)(node + 0x19));
        bool stop = false;
        do {
            ++cursor;
            if (cursor >= lim) {
                if (*(int*)(host + 0x78) != 4) {
                    stop = true;
                    break;
                }
                Grid_Shuffle(count, (unsigned char*)(node + 0x19));
                cursor = 0;
            }
            unsigned idx = *(unsigned char*)(node + 0x19 + cursor);
            char* chunk = *(char**)(host + 0x80) + idx * 0x88;
            unsigned out = 0;
            double r = Grid_DispatchNode(chunk, 1, idx, (cHierGrid_s00bc_8400*)node, a4);
            if (r > 0.0) {
                Grid_FlushPending((char)out, idx, node, a3, a4);
                stop = true;
                break;
            }
            Grid_Notify((char)out, chunk, node, a3, a4);
            ++keep;
        } while (keep < count);
        if (!stop)
            chosen = 0xffffffff;
        break;
    }
    case 5:
    case 6: {
        chosen = slotLimit;
        if (slotLimit < count)
            break;
        if (count <= *(unsigned*)(node + 9) && *(int*)(host + 0x78) == 5)
            break;
        bool stop = false;
        do {
            unsigned idx = GenerateUInt32(count);
            char* chunk = *(char**)(host + 0x80) + idx * 0x88;
            if ((float)(unsigned)chunk != last) {
                unsigned out = 0;
                double r = Grid_DispatchNode(chunk, 1, idx, (cHierGrid_s00bc_8400*)node, a4);
                if (r > 0.0) {
                    Grid_FlushPending((char)out, idx, node, a3, a4);
                    stop = true;
                    break;
                }
                Grid_Notify((char)out, chunk, node, a3, a4);
            }
            ++cursor;
        } while (cursor < count);
        if (!stop)
            chosen = 0xffffffff;
        break;
    }
    case 7:
    case 8: {
        float best = 0.0f;
        if ((slotLimit == 0xffffffff || *(int*)(host + 0x78) == 8) && count != 0) {
            unsigned i = 0;
            unsigned off = 0;
            do {
                char* chunk = *(char**)(host + 0x80) + off;
                unsigned out = 0;
                double r = Grid_DispatchNode(chunk, 1, i, (cHierGrid_s00bc_8400*)node, a4);
                if (r <= best) {
                    Grid_Notify((char)out, chunk, node, a3, a4);
                } else {
                    best = (float)r;
                    Grid_FlushPending((char)out, i, node, a3, a4);
                    chosen = i;
                }
                off += 0x88;
                ++i;
            } while (i < count);
        }
        break;
    }
    default:
        break;
    }
    *(unsigned*)(node + 0x11) = chosen;
    *(unsigned*)(node + 0x15) = cursor;
    return (unsigned)(chosen < count);
}

// @ 0x00bc8fa0
extern "C" bool __cdecl Grid_HasValidIndex(cGridQueue* q) throw(...)
{
    int count = 0;
    unsigned limit = 0;
    unsigned n = (unsigned)Grid_VisitNode(q, &count, &limit);
    return n <= 6 && limit <= 0x10;
}

struct TreeRecord { uint32_t mWords[5]; };
// Leaves the active callbacks: tells them that the walk moves on.
__forceinline void LeaveActive(Ctx& ctx, int p4, double t)
{
	if (ctx.active && ctx.active->fnC)
		ctx.active->fnC(p4, t, ctx.p7, ctx.bufB, ctx.active);
	ctx.active = 0;
}

// @ 0x00bc8ff0
bool __cdecl WalkTree(float f1, double t, Node_s00bc_8ff0* node, int p4, Cursor* cur, int p6, int p7, int p8)
{
	if (node->order == -1)
	{
		int counter = 0;
		uint32_t maxChildren = 0;
		Grid_VisitNode(node, &counter, &maxChildren);
	}
	// function-local static RandomMersenneTwister (-1), spelled out with its storage and guard word
	if (!(g_0168B548 & 1))
	{
		g_0168B548 |= 1;
		new (&g_0168AB80) RandomMersenneTwister(0xFFFFFFFF);
	}

	__declspec(align(64)) uint32_t bufA[32];
	uint32_t bufB[32];
	Ctx ctx;
	FlagWord evalFlag;
	Frame* fr = &cur->frames[0];
	int depth = 0;
	Node_s00bc_8ff0* path[7] = { 0 };
	ctx.p4 = p4;
	ctx.t = t;
	ctx.p6 = p6;
	ctx.p7 = p7;
	ctx.p8 = p8;
	ctx.rng = &g_0168AB80;
	ctx.bufA = bufA;
	ctx.bufB = bufB;
	ctx.active = 0;
	bool first = (fr->id != node->id);
	bool popped = false;
	uint32_t justDone = 0;
	uint32_t* rec2 = fr->rec2;
	uint32_t* rec1 = fr->rec1;
	Frame* nextFr = fr + 1;
	while (node)
	{
		const uint32_t last = justDone;
		path[depth + 1] = node;
		justDone = 0;

		switch (node->type)
		{
		case 1:
		{
			if (!node->children || !node->count)
			{
				node = 0;
				continue;
			}
			const bool wasFirst = first;
			if (first)
			{
				fr->childIdx = -1;
				fr->id = node->id;
				fr->t = t;
				first = false;
			}
			const uint32_t savedChild = fr->childIdx;
			if (popped)
			{
				++fr->counter;
				if (savedChild < node->count)
					ResetFrames(p4, t, p7, &node->children[savedChild], nextFr);
				fr->childIdx = -1;
				if (fr->counter > node->count)
				{
					LeaveActive(ctx, p4, t);
					return false;
				}
				popped = false;
				if (node->flags & 1)
				{
					ctx.c9 = 0xFFFFFFFF;
					ctx.cD = 0xFFFFFFFF;
					ctx.c11 = 0xFFFFFFFF;
					ctx.prev = 0;
					ctx.depth = depth;
					evalFlag.flag = 0;
					if (DispatchGridNode((char*)node, 0, (unsigned)-1, (unsigned)p4, t, (cHierGrid_s00bc_8400*)&ctx, (unsigned)&evalFlag) > 0.0)
					{
						ApplyEval(evalFlag.word, node, &ctx, p4, t);
					}
					else
					{
						if (evalFlag.flag && node->failFn)
							node->failFn(p4, t, ctx.p7, ctx.bufA, node);
						break;
					}
				}
			}
			else
			{
				fr->counter = 0;
			}

			if (node->cb)
			{
				const int idx = fr->idx != -1 ? fr->idx : node->defaultIdx;
				void* mask = ctx.active ? ctx.bufB : 0;
				if (wasFirst && node->cb->fnA && !node->cb->fnA(p4, t, p7, idx, rec2, mask))
					break;
				if (node->cb->fnB && !node->cb->fnB(p4, t, p7, idx, rec2, mask, f1))
					break;
			}
			LeaveActive(ctx, p4, t);

			const uint32_t curChild = fr->childIdx;
			const uint32_t count = node->count;
			ctx.c9 = savedChild;
			ctx.cD = curChild;
			ctx.c11 = 0xFFFFFFFF;
			if (rec1)
				*(TreeRecord*)ctx.rec = *(const TreeRecord*)rec1;
			ctx.prev = last;
			ctx.depth = depth;
			SelectChild(node, &ctx, p4, t);
			const uint32_t chosen = ctx.c11;
			if (chosen < count && chosen != curChild)
			{
				if (curChild < count)
					ResetFrames(p4, t, p7, &node->children[curChild], nextFr);
				rec1[0] = ctx.rec[0];
				rec1[1] = ctx.rec[1];
				fr->childIdx = chosen;
				rec1[2] = ctx.rec[2];
				rec1[3] = ctx.rec[3];
				rec1[4] = ctx.rec[4];
				node = &node->children[chosen];
				first = true;
			}
			else if (curChild < count)
			{
				node = &node->children[curChild];
			}
			else
			{
				break;
			}
			++nextFr;
			rec2 += sizeof(Frame) / 4;
			rec1 += sizeof(Frame) / 4;
			++fr;
			++depth;
			continue;
		}
		case 0:
		{
			const bool wasFirst = first;
			if (first)
			{
				fr->id = node->id;
				fr->t = t;
				first = false;
			}
			const int idx = fr->idx != -1 ? fr->idx : node->defaultIdx;
			if (node->cb)
			{
				void* mask = ctx.active ? ctx.bufB : 0;
				if (wasFirst && node->cb->fnA && !node->cb->fnA(p4, t, p7, idx, rec2, mask))
					break;
				if (node->cb->fnB && !node->cb->fnB(p4, t, p7, idx, rec2, mask, f1))
					break;
			}
			LeaveActive(ctx, p4, t);
			cur->id = node->id;
			cur->node = node;
			cur->childIdx = node->cb ? node->cb->userData : -1;
			cur->depth = depth + 1;
			return true;
		}
		default:
			node = 0;
			continue;
		}

		// failure: leave this node and go back to its parent
		justDone = (uint32_t)node;
		LeaveActive(ctx, p4, t);
		--nextFr;
		rec1 -= sizeof(Frame) / 4;
		rec2 -= sizeof(Frame) / 4;
		--fr;
		node = path[depth];
		--depth;
		popped = true;
	}
	return true;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00bc9980 {
    virtual void s0(); virtual void s1();
};
// @ 0x00bc9980
uint32_t* Stimuli::UpdateStimuli(float dt)
{
    float t1001 = (float)0;
    int t1008 = (int)this + 44;
    int t1009 = 8;
    do {
        int t1011 = *(int*)((char*)t1008 - 44);
        int t1012 = *(int*)((char*)t1008 - 40);
        if ((*(int*)((char*)t1008 - 44) | t1012) != 0) {
            float t1016 = *(float*)((char*)t1008 - 36) - dt;
            *(float*)((char*)t1008 - 36) = t1016;
            if (t1001 >= t1016) {
                mMask1 &= ~t1012;
                mMask0 &= ~t1011;
                *(int*)((char*)t1008 - 44) = 0;
                *(int*)((char*)t1008 - 40) = 0;
                *(float*)((char*)t1008 - 36) = t1001;
                _ReadWriteBarrier();
                int t1019 = *(int*)t1008;
                if (t1019 != 0) {
                    *(int*)t1008 = 0;
                    _ReadWriteBarrier();
                    ((il2c_vc0_s00bc9980*)t1019)->s1();
                    t1001 = (float)0;
                }
            }
        }
        t1008 = t1008 + 56;
        t1009 = t1009 - 1;
    } while (t1009 != 0);
    return (uint32_t*)((int)this + 448);
}

// @ 0x00bc9a00
bool State1c::Has(uint32_t mask_)
{
	if ((mask & mask_) == 0)
		return false;
	for (uint32_t i = 0; i < 8; i++)
		if (rec[i].id & mask_)
			return true;
	return false;
}

// @ 0x00bc9a30
void IntArray::SetWord(int i, uint32_t v)
{
	vals[i] = v;
}

// @ 0x00bc9a50
Rec44* State44::Find(uint32_t key)
{
	Rec44* r = &rec[key >> 16];
	if (r->kind != (uint16_t)key || r->state == -1)
		return 0;
	return r;
}

// @ 0x00bc9b10
uint32_t EntryState::CurrentId()
{
	return entries[current].id;
}

// @ 0x00bc9b20
bool EntryState::SetCurrent(uint32_t id)
{
	for (uint32_t i = 0; i < count; i++)
		if (entries[i].id == id)
		{
			current = i;
			return true;
		}
	return false;
}

// @ 0x00bc9b70
float* LoungeGroup::At(int i)
{
	return &vals[i].f;
}

// @ 0x00bc9b80
void LoungeGroup::Set3(int i, const float* v)
{
	FloatBits* dst = vals + i;
	const FloatBits* src = (const FloatBits*)v;
	dst[0].u = src[0].u;
	dst[1].u = src[1].u;
	dst[2].u = src[2].u;
}

// @ 0x00bc9bb0
float LoungeGroup::Get(int i)
{
	return vals[i].f;
}

// @ 0x00bc9bc0
void LoungeGroup::FUN_00bc9bc0(int i, float v)
{
	vals[i].f = v;
}

// @ 0x00bc9bf0
void LoungeGroup::SetWord(int i, uint32_t v)
{
	vals[i].u = v;
}

// @ 0x00bc9c10
State1c* State1c::Reset()
{
	mask = 0;
	for (uint32_t i = 0; i < 8; i++)
	{
		rec[i].id = 0;
		rec[i].time = 0.0f;
		rec[i].object = 0;
	}
	return this;
}

// @ 0x00bc9c90
void State1c::ReleaseObjects()
{
    Rec1c* current = rec + 8;
    int remaining = 7;
    do {
        --current;
        IRefCounted* object = current->object;
        if (object)
            object->Release();
    } while (--remaining >= 0);
}

// @ 0x00bc9cc0
void State1c::Update(float dt)
{
	if (mask == 0)
		return;
	mask = 0;
	for (uint32_t i = 0; i < 8; i++)
	{
		Rec1c* r = &rec[i];
		if (r->id != 0)
		{
			float t = r->time - dt;
			r->time = t;
			IRefCounted* obj = r->object;
			if (t < 0.0f || (obj && obj->V11()))
			{
				r->id = 0;
				_ReadWriteBarrier();
				IRefCounted* old = r->object;
				if (old)
				{
					r->object = 0;
					old->Release();
				}
			}
			else
				mask |= r->id;
		}
	}
}

// @ 0x00bc9d40
Rec1c* State1c::Add(uint32_t id, float duration, IRefCounted* obj, uint32_t field8)
{
	Rec1c* chosen = 0;
	float best = g_0146697C;
	uint32_t i = 0;
	Rec1c* r = rec;
	do
	{
		if (r->id == 0 || (r->id == id && r->object == obj && r->field8 == field8))
		{
			chosen = r;
			break;
		}
		if (r->time < best)
		{
			chosen = r;
			best = r->time;
		}
		i++;
		r++;
	} while (i < 8);
	mask |= id;
	chosen->id = id;
	chosen->time = duration;
	_ReadWriteBarrier();
	IRefCounted* old = chosen->object;
	if (obj != old)
	{
		if (obj)
			obj->AddRef();
		chosen->object = obj;
		if (old)
			old->Release();
	}
	chosen->field8 = field8;
	return chosen;
}

// @ 0x00bc9de0
void State1c::ClearMask(uint32_t m)
{
	for (uint32_t i = 0; i < 8; i++)
	{
		if (rec[i].id & m)
		{
			rec[i].id = 0;
			_ReadWriteBarrier();
			IRefCounted* old = rec[i].object;
			if (old)
			{
				rec[i].object = 0;
				old->Release();
			}
		}
	}
	mask &= ~m;
}

// @ 0x00bc9e30
Rec44* State44::SetupAction(float f, uint32_t a, ActionFn cb, uint32_t c, uint32_t unused)
{
	Rec44* r = &rec[0];
	r->kind = 0;
	r->state = -1;
	r->sub = -1;
	r->f0c = f;
	r->a10 = a;
	r->callback = cb;
	r->a18 = c;
	r->ptr1c = 0;
	r->ptr20 = 0;
	return r;
}

// @ 0x00bc9e70
void State44::ReleaseAction()
{
	Rec44* r = &rec[0];
	IRefCounted* p = r->ptr20;
	if (p)
		p->Release();
	p = r->ptr1c;
	if (p)
		p->Release();
}

// @ 0x00bc9ea0
State44::State44(uint32_t v)
{
	flag = 0;
	vals[0] = v;
}

// @ 0x00bc9fa0
void State44::ReleaseAll()
{
    Rec44* current = rec + 8;
    int remaining = 7;
    do {
        --current;
        IRefCounted* object = current->ptr20;
        if (object)
            object->Release();
        object = current->ptr1c;
        if (object)
            object->Release();
    } while (--remaining >= 0);
}

// @ 0x00bc9fe0
void State44::ClearAll()
{
	for (uint32_t i = 0; i < 8; i++)
	{
		Rec44* r = &rec[i];
		if (r->state != -1)
		{
			if (r->callback)
				r->callback(r);
			r->state = -1;
			_ReadWriteBarrier();
			IRefCounted* old = r->ptr1c;
			if (old)
			{
				r->ptr1c = 0;
				old->Release();
			}
			old = r->ptr20;
			if (old)
			{
				r->ptr20 = 0;
				old->Release();
			}
		}
	}
	flag = 0;
}

// @ 0x00bca040
void cAgentOrderManager::DeactivateSlot(int id)
{
    unsigned idx = (unsigned)id >> 16;
    AgentSlot* slot = &mSlots[idx];
    if (slot->mHandle == (unsigned short)id && slot->mKey != -1) {
        if (slot->mpOnStop != 0)
            slot->mpOnStop(slot);
        slot->mKey = -1;
        (AutoRefCount<AgentRef>&)slot->mpRef1 = 0;
        (AutoRefCount<AgentRef>&)slot->mpRef2 = 0;
        mActiveMask &= ~(1u << idx);
    }
}

// @ 0x00bca0c0
u32 cAgentOrderManager::FindSlot(int a, int b, int c, int d)
{
    u32 i = 0;
    char* p = (char*)this + 0x28;
    do {
        if (*(int*)(p - 4) == a && *(int*)(p) == b &&
            (c == 0 || *(int*)(p + 0x14) == c) &&
            (d == 0 || *(int*)(p + 0x18) == d)) {
            return (u32)*(u16*)(p - 8) | (i << 16);
        }
        ++i;
        p += 0x44;
    } while (i < 8);
    return 0xffffffffu;
}

// @ 0x00bca120
cAgentOrder::~cAgentOrder()
{
    OrderVariant* v3 = &mVariant3;
    if (v3->mFlags & 4) {
        ((EA::Variant*)v3)->Destruct(0);
    }
    OrderVariant* v2 = &mVariant2;
    if (v2->mFlags & 4) {
        ((EA::Variant*)v2)->Destruct(0);
    }
    OrderVariant* v1 = &mVariant1;
    if (v1->mFlags & 4) {
        ((EA::Variant*)v1)->Destruct(0);
    }
    OrderVariant* v0 = &mVariant0;
    if (v0->mFlags & 4) {
        ((EA::Variant*)v0)->Destruct(0);
    }
    IRefCount_s00bc_a040* src = mSource;
    if (src != 0) {
        src->Release();
    }
    mTimer.Destroy();
}

static __forceinline bool SameVariant(const OrderVariant& a, const OrderVariant& b)
{
    return a.mTypeId == b.mTypeId && !memcmp(a.mPayload, b.mPayload, sizeof(a.mPayload));
}

// @ 0x00bca180
int cAgentOrder::operator_eq(cAgentOrder const& o)
{
    return mId == o.mId && mSource == o.mSource &&
           SameVariant(mVariant0, o.mVariant0) &&
           SameVariant(mVariant1, o.mVariant1) &&
           SameVariant(mVariant2, o.mVariant2) &&
           SameVariant(mVariant3, o.mVariant3);
}

// @ 0x00bca280
int cAgentOrderManager::IsSourceAtEnd()
{
    AgentQueue* s = mSource;
    if (s != 0 && s->mCurrent == mSourceStamp) {
        return 1;
    }
    return 0;
}

// @ 0x00bca2a0
int cAgentOrderManager::IsSourceEmpty()
{
    AgentQueue* s = mSource;
    if (s != 0 && s->mSlotCount == s->mActiveCount) {
        return 1;
    }
    return 0;
}

// @ 0x00bca2c0
cAgentOrder* cAgentOrderManager::FirstPending()
{
    char* head = (char*)&mList0Head;
    if (mList0Head != head) {
        _ReadWriteBarrier();
        return (cAgentOrder*)(mList0Head + 8);
    }
    return 0;
}

// @ 0x00bca350
void cAgentOrderManager::Tick(float dt)
{
    u32 live = mActiveMask;
    if (live == 0) {
        return;
    }
    u32 i = 0;
    char* slot = (char*)this + 0x38;
    do {
        if (i >= 8) {
            return;
        }
        u32 bit = 1u << i;
        if (live & bit) {
            float v = *(float*)(slot - 0x0c) - dt;
            live &= ~bit;
            *(float*)(slot - 0x0c) = v;
            bool expired = 0.0f > v;
            if (!expired) {
                bool (*cb)(void*, float) = *(bool(**)(void*, float))(slot);
                expired = cb && !cb(slot - 0x38, dt);
            }
            if (expired)
                DeactivateSlot((int)(*(u16*)(slot - 0x18) | (i << 16)));
        }
        ++i;
        slot += 0x44;
    } while (live != 0);
}

struct il2c_vc0_00bca3d0 {
    virtual void s0();
};
struct il2c_vc1_00bca3d0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_00bca3d0 {
    virtual void s0();
};
struct il2c_vc3_00bca3d0 {
    virtual void s0();
    virtual void s1();
};
// @ 0x00bca3d0
cAgentOrder* cAgentOrder::Assign(cAgentOrder const& o)
{
    char* self = (char*)this;
    int a4 = (int)&o;
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    unsigned short t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1030;
    int t1034;
    int t1035;
    int t1038;
    int t1044;
    int t1051;
    t1002 = (int)((self));
    int& t1002_r = t1002;
    t1004 = (int)((a4));
    t1008 = (t1004);
    t1009 = (int)(t1002_r);
    memcpy((void*)(t1009), (const void*)(t1008), (unsigned int)((int)32));
    t1014 = (unsigned short)(*(unsigned short*)((char*)(t1004) + 32));
    *(unsigned short*)((char*)(t1002_r) + 32) = (unsigned short)(t1014);
    t1015 = (*(int*)((char*)(t1004) + 36));
    *(int*)((char*)(t1002_r) + 36) = (t1015);
    t1016 = (*(int*)((char*)(t1004) + 40));
    *(int*)((char*)(t1002_r) + 40) = (t1016);
    *(float*)((char*)(t1002_r) + 44) = (float)(*(float*)((char*)(t1004) + 44));
    t1017 = (*(int*)((char*)(t1004) + 48));
    *(int*)((char*)(t1002_r) + 48) = (t1017);
    t1018 = (*(int*)((char*)(t1004) + 52));
    *(int*)((char*)(t1002_r) + 52) = (t1018);
    t1019 = (*(int*)((char*)(t1004) + 56));
    *(int*)((char*)(t1002_r) + 56) = (t1019);
    t1020 = (*(int*)((char*)(t1004) + 60));
    t1021 = (*(int*)((char*)(t1002_r) + 60));
    if (t1020 != t1021) {
        if (t1020 != (int)0) {
            t1024 = (t1020);
            ((il2c_vc0_00bca3d0*)(t1024))->s0();
        }
        *(int*)((char*)(t1002_r) + 60) = (t1020);
        if (t1021 != (int)0) {
            t1030 = (t1021);
            ((il2c_vc1_00bca3d0*)(t1030))->s1();
        }
    }
    t1034 = (*(int*)((char*)(t1004) + 64));
    t1035 = (*(int*)((char*)(t1002_r) + 64));
    if (t1034 != t1035) {
        if (t1034 != (int)0) {
            t1038 = (t1034);
            ((il2c_vc2_00bca3d0*)(t1038))->s0();
        }
        *(int*)((char*)(t1002_r) + 64) = (t1034);
        if (t1035 != (int)0) {
            t1044 = (t1035);
            ((il2c_vc3_00bca3d0*)(t1044))->s1();
        }
    }
    t1051 = (int)(t1002_r);
    return (cAgentOrder*)(t1051);
}

// @ 0x00bca470
cAgentOrder::cAgentOrder()
    : mId(-1), mTimer(), mSource(0), mPosition(g_readVecSeed), mFlag(false)
{
}

struct SourceCast_00bca4e0 {
    static __forceinline IRefCount_s00bc_a040* Cast(IRefCount_s00bc_a040* p, uint32_t id) { return p ? (IRefCount_s00bc_a040*)p->QueryInterface(id) : 0; }
    static __forceinline IRefCount_s00bc_a040* As(IRefCount_s00bc_a040* p, uint32_t id) { return (IRefCount_s00bc_a040*)p->QueryInterface(id); }
};
// @ 0x00bca4e0
char cAgentOrder::Serialize(cOutStream* stream)
{
    AutoRefCount<IRefCount_s00bc_a040>& source = *(AutoRefCount<IRefCount_s00bc_a040>*)&mSource;
    AutoRefCount<IRefCount_s00bc_a040> keep(source);
    if (source) {
        IRefCount_s00bc_a040* qi = SourceCast_00bca4e0::Cast(mSource, 0x17f243b);
        if (qi && qi->vtbl2c()) {
            source = 0;
            keep = 0;
        } else if (!SourceCast_00bca4e0::Cast(keep, 0x179c807)) {
            source = 0;
        }
    }

    SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)&g_156d2a8, 0x1a80d26);
    char ok = ser.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
    source = keep;
    return ok;
}

// @ 0x00bca620
cAgentOrder* cAgentOrderManager::FindNode(int key, bool (*pred)(void*, void*), void* ctx)
{
    for (char* node = *(char**)this; node != (char*)this; node = *(char**)node) {
        cAgentOrder* order = (cAgentOrder*)(node + 8);
        if (*(int*)((char*)order + 8) == key && ((char*)order)[0x1c] == 0 && (pred == 0 || pred(order, ctx))) {
            return order;
        }
    }
    return 0;
}

// @ 0x00bca670
void FUN_00bca670(void* p)
{
    char* self = (char*)p;
    if (*(int*)(self + 0x2c) != 0) {
        _ReadWriteBarrier();
        if (char* o = *(char**)(self + 0x2c)) {
            char* qi = (char*)((IRefCount_s00bc_a040*)o)->QueryInterface(0xce9f6639);
            if (qi != 0) {
                *(u32*)(self + 0x30) = *(u32*)(qi + 0xe54);
            }
        }
    }
}

struct il2c_vc0_s00bca6a0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00bca6a0 {
    virtual void s0();
    virtual int s1();
};
// @ 0x00bca6a0
void FUN_00bca6a0(void* p)
{
    if (*(int*)((char*)p + 44) != 0) {
        int t1002 = *(volatile int*)((char*)p + 44);
        if (t1002 != 0) {
            int t1005 = (int)((il2c_vc0_s00bca6a0*)t1002)->s3((int)((-828414407)));
            if (t1005 != 0) {
                if (*(int*)((char*)p + 48) != *(int*)((char*)t1005 + 3668)) {
                    int t1009 = *(int*)((char*)p + 44);
                    if (t1009 != 0) {
                        *(int*)((char*)p + 44) = 0;
                        t1005 = (int)((il2c_vc1_s00bca6a0*)t1009)->s1();
                    }
                    *(int*)((char*)p + 48) = 0;
                }
            }
        }
    }
}

// @ 0x00bca6f0
void FUN_00bca6f0(void)
{
    g_0168B54C = &FUN_00bca670;
    g_0168B550 = &FUN_00bca6a0;
    FUN_00bc8fa0((void*)g_1590800);
    FUN_00bc8fa0((void*)gPosseTickKey);
    FUN_00bc8fa0((void*)g_15906f0);
    FUN_00bc8fa0((void*)g_1590778);
    FUN_00bc8fa0((void*)g_1590910);
    FUN_00bc8fa0((void*)g_1590998);
    FUN_00bc8fa0((void*)g_1590a20);
    FUN_00bc8fa0((void*)g_1590aa8);
    FUN_00bc8fa0((void*)g_1590b30);
    FUN_00bc8fa0((void*)g_15aa9e8);
}

// @ 0x00bca7a0
bool FUN_00bca7a0(void* ser, char* list)
{
    char* node = *(char**)list;
    while (node != list) {
        char* order = node + 8;
        if (order != 0) {
            ((cSerializer*)ser)->SaveObject(order, &g_156d2a8, gNameAgentOrder);
        }
        node = *(char**)node;
    }
    return true;
}

// @ 0x00bca7e0
extern "C" bool FUN_00bca7e0(void* a1, void** slot) throw(...)
{
    void* obj = *slot;
    if (obj != 0) {
        IRefCount_s00bc_a040* qi = (IRefCount_s00bc_a040*)((IRefCount_s00bc_a040*)obj)->QueryInterface(0x179c807);
        if (qi != 0) {
            qi->vtbl1c(a1);
        }
    }
    return true;
}

struct SlotHeader { u32 mWords[8]; };
inline void AssignRef(AgentRef*& ref, AgentRef* object)    // AutoRefCount::operator=
{
    AgentRef* const old = ref;
    if (object != old) {
        if (object)
            object->AddRef();
        ref = object;
        if (old)
            old->Release();
    }
}

// @ 0x00bca810
u32 cAgentOrderManager::Activate(int tmplIdx, int type, IRefCount_s00bc_a040* p1, float timeLeft, void* header, IRefCount_s00bc_a040* p2)
{
    float best = 3.402823466e+38f;
    u32 chosen = 0;
    for (u32 i = 0; i < 8; ++i) {
        if (mSlots[i].mKey == -1) {
            chosen = i;
            break;
        }
        if (mSlots[i].mTimeLeft >= best) {
            best = mSlots[i].mTimeLeft;
            chosen = i;
        }
    }
    AgentSlot& slot = mSlots[chosen];
    DeactivateSlot(slot.mHandle | (chosen << 16));
    ((cAgentOrder*)&slot)->Assign(*(const cAgentOrder*)&mTemplates[type][tmplIdx]);
    AssignRef(slot.mpRef1, p1);
    slot.mHandle = gAgentOrderId++;
    slot.mType = type;
    if (timeLeft != 0.0f)
        slot.mTimeLeft = timeLeft;
    if (header)
        *(SlotHeader*)slot.mHeader = *(const SlotHeader*)header;
    AssignRef(slot.mpRef2, p2);
    mActiveMask |= 1 << chosen;
    if (slot.mpOnStart)
        slot.mpOnStart(&slot);
    return slot.mHandle | (chosen << 16);
}

// @ 0x00bca960
extern "C" bool FUN_00bca960(void* a1, void** slot) throw(...)
{
    void* o = 0;
    if (*slot != 0) {
        o = (void*)((IRefCount_s00bc_a040*)*slot)->QueryInterface(0x179c807);
    }
    ((IVtbl2c*)a1)->v2c(o);
    return true;
}

static __forceinline void WriteOrderCount(EA::IO::IStream* stream, unsigned count)
{
    EA::IO::WriteUint32(stream, &count, 1, 0);
}

// @ 0x00bca990
void FUN_00bca990(void* a1, char* list)
{
    unsigned count = 0;
    for (char* n2 = *(char**)list; n2 != list; n2 = *(char**)n2) {
        ++count;
    }
    cOutStream* output = (cOutStream*)a1;
    OrderOutputResource* resource = output->GetOutputResource();
    WriteOrderCount(resource->GetStream(), count);
    for (char* n2 = *(char**)list; n2 != list; n2 = *(char**)n2) {
        ((cAgentOrder*)(n2 + 8))->Serialize((cOutStream*)a1);
    }
    output->Flush();
}

// 0x00bcaa00: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bcaa00/s00bcaa00.cpp
void cAgentOrderManager::FreeAll()
{
    char* self = (char*)this;
    char* node = *(char**)self;
    while (node != self) {
        char* next = *(char**)node;
        *(void**)(node + 8) = (void*)0x1466998;
        IRefCount_s00bc_a040* r = *(IRefCount_s00bc_a040**)(node + 0x1a8);
        if (r != 0) {
            r->Release();
        }
        *(void**)(node + 8) = (void*)0x13ec458;
        *(void**)node = *(void**)(self + 0x18);
        *(void**)(self + 0x18) = node;
        node = next;
    }
}

extern "C" char g_1466998[];
extern "C" char g_13ec458[];

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }

// @ 0x00bcaa00
extern "C" void __fastcall FUN_00bcaa00(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1015;
    t1002 = (int)((self));
    t1004 = (*(int*)((char*)(t1002)));
    if (t1004 != t1002) {
        do {
            t1008 = (t1004);
            t1004 = (*(int*)((char*)(t1004)));
            *(int*)((char*)(hs_bind(t1008)) + 8) = (int)(g_1466998);
            t1009 = (*(int*)((char*)(t1008) + 424));
            if (t1009 != (int)0) {
                ((il2c_vc0*)(t1009))->s1();
            }
            *(int*)((char*)(t1008) + 8) = (int)(g_13ec458);
            t1015 = (*(int*)((char*)(t1002) + 24));
            *(int*)((char*)(t1008)) = (t1015);
            *(int*)((char*)(t1002) + 24) = (t1008);
        } while (t1004 != t1002);
    }
    return;
}

struct OrderSourceRef {
    IRefCount_s00bc_a040* mpObject;
    ~OrderSourceRef() { if (mpObject) mpObject->Release(); }
};
struct OrderNounBase {
    int mRefCount;                                    // +0x004
    virtual ~OrderNounBase() {}                       // vtable 0x013ec458
};
struct OrderNoun : OrderNounBase {
    char                  mPad08[0x198];              // +0x008
    OrderSourceRef mSource;                                       // +0x1a0
    virtual ~OrderNoun() {}                           // vtable 0x01466998
};
struct OrderLink {
    OrderLink* mpNext;                                // +0x000
    OrderLink* mpPrev;                                // +0x004
    OrderNoun  mOrder;                                // +0x008
    void Unlink() { mpPrev->mpNext = mpNext; mpNext->mpPrev = mpPrev; }
};

// @ 0x00bcaa50
void OrderList::ReleaseNode(char** out, NodeRef node)
{
    node.p = *(char**)node.p;
    OrderLink* link = ((OrderLink*)node.p)->mpPrev;
    link->Unlink();
    link->~OrderLink();
    link->mpNext = (OrderLink*)mAlloc.mpFree;
    mAlloc.mpFree = (char*)link;
    *out = node.p;
}

// @ 0x00bcaab0
ListNode* VignetteList::AllocNode()
{
    char* self = (char*)this;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int il2c_f1;
    t1003 = (int)((self) + (int)8);
    t1004 = (int)(0);
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)(t1003) + 16) != t1004) {
            il2c_f1 = 1;
            break;
        }
        t1005 = (t1003);
        t1006 = (int)((C_00926650*)(t1005))->FUN_00926650((unsigned int)(t1004), (unsigned int)(t1004));
    } while ((unsigned char)(t1006) != (unsigned char)0);
    if (il2c_f1 != 0) {
        t1009 = (*(int*)((char*)(t1003) + 16));
        t1013 = (*(int*)((char*)(t1009)));
        *(int*)((char*)(t1003) + 16) = (t1013);
    } else {
        t1009 = (int)(0);
    }
    t1010 = (t1009 + (int)8);
    if (t1010 != t1004) {
        *(int*)((char*)(t1010) + 4) = (t1004);
        *(int*)((char*)(t1010)) = (int)(g_1466998);
        *(unsigned char*)((char*)(t1010) + 28) = (unsigned char)((unsigned char)(t1004));
        *(int*)((char*)(t1010) + 416) = (t1004);
        *(int*)((char*)(t1010) + 548) = (t1004);
        *(int*)((char*)(t1010) + 552) = (t1004);
    }
    return (ListNode*)(t1009);
}

struct il2c_vc0_s00bcab00 {
    virtual void s0(); virtual void s1();
};
struct il2c_m1_00bcab00 {
    __forceinline void f_s00bcab00(unsigned char t1007) {
        unsigned char t2;
        t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)this + 16) & t1007);
        if (t2 != (unsigned char)0) {
            ((EA::Variant*)((int)this))->Destruct(false);
        }
    }
};
struct il2c_m2_00bcab00 {
    __forceinline void f_s00bcab00(unsigned char t1007) {
        unsigned char t6;
        t6 = (unsigned char)((unsigned char)*(unsigned char*)((char*)this + 16) & t1007);
        if (t6 != (unsigned char)0) {
            ((EA::Variant*)((int)this))->Destruct(false);
        }
    }
};
struct il2c_m3_00bcab00 {
    __forceinline void f_s00bcab00(unsigned char t1007) {
        unsigned char t10;
        t10 = (unsigned char)((unsigned char)*(unsigned char*)((char*)this + 16) & t1007);
        if (t10 != (unsigned char)0) {
            ((EA::Variant*)((int)this))->Destruct(false);
        }
    }
};
struct il2c_m4_00bcab00 {
    __forceinline void f_s00bcab00(unsigned char t1007) {
        unsigned char t14;
        t14 = (unsigned char)((unsigned char)*(unsigned char*)((char*)this + 16) & t1007);
        if (t14 != (unsigned char)0) {
            ((EA::Variant*)((int)this))->Destruct(false);
        }
    }
};
struct il2c_m5_00bcab00 {
    __forceinline void f_s00bcab00() {
        int t1025;
        t1025 = (int)(*(int*)((char*)this));
        if (t1025 != (int)0) {
            ((il2c_vc0_s00bcab00*)(t1025))->s1();
        }
    }
};
// @ 0x00bcab00
void OrderList::ClearList()
{
    int t1004 = *(int*)&mpHead;
    if (t1004 != (int)this) {
        unsigned char t1007 = 4;
        do {
            int t1008 = t1004;
            t1004 = *(int*)t1004;
            ((il2c_m1_00bcab00*)((int)(t1008 + 125)))->f_s00bcab00(t1007);
            ((il2c_m2_00bcab00*)((int)(t1008 + 105)))->f_s00bcab00(t1007);
            ((il2c_m3_00bcab00*)((int)(t1008 + 85)))->f_s00bcab00(t1007);
            ((il2c_m4_00bcab00*)((int)(t1008 + 65)))->f_s00bcab00(t1007);
            ((il2c_m5_00bcab00*)((int)(t1008 + 48)))->f_s00bcab00();
            ((SP::cGonzagoTimer*)(t1008 + 16))->SP::cGonzagoTimer::~cGonzagoTimer();
            *(int*)t1008 = *(int*)((char*)this + 24);
            *(int*)((char*)this + 24) = t1008;
        } while (t1004 != (int)this);
    }
}

struct il2c_vc0_00bcab80 {
    virtual void s0();
};



struct C_00542b80 { __forceinline void FUN_00542b80(unsigned int src) { *(EA::Variant*)this = *(const EA::Variant*)src; } };
// @ 0x00bcab80
cAgentOrder* cAgentOrder::CopyConstruct(cAgentOrder const& o)
{
    char* self = (char*)this;
    int a4 = (int)&o;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t1010;
    int t1011;
    int t1012;
    int t1017;
    int t1018;
    unsigned char t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1047;
    t1002 = (int)((self));
    t1004 = (int)((a4));
    t1005 = (*(int*)((char*)(t1004)));
    *(int*)((char*)(hs_bind(t1002))) = (t1005);
    *(int*)((char*)(t1002) + 8) = (int)(g_grobBaseTable);
    *(int*)((char*)(t1002) + 12) = (int)(0);
    t1006 = (*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1002) + 16) = (t1006);
    t1007 = (*(int*)((char*)(t1004) + 20));
    *(int*)((char*)(t1002) + 20) = (t1007);
    t1008 = (*(int*)((char*)(t1004) + 24));
    *(int*)((char*)(t1002) + 24) = (t1008);
    t1009 = (*(int*)((char*)(t1004) + 28));
    *(int*)((char*)(t1002) + 28) = (t1009);
    t1010 = (unsigned char)(*(unsigned char*)((char*)(t1004) + 32));
    *(unsigned char*)((char*)(t1002) + 32) = (unsigned char)(t1010);
    t1011 = (*(int*)((char*)(t1004) + 36));
    *(int*)((char*)(t1002) + 36) = (t1011);
    *(int*)((char*)(t1002) + 8) = (int)(g_grobTable);
    t1012 = (*(int*)((char*)(t1004) + 40));
    *(int*)((char*)(t1002) + 40) = (t1012);
    if (t1012 != (int)0) {
        ((il2c_vc0_00bcab80*)(t1012))->s0();
    }
    t1017 = (int)(0);
    *(float*)((char*)(t1002) + 44) = (float)(*(float*)((char*)(t1004) + 44));
    t1018 = (int)(0);
    *(float*)((char*)(t1002) + 48) = (float)(*(float*)((char*)(t1004) + 48));
    *(float*)((char*)(t1002) + 52) = (float)(*(float*)((char*)(t1004) + 52));
    t1019 = (unsigned char)(*(unsigned char*)((char*)(t1004) + 56));
    *(unsigned char*)((char*)(t1002) + 56) = (unsigned char)(t1019);
    t1020 = (t1002 + (int)57);
    *(unsigned short*)((char*)(t1020) + 16) = (unsigned short)((unsigned short)(t1017));
    t1021 = (t1004 + (int)57);
    *(unsigned short*)((char*)(t1020) + 18) = (unsigned short)((unsigned short)(t1018));
    ((C_00542b80*)(t1020))->FUN_00542b80((unsigned int)(t1021));
    t1025 = (t1002 + (int)77);
    t1026 = (int)(0);
    *(unsigned short*)((char*)(t1025) + 16) = (unsigned short)((unsigned short)(t1026));
    t1027 = (t1004 + (int)77);
    t1028 = (int)(0);
    *(unsigned short*)((char*)(t1025) + 18) = (unsigned short)((unsigned short)(t1028));
    ((C_00542b80*)(t1025))->FUN_00542b80((unsigned int)(t1027));
    t1032 = (t1002 + (int)97);
    t1033 = (int)(0);
    *(unsigned short*)((char*)(t1032) + 16) = (unsigned short)((unsigned short)(t1033));
    t1034 = (t1004 + (int)97);
    t1035 = (int)(0);
    *(unsigned short*)((char*)(t1032) + 18) = (unsigned short)((unsigned short)(t1035));
    ((C_00542b80*)(t1032))->FUN_00542b80((unsigned int)(t1034));
    t1039 = (t1002 + (int)117);
    t1040 = (int)(0);
    t1041 = (int)(0);
    t1042 = (t1004 + (int)117);
    *(unsigned short*)((char*)(t1039) + 16) = (unsigned short)((unsigned short)(t1040));
    *(unsigned short*)((char*)(t1039) + 18) = (unsigned short)((unsigned short)(t1041));
    ((C_00542b80*)(t1039))->FUN_00542b80((unsigned int)(t1042));
    t1047 = (t1002);
    return (cAgentOrder*)(t1047);
}

struct C_00bca470 { int FUN_00bca470(); };
// @ 0x00bcac60
int OrderList::AllocLink()
{
    char* self = (char*)this;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int il2c_f1;
    t1003 = (int)((self));
    t1005 = (t1003 + (int)8);
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)(t1005) + 16) != (int)0) {
            il2c_f1 = 1;
            break;
        }
        t1006 = (t1005);
        t1007 = (int)((C_00926650*)(t1006))->FUN_00926650((unsigned int)((int)0), (unsigned int)((int)0));
    } while ((unsigned char)(t1007) != (unsigned char)0);
    if (il2c_f1 != 0) {
        t1010 = (*(int*)((char*)(t1005) + 16));
        t1007 = (*(int*)((char*)(t1010)));
        *(int*)((char*)(t1005) + 16) = (t1007);
    } else {
        t1010 = (int)(0);
    }
    t1011 = (t1010 + (int)8);
    if (t1011 != (int)0) {
        t1007 = (int)((C_00bca470*)(t1011))->FUN_00bca470();
    }
    *(int*)((char*)(t1010)) = (t1003);
    t1014 = (*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1010) + 4) = (t1014);
    t1015 = (*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1015)) = (t1010);
    *(int*)((char*)(t1003) + 4) = (t1010);
    return (t1007);
}

// @ 0x00bcacb0
bool FUN_00bcacb0(char* list, IRefCount_s00bc_a040* obj)
{
    char* node = *(char**)list;
    while (node != list) {
        if ((IRefCount_s00bc_a040*)(node + 8) == obj) {
            NodeRef ref;
            ref.p = node;
            ((OrderList*)list)->ReleaseNode((char**)&list, ref);
            return true;
        }
        node = *(char**)node;
    }
    return false;
}

// @ 0x00bcacf0
void cAgentOrderManager::DoInsertValues(char* pos, u32 n, void* val)
{
    InsertValues16((OrderVector16*)this, (OrderEntry16*)pos, n, *(const OrderEntry16*)val);
}

struct il2c_vc0_s00bcae90 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc1_s00bcae90 {
    virtual void s0(); virtual void s1();
};
struct C_00926640_s00bcae90 { void FUN_00926640(); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00bcae90 {
    __forceinline void f_s00bcae90() {
        int t1010;
        int t1012;
        int t1013;
        t1010 = (int)(*(int*)((char*)this));
        if (t1010 != (int)this) {
            do {
                t1012 = (int)(*(int*)((char*)((int)this) + 24));
                t1013 = (int)(t1010);
                t1010 = (int)(*(int*)((char*)(t1010)));
                *(int*)((char*)(t1013)) = (int)(t1012);
                *(int*)((char*)((int)this) + 24) = (int)(t1013);
            } while (t1010 != (int)this);
        }
        ((C_00926640_s00bcae90*)(((int)((int)this + (int)8))))->FUN_00926640();
    }
};
struct il2c_m2_00bcae90 {
    __forceinline int f_s00bcae90() {
        int t1023;
        ((OrderList*)((int)this))->ClearList();
        t1023 = (int)((int)this + (int)8);
        return t1023;
    }
};
struct il2c_m3_00bcae90 {
    __forceinline void f_s00bcae90() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)0) {
            ((il2c_vc0_s00bcae90*)(t1027))->s2();
        }
    }
};
struct il2c_m4_00bcae90 {
    __forceinline void f_s00bcae90() {
        int t1033;
        t1033 = (int)(*(int*)((char*)this));
        if (t1033 != (int)0) {
            if ((int)*(int*)((char*)(t1033) - 4) != (int)0) {
                operator delete[]((void *)t1033);
            }
        }
    }
};
struct il2c_m5_00bcae90 {
    __forceinline void f_s00bcae90() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            ((il2c_vc1_s00bcae90*)(t1039))->s1();
        }
    }
};
// @ 0x00bcae90
cAgentOrderManager::~cAgentOrderManager()
{
    int t1003 = *(int*)&mArrayBegin;
    if (((int)mArrayEnd - t1003) > 1) {
        if (t1003 != 0) {
            operator delete[]((void *)t1003);
        }
    }
    ((il2c_m1_00bcae90*)((int)((int)this + 1588)))->f_s00bcae90();
    ((C_00926640_s00bcae90*)(((il2c_m2_00bcae90*)((int)((int)this + 1548)))->f_s00bcae90()))->FUN_00926640();
    ((il2c_m3_00bcae90*)((int)((int)this + 1536)))->f_s00bcae90();
    ((il2c_m4_00bcae90*)((int)((int)this + 1512)))->f_s00bcae90();
    int t1037 = 7;
    int t1038 = (int)this + 500;
    do {
        t1038 = t1038 - 56;
        ((il2c_m5_00bcae90*)t1038)->f_s00bcae90();
        t1037 = t1037 - 1;
    } while (t1037 >= 0);
}

// @ 0x00bcaf40
struct AgentOrderLink_s00bc_af40 {
    AgentOrderLink_s00bc_af40* mpPrev;
    AgentOrderLink_s00bc_af40* mpNext;
};
struct AgentOrderList_s00bc_af40 {
    AgentOrderLink_s00bc_af40* mpFirst;
    char pad[0x14];
    AgentOrderLink_s00bc_af40* mpFree;
};
void cAgentOrderManager::PopFront()
{
    AgentOrderList_s00bc_af40* list = (AgentOrderList_s00bc_af40*)&mList0Head;
    if (list->mpFirst == (AgentOrderLink_s00bc_af40*)list)
        return;
    _ReadWriteBarrier();
    AgentOrderLink_s00bc_af40* node = list->mpFirst;
    node->mpNext->mpPrev = node->mpPrev;
    node->mpPrev->mpNext = node->mpNext;
    ((cAgentOrder*)(node + 1))->cAgentOrder::~cAgentOrder();
    node->mpPrev = list->mpFree;
    list->mpFree = node;
}

struct OrderSrcRef {
    IRefCount_s00bc_a040* p;
    void assign(IRefCount_s00bc_a040* n)
    {
        IRefCount_s00bc_a040* old = p;
        if (n != old) {
            if (n != 0)
                n->AddRef();
            p = n;
            if (old != 0)
                old->Release();
        }
    }
};

// @ 0x00bcaf70
cAgentOrder* cAgentOrderManager::PushBack(void* a, IRefCount_s00bc_a040* b, char clear)
{
    char* self = (char*)this;
    if (clear != 0) {
        char* lst = self + 0x60c;
        ((OrderList*)lst)->ClearList();
        *(char**)lst = lst;
        *(char**)(lst + 4) = lst;
    }
    OrderList* list = (OrderList*)(self + 0x60c);
    list->AllocLink();
    cAgentOrder* order = (cAgentOrder*)(*(char**)(self + 0x610) + 8);
    *(void**)order = a;
    ((OrderSrcRef*)&order->mSource)->assign(b);
    return order;
}

// @ 0x00bcafe0
void cAgentOrderManager::ReleaseQueueObject(char* obj, u32 idx)
{
    if (obj == 0) {
        return;
    }
    u32 count = *(u32*)(obj + 0x18);
    if (idx >= count) {
        return;
    }
    if (*(u32*)(obj + 0x10) > 1 && idx == *(u32*)(obj + 0x14)) {
        char found = 0;
        u32 i = 0;
        if (i < count) {
            char* e = obj + 0x20;
            while (i < *(u32*)(obj + 0x18)) {
                if (i != idx && *e != 0) {
                    int (*cb)(char*, u32) = *(int(**)(char*, u32))(obj + 0x228);
                    if (cb == 0) {
                        *(u32*)(obj + 0x14) = i;
                        found = 1;
                        break;
                    }
                    int r = cb(obj, *(u32*)(e + 4));
                    if (r == 0) {
                        *(u32*)(obj + 0x14) = i;
                        found = 1;
                        break;
                    }
                    if (r == 1) {
                        *(u32*)(obj + 0x14) = i;
                        found = 1;
                    }
                }
                ++i;
                e += 0xc;
            }
        }
        if (!found) {
            obj[0x1c] = 1;
        }
    }

    obj[0x20 + idx * 0xc] = 0;
    if (--*(int*)(obj + 0x10) == 0) {
        obj[0x1c] = 1;
        void (*cb)(char*) = *(void(**)(char*))(obj + 0x224);
        if (cb != 0) {
            cb(obj);
        }
        FUN_00bcacb0((char*)this, (IRefCount_s00bc_a040*)obj);
    }
}

// @ 0x00bcb0b0
ListEntry* VignetteList::Insert(const char* name, unsigned typeId, int value, int flags)
{
    ListNode* node = AllocNode();
    node->mpNext = (ListNode*)this;
    node->mpPrev = mpPrev;
    mpPrev->mpNext = node;
    mpPrev = node;
    ListEntry* e = &node->mEntry;
    ((FnThis0)(*(void***)e)[1])(e);
    e->mpName = name;
    e->m0c = (uint32_t)value;
    e->m10 = 0;
    e->m14 = 0;
    const uint32_t low = 1;
    const uint32_t high = 0x20;
    e->mValue = MinRef(MaxRef(typeId, low), high);
    memset((char*)e + 0x20, 0, 0x180);
    memset((char*)e + 0x1a4, 0, 0x80);
    return e;
}

// @ 0x00bcb160 ??$WriteContents@U?$List@U?$Object@U?$Record@$03@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$LinkedList@U?$Record@$03@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$LinkedList@U?$Record@$03@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<List<Object<Record<4> > >, LinkedList<List<Object<Record<4> > >::Element> >(Writer*, const char*, const LinkedList<List<Object<Record<4> > >::Element>*);
}  // namespace ContainerWriter

extern "C" unsigned char g_0146690c[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00926640_s00bcb2a0 { void FUN_00926640(); };
struct C_00926720_s00bcb2a0 { void FUN_00926720(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct il2c_m1_00bcb2a0 {
    __forceinline void f_s00bcb2a0(int t1002, int t1004) {
        *(int*)((char*)(t1004)) = (int)(t1002);
        *(int*)((char*)((int)this) + 44) = (int)(t1002);
        *(int*)((char*)((int)this) + 100) = (int)(t1002);
        *(int*)((char*)((int)this) + 156) = (int)(t1002);
        *(int*)((char*)((int)this) + 212) = (int)(t1002);
        *(int*)((char*)((int)this) + 268) = (int)(t1002);
        *(int*)((char*)((int)this) + 324) = (int)(t1002);
        *(int*)((char*)((int)this) + 380) = (int)(t1002);
        *(int*)((char*)((int)this) + 436) = (int)(t1002);
        ((Stimuli*)(int)this)->ResetStimuli();
    }
};
struct il2c_m2_00bcb2a0 {
    __forceinline int f_s00bcb2a0(int (&v_l32)[8]) {
        int t1020;
        int t1022;
        int t1026;
        t1020 = (int)((int)this + (int)8);
        t1022 = (int)((int)&v_l32);
        memcpy((void*)(t1020), (const void*)(t1022), (unsigned int)((int)32));
        t1026 = (int)((int)&v_l32);
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
        return t1026;
    }
};
struct il2c_m3_00bcb2a0 {
    __forceinline int f_s00bcb2a0(int (&v_l32)[8]) {
        int t1035;
        int t1037;
        int t1041;
        t1035 = (int)((int)this + (int)8);
        t1037 = (int)((int)&v_l32);
        memcpy((void*)(t1035), (const void*)(t1037), (unsigned int)((int)32));
        t1041 = (int)((int)&v_l32);
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
        return t1041;
    }
};
// @ 0x00bcb2a0
cVarListEditor* cVarListEditor::Construct()
{
    int v_l32[8];
    int t1002 = 0;
    int t1004 = (int)this;
    ((il2c_m1_00bcb2a0*)((int)(t1004 + 8)))->f_s00bcb2a0(t1002, t1004);
    Grid_AllocThunk((void *)(t1004 + 464));
    *(int*)&mpVecBegin = t1002;
    char* op2 = (char*)t1004 + 1516;
    *(int*)op2 = t1002;
    *(int*)(op2 + 4) = t1002;
    *(int*)&mp5fc = t1002;
    char* op1 = (char*)t1004 + 1536;
    *(int*)op1 = t1002;
    int t1015 = (int)&v_l32;
    mIndex = (int)((-1));
    *(int*)&mpItem = t1002;
    ((C_00926720_s00bcb2a0*)t1015)->FUN_00926720(152, 8, 1, (unsigned int)t1002, (unsigned int)((-1)), (unsigned int)&FUN_006abeb0, (unsigned int)&f_47410, (unsigned int)g_0146690c);
    ((C_00926640_s00bcb2a0*)(((il2c_m2_00bcb2a0*)((int)(t1004 + 1548)))->f_s00bcb2a0(v_l32)))->FUN_00926640();
    int t1030 = (int)&v_l32;
    ((C_00926720_s00bcb2a0*)t1030)->FUN_00926720(40, 4, 8, (unsigned int)t1002, (unsigned int)((-1)), (unsigned int)&FUN_006abeb0, (unsigned int)&f_47410, (unsigned int)g_0146690c);
    ((C_00926640_s00bcb2a0*)(((il2c_m3_00bcb2a0*)((int)(t1004 + 1588)))->f_s00bcb2a0(v_l32)))->FUN_00926640();
    *(int*)((char*)t1004 + 1628) = (int)g_01667bac;
    *(int*)((char*)t1004 + 1632) = (int)g_01667bac;
    *(int*)((char*)t1004 + 1636) = (int)g_01667bad;
    return (cVarListEditor*)t1004;
}

// @ 0x00bcb3d0
void cVarListEditor::Reset()
{
    ((ElemOps*)mSub1)->Alloc();
    ((Stimuli*)&mElems[0])->ResetStimuli();
    Quad16_s00bc_b0b0* begin = mpVecBegin;
    Quad16_s00bc_b0b0* end = mpVecEnd;
    copy_705250(end, end, begin);
    mpVecEnd = (Quad16_s00bc_b0b0*)((char*)mpVecEnd + (((char*)end - (char*)begin) >> 4) * -16);
    mpObject = 0;
    VignetteList* list = &mList1;
    ((OrderList*)list)->ClearList();
    list->mpNext = (ListNode*)list;
    list->mpPrev = (ListNode*)list;
}

struct SelItemV_00bcb430 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
};
static inline void ReleaseSelected_00bcb430(SelItem*& ptr)
{
    SelItem* q = ptr;
    if (q) {
        ptr = 0;
        ((SelItemV_00bcb430*)q)->Release();
    }
}
// @ 0x00bcb430
void cVarListEditor::ClearSelection()
{
    SelItem* p = mpSelected;
    ReleaseSelected_00bcb430(mpSelected);
    ((cAgentOrderManager*)g_pVarListEditor)->ReleaseQueueObject((char*)p, mIndex);
    mIndex = -1;
}

static __forceinline void AssignSelected(SelItem*& selected, SelItem* item)
{
    SelItem* const old = selected;
    if (item != old) {
        ((FnThis0)(*(void***)item)[1])(item);
        selected = item;
        if (old)
            ((FnThis0)(*(void***)old)[2])(old);
    }
}
// claims the first unused entry of the item and returns its index (0 when all are used)
static __forceinline unsigned ClaimEntry(SelItem* item, int a, int b)
{
    const unsigned count = item->mCount;
    for (unsigned i = 0; i < count; i++) {
        SelEntry* entry = &item->mEntries[i];
        if (!entry->mUsed) {
            entry->mA = (uint32_t)a;
            entry->mUsed = 1;
            entry->mB = (uint32_t)b;
            item->mUsedCount++;
            return i;
        }
    }
    return 0;
}
// @ 0x00bcb480
void cVarListEditor::SetSelection(SelItem* item, int a, int b, void* c)
{
    if (mpSelected) {
        if (mpSelected == item)
            return;
        ClearSelection();
    }
    mIndex = (int)ClaimEntry(item, a, b);
    AssignSelected(mpSelected, item);
    mpItem = c;
}

// @ 0x00bcb510
int cVarListEditor::SelectByName(const char* name, int a, const char* c)
{
    SelItem* sel = mpSelected;
    if (mpItem && sel) {
        const char* key = c ? c : name;
        SelItem* found = g_pVarListEditor->FindItem(sel->m08, mpItem, key);
        if (found) {
            if (found != mpSelected)
                SetSelection(found, (int)name, a, mpItem);
            if (found != sel)
                return true;
        }
    }
    return false;
}

// @ 0x00bcb590
VignetteList* VignetteList::Construct()
{
    FixedAllocatorBase a(0x234, 4, 0x20, 0, -1, (void*)&FUN_006abeb0, (void*)&f_47410, "Simulator/list");
    mAlloc = a;
    mpNext = (ListNode*)this;
    mpPrev = (ListNode*)this;
    return this;
}

// @ 0x00bcb5f0
void QuadVec::SetArraySize(unsigned count)
{
    Quad16_s00bc_b0b0* end = mpEnd;
    Quad16_s00bc_b0b0* begin = mpBegin;
    unsigned n = (unsigned)(end - begin);
    if (count > n) {
        Quad16_s00bc_b0b0 v;
        v.mIndex = -1;
        v.mValue = 0.0;
        DoInsertN(end, count - n, &v);
        return;
    }
    Quad16_s00bc_b0b0* p = begin + count;
    copy_705250(end, end, p);
    int back = (int)((char*)end - (char*)p) >> 4;
    back = -back;
    mpEnd = (Quad16_s00bc_b0b0*)((char*)mpEnd + back * 16);
}

// @ 0x00bcb660
void cVarListEditor::SetListObject(VarSource* item)
{
    if (mpObject)
        Reset();
    mpObject = item;
    if (item) {
        QuadVec* vec = (QuadVec*)&mpVecBegin;
        vec->SetArraySize(item->mCount);
        for (unsigned i = 0; i < item->mCount; i++) {
            Quad16_s00bc_b0b0* e = &mpVecBegin[i];
            e->mValue = 0.0;
            e->mIndex = -1;
        }
    }
}

// The var-list editor as an owned object: its destructor clears the list and then the embedded
// fixed allocator, and the class-level delete forwards to the game allocator.
struct OwnedVarList : VignetteList
{
    ~OwnedVarList() { Clear(); }
    static void operator delete(void* p) { operator delete[](p); }
};

// @ 0x00bcb700
void __cdecl DestroyVarList()
{
    delete (OwnedVarList*)g_pVarListEditor;
    g_pVarListEditor = 0;
}

static inline void* Alloc_bcb730(FixedAllocatorBase* alloc)
{
    do {
        if (alloc->mFields[4]) {
            void* const p = (void*)alloc->mFields[4];
            alloc->mFields[4] = *(uint32_t*)p;
            return p;
        }
    } while (((EA::Allocator::FixedAllocatorBase*)alloc)->AddCore(0, 0));
    return 0;
}
// @ 0x00bcb730
void __cdecl ReadListProperty(SP::cIObjectDatabaseIStream* stream, VignetteList* list)
{
    list->Clear();
    list->mpNext = (ListNode*)list;
    list->mpPrev = (ListNode*)list;
    int32_t count = 0;
    EA::ResourceMan::Record* a = stream->GetRecord();
    EA::IO::IStream* s = a->GetStream();
    EA::IO::ReadInt32(s, &count, 1, 0);
    for (uint32_t i = 0; i < (uint32_t)count; i++) {
        ListRecord rec;
        SP::cVarListSerializer ser(&rec, &s_serializerGenericList, 0x1a80d26);
        ser.Serialize(*stream);

        FixedAllocatorBase* const alloc = &list->mAlloc;
        ListNode* const node = (ListNode*)Alloc_bcb730(alloc);
        ListEntry* entry = (ListEntry*)((char*)node + 8);
        if (entry)
            entry->Construct(&rec);
        node->mpNext = (ListNode*)list;
        node->mpPrev = list->mpPrev;
        list->mpPrev->mpNext = node;
        list->mpPrev = node;
    }
    ((void (__thiscall*)(void*))(*(void***)stream)[7])(stream);
}

// @ 0x00bcb960
void cAnimalTrap::SetState(int s)
{
    mState = s;
    if (s == 5)
        m110 = 0;
}

// @ 0x00bcb980
cAnimalTrap* cAnimalTrap::Construct()
{
    ((CGameDataOps*)this)->Ctor();
    ((CSpatialOps*)&mSpatial)->Ctor();
    vptr = vtbl_cAnimalTrap;
    mRefVtbl = vtbl_cAnimalTrapRef;
    mSpatial.vptr = vtbl_cAnimalTrapSpatial;
    mState = 0;
    m10c = 0;
    m110 = 0;
    void* volatile& ref114 = mp114;
    ref114 = 0;
    volatile uint32_t& ref54 = mSpatial.m54;
    ref54 = 2;
    mSpatial.m90 = EA::Hash::FNV1_String8("trg_sacrifice_altar1", 0x811c9dc5, 1);
    mSpatial.m98 = EA::Hash::FNV1_String8("TribalTools", 0x811c9dc5, 1);
    return this;
}

// @ 0x00bcba80
void cAnimalTrap::Destroy()
{
    if (mp114) {
        ((void (__thiscall*)(void*, int))(*(void***)mp114)[3])(mp114, 1);
        if (mp114) {
            void* p = mp114;
            mp114 = 0;
            ((FnThis0)(*(void***)p)[1])(p);
        }
    }
    if (mp2c) {
        void* p = mp2c;
        mp2c = 0;
        ((FnThis0)(*(void***)p)[1])(p);
    }
    ((Simulator::cSpatialObject*)&mSpatial)->sub_b2e0();
}

static __forceinline void TrapWriteUint32_bcbad0(EA::IO::IStream* s, uint32_t value) { EA::IO::WriteUint32(s, &value, 1, 0); }

// @ 0x00bcbad0
bool cAnimalTrap::Write(SP::cIObjectDatabaseOStream* stream)
{
    TrapWriteUint32_bcbad0(stream->GetRecord()->GetStream(), 0x61494bd);
    bool ok = ((CGameDataOps*)this)->Write(stream)
           && ((SP::cSpatialObject*)&mSpatial)->SP::cSpatialObject::Write(*stream);
    SP::cVarListSerializer ser(this, &s_serializerGeneric, 0x1a80d26);
    if (ok && ser.Serialize(*stream))
        return true;
    return false;
}

// @ 0x00bcbc30
cAnimalTrap* cAnimalTrap::ScalarDeletingDtor(unsigned flags)
{
    vptr = vtbl_cAnimalTrap;
    mRefVtbl = vtbl_cAnimalTrapRef;
    mSpatial.vptr = vtbl_cAnimalTrapSpatial;
    _ReadWriteBarrier();
    void* p = mp114;
    if (p)
        ((FnThis0)(*(void***)p)[1])(p);
    ((CSpatialOps*)&mSpatial)->DtorBody();
    ((SP::cGameData_s00b1_81d0*)this)->DtorBody();
    if (flags & 1)
        operator delete[](this);
    return this;
}

#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
namespace SP { class cTribe_s00c8_fbb0 { public: void* GetChieftain(); }; }   // 0x00c8fd30, as SPTribe.cpp defines it
// The transform the trap's effects are placed with; its default constructor is inlined.
struct EffectTransform_bcbc80 : cSPTransform_s00bc2570 {
    EffectTransform_bcbc80()
    {
        mFlags = 0;
        mModCount = 0;
        mTranslation[0] = g_vecZero.x;
        mTranslation[1] = g_vecZero.y;
        mTranslation[2] = g_vecZero.z;
        mScale = 1.0f;
        mRotation.Assign(&g_matrixSeed);
    }
    void SetTranslation(const cSPVector3& v) { *(Vector3*)mTranslation = *(const Vector3*)&v; mFlags |= 4; mModCount++; }
    void SetRotation(const Matrix3& m) { mRotation = m; mFlags |= 2; mModCount++; }
    void SetScale(float fScale) { mScale = fScale; mModCount++; }
};
// fixed_vector<AutoRefCount<cSpatialObject>, 32>
struct SpatialHits_bcbc80 {
    typedef EA::AutoRefCount<SP::cSpatialObject> Ref;
    Ref* mpBegin;
    Ref* mpEnd;
    Ref* mpCapacity;
    uint32_t mAllocator[3];
    uint32_t mBuffer[32];
    SpatialHits_bcbc80()
    {
        mAllocator[2] = 0;
        Ref* const first = (Ref*)mBuffer;
        mpBegin = first;
        mpEnd = first;
        mpCapacity = first + 32;
    }
    ~SpatialHits_bcbc80()
    {
        for (Ref *it = mpBegin, *const last = mpEnd; it < last; ++it)
            it->~Ref();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    Ref& operator[](unsigned i) { return mpBegin[i]; }
};
struct GameView_bcbc80 {
    virtual void h00(); virtual void h04(); virtual void h08(); virtual void h0c(); virtual void h10(); virtual void h14();
    virtual void h18(); virtual void h1c(); virtual void h20(); virtual void h24(); virtual void h28(); virtual void h2c();
    virtual void h30(); virtual void h34(); virtual void h38(); virtual void h3c(); virtual void h40(); virtual void h44();
    virtual bool FindObjects(const cSPVector3& center, float radius, SpatialHits_bcbc80* hits, int, int, int);   // +0x48
};
static __forceinline SP::cCombatant* Combatant_bcbc80(void* creature) { return creature ? (SP::cCombatant*)((char*)creature + 0x5a8) : 0; }
static __forceinline cSPVector3 Scaled_bcbc80(const cSPVector3& v, float f)
{
    const float x = v.x, y = v.y, z = v.z;
    return cSPVector3(x * f, y * f, z * f);
}
static __forceinline float Length_bcbc80(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f); }
static __forceinline cSPVector3 Normalized_bcbc80(const cSPVector3& v) { return Scaled_bcbc80(v, 1.0f / Length_bcbc80(v)); }
static __forceinline void StartEffect_bcbc80(EA::AutoRefCount<EA::Swarm::cIVisualEffect>& effect, uint32_t id, const EffectTransform_bcbc80& transform)
{
    if (SP::EffectsManager()->CreateVisualEffect(id, 0, effect.AsPPTypeParam())) {
        effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
        effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
    }
}

// @ 0x00bcbc80
void cAnimalTrap::Update()
{
    EA::AutoRefCount<EA::Swarm::cIVisualEffect>& effect = (EA::AutoRefCount<EA::Swarm::cIVisualEffect>&)mp114;
    if (effect.get() && effect->IsRunning())
        return;

    EffectTransform_bcbc80 transform;
    SP::cSpatialObject* const spatial = (SP::cSpatialObject*)&mSpatial;
    transform.SetTranslation(spatial->GetPosition());
    const cSPVector3 facing = spatial->GetFacing();
    const cSPVector3 up = Normalized_bcbc80(spatial->GetPosition());
    Matrix3 rotation;
    Matrix3FromFacingAndUp(&rotation, (const Vector3*)&facing, (const Vector3*)&up);
    transform.SetRotation(rotation);
    transform.SetScale(1.0f);

    StartEffect_bcbc80(effect, 0x39897926, transform);
    if (mState == 4)
        StartEffect_bcbc80(effect, 0x2cb92f84, transform);

    TribeMgrNoun* const& noun = ((TribeMgr*)SpeciesArchetypes())->mpNoun;
    const SP::cPropertyList* const tuning = (const SP::cPropertyList*)noun->mpProps;
    const float radius = SP::GetPropertyFloat(tuning, 0xb1112498, 10.0f);

    // Everything in range that can fight takes a deadly hit from the player tribe's chieftain.
    SpatialHits_bcbc80 hits;
    if (((GameView_bcbc80*)SP::GameViewManager())->FindObjects(spatial->GetPosition(), radius, &hits, 0, 0, 0)) {
        for (unsigned i = 0, count = hits.size(); i < count; ++i) {
            SP::cSpatialObject* const object = hits[i].get();
            if (object) {
                void* const creature = object->AsInterface((EA::COM::InterfaceId)0xd0036e08);
                if (creature) {
                    SP::cCombatant* const attacker = Combatant_bcbc80(((SP::cTribe_s00c8_fbb0*)SP::NounManager()->GetPlayerTribe())->GetChieftain());
                    Combatant_bcbc80(creature)->TakeHit(9999999.0f, SP::NounManager()->GetPlayerPoliticalID(), (SP::cCombatant::eDamageType)0x11, facing, attacker);
                }
            }
        }
    }

    mState++;
    if (mState == 5)
        m110 = 0;
}

extern "C" int g_defaultInt;                                // 0x015d9c68
extern const float kAnimDefaultFloatValue;                  // 0x015d9c6c
// The inlined readers of one tuning value (SP::GetPropertyInt / GetPropertyFloat).
static __forceinline const void* VariantStorage_bcc010(const EA::Variant* value)
{
    if (value->mFlags & 0x30)
        return value->mPointer.mpData;
    else if (value->mTypeId)
        return value;
    return 0;
}
static __forceinline const int& VariantInt_bcc010(const EA::Variant* value)
{
    if (value->mTypeId == EA::Variant::kTypeInt32 || value->mTypeId == EA::Variant::kTypeVoid)
        return *(const int*)VariantStorage_bcc010(value);
    return g_defaultInt;
}
static __forceinline const float& VariantFloat_bcc010(const EA::Variant* value)
{
    if (value->mTypeId == EA::Variant::kTypeFloat || value->mTypeId == EA::Variant::kTypeVoid)
        return *(const float*)VariantStorage_bcc010(value);
    return kAnimDefaultFloatValue;
}
static __forceinline int PropertyInt_bcc010(const SP::cPropertyList* list, uint32_t id, int defaultValue)
{
    const EA::Variant* value;
    if (list && list->GetProperty(id, &value))
        return VariantInt_bcc010(value);
    return defaultValue;
}
static __forceinline float PropertyFloat_bcc010(const SP::cPropertyList* list, uint32_t id, float defaultValue)
{
    const EA::Variant* value;
    if (list && list->GetProperty(id, &value))
        return VariantFloat_bcc010(value);
    return defaultValue;
}
struct Located_bcc010 {                                      // the spatial part of a noun
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();                 // +0x2c
};
struct BehaviorTree_bcc010 {
    uint32_t m00[2];
    Stimuli  mStimuli;                                       // +0x08
};
struct WildCreature_bcc010 {
    char                 m000[0xc0];
    Located_bcc010       mLocation;                          // +0xc0
    char                 m0c4[0x135 - 0xc4];
    bool                 mb135;                              // +0x135
    char                 m136[0xb4c - 0x136];
    BehaviorTree_bcc010* mpBehavior;                         // +0xb4c
    char                 mb50[0xb5e - 0xb50];
    bool                 mb5e;                               // +0xb5e
};
struct WildCreatures_bcc010 {
    WildCreature_bcc010** mpBegin;
    WildCreature_bcc010** mpEnd;
};
static __forceinline float SquaredDistance_bcc010(const cSPVector3& a, const cSPVector3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    float sum = dx * dx;
    sum += dy * dy;
    sum += dz * dz;
    return sum;
}

// @ 0x00bcc010
// Lets the creatures in range of the tool notice it, up to the number the tuning allows.
void __thiscall cTribeTool::bcc010()
{
    TribeMgrNoun* const* const holder = &((TribeMgr*)SpeciesArchetypes())->mpNoun;
    TribeMgrNoun* const noun = *holder;
    const uint32_t most = PropertyInt_bcc010((const SP::cPropertyList*)noun->mpProps, 0x1070c664, 5);
    float range = PropertyFloat_bcc010((const SP::cPropertyList*)noun->mpProps, 0xe17636cf, 50.0f);
    range *= range;

    uint32_t count = 0;
    cGameNounManager_s00bc_c010* const manager = (cGameNounManager_s00bc_c010*)SP::NounManager();
    const WildCreatures_bcc010& creatures = *(const WildCreatures_bcc010*)(manager->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)&FUN_00ace0f0, (void*)FUN_00b1e500, 0x18eb45e) + 1);
    for (WildCreature_bcc010** it = creatures.mpBegin; it != creatures.mpEnd && count < most; ++it) {
        WildCreature_bcc010* const creature = *it;
        if (!creature->mb5e && creature->mb135) {
            const cSPVector3& position = ((Located_bcc010*)&mAnchor)->GetPosition();
            const cSPVector3& creaturePosition = creature->mLocation.GetPosition();
            if (SquaredDistance_bcc010(creaturePosition, position) < range) {
                ++count;
                Stimulus* const stimulus = creature->mpBehavior->mStimuli.Add(0, 0x100, 3.402823466e+38f, (StimulusTarget*)this);
                if (stimulus) {
                    ((float*)stimulus->pad0c)[0] = 1.0f;
                    ((float*)stimulus->pad0c)[1] = 1.0f;
                }
            }
        }
    }
    m10c = 0;
}

// @ 0x00bcc230
void __thiscall cTribeTool::bcc230(int elapsed)
{
    int t1005 = (int)SpeciesArchetypes();
    t1005 = t1005 + 28;
    int t1008 = *(int*)t1005;
    if ((int)mState >= 2) {
        if ((int)mState <= 4) {
            m110 += (int)elapsed;
            m10c += (int)elapsed;
            int t1012 = *(int*)((char*)t1008 + 304);
            int t1019 = (int)GetTutorialToolPrice((void*)t1012, (unsigned)(-1144289860), 120) * 1000;
            int t1023 = (int)GetTutorialToolPrice((void*)(((int)(*(int*)((char*)t1008 + 304)))), (unsigned)(-1103304915), 30) * 1000;
            if ((unsigned int)m110 > t1019) {
                mState = 4;
                ((cAnimalTrap*)this)->Update();
            } else if ((unsigned int)m10c > t1023) {
                ((cTribeTool*)this)->bcc010();
            }
        }
    }
    if ((int)mState != 5) {
        return;
    }
    m110 += (int)elapsed;
    int t1033 = *(int*)((char*)t1008 + 304);
    if ((unsigned int)m110 > (unsigned int)((int)GetTutorialToolPrice((void*)t1033, (unsigned)69675432, 5) * 1000)) {
        ((SP::cGameNounManager*)((int)SP::NounManager()))->RemoveNoun((SP::cGameData *)this);
    }
}

// globals this file uses, with the values the game starts with
extern "C" float g_kEpsilon = 0.006f;  // 0x014666c0
float gZeroFloat = 0.0f;  // 0x01485378
extern "C" float g_matrixSeed = 0.0f;  // 0x0168b5fc
extern "C" SP::cDataSerializerGeneric s_serializerGeneric;  // 0x0156d600

// Globals this file owns
float g_halfCircle = 3.1415927f;   // 0x0156cfd0
void* g_editorSim;   // 0x0168aa6c
float g_fullCircle;   // 0x0168aa88
