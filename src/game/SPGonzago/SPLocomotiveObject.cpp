// src/game/SPGonzago/SPLocomotiveObject.cpp -- migrated from slice(s) s00c44610, s00c44080, s00c44040, s00c43f20, s00c43e40, s00c43de0, s00c43cc0, s00c43c10, s00c43810, s00c43790, s00c436a0, s00c41dc0, s00c41360, s00c432e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPLocomotiveObject.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
// The retail-layout stand-in for SP::cLocomotiveObject (0x00c432e0) has a different
// member layout than the generated header's class; rename the header's class so the
// stand-in can carry the name the mangled symbol needs.
#define cLocomotiveObject cLocomotiveObject_hdr_s00c432e0
#include "SP/cLocomotiveObject.h"
extern float const g_13ec4b8;                         // 0x013ec4b8  1e-8
int GetUniverseContext();                           // 0x01021080
extern "C" float g_13ec4b4;
extern "C" char const kEastlAllocFile[];
extern "C" char g_13f09b4[];
extern float const kOne;
extern "C" void FUN_00ac8750();
void NoOp(void);
extern const float gkSettleTime;
extern const float kPointTwo;
extern "C" void FUN_00c6c390();
#undef cLocomotiveObject

// ---- items for 0x00c432e0 begin (cLocomotiveObject::~cLocomotiveObject) ----
// Declared here, before headers that derive from SP::cLocomotiveObject, so they see the
// retail-layout stand-in the destructor at 0x00c432e0 needs.

struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();                                          // 0x00ad92d0
};

namespace SP {

struct cILocomotion_s00c432e0 {
    virtual void AddRef();
    virtual void Release();
};

struct sp_vector_s00c432e0 {
    ~sp_vector_s00c432e0()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }

    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
};

struct FixedBuffer_s00c432e0 {
    ~FixedBuffer_s00c432e0()
    {
        if (mpBegin && mpBegin != mpInlineBuffer)
            operator delete[](mpBegin);
    }

    void*    mpBegin;
    void*    mpEnd;
    void*    mpCapacity;
    uint32_t mUnknown0c;
    void*    mpInlineBuffer;                                 // +0x10
};

struct NeighborVector_s00c432e0 {
    ~NeighborVector_s00c432e0() { ((::ObjVec_s00ad_92d0*)this)->Destroy(); }

    uint32_t mUnknown00[0x218 / 4];
};

extern "C" void __fastcall FUN_00c8a420(void* self);        // 0x00c8a420 (defined in SPSpatialObject.cpp, C linkage)

struct cSpatialObject_s00c432e0 {
    virtual ~cSpatialObject_s00c432e0();

    uint32_t mUnknown04[0xd0 / 4];
};

__declspec(noinline) cSpatialObject_s00c432e0::~cSpatialObject_s00c432e0()
{
    FUN_00c8a420(this);
}

struct cAStarClient_s00c432e0 {
    virtual ~cAStarClient_s00c432e0();                       // 0x00ac5430

    void* mQueueEntry;
};

class cLocomotiveObject : public cSpatialObject_s00c432e0, public cAStarClient_s00c432e0 {
public:
    virtual ~cLocomotiveObject();
    void ClearGoalAndStop();                                 // 0x00c436a0

    sp_vector_s00c432e0      mExternalForces;                // +0x0dc
    uint32_t                 mUnknown0e8[(0xf0 - 0xe8) / 4];
    FixedBuffer_s00c432e0    mBuffer0f0;                     // +0x0f0
    uint32_t                 mUnknown104[(0x1f4 - 0x104) / 4];
    sp_vector_s00c432e0      mGoalWaypoints;                 // +0x1f4
    uint32_t                 mUnknown200[(0x278 - 0x200) / 4];
    NeighborVector_s00c432e0 mNeighbors;                     // +0x278
    sp_vector_s00c432e0      mSteeringFunctions;             // +0x490
    uint32_t                 mUnknown49c[(0x4b8 - 0x49c) / 4];
    sp_vector_s00c432e0      mPathInQueue;                   // +0x4b8
    uint32_t                 mUnknown4c4[(0x4cc - 0x4c4) / 4];
    EA::AutoRefCount<cILocomotion_s00c432e0> mpLocomotion;   // +0x4cc
};

}  // namespace SP
// ---- items for 0x00c432e0 end

#include <math.h>
#include <intrin.h>
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cObjectDatabase.h"
#include "EA/COM/IRefCount.h"
#include "SP/cVarListSerializer.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cEmpire.h"
#include "SP/cMarker.h"
#include "SP/cPlanet.h"
#include "SP/cPropertyList.h"
#include "SP/cSPMission.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"
#include "SP/cCityWalls.h"
using SP::cCityWalls;
#include "SP/cSpatialObject.h"
using SP::cSpatialObject;
#include "SP/cCity.h"
#include "SP/GonzagoSystems.h"
#include "cSPVector3.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/MathHelpers.h"
#include "sse_helpers.h"
#include "Simulator/Serialization.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cEditorModelParser.h"
#include <string.h>
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef cSPVector3 Vector3_s0059aed0;
struct Elem44;
struct cGameObject;
struct cSpatialVec {  // defined in SPGonzago/_at_00b48110.cpp
    cGameObject** erase(cGameObject**, cGameObject**);  // 0x00b48e40
};
struct Vec44 {  // defined in SPGonzago/_at_00b40000.cpp
    void DoInsertValue(Elem44*, Elem44 const&);  // 0x00b47600
};
struct CAStar {  // defined in SPGonzago/_at_00ac4060.cpp
    bool release(void*);  // 0x00ac4ef0
};
struct cCreatureBase_s00c0_b700 {  // defined in SPGonzago/SmallFunctions.cpp
    bool GetFlagB64();  // 0x00c0b700
};
struct cContentValidationSummarizer;
cContentValidationSummarizer* GetContentValidationSummarizer();  // 0x00c14350
bool FUN_00d9a9c0(void*, void*);  // 0x00d9a9c0
void operator delete[](void*);  // 0x00f47380
struct Rule;
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct RuleVector {  // defined in SPGonzago/SPEmpireGrowthSim.cpp
    Rule* erase(Rule*, Rule*);  // 0x00fea240
};
namespace EA { namespace Text { namespace Typesetter { struct RunInfo; } } }
extern "C" EA::Text::Typesetter::RunInfo* do_copy_00edba80(EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*, EA::Text::Typesetter::RunInfo*) throw(...);  // 0x00edba80
struct Elem16;
Elem16* UninitMove16(Elem16*, Elem16*, Elem16*);  // 0x00ba7920
namespace SP { class cAStar; }
namespace SP { ::SP::cAStar* GamePathManager(); }  // 0x00b3d290
namespace SP { class cGonzagoPhysics; }
namespace SP { ::SP::cGonzagoPhysics* GonzagoPhysics(); }  // 0x00b3d310
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(::EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { class IStream; } }
using SP::cCity;

// ---- items of slice s00c432e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSpatialVector {
    void* mpBegin;                                           // +0x00
    void* mpEnd;                                             // +0x04
    void* mpCapacity;                                        // +0x08
};
}
inline void* operator new(unsigned int, void* p);
namespace SP {
static inline uint32_t* findUInt(uint32_t* first, uint32_t* last, const uint32_t& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
struct cUIntVector {
    uint32_t* mpBegin;                                       // +0x00
    uint32_t* mpEnd;                                         // +0x04
    uint32_t* mpCapacity;                                    // +0x08
    uint32_t* begin() { return mpBegin; }
    uint32_t* end() { return mpEnd; }
    bool contains(const uint32_t& value) { return findUInt(begin(), end(), value) != end(); }
    void push_back(const uint32_t& value) {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) uint32_t(value);
        else
            ((S96600*)this)->fn(mpEnd, (unsigned int*)&value);
    }
};
}
namespace SP {
struct cSubD4 {
    void Reset();                                            // 0x00ac5330
};
}
namespace SP {
struct cLocomotiveObject_s00c4_32e0 {
    uint32_t       mPad00[0xd4 / 4];                         // +0x00 .. +0xd3
    cSubD4         mSubD4;                                   // +0xd4
    uint32_t       mPadD8[0x1a0 / 4];                        // +0xd8 .. +0x277
    cSpatialVector mNeighbors;                               // +0x278
    uint32_t       mPad284[0x20c / 4];                       // +0x284 .. +0x48f
    cUIntVector    mVectors;                                 // +0x490
    uint32_t       mPad49c[0x30 / 4];                        // +0x49c .. +0x4cb
    void*          mpField4cc;                               // +0x4cc

    void Shutdown();  // 0x00c43f90 (SP::cLocomotiveObject::Shutdown)
    void InsertUnique(uint32_t value);
};
}
namespace Simulator { struct cSpatialObject { void sub_b2e0(); }; }         // 0x00c8b2e0, defined in SPSpatialObjectView.cpp
// ---- items of slice s00c432e0 end

