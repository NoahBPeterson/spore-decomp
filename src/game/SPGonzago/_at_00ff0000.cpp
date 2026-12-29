// src/game/SPGonzago/_at_00ff0000.cpp -- migrated from slice(s) s00ff4d50, s00ff3190, s00ff21d0, s00feff80 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ff0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1494cd4[];
extern "C" char g_1494d04[];
extern "C" char g_1494d08[];
extern "C" const float g_1440738;   // 0x01440738 (-1000.0f)
extern "C" const float g_13ec5b4;   // 0x013ec5b4 (1000.0f)

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "cSPVector3.h"
#include "SP/cBuildingData.h"
#include "SP/cCityData.h"
#include "SP/cCivData.h"
#include "SP/cGameNounManager.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSpatialObject.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainEditor.h"
#include "SP/cTribe.h"
#include "SP/cTribeData.h"
#include "SP/cVarListSerializer.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cVehicleData.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "SP/cCity.h"
#include "SP/cPlayer.h"
#include "SP/cDataSerializationInfo.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPropertyList.h"
#include "SP/SPUILayoutHelpers.h"
#include "rw/math/fpu/VectorTemplates.h"
extern "C" void* const kRefCountBaseVtbl[];
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
struct MinimapHost_s0106_7e60 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetPanel();  // 0x01067e60
};
struct cTribeList;
struct D_004548d0 {  // defined in SPBake/_at_004548d0.cpp
    void FUN_004548d0(int);  // 0x004548d0
};
struct PlanetObj {  // defined in SPGonzago/_at_00ba5650.cpp
    unsigned int AllocID(char);  // 0x00ba6630
};
struct cCivilization_s00be_f6c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();  // 0x00bef6c0
};
struct S_00bf01e0 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00bf01e0
};
struct cCityData_s00ff_21d0;
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    __declspec(noalias) void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
struct cPropertyList {  // defined in SPGonzago/_at_00b80000.cpp
    void EraseRule(int);  // 0x00b8e7d0
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    void RemoveEmbassyFromPlanet(void*);  // 0x00c77450
}; }
struct HandleVec {  // defined in SPGonzago/SPPlanetSim.cpp
    void reserve(unsigned int);  // 0x00ff1450
};
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager* StarManager(); }  // 0x00b3d2a0
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300

// ---- items of slice s00feff80 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
struct cInt3 {
    int32_t x;    // +0x00
    int32_t y;    // +0x04
    int32_t z;    // +0x08
};
}
namespace SP {
class cStreamWriter {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void v5();
    virtual EA::IO::IStream* GetStream();                     // +0x18
};
}
namespace SP {
class cOutStream {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual bool End();                                       // +0x1c
    virtual cStreamWriter* GetWriter();                       // +0x20
};
}
namespace SP {
class cBuildingThing {
public:
    char mPad00[0x30];
    float mField30;           // +0x30
};
}
namespace SP {
class cCityBlock {
public:
    char mPad00[0x3c];
    cBuildingThing** mpThingsBegin;   // +0x3c
    cBuildingThing** mpThingsEnd;     // +0x40
};
}
namespace SP {
class cBuildingData_s00fe_ff80 {
public:
    Vec3 mPosition;           // +0x00
    char mPad0c[0x38 - 0x0c];
};
}
namespace SP {
class cCityData_s00fe_ff80 {
public:
    cInt3    mKey;                     // +0x00
    char     mPad0c[0x10];             // +0x0c
    float    mValue;                   // +0x1c
    int32_t  mField20;                 // +0x20
    int32_t  mNumBuildings;            // +0x24
    uint8_t  mTurretMask;              // +0x28
    char     mPad29[0x07];             // +0x29
    float    mThreatLevel;             // +0x30
    char     mPad34[0x2c];             // +0x34
    uint16_t mName[14];                // +0x60
    cBuildingData_s00fe_ff80* mpBuildingsBegin;   // +0x7c
    cBuildingData_s00fe_ff80* mpBuildingsEnd;     // +0x80
    char     mPad84[0x15c - 0x84];     // +0x84
    cCityBlock** mpBlocksBegin;        // +0x15c
    cCityBlock** mpBlocksEnd;          // +0x160

    bool TestNameBit(int nIndex, uint32_t nBit) const;     // 0x00ff0330
    void AddValue(float fDelta);                           // 0x00ff0350
    int  GetPercent() const;                               // 0x00ff0400
    void SetKey(const cInt3* pKey);                        // 0x00ff0430
    void Write(cOutStream* pStream);                       // 0x00ff0450
    void WriteRaw(cOutStream* pStream);                    // 0x00ff04d0
    int  GetNumTurrets() const;                            // 0x00ff0760
    cBuildingData_s00fe_ff80* GetBuilding(int nIndex);                // 0x00ff07a0
    void RemoveTurret();                                   // 0x00ff07e0
    int  GetNumBuildings() const;                          // 0x00ff0870
    void SetThreatLevel(float fLevel, cCityData_s00fe_ff80* pCity);   // 0x00ff08b0
    void SetAlert(bool bAlert);                            // 0x00b8d980
    bool IsAlerted();                                      // 0x00b8d9a0
};
}
// ---- items of slice s00feff80 end

