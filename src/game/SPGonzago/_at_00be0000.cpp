// src/game/SPGonzago/_at_00be0000.cpp -- migrated from slice(s) s00befc40, s00beeb70, s00bee450, s00bed920, s00bec890, s00beb6d0, s00bea930 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00be0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1468e0c[];
extern "C" char g_1468e20[];
extern "C" char g_1468e90[];
extern "C" char g_1567e48[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cVehicle.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPIdentity.h"
#include "SP/cCombatant.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include <math.h>
#include <intrin.h>
#include <stdlib.h>
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCityTerritory.h"
#include "SP/cCityWalls.h"
#include <stddef.h>
#include "EA/Variant.h"
#include "EA/AutoRefCount.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cIModelWorld.h"
#include "EA/ResourceMan/Key.h"
#include "eastl/map.h"
#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/SPEditorManipulationUtilities.h"
using SP::cSPTimer;
#include "eastl/allocator.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "cSPVector3.h"
namespace SP { namespace W1G2_55 { struct SimpleVectorU32_s555cc0; }}
namespace SP { namespace W1G2_55 { void GetPartPropertyVector(unsigned int, SP::W1G2_55::SimpleVectorU32_s555cc0 *); }}
using SP::cCity;
struct D_00473500 {  // defined in SPBake/_at_00473500.cpp
    int FUN_00473500(int);  // 0x00473500
};
struct cCastingManager {  // defined in SPGonzago/SPCityVisualizer.cpp
    void FUN_00ac8cd0(int, int);  // 0x00ac8cd0
};
namespace SP { class cTerrainSphere; }
struct D_004548d0 {  // defined in SPBake/_at_004548d0.cpp
    void FUN_004548d0(int);  // 0x004548d0
};
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct cCity_s00bd_81d0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetVehicleSpecialty();  // 0x00bd81d0
};
struct cTerrainSphere_s00c7_5420 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetIndex();  // 0x00c75420
};
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
struct V_00473810 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00473810(unsigned int);  // 0x00473810
};
class cInteractable;
struct IRef;
struct T12;
struct VecThing {  // defined in SPGonzago/_at_00c80000.cpp
    void Set3(float*);  // 0x00c88670
    void Set4(float*);  // 0x00c886d0
};
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    void SetOwner(IRef*);  // 0x00b18550
}; }
struct cListenerBase {  // defined in SPGonzago/SPGameNounManager.cpp
    void FUN_00b23560(cInteractable*);  // 0x00b23560
};
void operator delete[](void*);  // 0x00f47380
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    void UpdateTurretLayout(void*);  // 0x00bd94a0
    void* GetCivilizationData();  // 0x00bd99e0
};
struct FeedbackMgr {  // defined in SPGonzago/SPGameNounManager.cpp
    int ClassifyById(unsigned int);  // 0x00b20790
};
struct City {  // defined in SPGonzago/SPCity.cpp
    void Fn6f90();  // 0x00be6f90
};
struct Sim_s00be_a930 {  // defined in SPGonzago/SPCity.cpp
    void sub_beaa30();  // 0x00beaa30
};
namespace Simulator {
struct cSpatialObject {  // defined in SPGonzago/SPSpatialObjectView.cpp
    void sub_b2e0();  // 0x00c8b2e0
}; }
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310
struct Float3;
extern "C" void FillFloat3N(Float3*, unsigned int, Float3 const*) throw(...);  // 0x006e5760
struct cSPVector3;
namespace SP { extern "C" bool GetPropertyAsVector3(SP::cPropertyList const*, unsigned int, cSPVector3*) throw(...); }  // 0x006a1110
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
struct Spatial;
extern "C" void __fastcall FUN_00c8a420(Spatial*) throw(...);  // 0x00c8a420
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { ::EA::Swarm::cIEffectsManager* EffectsManager(); }  // 0x0067ddd0
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager* PropertyManager(); }  // 0x0067de30
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SP { class cIModelWorld; }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using eastl::sp_vector_allocator;

// ---- items of slice s00bea930 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct rbNodeBase {
    void* mpNodeRight;                  // +0x00
    void* mpNodeLeft;                   // +0x04
    void* mpNodeParent;                 // +0x08
    char  mColor;                       // +0x0c
    char  pad[3];
};
struct IntTreeMap {                     // sizeof 0x1c
    char       pad0[4];                 // +0x00
    rbNodeBase mAnchor;                 // +0x04
    int        mnSize;                  // +0x14
    char       pad18[4];                // +0x18
    int* Find(const int* key, int* out);    // 0x00e5c780  (thiscall on the map)
    int& operator[](const int& k);          // 0x00643a40
    void DoNukeSubtree(void* pNode);        // 0x009a9600
    void reset() {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    void clear() { DoNukeSubtree(mAnchor.mpNodeParent); reset(); }
};
template <class T> const T& emin(const T& a, const T& b) { return a < b ? a : b; }
struct Notifier { char pad0[0xa4]; void* p0xa4; };
namespace SP { void* CastingManager(); }        // 0x00b3d480
class Veh;
class Veh {
public:
    char  pad0[0x1d8];
    int   f1d8;                                 // +0x1d8
    int   f1dc;                                 // +0x1dc
    char  pad1[0x20c - 0x1e0];
    float f20c;                                 // +0x20c
    float f210;                                 // +0x210
    int   f214;                                 // +0x214
    char  pad2[0x762 - 0x218];
    char  f762;                                 // +0x762

    void sub_be9cb0(int, int, int, int);         // 0x00be9cb0
    unsigned int FUN_00bd85c0(float*, int*);    // 0x00bd85c0
    void FUN_00ca8120(int);                     // 0x00ca8120
};
class Sim {
public:
    char       pad0[0x120];
    void*      vptr120;                         // +0x120
    char       pad1[0x590 - 0x124];
    void*      p590;                            // +0x590
    char       pad2[0x5a0 - 0x594];
    IntTreeMap map1;                            // +0x5a0
    IntTreeMap map2;                            // +0x5bc
    IntTreeMap map3;                            // +0x5d8
    char       pad3[0x618 - 0x5f4];
    char*      arr618;                          // +0x618
    char       pad4[0x62c - 0x61c];
    Veh**      vehBegin;                        // +0x62c
    Veh**      vehEnd;                          // +0x630
    char       pad5[0x64c - 0x634];
    int        f64c;                            // +0x64c
    char       pad6[0x750 - 0x650];
    float      f750;                            // +0x750
    int        f754;                            // +0x754
    float      f758;                            // +0x758
    int        i75c;                            // +0x75c
    char       pad7[0x770 - 0x760];
    cSPTimer   timer770;                        // +0x770
    char       padTimer770[0x88 - 0x20];        // +0x790 .. +0x7f8 (timer770 spans 0x88)
    uint8_t*   begin;                           // +0x7f8
    uint8_t*   end;                             // +0x7fc

    void FUN00bda0a0();                         // 0x00bda0a0
    void FUN00be9cb0(int, int, int, int);       // 0x00be9cb0
    void FUN00c00b00(int, int);                 // 0x00c00b00
    void sub_be92e0(int, int, int, int, int);   // 0x00be92e0
    void sub_bd9a00(void*);                     // 0x00bd9a00
    void sub_bea930();
    void sub_beabb0();
    void sub_beb090(int id, int count);
    void sub_beb1c0(int idx, int p);
    void sub_beb5c0();
    void sub_bd9ed0(int);                       // 0x00bd9ed0
    void sub_be11f0();                          // 0x00be11f0
};
#define VGETID(p)     ((int(__thiscall*)(void*))((void**)*(void***)(p))[0x4c / 4])((void*)(p))
// ---- items of slice s00bea930 end

// ---- items of slice s00beb6d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g168c420, g168c424, g168c428;   // 0x0168c420 invalid position
namespace SP { extern const float kWallInnerRadius, kWallOuterRadius; }  // 0x01466190, 0x01469148
float g1468fd4 = 3.402823466e+38f;      // 0x01468fd4  FLT_MAX
struct SpVector {
    Vector3* mpBegin;
    Vector3* mpEnd;
    Vector3* mpCapacity;
    uint8_t  mAllocator[8];
};
struct IObj { virtual void AddRef(); virtual void Release(); };
struct ISub34 {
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
    virtual Vector3* v2c();                       // 0x2c  position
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
    virtual void v5c(void* arg);                  // 0x5c
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual float v70();                          // 0x70
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
    virtual void v90();
    virtual void v94(void* arg);                  // 0x94
};
void     __cdecl FUN_00c6f770(uint32_t id, int idx, uint32_t val); // 0x00c6f770
struct SpatialBase {                        // cSpatialObject
    void  Ctor();                           // 0x00c89630
    bool  Write(void* s);                   // 0x00c88a90
    bool  Read(void* s);                    // 0x00c88b00
    void* AsInterface(uint32_t id);         // 0x00c884f0
};
struct cCityWalls {
    void*    vtbl_a;             // 0x000
    void*    vtbl_b;             // 0x004
    uint8_t  pad_008[0x2c - 8];
    void*    vfptr_rc;           // 0x02c
    uint8_t  pad_030[0x34 - 0x30];
    uint8_t  sub34[1];           // 0x034  cSpatialObject
    uint8_t  pad_035[0x10c - 0x35];
    uint32_t field_10c;          // 0x10c
    SpVector mDockSlots;         // 0x110
    SpVector field_124;          // 0x124
    uint8_t  pad_138[0x198 - 0x138];
    SpVector field_198;          // 0x198
    uint8_t  pad_1ac[0x254 - 0x1ac];
    uint32_t field_254;          // 0x254
    float    mInnerRadius;       // 0x258
    float    mOuterRadius;       // 0x25c
    float    field_260;          // 0x260
    uint32_t field_264;          // 0x264  cCity*
    uint8_t  pad_268[0x344 - 0x268];
    uint32_t mStyle;             // 0x344
    uint8_t  pad_348[0x354 - 0x348];
    uint32_t field_354;          // 0x354

    ISub34* Sub() const { return (ISub34*)sub34; }
    ISub34* CitySub() const { return (ISub34*)(field_264 + 0x120); }