// ---- items of slice s00c41360 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_OneThird = 0.33333334f;                     // 0x013f26dc (0.33333334f)
extern float g_HkRealZero;                   // 0x01485378 (0.0f)
inline Vector3_s0059aed0 operator-(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b) { return Vector3_s0059aed0(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3_s0059aed0 operator+(const Vector3_s0059aed0& a, const Vector3_s0059aed0& b) { return Vector3_s0059aed0(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3_s0059aed0 operator*(const Vector3_s0059aed0& a, float s) { return Vector3_s0059aed0(a.x * s, a.y * s, a.z * s); }
struct PodVec3 {    // trivially copyable (integer-register copies)
    float x, y, z;
};
// begin, end and capacity of the fixed vector of nearby objects
struct cNeighborVector_s00c42350 { void* mpBegin; void* mpEnd; void* mpCapacity; };
struct cRoad
{
    void RemoveInt(int value);

    char    pad04[0x118 - 0x04];    // +0x04 (after vptr)
    bool    mbFlag118;              // +0x118
    cCity*  mpCity1;                // +0x11c
    cCity*  mpCity2;                // +0x120
    int     mRoadType;              // +0x124
    char    pad128[0x13c - 0x128];
    float   mF13c;                  // +0x13c
    char    pad140[0x1a8 - 0x140];
    Vector3_s0059aed0 mV1a8;                  // +0x1a8
    Vector3_s0059aed0 mV1b4;                  // +0x1b4
    float   mF1c0;                  // +0x1c0
    float   mF1c4;                  // +0x1c4
    char    pad1c8[0x1f4 - 0x1c8];
    void*   mBegin1f4;              // +0x1f4
    void*   mEnd1f8;                // +0x1f8
    char    pad1fc[0x208 - 0x1fc];
    Vector3_s0059aed0 mV208;                  // +0x208
    char    pad214[0x250 - 0x214];
    int     mF250;                  // +0x250
    float   mF254;                  // +0x254
    char    pad258[0x260 - 0x258];
    float   mF260;                  // +0x260
    char    pad264[0x26c - 0x264];
    float   mF26c;                  // +0x26c
    int     mF270;                  // +0x270
    char    pad274[0x278 - 0x274];
    cNeighborVector_s00c42350 mNeighbors;   // +0x278
    char    pad284[0x490 - 0x284];
    int*    mpIntBegin490;          // +0x490
    int*    mpIntEnd494;            // +0x494
    char    pad498[0x4b8 - 0x498];
    Vector3_s0059aed0 mV4b8;                  // +0x4b8

virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
    virtual const Vector3_s0059aed0& GetPosition();              // +0x2c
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
    virtual char Action58();                           // +0x58
virtual void v59();
virtual void v60();
virtual void v61();
virtual void v62();
virtual void v63();
virtual void v64();
virtual void v65();
virtual void v66();
virtual void v67();
virtual void v68();
virtual void v69();
virtual void v70();
virtual void v71();
virtual void v72();
virtual void v73();
virtual void v74();
virtual void v75();
virtual void v76();
virtual void v77();
virtual void v78();
virtual void v79();
virtual void v80();
virtual void v81();
virtual void v82();
virtual void v83();
virtual void v84();
virtual void v85();
    virtual void* LookupById(uint32_t id);             // +0xb8
    virtual void v87();
    virtual void Chain(uint32_t a, uint32_t b);        // +0xc4

    float DistSqToPos();                               // 0x00c422c0
    bool  WithinRadius(float r);                       // 0x00c42210
};
struct cRoadTail
{
    uint8_t* mpBegin;               // +0x00
    uint8_t* mpEnd;                 // +0x04
    uint8_t  pad08[0x14 - 0x08];
    uint8_t  mDefault[0x3c];        // +0x14
};
int __cdecl FUN_00c42310(int* param_1)
{
    if (param_1 == 0)
        return 0;
    int* p = (int*)(*(int(__thiscall**)(int*, uint32_t))(*param_1 + 0xb8))(param_1, 0x17f243b);
    if (p == 0)
        return 0;
    char c = (*(char(__thiscall**)(int*))(*p + 0x2c))(p);
    if (c == 0)
        return 0;
    return 1;
}
struct IdLookupTarget
{
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
    virtual char  Test();                              // +0x2c
};
struct IdLookupSource
{
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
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
    virtual IdLookupTarget* Lookup(uint32_t id);       // +0xb8
    IdLookupTarget* Find(uint32_t id) { return Lookup(id); }
};
struct AvatarHolder2
{
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
    virtual void FindNearbyObjects(const Vector3_s0059aed0& center, float radius, cNeighborVector_s00c42350* found, int unused, void* filter, void* self);   // +0x48
};
// ---- items of slice s00c41360 end

// ---- items of slice s00c41dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s00cb2770 : RwVector3 { };
namespace SP {
float DistanceToLine(const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd);                // 0x00698b30
float DistanceToLine(const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd, int& outKind);  // 0x00698ca0
}
inline float SegmentDistance(const Vec3_s00cb2770* p, const Vec3_s00cb2770* a, const Vec3_s00cb2770* b)
{
    return SP::DistanceToLine(*p, *a, *b);
}
// ---- items of slice s00c41dc0 end

// ---- items of slice s00c436a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
float gDefaultDstX = 0.0f;   // 0x0168e7e4
}
namespace SP {
float gDefaultDstY = 0.0f;   // 0x0168e7e8
}
namespace SP {
float gDefaultDstZ = 0.0f;   // 0x0168e7ec
}
namespace SP {
struct Waypoint;
}
namespace SP {
struct RequestVec3 { float x, y, z; };
}
namespace SP {
struct LocRequest {
    Waypoint*     mpBegin;                 // +0x00  waypoint vector
    Waypoint*     mpEnd;                   // +0x04
    Waypoint*     mpCapacity;              // +0x08
    char          pad0c[0x14 - 0x0c];
    RequestVec3   mDst;                    // +0x14  current waypoint destination
    float         mGoalStopDistance;       // +0x20
    int           mWaypointType;           // +0x24  next waypoint type
    char          pad28[0x4c - 0x28];
    unsigned char mWaypointFlags;          // +0x4c  next waypoint flags
    char          pad4d[0x50 - 0x4d];
    RequestVec3   mFacing;                 // +0x50  reference direction
    int           mType;                   // +0x5c  (0 none, 1/3 follow, 2 hold)
    float         mAcceptableStopDistance; // +0x60
    float         mField64;                // +0x64  (alignment threshold)
    float         mPrevDistance;           // +0x68
    float         mElapsed;                // +0x6c
    int           mField70;                // +0x70

    ~LocRequest()   // the waypoint vector's block is freed through its array cookie
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
}
namespace SP {
class cLocomotiveObjectRetail {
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
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
virtual void vb8();
virtual void vbc();
    virtual void vc0();
    virtual void SetDesiredSpeed(float speed, int flag);   // +0xc4
virtual void vc8();
virtual void vcc();
virtual void vd0();
virtual void vd4();
    virtual void vd8();
    virtual void SetGoal(const LocRequest& goal);          // +0xdc

    char         mPad04[0x270 - 0x04];
    unsigned int mMoveStatusFlags;                         // +0x270
};
}
// ---- items of slice s00c436a0 end

// ---- items of slice s00c43790 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct ISpatialObject {
    PV(0)  PV(1)  PV(2)  PV(3)
    PV(4)  PV(5)  PV(6)  PV(7)
    PV(8)  PV(9)  PV(10) PV(11)
    PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23)
    PV(24) PV(25) PV(26) PV(27)
    PV(28) PV(29) PV(30) PV(31)
    PV(32) PV(33) PV(34) PV(35)
    PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42) PV(43)
    PV(44) PV(45)

    virtual void* AsInterface(unsigned int id);
};
struct IStreamInner {
    PV(0) PV(1) PV(2)
    PV(3) PV(4) PV(5)

    virtual void* GetWriter();
};
struct IStreamWrite {
    PV(0) PV(1) PV(2) PV(3)
    PV(4) PV(5) PV(6)

    virtual void EndSequence();
    virtual IStreamInner* GetStream();

    PV(9) PV(10)

    virtual void WriteObject(void* object);
};
struct SpatialObjectVector {
    ISpatialObject** mpBegin;
    ISpatialObject** mpEnd;
    ISpatialObject** mpCapacity;
};
namespace EA { namespace IO {
class IStream;
bool WriteUint32(IStream* stream, const unsigned int* value, unsigned int count, int endian);  // 0x0093aa70
} }
__forceinline void WriteCount(
    IStreamInner* inner,
    unsigned int count
)
{
    void* writer = inner->GetWriter();
    EA::IO::WriteUint32((EA::IO::IStream*)writer, &count, 1, 0);
}
// ---- items of slice s00c43790 end

// ---- items of slice s00c43810 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef bool (__cdecl* Pred)(void* p);
// ---- items of slice s00c43810 end

// ---- items of slice s00c43c10 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { struct cDataSerializerGeneric; }
extern "C" SP::cDataSerializerGeneric gLocomotiveObjectVarList[];   // filled at runtime 0x01574258
namespace SP {
struct cRefCounted {
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
struct cLocomotiveObject_s00c4_3c10 {
    uint32_t mPad00[0x4cc / 4];                                    // +0x00 .. +0x4cb
    cRefCounted* mpRef4cc;                                         // +0x4cc

    bool Read(cIObjectDatabaseIStream& stream);
};
}
namespace SP {
}
struct Strm;                                                       // defined in SPGonzago/SmallFunctions.cpp
struct SpatialObjPart { void Read(Strm* x); };          // 0x00c88b00, defined in SmallFunctions.cpp
namespace SP {
}
namespace SP {
}
// ---- items of slice s00c43c10 end

// ---- items of slice s00c43cc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem16_s00c4_3cc0 {
    float a;
    float b;
    float c;
    uint32_t d;
};
struct Vec16_s00c4_3cc0 {
    Elem16_s00c4_3cc0* mpBegin;
    Elem16_s00c4_3cc0* mpEnd;
    Elem16_s00c4_3cc0* mpCapacity;
    uint32_t mPad0c;
    Elem16_s00c4_3cc0* mpInline;

    uint32_t Insert(Elem16_s00c4_3cc0* pos, const Elem16_s00c4_3cc0* pValue);
};
// ---- items of slice s00c43cc0 end

// ---- items of slice s00c43de0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Base14 {
    char m00[0x14];
    Base14& operator=(const Base14& o); // 0x00c1b790
};
struct Int15 { int m[15]; };
struct LocoCopy : Base14 {
    Int15 mArr;                 // +0x14
    int m50, m54, m58, m5c;
    float m60, m64, m68, m6c;
    int m70;
    LocoCopy& operator=(const LocoCopy& o);
};
// ---- items of slice s00c43de0 end

// ---- items of slice s00c43e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline bool operator==(const RwVector3& a, const RwVector3& b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
inline bool operator!=(const RwVector3& a, const RwVector3& b)
{
    return !(a == b);
}
struct cGoalData {
    uint32_t m00[5];                 // +0x00 .. +0x13
    RwVector3  mPos;                   // +0x14
    uint32_t m20[15];                // +0x20 .. +0x5b
    int32_t  m5c;                    // +0x5c
    uint32_t m60[5];                 // +0x60 .. +0x73

    cGoalData& operator=(const cGoalData& o) // 0x00c43de0
    {
        *(LocoCopy*)this = *(const LocoCopy*)&o;
        return *this;
    }
};
struct cPathGraph {
};
struct cGoalCache {
    cGoalCache(const cGoalData& goal); // 0x00b46d90
    ~cGoalCache();
};
extern "C" bool   FUN_0059ab70(const RwVector3* pPos);    // 0x0059ab70
struct cLocomotiveObject {
    uint8_t  m00[0xd4];              // +0x000 .. +0x0d3
    uint32_t mPath;                  // +0x0d4
    uint8_t  mD8[0x1a0 - 0xd8];      // +0x0d8 .. +0x19f
    float    mSpeed;                 // +0x1a0
    uint8_t  mA4[0x1f4 - 0x1a4];     // +0x1a4 .. +0x1f3
    cGoalData mGoal;                 // +0x1f4
    uint8_t  m268[0x270 - 0x268];    // +0x268 .. +0x26f
    uint32_t mFlags;                 // +0x270
    uint8_t  m274[0x4cc - 0x274];    // +0x274 .. +0x4cb
    uint8_t* mpOwner;                // +0x4cc

    void SetGoal(cGoalData* pGoal);
};
// ---- items of slice s00c43e40 end

// ---- items of slice s00c43f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem16 {
    float x, y, z;
    int w;
};
struct Vec16 {
    Elem16* mpBegin;
    Elem16* mpEnd;
    Elem16* mpCapacity;
};
// ---- items of slice s00c43f20 end

// ---- items of slice s00c44040 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec {
    char mPad00[0x490];
    int* mpBegin; // +0x490
    int* mpEnd;   // +0x494
    void FUN_00c44040();
};
// ---- items of slice s00c44040 end

// ---- items of slice s00c44080 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kMinForceLength;
extern const float kGoalPointRadiusSq;
extern const float kUnitMagnitude;
typedef unsigned char  u8;
struct cMarker {
    float mx;     // +0x00
    float my;     // +0x04
    float mz;     // +0x08
    int   mFlag;  // +0x0c
};
struct cMarkerVector {            // eastl::vector<cMarker> layout
    cMarker* mpBegin;             // +0x00
    cMarker* mpEnd;               // +0x04
    cMarker* mpCapacity;          // +0x08

    // eastl::vector::insert(position, value) (0x00c43f20): appends in place when
    // the position is the end, otherwise falls through to DoInsertValue.
    Elem16* Insert(cMarker* position, const cMarker& value);
    // eastl::vector::DoInsertValue(position, value) (0x00c43cc0): shifts/grows.
    void DoInsertValue(cMarker* position, const cMarker& value);

    // eastl::vector::push_back's spare-capacity path is inlined in AddMarker
    // below; when the vector is full it calls DoInsertValue as well.
};
struct cMarkerOwner {
    u8 mPad0000[0xf0];
    cMarkerVector mMarkers;       // +0x0f0

    void AddMarker(const float* pos, bool front);
};
struct tNavigationWaypointStub {
    RwVector3 position;        // +0x00
    float   radius;          // +0x0c
    int     flags;           // +0x10
    RwVector3 avoid0;          // +0x14
    RwVector3 avoid1;          // +0x20
    RwVector3 avoid2;          // +0x2c
    int     m38;             // +0x38
};
struct tNavigationGoalStub {
    tNavigationWaypointStub* mpPathBegin;             // +0x00  eastl::vector<tNavigationWaypoint>
    tNavigationWaypointStub* mpPathEnd;               // +0x04
    tNavigationWaypointStub* mpPathCap;               // +0x08
    u8      mPad0c[0x14 - 0x0c];
    tNavigationWaypointStub nextWaypoint;  // +0x14
    RwVector3 facing;                  // +0x50
    int     movementMode;            // +0x5c
    float   acceptableStopDistance;  // +0x60
    float   stopFacing;              // +0x64
    float   cachedDistanceToGoal;    // +0x68
    float   noProgressTime;          // +0x6c
    int     movementFlags;           // +0x70
    tNavigationGoalStub& operator=(tNavigationGoalStub const&);  // 0x00c43de0
    bool HasGoal() const { return movementMode != 0; }
    bool HasPath() const { return mpPathBegin != mpPathEnd; }
    const tNavigationWaypointStub& LastWaypoint() const { return mpPathEnd[-1]; }
    // where the path ends
    RwVector3 GetFinalDestination() const
    {
        if (mpPathBegin == mpPathEnd)
            return nextWaypoint.position;
        return LastWaypoint().position;
    }
};
struct tForceDataStub {
    int     forceType;       // +0x00  tForceData::eForceType
    int     forcePriority;   // +0x04  tForceData::eForcePriority
    RwVector3 dir;             // +0x08
    float   magnitude;       // +0x14
    float   mShape[5];       // +0x18

    tForceDataStub() : forcePriority(1) {}
    void SetDirection(const RwVector3& v) { dir.x = v.x; dir.y = v.y; dir.z = v.z; }
    void SetTarget(const cSPVector3& target) { dir.x = target.x; dir.y = target.y; dir.z = target.z; }
};
struct tForcePriority { int mValue; };
struct ForceVectorStub {
    tForceDataStub* mpBegin;
    tForceDataStub* mpEnd;
    tForceDataStub* mpCap;