// ---- items of slice s00ff21d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
typedef unsigned int  u32;
typedef unsigned char u8;
typedef unsigned short u16;
struct Float3 { float x, y, z; };
extern u32  g_16dad08;   // 0x016dad08  (float bits)
extern u32  g_16dad0c;   // 0x016dad0c
extern u32  g_16dad10;   // 0x016dad10
struct VectorEC
{
    void* mBegin;                       // +0x00
    void* mEnd;                         // +0x04
    void* mCap;                         // +0x08
    void Erase();                       // 0x00e25bd0 vector::erase(begin,end) (general)
    void EraseBld();                    // 0x00f28dd0 eastl::vector<cBuildingData>::erase
    void EraseOrn();                    // 0x00ff1840 eastl::vector<cOrnamentData>::erase
    void InsertBld(void* pos, const void* val);             // 0x00ff1650 (ret 8)
    void InsertOrn(void* pos, const void* val);             // 0x00ff18a0 (ret 8)
};
struct HeapNode
{
    int mSizeOrCookie;                  // +0x00 (payload starts at +0x04)
};
struct VecU32_s00ff_19c0 { void DoInsertValue(unsigned int* position, const unsigned int& value); };   // 0x00ff19c0 (ret 8)
struct VecU32
{
    void* mBegin;                       // +0x00
    void* mEnd;                         // +0x04
    void* mCap;                         // +0x08
};
struct cCityData
{
    void Destroy();                 // 0x00ff13c0 (thiscall dtor)
    void Init();                    // 0x00ff1cb0 (thiscall ctor helper)

    Float3 mPos;                    // 0x00
    Vector4 mOri;                    // 0x0c
    float f1c;                      // 0x1c
    u32   u20;                      // 0x20
    u32   u24;                      // 0x24
    u8    mFlags;                   // 0x28
    u8    pad29[0x2c - 0x29];
    u32   u2c;                      // 0x2c
    float f30;                      // 0x30
    u32   u34;                      // 0x34
    u32   u38;                      // 0x38
    float f3c;                      // 0x3c
    u16*  mBeg;                     // 0x40
    u16*  mEnd;                     // 0x44
    u16*  mCap;                     // 0x48
    u32   pad4c;                    // 0x4c
    u16*  m2Beg;                    // 0x50
    u16*  m2End;                    // 0x54
    u16*  m2Cap;                    // 0x58
    u8    pad5c[0x60 - 0x5c];       // 0x5c..0x60
    u16   mSummary[0x0e];           // 0x60 (14 u16 groups for the 196-bitmap)
    VectorEC mBuildings;            // 0x7c (vector of cBuildingData, 0x38 elems)
    u8    pad88[0x90 - 0x88];       // 0x88..0x90
    VectorEC mOrnaments;            // 0x90 (vector of cOrnamentData, 0x34 elems)
    u8    pad9c[0xa4 - 0x9c];       // 0x9c..0xa4
    VectorEC m4;                    // 0xa4 (vector, 0xc-size elems)
    u8    padB0[0xb8 - 0xb0];       // 0xb0..0xb8
    u32   uB8;                      // 0xb8
    u32   uBC;                      // 0xbc
    u32   uC0;                      // 0xc0
};
struct cVehicleData
{
    u32 m00;                        // +0x00
    u32 m04;                        // +0x04
    u32 m08;                        // +0x08
    u32 m0c;                        // +0x0c
    u32 m10;                        // +0x10
};
struct cCitySummary
{
    VectorEC mPacked;               // 0x00  (vector of cCityData*)
    VectorEC mVehicles;             // 0x0c  (vector of cVehicleData*)
    u8       pad18[0x20 - 0x18];
    int      mPackCnt20;            // 0x20  running popcount tally
    int      mPackSum24;            // 0x24  running (u24 - popcount) tally
    VectorEC mCityData;             // 0x28  (vector of cCityData*, owned by l28)
    u8       pad34[0x3c - 0x34];
    VectorEC mBuildingList;         // 0x3c  (vector of cCityData*)
    u32      pad48[0x60 - 0x48];

    // 0x00ff2c70 -- account for one record's bit count into the summary tallies.
    void AddRecord(cCityData* rec);                     // ret 4
    // 0x00ff2d50 -- remove the record at index (frees and pops).
    void RemoveAt(int index);                           // ret 8
    // 0x00ff2d80 -- release all records and both vectors.
    void ResetForward();
    // 0x00ff2e30 -- release everything plus the three owning vectors.
    void Destroy();
    void AddRecord(cCityData_s00ff_21d0*);  // 0x00ff2c70
};
struct SerHost
{
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    void Close();                                           // +0x1c
    EA::ResourceMan::Record* Stream();                                       // +0x20
};
// ---- items of slice s00ff21d0 end