    void    FUN_00bec060();                       // 0x00bec060
    void    FUN_00bee150();                       // 0x00bee150
    uint32_t PointInsideWall(const Vector3& p);            // 0x00bec0f0
    uint32_t PointInsideInnerWall(const Vector3& p);       // 0x00bec140
    Vector3 GetCenter();                                  // 0x00bec190
    Vector3 GetInnerGatePosition(int idx);                // 0x00bec1c0
    Vector3 GetGatePosition(int idx);                     // 0x00bec2d0
    void    UpdateGatePosition(int idx);                  // 0x00bec790
    bool GetIsWallBuilt();                                // 0x00bec860
};
// ---- items of slice s00beb6d0 end

// ---- items of slice s00bec890 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00b184c0(void* p);                                   // 0x00b184c0
struct BasicString { BasicString* assign(const char* first, const char* last); };  // 0x00454cb0, SPGonzago/InteractionAgent.cpp
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }  // 0x0059c190
extern "C" void  __cdecl FUN_00512050(void* a, void* b, void* c, void* d, void* e); // 0x00512050
extern "C" void* __cdecl FUN_00abced0(void* a, void* b, void* c);                 // 0x00abced0 copy_backward
extern "C" void  __cdecl FUN_00a177f0(void* a, void* b, void* c);                 // 0x00a177f0 fill
extern "C" void* __cdecl FUN_00473500(void* v);                                   // 0x00473500
extern "C" void* __cdecl FUN_00ae5c30(void* self);                                // 0x00ae5c30 Simulator::SimSingleton ctor
namespace SP { void* GetActivePlanet(); }           // 0x01021260
struct CPlanet { void* FUN_00c71e30(); };           // 0x00c71e30, SPGonzago/SPPlanet.cpp
extern "C" char  __fastcall cEmpireIsPlayerCurrentStar(void* empire) throw(...);   // 0x00c308b0
struct TerraformingManager { bool has_unlocks(int tool); };   // 0x00bbe5c0
extern "C" void* __cdecl FUN_00bebd00(void* v);
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
#define ALLOC_H "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
inline void Release(void* o) { if (o) ((void (**)(void*)) (*(void***)o))[1](o); }
inline void* VFn(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
inline void* VCall0(void* o, int off) { return ((void* (*)(void*))VFn(o, off))(o); }
struct S {
  void  FUN_00bec890();                                       // 0x00bec890 dtor
  void  FUN_00becac0(int idx);                                // 0x00becac0
  float* FUN_00becb10(float* out, float* pos);                // 0x00becb10
  void  FUN_00becc80();                                       // 0x00becc80
  void  FUN_00beccf0();                                       // 0x00beccf0
  void  FUN_00becd70(char param_2);                           // 0x00becd70
  void* FUN_00bed1c0(void* p);                                // 0x00bed1c0  "City Wall" assign
  void  FUN_00bed200(void* pos, unsigned n, void* val);       // 0x00bed200 vector<0xc>::insert
  void  FillPoints(void* p);                                // 0x00bed3c0 Zone::FillPoints
};
struct Fill145 { };  // 0x00473500
// ---- items of slice s00bec890 end

// ---- items of slice s00bed920 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
}
namespace SP {
struct SpVector_s00be_d920 {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint8_t  mAlloc[8];
    int size() const { return (int)(mpEnd - mpBegin); }
    void resize(unsigned count) {
        if (count > (unsigned)size()) {
            cSPVector3 value;
            FUN_00479330(mpEnd, count - size(), &value);
        } else {
            ((Vec12*)this)->erase((T12*)(mpBegin + count), (T12*)mpEnd);
        }
    }
    cSPVector3* FUN_00479330(cSPVector3* pos, int n, cSPVector3* val);   // 0x00479330 (insert/grow)
};
}
namespace SP {
struct cGameData_s00be_d920     { void ctor(); };               // 0x00b18660
}
namespace SP {
struct cSpatialObject_s00be_d920{ void ctor(); };               // 0x00c89630
}
namespace SP {
}
namespace SP {
}
namespace SP {
void  __cdecl FUN_011e073e(void* dest, int val, uint32_t size);       // 0x011e073e
}
namespace SP {
}
inline void* operator new(size_t, void* p) { return p; }
namespace SP {
struct RefCounted {
    virtual void Slot00();
    virtual void Release();                          // vtable slot 0x04
};
}
namespace SP {
struct GonzagoWorld {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void v18(void* propList, uint32_t value); // vtable slot 0x18
};
}
namespace SP {
struct Key { uint32_t k0, k1, k2; };
}
namespace SP {
struct KeyVector {
    KeyVector(int n)
    {
        mpStorage = mInlineKeys;
        mpBegin = mpEnd = mInlineKeys;
        mpCapacity = mInlineKeys + 6;
        resize(n);
    }
    ~KeyVector()
    {
        if (mpBegin && mpBegin != mpStorage)
            ::operator delete[](mpBegin);
    }
    int size() const { return mpEnd - mpBegin; }
    Key*     mpBegin;                                // 0x00
    Key*     mpEnd;                                  // 0x04
    Key*     mpCapacity;                             // 0x08
    uint32_t mPad0c;                                 // 0x0c
    Key*     mpStorage;                              // 0x10
    uint32_t mPad14;                                 // 0x14
    Key      mInlineKeys[6];                         // 0x18
    void resize(int n);                              // 0x00bed3e0  __thiscall, ret 4
};
}
namespace SP {
struct Variant {
    const void* mpData;                              // 0x00
    uint32_t    mSize;                               // 0x04
    uint32_t    mExtra;                              // 0x08
    uint32_t    mPad0c;                              // 0x0c
    uint16_t    mFlags;                              // 0x10
    uint16_t    mType;                               // 0x12
    Variant() : mFlags(0), mType(0) {}               // default ctor only clears the flag word
    Variant(uint16_t type, uint16_t flags, const void* data, uint32_t elem, uint32_t n) : mFlags(0), mType(0)
    { Construct(type, flags, data, elem, n); }
    ~Variant() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(0); }
    bool Construct(uint32_t a, uint32_t b, const void* data, uint32_t elem, uint32_t n);  // 0x0093dd80
};
}
namespace SP {
struct PropertyPair {
    uint32_t mKey;                                   // 0x00
    Variant  mValue;                                 // 0x04
};
struct ParentRef {   // the constructor of the list already cleared the pointer
    RefCounted* mpObject;
    ~ParentRef() { if (mpObject) mpObject->Release(); }
};
struct PropertyMap {
    PropertyPair* mpBegin;                           // 0x00
    PropertyPair* mpEnd;                             // 0x04
    PropertyPair* mpCapacity;                        // 0x08
    uint32_t      mPad0c[3];                         // 0x0c
    ~PropertyMap()
    {
        DestructPairs(mpBegin, mpEnd);
        if (mpBegin)
            ::operator delete[](mpBegin);
    }
    static __forceinline void DestructPairs(PropertyPair* first, PropertyPair* last)
    {
        for (; first < last; ++first)
            first->~PropertyPair();
    }
};
}
namespace SP {
extern "C" char g_13eb938[];                         // 0x013eb938 vtable of the interface every resource starts with
struct PropertyListBase {
    void*         mpVtable;                          // 0x00
    ~PropertyListBase() { mpVtable = g_13eb938; }
};
struct cPropertyList_s00be_d920 : PropertyListBase {
    cPropertyList_s00be_d920() { ::new ((void*)this) SP::cPropertyList(); }
    ~cPropertyList_s00be_d920() {}
    uint32_t      mRefCount;                         // 0x04
    uint32_t      mField08;                          // 0x08
    uint32_t      mField0c;                          // 0x0c
    uint32_t      mField10;                          // 0x10
    uint32_t      mField14;                          // 0x14
    PropertyMap   mPropertyMap;                      // 0x18
    ParentRef     mParent;                           // 0x30  EA::AutoRefCount<cPropertyList>
    uint32_t      mModificationCount;                // 0x34
};
}
namespace SP {
struct PropManager {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual char Resolve(uint32_t prop, uint32_t key, void** out);   // vtable slot 0x2c
};
}
namespace SP {
struct CityWalls {
    void*    vtbl_a;             // 0x000  (0x014690b0)
    void*    vtbl_b;             // 0x004  (0x0146909c)
    uint8_t  pad_08[0x2c];       // 0x008..0x033 (cGameData base)
    void*    vtbl_spatial;       // 0x034  (0x01468fd8, cSpatialObject vtable)
    uint8_t  pad_38[0x108 - 0x38];
    uint8_t  field_108;          // 0x108
    uint8_t  pad_109[3];
    uint32_t field_10c;          // 0x10c
    SpVector_s00be_d920 mDockSlots;         // 0x110
    SpVector_s00be_d920 field_124;          // 0x124
    EA::ResourceMan::Key field_138; // 0x138
    EA::ResourceMan::Key field_144; // 0x144
    EA::ResourceMan::Key field_150; // 0x150
    SpVector_s00be_d920 field_15c;          // 0x15c
    SpVector_s00be_d920 field_170;          // 0x170
    SpVector_s00be_d920 field_184;          // 0x184
    SpVector_s00be_d920 field_198;          // 0x198
    SpVector_s00be_d920 field_1ac;          // 0x1ac
    SpVector_s00be_d920 field_1c0;          // 0x1c0
    SpVector_s00be_d920 field_1d4;          // 0x1d4
    SpVector_s00be_d920 field_1e8;          // 0x1e8
    SpVector_s00be_d920 field_1fc;          // 0x1fc
    SpVector_s00be_d920 field_210;          // 0x210
    cSPVector3  field_224;          // 0x224
    cSPVector3  field_230;          // 0x230
    cSPVector3  field_23c;          // 0x23c
    cSPVector3  field_248;          // 0x248
    uint32_t field_254;          // 0x254
    float    mInnerRadius;       // 0x258
    float    mOuterRadius;       // 0x25c
    float    field_260;          // 0x260
    uint32_t field_264;          // 0x264  (cCity*)
    cSPVector3  field_268;          // 0x268
    uint8_t  mBuildingLinks[0xc4];   // 0x274..0x337
    uint8_t  pad_338[0xc];       // 0x338..0x343
    uint32_t mStyle;             // 0x344
    uint32_t field_348;          // 0x348
    uint32_t field_34c;          // 0x34c
    uint8_t  field_350;          // 0x350
    uint8_t  pad_351[3];
    uint32_t field_354;          // 0x354

    CityWalls* ctor();                       // 0x00bedb70
    void   FUN_00bede60(int style);          // 0x00bede60
    __forceinline void FUN_00bee150()        // 0x00bee150
    { ((::cCityWalls*)this)->FUN_00bee150(); }
    void   FUN_00bee200();                   // 0x00bee200
    __forceinline cSPVector3* FUN_00becb10(cSPVector3* out, cSPVector3* src)   // 0x00becb10
    { return (cSPVector3*)((S*)this)->FUN_00becb10((float*)out, (float*)src); }
};
}
namespace SP {
struct City {
    void FUN_00be5280(void* vec);            // 0x00be5280
    void FUN_00bd9620(void* vec);            // 0x00bd9620
    void FUN_00be5320(void* vec);            // 0x00be5320
    void FUN_00be5700(void* out);            // 0x00be5700
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern float gF_0156f530, gF_0156f534, gF_0156f538;
}
namespace SP {
struct PtrVec { void** mpBegin; void** mpEnd; void** mpCapacity; };
}
// ---- items of slice s00bed920 end

// ---- items of slice s00bee450 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_LinkRowIds[14] = { 0x4af5171, 0x4af5174, 0x4af5178, 0x4af517a, 0x4af517e, 0x4af5181, 0x4af5183, 0x4af5186, 0x4af5189, 0x4af518c, 0x4af518e, 0x4af5191, 0x4af545e, 0x4af5466 };   // 0x01468f98
struct Raw3 { uint32_t a, b, c; };
struct Prop {
    void*    mpData;
    uint32_t pad[3];
    uint8_t  mFlags;      // +0x10 (0x30: indirect)
    uint8_t  pad11;
    uint16_t mType;       // +0x12 (0xd: float)
};
struct PropList {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Prop** out);   // 0x24
};
extern "C" bool GetPropertyAsVector3Array_006a0990(PropList* l, uint32_t id, int* n, cSPVector3** v) throw(...);  // 0x006a0990 cdecl
extern "C" bool FUN_006a0760(PropList* l, uint32_t id, uint32_t* n, uint8_t** p) throw(...);    // 0x006a0760 cdecl
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template<class T, class A> struct vector_s5690 { void DoInsertValue(T* position, const T& value); };
} }
struct cSPVector3;
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> Vector3Insert;  // 0x004b5ad0
static __forceinline cSPVector3* CopyRange(cSPVector3* first, cSPVector3* last, cSPVector3* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
struct SpVector_s00be_e450 {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    sp_vector_allocator mAllocator;
    uint32_t mAllocatorPad;
    __forceinline void push_back(const cSPVector3& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) cSPVector3(value);
        else
            ((Vector3Insert*)this)->DoInsertValue(mpEnd, value);
    }
    __forceinline void clear() { erase_inline(mpBegin, mpEnd); }
    __forceinline void erase_inline(cSPVector3* first, cSPVector3* last)
    {
        cSPVector3* position = CopyRange(last, mpEnd, first);
        for (; position < mpEnd; ++position)
            position->~cSPVector3();
        mpEnd -= (last - first);
    }
};
struct Model {
    uint32_t pad0;
    uint32_t mFlags;      // +0x04
    uint32_t pad08[17];
    Raw3     mColor;      // +0x4c
    void SetColor(const Raw3& color) { mColor = color; }
    uint32_t pad58[14];
    EA::AutoRefCount<PropList> mpProps;    // +0x90
};
struct Civilization { uint32_t pad[0x31]; Raw3 mColor; const Raw3& GetColor() const { return mColor; } };   // +0xc4
struct cPlanetModel_s00b8_32d0 {  // defined in SPGonzago/SPPlanetModel.cpp
    void FUN_00b83c40(const float* dir, float radius, unsigned int flags, char (*cb)(float*));   // 0x00b83c40
};
struct cCityWalls_s00be_e450;
struct Spatial {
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
    virtual cSPVector3 const& GetPosition() const;        // 0x2c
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
    virtual bool v58();                                   // 0x58

    uint8_t  pad04[0x98];
    Model*   mpModel;               // +0x9c
    uint8_t  pad_a0[0x128 - 0xa0];
    SpVector_s00be_e450 mTurrets;              // +0x128
    SpVector_s00be_e450 mTurretsT;             // +0x13c
    SpVector_s00be_e450 mGates;                // +0x150
    SpVector_s00be_e450 mGatesT;               // +0x164
    SpVector_s00be_e450 mBuildings;            // +0x178
    SpVector_s00be_e450 mBuildingsT;           // +0x18c
    SpVector_s00be_e450 mDecorations;          // +0x1a0
    SpVector_s00be_e450 mDecorationsT;         // +0x1b4
    SpVector_s00be_e450 mPlazas;               // +0x1c8
    SpVector_s00be_e450 mPlazasT;              // +0x1dc
    Raw3     mFirstBoatPos;         // +0x1f0
    Raw3     mFirstBoatPosT;        // +0x1fc
    Raw3     mModelDocksOffset;     // +0x208
    Raw3     mModelDocksOffsetT;    // +0x214
    int      mWallSize;             // +0x220
    float    mInnerRadius;          // +0x224
    float    mOuterRadius;          // +0x228
    float    mCityHallDiasHeight;   // +0x22c
    cCity*   mpCity;                // +0x230
    Raw3     mField268;             // +0x234
    uint8_t  mBuildingLinks[14][14];// +0x240