    bool empty() const { return mpBegin == mpEnd; }
    tForceDataStub& back() { return *(mpEnd - 1); }
    int  size() const { return (int)(mpEnd - mpBegin); }
    __forceinline void clear() { ((RuleVector*)this)->erase((Rule*)mpBegin, (Rule*)mpEnd); }
    __forceinline void push_back()
    {
        if (mpEnd < mpCap)
            ::new (mpEnd++) tForceDataStub();
        else
            ((::Vec44*)this)->DoInsertValue((Elem44*)mpEnd, (const Elem44&)tForceDataStub());
    }
    // takes out the first force of this priority; count if there is none
    __forceinline int RemoveFirst(const tForcePriority& priority, int count)
    {
        int i = 0;
        for (; i < count; ++i) {
            if (mpBegin[i].forcePriority == priority.mValue) {
                mpBegin[i] = *(mpEnd - 1);
                --mpEnd;
                break;
            }
        }
        return i;
    }
};
struct tSteeringDataStub {
    RwVector3            curPosition;  // +0x00
    tNavigationGoalStub goal;        // +0x0c
    void*              pEntity;      // +0x80
    ForceVectorStub    forces;       // +0x84
    tSteeringDataStub() throw();     // 0x00c433f0
    ~tSteeringDataStub() throw();    // 0x013c3900
};
void ChoosePair(const RwVector3* v, RwVector3 p, RwVector3* out0, RwVector3* out1);
bool SegmentsNear(const RwVector3* a1, const RwVector3* a2, const RwVector3* b1,
                  const RwVector3* b2, RwVector3* out);
void* GetGameManager();
struct Simulator_cCreatureBase {
    void* mpVtable;                  // +0x00
    u8 mPad04[0x1f4 - 0x04];
    tNavigationGoalStub mGoal;       // +0x1f4
    u8 mPad268[0x490 - 0x268];
    typedef void (__cdecl* SteeringFunction)(tSteeringDataStub&);
    SteeringFunction* mpFnBegin;                // +0x490  sp_fixed_vector<void (*)(tSteeringData&), 4>
    SteeringFunction* mpFnEnd;                  // +0x494

    RwVector3 const& GetPosition();                    // vtable slot 11, 0x00c41e00-ish
    RwVector3 GetSteeringDirection();                  // vtable slot 23 (returns by value)
    RwVector3* GetGoalPosition();                      // 0x00c42de0 (CLocoObject's)
    bool IsWithinGoalRadius(float radius);           // 0x00c42210
    RwVector3 EvaluateForces(tSteeringDataStub& sd);   // 0x00c42710
    cSPVector3 ExecuteSteeringFunctions();
};
static inline RwVector3 const& RoadGetPosition(Simulator_cCreatureBase* self)
{
    return ((RwVector3 const& (__thiscall*)(Simulator_cCreatureBase*))(*(void***)self)[11])(self);
}
static inline RwVector3 RoadGetSteeringDirection(Simulator_cCreatureBase* self)
{
    RwVector3 out;
    ((RwVector3* (__thiscall*)(Simulator_cCreatureBase*, RwVector3*))(*(void***)self)[23])(self, &out);
    return out;
}
// ---- items of slice s00c44080 end

// ---- items of slice s00c44610 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00b49a50();
float g_GoalDistanceThreshold = 9.0f;  // 0x01574244
struct cCreatureBase {
    uint8_t  mPadB58[0xb58];                                 // +0x000 .. +0xb57
    uint32_t mFlagsB58;                                      // +0xb58
    uint8_t  mPadB5C[0xb64 - 0xb5c];                         // +0xb5c .. +0xb63
    uint8_t  mFlagB64;                                       // +0xb64 (via 0x00c0b700)

    // The +0xb58 bit 9 test comes out as `shr ecx,9; test cl,1` when the masked bit is
    // carried through a bool temporary, as an inlined accessor returning bool does.
    bool IsSteeringBlocked() const { return (mFlagsB58 >> 9) & 1; }

};
struct cLocomotiveObject_s00d8_a2a0 {
    uint8_t  mPad000[0x190];                                 // +0x000 .. +0x18f
    Vec3_s00cb2770     mGoalPosition;                                  // +0x190
    uint8_t  mbGoalFlag;                                     // +0x19c

    float DistanceSquaredToGoal();                           // 0x00c422c0
    bool  HasId(uint32_t id);                                // 0x00c426e0
    void  InsertUnique(uint32_t id);                         // 0x00c43fe0
    void  UpdateSteeringForMovementStyle();                  // 0x00c44610
};
Vec3_s00cb2770  kZeroGoalPosition;               // 0x0168e7e4 / 0x0168e7e8 / 0x0168e7ec
// ---- items of slice s00c44610 end