// ---- items of slice s00ff3190 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vector3 { u32 x, y, z; };            // 0xc-byte map value / vector element
struct CubeSample { float u, v; int face; };// argument block for SampleBilinear
u32 _sStoredModelKeys[16] = { 0x99e92f05, 0x4e3f7777, 0x47c10953, 0x72c49181, 0x7d433fad, 0x8f963dcb, 0x441cd3e6, 0xf670aa43, 0x2a5147a9, 0x1a4e0708, 0x9ad7d4aa, 0x1f2a25b6, 0x449c040f, 0xbc1041e6, 0xc15695da, 0x2090a11b };          // 0x015b4df8 .. 0x015b4e38
struct cCityData_s00ff_3190
{
    u8  pad00[0x24];
    int mField24;                                // +0x24
    u8  mFlags;                                  // +0x28
};
struct RBNode
{
    RBNode* mpLeft;      // +0x00
    RBNode* mpRight;     // +0x04
    RBNode* mpParent;    // +0x08
    u8      mColor;      // +0x0c
    u8      pad0d[3];
    int     mKey;        // +0x10
    u32     mValue[3];   // +0x14  (Vector3)
};
struct KeyMap
{
    u32     mField00;                            // +0x00
    RBNode  mHeader;                             // +0x04  (root = mHeader.mpParent)

    u32* Insert(const int* pKey);                // 0xbf3cb0 (ret 4)
};
struct EastlIntVector { void swap(EastlIntVector& other); };   // 0x00ebf480 (ret 4)
struct SpVector { void* mBegin; void* mEnd; void* mCap; void* mAlloc; u32 mExtra;
                  };
struct cCityData_s00ff_3190;
struct cCity;
struct CityArray { cCity** mBegin; cCity** mEnd; };  // +0x9c
struct cCity
{
    void*      mpVtbl;                            // +0x00
    u8         pad04[0x40 - 0x04];
    u32        mField40;                          // +0x40
    u8         pad44[0x6c - 0x44];
    KeyMap     mModelMap;                         // +0x6c
    u8         pad90[0x98 - 0x90];
    float      mField98;                          // +0x98
    CityArray  mCities;                           // +0x9c
    u8         padA4[4];
};
struct CitySummary
{
    Vector3*        mEntries;                     // +0x00  (0x10 x 0xc table)
    Vector3*        mEntriesEnd;                  // +0x04
    Vector3*        mEntriesCap;                  // +0x08
    u32             mField0C;                     // +0x0c
    u32             mField10;                     // +0x10
    int             mId;                          // +0x14
    u32             mOwner;                       // +0x18
    float           mRadius;                      // +0x1c
    int             mTallyA;                      // +0x20
    int             mTallyB;                      // +0x24
    SpVector        mV28;                         // +0x28
    SpVector        mV3C;                         // +0x3c

};
extern "C" cCityData_s00ff_3190* __fastcall FUN_00ff23b0(cCityData_s00ff_3190* pThis, void* edx, cCity* src) throw(...);
struct cCubeImage
{
    void* mpVtbl;                        // +0x00
    int   mRefCount;                     // +0x04
    int   mSize;                         // +0x08
    u8    pad0c[0x10 - 0x0c];
    u8*   mpData;                        // +0x10
    float SampleBilinear(const CubeSample* pCoord);   // 0xf8de70 (ret 4)
};
struct ImageModifier
{
    void*       mpVtbl0;             // +0x00
    void*       mpVtbl1;             // +0x04
    u32         mField08;            // +0x08
    float       mMinX;               // +0x0c
    float       mMinY;               // +0x10
    float       mMinZ;               // +0x14
    float       mMaxX;               // +0x18
    float       mMaxY;               // +0x1c
    float       mMaxZ;               // +0x20
    u32         mField24;            // +0x24
    cCubeImage* mpImage;             // +0x28
    float       mAdd;                // +0x2c
    float       mScale;              // +0x30
    float       mThreshold;          // +0x34
};
struct StarMgr { };  // 0xba6630 (ret 4)
// ---------------------------------------------------------------------------
// 0x00ff3220 -- cCitySummary(cCity*, const Vec&, const Vec&)
// ---------------------------------------------------------------------------
static __forceinline int PopCount8(u8 b)
{
    u32 v = b;
    v = v - ((v >> 1) & 0x55555555);
    v = ((v >> 2) & 0x33333333) + (v & 0x33333333);
    v = ((v >> 4) + v) & 0x0f0f0f0f;
    return (int)((v * 0x01010101) >> 24);
}
// ---- items of slice s00ff3190 end

// ---- items of slice s00ff4d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_16db738 = 0;      // [0x016db738] planet-embassy presence marker
extern void* g_vtbl_cColonySimulator;    // [0x01494ee4]
struct cGonzagoTimer {
    void __thiscall ctor();                    // 0x00b63890
    void __thiscall dtor();                    // 0x00b638b0
    void __thiscall Restart();                 // 0x00bc3130
    long long __thiscall GetElapsedTime();     // 0x00bc3190
    char pad[0x40];
};
struct cColonySimulator {
    void* mpVtbl;                            // +0x00
    int   m04;                               // +0x04
    cGonzagoTimer mTimer;                    // +0x08

    cColonySimulator* __thiscall ctor();                       // 0x00ff54e0
    void* __thiscall scalarDeletingDtor(char flags);           // 0x00ff5810
    void __thiscall DoGrowthSim(void* city);                   // 0x00ff5720
    void __thiscall OnTick(int a, int b, int c);               // 0x00ff5840
};
struct CObjB8E7D0 {
};
struct CTerrainSphere {
};
struct CGetter10666a0 {
};
struct CToolNoun {
    char pad00[0x64c];
    int  mPlaceRef;                        // +0x64c
};
void* __cdecl FUN_010666a0();                     // 0x010666a0
void  __cdecl FUN_01041c30(void* a, int b);       // 0x01041c30
// ---- items of slice s00ff4d50 end