    bool LoadModel(int arg);        // 0x00c8a550 (cSpatialObject::LoadModel)
    cCityWalls_s00be_e450* Walls() { return (cCityWalls_s00be_e450*)((char*)this - 0x34); }
    bool LoadModelWalls(int arg);   // 0x00bee450
};
struct cCityWalls_s00be_e450 {
    uint8_t  pad00[0x224];
    cSPVector3 mFirstBoatPos;       // +0x224
    cSPVector3 mFirstBoatPosT;      // +0x230

    __forceinline void FUN_00bee150()               // 0x00bee150
    { ((cCityWalls*)this)->FUN_00bee150(); }
    __forceinline void FUN_00bee200()               // 0x00bee200
    { ((SP::CityWalls*)this)->FUN_00bee200(); }
};
#define READ_FLOAT_PROP(id, out)                                                        \
    do {                                                                                \
        PropList* l = mpModel->mpProps;                                                 \
        Prop* p;                                                                        \
        if (l && l->GetProperty((id), &p) && p->mType == 0xd) {                         \
            float* d = (float*)p;                                                       \
            if (p->mFlags & 0x30) d = *(float**)p;                                      \
            (out) = *d;                                                                 \
        }                                                                               \
    } while (0)
// ---- items of slice s00bee450 end

// ---- items of slice s00beeb70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);   // thunk 0x011e073e
extern cSPVector3 g_C478;   // 0x0168c478
extern cSPVector3 g_C484;   // 0x0168c484
extern "C" char g_smDataSerializerList_cCultureSet[];   // 0x0156fa30
#pragma function(memset)
extern "C" cSPVector3 g_PointOffsets[8];   // 0x01469150
struct SpVector_s00be_eb70 {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint32_t mAllocator[2];
    cSPVector3& push_back()
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) cSPVector3;
        else
            ((Vector3Insert*)this)->DoInsertValue(mpEnd, cSPVector3());
        return mpEnd[-1];
    }
    cSPVector3& back() { return mpEnd[-1]; }
};
struct Locator {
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
    virtual const cSPVector3* GetPosition();                       // 0x2c
    virtual const Quaternion* GetOrientation();                 // 0x30
    virtual void v34();
    virtual void SetPosition(const cSPVector3* p);                 // 0x38
    virtual void SetOrientation(const Quaternion* q);           // 0x3c

    void SetPositionIfChanged(const cSPVector3* p);                // 0x00bef540
    void SetOrientationIfChanged(const Quaternion* q);          // 0x00bef590
};
class cVehicleLike;
struct IntrusiveObj {
    virtual void AddRef();
    virtual void Release();
};
struct cCity_s00be_eb70 : IntrusiveObj {
    uint32_t pad04[0x47];
    Locator  mLocator;      // +0x120
};
struct cPlanetModel_s00be_eb70 {
    cSPVector3 DirectionToSurfacePosition(const cSPVector3& dir);   // 0x00b815a0
    cSPVector3 FUN_00b81630(const cSPVector3& pos);                  // 0x00b81630
};
unsigned int __cdecl GetClassId(int a, int b);  // 0x00bebc90 (cdecl)
struct Rec4 {
    cSPVector3 p[8];
    cSPVector3& Corner(int i) { return p[i]; }
};
class cVehicleLike {
public:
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
    virtual void SetModel(int id);   // 0x60

    uint32_t pad04[0xa];            // 0x04..0x2c
    uint32_t mOwnerPtr;             // +0x2c   (used by SetGameDataOwner2)
    uint32_t mOwnerId;              // +0x30
    Locator  mLocator;              // +0x34 (embedded object, own vptr)
    uint32_t pad38[0x49];           // to 0x15c
    SpVector_s00be_eb70 mPoints;               // +0x15c
    uint32_t pad170[10];
    Rec4*    mpRecs;                // +0x198
    uint32_t pad19c[0x22];          // to 0x224
    cSPVector3  mV224;                 // +0x224 source of the copy below
    cSPVector3  mV230;                 // +0x230 copy target
    uint32_t pad23c[8];             // to 0x25c
    float    mScale;                // +0x25c
    uint32_t pad260;
    EA::AutoRefCount<cCity_s00be_eb70> mpCity;   // +0x264
    cSPVector3  mV268;                 // +0x268
    uint32_t mBlock274[49];         // +0x274 .. 0x338
    cSPVector3  mPos;                  // +0x338
    uint32_t pad344[2];
    int      mSpecialtyArg;         // +0x34c

    __forceinline void FUN_00bee150()       // 0x00bee150
    { ((cCityWalls*)this)->FUN_00bee150(); }
    __forceinline void FUN_00bee200()       // 0x00bee200
    { ((SP::CityWalls*)this)->FUN_00bee200(); }
    cSPVector3 FUN_00becb10(const cSPVector3& src);   // 0x00becb10

    void Init(cCity_s00be_eb70* city, int model);      // 0x00beeb70
    void RecomputeGameData();               // 0x00bef4e0
};
namespace SP {
struct cSPTimer_s00be_eb70 {
    char mData[0x48];
    void Restart();                     // 0x00bc3130
    uint64_t GetElapsedTime();          // 0x00bc3190
};
}
namespace SP {
struct cGameNounManager_s00be_eb70;
}
namespace SP {
class cCivilization_s00be_eb70 {
public:
    char     pad000[0x89];
    uint8_t  mUnlimitedMoney;        // +0x89  no-bankruptcy cheat
    char     pad08a[0x0e];
    float    mMoney;                 // +0x98
    char     pad09c[0x6c];
    cSPTimer_s00be_eb70 mTimer108;              // +0x108
    char     pad150[0x118];
    uint32_t mSpeciesKey[0xc];       // +0x268 species/archetype key
    int      mLevel;                 // +0x298 civ level
    char     pad29c[0xd4];
    uint8_t  mFlag370;               // +0x370
    char     pad371[0x07];
    cSPTimer_s00be_eb70 mTimer378;              // +0x378
    uint8_t  mFlag3c0;               // +0x3c0
    char     pad3c1[0x07];
    cSPTimer_s00be_eb70 mTimer3c8;              // +0x3c8
    char     pad410[0x24];
    int      mState434;              // +0x434
    int      mId438;                 // +0x438
    int      mValue43c;              // +0x43c
    int      mValue440;              // +0x440
    int      mValue444;              // +0x444
    float    mValue448;              // +0x448
    char     pad44c[0x38];
    uint8_t  mFlags484[0x28];        // +0x484 flag bytes
    float    mCredit4ac;             // +0x4ac
    float    mDebt4b0;               // +0x4b0

    float GetMoney();                        // 0x00bef6d0
    void  SpendMoney(float amount);          // 0x00bef710
    void  RaiseLevel(int level);             // 0x00bef770
    bool  IsBelowTopState();                 // 0x00bef7e0
    void  SetState(int id, int state);       // 0x00bef800
    void  RestartTimer378();                 // 0x00bef830
    void  RestartTimer3c8();                 // 0x00bef850
    bool  IsTimer108Elapsed();               // 0x00bef8a0
    void  ResetValues();                     // 0x00bef5f0
    uint8_t GetFlag484(int index);           // 0x00bef970
    int   CountFlags();                      // 0x00befab0
    void* GetSpeciesProfile();               // 0x00bef950
};
}
namespace SP {
struct cGameNounManager_s00be_eb70 {
    char pad000[0x10];
    cCivilization_s00be_eb70* GetPlayerCivilization();    // 0x00b25fb0
};
}
namespace SP {
cGameNounManager_s00be_eb70* NounManager_s00be_eb70();                 // 0x00b3d300
}
namespace SP {
class cCivModeStrategy {
public:
    void CheckEvents();                          // 0x00cf9ba0
    void DoNext(int id, int flag);               // 0x00cfa990
};
}
namespace SP {
cCivModeStrategy* GetCivModeStrategy();          // 0x00cf74c0
}
struct Object {
    void* Cast(int type);                        // 0x00bef670
};
// ---- items of slice s00beeb70 end