// ---- items of slice s00c423d0 begin (locomotive-object goal/force helpers)
struct SVec : Vec3_s00cb2770 {       // cSPVector3 passed by value: user copy ctor, inline math
    SVec() {}
    SVec(const SVec& o) { x = o.x; y = o.y; z = o.z; }
    SVec(float a, float b, float c) { x = a; y = b; z = c; }
};
inline SVec Sub3(SVec a, SVec b) { return SVec(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float Length3(SVec v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }
struct OutVec : Vec3_s00cb2770 {      // cSPVector3: user copy semantics (movss copies)
    OutVec& operator=(const Vec3_s00cb2770& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

inline float Clamp(float value, float minValue, float maxValue)
{
    return SseClamp(value, minValue, maxValue);
}

struct ForceData {          // SP::tForceData, 0x2c bytes
    uint32_t type;
    uint32_t priority;
    union {
        struct { Vec3_s00cb2770 center; float magnitude; float innerRadius; float outerRadius; } sphere;
        struct { Vec3_s00cb2770 dir; } constant;
        struct { Vec3_s00cb2770 a; Vec3_s00cb2770 b; float magnitude; float innerRadius; float outerRadius; } line;
    };
};
struct SteeringData {       // SP::tSteeringData
    Vec3_s00cb2770 curPosition;
    char pad0[0x84 - 0xc];
    ForceData* forcesBegin;
    ForceData* forcesEnd;
};

extern float kEpsilon;      // 0x013ec4b8 (1e-8)
inline float PointSegmentDistance(const Vec3_s00cb2770* p, const Vec3_s00cb2770* a, const Vec3_s00cb2770* b, int* region)
{
    return SP::DistanceToLine(*p, *a, *b, *region);
}
float __cdecl Dot3_s00455cc0(const Vec3_s00cb2770* a, const Vec3_s00cb2770* b);                             // 0x00455cc0

inline float SmoothFalloff(float dist, float lo, float hi)
{
    float c = Clamp(dist, lo, hi);
    float t = (c - lo) / (hi - lo);
    return (3.0f - t * 2.0f) * t * t;
}
inline Vec3_s00cb2770 SubVec(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b)
{
    Vec3_s00cb2770 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline float DotVec(const Vec3_s00cb2770& a, const Vec3_s00cb2770& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
inline Vec3_s00cb2770 Normalized(const Vec3_s00cb2770& v)
{
    Vec3_s00cb2770 o;
    SP::normalized_safe(&o, &v);
    return o;
}

struct SteerParam {         // context block handed to the locomotion update
    Vec3_s00cb2770 mPosition;         // +0x00
    float mfDistance;       // +0x0c
    float mfDeltaTime;      // +0x10
    void* mpOwner;          // +0x14
};
struct ILocomotion {
    virtual void S0();
    virtual void S1();
    virtual void S2();
    virtual void ApplyMotion(SteerParam* param);        // vtable +0x0c
};
struct CSpatialObject {
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03();
    virtual void S04(); virtual void S05(); virtual void S06(); virtual void S07();
    virtual void S08(); virtual void S09(); virtual void S10(); virtual void S11();
    virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15();
    virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
    virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
    virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31();
    virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35();
    virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
    virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43();
    virtual void S44(); virtual void S45(); virtual void S46();
    virtual void AddRef();                              // vtable +0xbc
    virtual void Release();                             // vtable +0xc0
};
template <typename T>
class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount& operator=(const AutoRefCount& o)
    {
        T* pNew = o.mpObject;
        T* pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    operator T*() const { return mpObject; }
};

struct GoalZone {           // 0x3c-byte navigation goal record
    Vec3_s00cb2770 mPosition;         // +0x00
    float mfRadius;         // +0x0c
    uint32_t mType;         // +0x10
    Vec3_s00cb2770 mAxis0;            // +0x14
    Vec3_s00cb2770 mAxis1;            // +0x20
    Vec3_s00cb2770 mAxis2;            // +0x2c
    float mfExtra;          // +0x38
};
struct GoalZoneStack {      // the vector of zones on the goal path, 0x14 bytes
    GoalZone* mpBegin;      // +0x00
    GoalZone* mpEnd;        // +0x04
    GoalZone* mpCapacity;   // +0x08
    char mPad[0x14 - 0xc];

    bool empty() const { return mpBegin == mpEnd; }
    GoalZone& back() { return *(mpEnd - 1); }
};
struct CLocoObject {
    virtual void S00(); virtual void S01(); virtual void S02(); virtual void S03();
    virtual void S04(); virtual void S05(); virtual void S06(); virtual void S07();
    virtual void S08(); virtual void S09(); virtual void S10();
    virtual Vec3_s00cb2770* GetPosition();                                    // vtable +0x2c
    virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15();
    virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22();
    virtual Vec3_s00cb2770 ComputeDirection();                      // vtable +0x5c
    virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27();
    virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31();
    virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35();
    virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39();
    virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43();
    virtual void S44(); virtual void S45(); virtual void S46(); virtual void S47();
    virtual void S48(); virtual void S49();
    virtual float GetDistance();                                    // vtable +0xc8
    virtual void S51(); virtual void S52(); virtual void S53(); virtual void S54();
    virtual void S55(); virtual void S56(); virtual void S57(); virtual void S58();
    virtual void S59(); virtual void S60(); virtual void S61();
    virtual bool HasLineOfSight();                                  // vtable +0xf8

    char mPad0[0x190 - 4];
    Vec3_s00cb2770 mNavGoalPos;               // +0x190
    unsigned char mbHasNavGoal;     // +0x19c
    char mPad1[0x1a0 - 0x19d];
    float mfGoalTime;               // +0x1a0
    char mPad2[0x1c8 - 0x1a4];
    Vec3_s00cb2770 mSteeredPos;               // +0x1c8
    char mPad3[0x1f4 - 0x1d4];
    GoalZoneStack mZones;           // +0x1f4
    GoalZone mDefaultZone;          // +0x208
    Vec3_s00cb2770 mForward;                  // +0x244
    int mGoalMode;                  // +0x250
    float mfInnerRadius;            // +0x254
    float mfGoalThreshold;          // +0x258
    char mPad5[0x260 - 0x25c];
    float mfOuterRadius;            // +0x260
    char mPad6[0x270 - 0x264];
    unsigned char mbStatusFlags;    // +0x270
    char mPad7[0x490 - 0x271];
    uint32_t* mpIdBegin;            // +0x490
    uint32_t* mpIdEnd;              // +0x494
    char mPad8[0x4cc - 0x498];
    ILocomotion* mpLocomotion;      // +0x4cc

    bool HasId(unsigned int id);
    Vec3_s00cb2770* GetGoalPosition();
    bool IsNearGoal();
    void UpdateWhilePaused(unsigned int deltaMs);
    bool InRange(float dist2, float radius);    // 0x00c41ed0 (other slice)
};
inline bool cLocomotiveObject_s00d8_a2a0::HasId(uint32_t id) { return ((CLocoObject*)this)->HasId(id); }
inline RwVector3* Simulator_cCreatureBase::GetGoalPosition() { return ((CLocoObject*)this)->GetGoalPosition(); }
// ---- items of slice s00c423d0 end

// ---- items of slice s00c43860 begin (locomotive-object constructor)
extern "C" char  g_146cf40[];                // vtable
extern "C" char  g_146cf34[];                // sub-object vtable
extern "C" float g_157424c;
extern "C" float g_1470f1c;                  // 2.0f
extern "C" float g_146cf2c;
extern "C" float g_146cf24;
extern "C" float g_140e87c;
extern "C" float g_1485ac0;
extern "C" EA::Random::RandomLinearCongruential g_167ec50;
struct SpatialObjS_s00b308f0 { SpatialObjS_s00b308f0(); };  // 0x00c89630
struct VtblObj { VtblObj(); };                              // 0x00ac14d0
// The locomotive object as its constructor builds it: every member starts through its own inline constructor.
struct LocoVec3 {
    float x, y, z;
    LocoVec3(const Vec3_s00cb2770& v) : x(v.x), y(v.y), z(v.z) {}
    LocoVec3(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}
};
struct LocoVector {                          // eastl::vector, empty
    char* mpBegin; char* mpEnd; char* mpCapacity;
    int   mAllocator[2];
    LocoVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
template <int kBytes> struct LocoImpulseVector {   // eastl::fixed_vector, empty
    char* mpBegin; char* mpEnd; char* mpCapacity;
    int   mOverflowAllocator;
    char* mpPoolBegin;
    int   mUnknown14;
    char  mBuffer[kBytes];
    LocoImpulseVector() : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + kBytes;
    }
};
template <int kBytes> struct LocoFixedVector {     // spstl::sp_fixed_vector, empty
    char* mpBegin; char* mpEnd; char* mpCapacity;
    int   mAllocator[2];
    int   mOverflow;
    char  mBuffer[kBytes];
    LocoFixedVector()
    {
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mOverflow = 0;
        mpCapacity = mpBegin + kBytes;
    }
};
struct LocoWaypoint {                        // SP::tNavigationWaypoint
    LocoVec3 destination;
    float stopDistance;
    int   type;
    float triangle[9];
    bool  flags;
    LocoWaypoint() : destination(kZeroGoalPosition), stopDistance(1.0f), type(0), flags(false) {}
};
struct LocoNavGoal {                         // SP::tNavigationGoal
    LocoVector   path;
    LocoWaypoint nextWaypoint;
    LocoVec3     facing;
    int   movementMode;
    float acceptableStopDistance;
    float stopFacing;
    float cachedDistanceToGoal;
    float noProgressTime;
    int   movementFlags;
    LocoNavGoal() : facing(0.0f, 0.0f, 0.0f), movementMode(0), acceptableStopDistance(2.0f), stopFacing(0.9f),
                    cachedDistanceToGoal(3.402823466e+38f), noProgressTime(0.0f), movementFlags(0) {}
};
struct LocoSpatialBase {                     // SP::cSpatialObject
    void* mVtbl;                             // +0x00
    char  pad04[0x6d];
    bool  m71;
    char  pad72[0x34];
    bool  mA6;
    char  padA7[0xd4 - 0xa7];
    LocoSpatialBase() { ((SpatialObjS_s00b308f0*)this)->SpatialObjS_s00b308f0::SpatialObjS_s00b308f0(); }
};
struct LocoPathBase {                        // SP::cAStarClient
    void* mSubVtbl;                          // +0xd4
    void* mQueueEntry;
    LocoPathBase() { ((VtblObj*)this)->VtblObj::VtblObj(); }
};
struct LocoBases : LocoSpatialBase, LocoPathBase {
    LocoBases() { mVtbl = g_146cf40; mSubVtbl = g_146cf34; }
};
struct BigObj : LocoBases {
    LocoVector mExternalForces;              // +0xdc
    LocoImpulseVector<0x80> mImpulses;       // +0xf0
    float    mFlockSeparationVariance;       // +0x188
    float    mFlockSpeedVariance;            // +0x18c
    LocoVec3 mCachedFlockGoal;               // +0x190
    bool     mbUseFlockGoal;                 // +0x19c
    float    mInTransitTime;                 // +0x1a0
    int      mFormationId;                   // +0x1a4
    LocoVec3 mPrStart;                       // +0x1a8
    LocoVec3 mPrEnd;                         // +0x1b4
    float    mPrMin, mPrMax;                 // +0x1c0
    LocoVec3 mVelocity;                      // +0x1c8
    LocoVec3 mAngularVelocity;               // +0x1d4
    float    mDesiredSpeed, mStandardSpeed;  // +0x1e0
    float    mTurnRate, mAngleVelocity;      // +0x1e8
    int      mPlanetCorrection;              // +0x1f0
    LocoNavGoal mGoal;                       // +0x1f4
    bool     mbSelfPowered;                  // +0x268
    float    mNeighborCheckRadius;           // +0x26c
    int      mMoveStatusFlags;               // +0x270
    bool     m274;
    LocoFixedVector<0x200> mNeighbors;       // +0x278
    LocoFixedVector<0x10> mSteeringFunctions;  // +0x490
    LocoVector mPathInQueue;                 // +0x4b8
    void*    mpLocomotion;                   // +0x4cc

    __forceinline BigObj();
    BigObj* ctor();
};
// ---- items of slice s00c43860 end

// ---- items of slice s00c448a0 begin (archive writer, machine-shaped lifted form)

extern "C" void __cdecl FUN_0116dd1b();
namespace Simulator { struct Attribute; }
extern Simulator::Attribute g_1574258[];  // 0x01574258 serializer attribute table
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
typedef int (__cdecl* Fun00c42310)(IdLookupSource*);
// ---- items of slice s00c448a0 end

// @ 0x00c41dc0
void ChoosePair(const Vec3_s00cb2770* v, Vec3_s00cb2770 p, Vec3_s00cb2770* out0, Vec3_s00cb2770* out1)
{
    int index = 0;
    float d0 = SegmentDistance(&p, &v[0], &v[1]);
    float d1 = SegmentDistance(&p, &v[1], &v[2]);
    if (d0 > d1) {
        index = 1;
        d0 = d1;
    }
    if (d0 > SegmentDistance(&p, &v[2], &v[0]))
        index = 2;

    switch (index) {
    case 0:
        *out0 = v[0];
        *out1 = v[1];
        break;
    case 1:
        *out0 = v[1];
        *out1 = v[2];
        break;
    default:
        *out0 = v[2];
        *out1 = v[0];
        break;
    }
}

struct Loco { bool Within(float a, float b); };  // 0x00c41ed0, also used in _at_00c20000.cpp

// @ 0x00c41ed0
int __fastcall FUN_00c41ed0(cRoad* this_, float a, float b)
{
    if (!(b * b >= a)) {
        if (this_->mF260 > g_HkRealZero) {
            if (this_->mF254 * this_->mF254 >= a)
                return 1;
        }
        return 0;
    }
    return 1;
}

// @ 0x00c41ed0 (alias: Loco::Within, same bytes, called from _at_00c20000.cpp)
bool Loco::Within(float a, float b)
{
    return FUN_00c41ed0((cRoad*)this, a, b) != 0;
}

// ---- items of slice s00c41f30 begin
struct Vec3_s00c41f30 { uint32_t x, y, z; };
struct cPathClient_s00c41f30 {                     // cAStarClient
    virtual void* AsInterface(uint32_t id);        // +0x00
    virtual void OnPathCompleted(bool completed);  // +0x04
    void* mQueueEntry;                             // +0x04
};
struct cPathWaypoints_s00c41f30 { void* mpBegin; void* mpEnd; void* mpCapacity; };
// the path finder (CAStar in _at_00ac0000.cpp)
struct cPathFinder_s00c41f30 {
    void findPathFast(void* costs, const Vec3_s00c41f30& from, const Vec3_s00c41f30& to, cPathWaypoints_s00c41f30* path,
                      cPathClient_s00c41f30* client, char moveFlag, void* callback);                          // 0x00ac6a10
    void addRequest(void* costs, const Vec3_s00c41f30& from, const Vec3_s00c41f30& to, float stopDistance, float range,
                    cPathWaypoints_s00c41f30* path, cPathClient_s00c41f30* client, char moveFlag, void* callback);   // 0x00ac65d0
};
extern "C" char g_1565b54[];                                                                     // 0x01565b54

struct cMoveSpatial_s00c41f30 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a();
    virtual const Vec3_s00c41f30& GetPosition();                                // +0x2c
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual char GetMoveFlag();                                                 // +0x58
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a();
    virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30();
    virtual void SetSpeed(float speed, int flag);                               // +0xc4
    char mPad004[0xd0];                                                         // +0x004
};
struct cMoveActor_s00c41f30 : cMoveSpatial_s00c41f30, cPathClient_s00c41f30 {
    enum eMoveStatusFlags { kWaitingForPath = 4 };
    void StartA(Vec3_s00c41f30* target, float unused);                          // 0x00c41f30
    char StartB(Vec3_s00c41f30* target, float f1, float f2);                    // 0x00c41ff0

    char                     mPad0dc[0x1a8 - 0xdc];                             // +0x0dc
    Vec3_s00c41f30           mPrStart;                                          // +0x1a8
    Vec3_s00c41f30           mPrEnd;                                            // +0x1b4
    float                    mPrStopDistance;                                   // +0x1c0
    float                    mPrRange;                                          // +0x1c4
    char                     mPad1c8[0x270 - 0x1c8];                            // +0x1c8
    uint32_t                 mMoveStatusFlags;                                  // +0x270
    char                     mPad274[0x4b8 - 0x274];                            // +0x274
    cPathWaypoints_s00c41f30 mPathInQueue;                                      // +0x4b8
};

// @ 0x00c41f30
void cMoveActor_s00c41f30::StartA(Vec3_s00c41f30* target, float unused)
{
    mPrStart = GetPosition();
    mPrEnd = *target;
    mPrRange = 0.0f;
    mPrStopDistance = 0.0f;
    mMoveStatusFlags = kWaitingForPath;
    const char moveFlag = GetMoveFlag();
    SetSpeed(0.0f, 0);
    ((cPathFinder_s00c41f30*)SP::GamePathManager())->findPathFast(g_1565b54, GetPosition(), *target, &mPathInQueue, this, moveFlag, 0);
}

// @ 0x00c41ff0
char cMoveActor_s00c41f30::StartB(Vec3_s00c41f30* target, float f1, float f2)
{
    mPrStart = GetPosition();
    mPrEnd = *target;
    mPrStopDistance = f1;
    mPrRange = f2;
    mMoveStatusFlags = kWaitingForPath;
    const char moveFlag = GetMoveFlag();
    SetSpeed(0.0f, 0);
    ((cPathFinder_s00c41f30*)SP::GamePathManager())->addRequest(g_1565b54, GetPosition(), *target, f1, f2, &mPathInQueue, this, moveFlag, 0);
    return 1;
}
// ---- items of slice s00c41f30 end

// @ 0x00c420f0
extern "C" float __cdecl FUN_00c420f0(EA::Random::RandomLinearCongruential* r, float a, float b) throw(...)
{
    float r1 = r->RandomDoubleUniform();
    float r2 = r->RandomDoubleUniform();
    float r3 = r->RandomDoubleUniform();
    return (r3 + r2 + r1) * (b - a) * g_OneThird + a;
}

// @ 0x00c42140
void cRoad::RemoveInt(int value)
{
    unsigned i = 0;
    unsigned n = (unsigned)(mpIntEnd494 - mpIntBegin490);
    if (n <= 0) return;
    int* p = *(int* volatile*)&mpIntBegin490;
    bool found = false;
    do {
        if (value == *p) { found = true; break; }
        _ReadWriteBarrier();
        ++i;
        ++p;
    } while (i < (unsigned)(mpIntEnd494 - mpIntBegin490));
    if (!found) return;
    _ReadWriteBarrier();
    mpIntBegin490[i] = mpIntBegin490[mpIntEnd494 - mpIntBegin490 - 1];
    mpIntEnd494 -= 1;
}

// @ 0x00c421f0
int* __fastcall GetApproachPoint(cRoad* this_)
{
    void* b = this_->mBegin1f4;
    if (b == this_->mEnd1f8)
        return (int*)&this_->mV208;
    _ReadWriteBarrier();
    return (int*)((uint32_t)this_->mEnd1f8 - 0x3c);
}

struct cSpatialObject_s00dc_a100 { bool Fc42210(float r); };  // 0x00c42210, also used in SPVehicleBehaviorTree.cpp
bool cSpatialObject_s00dc_a100::Fc42210(float r)
{
    return ((Simulator_cCreatureBase*)this)->IsWithinGoalRadius(r);
}

static __forceinline float Distance_c42210(const RwVector3& a, const RwVector3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}
// @ 0x00c42210
bool Simulator_cCreatureBase::IsWithinGoalRadius(float radius)
{
    if (mGoal.movementMode == 0)
        return true;
    RwVector3 destination;
    if (!mGoal.HasPath())
        destination = mGoal.nextWaypoint.position;
    else
        destination = mGoal.LastWaypoint().position;
    return Distance_c42210(destination, ((cRoad*)this)->GetPosition()) < radius;
}

// @ 0x00c422c0
float cLocomotiveObject_s00d8_a2a0::DistanceSquaredToGoal()
{
    cRoad* this_ = (cRoad*)this;
    if (this_->mF250 != 0)
    {
        const Vector3_s0059aed0& pos = this_->GetPosition();
        float dx = this_->mV208.x - pos.x;
        float dy = this_->mV208.y - pos.y;
        float dz = this_->mV208.z - pos.z;
        float sum = dx * dx;
        sum += dy * dy;
        sum += dz * dz;
        return sum;
    }
    return 0.0f;
}

// @ 0x00c42310
int __cdecl FUN_00c42310(IdLookupSource* param_1)
{
    if (param_1 != 0)
    {
        IdLookupTarget* t = param_1->Find(0x17f243b);
        if (t != 0)
        {
            if (t->Test() != 0)
                return 1;
        }
    }
    return 0;
}

// @ 0x00c42350
void __fastcall FUN_00c42350(cRoad* this_)
{
    // refresh the neighbours within the check radius
    if (this_->mF26c != g_HkRealZero) {
        AvatarHolder2* holder = (AvatarHolder2*)SP::GameViewManager();
        holder->FindNearbyObjects(this_->GetPosition(), this_->mF26c, &this_->mNeighbors, 0, (void*)&FUN_00d9a9c0, ((IdLookupSource*)this_)->Find(0x17f243b));
    }
}

struct Agent34 { void BaseUpdate(); };  // 0x00c42350, also used in SPVehicle.cpp
// Defined out-of-line so the mangled member symbol is emitted for the linker;
// named __declspec(noinline) only to keep the wrapper distinct from the row's function.
void Agent34::BaseUpdate()
{
    FUN_00c42350((cRoad*)this);
}

// @ 0x00c423c0
int* __fastcall FUN_00c423c0(cRoadTail* t)
{
    uint8_t* e = t->mpEnd;
    if (t->mpBegin == e)
        return (int*)t->mDefault;
    return (int*)(e - 0x3c);
}

// 0x00c423c0 is called through a variety of local stand-in class names (each
// caller declares its own with a matching mangled member name).  Define those
// names here too, all forwarding to the one implementation above.
namespace SP { struct Vec3_s00cb2770; struct Vector3_s0059aed0; }
struct ContextInfo { RwVector3* GetFallbackPoint(); };
RwVector3* ContextInfo::GetFallbackPoint() { return (RwVector3*)FUN_00c423c0((cRoadTail*)this); }
struct Path { RwVector3 const* Back(); };
RwVector3 const* Path::Back() { return (RwVector3 const*)FUN_00c423c0((cRoadTail*)this); }
namespace SP { struct LocoState { Vec3_s00cb2770 const* GetGoal(); }; }
SP::Vec3_s00cb2770 const* SP::LocoState::GetGoal() { return (SP::Vec3_s00cb2770 const*)FUN_00c423c0((cRoadTail*)this); }
struct LocoState { RwVector3 const* GetGoal(); };
RwVector3 const* LocoState::GetGoal() { return (RwVector3 const*)FUN_00c423c0((cRoadTail*)this); }
namespace SP { struct cSPVector3; }  // stand-in matching SPGonzago/SPTribeGameBehaviorParty.cpp's local type
namespace SP { struct cLocomotionState { cSPVector3 const& GetGoal(); }; }
SP::cSPVector3 const& SP::cLocomotionState::GetGoal() { return *(SP::cSPVector3 const*)FUN_00c423c0((cRoadTail*)this); }
namespace SP { struct cMoveRequest { cSPVector3 const* GetDestination(); }; }
SP::cSPVector3 const* SP::cMoveRequest::GetDestination() { return (SP::cSPVector3 const*)FUN_00c423c0((cRoadTail*)this); }
namespace SP { struct cSpatialObject_s00d3_2330 { Vector3_s0059aed0 const* GetPosition(); }; }
SP::Vector3_s0059aed0 const* SP::cSpatialObject_s00d3_2330::GetPosition() { return (SP::Vector3_s0059aed0 const*)FUN_00c423c0((cRoadTail*)this); }

bool ClosestPointsOnSegments(const RwVector3* a1, const RwVector3* a2, const RwVector3* b1,
                             const RwVector3* b2, RwVector3* outA, RwVector3* outB);   // 0x00c423d0
extern const float g_146cf30;                                                          // 0x0146cf30

// @ 0x00c42650
bool SegmentsNear(const RwVector3* a1, const RwVector3* a2, const RwVector3* b1, const RwVector3* b2, RwVector3* outA)
{
    RwVector3 outB;
    if (ClosestPointsOnSegments(a1, a2, b1, b2, outA, &outB)) {
        RwVector3 delta;
        delta.x = outB.x - outA->x;
        delta.y = outB.y - outA->y;
        delta.z = outB.z - outA->z;
        float d2 = delta.z * delta.z;
        d2 += delta.x * delta.x;
        d2 += delta.y * delta.y;
        return d2 < g_146cf30;
    }
    return false;
}

// @ 0x00c426e0
__declspec(noinline) bool CLocoObject::HasId(unsigned int id)
{
    uint32_t* end = mpIdEnd;
    uint32_t* it = mpIdBegin;
    while (it != end && *it != id)
        ++it;
    return it != end;
}

// @ 0x00c42710
OutVec* __stdcall EvaluateForces(OutVec* out, SteeringData* sd)
{
    struct H {
        static __forceinline SVec Mul(float s, const SVec& v) { return SVec(v.x * s, v.y * s, v.z * s); }
        static __forceinline float Dot(const SVec& a, const SVec& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
        static __forceinline float Len(const SVec& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
        static __forceinline void Add(RwVector3& d, const RwVector3& s) { d.x += s.x; d.y += s.y; d.z += s.z; }
        static __forceinline void Set(RwVector3& d, const SVec& s) { d.x = s.x; d.y = s.y; d.z = s.z; }
        static __forceinline void Delta(SVec& d, const RwVector3& p, const RwVector3& q) { SVec c; c.x = q.x; c.y = q.y; c.z = q.z; d.x = p.x - c.x; d.y = p.y - c.y; d.z = p.z - c.z; }
        static __forceinline SVec SubC(const SVec& p, const SVec& q) { float x = p.x - q.x, y = p.y - q.y, z = p.z - q.z; _ReadWriteBarrier(); return SVec(x, y, z); }
        static __forceinline void Attract(Vec3_s00cb2770& r, const Vec3_s00cb2770& pos, const ForceData& f) {
        const Vec3_s00cb2770& center = f.sphere.center;
        const float& magnitude = f.sphere.magnitude;
        const float& inner = f.sphere.innerRadius;
        const float& outer = f.sphere.outerRadius;
        SVec d;
        H::Delta(d, pos, center);
        float len = H::Len(d);
        float s = SmoothFalloff(len, inner, outer);
        if (s != 0.0f) {
            SVec u;
            H::SetMulV(u, d, 1.0f / (len + kEpsilon));
            H::Scale(u, s);
            H::ScaleR(u, magnitude);
            H::Set(r, u);
        } else {
            r = kZeroGoalPosition;
        }
        }
        static __forceinline void Repel(Vec3_s00cb2770& r, const Vec3_s00cb2770& pos, const ForceData& f) {
        const Vec3_s00cb2770& center = f.sphere.center;
        const float& magnitude = f.sphere.magnitude;
        const float& inner = f.sphere.innerRadius;
        const float& outer = f.sphere.outerRadius;
        SVec d;
        H::Delta(d, pos, center);
        float len = H::Len(d);
        float s = 1.0f - SmoothFalloff(len, inner, outer);
        if (s != 0.0f) {
            SVec u;
            H::SetMulV(u, d, 1.0f / (len + kEpsilon));
            H::Scale(u, s);
            H::ScaleR(u, magnitude);
            H::Set(r, u);
        } else {
            r = kZeroGoalPosition;
        }
        }
        static __forceinline void Line(Vec3_s00cb2770& r, const Vec3_s00cb2770& pos, const ForceData& f, Vec3_s00cb2770& n1, Vec3_s00cb2770& n2) {
        const float& inner = f.line.innerRadius;
        SVec a(*(SVec*)&f.line.a);
        SVec b(*(SVec*)&f.line.b);
        int region;
        float dist = PointSegmentDistance(&pos, &a, &b, &region);
        float s = 1.0f - SmoothFalloff(dist, inner, f.line.outerRadius);
        if (s != 0.0f) {
            Vec3_s00cb2770 v;
            if (region == 0) {
                SVec ab = H::SubC(b, a);
                SVec c;
                H::CrossTo(*SP::normalized_safe(&n2, &ab), *SP::normalized_safe(&n1, &a), c);
                H::Set(v, H::Mul(dist, c));
            } else if (region == 1) {
                H::SetSub(v, pos, a);
            } else {
                H::SetSub(v, pos, b);
            }
            SVec u;
            H::MulTo(u, 1.0f / (dist + kEpsilon), *(SVec*)&v);
            H::Scale(u, s);
            H::ScaleR(u, f.line.magnitude);
            H::Set(r, u);
        } else {
            r = kZeroGoalPosition;
        }
        }
        static __forceinline void SetMulV(RwVector3& d, const SVec& v, float s) { d.x = v.x * s; d.y = v.y * s; d.z = v.z * s; }
        static __forceinline void SetSub(RwVector3& d, const RwVector3& a, const RwVector3& b) { d.x = a.x - b.x; d.y = a.y - b.y; d.z = a.z - b.z; }
        static __forceinline void Scale(RwVector3& v, float s) { v.x *= s; v.y *= s; v.z *= s; }
        static __forceinline void ScaleR(RwVector3& v, const float& s) { v.x *= s; v.y *= s; v.z *= s; }
        static __forceinline void MulTo(RwVector3& d, float s, const SVec& v) { d.x = v.x * s; d.y = v.y * s; d.z = v.z * s; }
        static __forceinline void CrossTo(const RwVector3& a, const RwVector3& b, RwVector3& o) { o.x = a.y * b.z - a.z * b.y; o.y = a.z * b.x - a.x * b.z; o.z = a.x * b.y - a.y * b.x; }
    };
    const int bytes = (char*)sd->forcesEnd - (char*)sd->forcesBegin;
    const Vec3_s00cb2770& origin = kZeroGoalPosition;
    OutVec& result = *out;
    result = origin;
    unsigned int count = (unsigned int)(bytes / (int)sizeof(ForceData));
    Vec3_s00cb2770 n1, n2;
    for (unsigned int i = 0; i < count; ++i) {
        ForceData* f = &sd->forcesBegin[i];
        Vec3_s00cb2770 r;
        switch (f->type) {
        case 0: {
            const Vec3_s00cb2770& pos = sd->curPosition;
            const ForceData& force = *f;
            H::Attract(r, pos, force);
            break;
        }
        case 1: {
            const Vec3_s00cb2770& pos = sd->curPosition;
            const ForceData& force = *f;
            H::Repel(r, pos, force);
            break;
        }
        case 2: {
            const ForceData& force = *f;
            SVec dir = *(const SVec*)&force.constant.dir;
            H::Set(r, dir);
            break;
        }
        case 3: {
            const Vec3_s00cb2770& pos = sd->curPosition;
            const ForceData& force = *f;
            H::Line(r, pos, force, n1, n2);
            break;
        }
        case 4: {
            const Vec3_s00cb2770& pos = sd->curPosition;
            const ForceData& force = *f;
            const Vec3_s00cb2770& center = force.sphere.center;
            const float& magnitude = force.sphere.magnitude;
            SVec d;
            H::Delta(d, pos, center);
            H::Set(r, H::Mul(magnitude, H::Mul(1.0f / sqrtf(H::Dot(d, d) + kEpsilon), d)));
            break;
        }
        default:
            r = kZeroGoalPosition;
            break;
        }
        RwVector3& total = *out;
        const RwVector3& force = r;
        H::Add(total, force);
    }
    return out;
}

// @ 0x00c42de0
__declspec(noinline) Vec3_s00cb2770* CLocoObject::GetGoalPosition()
{
    uint32_t* end = mpIdEnd;
    uint32_t* it = mpIdBegin;
    while (it != end && *it != (uint32_t)FUN_00b49a50)
        ++it;
    if (it != mpIdEnd && mbHasNavGoal)
        return &mNavGoalPos;
    return &mDefaultZone.mPosition;
}

// A vector with the copy constructor of cSPVector3 (three float copies); assignment stays the plain struct copy.
struct GoalVector : Vec3_s00cb2770 {
    GoalVector(const GoalVector& v) { x = v.x; y = v.y; z = v.z; }
    GoalVector(const Vec3_s00cb2770& v) { x = v.x; y = v.y; z = v.z; }
};
inline float LengthSquaredZyx(const Vec3_s00cb2770& v)
{
    return v.z * v.z + v.y * v.y + v.x * v.x;
}
inline const Vec3_s00cb2770& DirectionBetween(Vec3_s00cb2770* out, const Vec3_s00cb2770& to, const Vec3_s00cb2770& from)
{
    GoalVector d(SubVec(to, from));
    return *(const Vec3_s00cb2770*)SP::normalized_safe(out, &d);
}
extern "C" float g_168e818;     // 2 pi, filled at start-up

// @ 0x00c42e20
bool CLocoObject::IsNearGoal()
{
    if (mbStatusFlags & 6)
        return false;
    if (mGoalMode == 0)
        return true;

    const GoalZone* zone;
    if (mZones.empty())
        zone = &mDefaultZone;
    else
        zone = &mZones.back();

    switch (zone->mType) {
    case 0: {
        const float radius = zone->mfRadius;
        const float distSq = LengthSquaredZyx(SubVec(zone->mPosition, *GetPosition()));
        switch (mGoalMode) {
        case 1:
        case 2:
            return InRange(distSq, radius);
        case 3:
        case 4:
            return InRange(distSq, radius) && Dot3_s00455cc0(&ComputeDirection(), &mForward) > mfGoalThreshold;
        }
        break;
    }
    case 1: {
        // Inside the spherical triangle when the angles between the directions to its corners add up to a full turn.
        GoalVector a(zone->mAxis0);
        GoalVector b(zone->mAxis1);
        GoalVector c(zone->mAxis2);
        const GoalVector position(*GetPosition());
        Vec3_s00cb2770 toA, toB, toC;
        (Vec3_s00cb2770&)a = DirectionBetween(&toA, a, position);
        (Vec3_s00cb2770&)b = DirectionBetween(&toB, b, position);
        (Vec3_s00cb2770&)c = DirectionBetween(&toC, c, position);
        float sum = acosf(DotVec(b, c));
        sum += acosf(a.x * b.x + a.y * b.y + a.z * b.z);
        sum += acosf(DotVec(a, c));
        return fabsf(sum - g_168e818) < 0.01f;
    }
    }
    return true;
}

// @ 0x00c431a0
void CLocoObject::UpdateWhilePaused(unsigned int deltaMs)
{
    if (mpLocomotion == 0)
        return;
    SteerParam param;
    param.mfDeltaTime = (float)deltaMs * 0.001f;
    if (HasLineOfSight())
        param.mfDistance = GetDistance();
    else
        param.mfDistance = 0.0f;
    param.mPosition = mSteeredPos;
    param.mpOwner = this;
    mpLocomotion->ApplyMotion(&param);
    if (mGoalMode != 0)
        mfGoalTime += param.mfDeltaTime;
    mSteeredPos = param.mPosition;
}

// @ 0x00c43270
__declspec(noinline) AutoRefCount<CSpatialObject>* __cdecl RemoveCopyIfNeighbors(AutoRefCount<CSpatialObject>* first, AutoRefCount<CSpatialObject>* last, AutoRefCount<CSpatialObject>* result, bool (__cdecl* pred)(CSpatialObject*))
{
    for (; first != last; ++first) {
        if (!pred(*first)) {
            *result = *first;
            ++result;
        }
    }
    return result;
}

// -- cLocomotiveObject (0x00c432e0) -- its stand-in class is declared near the top of this file.
namespace SP {
// @ 0x00c432e0
cLocomotiveObject::~cLocomotiveObject()
{
    mpLocomotion.Reset();
}
}  // namespace SP

// ---- items of slice s00c433f0 begin
struct cSteerState_s00c433f0 {
    char  pad0[0xc];
    int   m0c, m10, m14;
    char  pad18[8];
    float m20, m24, m28, m2c;
    int   m30;
    char  pad34[0x58 - 0x34];
    char  m58;
    char  pad59[3];
    float m5c, m60, m64;
    int   m68;
    float m6c, m70, m74, m78;
    int   m7c;
    char  pad80[4];
    int   m84, m88, m8c;
    cSteerState_s00c433f0* Reset();
};

// @ 0x00c433f0
cSteerState_s00c433f0* cSteerState_s00c433f0::Reset()
{
    const float k6c = (_ReadWriteBarrier(), g_1470f1c);
    m0c = 0; m10 = 0; m14 = 0;
    m20 = kZeroGoalPosition.x;
    m24 = kZeroGoalPosition.y;
    m28 = kZeroGoalPosition.z;
    m2c = kOne;
    m30 = 0;
    m58 = 0;
    m5c = 0.0f; m60 = 0.0f; m64 = 0.0f;
    m6c = k6c;
    m70 = g_13ec4b4;
    float k74 = g_146cf2c;
    m68 = 0;
    m74 = k74;
    m78 = 0.0f;
    m7c = 0;
    m84 = 0; m88 = 0; m8c = 0;
    return this;
}
// ---- items of slice s00c433f0 end

// ---- items of slice s00c43490 begin
namespace SP {

class cLocoRetail_s00c43490 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const RequestVec3* GetPosition();                      // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0();
    virtual void SetDesiredSpeed(float speed);                     // +0xc4
    virtual void vc8();
    virtual float GetStandardSpeed(int);                           // +0xcc
    virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void SetGoal(const LocRequest& goal);                  // +0xdc

    void MoveToPointAtStandardSpeed(const cSPVector3& dest, float stopDistance, float acceptableStop, bool useFacing); // 0x00c43490

    char         mPad04[0x270 - 0x04];
    unsigned int mMoveStatusFlags;                                 // +0x270
};
}  // namespace SP

struct cNavigationGoal { cNavigationGoal* InitToward(float* dest, float* facing, float stopDistance, float acceptableStop); };  // 0x00ad2a50

// The goal MoveToPointAtStandardSpeed sends: it lies on the stack, and its waypoint vector is freed there.
struct PointGoal : SP::LocRequest {
    PointGoal() {}      // empty: Toward fills it in
    __forceinline PointGoal(const ::cSPVector3& dest, float stopDistance, float acceptableStop)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mDst.x = dest.x;
        mDst.y = dest.y;
        mDst.z = dest.z;
        mGoalStopDistance = stopDistance;
        mWaypointType = 0;
        mWaypointFlags = 0;
        mFacing.x = 0.0f;
        mFacing.y = 0.0f;
        mFacing.z = 0.0f;
        mType = 1;
        mAcceptableStopDistance = acceptableStop;
        mField64 = g_13ec4b4;
        mPrevDistance = g_146cf2c;
        mElapsed = 0.0f;
        mField70 = 0;
    }
    PointGoal& Toward(const ::cSPVector3& dest, const ::cSPVector3& facing, float stopDistance, float acceptableStop)
    {
        return *(PointGoal*)((cNavigationGoal*)this)->InitToward((float*)&dest, (float*)&facing, stopDistance, acceptableStop);
    }
};

typedef rw::math::fpu::Vector3Template<float, 0> Vector3Base;
inline Vector3Base Difference(const ::cSPVector3& a, const ::cSPVector3& b) { return ::cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3Base Scaled(const ::cSPVector3& v, float f) { return ::cSPVector3(v.x * f, v.y * f, v.z * f); }
inline float LengthSquared(const ::cSPVector3& v)
{
    float sum = v.y * v.y;      // y first, as retail adds them
    sum += v.x * v.x;
    sum += v.z * v.z;
    return sum;
}
inline ::cSPVector3 UnitVector(::cSPVector3 v) { return Scaled(v, 1.0f / sqrtf(LengthSquared(v) + g_13ec4b8)); }
inline ::cSPVector3 DirectionTo(const ::cSPVector3& to, const ::cSPVector3& from) { return UnitVector(Difference(to, from)); }
inline const PointGoal& GoalToward(const PointGoal& goal, const ::cSPVector3& dest, Vector3Base facing, float stopDistance, float acceptableStop)
{
    return ((PointGoal&)goal).Toward(dest, ::cSPVector3(facing), stopDistance, acceptableStop);
}

// @ 0x00c43490
namespace SP {
void cLocoRetail_s00c43490::MoveToPointAtStandardSpeed(const cSPVector3& dest, float stopDistance,
                                                       float acceptableStop, bool useFacing)
{
    const ::cSPVector3& point = *(const ::cSPVector3*)&dest;
    SetGoal(useFacing
        ? GoalToward(PointGoal(), point, DirectionTo(point, *(const ::cSPVector3*)GetPosition()), stopDistance, acceptableStop)
        : (const PointGoal&)PointGoal(point, stopDistance, acceptableStop));
    cLocoRetail_s00c43490* __restrict loco = this;     // compiler hint: retail keeps the vtable across the two calls
    SetDesiredSpeed(loco->GetStandardSpeed(0));
    mMoveStatusFlags = 0;
}
}  // namespace SP
// ---- items of slice s00c43490 end

// @ 0x00c436a0
namespace SP {
void cLocomotiveObject::ClearGoalAndStop()
{
    cLocomotiveObjectRetail* loco = (cLocomotiveObjectRetail*)this;
    {
        LocRequest goal;
        goal.mpBegin = 0;
        goal.mpEnd = 0;
        goal.mpCapacity = 0;
        goal.mDst.x = gDefaultDstX;
        goal.mDst.y = gDefaultDstY;
        goal.mDst.z = gDefaultDstZ;
        goal.mGoalStopDistance = 1.0f;
        goal.mWaypointType = 0;
        goal.mWaypointFlags = 0;
        goal.mFacing.x = 0.0f;
        goal.mFacing.y = 0.0f;
        goal.mFacing.z = 0.0f;
        goal.mType = 0;
        goal.mAcceptableStopDistance = 2.0f;
        goal.mField64 = 0.9f;
        goal.mPrevDistance = 3.402823466e+38f;
        goal.mElapsed = 0.0f;
        goal.mField70 = 0;
        loco->SetGoal(goal);
    }
    loco->SetDesiredSpeed(0.0f, 1);
    loco->mMoveStatusFlags = 0;
}
}  // namespace SP

// @ 0x00c43790
extern "C" void __cdecl WriteSTLSequenceT_00c43790( IStreamWrite* stream, SpatialObjectVector* objects ) throw(...)
{
    unsigned int count =
        (unsigned int)(objects->mpEnd - objects->mpBegin);

    IStreamInner* inner = stream->GetStream();

    WriteCount(inner, count);

    ISpatialObject** current = objects->mpBegin;
    ISpatialObject** end = objects->mpEnd;

    while (current != end) {
        ISpatialObject* object = *current;
        void* value = 0;

        if (object) {
            value = object->AsInterface(0x0179C807);
        }

        stream->WriteObject(value);
        ++current;
    }

    stream->EndSequence();
}

// @ 0x00c43810
void** FUN_00c43810(void** first, void** last, Pred pred)
{
    while (first != last) {
        if (pred(*first))
            break;
        ++first;
    }
    if (first != last) {
        void** next = first;
        return (void**)RemoveCopyIfNeighbors((AutoRefCount<CSpatialObject>*)++next, (AutoRefCount<CSpatialObject>*)last,
                                             (AutoRefCount<CSpatialObject>*)first, (bool (__cdecl*)(CSpatialObject*))pred);
    }
    return first;
}

__forceinline BigObj::BigObj()
    : mFlockSeparationVariance(0.0f), mFlockSpeedVariance(0.0f),
      mCachedFlockGoal(kZeroGoalPosition), mbUseFlockGoal(false), mInTransitTime(0.0f), mFormationId(0),
      mPrStart(kZeroGoalPosition), mPrEnd(kZeroGoalPosition), mPrMin(0.0f), mPrMax(0.0f),
      mVelocity(kZeroGoalPosition), mAngularVelocity(kZeroGoalPosition),
      mDesiredSpeed(0.0f), mStandardSpeed(1.0f), mTurnRate(3.1415927f), mAngleVelocity(0.0f),
      mPlanetCorrection(1), mbSelfPowered(true), mNeighborCheckRadius(20.0f), mMoveStatusFlags(0), m274(false),
      mpLocomotion(0)
{
    float a = (float)g_167ec50.RandomDoubleUniform();
    float b = (float)g_167ec50.RandomDoubleUniform();
    float separationSpread = ((float)g_167ec50.RandomDoubleUniform() + b + a) * g_140e87c;
    mFlockSeparationVariance = separationSpread * kPointTwo + gkSettleTime;
    float d = (float)g_167ec50.RandomDoubleUniform();
    float e = (float)g_167ec50.RandomDoubleUniform();
    float speedSpread = ((float)g_167ec50.RandomDoubleUniform() + e + d) * 0.6666667f;
    mFlockSpeedVariance = speedSpread * 0.3f + 0.7f;
    mA6 = false;
    m71 = false;
}

// @ 0x00c43860
BigObj* BigObj::ctor()
{
    this->BigObj::BigObj();
    return this;
}

// @ 0x00c43c10
namespace SP {
bool cLocomotiveObject_s00c4_3c10::Read(cIObjectDatabaseIStream& stream)
{
    int version;
    EA::IO::IStream* pStream = stream.GetRecord()->GetStream();
    EA::IO::ReadInt32(pStream, &version, 1, 0);

    ((SpatialObjPart*)this)->Read((Strm*)&stream);

    cVarListSerializer serializer(this, gLocomotiveObjectVarList, cVarListSerializer::kSignature);
    bool ok = serializer.Serialize(stream);

    cRefCounted* pNew = (cRefCounted*)((void* (__thiscall*)(void*))(void* (__cdecl*)())&GetContentValidationSummarizer)(SP::GonzagoPhysics());
    cRefCounted* pOld = mpRef4cc;
    if (pNew != pOld) {
        if (pNew)
            pNew->AddRef();
        mpRef4cc = pNew;
        if (pOld)
            pOld->Release();
    }
    return ok;
}
}  // namespace SP

// @ 0x00c43cc0
uint32_t Vec16_s00c4_3cc0::Insert(Elem16_s00c4_3cc0* pos, const Elem16_s00c4_3cc0* pValue)
{
    Elem16_s00c4_3cc0* const end = mpEnd;
    if (end != mpCapacity)
    {
        const Elem16_s00c4_3cc0* value = pValue;
        if (value >= pos && value < end)
            value = value + 1;
        if (end)
        {
            Elem16_s00c4_3cc0* const last = end - 1;
            end->a = last->a;
            end->b = last->b;
            end->c = last->c;
            end->d = last->d;
        }
        do_copy_00edba80((EA::Text::Typesetter::RunInfo*)pos, (EA::Text::Typesetter::RunInfo*)(mpEnd - 1), (EA::Text::Typesetter::RunInfo*)mpEnd);
        *(uint32_t*)&pos->a = *(const uint32_t*)&value->a;
        uint32_t b = *(const uint32_t*)&value->b;
        *(uint32_t*)&pos->b = b;
        *(uint32_t*)&pos->c = *(const uint32_t*)&value->c;
        *(uint32_t*)&pos->d = *(const uint32_t*)&value->d;
        mpEnd = mpEnd + 1;
        return b;
    }
    else
    {
        uint32_t n = (uint32_t)(int)(mpEnd - mpBegin);
        if (n > 0)
            n = n * 2;
        else
            n = 1;
        Elem16_s00c4_3cc0* pNew;
        if (n)
            pNew = (Elem16_s00c4_3cc0*)operator new[](n << 4, g_13f09b4, 0, 0,
                                                    kEastlAllocFile, 0xd1);
        else
            pNew = 0;
        Elem16_s00c4_3cc0* const begin = mpBegin;
        Elem16_s00c4_3cc0* p = (Elem16_s00c4_3cc0*)UninitMove16((Elem16*)begin, (Elem16*)pos, (Elem16*)pNew);
        if (p)
        {
            p->a = pValue->a;
            p->b = pValue->b;
            p->c = pValue->c;
            p->d = pValue->d;
        }
        Elem16_s00c4_3cc0* oldEnd = mpEnd;
        p = (Elem16_s00c4_3cc0*)UninitMove16((Elem16*)pos, (Elem16*)oldEnd, (Elem16*)(p + 1));
        if (mpBegin != 0 && mpBegin != mpInline)
            operator delete[](mpBegin);
        mpEnd = p;
        mpCapacity = pNew + n;
        mpBegin = pNew;
    }
}

// @ 0x00c43de0
__declspec(noinline) LocoCopy& LocoCopy::operator=(const LocoCopy& o)
{
    Base14::operator=(o);
    mArr = o.mArr;
    m50 = o.m50;
    m54 = o.m54;
    m58 = o.m58;
    m5c = o.m5c;
    m60 = o.m60;
    m64 = o.m64;
    m68 = o.m68;
    m6c = o.m6c;
    m70 = o.m70;
    return *this;
}

// @ 0x00c43e40
void cLocomotiveObject::SetGoal(cGoalData* pGoal)
{
    bool bApply = GetUniverseContext() != 0 || pGoal->m5c == 0
                  || (pGoal->mPos != kZeroGoalPosition && FUN_0059ab70(&pGoal->mPos));

    if (bApply) {
        if (mFlags & 4) {
            ((CAStar*)SP::GamePathManager())->release(&mPath);
            mFlags &= ~4u;
        }
        mGoal = *pGoal;
        if (mpOwner)
            mpOwner[4] = 1;
        mSpeed = 0.0f;
        return;
    }
    static cGoalCache sCache(*pGoal);
}

// @ 0x00c43f20
Elem16* cMarkerVector::Insert(cMarker* pos, const cMarker& value)
{
    Vec16* vec = (Vec16*)this;
    Elem16* p = (Elem16*)pos;
    const Elem16* v = (const Elem16*)&value;
    Elem16* end = vec->mpEnd;
    int index = (int)(p - vec->mpBegin);
    if (p == end && end != vec->mpCapacity) {
        Elem16* snap = end;
        vec->mpEnd = end + 1;
        if (snap) {
            snap->x = v->x;
            snap->y = v->y;
            snap->z = v->z;
            snap->w = v->w;
        }
        return vec->mpBegin + index;
    }
    ((Vec16_s00c4_3cc0*)this)->Insert((Elem16_s00c4_3cc0*)p, (Elem16_s00c4_3cc0 const*)v);
    return vec->mpBegin + index;
}

// @ 0x00c43f90
namespace SP {
void cLocomotiveObject_s00c4_32e0::Shutdown()
{
    void* previous = mpField4cc;
    if (previous) {
        mpField4cc = 0;
        ((void (__thiscall*)(void*))((void**)*(void**)previous)[0x04 / 4])(previous);
    }
    ((::cSpatialVec*)&mNeighbors)->erase((cGameObject**)mNeighbors.mpBegin, (cGameObject**)mNeighbors.mpEnd);
    mSubD4.Reset();
    ((Simulator::cSpatialObject*)this)->sub_b2e0();
}
}  // namespace SP

// @ 0x00c43fe0
namespace SP {
__declspec(noinline) void cLocomotiveObject_s00c4_32e0::InsertUnique(uint32_t value)
{
    if (mVectors.contains(value))
        return;
    mVectors.push_back(value);
}
}  // namespace SP

// @ 0x00c44040
void Vec::FUN_00c44040()
{
    int* begin = mpBegin;
    int* end = mpEnd;
    memcpy(begin, end, (unsigned)((char*)mpEnd - (char*)end));
    mpEnd -= end - begin;
}

// The object being steered.
class cSteeredObject {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const RwVector3& GetPosition();                 // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual cSPVector3 GetSteeringDirection();              // +0x5c
};
#include "SP/cGonzagoPhysics.h"
inline float DistanceSquared_c44080(const RwVector3& a, const RwVector3& b)
{
    const cSPVector3 delta(a.x - b.x, a.y - b.y, a.z - b.z);
    return delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
}
inline void CopyVector_c44080(RwVector3& to, const RwVector3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
inline float Length_c44080(const RwVector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sqrtf(sum);
}
// the edge of a triangle nearest to a point
static __forceinline void ClosestEdge_c44080(const RwVector3* triangle, const RwVector3& point, RwVector3* start, RwVector3* end)
{
    typedef void (__cdecl *Definition)(const Vec3_s00cb2770*, Vec3_s00cb2770, Vec3_s00cb2770*, Vec3_s00cb2770*);
    typedef void (__cdecl *Fn)(const RwVector3*, cSPVector3, RwVector3*, RwVector3*);
    ((Fn)(Definition)ChoosePair)(triangle, point, start, end);
}
inline cSPVector3 Scaled_c44080(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }

// @ 0x00c44080
// Runs every steering function on this object's goal and turns the forces they leave into one direction.
cSPVector3 Simulator_cCreatureBase::ExecuteSteeringFunctions()
{
    static tSteeringDataStub sd;

    sd.curPosition = ((cSteeredObject*)this)->GetPosition();
    sd.goal = mGoal;
    sd.pEntity = this;
    sd.forces.clear();

    const bool hasGoal = mGoal.movementMode != 0;
    if (hasGoal) {
        const float distanceSquared = DistanceSquared_c44080(mGoal.nextWaypoint.position, sd.curPosition);

        // Already standing at the stop point: only the facing is left.
        if (mGoal.movementMode == 3 && !(distanceSquared > mGoal.nextWaypoint.radius * mGoal.nextWaypoint.radius))
            return mGoal.facing;

        sd.forces.push_back();
        tForceDataStub& force = sd.forces.back();
        force.forcePriority = 1;
        if (mGoal.nextWaypoint.flags != 0 && !(distanceSquared > 900.0f)) {
            const cSPVector3 goalPosition(*GetGoalPosition());
            RwVector3 triangle[3];
            triangle[0] = mGoal.nextWaypoint.avoid0;
            triangle[1] = mGoal.nextWaypoint.avoid1;
            triangle[2] = mGoal.nextWaypoint.avoid2;
            RwVector3 edgeStart, edgeEnd;
            ClosestEdge_c44080(triangle, sd.curPosition, &edgeStart, &edgeEnd);

            // Walk through the near edge when the way to the goal crosses it.
            const cSPVector3 from(sd.curPosition);
            RwVector3 destination;
            if (!mGoal.HasPath())
                destination = goalPosition;
            else
            {
                const RwVector3* __restrict last = &mGoal.LastWaypoint().position;
                destination = *last;
            }

            RwVector3 crossing;
            force.forceType = 4;
            force.magnitude = -1.0f;
            if (SegmentsNear(&destination, &from, &edgeStart, &edgeEnd, &crossing))
                force.SetTarget(cSPVector3(destination));
            else
                force.SetTarget(goalPosition);
        } else {
            force.forceType = 4;
            CopyVector_c44080(force.dir, *GetGoalPosition());
            force.magnitude = -1.0f;
        }
    }

    if (mGoal.movementMode != 3 || !IsWithinGoalRadius(mGoal.nextWaypoint.radius)) {
        for (SteeringFunction* it = mpFnBegin, *end = mpFnEnd; it != end; ++it)
            (*it)(sd);
    }

    // Nothing left a force: keep going the way this object faces.
    if (sd.forces.empty()) {
        sd.forces.push_back();
        tForceDataStub& force = sd.forces.back();
        force.forceType = 2;
        force.SetDirection(((cSteeredObject*)this)->GetSteeringDirection());
    }

    // While the forces cancel out, drop them one by one, the least important first.
    tForcePriority priority;
    priority.mValue = 0;
    RwVector3 total;
    bool finished = false;
    do {
        int count, index;
        do {
            total = EvaluateForces(sd);
            if (SP::GonzagoPhysics()->mPhysicsMode == 0 || !(0.1f > Length_c44080(total))) {
                finished = true;
                break;
            }
            if (sd.forces.empty()) {
                const cSPVector3 slow(Scaled_c44080(((cSteeredObject*)this)->GetSteeringDirection(), 0.1f));
                total.x = slow.x;
                total.y = slow.y;
                total.z = slow.z;
                finished = true;
                break;
            }
            count = sd.forces.size();
            index = sd.forces.RemoveFirst(priority, count);
        } while (index != count);
        if (!finished) {
            if (priority.mValue != 0)
                return cSPVector3(total);
            priority.mValue = 1;
        }
    } while (!finished);
    return cSPVector3(total.x, total.y, total.z);
}

// @ 0x00c44610
void cLocomotiveObject_s00d8_a2a0::UpdateSteeringForMovementStyle()
{
    if (!this)
        return;

    typedef void* (__thiscall* tQuery)(void*, uint32_t);
    cCreatureBase* creature =
        (cCreatureBase*)((tQuery)(*(void***)this)[0xb8 / 4])(this, 0xce9f6639);
    if (!creature)
        return;

    if (creature->IsSteeringBlocked())
        return;

    if (((cCreatureBase_s00c0_b700*)creature)->GetFlagB64()) {
        if (this->DistanceSquaredToGoal() > g_GoalDistanceThreshold) {
            if (this->HasId((int)FUN_00b49a50))
                return;
            ((SP::cLocomotiveObject_s00c4_32e0*)this)->InsertUnique((int)FUN_00b49a50);
            return;
        }
    }

    if (this->HasId((int)FUN_00b49a50)) {
        ((cRoad*)this)->RemoveInt((int)FUN_00b49a50);
        this->mbGoalFlag = 0;
        this->mGoalPosition = kZeroGoalPosition;
    }
}

// @ 0x00c446d0
void cMarkerOwner::AddMarker(const float* pos, bool front)
{
    // The coordinates and the flag are also kept in their own locals: retail
    // loads them into xmm0..xmm2/edx and keeps them live across the branch, so
    // the push_back fast path below can fill the new element straight from
    // those registers while the same values are already stored in the
    // temporary that the two out-of-line paths pass by reference.
    float x = pos[0];
    float y = pos[1];
    float z = pos[2];
    int   flag = front ? 1 : 0;
    cMarker marker = { x, y, z, flag };

    cMarkerVector& v = mMarkers;      // takes the vector's address once
    if (front) {
        v.Insert(v.mpBegin, marker);
    } else if (v.mpEnd < v.mpCapacity) {
        // eastl::vector::push_back, spare-capacity path
        cMarker* p = v.mpEnd++;
        if (p) {
            p->mx = x;
            p->my = y;
            p->mz = z;
            p->mFlag = flag;
        }
    } else {
        ((Vec16_s00c4_3cc0*)&v)->Insert((Elem16_s00c4_3cc0*)v.mpEnd, (const Elem16_s00c4_3cc0*)&marker);
    }
}

// ---- items of slice s00c44760 begin
// SP::cLocomotiveObject::OnPathCompleted(bool) -- overrides the virtual of the second base at +0xd4, so `this`
// points at that base.  The stand-ins below keep the retail layout; the copy ctor makes the element copies use x87.
struct Waypoint_s00c44760 { float mFields[15]; };  // 0x3c bytes
struct WaypointVector_s00c44760 {
    Waypoint_s00c44760* mpBegin;
    Waypoint_s00c44760* mpEnd;
    Waypoint_s00c44760* mpCapacity;
    bool empty() const { return mpBegin == mpEnd; }
};


struct PathRequest_s00c44760 {    // 0x74 bytes; first word is the waypoint array
    Waypoint_s00c44760* mpBegin;
    uint32_t            mRest[28];
    PathRequest_s00c44760(const WaypointVector_s00c44760& v);   // 0x00c1bad0
    ~PathRequest_s00c44760() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};

namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 {  // SPBake/_at_004b0000.cpp
    void DoInsertValue(T* position, const T& value);  // 0x004b5ad0
};
} }
class cVector3Vector;                 // SPGonzago/SPCreatureBase.cpp
extern cVector3Vector gVec168e81c;    // 0x0168e81c

class cVector3Vector_s00c44760 {
public:
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    void DoInsertValue(cSPVector3* position, const cSPVector3& value)    // 0x004b5ad0
    {
        ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)
            ->DoInsertValue(position, value);
    }
    void push_back(const cSPVector3& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) cSPVector3(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

struct cSpatialObject_s00c44760 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
    PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37)
    PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48)
    char mPad004[0xd0];                                            // +0x004
};
struct cAStarClient_s00c44760 {
    virtual void* AsInterface(uint32_t id);                        // +0x00
    virtual void OnPathCompleted(bool completed);                  // +0x04
    void* mQueueEntry;                                             // +0x04
};
class cLocomotiveObject_s00c44760 : public cSpatialObject_s00c44760, public cAStarClient_s00c44760 {
public:
    enum eMoveStatusFlags { kWaitingForPath = 4, kLastPathFailed = 8 };
    virtual void SetDesiredSpeed(float speed, bool forced);        // +0xc4
    PV(50)
    virtual float GetDesiredSpeed();                               // +0xcc
    PV(52) PV(53) PV(54)
    virtual void SetGoal(const PathRequest_s00c44760& goal);       // +0xdc
    virtual void OnPathCompleted(bool completed);                  // cAStarClient

    char                       mPad0DC[0xcc];    // +0x0dc
    cSPVector3          mPrStart;         // +0x1a8
    cSPVector3          mPrEnd;           // +0x1b4
    char                       mPad1C0[0xb0];    // +0x1c0
    uint32_t                   mMoveStatusFlags; // +0x270
    char                       mPad274[0x244];   // +0x274
    WaypointVector_s00c44760   mPathInQueue;     // +0x4b8
};

// @ 0x00c44760
void cLocomotiveObject_s00c44760::OnPathCompleted(bool completed)
{
    if (completed) {
        if (mPathInQueue.empty())
            return;

        mMoveStatusFlags &= ~(uint32_t)kWaitingForPath;

        cLocomotiveObject_s00c44760* object = this;
        object->SetGoal(PathRequest_s00c44760(mPathInQueue));
        object->SetDesiredSpeed(GetDesiredSpeed(), true);
    } else {
        mMoveStatusFlags = kLastPathFailed;

        ((cVector3Vector_s00c44760*)&gVec168e81c)->push_back(mPrStart);
        ((cVector3Vector_s00c44760*)&gVec168e81c)->push_back(mPrEnd);
    }
}
// ---- items of slice s00c44760 end

// @ 0x00c448a0
extern "C" void __fastcall FUN_00c448a0(char* self, int edx_unused, SP::cIObjectDatabaseOStream* a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1018;
    int t1019;
    int t1023;
    int v_l2584;
    int t1025;
    int t1028;
    int t1032;
    int t1036;
    int t1040;
    int v_l2580[645];
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 636));
    t1005 = (int)(*(int*)((char*)(t1003) + 632));
    t1006 = (int)(t1003 + (int)632);
    t1007 = (int)FUN_00c43810((void**)t1005, (void**)t1004,
                              (Pred)(Fun00c42310)&FUN_00c42310);
    t1010 = (int)(*(int*)((char*)(t1003) + 636));
    t1011 = (int)(t1006);
    ((cSpatialVec*)(t1011))->erase((cGameObject**)(t1007), (cGameObject**)(t1010));
    t1018 = (int)((int)(a4));
    t1019 = (int)((il2c_vc0*)(t1018))->s8();
    t1023 = (int)(t1019);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1019);
    v_l2584 = (int)((int)&FUN_0116dd1b);
    t1025 = (int)rq1->s6();
    t1028 = (int)((int)&v_l2584);
    EA::IO::WriteUint32((EA::IO::IStream*)(t1025), (const unsigned int*)(t1028), (unsigned int)1, (int)0);
    t1032 = (int)((int)(t1003));
    ((SP::cSpatialObject*)(t1032))->SP::cSpatialObject::Write(*a4);
    t1036 = (int)((int)&v_l2580);
    ((SP::cVarListSerializer*)(t1036))->SP::cVarListSerializer::cVarListSerializer((void const*)(t1003), (SP::cDataSerializerGeneric*)g_1574258, 27790630);
    t1040 = (int)((int)&v_l2580);
    ((SP::cVarListSerializer*)(t1040))->Serialize(*a4);
    return;
}