// @ 0x00ff0330
namespace SP {
bool cCityData_s00fe_ff80::TestNameBit(int nIndex, uint32_t nBit) const
{
    return (mName[nIndex] & (1u << nBit)) != 0;
}
}  // namespace SP

// @ 0x00ff0350
namespace SP {
void cCityData_s00fe_ff80::AddValue(float fDelta)
{
    float fValue = fDelta + mValue;
    mValue = fValue;
    if (fValue < 0.0f)
        mValue = 0.0f;
}
}  // namespace SP

// @ 0x00ff2e30
void __fastcall FUN_00ff2e30(cCitySummary* ecx_this, void* edx)
{
    ecx_this->ResetForward();

    void* v = ecx_this->mBuildingList.mBegin;
    if (v != 0 && ((HeapNode*)v - 1)->mSizeOrCookie != 0) {
        operator delete[](v);
    }
    void* w = ecx_this->mCityData.mBegin;
    if (w != 0 && ((HeapNode*)w - 1)->mSizeOrCookie != 0) {
        operator delete[](w);
    }
    void* u = ecx_this->mPacked.mBegin;
    if (u != 0 && ((HeapNode*)u - 1)->mSizeOrCookie != 0) {
        operator delete[](u);
    }
}

struct SerHostV_ff3090
{
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Close();
    virtual EA::ResourceMan::Record* Stream();
};
struct PackedEntry_s00ff2e80 { u32 a, b, c; };
namespace SP {
extern void* gCivVarList[];         // 0x015b59c0
extern void* gVehicleVarList[];     // 0x015b4f28
}

// eastl::vector::push_back for a vector of pointers.
template <class T>
static __forceinline void PushBack_s00ff2e80(VectorEC& vec, T* const& value)
{
    if ((T**)vec.mEnd < (T**)vec.mCap) {
        T** const slot = (T**)vec.mEnd;
        vec.mEnd = slot + 1;
        if (slot)
            *slot = value;
    } else {
        ((S96600*)&vec)->fn((unsigned int*)vec.mEnd, (unsigned int*)&value);
    }
}
static __forceinline PackedEntry_s00ff2e80* Copy_s00ff2e80(PackedEntry_s00ff2e80* source, PackedEntry_s00ff2e80* end, PackedEntry_s00ff2e80* target)
{
    while (source != end)
        *target++ = *source++;
    return target;
}
// eastl::vector::erase of [first, last).
static __forceinline void Erase_s00ff2e80(VectorEC& vec, PackedEntry_s00ff2e80* first, PackedEntry_s00ff2e80* last)
{
    PackedEntry_s00ff2e80* const newEnd = Copy_s00ff2e80(last, (PackedEntry_s00ff2e80*)vec.mEnd, first);
    for (PackedEntry_s00ff2e80* p = newEnd; p < (PackedEntry_s00ff2e80*)vec.mEnd; ++p) {}  // trivial destructors
    vec.mEnd = (PackedEntry_s00ff2e80*)vec.mEnd - (last - first);
}
static __forceinline cVehicleData* InitVehicleData_s00ff2e80(cVehicleData* vehicle)
{
    *(float*)&vehicle->m00 = *(const float*)&g_16dad08;
    *(float*)&vehicle->m04 = *(const float*)&g_16dad0c;
    *(float*)&vehicle->m08 = *(const float*)&g_16dad10;
    vehicle->m0c = 0;
    vehicle->m10 = 0xffffffff;
    return vehicle;
}

// Reads a city summary: the city records, the vehicles, then the summary's own fields.
// @ 0x00ff2e80
void __fastcall FUN_00ff2e80(cCitySummary* summary, void*, void* stream)
{
    int32_t count;
    SP::cVarListSerializer serializer(summary, (SP::cDataSerializerGeneric*)SP::gCivVarList, SP::cVarListSerializer::kSignature);
    {
        EA::IO::IStream* const input = ((SerHostV_ff3090*)stream)->Stream()->GetStream();
        EA::IO::ReadInt32(input, &count, 1, 0);
        for (u32 i = 0; i < (u32)count; ++i) {
            typedef cCityData* (cCityData::*Construct)();  // the constructor returns the record
            cCityData* city;
            cCityData* const cityMemory = (cCityData*)operator new[](sizeof(cCityData), "Simulator/cCityData", 0, 0, 0, 0);
            if (cityMemory)
                city = (cityMemory->*(Construct)&cCityData::Init)();
            else
                city = 0;
            ((SP::cCityData_s00fe_ff80*)city)->WriteRaw((SP::cOutStream*)stream);
            PushBack_s00ff2e80(summary->mBuildingList, city);
        }
    }
    {
        EA::IO::IStream* const input = ((SerHostV_ff3090*)stream)->Stream()->GetStream();
        EA::IO::ReadInt32(input, &count, 1, 0);
        for (u32 i = 0; i < (u32)count; ++i) {
            cVehicleData* vehicle;
            cVehicleData* const vehicleMemory = (cVehicleData*)operator new[](sizeof(cVehicleData), "Simulator/cVehicleData", 0, 0, 0, 0);
            if (vehicleMemory)
                vehicle = InitVehicleData_s00ff2e80(vehicleMemory);
            else
                vehicle = 0;
            {
                SP::cVarListSerializer fields(vehicle, (SP::cDataSerializerGeneric*)SP::gVehicleVarList, SP::cVarListSerializer::kSignature);
                fields.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
            }
            PushBack_s00ff2e80(summary->mCityData, vehicle);
        }
    }
    Erase_s00ff2e80(summary->mPacked, (PackedEntry_s00ff2e80*)summary->mPacked.mBegin, (PackedEntry_s00ff2e80*)summary->mPacked.mEnd);
    serializer.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}