// ---- items of slice s00befc40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* gSimSingleton_167a60c;                                // 0x167a60c SimSingleton
extern float g_1485378;                                // 0x1485378
float g_1486374 = 0.8f;                                // 0x1486374
extern float g_13ec480;                                // 0x13ec480
float g_13eb1c0 = 1.2f;                                // 0x13eb1c0
float g_13ec434 = 0.4f;                                // 0x13ec434
extern float g_1488874;                                // 0x1488874
extern const float kInitialBestDistance = 3.402823466e+38f;   // 0x146933c
extern const float kAccumulatorCap = 999999.0f;   // 0x1469358
float g_168c514 = 0.0f;                                // 0x168c514
float g_168c518 = 0.0f;                                // 0x168c518
float g_168c51c = 0.0f;                                // 0x168c51c
static const char g_13f09b4[] = "Simulator";                         // 0x13f09b4 "Simulator"
static const char g_145f924[] = "Simulator/SimSingleton";                         // 0x145f924 "Simulator/SimSingleton"
typedef unsigned char u8;
struct NounMgrStub {
    void* FUN_00b21410(void* a);                       // 0x00b21410 ret 4
    void* FUN_00b25ca0();                              // 0x00b25ca0 GetCivilizationList ret 0
};
struct TerrainSphereStub {
};
struct PlanetMgrStub {
};
static inline TerrainSphereStub* GetTerrainSphere()
{
    return ((TerrainSphereStub*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
}
struct CityStub {
    int GetContinent();                                // 0x00bd8210 GetContinent ret 0
    int FUN_00bd9bf0();                                // 0x00bd9bf0 GetCivilization ret 0
    void* FUN_00bd92d0();                              // 0x00bd92d0 ret 0
    u8  FUN_00bdb880(int a);                           // 0x00bdb880 ret 4
};
struct PlanetObj {
    int FUN_00b88590(void* pos);                       // 0x00b88590 GetContinent ret 4
    int FUN_00fa0e00();                                // 0x00fa0e00 GetPositionPtr ret 0
};
struct CtorStub {
    CtorStub* SimSingleton_ctor();                     // 0x00ae5c30
    void CityMusic_ctor();                             // 0x00eb0ea0
};
struct RefObj {
    virtual void AddRef();           // +0x00
    virtual void Release();          // +0x04
};
struct CivObject {
    void** vt;                                         // +0x00 (+0x48 get-id, +0x4c get-specialty)
    char pad04[0x8d - 0x04];
    u8   m8d;                                          // +0x8d
    char pad8e[0x1ec - 0x8e];
    int  m1ec;                                         // +0x1ec
    char pad1f0[0x234 - 0x1f0];
    int  m234;                                         // +0x234
};
struct CityObj {
    void** vt;
    char pad04[0x120 - 0x04];
    void* m120;                                        // +0x120
};
struct CStub {
    void** vt;                                         // +0x00
    char pad04[0x38 - 0x04];
    void* m38;                                         // +0x38
    char pad3c[0x40 - 0x3c];
    int  m40;                                          // +0x40
    char pad44[0x89 - 0x44];
    u8   m89;                                          // +0x89
    u8   m8a;                                          // +0x8a
    char pad8b[0x98 - 0x8b];
    float m98;                                         // +0x98
    int  m9c;                                          // +0x9c city-vector begin
    int  ma0;                                          // +0xa0 city-vector end
    char pada4[0xc4 - 0xa4];
    float mc4;                                         // +0xc4
    float mc8;                                         // +0xc8
    float mcc;                                         // +0xcc
    char pad_d0[0x274 - 0xd0];
    void* m274;                                        // +0x274
    char pad278[0x2a0 - 0x278];
    int     m2a0;                                      // +0x2a0
    RefObj* m2a4;                                      // +0x2a4
    RefObj* m2a8;                                      // +0x2a8
    RefObj* m2ac;                                      // +0x2ac
    char    m2b0[0x20];                                // +0x2b0 cSPTimer
    RefObj* m2d0;                                      // +0x2d0
    char    pad2d4[0x2d8 - 0x2d4];
    char    m2d8[0x20];                                // +0x2d8 cSPTimer
    RefObj* m2f8;                                      // +0x2f8
    char    pad2fc[0x300 - 0x2fc];
    char    m300[0x20];                                // +0x300 cSPTimer
    char    m320;                                      // +0x320
    char    pad321[0x328 - 0x321];
    char    m328[0x20];                                // +0x328 cSPTimer
    char    m348;                                      // +0x348
    char    pad349[0x350 - 0x349];
    char    m350[0x20];                                // +0x350 cSPTimer
    char    m370;                                      // +0x370
    char    pad371[0x378 - 0x371];
    char    m378[0x20];                                // +0x378 cSPTimer
    char    m398;                                      // +0x398
    char    pad399[0x3a0 - 0x399];
    char    m3a0[0x20];                                // +0x3a0 cSPTimer
    char    m3c0;                                      // +0x3c0
    char    pad3c1[0x3c8 - 0x3c1];
    char    m3c8[0x20];                                // +0x3c8 cSPTimer
    char    m3e8;                                      // +0x3e8
    char    pad3e9[0x3f0 - 0x3e9];
    char    m3f0[0x20];                                // +0x3f0 cSPTimer
    char    pad410[0x434 - 0x410];
    unsigned m434;                                     // +0x434
    void*    m438;                                     // +0x438
    int      m43c;                                     // +0x43c
    void*    m440;                                     // +0x440
    int      m444;                                     // +0x444
    float    m448;                                     // +0x448

    void  FUN_00befc40(CivObject* src);                // 0x00befc40
    void  FUN_00befd80(float f, u8 flag);              // 0x00befd80
    void* FUN_00befee0(float* pos, int skip);          // 0x00befee0
    u8    FUN_00beff90(float* pos, int specialty);     // 0x00beff90
    u8    FUN_00bf00a0(int continent, int specialty);  // 0x00bf00a0
    u8    FUN_00bf0110(void* a, int city);            // 0x00bf0110
    u8    FUN_00bf0130(CStub* other);                  // 0x00bf0130
    int   FUN_00bf01f0(int specialty, u8 flag);        // 0x00bf01f0
    int   FUN_00bf0260(int arg);                       // 0x00bf0260
    void  FUN_00bf02b0(void* arg, int b, int c, int d); // 0x00bf02b0
    void  FUN_00bf0330(void* city);                    // 0x00bf0330
    void  FUN_00bf03e0(CivObject* city, float f);      // 0x00bf03e0
    void  FUN_00bf04c0(u8 enable);                     // 0x00bf04c0
    float FUN_00bf0640(CivObject* object);             // 0x00bf0640
    float FUN_00bf06d0(int arg);                       // 0x00bf06d0
    void  FUN_00bf0710(int index, RefObj* a, RefObj* b);// 0x00bf0710
    void  FUN_00bf07c0();                              // 0x00bf07c0
    void  FUN_00bf0810(void* a, ...);                  // 0x00bf0810 caller cleans
    void  FUN_00bf08b0();                              // 0x00bf08b0
    void  FUN_00bf0a60(RefObj* p);                     // 0x00bf0a60
    void  FUN_00bf0b00(RefObj* p);                     // 0x00bf0b00
    void  FUN_00bf0b70(RefObj* p);                     // 0x00bf0b70

    int cityCount() { return (ma0 - m9c) >> 2; }
};
// ---- items of slice s00befc40 end

// @ 0x00beb090
void Sim::sub_beb090(int id, int count)
{
    if (count <= 0)
        return;
    if (id == VGETID(this))
        return;
    if (this->f754 == -1)
        this->f754 = id;
    if (this->f754 != id) {
        int key = VGETID(this->p590);
        int v = emin(this->map1[this->f754], count);
        this->map1[this->f754] -= v;
        this->map3[this->f754] += v;
        this->map1[key] += v;
        count -= v;
        if (count > 0)
            this->f754 = id;
    }
    if (this->f754 == id) {
        int v = emin(this->map1[VGETID(this->p590)], count);
        this->map2[id] += v;
        this->map1[id] += v;
        this->map1[VGETID(this->p590)] -= v;
    }
    ((::cCastingManager*)SP::CastingManager())->FUN_00ac8cd0((int)(this), 0);
    ((Sim_s00be_a930*)this)->sub_beaa30();
}

// @ 0x00bec060
void cCityWalls::FUN_00bec060()
{
    uint8_t* self = (uint8_t*)this;
    void* p = *(void**)(self + 0x264);
    if (p) {
        *(void**)(self + 0x264) = 0;
        ((IObj*)p)->Release();
    }
    void* n = *(void**)(self + 0x10c);
    if (n) {
        ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n);
        void* q = *(void**)(self + 0x10c);
        if (q) {
            *(void**)(self + 0x10c) = 0;
            ((IObj*)q)->Release();
        }
    }
    void* w = *(void**)(self + 0x354);
    if (w) {
        (*(void (__thiscall*)(void*, int))*(void**)(*(uint32_t*)w + 0x0c))(w, 1);
        void* q = *(void**)(self + 0x354);
        if (q) {
            *(void**)(self + 0x354) = 0;
            ((IObj*)q)->Release();
        }
    }
    void* m = *(void**)(self + 0x2c);
    if (m) {
        *(void**)(self + 0x2c) = 0;
        ((IObj*)m)->Release();
    }
    ((Simulator::cSpatialObject*)(self + 0x34))->sub_b2e0();
}

// @ 0x00bec190
Vector3 cCityWalls::GetCenter()
{
    Vector3 out;
    Vector3* c = Sub()->v2c();
    out.x = c->x;
    out.y = c->y;
    out.z = c->z;
    return out;
}


namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s00bec790 {
    virtual void s0();
};
struct il2c_vc1_s00bec790 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00bec790 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36();
    virtual void s37(int);
};
extern "C" unsigned char g_018c88e4[];
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c6f770_s00bec790 { int FUN_00c6f770(unsigned int, unsigned int, unsigned int); };
// @ 0x00bec790
void cCityWalls::UpdateGatePosition(int idx)
{
    if ((int)field_10c == 0) {
        int t1009 = (int)((SP::cGameNounManager*)SP::NounManager())->CreateNoun((EA::COM::ClassId)(unsigned int)g_018c88e4);
        int t1012 = field_10c;
        if (t1009 != t1012) {
            if (t1009 != 0) {
                ((il2c_vc0_s00bec790*)t1009)->s0();
            }
            field_10c = t1009;
            if (t1012 != 0) {
                ((il2c_vc1_s00bec790*)t1012)->s1();
            }
        }
    }
    int t1027 = *(volatile int*)&field_10c;
    int t1029 = t1027 + 112;
    int t1031 = (int)idx + ((int)idx * 2);
    int t1034 = t1031 + t1031;
    int t1035 = t1034 + t1034;
    ((il2c_vc2_s00bec790*)t1029)->s37((*(int*)((char*)this + 292) + t1035));
    int t1042 = field_10c;
    ((C_00c6f770_s00bec790*)t1042)->FUN_00c6f770(106322130, (unsigned int)((-1)), (unsigned int)*(int*)((char*)*(int*)((char*)this + 292) + t1035));
}

// @ 0x00bec860
bool cCityWalls::GetIsWallBuilt()
{
    void* model = (void*)field_354;
    uint64_t modelID = 0;
    if (model)
        modelID = (*(uint64_t (__thiscall**)(void*))(*(char**)model + 0x60))(model);
    if (modelID == 0xf8c9566dULL || modelID == 0xc809402aULL)
        return true;
    return false;
}

// @ 0x00bec890
extern "C" char g_14690b0[];   // vtable 0x014690b0
extern "C" char g_146909c[];   // vtable 0x0146909c
extern "C" char g_1468fd8[];   // vtbl_Simulator::cCityWalls
struct IReleasable { virtual void v0(); virtual void Destroy(); };
static inline void ReleaseThis(void* o) { if (o) ((IReleasable*)o)->Destroy(); }
static inline void FreeVec(int p)
{
  if (p != 0 && *(int*)(p - 4) != 0) operator delete[]((void*)p);
}
void S::FUN_00bec890()
{
  char* self = (char*)this;
  char* edi = self + 0x34;
  *(void**)(self + 0x00) = (void*)g_14690b0;
  *(void**)(self + 0x04) = (void*)g_146909c;
  *(void**)edi = (void*)g_1468fd8;
  ((cCityWalls*)self)->FUN_00bec060();
  ReleaseThis(*(void**)(self + 0x354));
  ReleaseThis(*(void**)(self + 0x264));
  FreeVec(*(int*)(self + 0x210));
  FreeVec(*(int*)(self + 0x1fc));
  FreeVec(*(int*)(self + 0x1e8));
  FreeVec(*(int*)(self + 0x1d4));
  FreeVec(*(int*)(self + 0x1c0));
  FreeVec(*(int*)(self + 0x1ac));
  FreeVec(*(int*)(self + 0x198));
  FreeVec(*(int*)(self + 0x184));
  FreeVec(*(int*)(self + 0x170));
  FreeVec(*(int*)(self + 0x15c));
  FreeVec(*(int*)(self + 0x124));
  FreeVec(*(int*)(self + 0x110));
  ReleaseThis(*(void**)(self + 0x10c));
  FUN_00c8a420((Spatial*)edi);
  ((SP::cGameData*)self)->SP::cGameData::~cGameData();
}

// @ 0x00becac0
void S::FUN_00becac0(int idx)
{
  char* self = (char*)this;
  if (*(int*)(self + 0x254) != idx) {
    void* fn = *(void**)(*(int*)(self + 0x34) + 0x94);
    int base = *(int*)(self + 0x110);
    void* arg = (void*)(base + idx * 0xc);
    *(volatile int*)(self + 0x254) = idx;
    ((void (__thiscall*)(void*, void*))fn)(self + 0x34, arg);
    if (idx == 2 || idx == 3) {
      ((cCityWalls*)self)->UpdateGatePosition(idx);
    }
  }
}

#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SPGonzago/VectorOperators.h"
// 0x0041cb40  (a visible copy of the body in SPBlobShadow.cpp; its row is with that file)
struct VisibleMatrix33 : Matrix33 { VisibleMatrix33& Assign(const Matrix33& m); };
__declspec(noinline) inline VisibleMatrix33& VisibleMatrix33::Assign(const Matrix33& m)
{
    xAxis = rw::math::fpu::Vector3Value(m.xAxis);
    yAxis = rw::math::fpu::Vector3Value(m.yAxis);
    zAxis = rw::math::fpu::Vector3Value(m.zAxis);
    return *this;
}
extern "C" const char g_168c490[];                     // 0x0168c490 the identity matrix
// EA::Swarm::cTransform's inline members, as the game's code expands them.
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0)
{
    mScale = 1.0f;
    static_cast<VisibleMatrix33&>(mRotation).Assign(*(const Matrix33*)g_168c490);
}
inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
}
inline void EA::Swarm::cTransform::SetRotation(const Matrix33& rotation)
{
    mRotation = rotation;
    mFlags |= kHasRotation;
}
inline void EA::Swarm::cTransform::TransformPoint(rw::math::fpu::Vector3Template<float, 0>& point) const
{
    if (mFlags & kHasRotation) {
        const float x = point.x * mRotation.xAxis.x + point.y * mRotation.yAxis.x + point.z * mRotation.zAxis.x;
        const float y = point.x * mRotation.xAxis.y + point.y * mRotation.yAxis.y + point.z * mRotation.zAxis.y;
        const float z = point.x * mRotation.xAxis.z + point.y * mRotation.yAxis.z + point.z * mRotation.zAxis.z;
        _ReadWriteBarrier();
        point.x = x;
        point.y = y;
        point.z = z;
    }
    point.x *= mScale; point.y *= mScale; point.z *= mScale;
    point.x += mTranslation.x; point.y += mTranslation.y; point.z += mTranslation.z;
}

// @ 0x00becb10
float* S::FUN_00becb10(float* out, float* pos)
{
  out[0] = pos[0];
  out[1] = pos[1];
  out[2] = pos[2];
  EA::Swarm::cTransform transform;
  const SP::cSpatialObject* const spatial = (SP::cSpatialObject*)((char*)this + 0x34);
  transform.SetTranslation(spatial->GetPosition());
  Matrix33 rotation;
  transform.SetRotation(*SP::Matrix3FromQuaternion(&rotation, spatial->GetOrientation()));
  transform.TransformPoint(*(Vector3*)out);
  return out;
}

// @ 0x00becc80
void S::FUN_00becc80()
{
  char* self = (char*)this;
  int n = (*(int*)(self + 0x188) - *(int*)(self + 0x184)) / 0xc;
  if (n > 0) {
    int off = 0;
    int cnt = n;
    do {
      float tmp[3];
      float* in = (float*)(*(int*)(self + 0x184) + off);
      int* dst = (int*)(*(int*)(self + 0x198) + off);
      int* r = (int*)FUN_00becb10(tmp, in);
      dst[0] = r[0];
      dst[1] = r[1];
      off += 0xc;
      --cnt;
      dst[2] = r[2];
    } while (cnt != 0);
  }
}

struct V3_beccf0 { int x, y, z; };
struct Xform_beccf0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual void SetPosition(void* pos);   // +0x38
    virtual void SetOrientation(void* q);  // +0x3c
};
struct Src_beccf0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void* GetOrientation();        // +0x30
};

// @ 0x00beccf0
void S::FUN_00beccf0()
{
  char* self = (char*)this;
  if (*(int*)(self + 0x10c) != 0) {
    float tmp[3];
    *(V3_beccf0*)(self + 0x248) = *(V3_beccf0*)FUN_00becb10(tmp, (float*)(self + 0x23c));
    ((Xform_beccf0*)(*(char**)(self + 0x10c) + 0x70))->SetPosition(self + 0x248);
    char* p2 = *(char**)(self + 0x10c);
    void** slot = (void**)(*(int*)(p2 + 0x70) + 0x3c);
    void* q = ((Src_beccf0*)(self + 0x34))->GetOrientation();
    ((void (__thiscall*)(void*, void*))*slot)(p2 + 0x70, q);
  }
}