// globals this file uses, with the values the game starts with
float g_HkRealZero = 0.0f;  // 0x01485378

// ---- items of slice s0133a3b0 begin
namespace SP { bool AlwaysTrue(); }   // SPGonzago/SPGameNounManager.cpp
namespace Simulator {
struct Attribute {
    const char* name;            // 0x00
    uint32_t id;                 // 0x04
    uint32_t offset;             // 0x08
    int field_0C;                // 0x0c  (not initialized by the initializer)
    int field_10;                // 0x10
    int field_14;                // 0x14
    void* pCurrentObject;        // 0x18
    void* setDefaultFunction;    // 0x1c
    void* offsetFunction;        // 0x20
    void* readFunction;          // 0x24
    void* writeFunction;         // 0x28
    void* readTextFunction;      // 0x2c
    void* writeTextFunction;     // 0x30
    void* validateFunction;      // 0x34
    void* toXmlFunction;         // 0x38
};
}
Simulator::Attribute g_1574258[11];   // 0x01574258

void __cdecl FUN_00b1fbf0_4();
void __cdecl FUN_00b1fbf0_6();
void __cdecl FUN_00b1fbf0_7();
void __cdecl FUN_00b1fbf0_9();
void __cdecl FUN_00572810_6();
void* Info_AddOffset(SP::cDataSerializerGeneric*);
extern "C" void FUN_00ac8780();   // SPGonzago/_at_00ac0000.cpp
extern "C" bool FUN_00ac88f0(void* stream, float* pValue);
struct ARCObj; namespace Simulator { bool Valid_00b6f860(unsigned int, ARCObj**); }
void __cdecl FUN_00bf50f0_0();