static __forceinline void Destruct_ff3090(u32* first, u32* last) { typedef u32 T; for (; first != last; ++first) first->~T(); }
struct IdPair_ff3090 { u16 lo; u16 hi; IdPair_ff3090() : lo(0), hi(0) {} };
extern "C" char g_15b5458[];
// @ 0x00ff3090
extern "C" void __cdecl FUN_00ff3090(SerHostV_ff3090* host, VecU32* vec) throw(...)
{
    u32* first = (u32*)vec->mBegin;
    u32* last = (u32*)vec->mEnd;
    u32* d = first;
    u32* s2 = last;
    u32* e2 = (u32*)vec->mEnd;
    while (s2 != e2) {
        *d++ = *s2++;
    }
    Destruct_ff3090(d, (u32*)vec->mEnd);
    vec->mEnd = (char*)vec->mEnd + -(((int)((char*)last - (char*)first) >> 2) * 4);

    u32 count = 0;
    EA::ResourceMan::Record* s = host->Stream();
    EA::IO::IStream* str = s->GetStream();
    EA::IO::ReadInt32(str, (int32_t*)&count, 1, 0);
    ((HandleVec*)vec)->reserve(count);

    for (u32 i = 0; i < count; ++i) {
        IdPair_ff3090 val;
        SP::cVarListSerializer ser(&val, (SP::cDataSerializerGeneric*)g_15b5458, 0x1a80d26);
        ser.Serialize(*(SP::cIObjectDatabaseIStream*)host);
        u32* pos = (u32*)vec->mEnd;
        if ((char*)pos < (char*)vec->mCap) {
            vec->mEnd = (char*)pos + 4;
            if (pos != 0) {
                *pos = *(u32*)&val;
            }
        } else {
            ((VecU32_s00ff_19c0*)vec)->DoInsertValue((unsigned int*)pos, *(const unsigned int*)&val);
        }
    }

    host->Close();
}

// @ 0x00ff3190
extern "C" void __fastcall FUN_00ff3190(CitySummary* ecx_this, void* edx, KeyMap* pMap) throw(...)
{    ((D_004548d0*)ecx_this)->FUN_004548d0(0x10);

    for (int i = 0; i < 16; ++i) {
        RBNode* pNode  = pMap->mHeader.mpParent;
        int key = _sStoredModelKeys[i];
        RBNode* pFound = &pMap->mHeader;
        if (pNode != 0) {
            do {
                if (!(pNode->mKey < key)) {
                    pFound = pNode;
                    pNode  = pNode->mpRight;
                } else {
                    pNode = pNode->mpLeft;
                }
            } while (pNode != 0);
            if (pFound != &pMap->mHeader && key >= pFound->mKey) {
                ecx_this->mEntries[i] = *(Vector3*)pFound->mValue;
                continue;
            }
        }
        ecx_this->mEntries[i].x = 0xffffffff;
    }}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }

struct il2c_vc0_s00ff3220 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
// @ 0x00ff3220
CitySummary* __fastcall FUN_00ff3220(CitySummary* ecx_this, void* edx, cCity* pCity, void* pV28, void* pV3C)
{
    int t1074;
    int t1004 = 0;
    int t1008 = (int)ecx_this;
    *(int*)t1008 = t1004;
    *(int*)((char*)t1008 + 4) = t1004;
    *(int*)((char*)t1008 + 8) = t1004;
    *(int*)((char*)t1008 + 20) = (int)((-1));
    *(int*)((char*)t1008 + 24) = 87932146;
    *(float*)((char*)t1008 + 28) = (float)0;
    int t1009 = t1008 + 40;
    int t1011 = t1008 + 60;
    *(int*)t1009 = t1004;
    *(int*)((char*)t1009 + 4) = t1004;
    *(int*)((char*)t1009 + 8) = t1004;
    *(int*)t1011 = t1004;
    *(int*)((char*)t1011 + 4) = t1004;
    *(int*)((char*)t1011 + 8) = t1004;
    if ((int)pCity != t1004) {
        ((void (__thiscall*)(void*, KeyMap*))(void*)&FUN_00ff3190)(ecx_this, (KeyMap*)((int)pCity + 108));
        *(int*)((char*)t1008 + 20) = ((int)((il2c_vc0_s00ff3220*)pCity)->s19());
        *(int*)((char*)t1008 + 24) = *(int*)((char*)pCity + 64);
        *(float*)((char*)t1008 + 28) = *(float*)((char*)pCity + 152);
        ((EastlIntVector*)t1009)->swap(*(EastlIntVector*)pV28);
        ((EastlIntVector*)t1011)->swap(*(EastlIntVector*)pV3C);
        int t1033 = 0;
        *(int*)((char*)t1008 + 36) = t1033;
        *(int*)((char*)t1008 + 32) = t1033;
        int t1034 = *(int*)((char*)t1011 + 4);
        t1034 = t1034 - *(int*)t1011;
        if ((unsigned int)(t1034 >> 2) > 0) {
            int t1037 = *(volatile int*)t1011;
            do {
                int t1038 = *(int*)t1037;
                int t1039 = *(unsigned char*)((char*)t1038 + 40);
                int t1040 = t1039;
                t1040 = (unsigned int)t1040 >> 1;
                t1039 = t1039 - (t1040 & 1431655765);
                int t1044 = t1039;
                t1044 = (unsigned int)t1044 >> 2;
                int t1047 = t1044 & 858993459;
                t1047 = t1047 + (t1039 & 858993459);
                int t1049 = t1047;
                t1049 = (unsigned int)t1049 >> 4;
                int t1051 = t1049 + t1047;
                int t1052 = *(int*)((char*)t1038 + 36);
                t1051 = t1051 & 252645135;
                int t1054 = t1051 * 16843009;
                t1054 = (unsigned int)t1054 >> 24;
                t1052 = t1052 - t1054;
                *(int*)((char*)t1008 + 36) += t1052;
                int t1058 = *(unsigned char*)((char*)*(int*)t1037 + 40);
                int t1059 = t1058;
                t1059 = (unsigned int)t1059 >> 1;
                t1058 = t1058 - (t1059 & 1431655765);
                int t1063 = t1058;
                t1063 = (unsigned int)t1063 >> 2;
                int t1066 = t1063 & 858993459;
                t1066 = t1066 + (t1058 & 858993459);
                int t1068 = t1066;
                t1068 = (unsigned int)t1068 >> 4;
                int t1070 = t1068 + t1066;
                t1070 = t1070 & 252645135;
                int t1072 = t1070 * 16843009;
                t1072 = (unsigned int)t1072 >> 24;
                *(int*)((char*)t1008 + 32) += t1072;
                t1074 = *(int*)((char*)t1011 + 4);
                t1074 = t1074 - *(int*)t1011;
                t1033 = t1033 + 1;
                t1037 = t1037 + 4;
            } while ((unsigned int)t1033 < (unsigned int)(t1074 >> 2));
        }
    }
    return (CitySummary*)t1008;
}

struct il2c_vc0_s00ff3360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
extern "C" unsigned char g_013f09b4[];
// @ 0x00ff3360
CitySummary* __fastcall FUN_00ff3360(CitySummary* ecx_this, void* edx, cCity* pCity)
{
    int t1038, t1047;
    int t1003 = 0;
    int t1006 = (int)ecx_this;
    *(int*)t1006 = t1003;
    *(int*)((char*)t1006 + 4) = t1003;
    *(int*)((char*)t1006 + 8) = t1003;
    char* op1 = (char*)t1006 + 20;
    *(int*)op1 = (int)((-1));
    *(int*)(op1 + 4) = 87932146;
    *(float*)(op1 + 8) = (float)0;
    char* il2c_mp1 = (char*)t1006 + 20;
    *(int*)(il2c_mp1 + 20) = t1003;
    *(int*)(il2c_mp1 + 24) = t1003;
    *(int*)(il2c_mp1 + 28) = t1003;
    char* il2c_mp2 = (char*)t1006 + 60;
    *(int*)il2c_mp2 = t1003;
    *(int*)(il2c_mp2 + 4) = t1003;
    *(int*)(il2c_mp2 + 8) = t1003;
    if ((int)pCity != t1003) {
        ((void (__thiscall*)(void*, KeyMap*))(void*)&FUN_00ff3190)(ecx_this, (KeyMap*)((int)pCity + 108));
        *(int*)il2c_mp1 = ((int)((il2c_vc0_s00ff3360*)pCity)->s19());
        *(int*)(il2c_mp1 + 4) = (int)(((int)(*(int*)((char*)pCity + 64))));
        *(float*)(il2c_mp1 + 8) = *(float*)((char*)pCity + 152);
        *(int*)(il2c_mp1 + 16) = t1003;
        *(int*)(il2c_mp1 + 12) = t1003;
        int t1034 = (int)((cCivilization_s00be_f6c0*)pCity)->GetTribes();
        int t1026 = 0;
        int t1027 = (int)((S_00bf01e0*)pCity)->Count();
        if (t1027 > t1003) {
            do {
                int t1031 = (int)operator new[](196, (char const *)g_013f09b4, (int)t1003, (unsigned int)t1003, (char const *)t1003, (int)t1003);
                if (t1031 != t1003) {
                    int t1036 = *(int*)((char*)*(int*)t1034 + t1026*4);
                    t1038 = (int)((void* (__thiscall*)(void*, int))(void*)&FUN_00ff23b0)((void*)t1031, t1036);
                } else {
                    t1038 = 0;
                }
                ((cCitySummary*)t1006)->AddRecord((cCityData_s00ff_21d0 *)t1038);
                t1026 = t1026 + 1;
            } while (t1026 < t1027);
        }
    }
    return (CitySummary*)t1006;
}