// ---- 0x00becd70: builds the walls' models and keeps the city's effect up to date ----
struct Any_s00bd_81f0 { struct Any* Bd81f0(); };              // 0x00bd81f0
extern const cSPVector3 g_168c46c;                             // 0x0168c46c the default translation
extern const Matrix33 g_168c4b4;                               // 0x0168c4b4 the default rotation
template <class T> struct Member_s00becd70 {                   // a pointer member read through its operator->
  T* mpObject;
  __forceinline T* operator->() const { return mpObject; }
  __forceinline operator T*() const { return mpObject; }
};
struct Vector_s00becd70 {
  float x, y, z;
  Vector_s00becd70() {}
  Vector_s00becd70(const Vector_s00becd70& v) : x(v.x), y(v.y), z(v.z) {}
};
struct WallPlacement_s00becd70 {                                   // the layout of EA::Swarm::cTransform
  unsigned short mFlags, mModificationCount;
  Vector_s00becd70 mTranslation;
  float mScale;
  Matrix33 mRotation;
  __forceinline WallPlacement_s00becd70() : mFlags(0), mModificationCount(0), mTranslation((const Vector_s00becd70&)g_168c46c), mScale(1.0f)
  { ((VisibleMatrix33&)mRotation).Assign(g_168c4b4); }
  __forceinline void SetTranslation(const Vector_s00becd70& v) { mTranslation = v; mFlags |= 4; ++mModificationCount; }
  __forceinline void SetRotation(const rw::math::fpu::QuaternionTemplate<float, 0>& q)
  { struct Rows { float m[9]; } rows; (Rows&)mRotation = (const Rows&)SP::QuaternionToMatrix((Matrix33&)rows, q); mFlags |= 2; ++mModificationCount; }
};
struct Spatial_s00becd70 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
  virtual const Vector_s00becd70& GetPosition();                               // +0x2c
  virtual const rw::math::fpu::QuaternionTemplate<float, 0>& GetOrientation();  // +0x30
};
struct LowLODRep_s00becd70 { char mUnknown0[0xbc]; void* mpModel; void* mpCurrentModel; };
struct City_s00becd70 {
  char mUnknown0[0x120];
  Spatial_s00becd70 mSpatial;                                  // +0x120
  char mUnknown124[0x2e8 - 0x124];
  void* mpWallModel;                                           // +0x2e8
  void* mpGateModel;                                           // +0x2ec
  __forceinline LowLODRep_s00becd70* GetLowLODRep() { return (LowLODRep_s00becd70*)((Any_s00bd_81f0*)this)->Bd81f0(); }
};
struct WallStyle_s00becd70 { char mUnknown0[0x10]; unsigned mId; };
struct WallData_s00becd70 { char mUnknown0[8]; char mKey[0x88]; Member_s00becd70<WallStyle_s00becd70> mpStyle; };
struct Terrain_s00becd70 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual bool IsReady();                                      // +0x50
  virtual void* CreateModel(void* key, void* properties);      // +0x54
};
struct Planet_s00becd70 { char mUnknown0[0x24]; Terrain_s00becd70* mpTerrain; __forceinline Terrain_s00becd70* GetTerrain() const { return mpTerrain; } };
struct Properties_s00becd70 { virtual void AddRef(); virtual void Release(); };
struct PropertyManager_s00becd70 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
  virtual bool GetPropertyList(void* group, unsigned id, Properties_s00becd70** out);   // +0x2c
};
struct CityWalls_s00becd70 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
  virtual void* GetType();                                     // +0x6c
  char mUnknown4[0xd0 - 4];
  Member_s00becd70<WallData_s00becd70> mpData;                 // +0xd0
  char mUnknownD4[0x264 - 0xd4];
  Member_s00becd70<City_s00becd70> mpCity;                     // +0x264
  char mUnknown268[0x350 - 0x268];
  bool mbModelsBuilt;                                          // +0x350
  EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpEffect;        // +0x354

  __forceinline void StopEffect() {
    if (mpEffect && mpEffect->IsRunning()) mpEffect->Stop((EA::Swarm::cIVisualEffect::tTransitionType)0);
  }
  __forceinline void StartEffect(uint64_t id) {
    if (SP::EffectsManager()->CreateVisualEffect((unsigned)id, (unsigned)(id >> 32), mpEffect.AsPPTypeParam()))
      mpEffect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
  }
};

// @ 0x00becd70
void S::FUN_00becd70(char isCapital)
{
  CityWalls_s00becd70* const walls = (CityWalls_s00becd70*)this;
  if (!walls->mbModelsBuilt && walls->mpData && ((Planet_s00becd70*)SP::PlanetModel())->GetTerrain()->IsReady()) {
    EA::AutoRefCount<Properties_s00becd70> properties;
    if (((PropertyManager_s00becd70*)SP::PropertyManager())->GetPropertyList(FUN_00bebd00(walls->GetType()), walls->mpData->mpStyle->mId, properties.AsPPTypeParam()))
      walls->mpCity->mpWallModel = ((Planet_s00becd70*)SP::PlanetModel())->GetTerrain()->CreateModel(walls->mpData->mKey, properties.mpObject);
    walls->mpCity->mpGateModel = ((Planet_s00becd70*)SP::PlanetModel())->GetTerrain()->CreateModel(walls->mpData->mKey, walls->mpData->mpStyle);
    if (walls->mpCity->GetLowLODRep()) {
      void* const model = walls->mpCity->mpWallModel;
      LowLODRep_s00becd70* const rep = walls->mpCity->GetLowLODRep();
      rep->mpModel = model;
      rep->mpCurrentModel = model;
    }
    walls->mbModelsBuilt = true;
  }

  // An empire that is not the player's, on a planet without the tools for it, gets the effect.
  void* const empire = ((CPlanet*)SP::GetActivePlanet())->FUN_00c71e30();
  const bool isPlayers = empire != 0 && cEmpireIsPlayerCurrentStar(empire);
  const bool wantsEffect = empire && !isPlayers && !((TerraformingManager*)SP::TerraformingManager())->has_unlocks(0);

  const uint64_t effectId = walls->mpEffect ? walls->mpEffect->GetEffectID() : 0;
  const bool hasEffect = effectId == 0xf8c9566d || effectId == 0xc809402a;
  if (hasEffect != wantsEffect) {
    if (wantsEffect) {
      walls->StopEffect();
      walls->mpEffect.Reset();
      uint64_t wanted = 0xc809402a;
      if (!isCapital)
        wanted = 0xf8c9566d;
      walls->StartEffect(wanted);
    } else {
      walls->StopEffect();
      walls->mpEffect.Reset();
      walls->StartEffect(0x46d7331);
    }
  }
  if (effectId == 0xf8c9566d && !walls->mpEffect->IsRunning()) {
    walls->mpEffect->Stop((EA::Swarm::cIVisualEffect::tTransitionType)0);
    walls->mpEffect.Reset();
    walls->StartEffect(0xc809402a);
  }

  if (walls->mpEffect) {
    WallPlacement_s00becd70 transform;
    transform.SetTranslation(walls->mpCity->mSpatial.GetPosition());
    transform.SetRotation(walls->mpCity->mSpatial.GetOrientation());
    walls->mpEffect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
  }
}

// @ 0x00bed1c0
void* S::FUN_00bed1c0(void* p)
{
  // __thiscall(this = p, "City Wall", ""); the entry `this` is unused.
  return ((BasicString*)p)->assign("City Wall", "");
}

extern "C" char g_13ebb38[];   // 0x013ebb38  EASTL allocator file tag

// @ 0x00bed200
void S::FUN_00bed200(void* pos, unsigned n, void* val)
{
  int* a = (int*)this;
  int end = a[1];
  unsigned cap = (unsigned)((a[2] - end) / 0xc);
  if (n <= cap) {
    if (n > 0) {
      int localv[3];
      localv[0] = ((int*)val)[0];
      localv[1] = ((int*)val)[1];
      localv[2] = ((int*)val)[2];
      unsigned used = (unsigned)((end - (int)pos) / 0xc);
      int oldend = a[1];
      if (n < used) {
        int bytes = n * 0xc;
        int tail = oldend - bytes;
        FUN_00512050(&pos, (void*)tail, (void*)oldend, (void*)oldend, 0);
        a[1] = a[1] + bytes;
        FUN_00abced0(pos, (void*)tail, (void*)oldend);
        FUN_00a177f0(pos, (void*)((int)pos + bytes), localv);
      } else {
        unsigned extra = n - used;
        void* oldpos = pos;
        FillFloat3N((Float3*)oldend, (int)extra, (Float3 const*)localv);
        a[1] = a[1] + extra * 0xc;
        FUN_00512050(&pos, oldpos, (void*)oldend, (void*)a[1], 0);
        a[1] = a[1] + used * 0xc;
        FUN_00a177f0(oldpos, (void*)oldend, localv);
      }
    }
  } else {
    unsigned used = (unsigned)((end - a[0]) / 0xc);
    unsigned nc = used > 0 ? used * 2 : 1;
    unsigned need = nc > used + n ? nc : used + n;
    int* nb = 0;
    if (need != 0) nb = (int*)operator new[](need * 0xc, "Simulator", 0, 0, (const char*)g_13ebb38, 0xd1);
    int first = (int)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)a[0], (rw::audio::core::PlugInConfig const*)pos, (rw::audio::core::PlugInConfig*)nb);
    FillFloat3N((Float3*)first, (int)n, (Float3 const*)val);
    int second = (int)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)pos, (rw::audio::core::PlugInConfig const*)a[1], (rw::audio::core::PlugInConfig*)((first + n * 0xc)));
    int oldp = a[0];
    if (oldp != 0 && oldp != a[4]) operator delete[]((void*)oldp);
    a[0] = (int)nb;
    a[1] = second;
    a[2] = (int)nb + need * 0xc;
  }
}

// @ 0x00bed3c0
void S::FillPoints(void* p)
{
  ((::D_00473500*)p)->FUN_00473500((int)((char*)this + 0x198));
}

extern "C" void* gSimSingleton_167a60c;                                // 0x167a60c SimSingleton
namespace Ns00ae4fd0 { struct SimSingleton_s00ae4fd0 { char pad[0xc8]; SimSingleton_s00ae4fd0(); }; }  // 0x00ae5c30
struct FreeCtx { void FreeNodes(void*); };          // 0x004e8a30, defined in SPBake/SPEditorStats.cpp
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);                   // 0x00921580
struct Key_s0107_1a00;
struct true_type {};
struct PairIB_s0042_90c0 { void* first; bool second; PairIB_s0042_90c0() {} };
struct KeySet { PairIB_s0042_90c0 DoInsertValue(const Key_s0107_1a00& value, true_type); };             // 0x004290c0
struct KeyVector { __declspec(noalias) void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); };  // 0x004e3e10
struct Vec3Vec { __declspec(noalias) void reserve(uint32_t n); };                                       // 0x0041e4d0
unsigned int __cdecl GetClassId(int a, int b);      // 0x00bebc90
int __cdecl FUN_00bef920(int type);                 // 0x00bef920

namespace SP {
// eastl::set<Key> and eastl::vector<Key> with the members retail expands inline here.
struct WallModelNode : eastl::rbtree_node_base { EA::ResourceMan::Key mValue; };
struct WallModelSet {
    char                    mCompare;                // 0x00
    eastl::rbtree_node_base mAnchor;                 // 0x04
    uint32_t                mnSize;                  // 0x14
    eastl::allocator        mAllocator;              // 0x18
    WallModelSet() : mAnchor() { reset(); }
    ~WallModelSet() { DoNukeSubtree(mAnchor.mpNodeParent); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void DoNukeSubtree(eastl::rbtree_node_base* node)
    {
        while (node) {
            ((FreeCtx*)this)->FreeNodes(node->mpNodeRight);
            eastl::rbtree_node_base* const left = node->mpNodeLeft;
            ::operator delete[](node);
            node = left;
        }
    }
    void insert(const EA::ResourceMan::Key& key) { ((::KeySet*)this)->DoInsertValue((const Key_s0107_1a00&)key, true_type()); }
};
struct WallModelList {
    EA::ResourceMan::Key* mpBegin;                   // 0x00
    EA::ResourceMan::Key* mpEnd;                     // 0x04
    EA::ResourceMan::Key* mpCapacity;                // 0x08
    uint32_t              mAllocator[2];             // 0x0c
    WallModelList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~WallModelList()
    {
        if (mpBegin && ((const uint32_t*)mpBegin)[-1])
            ::operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    void reserve(uint32_t n) { ((Vec3Vec*)this)->reserve(n); }
    void push_back(const EA::ResourceMan::Key& key)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) EA::ResourceMan::Key(key);
        else
            ((::KeyVector*)this)->DoInsertValue(mpEnd, key);
    }
};

// One city the simulator keeps wall models for.
struct WallModelEntry {
    char pad00[0x25];
    bool mbUpgraded;                                 // 0x25
    char pad26[2];
    int  mCityType;                                  // 0x28
    char pad2c[5];
    bool mbAlternate;                                // 0x31
    char pad32[2];
    int  mCultureType;                               // 0x34
    char pad38[0x2c];
};
struct WallModelEntries {
    WallModelEntry* mpBegin;
    WallModelEntry* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    const WallModelEntry& operator[](int i) const { return mpBegin[i]; }
};
inline const WallModelEntries& GetWallModelEntries()
{
    if (!gSimSingleton_167a60c) {
        void* const memory = operator new[](sizeof(Ns00ae4fd0::SimSingleton_s00ae4fd0), "Simulator/SimSingleton", 0, 0, 0, 0);
        gSimSingleton_167a60c = memory ? new (memory) Ns00ae4fd0::SimSingleton_s00ae4fd0 : 0;
    }
    return *(const WallModelEntries*)((char*)gSimSingleton_167a60c + 0x14);
}
}  // namespace SP