// @ 0x0133a3b0
void FUN_0133a3b0()
{
    { Simulator::Attribute a;
      a.name = "mDesiredSpeed"; a.id = 0x0241568a;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x1e0;
      g_1574258[0] = a; }
    { Simulator::Attribute a;
      a.name = "mStandardSpeed"; a.id = 0x0241568c;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x1e4;
      g_1574258[1] = a; }
    { Simulator::Attribute a;
      a.name = "mTurnRate"; a.id = 0x0241568f;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x1e8;
      g_1574258[2] = a; }
    { Simulator::Attribute a;
      a.name = "mAngleVelocity"; a.id = 0x037d3df5;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x1ec;
      g_1574258[3] = a; }
    { Simulator::Attribute a;
      a.name = "mbSelfPowered"; a.id = 0x02415689;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00ac8750; a.writeFunction = (void*)FUN_00ac8780;
      a.readTextFunction = (void*)ParseULong; a.writeTextFunction = (void*)FormatBool8;
      a.validateFunction = (void*)FUN_00b1fbf0_4; a.toXmlFunction = (void*)Simulator::ToXmlBool;
      a.offset = 0x268;
      g_1574258[4] = a; }
    { Simulator::Attribute a;
      a.name = "mNeighborCheckRadius"; a.id = 0x02415690;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x26c;
      g_1574258[5] = a; }
    { Simulator::Attribute a;
      a.name = "mVelocity"; a.id = 0x02415692;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32x3; a.writeFunction = (void*)Simulator::WriteInt32x3;
      a.readTextFunction = (void*)ParseVector3; a.writeTextFunction = (void*)FormatVector3;
      a.validateFunction = (void*)FUN_00b1fbf0_6; a.toXmlFunction = (void*)Simulator::ToXmlInt32x3;
      a.offset = 0x1c8;
      g_1574258[6] = a; }
    { Simulator::Attribute a;
      a.name = "mAngularVelocity"; a.id = 0x049489a3;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32x3; a.writeFunction = (void*)Simulator::WriteInt32x3;
      a.readTextFunction = (void*)ParseVector3; a.writeTextFunction = (void*)FormatVector3;
      a.validateFunction = (void*)FUN_00b1fbf0_7; a.toXmlFunction = (void*)Simulator::ToXmlInt32x3;
      a.offset = 0x1d4;
      g_1574258[7] = a; }
    { Simulator::Attribute a;
      a.name = "mInTransitTime"; a.id = 0x039a844f;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)Simulator::ReadInt32; a.writeFunction = (void*)FUN_00ac88f0;
      a.readTextFunction = (void*)ParseFloat; a.writeTextFunction = (void*)FormatFloat;
      a.validateFunction = (void*)SP::AlwaysTrue; a.toXmlFunction = (void*)Simulator::ToXmlFloat;
      a.offset = 0x1a0;
      g_1574258[8] = a; }
    { Simulator::Attribute a;
      a.name = "mPlanetCorrection"; a.id = 0x04c919ab;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00572810_6; a.writeFunction = (void*)WriteUint32Value;
      a.readTextFunction = (void*)ParseLong; a.writeTextFunction = (void*)FormatUInt32;
      a.validateFunction = (void*)FUN_00b1fbf0_9; a.toXmlFunction = (void*)Simulator::ToXmlInt32;
      a.offset = 0x1f0;
      g_1574258[9] = a; }
    { Simulator::Attribute a;
      a.name = "mNeighbors"; a.id = 0x02415693;
      a.pCurrentObject = 0; a.setDefaultFunction = 0; a.offsetFunction = (void*)Info_AddOffset;
      a.readFunction = (void*)FUN_00bf50f0_0; a.writeFunction = (void*)WriteSTLSequenceT_00c43790;
      a.readTextFunction = (void*)NoOp; a.writeTextFunction = (void*)ClearBuffer;
      a.validateFunction = (void*)Simulator::Valid_00b6f860; a.toXmlFunction = (void*)FUN_00c6c390;
      a.offset = 0x278;
      g_1574258[10] = a; }
}
// ---- items of slice s0133a3b0 end

// Globals this file owns
extern "C" float g_140e87c = 0.6666667f;   // 0x0140e87c
extern "C" float g_146cf24 = 20.0f;   // 0x0146cf24
extern "C" float g_146cf2c = 3.402823466e+38f;   // 0x0146cf2c
extern "C" float g_1485ac0 = 0.7f;   // 0x01485ac0
extern "C" float g_157424c = 3.1415927f;   // 0x0157424c

extern "C" float g_13ec4b4 = 0.9f;   // 0x013ec4b4