// @ 0x00ff3440
extern "C" CitySummary* __fastcall FUN_00ff3440(CitySummary* ecx_this) throw(...)
{
    *(volatile int*)&ecx_this->mId = -1;
    *(volatile u32*)&ecx_this->mOwner = 0x53dbcf2;
    *(volatile float*)&ecx_this->mRadius = 0.0f;
    _ReadWriteBarrier();
    *(Vector3* volatile*)&ecx_this->mEntries = 0;
    ecx_this->mEntriesEnd = 0;
    ecx_this->mEntriesCap = 0;
    ecx_this->mTallyA = 0;
    ecx_this->mTallyB = 0;
    ecx_this->mV28.mBegin = 0;
    ecx_this->mV28.mEnd = 0;
    ecx_this->mV28.mCap = 0;
    _ReadWriteBarrier();
    ecx_this->mV3C.mBegin = 0;
    ecx_this->mV3C.mEnd = 0;
    ecx_this->mV3C.mCap = 0;

    ((D_004548d0*)ecx_this)->FUN_004548d0(0x10);
    u32 off = 0;
    do {
        *(u32*)((char*)ecx_this->mEntries + off) = 0xffffffff;
        off += 0xc;
    } while (off < 0xc0);

    ecx_this->mId = ((PlanetObj*)SP::StarManager())->AllocID(0);
    return ecx_this;
}

// @ 0x00ff34c0
extern "C" CitySummary* __fastcall FUN_00ff34c0(CitySummary* ecx_this, void* edx, float radius) throw(...)
{
    float t1000;
    int t1003 = (int)ecx_this;
    char* op1 = (char*)t1003 + 20;
    *(int*)op1 = (int)((-1));
    *(int*)(op1 + 4) = 87932146;
    *(float*)(op1 + 8) = radius;
    int t1005 = 0;
    *(int*)t1003 = t1005;
    *(int*)((char*)t1003 + 4) = t1005;
    *(int*)((char*)t1003 + 8) = t1005;
    char* il2c_mp1 = (char*)t1003 + 32;
    *(int*)il2c_mp1 = t1005;
    *(int*)(il2c_mp1 + 4) = t1005;
    *(int*)(il2c_mp1 + 8) = t1005;
    *(int*)(il2c_mp1 + 12) = t1005;
    *(int*)(il2c_mp1 + 16) = t1005;
    char* il2c_mp2 = (char*)t1003 + 60;
    *(int*)il2c_mp2 = t1005;
    *(int*)(il2c_mp2 + 4) = t1005;
    *(int*)(il2c_mp2 + 8) = t1005;
    ((D_004548d0*)ecx_this)->FUN_004548d0(16);
    int t1009 = 0;
    do {
        *(int*)((char*)t1009 + ((int)(*(int*)t1003))) = (int)((-1));
        t1009 = t1009 + 12;
    } while ((unsigned int)t1009 < 192);
    *(int*)((char*)t1003 + 20) = ((int)((PlanetObj*)((int)SP::StarManager()))->AllocID((char)t1005));
    return (CitySummary*)t1003;
}

namespace port_00bf3cb0 { struct RbTree { void* insert(const int* key); }; }   // 0x00bf3cb0 (map operator[])
// map[key] = value
static __forceinline void SetModel(KeyMap* pMap, u32 key, const Vector3& value)
{
    const int mapKey = key;
    *(Vector3*)((port_00bf3cb0::RbTree*)pMap)->insert(&mapKey) = value;
}

// @ 0x00ff3540
void __fastcall FUN_00ff3540(CitySummary* ecx_this, void* edx, KeyMap* pMap)
{
    ((WorldMapStorage*)pMap)->DoNukeSubtree((eastl::rbtree_node_base*)pMap->mHeader.mpParent);
    pMap->mHeader.mpLeft = &pMap->mHeader;
    pMap->mHeader.mpRight = &pMap->mHeader;
    pMap->mHeader.mpParent = 0;
    pMap->mHeader.mColor = 0;
    pMap->mHeader.mKey = 0;

    int offset = 0;
    for (int i = 0; i < 16; ++i, offset += sizeof(Vector3)) {
        if (((const Vector3*)((const char*)ecx_this->mEntries + offset))->x != 0xffffffff)
            SetModel(pMap, _sStoredModelKeys[i], *(const Vector3*)((const char*)ecx_this->mEntries + offset));
    }
}

// @ 0x00ff35e0
void __fastcall FUN_00ff35e0(CitySummary* ecx_this, void* edx, int n)
{
    ecx_this->mTallyB += n;
}