// Collects the wall, gate and turret models of every city and asks the model world to load them ahead of time.
// @ 0x00bed460
namespace SP {
void PreloadCityWallModels()
{
    using EA::ResourceMan::Key;
    const WallModelEntries& entries = GetWallModelEntries();
    const int count = entries.size();
    WallModelSet models;
    for (int i = 0; i < count; i++) {
        const WallModelEntry& entry = entries[i];
        const int type = FUN_00bef920(entry.mCityType);
        const uint32_t classID = GetClassId(type, entry.mCultureType);
        int level;
        if (entry.mbUpgraded)
            level = entry.mbAlternate ? 2 : 0;
        else
            level = entry.mbAlternate ? 3 : 1;

        EA::AutoRefCount<cPropertyList> props;
        if (PropertyManager()->GetPropertyList(classID, 0x2e4b4cc, props.AsPPTypeParam())) {
            Key wall;
            Key part;
            switch (level) {
            case 0: GetPropertyAsKey_006a1250(props.mpObject, 0x44449ba, &wall); break;
            case 1: GetPropertyAsKey_006a1250(props.mpObject, 0x44449bb, &wall); break;
            case 2: GetPropertyAsKey_006a1250(props.mpObject, 0x44449bc, &wall); break;
            case 3: GetPropertyAsKey_006a1250(props.mpObject, 0x44449bd, &wall); break;
            }
            wall.mGroup = 0x40828100;
            models.insert(wall);
            if (level == 2) {
                GetPropertyAsKey_006a1250(props.mpObject, 0x653e65e, &part);
                part.mGroup = 0x40828100;
                models.insert(part);
            } else if (level == 3) {
                GetPropertyAsKey_006a1250(props.mpObject, 0x653e66a, &part);
                part.mGroup = 0x40828100;
                models.insert(part);
            }
            GetPropertyAsKey_006a1250(props.mpObject, 0x44449be, &part);
            models.insert(part);
            GetPropertyAsKey_006a1250(props.mpObject, 0x4d83d74, &part);
            models.insert(part);
            GetPropertyAsKey_006a1250(props.mpObject, 0x44449bf, &part);
            models.insert(part);
        }
    }

    WallModelList keys;
    keys.reserve(models.mnSize);
    for (eastl::rbtree_node_base* node = models.mAnchor.mpNodeLeft; node != &models.mAnchor;
         node = (eastl::rbtree_node_base*)RBTreeIncrement((RBNode*)node)) {
        const Key key = ((WallModelNode*)node)->mValue;
        keys.push_back(key);
    }
    cPropertyList_s00be_d920 list;
    Variant value(0x20, 0x98, keys.mpBegin, sizeof(Key), keys.size());
    ((cPropertyList*)&list)->cPropertyList::SetProperty(0x49b48ee, *(const EA::Variant*)&value);
    GonzagoModelWorld()->PreloadModels((cPropertyList*)&list, 2);
}
}  // namespace SP

// @ 0x00bed920
namespace SP {
void __cdecl FUN_00bed920(uint32_t prop, uint32_t value)
{
    EA::AutoRefCount<RefCounted> propObj;
    PropManager* mgr = (PropManager*)SP::PropertyManager();
    if (mgr->Resolve(prop, 0x2e4b4cc, (void**)propObj.AsPPTypeParam())) {
        KeyVector keys(6);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj.get(), 0x44449ba, (EA::ResourceMan::Key*)&keys.mpBegin[0]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj.get(), 0x44449bb, (EA::ResourceMan::Key*)&keys.mpBegin[1]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj.get(), 0x44449bc, (EA::ResourceMan::Key*)&keys.mpBegin[2]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj.get(), 0x44449bd, (EA::ResourceMan::Key*)&keys.mpBegin[3]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj.get(), 0x653e65e, (EA::ResourceMan::Key*)&keys.mpBegin[4]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj.get(), 0x653e66a, (EA::ResourceMan::Key*)&keys.mpBegin[5]);
        for (int i = 0; i < 6; ++i)
            keys.mpBegin[i].k2 = 0x40828100;

        cPropertyList_s00be_d920 list;
        Variant var(0x20, 0x98, keys.mpBegin, 0xc, keys.size());
        ((SP::cPropertyList*)&list)->SP::cPropertyList::SetProperty(0x49b48ee, *(const EA::Variant*)&var);
        ((GonzagoWorld*)SP::GonzagoModelWorld())->v18(&list, value);
    }
}
}  // namespace SP

namespace SP {
// The members' inline constructors, as cCityWalls' constructor expands them.
inline void ClearVector(SpVector_s00be_d920& v) { v.mpBegin = 0; v.mpEnd = 0; v.mpCapacity = 0; }
inline void ClearKey(EA::ResourceMan::Key& key) { key.mInstance = 0; key.mType = 0; key.mGroup = 0; }
inline void SetInvalidPosition(cSPVector3& v) { v.x = g168c420; v.y = g168c424; v.z = g168c428; }
}  // namespace SP

// @ 0x00bedb70
namespace SP {
CityWalls* CityWalls::ctor()
{
    ((cGameData_s00be_d920*)this)->ctor();
    ((cSpatialObject_s00be_d920*)&vtbl_spatial)->ctor();
    vtbl_spatial = g_1468fd8;
    vtbl_a = g_14690b0;
    vtbl_b = g_146909c;
    field_108 = 0;
    field_10c = 0;
    ClearVector(mDockSlots);
    ClearVector(field_124);
    ClearKey(field_138);
    ClearKey(field_144);
    ClearKey(field_150);
    ClearVector(field_15c);
    ClearVector(field_170);
    ClearVector(field_184);
    ClearVector(field_198);
    ClearVector(field_1ac);
    ClearVector(field_1c0);
    ClearVector(field_1d4);
    ClearVector(field_1e8);
    ClearVector(field_1fc);
    ClearVector(field_210);
    SetInvalidPosition(field_224);
    SetInvalidPosition(field_230);
    SetInvalidPosition(field_23c);
    SetInvalidPosition(field_248);
    mInnerRadius = kWallInnerRadius;
    mOuterRadius = kWallOuterRadius;
    field_254 = 0;
    field_260 = 0.0f;
    field_264 = 0;
    field_268.x = gF_0156f530;
    field_268.y = gF_0156f534;
    field_268.z = gF_0156f538;
    mStyle = 0x9181a194;
    field_348 = 0;
    field_34c = 0;
    field_350 = 0;
    _ReadWriteBarrier();
    field_354 = 0;
    ((V_00473810*)&field_198)->FUN_00473810(6);
    ((V_00473810*)&field_184)->FUN_00473810(6);
    ((D_004548d0*)&mDockSlots)->FUN_004548d0(4);
    ((D_004548d0*)&field_124)->FUN_004548d0(4);
    FUN_011e073e(mBuildingLinks, 0, 0xc4);
    return this;
}
}  // namespace SP

// @ 0x00bede60
namespace SP {
void CityWalls::FUN_00bede60(int style)
{
    if (mStyle == style) return;

    if (mDockSlots.size() != 4)
        ((D_004548d0*)&mDockSlots)->FUN_004548d0(4);
    if (field_124.size() != 4)
        ((D_004548d0*)&field_124)->FUN_004548d0(4);

    void* propObj = 0;
    PropManager* mgr = (PropManager*)SP::PropertyManager();
    if (propObj) {
        IObj* p = (IObj*)propObj;
        propObj = 0;
        p->Release();
    }
    if (mgr->Resolve(style, 0x2e4b4cc, &propObj)) {
        mStyle = style;
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x44449ba, (EA::ResourceMan::Key*)&mDockSlots.mpBegin[0]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x44449bb, (EA::ResourceMan::Key*)&mDockSlots.mpBegin[1]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x44449bc, (EA::ResourceMan::Key*)&mDockSlots.mpBegin[2]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x44449bd, (EA::ResourceMan::Key*)&mDockSlots.mpBegin[3]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x653e65e, (EA::ResourceMan::Key*)&field_124.mpBegin[0]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x653e66a, (EA::ResourceMan::Key*)&field_124.mpBegin[1]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x653e65e, (EA::ResourceMan::Key*)&field_124.mpBegin[2]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x653e66a, (EA::ResourceMan::Key*)&field_124.mpBegin[3]);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x44449be, (EA::ResourceMan::Key*)&field_138);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x4d83d74, (EA::ResourceMan::Key*)&field_144);
        SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)propObj, 0x44449bf, (EA::ResourceMan::Key*)&field_150);

        int i = 0;
        do {
            ((Key*)mDockSlots.mpBegin)[i].k2 = 0x40828100;
            ((Key*)field_124.mpBegin)[i].k2 = 0x40828100;
            ++i;
        } while (i < 4);

        ((ISub34*)((char*)this + 0x34))->v94(&mDockSlots.mpBegin[field_254]);
        if (field_254 == 2 || field_254 == 3)
            ((::cCityWalls*)this)->UpdateGatePosition(field_254);

        eastl::fixed_vector<IObj*, 32, true> list;
        list.mpPoolBegin = list.mBuffer;
        list.mpBegin = list.mpEnd = list.mBuffer;
        list.mpCapacity = list.mpBegin + 32;
        ((City*)(field_264))->FUN_00be5700(&list);

        for (IObj** it = list.mpBegin; it != list.mpEnd; ++it) {
            IObj* item = *it;
            if (item) item->AddRef();
            if (((SP::cCombatant*)((char*)item + 0x588))->GetDamageState() != 2)
                ((ISub34*)((char*)item + 0x34))->v94(&field_138);
            else
                ((ISub34*)((char*)item + 0x34))->v94(&field_150);
            item->Release();
        }
        for (IObj** it = list.mpBegin, **end = list.mpEnd; it < end; ++it) {
            IObj* item = *it;
            if (item) item->Release();
        }
        if (list.mpBegin && list.mpBegin != list.mpPoolBegin)
            ::operator delete(list.mpBegin);
    }
    if (propObj) {
        ((IObj*)propObj)->Release();
    }
}
}  // namespace SP

// @ 0x00bee150
__declspec(noinline) void cCityWalls::FUN_00bee150()
{
    char* self = (char*)this;
    int t1003;
    int t1004;
    int t1005;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1026;
    int t1029;
    int v_l16;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int v_l12[3];
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1044;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 352));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 348));
    t1012 = (int)(t1005 / (int)12);
    t1013 = (int)(t1003 + (int)368);
    t1014 = (int)(t1013);
    ((V_00473810*)(t1014))->FUN_00473810((unsigned int)(t1012));
    t1018 = (int)(*(int*)((char*)(t1003) + 352));
    t1019 = (int)(t1018 - (int)*(int*)((char*)(t1003) + 348));
    t1026 = (int)(t1019 / (int)12);
    if (t1026 > (int)0) {
        t1029 = (int)((int)0);
        v_l16 = (int)(t1026);
        do {
            t1030 = (int)(*(int*)((char*)(t1003) + 348));
            t1031 = (int)(*(int*)((char*)(t1013)));
            t1032 = (int)(t1030 + t1029);
            t1033 = (int)((int)&v_l12);
            t1034 = (int)(t1003);
            t1035 = (int)(t1031 + t1029);
            t1038 = (int)((S*)(t1034))->FUN_00becb10((float*)t1033, (float*)t1032);
            t1039 = (int)(*(int*)((char*)(t1038)));
            *(int*)((char*)(t1035)) = (int)(t1039);
            t1040 = (int)(*(int*)((char*)(t1038) + 4));
            *(int*)((char*)(t1035) + 4) = (int)(t1040);
            t1041 = (int)(*(int*)((char*)(t1038) + 8));
            t1029 = (int)(t1029 + (int)12);
            v_l16 = (int)(v_l16 - (int)1);
            *(int*)((char*)(t1035) + 8) = (int)(t1041);
        } while (v_l16 != (int)0);
    }
    t1044 = (int)(*(int*)((char*)(t1003) + 612));
    ((cCity_s00bd_91e0*)(t1044))->UpdateTurretLayout((void*)(t1013));
    return;
}

// @ 0x00bee200
namespace SP {
__declspec(noinline) void CityWalls::FUN_00bee200()
{
    if (field_1ac.mpBegin != field_1ac.mpEnd) {
        ((V_00473810*)&field_1c0)->FUN_00473810(field_1ac.size());
        int n = field_1ac.size();
        for (int i = 0; i < n; ++i) {
            cSPVector3 tmp;
            cSPVector3& dst = field_1c0.mpBegin[i];
            dst = *FUN_00becb10(&tmp, &field_1ac.mpBegin[i]);
        }
        ((City*)field_264)->FUN_00be5280(&field_1c0);
    }

    if (field_1fc.mpBegin != field_1fc.mpEnd) {
        ((V_00473810*)&field_210)->FUN_00473810(field_1fc.size());
        int n = field_1fc.size();
        for (int i = 0; i < n; ++i) {
            cSPVector3 tmp;
            cSPVector3& dst = field_210.mpBegin[i];
            dst = *FUN_00becb10(&tmp, &field_1fc.mpBegin[i]);
        }
        ((City*)field_264)->FUN_00bd9620(&field_210);
    }

    if (field_1d4.mpBegin != field_1d4.mpEnd) {
        field_1e8.resize(field_1d4.size());
        int n = field_1d4.size();
        for (int i = 0; i < n; ++i) {
            cSPVector3 tmp;
            cSPVector3& dst = field_1e8.mpBegin[i];
            dst = *FUN_00becb10(&tmp, &field_1d4.mpBegin[i]);
        }
        ((City*)field_264)->FUN_00be5320(&field_1e8);
    }
}
}  // namespace SP

// @ 0x00bee450
bool Spatial::LoadModelWalls(int arg)
{
    bool ok = LoadModel(arg);
    if (ok) {
        mpModel->mFlags |= 4;
        mpModel->SetColor(((Civilization*)((SP::cCity*)mpCity)->GetCivilization())->GetColor());
        if (v58())
            mpModel->mFlags &= 0xfffff7ff;
        else
            mpModel->mFlags |= 0x800;

    if (mpModel->mpProps != 0) {
        Raw3 v;
        int n;
        cSPVector3* arr;
        if (SP::GetPropertyAsVector3((SP::cPropertyList const*)mpModel->mpProps.get(), 0x64ba57b, (cSPVector3*)&v))
            mModelDocksOffset = v;

        cCityWalls_s00be_e450* walls = Walls();
        ((S*)walls)->FUN_00beccf0();

        if (GetPropertyAsVector3Array_006a0990(mpModel->mpProps, 0x43c4e1f, &n, &arr)) {
            ((V_00473810*)&mTurrets)->FUN_00473810(n);
            ((V_00473810*)&mTurretsT)->FUN_00473810(n);
            for (int i = 0; i < n; ++i)
                *(Raw3*)&mTurrets.mpBegin[i] = *(Raw3*)&arr[i];
            walls->FUN_00bee150();
        }

        if (SP::GetPropertyAsVector3((SP::cPropertyList const*)mpModel->mpProps.get(), 0x43c4e76, (cSPVector3*)&v))
            *(Raw3*)&mGates.mpBegin[0] = v;

        if (GetPropertyAsVector3Array_006a0990(mpModel->mpProps, 0x43c4e68, &n, &arr)) {
            if (n > 0)
                *(Raw3*)&mGates.mpBegin[1] = *(Raw3*)&arr[0];
            if (n > 1)
                *(Raw3*)&mGates.mpBegin[2] = *(Raw3*)&arr[1];
        }
        if (SP::GetPropertyAsVector3((SP::cPropertyList const*)mpModel->mpProps.get(), 0x43c4e96, (cSPVector3*)&v))
            *(Raw3*)&mGates.mpBegin[3] = v;
        if (SP::GetPropertyAsVector3((SP::cPropertyList const*)mpModel->mpProps.get(), 0x43c4e94, (cSPVector3*)&v))
            *(Raw3*)&mGates.mpBegin[5] = v;
        if (SP::GetPropertyAsVector3((SP::cPropertyList const*)mpModel->mpProps.get(), 0x43c4e95, (cSPVector3*)&v))
            *(Raw3*)&mGates.mpBegin[4] = v;
        ((S*)walls)->FUN_00becc80();

        if (SP::GetPropertyAsVector3((SP::cPropertyList const*)mpModel->mpProps.get(), 0x6284ef8, (cSPVector3*)&v))
            mFirstBoatPos = v;
        walls->mFirstBoatPosT = (walls->*(cSPVector3 (cCityWalls_s00be_e450::*)(const cSPVector3&))&S::FUN_00becb10)(walls->mFirstBoatPos);

        ((Vec12*)&mBuildings)->erase((T12*)mBuildings.mpBegin, (T12*)mBuildings.mpEnd);
        if (SP::GetPropertyAsVector3((SP::cPropertyList const*)mpModel->mpProps.get(), 0x43c4e97, (cSPVector3*)&v))
            mBuildings.push_back(*(cSPVector3*)&v);
        if (GetPropertyAsVector3Array_006a0990(mpModel->mpProps, 0x43c4e98, &n, &arr)) {
            for (int i = 0; i < n; ++i)
                mBuildings.push_back(arr[i]);
        }

        ((Vec12*)&mPlazas)->erase((T12*)mPlazas.mpBegin, (T12*)mPlazas.mpEnd);
        if (GetPropertyAsVector3Array_006a0990(mpModel->mpProps, 0x44041e3, &n, &arr)) {
            for (int i = 0; i < n; ++i)
                mPlazas.push_back(arr[i]);
        }

        mDecorations.clear();
        if (GetPropertyAsVector3Array_006a0990(mpModel->mpProps, 0x446ff4e, &n, &arr)) {
            for (int i = 0; i < n; ++i)
                mDecorations.push_back(arr[i]);
        }

        walls->FUN_00bee200();

        READ_FLOAT_PROP(0x4408ed6, mInnerRadius);
        READ_FLOAT_PROP(0x4408ed7, mOuterRadius);

        for (unsigned row = 0; row < 14; ++row) {
            uint8_t* bytes = 0;
            uint32_t cnt = 0;
            if (FUN_006a0760(mpModel->mpProps, g_LinkRowIds[row], &cnt, &bytes)) {
                if (cnt > 14)
                    cnt = 14;
                for (int j = 0; j < (int)cnt; ++j)
                    mBuildingLinks[row][j] = bytes[j];
            }
        }

        READ_FLOAT_PROP(0x5ef5f2d, mCityHallDiasHeight);

        ((cPlanetModel_s00b8_32d0*)SP::PlanetModel())->FUN_00b83c40(&GetPosition().x, mOuterRadius, 0x10000000, 0);
        ((City*)mpCity)->Fn6f90();
    }
    }
    return ok;
}

static __forceinline void SetVector3(Vector3& v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}
// v turned by the unit quaternion q.
static __forceinline cSPVector3 Rotated(const Vector3& v, const Quaternion& q)
{
    const float x = q.x, y = q.y, z = q.z, w = q.w;
    const float xx = x * x;
    const float yy = y * y;
    const float zz = z * z;
    const float xy = y * x;
    const float xz = z * x;
    const float yz = z * y;
    const float wx = w * x;
    const float wy = w * y;
    const float wz = w * z;
    cSPVector3 r(2.0f * ((xy - wz) * v.y + (wy + xz) * v.z) + (1.0f - 2.0f * (yy + zz)) * v.x,
                 2.0f * ((yz - wx) * v.z + (wz + xy) * v.x) + (1.0f - 2.0f * (xx + zz)) * v.y,
                 2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
    return r;
}
static __forceinline void Scale(Vector3& v, const float& s)
{
    SetVector3(v, v.x * s, v.y * s, v.z * s);
}
static __forceinline rw::math::fpu::Vector3Value SumOf(const Vector3& a, const Vector3& b)
{
    rw::math::fpu::Vector3Value r;
    SetVector3(r, a.x + b.x, a.y + b.y, a.z + b.z);
    return r;
}
static __forceinline rw::math::fpu::Vector3Value Negated(const Vector3& v)
{
    return rw::math::fpu::Vector3Value(-v.x, -v.y, -v.z);
}
static __forceinline const Quaternion& OrientationOf(Locator& locator)
{
    return *locator.GetOrientation();
}

// @ 0x00beeb70
void cVehicleLike::Init(cCity_s00be_eb70* city, int model)
{
    mpCity = city;
    SP::cGameData_s00b1_81d0* const gameData = (SP::cGameData_s00b1_81d0*)this;
    IRef* const owner = (IRef*)city;
    gameData->SetOwner(owner);
    Locator& cityLocator = city->mLocator;
    const cSPVector3* const position = cityLocator.GetPosition();
    mPos = *position;
    const cSPVector3* const newPosition = &mPos;
    mLocator.SetPosition(newPosition);
    mLocator.SetOrientation(cityLocator.GetOrientation());
    cCity_s00bd_91e0* const owned = (cCity_s00bd_91e0*)city;
    const void* const data = owned->GetCivilizationData();
    const cSPVector3* const vector = (const cSPVector3*)data;
    mV268 = *vector;
    int classId = model;
    const bool useDefault = classId == 0;
    if (useDefault) {
        cCity_s00bd_81d0* const source = (cCity_s00bd_81d0*)city;
        const int defaultId = GetClassId(source->GetVehicleSpecialty(), mSpecialtyArg);
        classId = defaultId;
    }
    SetModel(classId);

    int count = 8;
    for (int i = 0; i < count; ++i) {
        mPoints.push_back();
        cSPVector3& point = mPoints.back();
        point = cSPVector3(g_PointOffsets[i].x, g_PointOffsets[i].y, g_PointOffsets[i].z);
    }
    cCityWalls* const walls = (cCityWalls*)this;
    walls->FUN_00bee150();

    const Quaternion& rotation = OrientationOf(mLocator);
    const float x = rotation.x, y = rotation.y, z = rotation.z, w = rotation.w;
    Quaternion q;
    q.x = x; q.y = y; q.z = z; q.w = w;

    int index = 0;
    cSPVector3 offset0(Rotated(g_C478, q));
    Scale(offset0, mScale);
    mpRecs->Corner(index++) = ((cPlanetModel_s00be_eb70*)SP::PlanetModel())->DirectionToSurfacePosition(SumOf(*mLocator.GetPosition(), offset0));

    cSPVector3 offset1(Rotated(g_C484, q));
    Scale(offset1, mScale);
    mpRecs->Corner(index++) = ((cPlanetModel_s00be_eb70*)SP::PlanetModel())->DirectionToSurfacePosition(SumOf(*mLocator.GetPosition(), offset1));

    cSPVector3 offset2(Rotated(Negated(g_C484), q));
    Scale(offset2, mScale);
    mpRecs->Corner(index++) = ((cPlanetModel_s00be_eb70*)SP::PlanetModel())->DirectionToSurfacePosition(SumOf(*mLocator.GetPosition(), offset2));

    cSPVector3 offset3(Rotated(Negated(g_C478), q));
    Scale(offset3, mScale);
    mpRecs->Corner(index++) = ((cPlanetModel_s00be_eb70*)SP::PlanetModel())->FUN_00b81630(SumOf(*mLocator.GetPosition(), offset3));

    mpRecs->p[4] = mpRecs->p[2];
    mpRecs->p[5] = mpRecs->p[1];
    // 196 bytes, cleared one by one
    char* const cells = (char*)mBlock274;
    int rows = 14;
    int columns = 14;
    for (int row = 0; row < rows; ++row) {
        char* const line = cells + row * columns;
        for (int column = 0; column < columns; ++column)
            line[column] = 0;
    }
}

// @ 0x00bef4e0
void cVehicleLike::RecomputeGameData()
{
    FUN_00bee150();
    FUN_00bee200();
    ((S*)this)->FUN_00becc80();
    mV230 = FUN_00becb10(mV224);
    ((S*)this)->FUN_00beccf0();
}

// @ 0x00bef540
void Locator::SetPositionIfChanged(const cSPVector3* p)
{
    const cSPVector3* cur = GetPosition();
    if (p->x == cur->x && p->y == cur->y && p->z == cur->z)
        return;
    ((VecThing*)this)->Set3((float*)p);
    reinterpret_cast<cVehicleLike*>((char*)this - 0x34)->RecomputeGameData();
}

// @ 0x00bef590
void Locator::SetOrientationIfChanged(const Quaternion* q)
{
    const Quaternion* cur = GetOrientation();
    if (q->x == cur->x && q->y == cur->y && q->z == cur->z && q->w == cur->w)
        return;
    ((VecThing*)this)->Set4((float*)q);
    reinterpret_cast<cVehicleLike*>((char*)this - 0x34)->RecomputeGameData();
}

// @ 0x00bef640
int __cdecl FUN_00bef640(int type)
{
    switch (type) {
    case 0:
        return 0;
    case 1:
        return 2;
    case 2:
        return 1;
    default:
        return 5;
    }
}

// @ 0x00bef670
void* Object::Cast(int type)
{
    struct SubIface { char mPad00[0x3c]; char mSub; };
    if (type == (int)0x901f1362)
        return this;
    if (type == (int)0xee3f516e)
        return this;
    if (type != (int)0x5593a1a)
        return ((cGameData_s00b1_8460*)this)->AsInterface(type);
    return this ? (void*)&((SubIface*)this)->mSub : 0;
}

// @ 0x00bef920
__declspec(noinline) int __cdecl FUN_00bef920(int type)
{
    switch (type) {
    case 0:
        return 0;
    case 1:
        return 2;
    case 2:
        return 1;
    default:
        return -1;
    }
}

// @ 0x00bef980
extern "C" int __stdcall FUN_00bef980(int type) throw(...)
{
    switch (type) {
    case (int)0x8226d0:   return 1;
    case (int)0x45cdf1a:  return 3;
    case (int)0x756d422:  return 10;
    case (int)0x3221e759: return 6;
    case (int)0x8a91f1e:  return 7;
    case (int)0x2cdbd6a1: return 0;
    case (int)0x36213c6a: return 2;
    case (int)0x4a78672c: return 11;
    case (int)0xfd05ab6d: return 4;
    case (int)0x81299805: return 5;
    case (int)0xc0617b2f: return 9;
    case (int)0xfc716a94: return 8;
    default:              return -1;
    }
}

// How many cities a civilization needs for a superweapon.
static __forceinline int CitiesNeededForSuperweapon(int type)
{
    switch (type) {
    case 0:  return 2;
    case 1:  return 4;
    case 2:  return 6;
    case 3:  return 1;
    case 4:  return 4;
    case 5:  return 6;
    case 6:  return 2;
    case 7:  return 4;
    case 8:  return 6;
    case 9:  return 1;
    case 10: return 1;
    case 11: return 2;
    }
    return 1;
}

// @ 0x00befa50
int __stdcall FUN_00befa50(int type)
{
    return CitiesNeededForSuperweapon(type);
}

// @ 0x00befbc0
void* __cdecl FUN_00befbc0(void* dest, void* context)
{
    SP::cVarListSerializer s(context, (SP::cDataSerializerGeneric*)g_smDataSerializerList_cCultureSet, 0x1a80d26);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)dest);
    return dest;
}