struct Vec3_ff35f0 { float x, y, z; };
static __forceinline void DirToCube_ff35f0(const float* dir, CubeSample* r)
{
    Vec3_ff35f0 v;
    v.x = dir[0];
    v.y = dir[1];
    v.z = dir[2];
    float x = v.x;
    float y = v.y;
    float z = v.z;
    float ax = fabsf(x);
    float ay = fabsf(y);
    float az = fabsf(z);
    if (az >= ax && az >= ay) {
        r->u = (x / z + 1.0f) * 0.5f;
        r->v = (y / az + 1.0f) * 0.5f;
        r->face = (z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r->u = (z / y + 1.0f) * 0.5f;
        r->v = (x / ay + 1.0f) * 0.5f;
        r->face = (y >= 0.0f) ? 4 : 5;
    } else {
        r->u = (y / x + 1.0f) * 0.5f;
        r->v = (z / ax + 1.0f) * 0.5f;
        r->face = (x >= 0.0f) ? 2 : 3;
    }
}
// @ 0x00ff35f0
float __fastcall FUN_00ff35f0(ImageModifier* ecx_this, void* edx, const float* p)
{
    CubeSample c;
    DirToCube_ff35f0(p, &c);
    float s = ecx_this->mpImage->SampleBilinear(&c);
    float v = s * ecx_this->mScale + ecx_this->mAdd;
    float res;
    if (ecx_this->mThreshold > v)
        res = 0.0f;
    else
        res = 1.0f;
    return res;
}

// @ 0x00ff3810
ImageModifier* __fastcall FUN_00ff3810(ImageModifier* ecx_this, void* edx, cCubeImage* pImage, float fA, float fB)
{
    float lo = g_1440738;
    void** vt = &ecx_this->mpVtbl1;
    *vt = (void*)((char*)kRefCountBaseVtbl);
    ecx_this->mField08 = 0;
    ecx_this->mMinX = lo;
    ecx_this->mMinY = lo;
    ecx_this->mMinZ = lo;
    float hi = g_13ec5b4;
    ecx_this->mMaxX = hi;
    ecx_this->mMaxY = hi;
    ecx_this->mMaxZ = hi;
    ecx_this->mField24 = 0;
    ecx_this->mpVtbl0 = (void*)g_1494d08;
    ecx_this->mpVtbl1 = (void*)g_1494d04;
    ecx_this->mpImage = pImage;
    if (pImage != 0) {
        ++pImage->mRefCount;
    }
    ecx_this->mAdd = fA;
    ecx_this->mScale = fB - fA;
    return ecx_this;
}

// @ 0x00ff38a0
void __fastcall FUN_00ff38a0(ImageModifier* ecx_this)
{
    ecx_this->mpVtbl0 = (void*)g_1494d08;
    ecx_this->mpVtbl1 = (void*)g_1494d04;
    _ReadWriteBarrier();
    cCubeImage* pImg = ecx_this->mpImage;
    if (pImg != 0) {
        int rc = pImg->mRefCount;
        pImg->mRefCount = rc - 1;
        if (rc - 1 == 0) {
            pImg->mRefCount = 1;
            _ReadWriteBarrier();
            ((void(__thiscall*)(void*, int))(*(void***)pImg)[0])(pImg, 1);
        }
    }
    ecx_this->mpVtbl0 = (void*)g_1494cd4;
    ecx_this->mpVtbl1 = (void*)((char*)kRefCountBaseVtbl);
}

#include "sse_helpers.h"
struct CubeUV_00ff38e0 { int x, y, face; };
struct Vec3_00ff38e0 { float x, y, z; };
// @ 0x00ff38e0
float __fastcall FUN_00ff38e0(ImageModifier* ecx_this, void* edx, const float* p)
{
    Vec3_00ff38e0 v;
    v.x = p[0];
    v.y = p[1];
    v.z = p[2];
    cCubeImage* map = ecx_this->mpImage;
    float ax = fabsf(v.x);
    float ay = fabsf(v.y);
    float az = fabsf(v.z);
    int size = map->mSize;
    float half = (float)size * 0.5f;
    CubeUV_00ff38e0 r;
    if (az >= ax && az >= ay) {
        r.x = SseTruncToInt((v.x / v.z + 1.0f) * half);
        r.y = SseTruncToInt((v.y / az + 1.0f) * half);
        r.face = (v.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r.x = SseTruncToInt((v.z / v.y + 1.0f) * half);
        r.y = SseTruncToInt((v.x / ay + 1.0f) * half);
        r.face = (v.y >= 0.0f) ? 4 : 5;
    } else {
        r.x = SseTruncToInt((v.y / v.x + 1.0f) * half);
        r.y = SseTruncToInt((v.z / ax + 1.0f) * half);
        r.face = (v.x >= 0.0f) ? 2 : 3;
    }
    if (r.x == size) r.x--;
    if (r.y == size) r.y--;
    cCubeImage* m2 = ecx_this->mpImage;
    u8 b = m2->mpData[(m2->mSize * r.face + r.y) * m2->mSize + r.x];
    return ((float)b * ecx_this->mScale) * 0.003921569f + ecx_this->mAdd;
}

// @ 0x00ff3ab0
ImageModifier* __fastcall FUN_00ff3ab0(ImageModifier* ecx_this, void* edx, u8 flags)
{
    ecx_this->mpVtbl0 = (void*)g_1494d08;
    ecx_this->mpVtbl1 = (void*)g_1494d04;
    _ReadWriteBarrier();
    cCubeImage* pImg = ecx_this->mpImage;
    if (pImg != 0) {
        int rc = pImg->mRefCount;
        pImg->mRefCount = rc - 1;
        if (rc - 1 == 0) {
            pImg->mRefCount = 1;
            _ReadWriteBarrier();
            ((void(__thiscall*)(void*, int))(*(void***)pImg)[0])(pImg, 1);
        }
    }
    ecx_this->mpVtbl0 = (void*)g_1494cd4;
    ecx_this->mpVtbl1 = (void*)((char*)kRefCountBaseVtbl);
    if ((flags & 1) != 0) {
        operator delete[](ecx_this);
    }
    return ecx_this;
}

// globals this file uses, with the values the game starts with
u32 g_16dad10 = 0;  // 0x016dad10

// Globals this file owns
extern "C" char g_15b5458[60] = {0};   // 0x015b5458