// @ 0x00befc00
void* __cdecl FUN_00befc00(void* dest, void* context)
{
    SP::cVarListSerializer s(context, (SP::cDataSerializerGeneric*)g_smDataSerializerList_cCultureSet, 0x1a80d26);
    s.Serialize((*(SP::cIObjectDatabaseOStream*)(dest)));
    return dest;
}

struct il2c_vc0_s00befc40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00befc40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int);
};
struct il2c_vc2_s00befc40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc3_s00befc40 {
    virtual void s0();
};
struct il2c_vc4_s00befc40 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00b21410_s00befc40 { void FUN_00b21410(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00eb0ea0_s00befc40 { int FUN_00eb0ea0(); };
// @ 0x00befc40
void CStub::FUN_00befc40(CivObject* src)
{
    int t1060;
    int t1006 = (int)SP::NounManager();
    int t1014 = (int)((il2c_vc0_s00befc40*)src)->s19();
    ((il2c_vc1_s00befc40*)this)->s18(t1014);
    ((C_00b21410_s00befc40*)t1006)->FUN_00b21410((unsigned int)src);
    if (((int)((FeedbackMgr*)t1006)->ClassifyById((unsigned int)t1014)) <= 4) {
        ((cListenerBase*)t1006)->FUN_00b23560((cInteractable *)this);
    }
    int t1036 = *(int*)((char*)src + 564);
    m40 = t1036;
    int t1037 = (int)&SP::cSPIdentity::GetIDColor((unsigned int)t1036);
    *(int*)&mc4 = (int)(((int)(*(int*)t1037)));
    *(int*)&mc8 = (int)(((int)(*(int*)((char*)t1037 + 4))));
    *(int*)&mcc = (int)(((int)(*(int*)((char*)t1037 + 8))));
    if (*(int*)&m274 == 0) {
        int t1043 = (int)((int)this + 56); int& ax1 = t1043;
        ((il2c_vc2_s00befc40*)FUN_0067dcc0())->s8((int)ax1, 34343068);
        int t1053 = (int)operator new[](544, (char const *)g_013f09b4, 0, 0, (char const *)0, 0);
        if (t1053 != 0) {
            t1060 = ((int)((C_00eb0ea0_s00befc40*)t1053)->FUN_00eb0ea0());
        } else {
            t1060 = 0;
        }
        int t1061 = *(int*)&m274;
        if (t1060 != t1061) {
            if (t1060 != 0) {
                ((il2c_vc3_s00befc40*)t1060)->s0();
            }
            *(int*)&m274 = t1060;
            if (t1061 != 0) {
                ((il2c_vc4_s00befc40*)t1061)->s1();
            }
        }
    }
}

// @ 0x00befd30
extern "C" void* SimSingletonAccessor_00befd30() throw(...)
{
    if (gSimSingleton_167a60c == 0) {
        CtorStub* p = (CtorStub*)operator new[](0xc8, g_145f924, 0, 0, 0, 0);
        if (p) {
            gSimSingleton_167a60c = p->SimSingleton_ctor();
            return *(void**)((char*)gSimSingleton_167a60c + 0xac);
        }
        gSimSingleton_167a60c = 0;
    }
    return *(void**)((char*)gSimSingleton_167a60c + 0xac);
}

static __forceinline float Scale_00befd80(CStub* self, float f, u8 flag)
{
    if (flag && f > 0.0f && !self->m89) {
        SP::cCivilization* civ = ((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization();
        if (civ) {
            if (*((u8*)civ + 0x8d)) {
                if (self->m8a) {
                    switch (((cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex()) {
                case 0: return f * 0.2f;
                case 1: return f * 0.4f;
                case 2: return f * 0.8f;
                }
                } else {
                    switch (((cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex()) {
                case 0: return f * 0.4f;
                case 1: return f * 0.8f;
                case 2: return f * 1.2f;
                }
                }
            } else {
                if (self->m8a) {
                    switch (((cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex()) {
                case 0: return f * 0.1f;
                case 1: return f * 0.2f;
                case 2: return f * 0.4f;
                }
                } else {
                    switch (((cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex()) {
                case 0: return f * 0.2f;
                case 1: return f * 0.4f;
                case 2: return f * 0.8f;
                }
                }
            }
        }
    }
    return f;
}
// @ 0x00befd80
void CStub::FUN_00befd80(float f, u8 flag)
{
    f = Scale_00befd80(this, f, flag);
    float total = f + m98;
    m98 = total;
    if (total > 999999.0f)
        m98 = 999999.0f;
}

// @ 0x00befee0
void* CStub::FUN_00befee0(float* pos, int skip)
{
    float best = kInitialBestDistance;
    void* found = 0;
    int* it = (int*)m9c;
    int* end = (int*)ma0;
    for (; it != end; ++it) {
        int c = *it;
        if (c == skip) continue;
        float* p = (float*)(**(int(__thiscall**)(int))(*(int*)(c + 0x120) + 0x2c))(c + 0x120);
        float dx = p[0] - pos[0];
        float dy = p[1] - pos[1];
        float dz = p[2] - pos[2];
        float d = sqrtf(dy * dy + (dx * dx + dz * dz));
        if (d < best) { best = d; found = (void*)c; }
    }
    return found;
}

// @ 0x00beff90
u8 CStub::FUN_00beff90(float* pos, int specialty)
{
    if (pos[0] == g_168c514 && pos[1] == g_168c518 && pos[2] == g_168c51c)
        return 0;

    int n = cityCount();
    for (int i = 0; i < n; ++i) {
        CityObj* city = (CityObj*)*(int*)(m9c + i * 4);
        float* p = (float*)((PlanetObj*)city)->FUN_00fa0e00();
        if (p[0] == g_168c514 && p[1] == g_168c518 && p[2] == g_168c51c)
            continue;
        int contA = ((PlanetObj*)SP::PlanetModel())->FUN_00b88590((void*)((PlanetObj*)city)->FUN_00fa0e00());
        int contB = ((PlanetObj*)SP::PlanetModel())->FUN_00b88590(pos);
        if (contA == contB) {
            if (specialty == -1) return 1;
            if (((cCity_s00bd_81d0*)city)->GetVehicleSpecialty() == specialty) return 1;
        }
    }
    return 0;
}

// globals this file uses, with the values the game starts with
float g168c420 = 0.0f;  // 0x0168c420
float g168c424 = 0.0f;  // 0x0168c424
float g168c428 = 0.0f;  // 0x0168c428

// ---- 0x00bf23d0: in this file because retail keeps edx across its call to FUN_00bef980
extern unsigned char DAT_0168bd6c;                                     // 0x0168bd6c, cheat: every superweapon
struct UnlockedTools_00bf23d0 {                                        // what the current terrain sphere's record holds
    char mPad00[0x10fc];
    void* mToolSets[3];                                                // +0x10fc
};
struct SuperweaponFlags_00bf23d0 {                                     // cCivilization's tail; the header places it at +0x470
    char mPad00[0x484];
    bool mCapability[12];                                              // +0x484
};
struct ToolIds_00bf23d0 {                                              // eastl::vector<int, eastl::sp_vector_allocator>
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    unsigned int mAllocator[2];                                        // never written
    __forceinline ToolIds_00bf23d0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~ToolIds_00bf23d0() { if (mpBegin && mpBegin[-1] != 0) operator delete[](mpBegin); }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline int operator[](uint32_t n) const { return mpBegin[n]; }
};
struct SuperweaponSettings_00bf23d0 { char mPad00[0xac]; int mFinalCityCount; };   // the Simulator/SimSingleton object
static __forceinline int SpecialtyOfVehicleKind(int kind)
{
    switch (kind) {
    case 2:  return 1;
    case 1:  return 2;
    case 0:  return 0;
    default: return -1;
    }
}
static __forceinline int FirstCitySpecialty(const SP::cCivilization* civ)
{
    if (civ->mCities.size() == 0)
        return 0;
    SP::cCity* const first = civ->mCities[0];
    if (!first)
        return 0;
    return SpecialtyOfVehicleKind(((cCity_s00bd_81d0*)first)->GetVehicleSpecialty());
}
static __forceinline SuperweaponSettings_00bf23d0* GetSimSingleton_00bf23d0()
{
    if (gSimSingleton_167a60c == 0) {
        CtorStub* const memory = (CtorStub*)operator new[](0xc8, g_145f924, 0, 0, 0, 0);
        gSimSingleton_167a60c = memory ? memory->SimSingleton_ctor() : 0;
    }
    return (SuperweaponSettings_00bf23d0*)gSimSingleton_167a60c;
}
#pragma intrinsic(memset)
// @ 0x00bf23d0
void SP::cCivilization::UpdateSuperweaponCapability()
{
    memset(((SuperweaponFlags_00bf23d0*)this)->mCapability, 0, sizeof(((SuperweaponFlags_00bf23d0*)this)->mCapability));

    ToolIds_00bf23d0 tools;
    UnlockedTools_00bf23d0* const unlocked = (UnlockedTools_00bf23d0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (unlocked) {
        SP::W1G2_55::GetPartPropertyVector((unsigned int)unlocked->mToolSets[0], (SP::W1G2_55::SimpleVectorU32_s555cc0 *)&tools);
        SP::W1G2_55::GetPartPropertyVector((unsigned int)unlocked->mToolSets[1], (SP::W1G2_55::SimpleVectorU32_s555cc0 *)&tools);
        SP::W1G2_55::GetPartPropertyVector((unsigned int)unlocked->mToolSets[2], (SP::W1G2_55::SimpleVectorU32_s555cc0 *)&tools);
    }

    bool hasTopTier = false;
    for (uint32_t i = 0, n = tools.size(); i < n; ++i) {
        const int kind = ((int (__thiscall*)(SP::cCivilization*, int))&FUN_00bef980)(this, tools[i]);
        if (kind == 2 || kind == 5 || kind == 8)
            hasTopTier = true;
        if (kind != -1) {
            if ((int)mCities.size() >= CitiesNeededForSuperweapon(kind) || DAT_0168bd6c)
                ((SuperweaponFlags_00bf23d0*)this)->mCapability[kind] = true;
        }
    }
    if (!hasTopTier) {
        int kind = -1;
        switch (FirstCitySpecialty(this)) {
        case 2: kind = 5; break;
        case 1: kind = 8; break;
        case 0: kind = 2; break;
        }
        if (kind != -1 && (int)mCities.size() >= CitiesNeededForSuperweapon(kind))
            ((SuperweaponFlags_00bf23d0*)this)->mCapability[kind] = true;
    }

    if ((int)mCities.size() == GetSimSingleton_00bf23d0()->mFinalCityCount) {
        ((SuperweaponFlags_00bf23d0*)this)->mCapability[2] = false;
        ((SuperweaponFlags_00bf23d0*)this)->mCapability[8] = false;
        ((SuperweaponFlags_00bf23d0*)this)->mCapability[5] = false;
    }
}
