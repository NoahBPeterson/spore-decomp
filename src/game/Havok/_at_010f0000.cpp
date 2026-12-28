// src/game/Havok/_at_010f0000.cpp -- migrated from slice(s) s010ff9e0, s010fdf80, s010fd4c0, s010fadd0, s010f7100, s010f3460, s010f25f0, s010f1350, s010ef580 by tools/migrate/rewrite.py
// Object file: Havok/_at_010f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkThreadMemory.h"
#include "hkFpuVector4.h"
extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(uint32_t index);
#include <math.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
extern "C" unsigned long g_hkMonitorStreamEndTls;
extern unsigned long g_hkMonitorStreamCurrentTls;
extern "C" const char hkTimerEndTag[];
extern const float g_zero;
extern unsigned long g_hkThreadMemoryTlsIndex;
extern float const kOne;
extern "C" void* const kRefCountBaseVtbl[];
class hkBoxBoxManifold_s010ec0a0;
class hkMemory { public: static hkMemory* s_instance; };   // 0x016e4178
class CritSec { public: void enter(); };   // defined in Havok/_at_01070000.cpp
struct hkString { static void memCpy(void* dst, void const* src, int n); };   // 0x0107f440
struct hkArrayUtil_s0107 {
    static void _reserveExactly(void* array, int newCapacity, int elemSize);   // 0x0107F4A0
    static void _reserveMore(void* array, int elemSize);                       // 0x0107F530
    static void _reduce(void* array, int elemSize, void* inplaceStorage, int inplaceCapacity);   // 0x0107F5D0
};
class hkTransform_s00b6_5b10 { public:
    void setMulInverseMul(const hkTransform_s00b6_5b10& a, const hkTransform_s00b6_5b10& b);   // 0x010810F0
};
struct hkSweptTransform;
struct hkTransform_s01209f50;
class hkMotionState;
class hkSweptTransformUtil { public:
    static void lerp2(const hkSweptTransform& st, float t, hkTransform_s01209f50& out);   // 0x01209C50
    static void backStepMotionState(float time, hkMotionState& ms);                      // 0x0120A260
};
class hkQuaternionOps;
extern "C" void hkAgentNnMachine_processAgent(void* entry, void* input, void* context);   // 0x010fc180
struct hkProcessCollisionInput;
struct hkAgentNnEntry;
class hkContinuousSimulation { public:
    void addToiEvent(hkProcessCollisionInput* input, hkAgentNnEntry* agent);   // 0x010f0b00
};
namespace ns_010ec0a0 { class hkBoxBoxManifold_s010ec0a0 { public: void removePoint(int index); }; }
struct hkCylinderShape_s00a0_ab60 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    float getCylinderRadius();  // 0x00a0ab60
};
int FUN_0110fa20(int*, unsigned char*, float*, float*);  // 0x0110fa20
struct hkRemovePointSink;
extern "C" void FUN_0110fdd0(unsigned char*, hkRemovePointSink*) throw(...);  // 0x0110fdd0
extern "C" void hkGskManifold_removePoint(unsigned char*, int) throw(...);  // 0x0110fd70
void NoOp();  // 0x00c2e4e0

// ---- items of slice s010ef580 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(uint32_t index);
struct hkConvexPieceStreamData
{
    void*    mpVtable;      // +0x00
    uint32_t mPad04;
    void*    mpStream0;     // +0x08
    uint32_t mPad0c;
    int      mCount0;       // +0x10
    void*    mpStream1;     // +0x14
    uint32_t mPad18;
    int      mCount1;       // +0x1c
    void*    mpStream2;     // +0x20
    uint32_t mPad24;
    int      mCount2;       // +0x28
};
struct hkSolverInfo_s010e_f580
{
    struct Block8 { uint32_t mValue[8]; };

    uint32_t m00, m04, m08, m0c, m10;
    uint32_t m14, m18, m1c, m20, m24;
    uint32_t m28, m2c, m30, m34, m38;
    uint32_t m3c, m40, m44, m48, m4c;
    uint32_t m50, m54, m58, m5c, m60;
    Block8   m64, m84, ma4, mc4, me4, m104;
    uint32_t m124, m128, m12c, m130;

    hkSolverInfo_s010e_f580& operator=(const hkSolverInfo_s010e_f580& other);
};
class hkWorld_s010e_f580;
struct hkSimulationEntry
{
    float    mTime;         // +0x00
    uint8_t  mPad04[0x3c];
};
struct hkSimulation
{
    uint8_t  mPad00[0x18];
    hkSimulationEntry* mpEntries;   // +0x18
    int      mCount;                // +0x1c
};
class hkWorld_s010e_f580
{
public:
    uint8_t mPad00[8];
    hkSimulation* mpSimulation;     // +0x08
};
class hkEntity_s010e_f580
{
public:
    uint8_t  mPad00[0x58];
    void*    mpField58;     // +0x58
    uint8_t  mPad5c[0x9a - 0x5c];
    bool     mField9a;      // +0x9a
};
struct __declspec(align(16)) hkContactVector_s010e_f580
{
    float x, y, z, w;
    __forceinline void operator=(const hkContactVector_s010e_f580& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct hkContactPoint_s010e_f580
{
    hkContactVector_s010e_f580 mPosition;            // +0x00
    hkContactVector_s010e_f580 mSeparatingNormal;    // +0x10 (w: distance)
};
struct hkToiEvent
{
    float    mTime;                          // +0x00
    hkEntity_s010e_f580* mpBodyA;            // +0x04
    hkEntity_s010e_f580* mpBodyB;            // +0x08
    float    mSeparatingVelocity;            // +0x0c
    void*    mpUserData;                     // +0x10
    uint16_t mFriction;                      // +0x14 (8.8 fixed point)
    uint8_t  mRestitution;                   // +0x16 (1.7 fixed point)
    uint8_t  mFlags;                         // +0x17
    void*    mpContactMgr;                   // +0x18
    hkContactPoint_s010e_f580 mContactPoint; // +0x20
};
struct hkArrayEntity
{
    hkEntity_s010e_f580** mpData;      // +0x00
    int        mSize;       // +0x04
};
struct hkSolveParams
{
    hkContactVector_s010e_f580 mNormal;      // +0x00
    float    mFriction;                      // +0x10
    float    mRestitution;                   // +0x14
    float    mExternalSeperatingVelocity;    // +0x18
    float    mMaxImpulse;                    // +0x1c
    float    mTime;                          // +0x20
};
struct hkSolveOutput
{
    uint32_t mField0;       // +0x00
    float    mField4;       // +0x04
    float    mField8;       // +0x08
};
extern "C" float DAT_01485720;                     // 0x01485720  1.0f
extern "C" void hkSolveSingleContact(const hkContactPoint_s010e_f580* cp, float time, const hkSolveParams* params,
                                     void* bodyA, void* bodyB, void* contactMgr, hkSolveOutput* output);
static void hkArrayAppend(hkArrayEntity& array, hkEntity_s010e_f580* entity)
{
    array.mpData[array.mSize] = entity;
    array.mSize++;
}
// ---- items of slice s010ef580 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" void hkSolveSingleContact(const hkContactPoint_s010e_f580* cp, float time, const hkSolveParams* params,
                                     void* bodyA, void* bodyB, void* contactMgr, hkSolveOutput* output);

// ---- items of slice s010f1350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);
extern char g_ContinuousSimVtable[];            // 0x014a59d0
class hkDiscreteSimulation  // defined in Havok/hkDiscreteSimulation.cpp
{
public:
    void FUN_01099cb0(void* entities, int numEntities, void* world);  // 0x01099cb0
    virtual void stepIntegrate(class hkWorld_s0109_8e50* world, const class hkStepInfo_s0109_8e50& stepInfo);  // 0x01099690
};
// hkMemory (the object g_hkMemory points at): only the allocator slot used here
class hkMemoryAllocator_s010f_19b0
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* allocateChunk(int size, int cls);   // +0x10
};

// hkDefaultToiResourceMgr, accessed at +0x24 of the continuous simulation (and of the simulator after it)
class hkDefaultToiResourceMgr
{
public:
    hkDefaultToiResourceMgr();              // 0x0111ccf0
    virtual ~hkDefaultToiResourceMgr();     // +0x00  (retail drops this call)
};
struct hkMonitorStreamRecord
{
    const char* m_name;   // +0x00
    uint32_t m_time;      // +0x04 rdtsc low half
    uint32_t m_pad;       // +0x08
};
static __forceinline void HK_TIMER_SPLIT(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    void* cur = TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (cur < end) {
        hkMonitorStreamRecord* r = (hkMonitorStreamRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        r->m_name = name;
        r->m_time = (uint32_t)__rdtsc();
        TlsSetValue(g_hkMonitorStreamCurrentTls, (char*)r + sizeof(hkMonitorStreamRecord));
    }
}
extern const char hkMonitorTimerEndTag[];           // 0x0149CC34
struct AgentOutput;
struct AgentEntry;
struct ProcessCollisionInput;
struct hkRotation_s01209f50;
struct __declspec(align(16)) AgentOutput
{
    void* mData;             // +0x00  points at mInline once initialised
    int mSize;               // +0x04
    int mCapacityAndFlags;   // +0x08
    char mPad0c[0x24];       // +0x0c
    char mInline[0x3004];    // +0x30  inline element storage (self-referenced by mData)
    union
    {
        float m3994;         // +0x3034 sentinel, compared with FLT_MAX
        int m3994Bits;
    };
    int mPad3038[2];         // +0x3038
    int m3998;               // +0x3040
};
struct hkpAgentNnTrack
{
    void** m_sectors;                  // +0x00
    int m_numSectors;                  // +0x04
    int m_sectorCapacityAndFlags;      // +0x08
    void* m_inlineSector;              // +0x0c  inline slot of hkInplaceArray<hkpAgentNnSector*,1>
    uint32_t m_bytesUsedInLastSector;  // +0x10
    uint16_t m_trackType;              // +0x14
    uint16_t m_sectorSize;             // +0x16  byte size of a full sector
};
struct AgentEntry
{
    char mPad00[3];     // +0x00
    uint8_t mSize;      // +0x03  stride to the next agent entry in the sector
    char mPad04[4];     // +0x04
    int8_t mState;      // +0x08  collision dispatcher state, indexes the job table
    char mPad09[7];     // +0x09
    void** mpOwner;     // +0x10  object whose vtable slot 5 is called back
    int mOwnerArg0;     // +0x14
    int mOwnerArg1;     // +0x18
};
struct ProcessCollisionInput
{
    int mTableBase;     // +0x00
    int mPad04[2];      // +0x04
    uint8_t mField0c;   // +0x0c
    char mPad0d[0x1b];  // +0x0d
    int mpJob;          // +0x28  selected job table entry
};
struct JobTableEntry
{
    char mPad00[0x10];   // +0x00
    uint8_t mKind;       // +0x10
};
struct HkMemory
{
    int mPad00;          // +0x00
    int mStopped;        // +0x04  set to 1 once the budget is exhausted
    int mTotal;          // +0x08
    int mPad0c[2];       // +0x0c
    int mUsedA;          // +0x14
    int mPad18[4];       // +0x18
    int mUsedB;          // +0x28
};
struct SimIsland
{
    char mPad00[0x4c];                  // +0x00
    hkpAgentNnTrack m_agentTrack;       // +0x4c
};
// Virtual calls on objects whose classes are not known yet: only the slots used in this file are named.
struct hkVirtualSlots
{
    virtual void* slot0(int flags);                                                     // +0x00 deleting destructor
    virtual void slot1();
    virtual void slot2();
    virtual int slot3();                                                                // +0x0c
    virtual void slot4();
    virtual void slot5(int a, int b, ProcessCollisionInput* input, AgentOutput* out);   // +0x14
};
struct hkMemorySlots
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(void* p, int size, int memClass);                                // +0x14
};
struct ContinuousSim {
    void* mVtable;              // +0x00
    char mPad04[2];             // +0x04
    unsigned short mField06;    // +0x06
    char mPad08[4];             // +0x08
    uint8_t mField0c;           // +0x0c
    char mPad0d[3];             // +0x0d
    int mOwner;                 // +0x10
    int mField14;               // +0x14
    void* mArrayData;           // +0x18  body-pointer array backing mCapacityAndFlags
    int mField1c;               // +0x1c
    int mCapacityAndFlags;      // +0x20  capacity in the low 30 bits, sign bit = allocated
    hkDefaultToiResourceMgr* mResourceMgr;      // +0x24  hkDefaultToiResourceMgr
    int mField28;               // +0x28

    void resetEntities(int a, int b, int c);
    void collideIsland(SimIsland* island, ProcessCollisionInput* input);
    void processAgentCollide(AgentEntry* agent, ProcessCollisionInput* input, AgentOutput* output);
    void* scalarDelete(unsigned int flags);
    void* FUN_010f19b0(int owner);   // 0x010f19b0 (hkContinuousSimulation ctor)
    __forceinline void addToiEvent(AgentOutput* output, AgentEntry* agent)   // 0x010f0b00
    { ((hkContinuousSimulation*)this)->addToiEvent((hkProcessCollisionInput*)output, (hkAgentNnEntry*)agent); }
    void destroy();             // 0x010f1a10
    void f0bb0(int a, int b);   // 0x010f0bb0
    ContinuousSim* init(int owner);   // 0x010f19b0 (constructor)
};
template <typename T> struct hkArray
{
    enum { CAPACITY_MASK = 0x3fffffff };
    T* m_data;                 // +0x00
    int m_size;                // +0x04
    int m_capacityAndFlags;    // +0x08
};
template <typename T> struct hkFixedArray { T* m_data; };
class hkMotionState
{ public:
    char m_transform[0x40];       // +0x00 hkTransform
    char m_sweptTransform[0x50];  // +0x40 hkSweptTransform
};
struct hkMotion_s010f_1350
{
    char mPad00[0x10];         // +0x00
    hkMotionState m_motionState; // +0x10
};
class hkConstraintInstance_s010f_1350;
struct hkConstraintInternal_s010f_1350
{
    hkConstraintInstance_s010f_1350* m_constraint;  // +0x00
    void* m_entities[2];                 // +0x04
    char mPad0c[0x10];                   // +0x0c
};
class hkConstraintInstance_s010f_1350
{
public:
    enum ConstraintPriority
    {
        CONSTRAINT_PRIORITY_INVALID = 0,
        CONSTRAINT_PRIORITY_PSI,
        CONSTRAINT_PRIORITY_TOI,
        CONSTRAINT_PRIORITY_TOI_HIGHER,
        CONSTRAINT_PRIORITY_TOI_FORCED,
        CONSTRAINT_PRIORITY_SIMULATION_CONTROL,
        CONSTRAINT_PRIORITY_MAX
    };

    char mPad00[0x18];                   // +0x00
    uint8_t m_priority;                  // +0x18
    char mPad19[0x0b];                   // +0x19
    hkConstraintInternal_s010f_1350* m_internal;    // +0x24
};
class hkEntity_s010f_1350
{
public:
    char mPad00[0x58];                                   // +0x00
    hkMotion_s010f_1350* m_motion;                                  // +0x58
    char mPad5c[0x14];                                   // +0x5c
    hkArray<hkConstraintInternal_s010f_1350> m_constraintsMaster;   // +0x70
    hkArray<hkConstraintInstance_s010f_1350*> m_constraintsSlave;   // +0x7c
    char mPad88[0x0c];                                   // +0x88
    uint16_t m_storageIndex;                             // +0x94
    char mPad96[3];                                      // +0x96
    bool m_fixed;                                        // +0x99
};
void FUN_010f0d60(hkEntity_s010f_1350* entity, int priority, void* input, float time, void* flags);
static __forceinline void hkLerpSweptTransform(const void* sweptTransform, float time, void* transform)
{
    hkSweptTransformUtil::lerp2(*(const hkSweptTransform*)sweptTransform, time, *(hkTransform_s01209f50*)transform);
}
struct ConstraintObject;
struct SimObjectRef
{
    ConstraintObject* mObject;  // +0   points at an hkConstraintInstance-like object
    int mIndex;                 // +4   index passed to the velocity test
    int mPad8;                  // +8
};
struct EntityKind
{
    int mPad0[6];    // +0x00
    uint8_t mKind;   // +0x18 (compared with 4)
};
struct ConstraintSub
{
    int mPad0[8];   // +0x00
    int mField20;   // +0x20
    int mPad24[5];  // +0x24
    int mField38;   // +0x38
};
struct ConstraintObject
{
    int mPad0[3];           // +0x00
    ConstraintSub* mSub;    // +0x0c
};
struct SolverState
{
    int mPad0[2];   // +0x00
    int mField8;    // +0x08
};
struct ConstraintContext
{
    SolverState* mSolver;   // +0x00
    int mId;                // +0x04
    int mPad08;             // +0x08
    int mFlags;             // +0x0c
    int mPad10;             // +0x10
    int mParam;             // +0x14
};
struct SolveResult
{
    void* mObject;   // +0
    int mField1;     // +4
    int mField2;     // +8
};
struct ConstraintArray
{
    SimObjectRef* mData;   // +0
    int mSize;             // +4
};
struct ResultArray
{
    void* mData;           // +0
    int mSize;             // +4
    int mCapacityAndFlags; // +8
};
extern "C" int hkPoweredChain_JacobiBuild(int a, int b, int c, int d, int e, void* out) throw(...);
int FUN_010f0e90(int a, SimObjectRef* ref, const void* buf, int d, int e);
struct FlagList
{
    char* mData;   // +0
    int mSize;     // +4  entries used
};
struct hkRotation_s01209f50
{
    float m_el[12];               // +0x00  three columns of four floats
    void set(const hkQuaternionOps& quat);   // 0x010824a0 hkRotation::set
};
struct MotionState
{
    char mPad00[0x10];              // +0x00
    hkRotation_s01209f50 mRotation;           // +0x10
    union
    {
        float mDerived[4];          // +0x40  position after the rotation update
        int mDerivedBits[4];
    };
    union
    {
        float mStepDerived[4];      // +0x50  backstepped copy of mPosition
        int mStepDerivedBits[4];
    };
    union
    {
        float mPosition[4];         // +0x60  world position
        int mPositionBits[4];
    };
    union
    {
        float mStepPosition[4];     // +0x70  backstepped copy of mQuatSource
        int mStepPositionBits[4];
    };
    union
    {
        float mQuatSource[4];       // +0x80  quaternion fed to hkRotation::set
        int mQuatSourceBits[4];
    };
    float mAxis[4];                 // +0x90  axis the position increment is projected on
};
struct TimeStep
{
    int mPad0[6];      // +0x00
    float mEndTime;    // +0x18
};
struct Entity;
struct Island
{
    char mPad00[0x1c];      // +0x00
    TimeStep* mTimeStep;    // +0x1c
    char mPad20[0x1c];      // +0x20
    Entity** mBodies;       // +0x3c
    int mBodyCount;         // +0x40
};
struct Entity
{
    char mPad00[0x58];      // +0x00
    MotionState* mMotion;   // +0x58
};
// ---- items of slice s010f1350 end

// ---- items of slice s010f25f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float hkReal;
static __forceinline void HK_TIMER_SPLIT_s010f_25f0(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    void* cur = TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (cur < end) {
        hkMonitorStreamRecord* r = (hkMonitorStreamRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        r->m_name = name;
        r->m_time = (uint32_t)__rdtsc();
        TlsSetValue(g_hkMonitorStreamCurrentTls, r + 1);
    }
}
class hkThreadMemory_s010f_25f0 { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void* onStackOverflow(int numBytes);         // +0x0c 0x0107dc10
    virtual void onStackUnderflow(void* p);               // +0x10 0x0107db90
    uint32_t pad04[7];        // +0x04 .. +0x1f
    char* m_stackCurrent;     // +0x20
    char* m_stackPrev;        // +0x24
    char* m_stackBase;        // +0x28
    char* m_stackEnd;         // +0x2c
    __forceinline void deallocateChunk(void* p, int numBytes, int memoryClass) { ((hkThreadMemory&)*this).deallocateChunk(p, numBytes, memoryClass); }  // 0x0107DB10

    static __forceinline hkThreadMemory_s010f_25f0& getInstance() { return *(hkThreadMemory_s010f_25f0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }
};
enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
template <typename T> __forceinline T* hkAllocateStack(int n)
{
    hkThreadMemory_s010f_25f0& tm = hkThreadMemory_s010f_25f0::getInstance();
    int size = (n * (int)sizeof(T) + 0x10) & ~0xf;
    char* cur = tm.m_stackCurrent;
    char* next = cur + size;
    if ((uint32_t)next > (uint32_t)tm.m_stackEnd)
        return (T*)tm.onStackOverflow(size);
    tm.m_stackCurrent = next;
    return (T*)cur;
}
template <typename T> __forceinline void hkDeallocateStack(T* p)
{
    hkThreadMemory_s010f_25f0& tm = hkThreadMemory_s010f_25f0::getInstance();
    tm.m_stackCurrent = (char*)p;
    if ((char*)p == tm.m_stackBase)
        tm.onStackUnderflow(p);
}
class hkClass;
template <typename T> class hkArray_s010f_add0;
template <typename T> class hkArray_s010f_25f0 { public:
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArray_s010f_25f0() : m_data(0), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
    hkArray_s010f_25f0(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | DONT_DEALLOCATE_FLAG) {}
    __forceinline ~hkArray_s010f_25f0() { releaseMemory(); }
    __forceinline void releaseMemory()
    {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
            hkThreadMemory_s010f_25f0::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), HK_MEMORY_CLASS_ARRAY);
    }
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    T& operator[](int i) { return m_data[i]; }
    void clear() { m_size = 0; }
    __forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
    __forceinline void removeAt(int index) { m_data[index] = m_data[--m_size]; }
    __forceinline void reserve(int n)
    {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_s0107::_reserveExactly(this, newSize, sizeof(T));
        }
    }
    __forceinline void insertAt(int index, const hkArray_s010f_25f0<T>& a)   // 0x010FBB80 (hkArray<T*> instance)
    { ((hkArray_s010f_add0<hkClass*>*)this)->insertAt(index, *(const hkArray_s010f_add0<hkClass*>*)&a); }
};
template <typename T, int N> class hkInplaceArray : public hkArray_s010f_25f0<T> { public:
    T m_storage[N];
    __forceinline hkInplaceArray() : hkArray_s010f_25f0<T>(m_storage, 0, N) {}
};
template <typename T> struct hkLocalArray : hkArray_s010f_25f0<T> {
    T* m_localMemory;
    __forceinline hkLocalArray(int capacity)
    {
        this->m_data = hkAllocateStack<T>(capacity);
        this->m_capacityAndFlags = capacity | hkArray_s010f_25f0<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = this->m_data;
    }
    __forceinline ~hkLocalArray() { hkDeallocateStack(m_localMemory); }
};
template <typename T> struct hkFixedArray_s010f_25f0 { T* m_data; T& operator[](int i) { return m_data[i]; } };
class hkBool_s010f_25f0 { public:
    char m_bool;
    operator bool() const { return m_bool != 0; }
};
struct hkStepInfo_s010f_25f0;
struct hkSolverInfo_s010f_25f0;
class hkVelocityAccumulator;
struct hkStepInfo_s010a_3ed0;
class hkBool_s010a_3ed0
{
public:
    hkBool_s010a_3ed0(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
private:
    char m_bool;
};
void hkConstraintSolverSetup_resetSolverBuffers(struct hkConstraintSolverResources& r, int flag);   // 0x010A49E0
struct hkConstraintInstance_s010f_25f0;
class hkSimulationIsland_s010f_25f0;
struct hkTransform_s010f_25f0;
struct hkSweptTransform;
struct hkCollidable_s010f_25f0;
class hkMotionState_s010f_25f0 { public:
    char m_transform[0x40];                          // +0x00 hkTransform
    char m_sweptTransform[0x50];                     // +0x40 hkSweptTransform
};
class hkMotion_s010f_25f0 { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual int getType();                           // +0x08
    int pad04[3];
    hkMotionState_s010f_25f0 m_motionState;                     // +0x10
};
enum { HK_MOTION_FIXED = 6 };
struct hkEntityStub { public:
    char pad00[0x1c];
    char m_collidable[0x30];                         // +0x1c hkLinkedCollidable
    char pad4c[0x58 - 0x4c];
    hkMotion_s010f_25f0* m_motion;                              // +0x58
    hkSimulationIsland_s010f_25f0* m_simulationIsland;          // +0x5c
    char pad60[0x94 - 0x60];
    uint16_t m_storageIndex;                         // +0x94
    char pad96[0x99 - 0x96];
    bool m_fixed;                                    // +0x99
    char pad9a[0xa0 - 0x9a];
    void* m_contactPointConfirmedListeners;          // +0xa0 (array data; non-null = has listeners)
    const hkCollidable_s010f_25f0* getCollidable() const { return (const hkCollidable_s010f_25f0*)m_collidable; }
};
class hkSimulationIsland_s010f_25f0 { public:
    char pad00[0x3c];
    hkArray_s010f_25f0<hkEntityStub*> m_entities;                   // +0x3c
};
struct hkProcessCollisionInput_s010f_25f0;
enum hkUpdateCollisionFilterOnWorldMode_s0108_69e0 { HK_UPDATE_FILTER_ON_WORLD_FULL_CHECK = 0 };
enum hkUpdateCollectionFilterMode_s0108_69e0 { HK_UPDATE_COLLECTION_FILTER_IGNORE_SHAPE_COLLECTIONS = 0, HK_UPDATE_COLLECTION_FILTER_PROCESS_SHAPE_COLLECTIONS = 1 };
struct hkContactPointRemovedEvent;
struct hkStepInfo_s010f43c0;
class hkRigidBody_s00ae_f610;
class hkWorld_s00ae_f610 { public:
    int calcMaxIslandSizeEstimate() const;   // 0x01082ca0
    void updateCollisionFilterOnWorld(hkUpdateCollisionFilterOnWorldMode_s0108_69e0 updateMode, hkUpdateCollectionFilterMode_s0108_69e0 updateShapeCollections);   // 0x010869E0
    char pad00[0x78];
    hkProcessCollisionInput_s010f_25f0* m_collisionInput;       // +0x78
    char pad7c[0xc0 - 0x7c];
    hkReal m_toiCollisionResponseRotateNormal;       // +0xc0
};
struct hkContactPoint_s010f_25f0;
class hkContactPointMaterial { public: void* m_userData; uint16_t m_friction; uint8_t m_restitution; uint8_t m_flags; };
struct hkToiEvent_s010f_25f0 {                                  // 0x40
    hkReal m_time;                                   // +0x00
    hkEntityStub* m_entities[2];                         // +0x04
    hkReal m_seperatingVelocity;                     // +0x0c
    hkContactPointMaterial m_material;               // +0x10
    void* m_contactMgr;                              // +0x18
    uint32_t pad1c;
    char m_contactPoint[0x20];                       // +0x20 hkContactPoint
};
struct hkToiResources {                              // 0x20
    int m_priority;                                  // +0x00 hkConstraintInstance::ConstraintPriority used for the expansion
    int m_maxNumActiveEntities;                      // +0x04
    int m_maxNumEntities;                            // +0x08
    int m_maxNumConstraints;                         // +0x0c
    int m_numToiSolverIterations;                    // +0x10
    int m_numForcedToiFinalSolverIterations;         // +0x14
    char* m_scratchpad;                              // +0x18
    int m_scratchpadSize;                            // +0x1c
};
struct hkConstraintSchemaInfo {                      // 12 bytes
    hkConstraintInstance_s010f_25f0* m_constraint;
    void* m_schema;
    hkReal m_allowedPenetrationDepth;
};
struct hkSchemaStream { void* m_begin; void* m_f04; void* m_current; void* m_f0c; };
struct hkConstraintSolverResources {
    hkStepInfo_s010f_25f0* m_stepInfo;                          // +0x00
    hkSolverInfo_s010f_25f0* m_solverInfo;                      // +0x04
    void* m_constraintQueryIn;                       // +0x08
    hkVelocityAccumulator* m_accumulators;           // +0x0c
    void* m_accumulatorsCurrent;                     // +0x10
    void* m_elemTemp;                                // +0x14
    void* m_elemTempCurrent;                         // +0x18
    void* m_solverResults;                           // +0x1c
    void* m_f20;                                     // +0x20
    hkSchemaStream m_schemas[2];                     // +0x24 (normal priority), +0x34 (TOI priority)
};
struct hkContactPointConfirmedEvent {                // 0x24
    const hkCollidable_s010f_25f0* m_collidableA;               // +0x00
    const hkCollidable_s010f_25f0* m_collidableB;               // +0x04
    hkEntityStub* m_callbackFiredFrom;                   // +0x08 (set by the fire functions)
    hkContactPoint_s010f_25f0* m_contactPoint;                  // +0x0c
    hkContactPointMaterial* m_contactPointMaterial;  // +0x10
    hkReal m_rotateNormal;                           // +0x14
    hkReal m_projectedVelocity;                      // +0x18
    int m_type;                                      // +0x1c (0 = TYPE_TOI)
    void* m_contactData;                             // +0x20
    hkContactPointConfirmedEvent(int type, const hkCollidable_s010f_25f0* a, const hkCollidable_s010f_25f0* b, void* data,
                                 hkContactPoint_s010f_25f0* cp, hkContactPointMaterial* cpm, hkReal rotateNormal, hkReal projectedVelocity)
        : m_collidableA(a), m_collidableB(b), m_contactPoint(cp), m_contactPointMaterial(cpm),
          m_rotateNormal(rotateNormal), m_projectedVelocity(projectedVelocity), m_type(type), m_contactData(data) {}
};
struct hkConstraintViolationInfo { hkConstraintInstance_s010f_25f0* m_constraint; void* m_contactPoint; void* m_contactPointProperties; };
enum hkToiResourceMgrResponse {
    HK_TOI_RESOURCE_MGR_RESPONSE_CONTINUE = 0,
    HK_TOI_RESOURCE_MGR_RESPONSE_DO_NOT_EXPAND_AND_CONTINUE = 1,
    HK_TOI_RESOURCE_MGR_RESPONSE_BACKSTEP = 2
};
struct hkToiResourceMgr {
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();                           // +0x0c beginToiAndSetupResources
    virtual hkToiResourceMgrResponse cannotSolve(hkArray_s010f_25f0<hkConstraintViolationInfo>& violatedConstraints);   // +0x10
    virtual hkToiResourceMgrResponse resourcesDepleted();                                                   // +0x14
};
enum {
    HK_ENTITY_STATE_NOT_ACTIVE = 0,
    HK_ENTITY_STATE_TRANSFORM_UPDATED = 1,
    HK_ENTITY_STATE_ACTIVE = 2,
    HK_ENTITY_STATE_FROZEN = 8
};
struct hkWorldCallbackUtil {
    static void fireContactPointRemoved(hkWorld_s00ae_f610* world, hkContactPointRemovedEvent& event);   // 0x0109F160
    static void firePostSimulationCallback(hkWorld_s00ae_f610* world, const hkStepInfo_s010f43c0& stepInfo);   // 0x0109F5A0
    static void fireContactPointConfirmed(hkWorld_s00ae_f610* world, hkContactPointConfirmedEvent& event);              // 0x0109F0D0
};
class hkEntity_s0109_e730; void hkEntityFireCollisionConfirmed(hkEntity_s0109_e730* entity, void* event);   // 0x0109E850
struct hkEntityCallbackUtil {
    static void fireContactPointRemovedInternal(hkRigidBody_s00ae_f610* entity, hkContactPointRemovedEvent& event);   // 0x0109E8E0
    static __forceinline void fireContactPointConfirmedInternal(hkEntityStub* entity, hkContactPointConfirmedEvent& event)    // 0x0109E850
    { ::hkEntityFireCollisionConfirmed((::hkEntity_s0109_e730*)entity, &event); }
};
struct hkConstraintSolverSetup {
    static void internalAddAccumulators(hkConstraintSolverResources& r, hkEntityStub** entities, int n);        // 0x010A4D10
    static hkBool_s010a_3ed0 internalIsMemoryOkForNewAccumulators(hkConstraintSolverResources& r, hkEntityStub** entities, int n);   // 0x010A4DE0
    static void internalAddJacobianElements(hkConstraintSolverResources& r, hkConstraintInstance_s010f_25f0** constraints, int n,
                                            hkArray_s010f_25f0<hkConstraintSchemaInfo>& schemas);                     // 0x010A4E40
    static hkBool_s010f_25f0 internalIsMemoryOkForNewJacobianElements(hkConstraintSolverResources& r, hkConstraintInstance_s010f_25f0** c, int n);   // 0x010A4FB0
    static void oneStepIntegrate(const hkStepInfo_s010a_3ed0& info, hkEntityStub** entities, int n, hkVelocityAccumulator* acc);   // 0x010A4CA0
    static __forceinline void resetSolverBuffers(hkConstraintSolverResources& r, int flag) { hkConstraintSolverSetup_resetSolverBuffers(r, flag); }   // 0x010A49E0
};
void hkSolver_solveJacobianSchemas(hkSolverInfo_s010f_25f0* info, void* schemas, hkVelocityAccumulator* accumulators,
                                   void* elemTemp, void* results);                                         // 0x010B48B0
void hkLs_doSimpleCollisionResponse(hkWorld_s00ae_f610* world, const hkToiEvent_s010f_25f0& event, hkReal rotateNormal,
                                    hkArray_s010f_25f0<hkEntityStub*>& toBeActivated);                                    // 0x010F03D0
void hkLs_toiCheckValidityOfConstraints(hkConstraintSolverResources& r, hkProcessCollisionInput_s010f_25f0& input,
                                        hkArray_s010f_25f0<hkConstraintSchemaInfo>& schemas, int& firstNonActiveSchema,
                                        int priority, hkFixedArray_s010f_25f0<unsigned char>& flags,
                                        const hkArray_s010f_25f0<hkEntityStub*>& activeEntities, hkArray_s010f_25f0<hkEntityStub*>& toBeActivated);   // 0x010F0F90
void hkLs_toiActivateEntitiesAndCheckConstraints(hkProcessCollisionInput_s010f_25f0& input, int priority, hkReal time,
                                                 const hkArray_s010f_25f0<hkEntityStub*>& toBeActivated, hkFixedArray_s010f_25f0<unsigned char>& flags,
                                                 hkArray_s010f_25f0<hkEntityStub*>& newEntities, hkArray_s010f_25f0<hkConstraintInstance_s010f_25f0*>& newConstraints);   // 0x010F1350
void hkLs_backstepAndFreezeEntireIsland(hkReal time, hkSimulationIsland_s010f_25f0* island, hkFixedArray_s010f_25f0<unsigned char>& flags,
                                        hkArray_s010f_25f0<hkEntityStub*>& entitiesOut);                                  // 0x010F17F0
struct Island;
struct FlagList;
__declspec(noinline) void hkLs_restoreTransformOnBodiesWithUpdatedTransform(Island* island, FlagList* flags);   // 0x010F18D0
extern "C" void hkLs_sortSchemasOfFixedEntitiesFirst(hkArray_s010f_25f0<hkConstraintSchemaInfo>& schemas, int& firstNonActiveSchema, int numNew);   // 0x010F0610
void hkLs_sortSchemasOfFrozenEntitiesFirst(hkArray_s010f_25f0<hkConstraintSchemaInfo>& schemas, int& firstNonActiveSchema,
                                           hkFixedArray_s010f_25f0<unsigned char>& flags);                            // 0x010F06D0
extern "C" void hkLs_copyVelocitiesToAccumulators(hkConstraintSolverResources& r, hkArray_s010f_25f0<hkEntityStub*>& entities);      // 0x010F0790
hkBool_s010f_25f0 hkLs_areConstraintsSatisfied(hkConstraintSolverResources& r, hkArray_s010f_25f0<hkConstraintSchemaInfo>& schemas,
                                    hkProcessCollisionInput_s010f_25f0* input, hkArray_s010f_25f0<hkConstraintViolationInfo>* violatedOut);   // 0x010F1690
extern "C" void hkWorldAgentUtil_invalidateTimOfEntity(hkEntityStub* entity, hkProcessCollisionInput_s010f_25f0* input) throw(...);                        // 0x010A3890
static __forceinline void hkLs_invalidateTims(hkArray_s010f_25f0<hkEntityStub*>& entities, hkWorld_s00ae_f610* world)
{
    for (int i = 0; i < entities.getSize(); i++)
        hkWorldAgentUtil_invalidateTimOfEntity(entities[i], world->m_collisionInput);
}

struct hkLsEntity_010f0610
{
	char m_pad[0x9a];
	bool m_fixed;                          // +0x9a

	bool isFixed() const { return m_fixed; }
};
struct hkLsConstraintInstance_010f0610
{
	void* m_owner;
	hkLsEntity_010f0610* m_entities[2];    // +0x04
};
struct hkLsConstraint_010f0610
{
	char m_pad[0x24];
	hkLsConstraintInstance_010f0610* m_instance;    // +0x24
};
template <class T> static inline void hkLsSwap(T& a, T& b)
{
	T tmp = a;
	a = b;
	b = tmp;
}

// @ 0x010f0610
extern "C" void hkLs_sortSchemasOfFixedEntitiesFirst(hkArray_s010f_25f0<hkConstraintSchemaInfo>& schemas, int& numFixed, int startIndex)
{
	for (int i = schemas.m_size - startIndex; i < schemas.m_size; i++)
	{
		const hkLsConstraint_010f0610* constraint = *(hkLsConstraint_010f0610**)&schemas.m_data[i];
		hkLsEntity_010f0610* const* entities = constraint->m_instance->m_entities;
		if (entities[0]->isFixed() || entities[1]->isFixed())
		{
			const int firstMovable = numFixed++;
			hkLsSwap(schemas.m_data[firstMovable], schemas.m_data[i]);
		}
	}
}
// ---- items of slice s010f25f0 end

// ---- items of slice s010f3460 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
template <typename T> class hkArray_s010f_3460 { public: T* m_data; int32_t m_size; int32_t m_capacityAndFlags; };
__declspec(align(16)) class hkVector4 { public: float x, y, z, w; };
class hkStepInfo_s010f_3460 { public:
    float m_startTime;      // +0x0
    float m_endTime;        // +0x4
    float m_deltaTime;      // +0x8
    float m_invDeltaTime;   // +0xc
    hkStepInfo_s010f_3460() {}
    hkStepInfo_s010f_3460(float startTime, float endTime);                          // 0x01099430 (out of line)
};
struct hkSolverInfo_s010f_3460 {                    // 0x140 bytes
    float m_one;                         // +0x00
    float m_tau;                         // +0x04
    float m_damping;                     // +0x08
    float m_frictionTau;                 // +0x0c
    hkVector4 m_globalAccelerationPerSubStep;   // +0x10
    hkVector4 m_globalAccelerationPerStep;      // +0x20
    char pad30[0x54 - 0x30];
    float m_tauDivDamp;                  // +0x54
    float m_dampDivFrictionTau;          // +0x58
    float m_frictionTauDivDamp;          // +0x5c
    char pad60[0x124 - 0x60];
    float m_deltaTime;                   // +0x124
    float m_invDeltaTime;                // +0x128
    int m_numSteps;                      // +0x12c
    float m_invNumSteps;                 // +0x130
    char pad134[0x140 - 0x134];
    hkSolverInfo_s010f_3460& operator=(const hkSolverInfo_s010f_3460& other);                  // 0x010F0260 (out of line)
    void setTauAndDamping(float tau, float damping);                     // 0x01082890
};
struct hkConstraintSolverResources_s010f_3460 { char m_data[0x30]; };               // layout owned by hkConstraintSolverSetup
class hkContactPoint_s010f_3460 { public: hkVector4 m_position; hkVector4 m_separatingNormal; };      // 0x20
struct hkProcessCdPoint { hkContactPoint_s010f_3460 m_contact; uint16_t m_contactPointId; char pad[14]; };                   // 0x30
struct hkProcessCollisionOutput {                    // hkProcessCollisionData + m_potentialContacts, 0x3050
    hkProcessCdPoint* m_firstFreeContactPoint;       // +0x0000
    hkContactPoint_s010f_3460 m_toiContactPoint;                // +0x0010
    hkProcessCdPoint m_contactPoints[256];           // +0x0030
    float m_toiSeperatingVelocity;                   // +0x3030
    float m_toi;                                     // +0x3034
    hkContactPointMaterial m_toiMaterial;            // +0x3038
    void* m_potentialContacts;                       // +0x3040
    hkProcessCollisionOutput() {}
};
struct hkCollisionQualityInfo_s010f_3460 {                      // 0x3c
    char pad00[0x10];
    bool m_useContinuousPhysics;                     // +0x10
    char pad11[0x3c - 0x11];
};
class hkCollisionDispatcher_s010f_3460 { public:
    char pad[0x1a14];
    hkCollisionQualityInfo_s010f_3460 m_collisionQualityInfo[8];   // +0x1a14
};
struct hkProcessCollisionInput_s010f_3460 {
    hkCollisionDispatcher_s010f_3460* m_dispatcher;             // +0x00
    void* m_filter;                                  // +0x04
    float m_tolerance;                               // +0x08
    bool m_createPredictiveAgents;                   // +0x0c
    hkStepInfo_s010f_3460 m_stepInfo;                           // +0x10
    void* m_config;                                  // +0x20
    void* m_dynamicsInfo;                            // +0x24
    hkCollisionQualityInfo_s010f_3460* m_collisionQualityInfo;  // +0x28
};
class hkEntity_s010f_3460;
class hkSimulationIsland_s010f_3460;
class hkWorld_s010f_3460;
class hkContactMgr;
class hkLinkedCollidable_s010f_3460;
struct hkCollisionEntry { struct hkAgentNnEntry_s010f_3460* m_agentEntry; hkLinkedCollidable_s010f_3460* m_partner; };
class hkLinkedCollidable_s010f_3460 { public:                          // hkCollidable (0x24) + entries
    char pad00[0x10];
    int m_ownerOffset;                               // +0x10
    char pad14[0x24 - 0x14];
    hkArray_s010f_3460<hkCollisionEntry> m_collisionEntries;    // +0x24
    hkEntity_s010f_3460* getOwner() { return (hkEntity_s010f_3460*)((char*)this + m_ownerOffset); }
};
struct hkAgentNnEntry_s010f_3460 {
    uint8_t m_streamCommand, m_agentType, m_numContactPoints, m_size;   // +0x00
    uint32_t m_userData;                             // +0x04
    int8_t m_collisionQualityIndex;                  // +0x08
    char pad09[3];
    uint16_t m_agentIndexOnCollidable[2];            // +0x0c
    hkContactMgr* m_contactMgr;                      // +0x10
    hkLinkedCollidable_s010f_3460* m_collidable[2];             // +0x14
};
class hkContactMgr { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void processContact(hkLinkedCollidable_s010f_3460& a, hkLinkedCollidable_s010f_3460& b, hkProcessCollisionInput_s010f_3460& input,
                                hkProcessCollisionOutput& output);     // +0x14
};
class hkMotionState;
class hkMotion_s010f_3460 { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void step(const hkStepInfo_s010f_3460& stepInfo);                      // +0x0c (hkRigidMotion::step, 0x01088570)
};
class hkEntity_s010f_3460 { public:
    char pad00[0x08];
    hkWorld_s010f_3460* m_world;                                // +0x08
    char pad0c[0x1c - 0x0c];
    hkLinkedCollidable_s010f_3460 m_collidable;                 // +0x1c
    char pad4c[0x58 - 0x4c];
    hkMotion_s010f_3460* m_motion;                              // +0x58
    hkSimulationIsland_s010f_3460* m_simulationIsland;          // +0x5c
    char pad60[0x94 - 0x60];
    uint16_t m_storageIndex;                         // +0x94
    char pad96[0x99 - 0x96];
    bool m_fixed;                                    // +0x99
    char pad9a[0x9c - 0x9a];
    hkArray_s010f_3460<void*> m_collisionListeners;             // +0x9c
};
class hkSimulationIsland_s010f_3460 { public:
    char pad00[0x3c];
    hkArray_s010f_3460<hkEntity_s010f_3460*> m_entities;                   // +0x3c (hkInplaceArray<hkEntity*,1>)
};
struct hkToiEvent_s010f_3460 {                                  // 0x40
    float m_time;                                    // +0x00
    hkEntity_s010f_3460* m_entities[2];                         // +0x04
    float m_seperatingVelocity;                      // +0x0c
    hkContactPointMaterial m_material;               // +0x10
    hkContactMgr* m_contactMgr;                      // +0x18
    hkContactPoint_s010f_3460 m_contactPoint;                   // +0x20 (16-aligned: 4 bytes of padding at +0x1c)
};
struct hkToiResources_s010f_3460 {                              // 0x20
    int m_f00, m_f04, m_f08, m_f0c, m_f10, m_f14;
    char* m_solverBuffer;                            // +0x18
    int m_solverBufferSize;                          // +0x1c
    hkToiResources_s010f_3460() : m_f00(2), m_f04(1000), m_f08(1000), m_f0c(1000), m_f10(4), m_f14(4), m_solverBuffer(0), m_solverBufferSize(0) {}
};
struct hkToiResourceMgr_s010f_3460 {
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    // returns 1 when the TOI is rejected
    virtual int beginToiAndSetupResources(hkToiEvent_s010f_3460& event, hkArray_s010f_3460<hkToiEvent_s010f_3460>& toiEvents, hkToiResources_s010f_3460& resources);   // +0x0c
    virtual void vslot4();
    virtual void vslot5();
    virtual void cleanupResources(hkToiEvent_s010f_3460& event, hkArray_s010f_3460<hkToiEvent_s010f_3460>& toiEvents, hkToiResources_s010f_3460& resources);           // +0x18
};
typedef hkArray_s010f_3460<hkEntity_s010f_3460*> hkEntityArray;
class hkWorld_s010f_3460 { public:
    char pad0[0xc];
    float m_currentTime;                             // +0x0c
    char pad10[0x08];
    float m_timeOfNextPsi;                           // +0x18
    char pad1c[0x38 - 0x1c];
    hkArray_s010f_3460<hkSimulationIsland_s010f_3460*> m_activeSimulationIslands;    // +0x38
    char pad44[0x78 - 0x44];
    hkProcessCollisionInput_s010f_3460* m_collisionInput;       // +0x78
    char pad7c[0x88 - 0x7c];
    int m_pendingOperationsCount;                    // +0x88
    int m_lockCount;                                 // +0x8c
    char pad90[4];
    bool m_blockExecutingPendingOperations;          // +0x94
    char pad95[0x138 - 0x95];
    hkArray_s010f_3460<void*> m_worldPostCollideListeners;      // +0x138
    char pad144[0x150 - 0x144];
    hkArray_s010f_3460<void*> m_islandPostCollideListeners;     // +0x150
    char pad15c[0x170 - 0x15c];
    hkStepInfo_s010f_3460 m_dynamicsStepInfoStepInfo;           // +0x170 (hkWorldDynamicsStepInfo::m_stepInfo)
    hkSolverInfo_s010f_3460 m_dynamicsStepInfoSolverInfo;       // +0x180

    void queueOperation(const void* op);             // 0x010829D0
    void executePendingOperations();                 // 0x01082BF0
    void lockCriticalOperations() { ++m_lockCount; }
    void unlockAndAttemptToExecutePendingOperations()
    {
        if (--m_lockCount == 0 && m_pendingOperationsCount != 0 && !m_blockExecutingPendingOperations)
            executePendingOperations();
    }
};
struct hkToiResourceMgr_s010f_3460;
void hkLs_localizedSolveToi(const hkToiResources_s010f_3460& toiResources, hkConstraintSolverResources_s010f_3460& solverResources,
                            hkToiEvent_s010f_3460& event, hkToiResourceMgr_s010f_3460& mgr, hkWorld_s010f_3460* world,
                            hkEntityArray& entitiesOut, hkFixedArray<unsigned char>& flags);   // 0x010F25F0
// ---- items of slice s010f3460 end

// ---- items of slice s010f7100 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short ushort;
typedef unsigned int   uint;
typedef unsigned short undefined2;
typedef unsigned int   undefined4;
extern void FUN_010f7100(int param_1, int param_2, ushort *param_3, ushort param_4,
                         uint param_5, uint param_6, int *param_7, int *param_8);
extern void FUN_010f7480(int param_1, int param_2, short *param_3, ushort param_4,
                         uint param_5, uint param_6, int *param_7, int *param_8);
/* ------------------------------------------------------------------ */
/* ------------------------------------------------------------------ */

/* ------------------------------------------------------------------ */
// ---- items of slice s010f7100 end

// ---- items of slice s010fadd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint32_t hkUint32;
class hkThreadMemory_s010f_add0
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc) 0x0107dc10
	virtual void onStackUnderflow(void* p);      // 4 (+0x10) 0x0107db90

	__forceinline void deallocateChunk(void* p, int nbytes, int cl) { ((hkThreadMemory&)*this).deallocateChunk(p, nbytes, cl); }   // 0x0107db10

	static __forceinline hkThreadMemory_s010f_add0& getInstance() { return *(hkThreadMemory_s010f_add0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	__forceinline void* allocateStack(int nbytes)
	{
		int size = (nbytes + 0x10) & ~0xf;
		char* current = m_stackCurrent;
		char* next = current + size;
		if (next <= m_stackEnd)
		{
			m_stackCurrent = next;
			return current;
		}
		return onStackOverflow(size);  // 0x0107dc10 (hkThreadMemory::onStackOverflow)
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if ((char*)p == m_stackBase)
			onStackUnderflow(p);  // 0x0107db90 (hkThreadMemory::onStackUnderflow)
	}

	hkUint32 m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};
template <typename T>
class hkArray_s010f_add0
{ public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray_s010f_add0() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	hkArray_s010f_add0(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | (int)0x80000000) {}
	__forceinline ~hkArray_s010f_add0()
	{
		if (m_capacityAndFlags >= 0)
			hkThreadMemory_s010f_add0::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
	// Inserts every element of src before index (0x010fbb80 for hkArray<hkClass*>).
	void insertAt(int index, const hkArray_s010f_add0<T>& src);
};
class hkClass;
template <> void hkArray_s010f_add0<hkClass*>::insertAt(int index, const hkArray_s010f_add0<hkClass*>& src);
// ---- items of slice s010fadd0 end

// ---- items of slice s010fd4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const char g_hkTimerEndTag1[];               // 0x0149cc34
typedef int   hkInt32;
typedef unsigned short hkContactPointId;
class hkBool_s010f_d4c0 {
public:
    char m_bool;
    hkBool_s010f_d4c0() {}
    hkBool_s010f_d4c0(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
};
class __declspec(align(16)) hkVector4_s010f_d4c0 {
public:
    hkReal x, y, z, w;
};
class hkRotation_s010f_d4c0 {
public:
    hkVector4_s010f_d4c0 c0, c1, c2;
};
class hkTransform_s010f_d4c0 {
public:
    hkRotation_s010f_d4c0 m_rotation;
    hkVector4_s010f_d4c0  m_translation;
};
class hkShape_s010f_d4c0 {
public:
    virtual void v00(); virtual void v04(); virtual int getType() const; virtual void v0c();
    unsigned int m_pad[2];      // +0x4, +0x8
    float        m_radius;      // +0xc
};
class hkBoxShape_s010f_d4c0 : public hkShape_s010f_d4c0 {
public:
    hkVector4_s010f_d4c0 m_halfExtents;   // +0x10
};
class hkCdBody_s010f_d4c0 {
public:
    const hkShape_s010f_d4c0*     m_shape;     // +0x0
    unsigned int       m_shapeKey;  // +0x4
    const hkTransform_s010f_d4c0* m_motion;    // +0x8
    const hkCdBody_s010f_d4c0*    m_parent;    // +0xc
};
struct hkCollisionInput_s010f_d4c0 { private:
public:
    void*   m_dispatcher;             // +0x0
    void*   m_filter;                 // +0x4
    float   m_tolerance;              // +0x8
    hkBool_s010f_d4c0  m_createPredictiveAgents; // +0xc
};
struct hkProcessCdPoint_s010f_d4c0 {
    hkVector4_s010f_d4c0        m_position;         // +0x00
    hkVector4_s010f_d4c0        m_separatingNormal; // +0x10
    hkContactPointId m_contactPointId;   // +0x20
    unsigned short   m_pad22;            // +0x22
    unsigned int     m_pad24[3];         // +0x24
};
struct hkPendingContact {
    void*                m_entry;     // +0x0
    hkProcessCdPoint_s010f_d4c0**   m_contact;   // +0x4
    void*                m_agentData; // +0x8
};
struct hkProcessCollisionOutput_s010f_d4c0 {
    hkProcessCdPoint_s010f_d4c0* m_firstFreeContactPoint;   // +0x0
    unsigned int      m_pad[0xc0f];
    hkPendingContact* m_potentialContacts;       // +0x3040
};
struct hkCollisionInput_s010f_d4c0;
class hkContactMgr_s010f_d4c0 {
public:
    virtual void v00();
    virtual void v04();
    virtual hkContactPointId addContactPoint(const hkCdBody_s010f_d4c0& a, const hkCdBody_s010f_d4c0& b,
                                             const hkCollisionInput_s010f_d4c0& input, hkProcessCdPoint_s010f_d4c0& cp);  // +0x08
    virtual hkInt32 reserveContactPoints(hkInt32 n);                                               // +0x0c
    virtual void removeContactPoint(hkContactPointId id);                                          // +0x10
};
struct hkProcessCollisionInput_s010f_d4c0 { private:
public:
    void*       m_dispatcher;             // +0x0
    void*       m_filter;                 // +0x4
    float       m_tolerance;              // +0x8
    hkBool_s010f_d4c0      m_createPredictiveAgents; // +0xc
    float       m_stepInfo[4];            // +0x10
    void*       m_config;                 // +0x20
    void*       m_dynamicsInfo;           // +0x24
    const void* m_collisionQualityInfo;   // +0x28
};
struct hkAgent3ProcessInput {
    const hkCdBody_s010f_d4c0*                m_bodyA;      // +0x0
    const hkCdBody_s010f_d4c0*                m_bodyB;      // +0x4
    const hkProcessCollisionInput_s010f_d4c0* m_input;      // +0x8
    hkContactMgr_s010f_d4c0*                  m_contactMgr; // +0xc
    hkTransform_s010f_d4c0                    m_aTb;        // +0x10
    float                          m_distAtT1;   // +0x50
};
struct hkAgent3Input {
    const hkCdBody_s010f_d4c0*         m_bodyA;  // +0x0
    const hkCdBody_s010f_d4c0*         m_bodyB;  // +0x4
    const hkCollisionInput_s010f_d4c0* m_input;  // +0x8
    hkTransform_s010f_d4c0             m_aTb;    // +0xc
};
struct hkAgentEntry_s010f_d4c0 {
    unsigned char m_streamCommand;     // +0x0
    unsigned char m_agentType;         // +0x1
    unsigned char m_numContactPoints;  // +0x2
    unsigned char m_size;              // +0x3
    unsigned int  m_userData;          // +0x4
};
class hkCapsuleShape {
public:
    virtual void v00(); virtual void v04(); virtual int getType() const; virtual void v0c();
    unsigned int m_pad[2];      // +0x4, +0x8
    float        m_radius;      // +0xc
    hkVector4_s010f_d4c0    m_vertex[2];   // +0x10, +0x20
};
class hkTriangleShape {
public:
    virtual void v00(); virtual void v04(); virtual int getType() const; virtual void v0c();
    unsigned int m_pad[2];      // +0x4, +0x8
    float        m_radius;      // +0xc
    hkVector4_s010f_d4c0    m_vertex[3];   // +0x10, +0x20, +0x30
};
class hkBoxBoxManifold_s010ec0a0 {
public:
    struct hkFeatureContactPoint {
        unsigned char    m_featureIdA;     // +0x0
        unsigned char    m_featureIdB;     // +0x1
        hkContactPointId m_contactPointId; // +0x2
    };
    hkFeatureContactPoint m_contactPoints[8];   // +0x00
    unsigned char  m_faceVertexFeatureCount;    // +0x20
    unsigned char  m_numPoints;                 // +0x21
    hkBool_s010f_d4c0         m_isComplete;                // +0x22
    hkBool_s010f_d4c0         m_manifoldNormalInitialized; // +0x23
    unsigned int   m_pad24[3];                  // +0x24
    hkVector4_s010f_d4c0      m_manifoldNormalA;           // +0x30
    hkVector4_s010f_d4c0      m_manifoldNormalB;           // +0x40

    __forceinline void removePoint(int index) { ((ns_010ec0a0::hkBoxBoxManifold_s010ec0a0*)this)->removePoint(index); }   // 0x010ec4a0
    hkBoxBoxManifold_s010ec0a0* init();                   // 0x010ec500
};
class hkBoxBoxManifold_s0110_b3a0;
class hkBoxBoxCollisionDetection_s0110_b3a0 { public: void calcManifold(hkBoxBoxManifold_s0110_b3a0& manifold) const; };   // 0x0110b3a0
template <class V>
static __forceinline void hkVectorCopy4(V& self, const V& a) { self.x = a.x; self.y = a.y; self.z = a.z; self.w = a.w; }
template <class V>
static __forceinline void hkSetAddScalar4(V& self, float r, const V& a) { self.x = r + a.x; self.y = r + a.y; self.z = r + a.z; self.w = r + a.w; }
template <class V>
static __forceinline void hkSetAdd4(V& self, const V& a, const V& b) { self.x = a.x + b.x; self.y = a.y + b.y; self.z = a.z + b.z; self.w = a.w + b.w; }
class hkBoxBoxCollisionDetection {
public:
    const hkCdBody_s010f_d4c0*           m_bodyA;    // +0x00
    const hkCdBody_s010f_d4c0*           m_bodyB;    // +0x04
    const hkCollisionInput_s010f_d4c0*   m_env;      // +0x08
    hkContactMgr_s010f_d4c0*             m_contactMgr; // +0x0c
    hkProcessCollisionOutput_s010f_d4c0* m_result;   // +0x10
    const hkTransform_s010f_d4c0*        m_wTa;      // +0x14
    const hkTransform_s010f_d4c0*        m_wTb;      // +0x18
    unsigned int              m_pad1c;    // +0x1c
    hkRotation_s010f_d4c0                m_aRb;      // +0x20
    hkVector4_s010f_d4c0                 m_aTb;      // +0x50
    hkVector4_s010f_d4c0                 m_radiusA;  // +0x60
    hkVector4_s010f_d4c0                 m_radiusB;  // +0x70
    hkVector4_s010f_d4c0                 m_tolerance4;         // +0x80
    hkVector4_s010f_d4c0                 m_boundaryToleranceA; // +0x90
    hkVector4_s010f_d4c0                 m_boundaryToleranceB; // +0xa0
    hkReal                    m_tolerance;          // +0xb0
    hkReal                    m_boundaryTolerance;  // +0xb4
    unsigned int              m_padb8[2];
    hkVector4_s010f_d4c0                 m_dinA;     // +0xc0
    hkVector4_s010f_d4c0                 m_dinB;     // +0xd0
    hkVector4_s010f_d4c0                 m_work[5];  // +0xe0, never touched by the agent

    __forceinline hkBoxBoxCollisionDetection(const hkCdBody_s010f_d4c0& bodyA, const hkCdBody_s010f_d4c0& bodyB,
                                             const hkCollisionInput_s010f_d4c0* input, hkContactMgr_s010f_d4c0* mgr,
                                             hkProcessCollisionOutput_s010f_d4c0* result, const hkTransform_s010f_d4c0& wTa,
                                             const hkTransform_s010f_d4c0& wTb, const hkTransform_s010f_d4c0& aTb,
                                             const hkVector4_s010f_d4c0& radiusA, const hkVector4_s010f_d4c0& radiusB, float tolerance)
        : m_bodyA(&bodyA), m_bodyB(&bodyB), m_env(input), m_contactMgr(mgr), m_result(result), m_wTa(&wTa), m_wTb(&wTb)
    {
        hkVectorCopy4(m_aRb.c0, aTb.m_rotation.c0);
        hkVectorCopy4(m_aRb.c1, aTb.m_rotation.c1);
        hkVectorCopy4(m_aRb.c2, aTb.m_rotation.c2);
        hkVectorCopy4(m_aTb, aTb.m_translation);
        m_radiusA = radiusA;
        m_radiusB = radiusB;
        m_tolerance = tolerance;
        m_tolerance4.x = tolerance; m_tolerance4.y = tolerance; m_tolerance4.z = tolerance; m_tolerance4.w = tolerance;
        hkSetAdd4(m_boundaryToleranceA, m_tolerance4, m_radiusA);
        hkSetAdd4(m_boundaryToleranceB, m_tolerance4, m_radiusB);
        m_boundaryTolerance = 0.01f;
    }
    __forceinline void calcManifold(hkBoxBoxManifold_s010ec0a0& manifold) const { ((const hkBoxBoxCollisionDetection_s0110_b3a0*)this)->calcManifold((hkBoxBoxManifold_s0110_b3a0&)manifold); }   // 0x0110b3a0
};
class hkBoxBoxManifold_s010ec0a0;
struct Agent3Funcs {
    void* (*m_createFunc)();
    void  (*m_destroyFunc)();
    void  (*m_cleanupFunc)();
    void  (*m_removePointFunc)();
    void  (*m_commitPotentialFunc)();
    void  (*m_createZombieFunc)();
    void  (*m_updateFilterFunc)();
    void  (*m_invalidateTimFunc)();
    void  (*m_warpTimeFunc)();
    void  (*m_sepNormalFunc)();
    void* (*m_processFunc)();
    hkBool_s010f_d4c0 m_isPredictive;
    hkBool_s010f_d4c0 m_ignoreSymmetricVersion;
};
class hkCollisionDispatcher_s010cca60 {
public:
    typedef ::Agent3Funcs Agent3Funcs;
    hkInt32 registerAgent3(Agent3Funcs& funcs, int typeA, int typeB);   // 0x010cd4c0
};
extern "C" void     __cdecl hkCollideCapsuleUtilManifoldCapsVsTriangle(const hkVector4_s010f_d4c0* capSegment, float capRadius,
                                                                      const hkVector4_s010f_d4c0* triangle, float triRadius,
                                                                      const hkVector4_s010f_d4c0* scaleAndNormal,
                                                                      float extraRadius, int singleCheck,
                                                                      void* out);                          // 0x01107270
extern "C" void     __cdecl hkCapsuleTriangleAgent3_destroy(hkAgentEntry_s010f_d4c0* entry, void* agentData,
                                                            hkContactMgr_s010f_d4c0* mgr);                                // 0x010fd0e0
namespace mig_s010fc700 {
struct hkAgent3Input;
struct hkAgentEntry_s010fce10;
class hkVector4_s010fc700;
struct hkCapsuleTriangleAgent3_s010fc700
{
    static void  removePoint(hkAgentEntry_s010fce10* entry, void* agentData, unsigned short pointId);        // 0x010fd010
    static void  commitPotential(hkAgentEntry_s010fce10* entry, void* agentData, unsigned short pointId);    // 0x010fd040
    static void* create(const hkAgent3Input& input, hkAgentEntry_s010fce10* entry, void* agentData);         // 0x010fd060
    static void  sepNormal(const hkAgent3Input& input, void* agentData, hkVector4_s010fc700& normal);        // 0x010fd0f0
};
}
extern "C" void*    __cdecl hkCapsuleTriangleAgent3_cleanup(hkAgentEntry_s010f_d4c0* entry, void* agentData);            // 0x010fd0a0
extern "C" void*    __cdecl hkBoxBoxAgent3_create(const hkAgent3Input& input, hkAgentEntry_s010f_d4c0* entry,
                                                  void* agentData);                                        // 0x010fdb50
extern "C" void*    __cdecl hkBoxBoxAgent3_destroy(hkAgentEntry_s010f_d4c0* entry, void* agentData, hkContactMgr_s010f_d4c0* mgr);   // 0x010fdb70
extern "C" void     __cdecl hkBoxBoxAgent3_removePoint(hkAgentEntry_s010f_d4c0* entry, void* agentData,
                                                       hkContactPointId id);                                   // 0x010fdae0
extern "C" void     __cdecl hkBoxBoxAgent3_commitPotential(hkAgentEntry_s010f_d4c0* entry, void* agentData,
                                                           hkContactPointId id);                               // 0x010fdb20
extern "C" void*    __cdecl hkBoxBoxAgent3_process(const hkAgent3ProcessInput& input, hkAgentEntry_s010f_d4c0* entry,
                                                   void* agentData, hkVector4_s010f_d4c0* separatingNormal,
                                                   hkProcessCollisionOutput_s010f_d4c0& result);                          // 0x010fdbe0
extern "C" void*    __cdecl hkPredGskCylinderAgent3_create(const hkAgent3Input& input, hkAgentEntry_s010f_d4c0* entry,
                                                           void* agentData);                               // 0x010fdf30
// Defined in Havok/_at_01110000.cpp (0x01113e90, 0x01113fd0).
class hkBody;
struct hkContactFeaturePair_s0111_13e90
{
    uint16_t m_featureA; uint16_t m_featureB; uint16_t m_indexA; uint16_t m_indexB;
    uint8_t m_typeA; uint8_t m_typeB; uint8_t m_idA; uint8_t m_idB;
    void buildFromBodyPair(hkBody* bodyA, hkBody* bodyB, const hkTransform_s00b6_5b10* xform);
    void buildFromTriangle(hkBody* body, const void* triangle, const hkTransform_s00b6_5b10* xform);
};

namespace mig_s010ff6d0 {
struct hkAgent3Input;
struct hkAgentEntry_s010ff6d0;
void* hkGsk_cacheInit(const hkAgent3Input& input, hkAgentEntry_s010ff6d0* entry, void* cache);   // 0x010ff820
}
#define HK_TIMER_CMD(name) do { \
    void* end_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_) { \
        unsigned int* c_ = (unsigned int*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_[0] = (unsigned int)(name); \
        c_[1] = (unsigned int)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 3); } } while (0)
// ---- items of slice s010fd4c0 end

// ---- items of slice s010fdf80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char g_hkTimerEndTag0[];               // 0x0143cd94
typedef unsigned char  hkUchar;
typedef unsigned short hkUint16_s010f_df80;
typedef unsigned int   hkUint32_s010f_df80;
typedef signed char    hkInt8;
class hkRotation_s010a6b50 { public: float col0[4]; float col1[4]; float col2[4]; };
class __declspec(align(16)) hkVector4_s00b6_5b10
{
public:
    float x, y, z, w;
    void setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v);   // 0x010814a0 (out of line)
};
class hkTransform_s010f_df80 { public: float col0[4]; float col1[4]; float col2[4]; float trans[4]; };   // 0x40 bytes
class hkMemory_s010f_df80
{
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    virtual void* allocateChunk(int nbytes, int cls);
};
enum { HK_MEMORY_CLASS_SHAPE = 0x24 };
class hkReferencedObject_s010f_df80
{
public:
    virtual ~hkReferencedObject_s010f_df80();                 // slot 0: deleting dtor
    hkUint16_s010f_df80 m_memSizeAndFlags;                    // +0x4
    short    m_referenceCount;                     // +0x6

    // HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SHAPE)
    void* operator new(size_t nbytes)
    {
        hkReferencedObject_s010f_df80* b = static_cast<hkReferencedObject_s010f_df80*>(((hkMemory_s010f_df80*)hkMemory::s_instance)->allocateChunk((int)nbytes, HK_MEMORY_CLASS_SHAPE));
        b->m_memSizeAndFlags = (hkUint16_s010f_df80)nbytes;
        return b;
    }
    void removeReference()
    {
        if (m_memSizeAndFlags != 0)
        {
            --m_referenceCount;
            if (m_referenceCount == 0)
                delete this;
        }
    }
};
class hkShape_s010f_df80 : public hkReferencedObject_s010f_df80 { public:
    // vtable slot 10 (+0x28): hkConvexShape::getSupportingVertices
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
    virtual void getSupportingVertices(const hkUint16_s010f_df80* ids, int numIds, hkVector4_s00b6_5b10* out) const;
    hkUint32_s010f_df80 m_userData;    // +0x8
    float    m_radius;      // +0xc (hkConvexShape::m_radius)
};
class hkCylinderShape : public hkShape_s010f_df80 { public:
    float     m_cylRadius;          // +0x10
    hkVector4_s00b6_5b10 m_vertexA;            // +0x20
    hkVector4_s00b6_5b10 m_vertexB;            // +0x30
    hkVector4_s00b6_5b10 m_perpendicular1;     // +0x40
    hkVector4_s00b6_5b10 m_perpendicular2;     // +0x50
};
class hkCapsuleShape_s010f_df80 : public hkShape_s010f_df80 { public:
    hkVector4_s00b6_5b10 m_vertexA;            // +0x10
    hkVector4_s00b6_5b10 m_vertexB;            // +0x20
    // Havok is built without C++ exceptions: no cleanup of the new-expression is emitted
    hkCapsuleShape_s010f_df80(const hkVector4_s00b6_5b10& vertexA, const hkVector4_s00b6_5b10& vertexB, float radius) throw();   // 0x010c2730
};
class hkCdBody_s010f_df80
{ public:
    const hkShape_s010f_df80*      m_shape;     // +0x0
    hkUint32_s010f_df80            m_shapeKey;  // +0x4
    const hkTransform_s010f_df80*  m_motion;    // +0x8
    const hkCdBody_s010f_df80*     m_parent;    // +0xc

    hkCdBody_s010f_df80() {}
    // hkCdBody(const hkCdBody* parent): child body sharing the parent's motion
    hkCdBody_s010f_df80(const hkCdBody_s010f_df80* parent) { m_parent = parent; m_motion = parent->m_motion; }
    void setShape(const hkShape_s010f_df80* shape, hkUint32_s010f_df80 key) { m_shapeKey = key; m_shape = shape; }
};
struct hkCollidableRoot : public hkCdBody_s010f_df80 { hkUint32_s010f_df80 m_pad[4]; float m_allowedPenetrationDepth; };
struct hkCollisionQualityInfo_s010f_df80
{
    float m_keepContact;         // +0x0
    float m_create4dContact;     // +0x4
    float m_createContact;       // +0x8
    float m_manifoldTimDistance; // +0xc
    char  m_useContinuousPhysics;// +0x10
    char  m_pad[3];
    float m_minSeparation;       // +0x14
    float m_minExtraSeparation;  // +0x18
    float m_minSafeDeltaTime;    // +0x1c
    float m_minAbsoluteSafeDeltaTime; // +0x20
    float m_toiSeparation;       // +0x24
    float m_toiExtraSeparation;  // +0x28
};
struct hkProcessCollisionInput_s010f_df80
{
    void*  m_dispatcher;         // +0x0
    void*  m_filter;             // +0x4
    float  m_tolerance;          // +0x8
    char   m_createPredictiveAgents;
    char   m_pad[3];
    float  m_stepInfo[4];        // +0x10
    void*  m_config;             // +0x20
    void*  m_dynamicsInfo;       // +0x24
    const hkCollisionQualityInfo_s010f_df80* m_collisionQualityInfo;   // +0x28
};
struct hkProcessCdPoint_s010f_df80;
struct hkAgentEntry_s010f_df80 { hkUchar m_streamCommand, m_agentType, m_numContactPoints, m_size; hkUint32_s010f_df80 m_userData; };
enum
{
    CYLINDER_A        = 1,
    CYLINDER_B        = 2,
    CAPSULE_MODE_A    = 4,   // CAPSULE_MODE_A << i for body i
    CAPSULE_MODE_B    = 8
};
class hkContactMgr_s010f_df80
{ public:
    virtual void v0();
    virtual void v1();
    virtual hkUint16_s010f_df80 addContactPoint(const hkCdBody_s010f_df80* a, const hkCdBody_s010f_df80* b, const hkProcessCollisionInput_s010f_df80* in, hkProcessCdPoint_s010f_df80* cp);   // +0x8
    virtual int      reserveContactPoints(int n);   // +0xc (returns 0 on success)
};
struct hkAgent3ProcessInput_s010f_df80
{
    const hkCdBody_s010f_df80* m_bodyA;                // +0x0
    const hkCdBody_s010f_df80* m_bodyB;                // +0x4
    const hkProcessCollisionInput_s010f_df80* m_input; // +0x8
    hkContactMgr_s010f_df80*   m_contactMgr;           // +0xc
    hkTransform_s010f_df80     m_aTb;                  // +0x10
    float           m_distAtT1;             // +0x50
};
struct hkAgent3Input;
struct hkProcessCdPoint_s010f_df80 { hkUint32_s010f_df80 m_data[12]; };   // 0x30 bytes; short id at +0x20
struct ContactRef { hkProcessCdPoint_s010f_df80* m_contact; hkAgentEntry_s010f_df80* m_entry; void* m_agentData; };
struct PotentialInfo
{
    ContactRef*        m_firstFreePotentialContact;     // +0x0
    hkProcessCdPoint_s010f_df80** m_firstFreeRepresentativeContact;// +0x4
};
struct hkProcessCollisionOutput_s010f_df80
{
    hkProcessCdPoint_s010f_df80* m_firstFreeContactPoint;  // +0x0
    hkUint32_s010f_df80 m_pad[0xc0f];
    PotentialInfo*    m_potentialContacts;      // +0x3040
};
struct hkGskCache
{
    hkUint32_s010f_df80 m_vertexPairs[2];  // hkUint16 m_vertices[4]: A's ids first (m_dimA of them), then B's
    hkInt8   m_dimA;          // +0x8
    hkInt8   m_dimB;          // +0x9
    hkUchar  m_maxDimA;       // +0xa
    hkUchar  m_gskFlags;      // +0xb
    // (stored as dwords so the stack copy below does not draw a /GS cookie, which the original lacks)
    hkUint16_s010f_df80* vertices() { return (hkUint16_s010f_df80*)m_vertexPairs; }
};
struct hkGskInfo
{
    const hkTransform_s010f_df80* m_aTb;
    const hkTransform_s010f_df80* m_transformA;
    const hkShape_s010f_df80*     m_shapeA;
    const hkShape_s010f_df80*     m_shapeB;
    float              m_tolerance;
};
#define HK_TIMER_CMD_s010f_df80(name) do { \
    void* end_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_) { \
        hkUint32_s010f_df80* c_ = (hkUint32_s010f_df80*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_[0] = (hkUint32_s010f_df80)(name); \
        c_[1] = (hkUint32_s010f_df80)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 3); } } while (0)
namespace hkPredGskAgent3
{
    void __cdecl sepNormal(const hkAgent3Input& input, void* agentData, hkVector4_s00b6_5b10& sepNormalOut);           // 0x010ff8c0
}
extern void     __cdecl hkGskManifold_update(hkUchar* manifold, hkVector4_s00b6_5b10* verts, int numRemoved,
                                             hkProcessCollisionOutput_s010f_df80* out, hkContactMgr_s010f_df80* mgr);                         // 0x0110fe20
extern unsigned __cdecl hkGskManifold_numRemoved(hkUchar* manifold, void* cache);                                       // 0x01111330
extern int      __cdecl hkGsk_addPoint(hkUchar* manifold, const hkCdBody_s010f_df80* a, const hkCdBody_s010f_df80* b,
                                       const hkProcessCollisionInput_s010f_df80* in, void* cache, hkProcessCdPoint_s010f_df80* cp,
                                       hkProcessCdPoint_s010f_df80* start, hkContactMgr_s010f_df80* mgr, int flag);                           // 0x01111d90
extern void     __cdecl hkGsk_toi(const hkAgent3ProcessInput_s010f_df80* input, float minRadius, float t0, float t1,
                                  void* agentData, hkVector4_s00b6_5b10* sepNormal, hkProcessCollisionOutput_s010f_df80* out);                // 0x01112950
#define HK_XFORM_ONE(P) { \
        const float x = (P).x, y = (P).y, z = (P).z; \
        (P).x = (m10 * y + (m20 * z + m00 * x)) + tx; \
        (P).y = (m01 * x + (m11 * y + m21 * z)) + ty; \
        (P).z = (m02 * x + (m12 * y + m22 * z)) + tz; \
        (P).w = 0.0f; }
static __forceinline void transformPoints(const hkTransform_s010f_df80* t, hkVector4_s00b6_5b10* v, int n)
{
    const float m00 = t->col0[0], m01 = t->col0[1], m02 = t->col0[2];
    const float m10 = t->col1[0], m11 = t->col1[1], m12 = t->col1[2];
    const float m20 = t->col2[0], m21 = t->col2[1], m22 = t->col2[2];
    const float tx = t->trans[0], ty = t->trans[1], tz = t->trans[2];
    int i = 0;
    if (n >= 4)
    {
        int blocks = ((n - 4) >> 2) + 1;
        i = blocks * 4;
        hkVector4_s00b6_5b10* p = v;
        do {
            HK_XFORM_ONE(p[0]) HK_XFORM_ONE(p[1]) HK_XFORM_ONE(p[2]) HK_XFORM_ONE(p[3])
            p += 4;
        } while (--blocks);
    }
    for (; i < n; ++i)
        HK_XFORM_ONE(v[i])
}
static __forceinline void getPoints(const hkAgent3ProcessInput_s010f_df80* in, hkUchar* manifold, hkVector4_s00b6_5b10* verts, const hkVector4_s00b6_5b10* sepNormal)
{
    const hkCdBody_s010f_df80* bodyA = in->m_bodyA;
    const hkCdBody_s010f_df80* bodyB = in->m_bodyB;
    const hkShape_s010f_df80* shapeA = bodyA->m_shape;
    const hkShape_s010f_df80* shapeB = bodyB->m_shape;
    float info[8];
    info[0] = sepNormal->x; info[1] = sepNormal->y; info[2] = sepNormal->z; info[3] = sepNormal->w;
    info[4] = shapeA->m_radius;
    info[5] = shapeB->m_radius;
    info[6] = in->m_input->m_tolerance;
    float s = (info[5] + info[4]) + info[6];
    info[7] = s * s;
    (void)info;
    const int numPoints = manifold[2];
    if (numPoints)
    {
        const hkUint16_s010f_df80* idsA = (const hkUint16_s010f_df80*)(manifold + 4 + numPoints * 8);
        const int numA = manifold[0];
        shapeA->getSupportingVertices(idsA, numA, verts);
        transformPoints(bodyA->m_motion, verts, numA);
        const int numB = manifold[1];
        shapeB->getSupportingVertices(idsA + numA, numB, verts + numA);
        transformPoints(bodyB->m_motion, verts + numA, numB);
    }
}
static __forceinline void replaceCylindersByCapsules(const hkCdBody_s010f_df80** bodyPtr[2], const int capsuleMode[2],
                                                     const hkCdBody_s010f_df80* savedBodies[2], hkCdBody_s010f_df80 tmpBodies[2])
{
    for (int i = 0; i < 2; i++)
    {
        if (capsuleMode[i])
        {
            const hkCylinderShape* cyl = static_cast<const hkCylinderShape*>((*bodyPtr[i])->m_shape);
            const float convexRadius = cyl->m_radius;
            hkCapsuleShape_s010f_df80* capsule = new hkCapsuleShape_s010f_df80(cyl->m_vertexA, cyl->m_vertexB,
                                                         ((hkCylinderShape_s00a0_ab60*)cyl)->getCylinderRadius() + convexRadius + 0.002f);
            hkCdBody_s010f_df80* body = new (&tmpBodies[i]) hkCdBody_s010f_df80(*bodyPtr[i]);
            body->setShape(capsule, body->m_parent->m_shapeKey);
            savedBodies[i] = *bodyPtr[i];
            *bodyPtr[i] = body;
        }
        else
            savedBodies[i] = 0;
    }
}
static __forceinline hkUint16_s010f_df80 cylinderToCapsuleVertexId(hkUint16_s010f_df80 id)
{
    return (hkUint16_s010f_df80)((1 - (((hkUchar)id >> 7) & 1)) << 4);
}
// ---- items of slice s010fdf80 end

// ---- items of slice s010ff9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short hkUint16_s010f_f9e0;
typedef unsigned int   hkUint32_s010f_f9e0;
class __declspec(align(16)) hkVector4_s010f_f9e0 { public: float x, y, z, w; };
class hkTransform_s010f_f9e0 { public: float col0[4]; float col1[4]; float col2[4]; float trans[4]; };   // 0x40 bytes
class hkShape_s010f_f9e0
{ public:
    // vtable slot 10 (+0x28): hkConvexShape::getSupportingVertices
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
    virtual void getSupportingVertices(const hkUint16_s010f_f9e0* ids, int numIds, hkVector4_s010f_f9e0* out) const;
    float m_pad[2]; float m_radius;     // radius at +0xc (vptr, +4, +8, +0xc)
};
class hkCdBody_s010f_f9e0
{ public:
    const hkShape_s010f_f9e0*        m_shape;       // +0x0
    hkUint32_s010f_f9e0              m_shapeKey;    // +0x4
    const hkTransform_s010f_f9e0*    m_motion;      // +0x8
    const hkCdBody_s010f_f9e0*       m_parent;      // +0xc
    hkUint32_s010f_f9e0              m_pad[4];
    float                 m_allowedPenetrationDepth;   // +0x20 (on the root body)
};
struct hkCollisionQualityInfo_s010f_f9e0
{
    float m_keepContact;         // +0x0
    float m_create4dContact;     // +0x4
    float m_createContact;       // +0x8
    float m_manifoldTimDistance; // +0xc
    char  m_useContinuousPhysics;// +0x10
    char  m_pad[3];
    float m_minSeparation;       // +0x14
    float m_minExtraSeparation;  // +0x18
    float m_minSafeDeltaTime;    // +0x1c
    float m_minAbsoluteSafeDeltaTime; // +0x20
    float m_toiSeparation;       // +0x24
    float m_toiExtraSeparation;  // +0x28
};
struct hkProcessCollisionInput_s010f_f9e0
{
    void*  m_dispatcher;         // +0x0
    void*  m_filter;             // +0x4
    float  m_tolerance;          // +0x8
    char   m_createPredictiveAgents;
    char   m_pad[3];
    float  m_stepInfo[4];        // +0x10
    void*  m_config;             // +0x20
    void*  m_dynamicsInfo;       // +0x24
    const hkCollisionQualityInfo_s010f_f9e0* m_collisionQualityInfo;   // +0x28
};
struct hkProcessCdPoint_s010f_f9e0;
struct hkAgentEntry_s010f_f9e0 { hkUchar m_streamCommand, m_agentType, m_numContactPoints, m_size; hkUint32_s010f_f9e0 m_userData; };
class hkContactMgr_s010f_f9e0
{ public:
    virtual void v0();
    virtual void v1();
    virtual hkUint16_s010f_f9e0 addContactPoint(const hkCdBody_s010f_f9e0* a, const hkCdBody_s010f_f9e0* b, const hkProcessCollisionInput_s010f_f9e0* in, hkProcessCdPoint_s010f_f9e0* cp);   // +0x8
    virtual int      reserveContactPoints(int n);   // +0xc (returns 0 on success)
};
struct hkAgent3ProcessInput_s010f_f9e0
{
    const hkCdBody_s010f_f9e0* m_bodyA;                // +0x0
    const hkCdBody_s010f_f9e0* m_bodyB;                // +0x4
    const hkProcessCollisionInput_s010f_f9e0* m_input; // +0x8
    hkContactMgr_s010f_f9e0*   m_contactMgr;           // +0xc
    hkTransform_s010f_f9e0     m_aTb;                  // +0x10
    float           m_distAtT1;             // +0x50
};
struct hkProcessCdPoint_s010f_f9e0 { hkUint32_s010f_f9e0 m_data[12]; };   // 0x30 bytes; short id at +0x20
struct ContactRef_s010f_f9e0 { hkProcessCdPoint_s010f_f9e0* m_contact; hkAgentEntry_s010f_f9e0* m_entry; void* m_agentData; };
struct PotentialInfo_s010f_f9e0
{
    ContactRef_s010f_f9e0*        m_firstFreePotentialContact;     // +0x0
    hkProcessCdPoint_s010f_f9e0** m_firstFreeRepresentativeContact;// +0x4
};
struct hkProcessCollisionOutput_s010f_f9e0
{
    hkProcessCdPoint_s010f_f9e0* m_firstFreeContactPoint;  // +0x0
    hkUint32_s010f_f9e0 m_pad[0xc0f];
    PotentialInfo_s010f_f9e0*    m_potentialContacts;      // +0x3040
};
struct hkGskInfo_s010f_f9e0
{
    const hkTransform_s010f_f9e0* m_aTb;
    const hkTransform_s010f_f9e0* m_transformA;
    const hkShape_s010f_f9e0*     m_shapeA;
    const hkShape_s010f_f9e0*     m_shapeB;
    float              m_tolerance;
};
#define HK_TIMER_CMD_s010f_f9e0(name) do { \
    void* end_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_) { \
        hkUint32_s010f_f9e0* c_ = (hkUint32_s010f_f9e0*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_[0] = (hkUint32_s010f_f9e0)(name); \
        c_[1] = (hkUint32_s010f_f9e0)__rdtsc(); \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 3); } } while (0)
extern void     __cdecl hkGskManifold_update(hkUchar* manifold, hkVector4_s010f_f9e0* verts, int numRemoved,
                                             hkProcessCollisionOutput_s010f_f9e0* out, hkContactMgr_s010f_f9e0* mgr);                         // 0x0110fe20
extern int      __cdecl hkGsk_addPoint(hkUchar* manifold, const hkCdBody_s010f_f9e0* a, const hkCdBody_s010f_f9e0* b,
                                       const hkProcessCollisionInput_s010f_f9e0* in, void* agentData, hkProcessCdPoint_s010f_f9e0* cp,
                                       hkProcessCdPoint_s010f_f9e0* start, hkContactMgr_s010f_f9e0* mgr, int flag);                           // 0x01111d90
extern void     __cdecl hkGsk_toi(const hkAgent3ProcessInput_s010f_f9e0* input, float minRadius, float t0, float t1,
                                  void* agentData, hkVector4_s010f_f9e0* sepNormal, hkProcessCollisionOutput_s010f_f9e0* out);                // 0x01112950
static __forceinline void transformPoints_s010f_f9e0(const hkTransform_s010f_f9e0* t, hkVector4_s010f_f9e0* v, int n)
{
    const float m00 = t->col0[0], m01 = t->col0[1], m02 = t->col0[2];
    const float m10 = t->col1[0], m11 = t->col1[1], m12 = t->col1[2];
    const float m20 = t->col2[0], m21 = t->col2[1], m22 = t->col2[2];
    const float tx = t->trans[0], ty = t->trans[1], tz = t->trans[2];
    int i = 0;
    if (n >= 4)
    {
        int blocks = ((n - 4) >> 2) + 1;
        i = blocks * 4;
        hkVector4_s010f_f9e0* p = v;
        do {
            HK_XFORM_ONE(p[0]) HK_XFORM_ONE(p[1]) HK_XFORM_ONE(p[2]) HK_XFORM_ONE(p[3])
            p += 4;
        } while (--blocks);
    }
    for (; i < n; ++i)
        HK_XFORM_ONE(v[i])
}
static __forceinline void getPoints_s010f_f9e0(const hkAgent3ProcessInput_s010f_f9e0* in, hkUchar* manifold, hkVector4_s010f_f9e0* verts, const hkVector4_s010f_f9e0* sepNormal)
{
    const hkCdBody_s010f_f9e0* bodyA = in->m_bodyA;
    const hkCdBody_s010f_f9e0* bodyB = in->m_bodyB;
    const hkShape_s010f_f9e0* shapeA = bodyA->m_shape;
    const hkShape_s010f_f9e0* shapeB = bodyB->m_shape;
    float info[8];
    info[0] = sepNormal->x; info[1] = sepNormal->y; info[2] = sepNormal->z; info[3] = sepNormal->w;
    info[4] = shapeA->m_radius;
    info[5] = shapeB->m_radius;
    info[6] = in->m_input->m_tolerance;
    float s = (info[5] + info[4]) + info[6];
    info[7] = s * s;
    (void)info;
    const int numPoints = manifold[2];
    if (numPoints)
    {
        const hkUint16_s010f_f9e0* idsA = (const hkUint16_s010f_f9e0*)(manifold + 4 + numPoints * 8);
        const int numA = manifold[0];
        shapeA->getSupportingVertices(idsA, numA, verts);
        transformPoints_s010f_f9e0(bodyA->m_motion, verts, numA);
        const int numB = manifold[1];
        shapeB->getSupportingVertices(idsA + numA, numB, verts + numA);
        transformPoints_s010f_f9e0(bodyB->m_motion, verts + numA, numB);
    }
}
// ---- items of slice s010ff9e0 end

// hkMoppCode::~hkMoppCode is in _at_010f0000_cleanup.cpp (VC7.1 companion).

// @ 0x010f01d0
void __fastcall hkConvexPieceStreamDataDestructor(hkConvexPieceStreamData* self)
{
    if ((self->mCount2 & 0x80000000) == 0) {
        hkThreadMemory* memory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        memory->deallocateChunk(self->mpStream2, (self->mCount2 & 0x3fffffff) * 4, 0x14);
    }
    if ((self->mCount1 & 0x80000000) == 0) {
        hkThreadMemory* memory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        memory->deallocateChunk(self->mpStream1, (self->mCount1 & 0x3fffffff) * 4, 0x14);
    }
    if ((self->mCount0 & 0x80000000) == 0) {
        hkThreadMemory* memory = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        memory->deallocateChunk(self->mpStream0, (self->mCount0 & 0x3fffffff) * 4, 0x14);
    }
    self->mpVtable = (void*)kRefCountBaseVtbl;
}

// @ 0x010f0260
hkSolverInfo_s010e_f580& hkSolverInfo_s010e_f580::operator=(const hkSolverInfo_s010e_f580& other)
{
    m00 = other.m00; m04 = other.m04; m08 = other.m08; m0c = other.m0c; m10 = other.m10;
    m14 = other.m14; m18 = other.m18; m1c = other.m1c; m20 = other.m20; m24 = other.m24;
    m28 = other.m28; m2c = other.m2c; m30 = other.m30; m34 = other.m34; m38 = other.m38;
    m3c = other.m3c; m40 = other.m40; m44 = other.m44; m48 = other.m48; m4c = other.m4c;
    m50 = other.m50; m54 = other.m54; m58 = other.m58; m5c = other.m5c; m60 = other.m60;
    m64 = other.m64;
    m84 = other.m84;
    ma4 = other.ma4;
    mc4 = other.mc4;
    me4 = other.me4;
    m104 = other.m104;
    m124 = other.m124; m128 = other.m128; m12c = other.m12c; m130 = other.m130;
    return *this;
}

// @ 0x010f03d0
void hkLs_doSimpleCollisionResponse(hkWorld_s010e_f580* world, const hkToiEvent& event, float time, hkArrayEntity& bodies)
{
    (void)world;
    hkEntity_s010e_f580* bodyA = event.mpBodyA;
    hkEntity_s010e_f580* bodyB = event.mpBodyB;
    void* motionA = bodyA->mpField58;
    void* motionB = bodyB->mpField58;

    hkSolveParams params;
    params.mNormal = event.mContactPoint.mSeparatingNormal;
    params.mExternalSeperatingVelocity = event.mSeparatingVelocity;
    params.mTime = time;
    params.mFriction = event.mFriction * (1.0f / 256.0f);
    params.mRestitution = event.mRestitution * (1.0f / 128.0f);
    params.mMaxImpulse = 0.1f;

    hkSolveOutput output;
    hkSolveSingleContact(&event.mContactPoint, event.mTime, &params, motionA, motionB, event.mpContactMgr, &output);

    if (output.mField4 < 0.0f && output.mField8 < 0.0f)
    {
        if (!bodyA->mField9a)
            hkArrayAppend(bodies, bodyA);
        if (!bodyB->mField9a)
            hkArrayAppend(bodies, bodyB);
    }
    else if (output.mField4 < 0.0f && output.mField8 >= 0.0f)
    {
        if (!bodyA->mField9a)
            hkArrayAppend(bodies, bodyA);
        else
            hkArrayAppend(bodies, bodyB);
    }
    else if (output.mField4 >= 0.0f && output.mField8 < 0.0f)
    {
        if (!bodyB->mField9a)
            hkArrayAppend(bodies, bodyB);
        else
            hkArrayAppend(bodies, bodyA);
    }
    else
    {
        if (!bodyA->mField9a && (bodyB->mField9a || !(output.mField4 > output.mField8)))
            hkArrayAppend(bodies, bodyA);
        else
            hkArrayAppend(bodies, bodyB);
    }
}

// hkArray::pushBack of a four-byte element
template <class T>
static __forceinline void hkPushBack4(hkArray<T>& array, T const& element)
{
    if (array.m_size == (array.m_capacityAndFlags & hkArray<T>::CAPACITY_MASK))
        hkArrayUtil_s0107::_reserveMore(&array, sizeof(T));
    array.m_data[array.m_size] = element;
    array.m_size++;
}

// brings an entity nobody has touched yet to the time of impact
static __forceinline void hkInterpolateEntityToToi(hkEntity_s010f_1350* entity, float time, hkFixedArray<unsigned char>& flags)
{
    unsigned char& state = flags.m_data[entity->m_storageIndex];
    if (state == 0)
    {
        state = 1;
        hkMotionState& ms = entity->m_motion->m_motionState;
        hkLerpSweptTransform(&ms.m_sweptTransform, time, &ms.m_transform);
    }
}

// queues one constraint of a reactivated entity, and the entity on its other side
static __forceinline void hkCheckConstraint(hkConstraintInternal_s010f_1350* ci, hkEntity_s010f_1350* entity, int priority, float time,
                                            hkFixedArray<unsigned char>& flags, hkArray<hkEntity_s010f_1350*>& newEntities,
                                            hkArray<hkConstraintInstance_s010f_1350*>& newConstraints)
{
    if (priority > ci->m_constraint->m_priority)
        return;
    hkEntity_s010f_1350* const other = (hkEntity_s010f_1350*)((unsigned int)ci->m_entities[0] ^ (unsigned int)ci->m_entities[1] ^ (unsigned int)entity);
    if (other->m_fixed)
    {
        hkPushBack4(newConstraints, ci->m_constraint);
        return;
    }
    if (flags.m_data[other->m_storageIndex] == 8)
        return;
    hkPushBack4(newConstraints, ci->m_constraint);
    if (flags.m_data[other->m_storageIndex] >= 2)
        return;
    hkPushBack4(newEntities, other);
    hkInterpolateEntityToToi(other, time, flags);
    flags.m_data[other->m_storageIndex] = 2;
}

// @ 0x010f1350
void hkLs_toiActivateEntitiesAndCheckConstraints(void* input, int priority, float time, hkArray<hkEntity_s010f_1350*>* toBeActivated, hkFixedArray<unsigned char>* flagsPtr, hkArray<hkEntity_s010f_1350*>* newEntities, hkArray<hkConstraintInstance_s010f_1350*>* newConstraints)
{
    hkFixedArray<unsigned char>& flags = *flagsPtr;
    for (int i = 0; i < toBeActivated->m_size; i++)
    {
        hkEntity_s010f_1350* entity = toBeActivated->m_data[i];
        hkInterpolateEntityToToi(entity, time, flags);
        flags.m_data[entity->m_storageIndex] = 8;
        FUN_010f0d60(entity, priority, input, time, flagsPtr);

        // master constraints: the internal records are stored inline
        for (int m = 0; m < entity->m_constraintsMaster.m_size; m++)
        {
            hkConstraintInternal_s010f_1350* ci = &entity->m_constraintsMaster.m_data[m];
            hkCheckConstraint(ci, entity, priority, time, flags, *newEntities, *newConstraints);
        }

        // slave constraints: the records are reached through the instance's internal pointer
        for (int s = 0; s < entity->m_constraintsSlave.m_size; s++)
        {
            hkConstraintInternal_s010f_1350* ci = entity->m_constraintsSlave.m_data[s]->m_internal;
            hkCheckConstraint(ci, entity, priority, time, flags, *newEntities, *newConstraints);
        }
    }
}

struct hkBool_010f1690
{
    char m_bool;
    __forceinline hkBool_010f1690(bool b) : m_bool(b) {}
    __forceinline hkBool_010f1690& operator=(bool b) { m_bool = b; return *this; }
};
static __forceinline SolveResult& hkExpandOne_010f1690(ResultArray& array)
{
    if (array.mSize == (array.mCapacityAndFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(&array, 0xc);
    SolveResult* const data = (SolveResult*)array.mData;
    return data[array.mSize++];
}

// @ 0x010f1690
hkBool_010f1690 hkLs_areConstraintsSatisfied(ConstraintContext* ctx, ConstraintArray* constraints, int param4, ResultArray* results)
{
    hkBool_010f1690 ok(true);
    for (int i = 0; i < constraints->mSize; i++)
    {
        {
            SimObjectRef* ref = &constraints->mData[i];
            EntityKind* obj = (EntityKind*)ref->mObject;
            if (obj->mKind == 4) {
                char buf[0x400];
                int u = hkPoweredChain_JacobiBuild(ctx->mId, ref->mIndex, ctx->mFlags, ctx->mParam, 0x100, buf);
                int found = FUN_010f0e90(ctx->mSolver->mField8, ref, buf, u, param4);
                if (found >= 0) {
                    if (results == 0) {
                        return false;
                    }
                    ok = false;
                    SolveResult* r = &hkExpandOne_010f1690(*results);
                    r->mObject = ref->mObject;
                    if (((hkVirtualSlots*)ref->mObject->mSub)->slot3() == 0xb) {
                        ConstraintSub* sub2 = ref->mObject->mSub;
                        r->mField1 = sub2->mField20 + found * 0x20;
                        r->mField2 = sub2->mField38 + found * 0x14;
                    } else {
                        r->mField1 = 0;
                        r->mField2 = 0;
                    }
                }
            }
        }
    }
    return ok;
}

// the motion state inside a motion, from its transform on (the motion object starts 0x10 bytes earlier)
struct __declspec(align(16)) hkVector4_010f17f0
{
    float x, y, z, w;
};
struct hkMotionState_010f17f0
{
    hkRotation_s01209f50 m_rotation;        // +0x00
    hkVector4_010f17f0 m_translation;     // +0x30
    hkVector4_010f17f0 m_centerOfMass0;   // +0x40
    hkVector4_010f17f0 m_centerOfMass1;   // +0x50
    hkVector4_010f17f0 m_rotation0;       // +0x60
    hkVector4_010f17f0 m_rotation1;       // +0x70
    hkVector4_010f17f0 m_centerOfMassLocal;   // +0x80
};
static __forceinline hkMotionState_010f17f0& hkGetMotionState_010f17f0(MotionState* motion)
{
    return *(hkMotionState_010f17f0*)((char*)motion + 0x10);
}
static __forceinline void hkCopy4_010f17f0(hkVector4_010f17f0& out, const hkVector4_010f17f0& in)
{
    out.x = in.x;
    out.y = in.y;
    out.z = in.z;
    out.w = in.w;
}
static __forceinline void hkPushBack_010f17f0(ResultArray* array, Entity* const& entity)
{
    if (array->mSize == (array->mCapacityAndFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(array, 4);
    ((Entity**)array->mData)[array->mSize] = entity;
    array->mSize++;
}

// @ 0x010f17f0
void hkLs_backstepAndFreezeEntireIsland(int dtBits, Island* island, FlagList* flagList, ResultArray* out)
{
    for (int i = 0; i < island->mBodyCount; ++i)
    {
        Entity* const body = island->mBodies[i];
        hkMotionState_010f17f0& state = hkGetMotionState_010f17f0(body->mMotion);
        hkSweptTransformUtil::backStepMotionState(*(const float*)&dtBits, (hkMotionState&)state);
        if (flagList->mData[i] != 8)
        {
            hkPushBack_010f17f0(out, body);
            flagList->mData[i] = 8;
        }
        hkCopy4_010f17f0(state.m_centerOfMass0, state.m_centerOfMass1);
        hkCopy4_010f17f0(state.m_rotation0, state.m_rotation1);
        *(int*)&state.m_centerOfMass0.w = dtBits;
        state.m_centerOfMass1.w = DAT_01485720 / (island->mTimeStep->mEndTime - *(const float*)&dtBits);
    }
}

// the motion state inside a motion, from its transform on (the motion object starts 0x10 bytes earlier)
struct __declspec(align(16)) hkVector4_010f18d0
{
    float x, y, z, w;
};
struct hkMotionState_010f18d0
{
    hkRotation_s01209f50 m_rotation;        // +0x00
    hkVector4_010f18d0 m_translation;     // +0x30
    hkVector4_010f18d0 m_centerOfMass0;   // +0x40
    hkVector4_010f18d0 m_centerOfMass1;   // +0x50
    hkVector4_010f18d0 m_rotation0;       // +0x60
    hkVector4_010f18d0 m_rotation1;       // +0x70
    hkVector4_010f18d0 m_centerOfMassLocal;   // +0x80
};
static __forceinline hkMotionState_010f18d0& hkGetMotionState_010f18d0(MotionState* motion)
{
    return *(hkMotionState_010f18d0*)((char*)motion + 0x10);
}
static __forceinline void hkSetRotatedDir_010f18d0(hkVector4_010f18d0& out, const float* m, const hkVector4_010f18d0& v)
{
    const float x = v.x;
    const float y = v.y;
    const float z = v.z;
    out.x = x * m[0] + y * m[4] + z * m[8];
    out.y = x * m[1] + y * m[5] + z * m[9];
    out.z = x * m[2] + y * m[6] + z * m[10];
}
static __forceinline void hkSetSub3_010f18d0(hkVector4_010f18d0& out, const hkVector4_010f18d0& a, const hkVector4_010f18d0& b)
{
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w;
}

// @ 0x010f18d0
void hkLs_restoreTransformOnBodiesWithUpdatedTransform(Island* island, FlagList* flagList)
{
    for (int i = 0; i < island->mBodyCount; ++i)
    {
        if (flagList->mData[i] == 1 || flagList->mData[i] == 2)
        {
            hkMotionState_010f18d0& state = hkGetMotionState_010f18d0(island->mBodies[i]->mMotion);
            state.m_rotation.set((const hkQuaternionOps&)state.m_rotation1);
            __declspec(align(16)) hkVector4_010f18d0 offset;
            hkSetRotatedDir_010f18d0(offset, (const float*)&state.m_rotation, state.m_centerOfMassLocal);
            hkSetSub3_010f18d0(state.m_translation, state.m_centerOfMass1, offset);
        }
    }
}

// @ 0x010f19b0
ContinuousSim* ContinuousSim::init(int owner)
{
    mField06 = 1;
    mField0c = 1;
    mVtable = g_ContinuousSimVtable;
    mArrayData = 0;
    mField1c = 0;
    mCapacityAndFlags = 0x80000000;
    mField14 = 0;
    mOwner = owner;
    void* alloc = ((hkMemoryAllocator_s010f_19b0*)hkMemory::s_instance)->allocateChunk(0xc, 0x12);
    *(unsigned short*)((char*)alloc + 4) = 0xc;
    mResourceMgr = new (alloc) hkDefaultToiResourceMgr();
    mField28 = 0;
    return this;
}

// @ 0x010f1a10
void ContinuousSim::destroy()
{
    mVtable = g_ContinuousSimVtable;
    if (mResourceMgr)
        ((hkVirtualSlots*)mResourceMgr)->slot0(1);
    if ((mCapacityAndFlags & 0x80000000) == 0) {
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        int bytes = (mCapacityAndFlags & 0x3fffffff) * 0x40;
        tm->deallocateChunk(mArrayData, bytes, 0x14);
    }
    mVtable = ((char*)kRefCountBaseVtbl);
}

// @ 0x010f1a60
void ContinuousSim::resetEntities(int a, int b, int c)
{
    ((hkDiscreteSimulation*)this)->FUN_01099cb0((void*)a, b, (void*)c);
    f0bb0(a, b);
}

// HK_TIMER_BEGIN / HK_TIMER_END: retail keeps the low half of the time stamp in a stack slot
static __forceinline void hkTimerCommand(const char* name)
{
    void* const end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorStreamRecord* const r = (hkMonitorStreamRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        r->m_name = name;
        volatile uint32_t ticks = ((unsigned int (__cdecl*)(void))__rdtsc)();
        r->m_time = ticks;
        TlsSetValue(g_hkMonitorStreamCurrentTls, r + 1);
    }
}

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// the same command; the barrier keeps the two end commands of a function from being merged past the time stamp
static __forceinline void hkTimerCommandB(const char* name)
{
    void* const end = TlsGetValue(g_hkMonitorStreamEndTls);
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
    {
        hkMonitorStreamRecord* const r = (hkMonitorStreamRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        r->m_name = name;
        volatile uint32_t ticks = ((unsigned int (__cdecl*)(void))__rdtsc)();
        _ReadWriteBarrier();
        r->m_time = ticks;
        TlsSetValue(g_hkMonitorStreamCurrentTls, r + 1);
    }
}

// marks the engine memory as exhausted when nothing is left below its limit
static __forceinline bool hkMemoryExhausted()
{
    HkMemory* mem = (HkMemory*)hkMemory::s_instance;
    const int used = mem->mUsedA + mem->mUsedB;
    volatile int available;            // retail stores the amount left and never reads it back
    if (mem->mTotal <= used || (available = mem->mTotal - used) == 0)
        mem->mStopped = 1;
    return ((HkMemory*)hkMemory::s_instance)->mStopped == 1;
}

// @ 0x010f1a90
void ContinuousSim::collideIsland(SimIsland* island, ProcessCollisionInput* input)
{
    hkTimerCommand("TtNarrowPhase");
    AgentOutput output;
    output.m3994Bits = 0x7f7fffee;

    for (int i = 0; i < island->m_agentTrack.m_numSectors; )
    {
        AgentEntry* agent = (AgentEntry*)island->m_agentTrack.m_sectors[i];
        i++;
        AgentEntry* const sectorEnd = i == island->m_agentTrack.m_numSectors
            ? (AgentEntry*)((char*)agent + island->m_agentTrack.m_bytesUsedInLastSector)
            : (AgentEntry*)((char*)agent + island->m_agentTrack.m_sectorSize);
        for (; agent < sectorEnd; agent = (AgentEntry*)((char*)agent + agent->mSize))
        {
            const int ownerArg0 = agent->mOwnerArg0;
            const int ownerArg1 = agent->mOwnerArg1;
            JobTableEntry* job = (JobTableEntry*)(agent->mState * 0x3c + 0x1a14 + input->mTableBase);
            input->mpJob = (int)job;
            input->mField0c = job->mKind;
            output.mData = output.mInline;
            output.m3994Bits = 0x7f7fffee;
            output.m3998 = 0;
            hkAgentNnMachine_processAgent(agent, input, &output);
            if (hkMemoryExhausted())
            {
                hkTimerCommandB(hkMonitorTimerEndTag);
                return;
            }
            if (output.mData != output.mInline)
                ((hkVirtualSlots*)agent->mpOwner)->slot5(ownerArg0, ownerArg1, input, &output);
            if (output.m3994 < 3.40282e+38f)
                addToiEvent(&output, agent);
        }
    }
    hkTimerCommand(hkMonitorTimerEndTag);
}

// @ 0x010f1cc0
void ContinuousSim::processAgentCollide(AgentEntry* agent, ProcessCollisionInput* input, AgentOutput* output)
{
    output->m3994Bits = 0x7f7fffee;  // +0x3034 sentinel (garbage float)
    output->m3998 = 0;               // +0x3040
    output->mData = output->mInline; // +0x00 -> +0x30
    JobTableEntry* job = (JobTableEntry*)(agent->mState * 0x3c + 0x1a14 + input->mTableBase);
    input->mpJob = (int)job;
    input->mField0c = job->mKind;
    hkAgentNnMachine_processAgent(agent, input, output);
    HkMemory* mem = (HkMemory*)hkMemory::s_instance;
    int used = mem->mUsedA + mem->mUsedB;
    int available = 0;
    if (mem->mTotal > used)
        available = mem->mTotal - used;
    if (available == 0)
        mem->mStopped = 1;
    if (((HkMemory*)hkMemory::s_instance)->mStopped != 1) {
        if (output->mData != output->mInline) {
            ((hkVirtualSlots*)agent->mpOwner)->slot5(agent->mOwnerArg0, agent->mOwnerArg1, input, output);
        }
        if (output->m3994 < 3.40282e+38f)
            addToiEvent(output, agent);
    }
}

// @ 0x010f1d80
void* ContinuousSim::scalarDelete(unsigned int flags)
{
    mVtable = g_ContinuousSimVtable;
    if (mResourceMgr)
        ((hkVirtualSlots*)mResourceMgr)->slot0(1);
    if ((mCapacityAndFlags & 0x80000000) == 0) {
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
        tm->deallocateChunk(mArrayData, (mCapacityAndFlags & 0x3fffffff) * 0x40, 0x14);
    }
    mVtable = ((char*)kRefCountBaseVtbl);
    if (flags & 1) {
        ((hkMemorySlots*)hkMemory::s_instance)->slot5(this, *(unsigned short*)((char*)this + 4), 0x12);
    }
    return this;
}

// @ 0x010f25f0
void hkLs_localizedSolveToi(const hkToiResources& toiResources, hkConstraintSolverResources& solverResources, hkToiEvent_s010f_25f0& event, hkToiResourceMgr& toiResourceMgr, hkWorld_s00ae_f610* world, hkArray_s010f_25f0<hkEntityStub*>& entitiesOut, hkFixedArray_s010f_25f0<unsigned char>& entityState)
{
    // confirm the TOI contact point
    {
        hkContactPointConfirmedEvent cpEvent(0, event.m_entities[0]->getCollidable(), event.m_entities[1]->getCollidable(), 0,
                                             (hkContactPoint_s010f_25f0*)event.m_contactPoint, &event.m_material,
                                             world->m_toiCollisionResponseRotateNormal, event.m_seperatingVelocity);
        hkWorldCallbackUtil::fireContactPointConfirmed(world, cpEvent);
        if (event.m_entities[0]->m_contactPointConfirmedListeners)
            hkEntityCallbackUtil::fireContactPointConfirmedInternal(event.m_entities[0], cpEvent);
        if (event.m_entities[1]->m_contactPointConfirmedListeners)
            hkEntityCallbackUtil::fireContactPointConfirmedInternal(event.m_entities[1], cpEvent);
    }

    hkEntityStub* entityA = event.m_entities[0];
    hkEntityStub* entityB = event.m_entities[1];
    hkSimulationIsland_s010f_25f0* island = !entityA->m_fixed ? entityA->m_simulationIsland : entityB->m_simulationIsland;

    hkLocalArray<hkEntityStub*> activeEntities(island->m_entities.getSize());
    hkInplaceArray<hkConstraintSchemaInfo, 64> schemas;
    int firstNonActiveSchema = 0;

    HK_TIMER_SPLIT_s010f_25f0("St2BodyCollide");

    if (!entityA->m_fixed) {
        activeEntities.pushBackUnchecked(entityA);
        hkReal t = event.m_time;
        unsigned char& state = entityState[entityA->m_storageIndex];
        if (state == HK_ENTITY_STATE_NOT_ACTIVE) {
            state = HK_ENTITY_STATE_TRANSFORM_UPDATED;
            hkMotionState_s010f_25f0& ms = entityA->m_motion->m_motionState;
            hkSweptTransformUtil::lerp2(*(hkSweptTransform*)ms.m_sweptTransform, t, *(hkTransform_s01209f50*)ms.m_transform);
        }
        entityState[entityA->m_storageIndex] = HK_ENTITY_STATE_ACTIVE;
    }
    if (!entityB->m_fixed) {
        activeEntities.pushBackUnchecked(entityB);
        hkReal t = event.m_time;
        unsigned char& state = entityState[entityB->m_storageIndex];
        if (state == HK_ENTITY_STATE_NOT_ACTIVE) {
            state = HK_ENTITY_STATE_TRANSFORM_UPDATED;
            hkMotionState_s010f_25f0& ms = entityB->m_motion->m_motionState;
            hkSweptTransformUtil::lerp2(*(hkSweptTransform*)ms.m_sweptTransform, t, *(hkTransform_s01209f50*)ms.m_transform);
        }
        entityState[entityB->m_storageIndex] = HK_ENTITY_STATE_ACTIVE;
    }

    hkInplaceArray<hkEntityStub*, 64> toBeActivated;
    hkLs_doSimpleCollisionResponse(world, event, world->m_toiCollisionResponseRotateNormal, toBeActivated);
    hkEntityStub* touchedA = toBeActivated[0];
    hkEntityStub* touchedB = (toBeActivated.getSize() > 1) ? toBeActivated[1] : 0;

    NoOp();
    hkConstraintSolverSetup::internalAddAccumulators(solverResources, activeEntities.m_data, activeEntities.getSize());

    {
        hkInplaceArray<hkEntityStub*, 64> newEntities;
        hkInplaceArray<hkConstraintInstance_s010f_25f0*, 64> newConstraints;
        bool firstIteration = true;
        bool expand = true;

        for (int iterations = toiResources.m_numToiSolverIterations; iterations > 0; iterations--) {
            if (expand) {
                for (;;) {
                    HK_TIMER_SPLIT_s010f_25f0("StExpandSystem");
                    newConstraints.clear();
                    newEntities.clear();
                    int newFirstNonActiveSchema = firstNonActiveSchema;
                    if (!firstIteration) {
                        if (firstNonActiveSchema >= schemas.getSize()) {
                            expand = false;
                            break;
                        }
                        toBeActivated.clear();
                        hkLs_toiCheckValidityOfConstraints(solverResources, *world->m_collisionInput, schemas, newFirstNonActiveSchema,
                                                           toiResources.m_priority, entityState, activeEntities, toBeActivated);
                        if (toBeActivated.getSize() == 0)
                            break;
                    }

                    hkLs_toiActivateEntitiesAndCheckConstraints(*world->m_collisionInput, toiResources.m_priority, event.m_time,
                                                                toBeActivated, entityState, newEntities, newConstraints);

                    HK_TIMER_SPLIT_s010f_25f0("StbuildAcc+Jac");
                    if (!hkConstraintSolverSetup::internalIsMemoryOkForNewAccumulators(solverResources, newEntities.m_data, newEntities.getSize()) ||
                        !hkConstraintSolverSetup::internalIsMemoryOkForNewJacobianElements(solverResources, newConstraints.m_data, newConstraints.getSize()) ||
                        toiResources.m_maxNumConstraints < newConstraints.getSize() + schemas.getSize() ||
                        toiResources.m_maxNumActiveEntities < entitiesOut.getSize() + newEntities.getSize() + activeEntities.getSize() ||
                        toiResources.m_maxNumEntities < entitiesOut.getSize() + toBeActivated.getSize()) {
                        // undo the activation of this expansion step
                        for (int i = 0; i < toBeActivated.getSize(); i++)
                            entityState[toBeActivated[i]->m_storageIndex] = HK_ENTITY_STATE_ACTIVE;
                        for (int j = 0; j < newEntities.getSize(); j++)
                            entityState[newEntities[j]->m_storageIndex] = HK_ENTITY_STATE_TRANSFORM_UPDATED;

                        hkToiResourceMgrResponse response = toiResourceMgr.resourcesDepleted();
                        if (response == HK_TOI_RESOURCE_MGR_RESPONSE_DO_NOT_EXPAND_AND_CONTINUE) {
                            expand = false;
                        } else if (response == HK_TOI_RESOURCE_MGR_RESPONSE_BACKSTEP) {
                            HK_TIMER_SPLIT_s010f_25f0("StBackstep");
                            hkLs_backstepAndFreezeEntireIsland(event.m_time, island, entityState, entitiesOut);
                            HK_TIMER_SPLIT_s010f_25f0("StInvalidTIMs");
                            hkLs_invalidateTims(entitiesOut, world);
                            entitiesOut.clear();
                            return;
                        }
                        break;
                    }

                    hkConstraintSolverSetup::internalAddAccumulators(solverResources, newEntities.m_data, newEntities.getSize());
                    hkConstraintSolverSetup::internalAddJacobianElements(solverResources, newConstraints.m_data, newConstraints.getSize(), schemas);
                    firstNonActiveSchema = newFirstNonActiveSchema;

                    // drop the frozen entities from the active set
                    for (int i = 0; i < activeEntities.getSize(); i++) {
                        if (entityState[activeEntities[i]->m_storageIndex] == HK_ENTITY_STATE_FROZEN) {
                            activeEntities.removeAt(i);
                            i--;
                        }
                    }
                    entitiesOut.insertAt(entitiesOut.getSize(), toBeActivated);

                    activeEntities.reserve(activeEntities.getSize() + newEntities.getSize());
                    for (int k = 0; k < newEntities.getSize(); k++) {
                        if (newEntities[k]->m_motion->getType() != HK_MOTION_FIXED)
                            activeEntities.pushBackUnchecked(newEntities[k]);
                    }

                    hkLs_sortSchemasOfFixedEntitiesFirst(schemas, firstNonActiveSchema, newConstraints.getSize());
                    hkLs_sortSchemasOfFrozenEntitiesFirst(schemas, firstNonActiveSchema, entityState);
                    hkConstraintSolverSetup::resetSolverBuffers(solverResources, 1);

                    if (newConstraints.getSize() == 0 && newEntities.getSize() == 0)
                        break;
                    firstIteration = false;
                }
            }
            firstIteration = false;

            HK_TIMER_SPLIT_s010f_25f0("StSolver");
            if (solverResources.m_schemas[0].m_begin != solverResources.m_schemas[0].m_current)
                hkSolver_solveJacobianSchemas(solverResources.m_solverInfo, solverResources.m_schemas[0].m_begin,
                                              solverResources.m_accumulators, solverResources.m_elemTemp, solverResources.m_solverResults);
            if (solverResources.m_schemas[1].m_begin != solverResources.m_schemas[1].m_current)
                hkSolver_solveJacobianSchemas(solverResources.m_solverInfo, solverResources.m_schemas[1].m_begin,
                                              solverResources.m_accumulators, solverResources.m_elemTemp, solverResources.m_solverResults);
        }

        // solve the forced (TOI priority) constraints until they are satisfied
        HK_TIMER_SPLIT_s010f_25f0("StForcedConstr");
        if (solverResources.m_schemas[1].m_begin != solverResources.m_schemas[1].m_current) {
            hkLs_copyVelocitiesToAccumulators(solverResources, activeEntities);
            hkBool_s010f_25f0 ok = hkLs_areConstraintsSatisfied(solverResources, schemas, world->m_collisionInput, 0);
            if (!ok) {
                int n = toiResources.m_numForcedToiFinalSolverIterations;
                while (n-- != 0) {
                    hkSolver_solveJacobianSchemas(solverResources.m_solverInfo, solverResources.m_schemas[1].m_begin,
                                                  solverResources.m_accumulators, solverResources.m_elemTemp, solverResources.m_solverResults);
                    hkLs_copyVelocitiesToAccumulators(solverResources, activeEntities);
                    ok = hkLs_areConstraintsSatisfied(solverResources, schemas, world->m_collisionInput, 0);
                    if (ok)
                        break;
                }
                if (!ok) {
                    hkInplaceArray<hkConstraintViolationInfo, 32> violatedConstraints;
                    hkLs_areConstraintsSatisfied(solverResources, schemas, world->m_collisionInput, &violatedConstraints);
                    if (toiResourceMgr.cannotSolve(violatedConstraints) == HK_TOI_RESOURCE_MGR_RESPONSE_BACKSTEP) {
                        HK_TIMER_SPLIT_s010f_25f0("StBackstep");
                        hkLs_backstepAndFreezeEntireIsland(event.m_time, island, entityState, entitiesOut);
                        HK_TIMER_SPLIT_s010f_25f0("StInvalidTIMs");
                        hkLs_invalidateTims(entitiesOut, world);
                        entitiesOut.clear();
                        return;
                    }
                }
            }
        }

        // nothing else was touched: at least move the two bodies hit by the simple collision response
        if (entitiesOut.getSize() == 0) {
            entitiesOut.insertAt(0, hkArray_s010f_25f0<hkEntityStub*>(&touchedA, 1, 1));
            entityState[entitiesOut[0]->m_storageIndex] = HK_ENTITY_STATE_FROZEN;
            if (touchedB) {
                entitiesOut.insertAt(1, hkArray_s010f_25f0<hkEntityStub*>(&touchedB, 1, 1));
                entityState[entitiesOut[1]->m_storageIndex] = HK_ENTITY_STATE_FROZEN;
            }
        }

        HK_TIMER_SPLIT_s010f_25f0("StIntegMotions");
        for (int i = 0; i < entitiesOut.getSize(); i++)
            hkSweptTransformUtil::backStepMotionState(event.m_time, (hkMotionState&)entitiesOut[i]->m_motion->m_motionState);
        hkConstraintSolverSetup::oneStepIntegrate(*(const hkStepInfo_s010a_3ed0*)solverResources.m_stepInfo, entitiesOut.m_data, entitiesOut.getSize(),
                                                  solverResources.m_accumulators);
        hkLs_restoreTransformOnBodiesWithUpdatedTransform((Island*)island, (FlagList*)&entityState);

        HK_TIMER_SPLIT_s010f_25f0("StInvalidTIMs");
        hkLs_invalidateTims(entitiesOut, world);
    }
}

// @ 0x010fbb80
template <> void hkArray_s010f_add0<hkClass*>::insertAt(int index, const hkArray_s010f_add0<hkClass*>& src)
{
	const int numToInsert = src.m_size;
	const int newSize = m_size + numToInsert;
	const int numToMove = m_size - index;
	int capacity = m_capacityAndFlags & CAPACITY_MASK;
	if (capacity < newSize)
	{
		int newCapacity = capacity * 2;
		if (newSize >= newCapacity)
			newCapacity = newSize;
		hkArrayUtil_s0107::_reserveExactly(this, newCapacity, (int)sizeof(hkClass*));
	}
	hkClass** from = m_data + index;
	hkClass** to = m_data + index + numToInsert;
	for (int i = numToMove - 1; i >= 0; i--)
		to[i] = from[i];
	hkClass* const* added = src.m_data;
	hkClass** gap = m_data + index;
	for (int i = numToInsert - 1; i >= 0; i--)
		gap[i] = added[i];
	m_size = newSize;
}

// @ 0x010fd4c0
void* __cdecl hkCapsuleTriangleAgent3_process(const hkAgent3ProcessInput& input, hkAgentEntry_s010f_d4c0* entry, void* agentData, hkVector4_s010f_d4c0* separatingNormal, hkProcessCollisionOutput_s010f_d4c0& result)
{
    HK_TIMER_CMD("TtCapsTri3");

    const hkCdBody_s010f_d4c0* bodyA = input.m_bodyA;
    const hkCdBody_s010f_d4c0* bodyB = input.m_bodyB;
    const hkCapsuleShape*  capsule  = (const hkCapsuleShape*)bodyA->m_shape;
    const hkTriangleShape* triangle = (const hkTriangleShape*)bodyB->m_shape;
    const hkTransform_s010f_d4c0* wTa = bodyA->m_motion;
    const hkTransform_s010f_d4c0* wTb = bodyB->m_motion;

    // capsule segment endpoints in world space
    hkVector4_s010f_d4c0 capSegment[2];
    capSegment[0].x = wTa->m_rotation.c0.x * capsule->m_vertex[0].x
                    + (wTa->m_rotation.c0.y * capsule->m_vertex[0].y
                       + wTa->m_rotation.c0.z * capsule->m_vertex[0].z) + wTa->m_translation.x;
    capSegment[0].y = wTa->m_rotation.c1.x * capsule->m_vertex[0].x
                    + (wTa->m_rotation.c1.y * capsule->m_vertex[0].y
                       + wTa->m_rotation.c1.z * capsule->m_vertex[0].z) + wTa->m_translation.y;
    capSegment[0].z = wTa->m_rotation.c2.x * capsule->m_vertex[0].x
                    + (wTa->m_rotation.c2.y * capsule->m_vertex[0].y
                       + wTa->m_rotation.c2.z * capsule->m_vertex[0].z) + wTa->m_translation.z;
    capSegment[0].w = 0.0f;
    capSegment[1].x = wTa->m_rotation.c0.x * capsule->m_vertex[1].x
                    + (wTa->m_rotation.c0.y * capsule->m_vertex[1].y
                       + wTa->m_rotation.c0.z * capsule->m_vertex[1].z) + wTa->m_translation.x;
    capSegment[1].y = wTa->m_rotation.c1.x * capsule->m_vertex[1].x
                    + (wTa->m_rotation.c1.y * capsule->m_vertex[1].y
                       + wTa->m_rotation.c1.z * capsule->m_vertex[1].z) + wTa->m_translation.y;
    capSegment[1].z = wTa->m_rotation.c2.x * capsule->m_vertex[1].x
                    + (wTa->m_rotation.c2.y * capsule->m_vertex[1].y
                       + wTa->m_rotation.c2.z * capsule->m_vertex[1].z) + wTa->m_translation.z;
    capSegment[1].w = 0.0f;

    // triangle vertices in world space
    hkVector4_s010f_d4c0 tri[3];
    tri[0].x = wTb->m_rotation.c0.x * triangle->m_vertex[0].x
             + (wTb->m_rotation.c0.y * triangle->m_vertex[0].y
                + wTb->m_rotation.c0.z * triangle->m_vertex[0].z) + wTb->m_translation.x;
    tri[0].y = wTb->m_rotation.c1.x * triangle->m_vertex[0].x
             + (wTb->m_rotation.c1.y * triangle->m_vertex[0].y
                + wTb->m_rotation.c1.z * triangle->m_vertex[0].z) + wTb->m_translation.y;
    tri[0].z = wTb->m_rotation.c2.x * triangle->m_vertex[0].x
             + (wTb->m_rotation.c2.y * triangle->m_vertex[0].y
                + wTb->m_rotation.c2.z * triangle->m_vertex[0].z) + wTb->m_translation.z;
    tri[0].w = 0.0f;
    tri[1].x = wTb->m_rotation.c0.x * triangle->m_vertex[1].x
             + (wTb->m_rotation.c0.y * triangle->m_vertex[1].y
                + wTb->m_rotation.c0.z * triangle->m_vertex[1].z) + wTb->m_translation.x;
    tri[1].y = wTb->m_rotation.c1.x * triangle->m_vertex[1].x
             + (wTb->m_rotation.c1.y * triangle->m_vertex[1].y
                + wTb->m_rotation.c1.z * triangle->m_vertex[1].z) + wTb->m_translation.y;
    tri[1].z = wTb->m_rotation.c2.x * triangle->m_vertex[1].x
             + (wTb->m_rotation.c2.y * triangle->m_vertex[1].y
                + wTb->m_rotation.c2.z * triangle->m_vertex[1].z) + wTb->m_translation.z;
    tri[1].w = 0.0f;
    tri[2].x = wTb->m_rotation.c0.x * triangle->m_vertex[2].x
             + (wTb->m_rotation.c0.y * triangle->m_vertex[2].y
                + wTb->m_rotation.c0.z * triangle->m_vertex[2].z) + wTb->m_translation.x;
    tri[2].y = wTb->m_rotation.c1.x * triangle->m_vertex[2].x
             + (wTb->m_rotation.c1.y * triangle->m_vertex[2].y
                + wTb->m_rotation.c1.z * triangle->m_vertex[2].z) + wTb->m_translation.y;
    tri[2].z = wTb->m_rotation.c2.x * triangle->m_vertex[2].x
             + (wTb->m_rotation.c2.y * triangle->m_vertex[2].y
                + wTb->m_rotation.c2.z * triangle->m_vertex[2].z) + wTb->m_translation.z;
    tri[2].w = 0.0f;

    // 3 contact points, 0x20 bytes each (position, separating normal)
    hkProcessCdPoint_s010f_d4c0 points[3];
    hkCollideCapsuleUtilManifoldCapsVsTriangle(capSegment, capsule->m_radius, tri, triangle->m_radius,
                                               &input.m_aTb.m_rotation.c2, 0x7f7fffee, 1, points);

    // pick the deepest of the first two contacts as the separating normal
    int numPoints = 0;
    if (points[0].m_separatingNormal.w <= points[1].m_separatingNormal.w)
    {
        separatingNormal->x = points[1].m_separatingNormal.x;
        separatingNormal->y = points[1].m_separatingNormal.y;
        separatingNormal->z = points[1].m_separatingNormal.z;
        separatingNormal->w = points[1].m_separatingNormal.w;
        numPoints = 1;
    }
    else
    {
        separatingNormal->x = points[0].m_separatingNormal.x;
        separatingNormal->y = points[0].m_separatingNormal.y;
        separatingNormal->z = points[0].m_separatingNormal.z;
        separatingNormal->w = points[0].m_separatingNormal.w;
    }

    hkContactPointId ids[3];
    ids[0] = ((const hkContactPointId*)agentData)[0];
    ids[1] = ((const hkContactPointId*)agentData)[1];
    ids[2] = ((const hkContactPointId*)agentData)[2];

    hkContactMgr_s010f_d4c0* contactMgr = input.m_contactMgr;
    const float tolerance = input.m_input->m_tolerance;

    for (int i = 0; i < 3; ++i)
    {
        hkProcessCdPoint_s010f_d4c0* cp = &points[i];
        if (tolerance <= cp->m_separatingNormal.w)
        {
            // point is too far away: drop the cached one
            if (ids[i] != 0xffff)
                contactMgr->removeContactPoint(ids[i]);
            ids[i] = 0xffff;
            continue;
        }

        hkContactPointId id = ids[i];
        if (id == 0xffff)
        {
            if (result.m_potentialContacts)
            {
                if (contactMgr->reserveContactPoints(1) != 0)
                {
                    ids[i] = 0xffff;
                    continue;
                }
                hkPendingContact* pending = result.m_potentialContacts;
                result.m_potentialContacts = pending + 1;
                hkProcessCdPoint_s010f_d4c0* resume = result.m_firstFreeContactPoint;
                pending->m_entry     = entry;
                pending->m_contact   = &resume;
                pending->m_agentData = agentData;
                id = 0xffff;
            }
            else
            {
                id = contactMgr->addContactPoint(*bodyA, *bodyB, *(const hkCollisionInput_s010f_d4c0*)input.m_input, *cp);
                if (id == 0xffff)
                {
                    ids[i] = 0xffff;
                    continue;
                }
            }
        }

        hkProcessCdPoint_s010f_d4c0* out = result.m_firstFreeContactPoint;
        result.m_firstFreeContactPoint = out + 1;
        out->m_position         = cp->m_position;
        out->m_separatingNormal = cp->m_separatingNormal;
        out->m_contactPointId   = id;

        if (i == numPoints && result.m_potentialContacts)
        {
            *result.m_potentialContacts->m_contact = out;
            result.m_potentialContacts = (hkPendingContact*)((char*)result.m_potentialContacts + 4);
        }
        ids[i] = id;
    }

    ((hkContactPointId*)agentData)[0] = ids[0];
    ((hkContactPointId*)agentData)[1] = ids[1];
    ((hkContactPointId*)agentData)[2] = ids[2];
    entry->m_numContactPoints = (unsigned char)numPoints;

    HK_TIMER_CMD(g_hkTimerEndTag1);
    return (char*)agentData + 0x20;
}

// @ 0x010fda70
void __cdecl hkCapsuleTriangleAgent3_register(hkCollisionDispatcher_s010cca60* dispatcher)
{
    const int typeA = 8;
    const int typeB = 6;
    hkCollisionDispatcher_s010cca60::Agent3Funcs funcs;
    funcs.m_createFunc          = (void* (*)())&mig_s010fc700::hkCapsuleTriangleAgent3_s010fc700::create;
    funcs.m_processFunc         = (void* (*)())&hkCapsuleTriangleAgent3_process;
    funcs.m_sepNormalFunc       = (void (*)())&mig_s010fc700::hkCapsuleTriangleAgent3_s010fc700::sepNormal;
    funcs.m_cleanupFunc         = (void (*)())&hkCapsuleTriangleAgent3_cleanup;
    funcs.m_removePointFunc     = (void (*)())&mig_s010fc700::hkCapsuleTriangleAgent3_s010fc700::removePoint;
    funcs.m_commitPotentialFunc = (void (*)())&mig_s010fc700::hkCapsuleTriangleAgent3_s010fc700::commitPotential;
    funcs.m_createZombieFunc    = (void (*)())(void (__cdecl*)(hkAgentEntry_s010f_d4c0*, void*, hkContactPointId))&NoOp;
    funcs.m_invalidateTimFunc   = 0;
    funcs.m_warpTimeFunc        = 0;
    funcs.m_ignoreSymmetricVersion = hkBool_s010f_d4c0(false);
    funcs.m_updateFilterFunc    = 0;
    funcs.m_destroyFunc         = (void (*)())&hkCapsuleTriangleAgent3_destroy;
    funcs.m_isPredictive        = hkBool_s010f_d4c0(false);
    dispatcher->registerAgent3(funcs, typeA, typeB);
}

// @ 0x010fdae0
void __cdecl hkBoxBoxAgent3_removePoint(hkAgentEntry_s010f_d4c0* entry, void* agentData, hkContactPointId id)
{
    hkBoxBoxManifold_s010ec0a0* manifold = (hkBoxBoxManifold_s010ec0a0*)agentData;
    int n = manifold->m_numPoints;
    for (int i = 0; i < n; ++i)
    {
        if (manifold->m_contactPoints[i].m_contactPointId == id)
        {
            manifold->removePoint(i);
            entry->m_numContactPoints = (unsigned char)(entry->m_numContactPoints - 1);
            return;
        }
    }
}

// @ 0x010fdb20
void __cdecl hkBoxBoxAgent3_commitPotential(hkAgentEntry_s010f_d4c0* entry, void* agentData, hkContactPointId id)
{
    (void)entry;
    hkBoxBoxManifold_s010ec0a0* manifold = (hkBoxBoxManifold_s010ec0a0*)agentData;
    const int n = manifold->m_numPoints;
    for (int i = 0; i < n; ++i)
    {
        if (manifold->m_contactPoints[i].m_contactPointId == 0xffff)
        {
            manifold->m_contactPoints[i].m_contactPointId = id;
            break;
        }
    }
}

// @ 0x010fdb50
void* __cdecl hkBoxBoxAgent3_create(const hkAgent3Input& input, hkAgentEntry_s010f_d4c0* entry, void* agentData)
{
    hkBoxBoxManifold_s010ec0a0* manifold = (hkBoxBoxManifold_s010ec0a0*)agentData;
    if (manifold)
        manifold->init();
    return (char*)manifold + 0x50;
}

// @ 0x010fdb70
void* __cdecl hkBoxBoxAgent3_destroy(hkAgentEntry_s010f_d4c0* entry, void* agentData, hkContactMgr_s010f_d4c0* mgr)
{
    hkBoxBoxManifold_s010ec0a0* manifold = (hkBoxBoxManifold_s010ec0a0*)agentData;
    for (int i = 0; i < manifold->m_numPoints; ++i)
    {
        hkContactPointId id = manifold->m_contactPoints[i].m_contactPointId;
        if (id != 0xffff)
            mgr->removeContactPoint(id);
    }
    manifold->m_numPoints = 0;
    entry->m_numContactPoints = 0;
    return (char*)manifold + 0x50;
}

// @ 0x010fdbd0
// The registered destroy entry point: forwards to the contact-point cleanup above (a 5-byte jmp in retail).
void* __cdecl hkBoxBoxAgent3_destroyEntry(hkAgentEntry_s010f_d4c0* entry, void* agentData, hkContactMgr_s010f_d4c0* mgr)
{
    return hkBoxBoxAgent3_destroy(entry, agentData, mgr);
}

// @ 0x010fdbe0
void* __cdecl hkBoxBoxAgent3_process(const hkAgent3ProcessInput& input, hkAgentEntry_s010f_d4c0* entry, void* agentData, hkVector4_s010f_d4c0* separatingNormal, hkProcessCollisionOutput_s010f_d4c0& result)
{
    (void)separatingNormal;
    hkTimerCommand("TtBoxBox3");

    const hkBoxShape_s010f_d4c0* boxA = (const hkBoxShape_s010f_d4c0*)input.m_bodyA->m_shape;
    const hkBoxShape_s010f_d4c0* boxB = (const hkBoxShape_s010f_d4c0*)input.m_bodyB->m_shape;

    // box half extents grown by the convex radius
    hkVector4_s010f_d4c0 radiusA;
    hkSetAddScalar4(radiusA, boxA->m_radius, boxA->m_halfExtents);
    hkVector4_s010f_d4c0 radiusB;
    hkSetAddScalar4(radiusB, boxB->m_radius, boxB->m_halfExtents);

    hkBoxBoxCollisionDetection detector(*input.m_bodyA, *input.m_bodyB, (const hkCollisionInput_s010f_d4c0*)input.m_input,
                                        input.m_contactMgr, &result, *input.m_bodyA->m_motion, *input.m_bodyB->m_motion,
                                        input.m_aTb, radiusA, radiusB, input.m_input->m_tolerance);

    hkBoxBoxManifold_s010ec0a0* manifold = (hkBoxBoxManifold_s010ec0a0*)agentData;
    detector.calcManifold(*manifold);

    entry->m_numContactPoints = manifold->m_numPoints;

    hkTimerCommand(hkMonitorTimerEndTag);
    return (char*)manifold + 0x50;
}

// @ 0x010fdec0
void __cdecl hkBoxBoxAgent3_register(hkCollisionDispatcher_s010cca60* dispatcher)
{
    hkCollisionDispatcher_s010cca60::Agent3Funcs funcs;
    funcs.m_createFunc          = (void* (*)())&hkBoxBoxAgent3_create;
    funcs.m_processFunc         = (void* (*)())&hkBoxBoxAgent3_process;
    funcs.m_cleanupFunc         = (void (*)())&hkBoxBoxAgent3_destroy;
    funcs.m_removePointFunc     = (void (*)())&hkBoxBoxAgent3_removePoint;
    funcs.m_commitPotentialFunc = (void (*)())&hkBoxBoxAgent3_commitPotential;
    funcs.m_createZombieFunc    = (void (*)())(void (__cdecl*)(hkAgentEntry_s010f_d4c0*, void*, hkContactPointId))&NoOp;
    funcs.m_invalidateTimFunc   = 0;
    funcs.m_warpTimeFunc        = 0;
    funcs.m_ignoreSymmetricVersion = hkBool_s010f_d4c0(false);
    funcs.m_sepNormalFunc       = 0;
    funcs.m_updateFilterFunc    = 0;
    funcs.m_destroyFunc         = (void (*)())&hkBoxBoxAgent3_destroyEntry;
    funcs.m_isPredictive        = hkBool_s010f_d4c0(false);
    dispatcher->registerAgent3(funcs, 7, 7);
}

// @ 0x010fdf30
void* __cdecl hkPredGskCylinderAgent3_create(const hkAgent3Input& input, hkAgentEntry_s010f_d4c0* entry, void* agentData)
{
    ((unsigned int*)entry)[1] = 0;
    if (((const hkShape_s010f_d4c0*)input.m_bodyA->m_shape)->getType() == 5)
        ((unsigned int*)entry)[1] |= 1;
    if (((const hkShape_s010f_d4c0*)input.m_bodyB->m_shape)->getType() == 5)
        ((unsigned int*)entry)[1] |= 2;
    return mig_s010ff6d0::hkGsk_cacheInit((const mig_s010ff6d0::hkAgent3Input&)input, (mig_s010ff6d0::hkAgentEntry_s010ff6d0*)entry, agentData);
}

// @ 0x010fdf80
void* __cdecl process(const hkAgent3ProcessInput_s010f_df80& input, hkAgentEntry_s010f_df80* entry, void* agentData, hkVector4_s00b6_5b10* separatingNormal, hkProcessCollisionOutput_s010f_df80& result)
{
    HK_TIMER_CMD_s010f_df80("TtPredGskf3");
    {
        void* end_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_) {
            hkUint32_s010f_df80* c_ = (hkUint32_s010f_df80*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_[0] = (hkUint32_s010f_df80)"Ltintern";
            c_[3] = (hkUint32_s010f_df80)"init";
            c_[1] = (hkUint32_s010f_df80)__rdtsc();
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 4);
        }
    }

    float dist = input.m_distAtT1;
    const hkCdBody_s010f_df80** bodyPtr[2];
    bodyPtr[1] = const_cast<const hkCdBody_s010f_df80**>(&input.m_bodyB);
    const hkUint32_s010f_df80 flags = entry->m_userData;
    int isCylinder[2];
    isCylinder[0] = flags & CYLINDER_A;
    isCylinder[1] = flags & CYLINDER_B;
    int capsuleMode[2];
    capsuleMode[1] = flags & CAPSULE_MODE_B;
    const hkCdBody_s010f_df80* savedBodies[2];
    savedBodies[0] = 0;
    savedBodies[1] = 0;
    capsuleMode[0] = flags & CAPSULE_MODE_A;
    hkUchar* const manifold = (hkUchar*)agentData + 0xc;
    bodyPtr[0] = const_cast<const hkCdBody_s010f_df80**>(&input.m_bodyA);

    hkVector4_s00b6_5b10 sepNormal;
    hkPredGskAgent3::sepNormal(reinterpret_cast<const hkAgent3Input&>(input), agentData, sepNormal);

    hkGskCache cacheCopy;   // shares its stack slot with the axis vector below in the binary
    hkCdBody_s010f_df80 tmpBodies[2];
    hkVector4_s00b6_5b10 sepOut;
    hkVector4_s00b6_5b10 verts[16];

    // ---- cylinder <-> capsule switching (hysteresis on |axis . separatingNormal|) ----
    for (int i = 0; i < 2; i++)
    {
        if (!isCylinder[i])
            continue;
        const hkCdBody_s010f_df80* body = *bodyPtr[i];
        const hkCylinderShape* cyl = static_cast<const hkCylinderShape*>(body->m_shape);
        hkVector4_s00b6_5b10 axis;
        axis.x = cyl->m_vertexB.x - cyl->m_vertexA.x;
        axis.y = cyl->m_vertexB.y - cyl->m_vertexA.y;
        axis.z = cyl->m_vertexB.z - cyl->m_vertexA.z;
        const float aw = cyl->m_vertexB.w - cyl->m_vertexA.w;
        const float len2 = axis.x * axis.x + axis.y * axis.y + axis.z * axis.z;
        const float invLen = (len2 == 0.0f) ? 0.0f : 1.0f / sqrtf(len2);
        axis.x *= invLen;
        axis.y *= invLen;
        axis.z *= invLen;
        axis.w = aw * invLen;
        axis.setRotatedDir(*reinterpret_cast<const hkRotation_s010a6b50*>(body->m_motion), axis);
        const float cosAngle = fabsf(sepNormal.x * axis.x + sepNormal.z * axis.z + sepNormal.y * axis.y);

        if (capsuleMode[i])
        {
            if (cosAngle > 0.17f)
            {
                capsuleMode[i] = 0;
                entry->m_userData &= ~(CAPSULE_MODE_A << i);
                FUN_0110fdd0(manifold, (hkRemovePointSink*)input.m_contactMgr);
                entry->m_numContactPoints = manifold[2];
                *(hkUint32_s010f_df80*)manifold = 0;
            }
        }
        else if (cosAngle < 0.085f)
        {
            capsuleMode[i] = 1;
            entry->m_userData |= (CAPSULE_MODE_A << i);
            FUN_0110fdd0(manifold, (hkRemovePointSink*)input.m_contactMgr);
            entry->m_numContactPoints = manifold[2];
            *(hkUint32_s010f_df80*)manifold = 0;
        }
    }

    const hkCollisionQualityInfo_s010f_df80* quality = input.m_input->m_collisionQualityInfo;
    bool processGsk = false;

    if (quality->m_useContinuousPhysics)
    {
        const hkCdBody_s010f_df80* a = input.m_bodyA;
        while (a->m_parent) a = a->m_parent;
        const hkCdBody_s010f_df80* b = input.m_bodyB;
        while (b->m_parent) b = b->m_parent;
        float minRadius = static_cast<const hkCollidableRoot*>(b)->m_allowedPenetrationDepth;
        if (static_cast<const hkCollidableRoot*>(a)->m_allowedPenetrationDepth < minRadius)
            minRadius = static_cast<const hkCollidableRoot*>(a)->m_allowedPenetrationDepth;

        float t0 = minRadius * quality->m_minExtraSeparation + separatingNormal->w;
        float t0b = minRadius * quality->m_minSeparation;
        if (t0b < t0) t0 = t0b;
        if (dist < t0)
        {
            float t1 = minRadius * quality->m_toiExtraSeparation + separatingNormal->w;
            float t1b = minRadius * quality->m_toiSeparation;
            if (t1b < t1) t1 = t1b;
            HK_TIMER_CMD_s010f_df80("Sttoi");
            hkGsk_toi(&input, minRadius, t0, t1, agentData, separatingNormal, &result);
            processGsk = true;
        }
    }

    if (!processGsk && quality->m_manifoldTimDistance < dist)
    {
        // far enough apart: only refresh the existing manifold points
        separatingNormal->w = dist;
        if (manifold[2])
        {
            HK_TIMER_CMD_s010f_df80("StgetPoints");
            replaceCylindersByCapsules(bodyPtr, capsuleMode, savedBodies, tmpBodies);
            getPoints(&input, manifold, verts, separatingNormal);
            hkGskManifold_update(manifold, verts, 0, &result, input.m_contactMgr);
            if (manifold[2] && result.m_potentialContacts)
            {
                *(hkUint32_s010f_df80*)result.m_potentialContacts->m_firstFreeRepresentativeContact =
                    (hkUint32_s010f_df80)((char*)result.m_firstFreeContactPoint - manifold[2] * 0x30);
                result.m_potentialContacts->m_firstFreeRepresentativeContact =
                    (hkProcessCdPoint_s010f_df80**)((char*)result.m_potentialContacts->m_firstFreeRepresentativeContact + 4);
            }
        }
    }
    else
    {
        HK_TIMER_CMD_s010f_df80("Stprocess");
        replaceCylindersByCapsules(bodyPtr, capsuleMode, savedBodies, tmpBodies);
        do
        {
            // The GSK routines see a cache whose cylinder vertex ids are converted to capsule ids.
            hkGskCache* cache = (hkGskCache*)agentData;
            if (capsuleMode[0] || capsuleMode[1])
            {
                cache = &cacheCopy;
                cacheCopy = *(const hkGskCache*)agentData;
                if (capsuleMode[0])
                {
                    cacheCopy.vertices()[0] = cylinderToCapsuleVertexId(cacheCopy.vertices()[0]);
                    if (cacheCopy.m_dimA > 1)
                    {
                        // cylinder edge/face -> the capsule's segment; B's vertex moves down one slot
                        cacheCopy.vertices()[0] = 16;
                        cacheCopy.vertices()[1] = 0;
                        if (cacheCopy.m_dimA == 3)
                        {
                            cacheCopy.m_dimA = 2;
                            cacheCopy.vertices()[2] = cacheCopy.vertices()[3];
                        }
                    }
                }
                if (capsuleMode[1])
                {
                    hkUint16_s010f_df80& v = cacheCopy.vertices()[cacheCopy.m_dimA];
                    v = cylinderToCapsuleVertexId(v);
                    if (cacheCopy.m_dimB > 1)
                    {
                        cacheCopy.vertices()[cacheCopy.m_dimA] = 16;
                        cacheCopy.vertices()[cacheCopy.m_dimA + 1] = 0;
                        if (cacheCopy.m_dimB == 3)
                            cacheCopy.m_dimB = 2;
                    }
                }
            }

            {
                hkGskInfo info;
                info.m_aTb        = &input.m_aTb;
                info.m_transformA = input.m_bodyA->m_motion;
                info.m_shapeA     = input.m_bodyA->m_shape;
                info.m_shapeB     = input.m_bodyB->m_shape;
                info.m_tolerance  = input.m_input->m_tolerance;
                int gsk = FUN_0110fa20((int*)&info, (unsigned char*)cache, (float*)separatingNormal, (float*)&sepOut);
                if (gsk == 1)
                {
                    if (manifold[2])
                        FUN_0110fdd0(manifold, (hkRemovePointSink*)input.m_contactMgr);
                    break;
                }
            }

            const int numRemoved = (int)(hkGskManifold_numRemoved(manifold, cache) & 0xff);
            hkProcessCdPoint_s010f_df80* const start = result.m_firstFreeContactPoint;
            if (numRemoved < (int)manifold[2])
            {
                getPoints(&input, manifold, verts, separatingNormal);
                hkGskManifold_update(manifold, verts, numRemoved, &result, input.m_contactMgr);
            }

            hkProcessCdPoint_s010f_df80* cp = result.m_firstFreeContactPoint;
            {
                hkVector4_s00b6_5b10* d = (hkVector4_s00b6_5b10*)cp;
                d[0] = sepOut;
                d[1] = *separatingNormal;
            }

            if (numRemoved == 0)
            {
                const hkCollisionQualityInfo_s010f_df80* q = input.m_input->m_collisionQualityInfo;
                float thresh = ((int)cache->m_dimB + (int)cache->m_dimA == 4) ? q->m_create4dContact : q->m_createContact;
                if (separatingNormal->w < thresh)
                {
                    int r = hkGsk_addPoint(manifold, input.m_bodyA, input.m_bodyB, input.m_input, cache, cp, start,
                                           input.m_contactMgr, 1);
                    if (r == 4)
                    {
                        short* cpId = (short*)((char*)cp + 0x20);
                        if (*cpId == -1)
                        {
                            bool remove = false;
                            if (result.m_potentialContacts)
                            {
                                if (input.m_contactMgr->reserveContactPoints(1) == 0)
                                {
                                    ContactRef* ref = result.m_potentialContacts->m_firstFreePotentialContact;
                                    result.m_potentialContacts->m_firstFreePotentialContact = ref + 1;
                                    ref->m_entry = entry;
                                    ref->m_contact = cp;
                                    ref->m_agentData = agentData;
                                    result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_df80*)((char*)result.m_firstFreeContactPoint + 0x30);
                                }
                                else
                                    remove = true;
                            }
                            else
                            {
                                hkUint16_s010f_df80 id = input.m_contactMgr->addContactPoint(input.m_bodyA, input.m_bodyB, input.m_input, cp);
                                *cpId = (short)id;
                                if (id == 0xffff)
                                    remove = true;
                                else
                                {
                                    *(hkUint16_s010f_df80*)(manifold + 6) = id;
                                    result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_df80*)((char*)result.m_firstFreeContactPoint + 0x30);
                                }
                            }
                            if (remove)
                            {
                                hkGskManifold_removePoint(manifold, 0);
                                cp = start;
                            }
                        }
                        else
                            result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_df80*)((char*)result.m_firstFreeContactPoint + 0x30);
                    }
                    else if (r == 5)
                        cp = start;
                    else if (r == 6)
                    {
                        result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_df80*)((char*)result.m_firstFreeContactPoint - 0x30);
                        cp = start;
                    }
                    else
                        cp = start + r;
                }
            }
            else
            {
                *(hkUint16_s010f_df80*)((char*)cp + 0x20) = *(hkUint16_s010f_df80*)(manifold + 6);
                result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_df80*)((char*)result.m_firstFreeContactPoint + 0x30);
            }

            if (result.m_potentialContacts && cp < result.m_firstFreeContactPoint)
            {
                *result.m_potentialContacts->m_firstFreeRepresentativeContact = cp;
                result.m_potentialContacts->m_firstFreeRepresentativeContact =
                    (hkProcessCdPoint_s010f_df80**)((char*)result.m_potentialContacts->m_firstFreeRepresentativeContact + 4);
            }
        } while (0);
        *separatingNormal = sepNormal;
    }

    for (int i = 0; i < 2; i++)
    {
        if (savedBodies[i])
        {
            const hkCdBody_s010f_df80** slot = bodyPtr[i];
            const_cast<hkShape_s010f_df80*>((*slot)->m_shape)->removeReference();
            *slot = savedBodies[i];
        }
    }

    entry->m_numContactPoints = manifold[2];
    HK_TIMER_CMD_s010f_df80(g_hkTimerEndTag0);
    HK_TIMER_CMD_s010f_df80(g_hkTimerEndTag1);
    return (char*)agentData + ((((manifold[0] + manifold[2] * 4 + manifold[1]) * 2) + 0x1f) & 0xfffffff0);
}

// @ 0x010ff9e0
void* __cdecl process(const hkAgent3ProcessInput_s010f_f9e0& input, hkAgentEntry_s010f_f9e0* entry, void* agentData, hkVector4_s010f_f9e0* separatingNormal, hkProcessCollisionOutput_s010f_f9e0& result)
{
    HK_TIMER_CMD_s010f_f9e0("TtPredGskf3");
    {
        void* end_ = TlsGetValue(g_hkMonitorStreamEndTls);
        if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_) {
            hkUint32_s010f_f9e0* c_ = (hkUint32_s010f_f9e0*)TlsGetValue(g_hkMonitorStreamCurrentTls);
            c_[0] = (hkUint32_s010f_f9e0)"Ltintern";
            c_[3] = (hkUint32_s010f_f9e0)"init";
            c_[1] = (hkUint32_s010f_f9e0)__rdtsc();
            TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 4);
        }
    }

    hkUchar* const manifold = (hkUchar*)agentData + 0xc;
    const hkCollisionQualityInfo_s010f_f9e0* quality = input.m_input->m_collisionQualityInfo;
    float dist = input.m_distAtT1;
    bool processGsk = false;
    hkVector4_s010f_f9e0 sepOut;
    hkVector4_s010f_f9e0 verts[16];

    if (quality->m_useContinuousPhysics)
    {
        const hkCdBody_s010f_f9e0* a = input.m_bodyA;
        while (a->m_parent) a = a->m_parent;
        const hkCdBody_s010f_f9e0* b = input.m_bodyB;
        while (b->m_parent) b = b->m_parent;
        float minRadius = b->m_allowedPenetrationDepth;
        if (a->m_allowedPenetrationDepth < minRadius) minRadius = a->m_allowedPenetrationDepth;

        float t0 = minRadius * quality->m_minExtraSeparation + separatingNormal->w;
        float t0b = minRadius * quality->m_minSeparation;
        if (t0b < t0) t0 = t0b;
        if (dist < t0)
        {
            float t1 = minRadius * quality->m_toiExtraSeparation + separatingNormal->w;
            float t1b = minRadius * quality->m_toiSeparation;
            if (t1b < t1) t1 = t1b;
            HK_TIMER_CMD_s010f_f9e0("Sttoi");
            hkGsk_toi(&input, minRadius, t0, t1, agentData, separatingNormal, &result);
            processGsk = true;
        }
    }

    if (!processGsk && quality->m_manifoldTimDistance < dist)
    {
        separatingNormal->w = dist;
        if (manifold[2])
        {
            HK_TIMER_CMD_s010f_f9e0("StgetPoints");
            getPoints_s010f_f9e0(&input, manifold, (hkVector4_s010f_f9e0*)verts, separatingNormal);
            hkGskManifold_update(manifold, verts, 0, &result, input.m_contactMgr);
            if (manifold[2] && result.m_potentialContacts)
            {
                *(hkUint32_s010f_f9e0*)result.m_potentialContacts->m_firstFreeRepresentativeContact =
                    (hkUint32_s010f_f9e0)((char*)result.m_firstFreeContactPoint - manifold[2] * 0x30);
                result.m_potentialContacts->m_firstFreeRepresentativeContact =
                    (hkProcessCdPoint_s010f_f9e0**)((char*)result.m_potentialContacts->m_firstFreeRepresentativeContact + 4);
            }
        }
    }
    else do
    {
        HK_TIMER_CMD_s010f_f9e0("Stprocess");
        {
            hkGskInfo_s010f_f9e0 info;
            info.m_aTb        = &input.m_aTb;
            info.m_transformA = input.m_bodyA->m_motion;
            info.m_shapeA     = input.m_bodyA->m_shape;
            info.m_shapeB     = input.m_bodyB->m_shape;
            info.m_tolerance  = input.m_input->m_tolerance;
            int gsk = FUN_0110fa20((int*)&info, (unsigned char*)agentData, (float*)separatingNormal, (float*)&sepOut);
            if (gsk == 1)
            {
                if (manifold[2])
                    FUN_0110fdd0(manifold, (hkRemovePointSink*)input.m_contactMgr);
                break;
            }
        }

        {
            const int numRemoved = (int)(hkGskManifold_numRemoved(manifold, agentData) & 0xff);
            hkProcessCdPoint_s010f_f9e0* const start = result.m_firstFreeContactPoint;
            if (numRemoved < (int)manifold[2])
            {
                getPoints_s010f_f9e0(&input, manifold, (hkVector4_s010f_f9e0*)verts, separatingNormal);
                hkGskManifold_update(manifold, verts, numRemoved, &result, input.m_contactMgr);
            }

            hkProcessCdPoint_s010f_f9e0* cp = result.m_firstFreeContactPoint;
            {
                hkVector4_s010f_f9e0* d = (hkVector4_s010f_f9e0*)cp;
                d[0] = sepOut;
                d[1] = *separatingNormal;
            }

            if (numRemoved == 0)
            {
                const hkCollisionQualityInfo_s010f_f9e0* q = input.m_input->m_collisionQualityInfo;
                float thresh = ((int)(signed char)((hkUchar*)agentData)[9] + (int)(signed char)((hkUchar*)agentData)[8] == 4)
                               ? q->m_create4dContact : q->m_createContact;
                if (separatingNormal->w < thresh)
                {
                    int r = hkGsk_addPoint(manifold, input.m_bodyA, input.m_bodyB, input.m_input, agentData, cp, start,
                                           input.m_contactMgr, 1);
                    if (r == 4)
                    {
                        short* cpId = (short*)((char*)cp + 0x20);
                        if (*cpId == -1)
                        {
                            bool remove = false;
                            if (result.m_potentialContacts && entry)
                            {
                                if (input.m_contactMgr->reserveContactPoints(1) == 0)
                                {
                                    ContactRef_s010f_f9e0* ref = result.m_potentialContacts->m_firstFreePotentialContact;
                                    result.m_potentialContacts->m_firstFreePotentialContact = ref + 1;
                                    ref->m_entry = entry;
                                    ref->m_contact = cp;
                                    ref->m_agentData = agentData;
                                    result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_f9e0*)((char*)result.m_firstFreeContactPoint + 0x30);
                                }
                                else
                                    remove = true;
                            }
                            else
                            {
                                hkUint16_s010f_f9e0 id = input.m_contactMgr->addContactPoint(input.m_bodyA, input.m_bodyB, input.m_input, cp);
                                *cpId = (short)id;
                                if (id == 0xffff)
                                    remove = true;
                                else
                                {
                                    *(hkUint16_s010f_f9e0*)(manifold + 6) = id;
                                    result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_f9e0*)((char*)result.m_firstFreeContactPoint + 0x30);
                                }
                            }
                            if (remove)
                            {
                                hkGskManifold_removePoint(manifold, 0);
                                cp = start;
                            }
                        }
                        else
                            result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_f9e0*)((char*)result.m_firstFreeContactPoint + 0x30);
                    }
                    else if (r == 5)
                        cp = start;
                    else if (r == 6)
                    {
                        result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_f9e0*)((char*)result.m_firstFreeContactPoint - 0x30);
                        cp = start;
                    }
                    else
                        cp = start + r;
                }
            }
            else
            {
                *(hkUint16_s010f_f9e0*)((char*)cp + 0x20) = *(hkUint16_s010f_f9e0*)(manifold + 6);
                result.m_firstFreeContactPoint = (hkProcessCdPoint_s010f_f9e0*)((char*)result.m_firstFreeContactPoint + 0x30);
            }

            if (result.m_potentialContacts && cp < result.m_firstFreeContactPoint)
            {
                *result.m_potentialContacts->m_firstFreeRepresentativeContact = cp;
                result.m_potentialContacts->m_firstFreeRepresentativeContact =
                    (hkProcessCdPoint_s010f_f9e0**)((char*)result.m_potentialContacts->m_firstFreeRepresentativeContact + 4);
            }
        }
    } while (0);

    entry->m_numContactPoints = manifold[2];
    HK_TIMER_CMD_s010f_f9e0(g_hkTimerEndTag0);
    HK_TIMER_CMD_s010f_f9e0(g_hkTimerEndTag1);
    return (char*)agentData + ((((manifold[0] + manifold[2] * 4 + manifold[1]) * 2) + 0x1f) & 0xfffffff0);
}

// ---- migrated from slice s010f0580 (self-contained Havok local-space solver types) ----
namespace mig_s010f0580 {

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
inline void* operator new(unsigned int, void* p) throw() { return p; }


enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
class hkThreadMemory_s010f0580
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc)
	virtual void onStackUnderflow(void* p);      // 4 (+0x10)

	void deallocateChunk(void* p, int nbytes, int cl);   // 0x0107db10

	static __forceinline hkThreadMemory_s010f0580& getInstance() { return *(hkThreadMemory_s010f0580*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	__forceinline void* allocateStack(int nbytes)
	{
		int size = (nbytes + 0x10) & ~0xf;
		char* current = m_stackCurrent;
		char* next = current + size;
		if (next <= m_stackEnd)
		{
			m_stackCurrent = next;
			return current;
		}
		return onStackOverflow(size);
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if ((char*)p == m_stackBase)
			onStackUnderflow(p);
	}

	int m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};
typedef hkThreadMemory_s010f0580 hkThreadMemory;


template <typename T>
class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBack(const T& t)
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size] = t;
		m_size++;
	}
	__forceinline T& expandOne()
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		return m_data[m_size++];
	}
};

template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T* m_p;
};

template <typename T>
class hkFixedArray
{
public:
	T* m_data;   // +0x00
	int m_size;  // +0x04
};

struct hkStepInfo_s010f0580
{
	float m_startTime;      // +0x00
	float m_endTime;        // +0x04
	float m_deltaTime;      // +0x08
	float m_invDeltaTime;   // +0x0c
};
typedef hkStepInfo_s010f0580 hkStepInfo;

class hkWorld;
struct hkEntity;

struct hkProcessCollisionInput_s010f0580
{
	int m_00;                            // +0x00
	int m_04;                            // +0x04
	int m_08;                            // +0x08
	char m_0c;                           // +0x0c
	char m_pad0d[3];
	hkStepInfo m_stepInfo;               // +0x10
	int m_20;                            // +0x20
	int m_24;                            // +0x24
	void* m_28;                          // +0x28
	char m_pad2c[0x3030 - 0x2c];
	int m_3030;                          // +0x3030
	int m_3034;                          // +0x3034
	int m_3038;                          // +0x3038
	int m_303c;                          // +0x303c
};
typedef hkProcessCollisionInput_s010f0580 hkProcessCollisionInput;

struct hkAgentNnEntry_s010f0580
{
	int m_00;                            // +0x00
	int m_04;
	signed char m_08;                    // +0x08
	char m_pad09[7];
	void* m_10;                          // +0x10 (object with the virtual manifold callback)
	int m_14;                            // +0x14
	int m_18;                            // +0x18
};
typedef hkAgentNnEntry_s010f0580 hkAgentNnEntry;

class hkConstraintInstance_s010f0580
{
public:
	enum ConstraintPriority { PRIORITY_INVALID = 0 };
};
typedef hkConstraintInstance_s010f0580 hkConstraintInstance;

struct hkConstraintSchemaInfo
{
	void* m_00;      // +0x00 (points at the constraint schema; +0x18 = priority byte, +0x24 = agent)
	int m_04;        // +0x04
	float m_08;      // +0x08
};
typedef char hkConstraintSchemaInfo_size_check[(sizeof(hkConstraintSchemaInfo) == 0xc) ? 1 : -1];

class hkAgentManifoldCallback
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void updateManifold(int a, int b, hkProcessCollisionInput& input, void* workspace);   // +0x14
};

__declspec(align(16)) struct hkAgentNnMachine_ProcessAgentContext
{
	void* m_data;               // +0x00
	int m_pad04[11];            // +0x04 .. +0x30
	char m_buffer[0x3004];      // +0x30 .. +0x3034
	int m_3034;                 // +0x3034
	int m_pad38[2];             // +0x3038
	int m_3040;                 // +0x3040
};


class hkVector4Stub
{
public:
	void setRotatedDir(const void* rot, const void* dir);   // 0x10814a0
};

// @ 0x010f0580
void hkLs_updateManifold(hkAgentNnEntry* entry, hkProcessCollisionInput& input)
{
	hkAgentNnMachine_ProcessAgentContext context;
	context.m_data = context.m_buffer;
	context.m_3034 = 0x7f7fffee;
	context.m_3040 = 0;
	input.m_28 = (void*)(input.m_00 + 0x1b40);
	input.m_0c = *(char*)(input.m_00 + 0x1a24 + entry->m_08 * 0x3c);
	hkAgentNnMachine_processAgent(entry, &input, &context);
	if (context.m_data != context.m_buffer)
	{
		hkAgentManifoldCallback* cb = (hkAgentManifoldCallback*)entry->m_10;
		cb->updateManifold(entry->m_14, entry->m_18, input, &context);
	}
}

// @ 0x010f0d60 hkLs_updateEntityManifolds
struct hkEntityAgentEntry { hkAgentNnEntry* m_agent; char* m_collidable; };
struct hkEntityAgents { char m_pad[0x40]; hkEntityAgentEntry* m_entries; int m_numEntries; };

struct hkAgentBody { char m_pad[0x58]; char* m_motion; char m_pad5c[0x94 - 0x5c]; unsigned short m_flagIndex; char m_pad96[3]; bool m_fixed; };
static __forceinline void UpdateTransform(const hkAgentBody* body, float dt, hkFixedArray<unsigned char>& flags)
{
	if (!body->m_fixed)
	{
		if (flags.m_data[body->m_flagIndex] == 0)
		{
			flags.m_data[body->m_flagIndex] = 1;
			char* const swept = body->m_motion + 0x10;
			hkLerpSweptTransform(swept + 0x40, dt, swept);
		}
	}
}

void hkLs_updateEntityManifolds(hkEntity* entity, hkConstraintInstance::ConstraintPriority priority,
                                hkProcessCollisionInput& input, float dt, hkFixedArray<unsigned char>& flags)
{
	hkStepInfo saved = input.m_stepInfo;
	const float delta = dt - input.m_stepInfo.m_startTime;
	input.m_stepInfo.m_endTime = dt;
	input.m_stepInfo.m_deltaTime = delta;
	if (delta > 0.0f)
		input.m_stepInfo.m_invDeltaTime = 1.0f / delta;
	else
		input.m_stepInfo.m_invDeltaTime = 0.0f;

	for (int i = 0; i < ((hkEntityAgents*)entity)->m_numEntries; i++)
	{
		hkEntityAgentEntry& entry = ((hkEntityAgents*)entity)->m_entries[i];
		if ((int)priority <= (int)((const unsigned char*)entry.m_agent)[8])
		{
			char* const collidable = entry.m_collidable;
			const hkAgentBody* const body = (const hkAgentBody*)(collidable + *(const int*)(collidable + 0x10));
			if (!body->m_fixed && flags.m_data[body->m_flagIndex] == 8)
				continue;
			UpdateTransform(body, dt, flags);
			hkLs_updateManifold(entry.m_agent, input);
		}
	}
	input.m_stepInfo = saved;
}

// @ 0x010f0e90 hkLs_areVelocitiesOk
int hkLs_areVelocitiesOk(float scale, const hkConstraintSchemaInfo& info, const float* velocities, int numVelocities, const hkProcessCollisionInput& input)
{
	float maxV = *(float*)(*(int*)&input + 0x1a44 + (int)(*(signed char*)(*(int*)&info + 0x18)) * 0x3c) * info.m_08;
	int found = -1;
	int i = 0;
	if (numVelocities >= 4)
	{
		do
		{
			const float* p = velocities + i;
			float t;
			t = (float)fabs(p[0]) * scale;
			if (t > maxV)
			{
				found = i;
				maxV = t;
			}
			t = (float)fabs(p[1]) * scale;
			if (t > maxV)
			{
				found = i + 1;
				maxV = t;
			}
			t = (float)fabs(p[2]) * scale;
			if (t > maxV)
			{
				found = i + 2;
				maxV = t;
			}
			t = (float)fabs(p[3]) * scale;
			if (t > maxV)
			{
				found = i + 3;
				maxV = t;
			}
			i += 4;
		} while (i < numVelocities - 3);
	}
	for (; i < numVelocities; i++)
	{
		float t = (float)fabs(velocities[i]) * scale;
		if (t > maxV)
		{
			found = i;
			maxV = t;
		}
	}
	return found;
}

// @ 0x010f0f90 hkLs_toiCheckValidityOfConstraints
struct hkConstraintSolverResources
{
	const hkStepInfo* m_stepInfo;   // +0x00
	int m_04;      // +0x04
	int m_08;      // +0x08
	char* m_accumulators;   // +0x0c
	int m_10;      // +0x10
	int m_14;      // +0x14
};

__declspec(align(16)) struct hkVelocityVector
{
	float x, y, z, w;
	__forceinline void operator=(const hkVelocityVector& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
	__forceinline void setSub4(const hkVelocityVector& a, const hkVelocityVector& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void mul4(const float s) { x = s * x; y = s * y; z = s * z; w = s * w; }
	__forceinline void setMul4(const float s, const hkVelocityVector& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
};

struct hkVelocityAccumulatorView
{
	char m_pad00[0x10];
	hkVelocityVector m_linearVel;    // +0x10
	hkVelocityVector m_angularVel;   // +0x20
};

// the part of a motion that the function reads: the solver's accumulator and the swept transform
struct hkSweptMotionView
{
	char m_pad00[8];
	int m_solverData;                   // +0x08 offset of the accumulator
	char m_pad0c[0x50 - 0xc];
	hkVelocityVector m_centerOfMass0;   // +0x50
	hkVelocityVector m_centerOfMass1;   // +0x60 (w = 1 / time step)
	hkVelocityVector m_rotation0;       // +0x70
	hkVelocityVector m_rotation1;       // +0x80
	hkVelocityVector m_centerOfMassLocal;   // +0x90
	hkVelocityVector m_deltaAngle;      // +0xa0
	__forceinline hkVelocityAccumulatorView& getAccumulator(const hkConstraintSolverResources& resources) const { return *(hkVelocityAccumulatorView*)(m_solverData + resources.m_accumulators); }
};
static __forceinline const hkSweptMotionView& hkGetMotion(const hkEntity* entity) { return *(const hkSweptMotionView*)((const hkAgentBody*)entity)->m_motion; }
static __forceinline unsigned char& hkEntityFlag(hkFixedArray<unsigned char>& flags, const hkEntity* entity) { return flags.m_data[((const hkAgentBody*)entity)->m_flagIndex]; }
struct hkConstraintEntities { void* m_data; hkEntity* m_entities[2]; };
struct hkConstraintView { char m_pad00[0x18]; unsigned char m_priority; char m_pad19[0x24 - 0x19]; hkConstraintEntities* m_instance; };

static __forceinline void hkSwapSchemas(hkConstraintSchemaInfo& a, hkConstraintSchemaInfo& b)
{
	hkConstraintSchemaInfo tmp = a;
	a = b;
	b = tmp;
}

extern "C" int hkPoweredChain_JacobiBuild(int dummy, const struct hkJacobianStream* jac, int offsetA, int offsetM, int limit, float* out);   // 0x010b1d70

void hkLs_toiCheckValidityOfConstraints(hkConstraintSolverResources& resources, hkProcessCollisionInput& input,
                                        hkArray<hkConstraintSchemaInfo>& schemas, int& numSchemas,
                                        hkConstraintInstance::ConstraintPriority priority,
                                        hkFixedArray<unsigned char>& flags,
                                        const hkArray<hkEntity*>& entities, hkArray<hkEntity*>& out)
{
	hkLocalBuffer<hkVelocityVector> savedVelocities(entities.getSize() * 2);
	{
		hkVelocityVector* saved = savedVelocities.begin();
		for (int i = 0; i < entities.getSize(); i++)
		{
			const hkEntity* const entity = entities[i];
			hkVelocityAccumulatorView& accumulator = hkGetMotion(entity).getAccumulator(resources);
			const hkSweptMotionView& motion = hkGetMotion(entity);
			*saved++ = accumulator.m_linearVel;
			*saved++ = accumulator.m_angularVel;
			accumulator.m_linearVel.setSub4(motion.m_centerOfMass1, motion.m_centerOfMass0);
			accumulator.m_linearVel.mul4(motion.m_centerOfMass1.w);
			accumulator.m_angularVel.setMul4(motion.m_centerOfMass1.w, motion.m_deltaAngle);
		}
	}

	for (int i = numSchemas; i < schemas.getSize(); i++)
	{
		hkConstraintSchemaInfo& schema = schemas[i];
		const hkConstraintView* const constraint = (const hkConstraintView*)schema.m_00;
		if ((int)priority <= (int)constraint->m_priority)
		{
			hkEntity* const* const pair = constraint->m_instance->m_entities;
			hkEntity* const entity = pair[hkEntityFlag(flags, pair[0]) == 8];
			if (hkEntityFlag(flags, entity) == 4)
			{
				hkSwapSchemas(schemas[numSchemas++], schemas[i]);
			}
			else
			{
				float velocities[0x100];
				const int numVelocities = hkPoweredChain_JacobiBuild(resources.m_04, (const struct hkJacobianStream*)schema.m_04, (int)resources.m_accumulators, resources.m_14, 0x100, velocities);
				if (hkLs_areVelocitiesOk(resources.m_stepInfo->m_deltaTime, schema, velocities, numVelocities, input) != -1)
				{
					hkEntityFlag(flags, entity) = 4;
					out.pushBack(entity);
					hkSwapSchemas(schemas[numSchemas++], schemas[i]);
				}
			}
		}
	}

	{
		const hkVelocityVector* saved = savedVelocities.begin();
		for (int i = 0; i < entities.getSize(); i++)
		{
			hkVelocityAccumulatorView& accumulator = hkGetMotion(entities[i]).getAccumulator(resources);
			accumulator.m_linearVel = *saved;
			saved++;
			accumulator.m_angularVel = *saved;
			saved++;
		}
	}
}

} // namespace mig_s010f0580

// ---- migrated from slice s010f1df0 (self-contained broadphase types) ----
namespace mig_s010f1df0 {

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

typedef float hkReal;
typedef uint32_t hkUint32;


#define HK_TIMER_SET_TIME(field) { field = (hkUint32)__rdtsc(); }

struct hkMonitorCommand { const char* m_commandAndMonitor; hkUint32 m_time0; hkUint32 m_time1; };
struct hkMonitorListCommand { const char* m_commandAndMonitor; hkUint32 m_time0; hkUint32 m_time1; const char* m_nameOfFirstSplit; };

#define HK_TIMER_COMMAND(name) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorCommand* c_ = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = name; \
        HK_TIMER_SET_TIME(c_->m_time0) \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_BEGIN_LIST(name, first) do { \
    void* hkEnd_ = TlsGetValue(g_hkMonitorStreamEndTls); \
    if (TlsGetValue(g_hkMonitorStreamCurrentTls) < hkEnd_) { \
        hkMonitorListCommand* c_ = (hkMonitorListCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls); \
        c_->m_commandAndMonitor = "Lt" name; \
        c_->m_nameOfFirstSplit = first; \
        HK_TIMER_SET_TIME(c_->m_time0) \
        TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 1); } } while (0)
#define HK_TIMER_SPLIT_LIST(name) HK_TIMER_COMMAND("St" name)
#define HK_TIMER_END_LIST() HK_TIMER_COMMAND(hkTimerEndTag)

class hkMemory { public:
    void** vftable;                    // +0x00
    int m_memoryState;                 // +0x04 (1 = out of memory)
    int m_criticalMemoryLimit;         // +0x08
    int m_referenceCount;              // +0x0c
    int m_sysAllocs0;                  // +0x10
    int m_sysAllocsSize;               // +0x14
    int m_stats[4];                    // +0x18
    int m_pageMemoryUsed;              // +0x28
};
static __forceinline hkMemory* hkMemoryInstance() { return (hkMemory*)::hkMemory::s_instance; }   // 0x016e4178

struct hkThreadMemoryRaw {
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void* stackAllocateSlow(int numBytes);     // +0x0c (onStackOverflow)
    virtual void stackFreeSlow(char* p);               // +0x10
    char pad[0x1c];
    char* m_stackCurrent;     // +0x20
    char* m_stackPrev;        // +0x24
    char* m_stackBase;        // +0x28
    char* m_stackEnd;         // +0x2c
    __forceinline void deallocateChunk(void* p, int numBytes, int memoryClass) { ((::hkThreadMemory*)this)->deallocateChunk(p, numBytes, memoryClass); }   // 0x0107db10
};
static __forceinline hkThreadMemoryRaw* hkThreadMemoryGet() { return (hkThreadMemoryRaw*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

static __forceinline char* hkAllocateStackChars(int n)
{
    hkThreadMemoryRaw* tm = hkThreadMemoryGet();
    int size = (n + 0x10) & ~0xf;
    char* cur = tm->m_stackCurrent;
    char* next = cur + size;
    if ((uint32_t)next <= (uint32_t)tm->m_stackEnd) {
        tm->m_stackCurrent = next;
        return cur;
    }
    return (char*)tm->stackAllocateSlow(size);
}
static __forceinline void hkDeallocateStackChars(char* p)
{
    hkThreadMemoryRaw* tm = hkThreadMemoryGet();
    tm->m_stackCurrent = p;
    if (p == tm->m_stackBase)
        tm->stackFreeSlow(p);
}


struct __declspec(align(16)) hkVector4_s010f1df0 {
    hkReal x, y, z, w;
    void setMin4(const hkVector4_s010f1df0& a, const hkVector4_s010f1df0& b)
    {
        x = a.x < b.x ? a.x : b.x;
        y = a.y < b.y ? a.y : b.y;
        z = a.z < b.z ? a.z : b.z;
        w = a.w < b.w ? a.w : b.w;
    }
    void setMax4(const hkVector4_s010f1df0& a, const hkVector4_s010f1df0& b)
    {
        x = a.x > b.x ? a.x : b.x;
        y = a.y > b.y ? a.y : b.y;
        z = a.z > b.z ? a.z : b.z;
        w = a.w > b.w ? a.w : b.w;
    }
};
typedef hkVector4_s010f1df0 hkVector4;

class hkAabb_s010f1df0 { public: hkVector4 m_min; hkVector4 m_max; };            // 0x20
typedef hkAabb_s010f1df0 hkAabb;

class hkBroadPhaseHandle_s010f1df0 { public: hkUint32 m_id; };
typedef hkBroadPhaseHandle_s010f1df0 hkBroadPhaseHandle;
class hkTypedBroadPhaseHandle_s010f1df0 { public: hkUint32 m_id; char m_type; char m_ownerOffset; unsigned short m_objectQualityType; hkUint32 m_collisionFilterInfo; };
typedef hkTypedBroadPhaseHandle_s010f1df0 hkTypedBroadPhaseHandle;
struct hkBroadPhaseHandlePair_d0b0 { hkBroadPhaseHandle* m_a; hkBroadPhaseHandle* m_b; };

template <class T>
struct hkLocalArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    T* m_localMemory;
    __forceinline hkLocalArray(int n)
    {
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = 0x80000000;
        m_data = (T*)hkAllocateStackChars(n * (int)sizeof(T));
        m_localMemory = m_data;
        m_capacityAndFlags = n | 0x80000000;
    }
    __forceinline ~hkLocalArray()
    {
        hkDeallocateStackChars((char*)m_localMemory);
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkThreadMemoryGet()->deallocateChunk(m_data, (m_capacityAndFlags & 0x3fffffff) * (int)sizeof(T), 0x14);
    }
};

class hkSweptTransform { public: hkVector4 m_centerOfMass0; hkVector4 m_centerOfMass1; hkVector4 pad[3]; };   // 0x50

class hkMotionState { public:                  // 0xb0
    hkReal m_transform[16];             // +0x00
    hkSweptTransform m_sweptTransform;  // +0x40
    hkVector4 m_deltaAngle;             // +0x90
    hkReal m_objectRadius;              // +0xa0
};

class hkShape_s010f1df0 { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void vslot2();
    virtual void getAabb(const hkReal* localToWorld, hkReal tolerance, hkAabb& out);   // +0x0c
};
typedef hkShape_s010f1df0 hkShape;

class hkCollidable_s010f1df0 { public:                    // 0x24
    hkShape* m_shape;                    // +0x00
    hkUint32 m_shapeKey;                 // +0x04
    void* m_motion;                      // +0x08 (hkMotionState*)
    void* m_parent;                      // +0x0c
    int m_ownerOffset;                   // +0x10
    hkTypedBroadPhaseHandle m_broadPhaseHandle;   // +0x14
    hkReal m_allowedPenetrationDepth;    // +0x20
};
typedef hkCollidable_s010f1df0 hkCollidable;

class hkEntity_s010f1df0 { public:
    char pad00[0x1c];
    hkCollidable m_collidable;           // +0x1c (hkLinkedCollidable continues past 0x40)
};
typedef hkEntity_s010f1df0 hkEntity;

struct hkBroadPhase {
    virtual void vslot0(); virtual void vslot1(); virtual void vslot2(); virtual void vslot3();
    virtual void vslot4(); virtual void vslot5(); virtual void vslot6();
    virtual void updateAabbs(hkBroadPhaseHandle** handles, hkAabb* aabbs, int numObjects,
                             hkLocalArray<hkBroadPhaseHandlePair_d0b0>& newPairs,
                             hkLocalArray<hkBroadPhaseHandlePair_d0b0>& delPairs);          // +0x1c
};

} class hkCollidableCollidableFilter_d0b0 { public: char pad[1]; }; namespace mig_s010f1df0 { using ::hkCollidableCollidableFilter_d0b0;
typedef hkCollidableCollidableFilter_d0b0 hkCollidableCollidableFilter;
class hkCollisionFilter_s010f1df0 { public: char pad[8]; hkCollidableCollidableFilter m_ccFilter; };     // MI base at +8
typedef hkCollisionFilter_s010f1df0 hkCollisionFilter;

struct hkProcessCollisionInput_s010f1df0 {
    void* m_dispatcher;
    void* m_filter;
    hkReal m_tolerance;                  // +0x08
};
typedef hkProcessCollisionInput_s010f1df0 hkProcessCollisionInput;

} struct hkBroadPhaseHandlePair_d0b0;
class hkTypedBroadPhaseDispatcher_d0b0 { public:
    void removePairs(hkBroadPhaseHandlePair_d0b0* deletedPairs, int numDeletedPairs) const;                                   // 0x010cc480
    void addPairs(hkBroadPhaseHandlePair_d0b0* newPairs, int numNewPairs, const hkCollidableCollidableFilter_d0b0* filter) const;   // 0x010cc410
}; namespace mig_s010f1df0 {
struct hkTypedBroadPhaseDispatcher {
    static void removeDuplicates(hkLocalArray<hkBroadPhaseHandlePair_d0b0>& newPairs, hkLocalArray<hkBroadPhaseHandlePair_d0b0>& delPairs);   // 0x010cc560 (cdecl)
    __forceinline void removePairs(hkBroadPhaseHandlePair_d0b0* pairs, int n) const
    { ((const ::hkTypedBroadPhaseDispatcher_d0b0*)this)->removePairs((::hkBroadPhaseHandlePair_d0b0*)pairs, n); }
    __forceinline void addPairs(hkBroadPhaseHandlePair_d0b0* pairs, int n, const hkCollidableCollidableFilter* filter) const
    { ((const ::hkTypedBroadPhaseDispatcher_d0b0*)this)->addPairs((::hkBroadPhaseHandlePair_d0b0*)pairs, n, filter); }
};

class CritSec { public:                // 0x20
    unsigned char m_section[0x18];
    int m_ownerLo;                        // +0x18
    int m_ownerHi;                        // +0x1c
    __forceinline void enter() { ((::CritSec*)this)->enter(); }   // 0x0107f820
    __forceinline void leave()
    {
        m_ownerLo = -1;
        m_ownerHi = -1;
        LeaveCriticalSection(this);
    }
};
typedef CritSec hkCriticalSection;

class hkWorld_s010f1df0 { public:
    char pad00[0x64];
    hkBroadPhase* m_broadPhase;                           // +0x64
    hkTypedBroadPhaseDispatcher* m_broadPhaseDispatcher;  // +0x68
    char pad6c[0x78 - 0x6c];
    hkProcessCollisionInput* m_collisionInput;            // +0x78
    hkCollisionFilter* m_collisionFilter;                 // +0x7c
    char pad80[0x2e8 - 0x80];
    int m_broadPhaseUpdateSize;                           // +0x2e8
};
typedef hkWorld_s010f1df0 hkWorld;

class hkContinuousSimulation {
public:
    void collideEntitiesBroadPhaseContinuous(hkEntity** entities, int numEntities, hkWorld* world, hkCriticalSection* criticalSection);
};

// @ 0x010f1df0
void hkContinuousSimulation::collideEntitiesBroadPhaseContinuous(hkEntity** entities, int numEntities, hkWorld* world, hkCriticalSection* criticalSection)
{
    hkAabb* aabbs;
    hkBroadPhaseHandle** handles;
    hkReal halfTolerance;
    HK_TIMER_BEGIN_LIST("BroadPhase", "InitMem");

    hkLocalArray<hkBroadPhaseHandlePair_d0b0> newPairs(world->m_broadPhaseUpdateSize);
    hkLocalArray<hkBroadPhaseHandlePair_d0b0> delPairs(world->m_broadPhaseUpdateSize);
    aabbs = (hkAabb*)hkAllocateStackChars(numEntities * (int)sizeof(hkAabb));
    handles = (hkBroadPhaseHandle**)hkAllocateStackChars(numEntities * (int)sizeof(void*));

    halfTolerance = world->m_collisionInput->m_tolerance * 0.5f;

    HK_TIMER_SPLIT_LIST("CalcAabbs");
    for (int i = 0; i <= numEntities - 1; i++) {
        hkEntity* entity = entities[i];
        hkMotionState* ms = (hkMotionState*)entity->m_collidable.m_motion;
        handles[i] = (hkBroadPhaseHandle*)&entity->m_collidable.m_broadPhaseHandle;
        hkAabb& aabb = aabbs[i];
        hkReal tolerance = ms->m_deltaAngle.w * ms->m_objectRadius + halfTolerance;
        entity->m_collidable.m_shape->getAabb((const hkReal*)entity->m_collidable.m_motion, tolerance, aabb);

        const hkReal r = halfTolerance + ms->m_objectRadius;
        hkVector4 sphereMax;
        sphereMax.x = r + ms->m_sweptTransform.m_centerOfMass1.x;
        sphereMax.y = r + ms->m_sweptTransform.m_centerOfMass1.y;
        sphereMax.z = r + ms->m_sweptTransform.m_centerOfMass1.z;
        sphereMax.w = r + ms->m_sweptTransform.m_centerOfMass1.w;
        hkVector4 sphereMin;
        sphereMin.x = ms->m_sweptTransform.m_centerOfMass1.x - r;
        sphereMin.y = ms->m_sweptTransform.m_centerOfMass1.y - r;
        sphereMin.z = ms->m_sweptTransform.m_centerOfMass1.z - r;
        sphereMin.w = ms->m_sweptTransform.m_centerOfMass1.w - r;
        aabb.m_min.setMax4(aabb.m_min, sphereMin);
        aabb.m_max.setMin4(aabb.m_max, sphereMax);

        hkVector4 delta;
        delta.x = ms->m_sweptTransform.m_centerOfMass0.x - ms->m_sweptTransform.m_centerOfMass1.x;
        delta.y = ms->m_sweptTransform.m_centerOfMass0.y - ms->m_sweptTransform.m_centerOfMass1.y;
        delta.z = ms->m_sweptTransform.m_centerOfMass0.z - ms->m_sweptTransform.m_centerOfMass1.z;
        delta.w = ms->m_sweptTransform.m_centerOfMass0.w - ms->m_sweptTransform.m_centerOfMass1.w;
        hkVector4 dMin;
        dMin.x = g_zero < delta.x ? g_zero : delta.x;
        dMin.y = g_zero < delta.y ? g_zero : delta.y;
        dMin.z = g_zero < delta.z ? g_zero : delta.z;
        dMin.w = g_zero < delta.w ? g_zero : delta.w;
        hkVector4 dMax;
        dMax.x = g_zero > delta.x ? g_zero : delta.x;
        dMax.y = g_zero > delta.y ? g_zero : delta.y;
        dMax.z = g_zero > delta.z ? g_zero : delta.z;
        dMax.w = g_zero > delta.w ? g_zero : delta.w;
        aabb.m_min.x = dMin.x + aabb.m_min.x;
        aabb.m_min.y = dMin.y + aabb.m_min.y;
        aabb.m_min.z = dMin.z + aabb.m_min.z;
        aabb.m_min.w = dMin.w + aabb.m_min.w;
        aabb.m_max.x = dMax.x + aabb.m_max.x;
        aabb.m_max.y = dMax.y + aabb.m_max.y;
        aabb.m_max.z = dMax.z + aabb.m_max.z;
        aabb.m_max.w = dMax.w + aabb.m_max.w;
    }

    HK_TIMER_SPLIT_LIST("3AxisSweep");
    if (criticalSection)
        criticalSection->enter();
    world->m_broadPhase->updateAabbs(handles, aabbs, numEntities, newPairs, delPairs);
    hkDeallocateStackChars((char*)handles);
    hkDeallocateStackChars((char*)aabbs);

    if (newPairs.m_size + delPairs.m_size > 0) {
        HK_TIMER_SPLIT_LIST("RemoveDup");
        hkTypedBroadPhaseDispatcher::removeDuplicates(newPairs, delPairs);

        HK_TIMER_SPLIT_LIST("RemoveAgt");
        world->m_broadPhaseDispatcher->removePairs(delPairs.m_data, delPairs.m_size);

        hkMemory* mem = hkMemoryInstance();
        int used = mem->m_pageMemoryUsed + mem->m_sysAllocsSize;
        unsigned int available = (mem->m_criticalMemoryLimit <= used) ? 0u : (unsigned int)(mem->m_criticalMemoryLimit - used);
        if ((unsigned int)(newPairs.m_size * 1000) > available) {
            mem->m_memoryState = 1;
        } else {
            HK_TIMER_SPLIT_LIST("AddAgt");
            world->m_broadPhaseDispatcher->addPairs(newPairs.m_data, newPairs.m_size,
                                                    world->m_collisionFilter ? &world->m_collisionFilter->m_ccFilter : 0);
        }
    }

    if (criticalSection)
        criticalSection->leave();
    HK_TIMER_END_LIST();
}

typedef void (__stdcall *hkCollideFunc)(void* agent, const hkProcessCollisionInput& input, void* output);
void __stdcall FUN_010f1cc0(void* agent, const hkProcessCollisionInput& input, void* output); // 0x010f1cc0 hkContinuousSimulation::processAgentCollideContinuous

class hkDiscreteSimulation {
protected:
    void collideEntitiesNarrowPhaseDiscrete(hkEntity** entities, int numEntities,
                                            const hkProcessCollisionInput& input);
    void FUN_01099be0(hkEntity** entities, int numEntities, void* input,
                      hkCollideFunc collideFunc);                 // 0x01099be0 (thiscall)
};

// @ 0x010f25d0
void hkDiscreteSimulation::collideEntitiesNarrowPhaseDiscrete(hkEntity** entities, int numEntities,
                                                             const hkProcessCollisionInput& input)
{
    FUN_01099be0(entities, numEntities, (void*)&input, FUN_010f1cc0);
}

} // namespace mig_s010f1df0

// ---- items of slice s010f43c0 begin (migrated; local stand-ins renamed with _s010f43c0) ----
class hkContinuousSimulation_s010f_3460 { public: void collide(hkWorld_s00ae_f610* world, const hkStepInfo_s010f43c0& stepInfo); };   // 0x010f3600
namespace mig_s010f5340 { class hk3AxisSweep; }

namespace mig_s010f43c0 {

typedef uint32_t hkUint32;
typedef uint16_t hkUint16;
typedef unsigned long hkUlong;
typedef float hkReal;
typedef hkUint16 BpInt;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int   __stdcall TlsSetValue(unsigned long, void*);

struct hkMonitorStreamRecord { const char* m_name; unsigned int m_time; unsigned int m_pad; };

typedef unsigned int (__cdecl* ReadTicksLow)(void);

struct hkThreadStack_s010f43c0
{
    char* m_current;          // +0x00
    char* m_prev;             // +0x04
    char* m_base;             // +0x08
    char* m_end;              // +0x0c
};

static __forceinline void hkMonitorStamp(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    void* cur = TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (cur < end)
    {
        hkMonitorStreamRecord* r = (hkMonitorStreamRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        r->m_name = name;
        { volatile unsigned int t = ((ReadTicksLow)__rdtsc)(); r->m_time = t; }
        TlsSetValue(g_hkMonitorStreamCurrentTls, r + 1);
    }
}
static __forceinline void hkMonitorEnd() { hkMonitorStamp("Et"); }

// the same command; the barrier keeps the time stamp store apart from the ones of the other commands
static __forceinline void hkMonitorStampOrdered(const char* name)
{
    void* end = TlsGetValue(g_hkMonitorStreamEndTls);
    void* cur = TlsGetValue(g_hkMonitorStreamCurrentTls);
    if (cur < end)
    {
        hkMonitorStreamRecord* r = (hkMonitorStreamRecord*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        r->m_name = name;
        { volatile unsigned int t = ((ReadTicksLow)__rdtsc)(); _ReadWriteBarrier(); r->m_time = t; }
        TlsSetValue(g_hkMonitorStreamCurrentTls, r + 1);
    }
}

struct hkThreadMemoryRaw
{
    void** vftable;           // +0x00
    char pad04[0x1c];         // +0x04
    hkThreadStack_s010f43c0 m_stack;   // +0x20
};
static __forceinline hkThreadMemoryRaw* hkThreadMemoryGet() { return (hkThreadMemoryRaw*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

class hkMemory
{
public:
    void** vftable;             // +0x00
    int m_memoryState;          // +0x04 (1 = out of memory)
    int m_criticalMemoryLimit;  // +0x08
    int m_referenceCount;       // +0x0c
    int m_sysAllocs0;           // +0x10
    int m_sysAllocsSize;        // +0x14
    int m_stats18;              // +0x18
    int m_stats1c;              // +0x1c
    int m_stats20;              // +0x20
    int m_stats24;              // +0x24
    int m_pageMemoryUsed;       // +0x28
};
static __forceinline hkMemory* hkMemoryInstance() { return (hkMemory*)::hkMemory::s_instance; }   // 0x016e4178

__declspec(align(16)) struct hkVector4_s010f43c0 { hkReal x, y, z, w; };

struct hkStepInfo_s010f43c0
{
public:
    hkReal m_startTime;      // +0x00
    hkReal m_endTime;        // +0x04
    hkReal m_deltaTime;      // +0x08
    hkReal m_invDeltaTime;   // +0x0c
    hkStepInfo_s010f43c0() {}
    hkStepInfo_s010f43c0(hkReal startTime, hkReal endTime);    // 0x01099430
    __forceinline void set(hkReal startTime, hkReal endTime)
    {
        m_startTime = startTime;
        m_endTime = endTime;
        m_deltaTime = endTime - startTime;
        m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
    }
};

static __forceinline hkReal hkInvDelta(hkReal delta)
{
    return (delta == 0.0f) ? 0.0f : 1.0f / delta;
}

template <typename T>
class hkArray
{
public:
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
};

class hkBroadPhaseHandle_s010f43c0
{
public:
    hkUint32 m_id;   // +0
};

// 0x015ba374. mergeBatch indexes this with (value & 1) + axis * 2.
extern "C" const int g_15ba374[];   // the byte offset of each end point's index in hkBpNode

struct hkBpEndPoint
{
    BpInt m_value;       // +0
    BpInt m_nodeIndex;   // +2
    int isMaxPoint() const { return m_value & 1; }
    bool operator<(const hkBpEndPoint& o) const { return m_value < o.m_value; }
};

struct __declspec(align(16)) hkBpNode
{
    BpInt min_y;                       // +0
    BpInt min_z;                       // +2
    BpInt max_y;                       // +4
    BpInt max_z;                       // +6
    BpInt min_x;                       // +8
    BpInt max_x;                       // +a
    hkBroadPhaseHandle_s010f43c0* m_handle;      // +c
};

class hkReferencedObject_s010f43c0
{
public:
    virtual ~hkReferencedObject_s010f43c0();
    hkUint16 m_memSizeAndFlags;   // +4
    hkUint16 m_referenceCount;    // +6
};

class hkBroadPhase : public hkReferencedObject_s010f43c0
{
public:
    virtual void bv01();
    virtual void bv02();
    virtual void bv03();
    virtual void bv04();
    virtual void bv05();
    virtual void bv06();
    virtual void bv07();
    virtual void bv08();
    virtual void bv09();
    virtual void bv10();
    virtual void bv11();
    virtual void bv12();
    virtual void shiftBroadPhaseBase(const hkVector4_s010f43c0& delta, hkVector4_s010f43c0& effectiveDelta,
                                     hkArray<hkBroadPhaseHandle_s010f43c0*>& movedObjects);
    hkUint32 m_type;              // +8
};

struct hkBpMarker
{
    BpInt m_nodeIndex;                     // +0
    BpInt m_value;                         // +2
    hkArray<BpInt> m_overlappingObjects;   // +4
};

class hk3AxisSweep : public hkBroadPhase
{
public:
    struct hkBpAxis
    {
        hkArray<hkBpEndPoint> m_endPoints;   // +0 (m_data,+4 size,+8 cap)

        __declspec(noinline) void mergeBatch(hkBpNode* nodes, int split, int numNew, int axis, hkBpEndPoint* out);
        __declspec(noinline) void remove(int minPosition, int maxPosition);
    };

    virtual void shiftBroadPhase(const hkVector4_s010f43c0& delta, hkVector4_s010f43c0& effectiveDelta,
                                 hkArray<hkBroadPhaseHandle_s010f43c0*>& movedObjects);

    void setBitsBasedOnXInterval(int numNodes, int x_value, const hkBpNode& queryNode, BpInt queryNodeIndex,
                                 hkUint32* bitField) const;
    int FUN_010f5310() const;
    int getAabbCacheSize() const;

protected:
    friend class ::mig_s010f5340::hk3AxisSweep;
    __declspec(noinline) void updateNodesAfterInsert(hkBpNode* nodes, int numNodes, hkBpNode& newNode);
    __declspec(noinline) void updateNodesAfterDelete(hkBpNode* nodes, int numNodes, hkBpNode& oldNode);

public:
    hkVector4_s010f43c0 m_offsetLow;              // +0x10
    hkVector4_s010f43c0 m_offsetHigh;             // +0x20
    hkVector4_s010f43c0 m_scale;                  // +0x30
    hkArray<hkBpNode> m_nodes;          // +0x40
    hkBpAxis m_axis[3];                 // +0x4c
    int m_numMarkers;                   // +0x70
    int m_ld2NumMarkers;                // +0x74
    hkBpMarker* m_markers;              // +0x78
};
typedef char hk3AxisSweep_layout_check[(offsetof(hk3AxisSweep, m_nodes) == 0x40
                                        && offsetof(hk3AxisSweep, m_axis) == 0x4c
                                        && offsetof(hk3AxisSweep, m_numMarkers) == 0x70
                                        && offsetof(hk3AxisSweep, m_markers) == 0x78) ? 1 : -1];

} class hkRigidBody_s00ae_f610; namespace mig_s010f43c0 { using ::hkRigidBody_s00ae_f610;
struct hkContactPointMaterial { void* m_userData; hkUint16 m_friction; uint8_t m_restitution; uint8_t m_flags; };

struct hkContactPointRemovedEvent
{
    inline hkContactPointRemovedEvent(hkUint16 id, void* mgr, hkContactPointMaterial* mat, hkRigidBody_s00ae_f610* a, hkRigidBody_s00ae_f610* b)
        : m_contactPointId(id), m_contactPointMaterial(mat), m_entityA(a), m_entityB(b), m_internalContactMgr(mgr) {}
    const hkUint16 m_contactPointId;                 // +0x00
    hkContactPointMaterial* m_contactPointMaterial;  // +0x04
    hkRigidBody_s00ae_f610* m_entityA;               // +0x08
    hkRigidBody_s00ae_f610* m_entityB;               // +0x0c
    hkRigidBody_s00ae_f610* m_callbackFiredFrom;     // +0x10
    void* m_internalContactMgr;                      // +0x14
};

struct hkToiEvent                                  // 0x40
{
    hkReal m_time;                                   // +0x00
    hkRigidBody_s00ae_f610* m_entities[2];                         // +0x04
    hkReal m_seperatingVelocity;                     // +0x0c
    hkContactPointMaterial m_material;               // +0x10
    void* m_contactMgr;                              // +0x18
    char pad1c[4];
    hkVector4_s010f43c0 m_contactPosition;                     // +0x20
    hkVector4_s010f43c0 m_separatingNormal;                    // +0x30
};

} class hkRigidBody_s00ae_f610
{
public:
    char pad00[8];
    class hkWorld_s010f43c0* m_world;                          // +0x08
    char pad0c[0xa0 - 0x0c];
    int m_hasContactPointRemovedCallback;            // +0xa0
}; namespace mig_s010f43c0 { 

class hkWorld_s010f43c0;

class hkWorldMaintenanceMgr
{
public:
    virtual void mv0();
    virtual void mv1();
    virtual void mv2();
    virtual void performMaintenance(hkWorld_s010f43c0* world, const hkStepInfo_s010f43c0& stepInfo);   // vtable +0x0c
};

class hkWorld_s010f43c0
{
public:
    char pad00[0x0c];
    hkReal m_currentTime;                            // +0x0c
    hkReal m_timeOfNextFrame;                        // +0x10
    hkReal m_timeOfLastPsi;                          // +0x14
    hkReal m_timeOfNextPsi;                          // +0x18
    char pad1c[0x5c - 0x1c];
    hkWorldMaintenanceMgr* m_maintenanceMgr;         // +0x5c
    char pad60[0x120 - 0x60];
    hkArray<void*> m_worldPostSimulationListeners;   // +0x120

    __forceinline int calcMaxIslandSizeEstimate() const { return ((const ::hkWorld_s00ae_f610*)this)->calcMaxIslandSizeEstimate(); }   // 0x01082ca0
    __forceinline void updateCollisionFilterOnWorld(int mode, int fullCheck)   // 0x010869e0
	{ ((::hkWorld_s00ae_f610*)this)->updateCollisionFilterOnWorld((::hkUpdateCollisionFilterOnWorldMode_s0108_69e0)mode, (::hkUpdateCollectionFilterMode_s0108_69e0)fullCheck); }
};

struct hkWorldCallbackUtil
{
    static __forceinline void fireContactPointRemoved(hkWorld_s010f43c0* world, hkContactPointRemovedEvent& event)   // 0x0109f160
	{ ::hkWorldCallbackUtil::fireContactPointRemoved((::hkWorld_s00ae_f610*)world, (::hkContactPointRemovedEvent&)event); }
    static __forceinline void firePostSimulationCallback(hkWorld_s010f43c0* world, const hkStepInfo_s010f43c0& stepInfo)   // 0x0109f5a0
	{ ::hkWorldCallbackUtil::firePostSimulationCallback((::hkWorld_s00ae_f610*)world, (const ::hkStepInfo_s010f43c0&)stepInfo); }
};
struct hkEntityCallbackUtil
{
    static __forceinline void fireContactPointRemovedInternal(hkRigidBody_s00ae_f610* entity, hkContactPointRemovedEvent& event)   // 0x0109e8e0
	{ ::hkEntityCallbackUtil::fireContactPointRemovedInternal(entity, (::hkContactPointRemovedEvent&)event); }
};

enum hkStepResult { HK_STEP_RESULT_SUCCESS = 0, HK_STEP_RESULT_MEMORY_FAILURE = 1, HK_STEP_RESULT_BUSY = 2 };

class hkToiResourceMgr
{
public:
    virtual void tv0();
    virtual void tv1();
    virtual void resetForStep();     // vtable +0x08
};

class hkDiscreteSimulation
{
public:
    __forceinline void stepIntegrate(hkWorld_s010f43c0* world, const hkStepInfo_s010f43c0& stepInfo)   // 0x01099690
	{ ((::hkDiscreteSimulation*)this)->::hkDiscreteSimulation::stepIntegrate((::hkWorld_s0109_8e50*)world, (const ::hkStepInfo_s0109_8e50&)stepInfo); }
};

class hkContinuousSimulation
{
public:
    virtual void vslot0();
    virtual void vslot1();
    virtual hkStepResult stepDeltaTime(hkWorld_s010f43c0* world, hkReal physicsDeltaTime, hkReal frameDeltaTime);
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual void vslot6();
    virtual void vslot7();
    virtual void vslot8();
    virtual void vslot9();
    virtual void vslot10();
    virtual void vslot11();
    virtual void resetCollisionInformationForEntities(hkRigidBody_s00ae_f610** entities, int numEntities, hkWorld_s010f43c0* world);   // +0x30
    virtual void reintegrateAndRecollideEntities(hkRigidBody_s00ae_f610** entities, int numEntities, hkWorld_s010f43c0* world);         // +0x34

    hkUint32 m_refCount;                             // +0x04
    hkReal m_frameDeltaTime;                         // +0x08
    char m_synchronizeFrameAndPhysicsTime;           // +0x0c
    char pad0d[3];
    int m_stepFlag;                                  // +0x10 (0/1/2)
    int m_simulationStep;                            // +0x14
    hkArray<hkToiEvent> m_toiEvents;                 // +0x18
    hkToiResourceMgr* m_toiResourceMgr;              // +0x24
    int m_pad28;                                     // +0x28

    hkStepResult handleAllToisTill(hkWorld_s010f43c0* world, hkReal time);   // 0x010f0830
    __forceinline void collide(hkWorld_s010f43c0* world, const hkStepInfo_s010f43c0& stepInfo)   // 0x010f3600
	{ ((::hkContinuousSimulation_s010f_3460*)this)->collide((::hkWorld_s00ae_f610*)world, (const ::hkStepInfo_s010f43c0&)stepInfo); }

    __forceinline void fireToiEventRemoved(hkToiEvent& e)
    {
        hkContactPointRemovedEvent removed(0xffff, e.m_contactMgr, &e.m_material, e.m_entities[0], e.m_entities[1]);
        hkWorldCallbackUtil::fireContactPointRemoved((mig_s010f43c0::hkWorld_s010f43c0 *)e.m_entities[0]->m_world, removed);
        if (e.m_entities[0]->m_hasContactPointRemovedCallback != 0)
            hkEntityCallbackUtil::fireContactPointRemovedInternal(e.m_entities[0], removed);
        if (e.m_entities[1]->m_hasContactPointRemovedCallback != 0)
            hkEntityCallbackUtil::fireContactPointRemovedInternal(e.m_entities[1], removed);
    }

    virtual hkStepResult recoverFromStepFailure(hkWorld_s010f43c0* world, hkStepResult stepResult);
};
typedef char hkContinuousSimulation_layout_check[(offsetof(hkContinuousSimulation, m_toiEvents) == 0x18
                                                  && offsetof(hkContinuousSimulation, m_toiResourceMgr) == 0x24) ? 1 : -1];

// hkMath::min2
static __forceinline hkReal hkMinReal(hkReal a, hkReal b) { return a < b ? a : b; }
// hkThreadMemory's stack: bytes left before it overflows
static __forceinline int hkStackBytesLeft(const hkThreadStack_s010f43c0& s) { return (int)(s.m_end - s.m_current) - 0x10; }

// @ 0x010f43c0
hkStepResult hkContinuousSimulation::stepDeltaTime(hkWorld_s010f43c0* world, hkReal physicsDeltaTime, hkReal frameDeltaTime)
{
    hkMonitorStampOrdered("TtSimulate");

    m_frameDeltaTime = frameDeltaTime;
    world->m_timeOfNextFrame += physicsDeltaTime;

    hkStepInfo_s010f43c0 stepInfo;
    // A resumed step enters the loop at collision detection. Subsequent steps
    // always start with integration, so test the saved phase only once.
    const int simulationStep = m_simulationStep;
    _ReadWriteBarrier();
    switch (simulationStep == 1)
    {
    case false:
        do
        {
            {
                if (m_synchronizeFrameAndPhysicsTime
                    && fabs(world->m_timeOfNextFrame - world->m_timeOfNextPsi) < frameDeltaTime * 0.01f
                    && physicsDeltaTime / frameDeltaTime > 0.1f)
                {
                    world->m_timeOfNextFrame = world->m_timeOfNextPsi;
                }

                if (m_toiEvents.m_size != 0)
                {
                    if (handleAllToisTill(world, hkMinReal(world->m_timeOfNextPsi, world->m_timeOfNextFrame)) != 0)
                    {
                        hkMonitorEnd();
                        return (hkStepResult)2;
                    }
                }

                if (world->m_timeOfNextPsi >= world->m_timeOfNextFrame)
                {
                    world->m_currentTime = world->m_timeOfNextFrame;
                    break;
                }

                m_pad28 = 0;
                m_toiResourceMgr->resetForStep();

                const int sizeEstimate = world->calcMaxIslandSizeEstimate();
                if (sizeEstimate > hkStackBytesLeft(hkThreadMemoryGet()->m_stack))
                {
                    hkMemory* mem = hkMemoryInstance();
                    const int used = mem->m_sysAllocsSize + mem->m_pageMemoryUsed;
                    const int available = (mem->m_criticalMemoryLimit <= used) ? 0 : mem->m_criticalMemoryLimit - used;
                    if (sizeEstimate > available)
                    {
                        mem->m_memoryState = 1;
                        hkMonitorEnd();
                        return (hkStepResult)1;
                    }
                }

                world->m_timeOfLastPsi = world->m_timeOfNextPsi;
                world->m_timeOfNextPsi = frameDeltaTime + world->m_timeOfNextPsi;
                hkStepInfo_s010f43c0 psiStep;
                psiStep.set(world->m_timeOfLastPsi, world->m_timeOfNextPsi);

                world->m_maintenanceMgr->performMaintenance(world, psiStep);
                world->m_currentTime = world->m_timeOfLastPsi;
                ((hkDiscreteSimulation*)this)->stepIntegrate(world, psiStep);

                if (m_stepFlag != 0)
                {
                    m_simulationStep = 1;
                    break;
                }
            }

        default: // Resume after integration, or fall through from a full step.
            stepInfo.set(world->m_timeOfLastPsi, world->m_timeOfNextPsi);
            collide(world, stepInfo);

            if (hkMemoryInstance()->m_memoryState == 1)
            {
                hkMonitorStampOrdered("Et");
                return (hkStepResult)2;
            }

            m_simulationStep = 0;
        } while (m_stepFlag != 2);
    }

    hkMonitorEnd();

    if (world->m_worldPostSimulationListeners.m_size != 0)
    {
        hkMonitorStamp("TtPostSimulateCb");

        stepInfo.set(world->m_timeOfNextFrame - physicsDeltaTime, world->m_timeOfNextFrame);
        hkWorldCallbackUtil::firePostSimulationCallback(world, stepInfo);
        hkMonitorEnd();
    }
    return (hkStepResult)0;
}

// @ 0x010f4850
hkStepResult hkContinuousSimulation::recoverFromStepFailure(hkWorld_s010f43c0* world, hkStepResult stepResult)
{
    if (stepResult == HK_STEP_RESULT_MEMORY_FAILURE)
    {
        return stepDeltaTime(world, 0.0f, m_frameDeltaTime);
    }

    hkStepInfo_s010f43c0 stepInfo;
    stepInfo.set(world->m_currentTime, world->m_timeOfNextPsi);

    for (int i = m_toiEvents.m_size - 1; i >= 0; i--)
    {
        fireToiEventRemoved(m_toiEvents.m_data[i]);
    }

    m_toiEvents.m_size = 0;
    world->updateCollisionFilterOnWorld(0, 1);

    if (hkMemoryInstance()->m_memoryState == 1)
        return HK_STEP_RESULT_BUSY;

    collide(world, stepInfo);

    if (hkMemoryInstance()->m_memoryState == 1)
        return HK_STEP_RESULT_BUSY;

    const int oldSimulationStep = m_simulationStep;
    m_simulationStep = 0;

    if (m_stepFlag == 2 && oldSimulationStep == 1)
    {
        if (world->m_worldPostSimulationListeners.m_size != 0)
        {
            hkMonitorStamp("TtPostSimulateCb");

            hkStepInfo_s010f43c0 postStep(world->m_timeOfNextFrame, world->m_timeOfNextFrame);
            hkWorldCallbackUtil::firePostSimulationCallback(world, postStep);
            hkMonitorEnd();
        }
        return HK_STEP_RESULT_SUCCESS;
    }

    return stepDeltaTime(world, 0.0f, m_frameDeltaTime);
}

static __forceinline BpInt hkShiftInsert(BpInt value, BpInt mn, BpInt mx)
{
    return (BpInt)(value + (hkUint32(mn - value) >> 31) + (hkUint32(mx - value) >> 31));
}

// @ 0x010f4ab0
void hk3AxisSweep::updateNodesAfterInsert(hkBpNode* nodes, int numNodes, hkBpNode& newNode)
{
    // the new node may be in nodes: compare with copies of it, one for the min and one for the max end points
    hkBpNode limitsForMin;
    limitsForMin.min_x = newNode.min_x - 1;
    limitsForMin.min_y = newNode.min_y - 1;
    limitsForMin.min_z = newNode.min_z - 1;
    limitsForMin.max_x = newNode.max_x - 2;
    limitsForMin.max_y = newNode.max_y - 2;
    limitsForMin.max_z = newNode.max_z - 2;
    hkBpNode limitsForMax;
    limitsForMax.min_x = newNode.min_x - 1;
    limitsForMax.min_y = newNode.min_y - 1;
    limitsForMax.min_z = newNode.min_z - 1;
    limitsForMax.max_x = newNode.max_x - 2;
    limitsForMax.max_y = newNode.max_y - 2;
    limitsForMax.max_z = newNode.max_z - 2;

    hkBpNode* end = nodes + numNodes;
    for (hkBpNode* n = nodes; n < end; n++)
    {
        n->min_x = hkShiftInsert(n->min_x, limitsForMin.min_x, limitsForMin.max_x);
        n->min_y = hkShiftInsert(n->min_y, limitsForMin.min_y, limitsForMin.max_y);
        n->max_x = hkShiftInsert(n->max_x, limitsForMax.min_x, limitsForMax.max_x);
        n->max_y = hkShiftInsert(n->max_y, limitsForMax.min_y, limitsForMax.max_y);
        n->min_z = hkShiftInsert(n->min_z, limitsForMin.min_z, limitsForMin.max_z);
        n->max_z = hkShiftInsert(n->max_z, limitsForMax.min_z, limitsForMax.max_z);
    }
}

static __forceinline BpInt hkShiftDelete(BpInt value, BpInt mn, BpInt mx)
{
    return (BpInt)(value - (hkUint32(mn - value) >> 31) - (hkUint32(mx - value) >> 31));
}

// @ 0x010f4c60
void hk3AxisSweep::updateNodesAfterDelete(hkBpNode* nodes, int numNodes, hkBpNode& oldNode)
{
    hkBpNode limitsForMin;
    limitsForMin.min_x = oldNode.min_x;
    limitsForMin.min_y = oldNode.min_y;
    limitsForMin.min_z = oldNode.min_z;
    limitsForMin.max_x = oldNode.max_x;
    limitsForMin.max_y = oldNode.max_y;
    limitsForMin.max_z = oldNode.max_z;
    hkBpNode limitsForMax;
    limitsForMax.min_x = oldNode.min_x;
    limitsForMax.min_y = oldNode.min_y;
    limitsForMax.min_z = oldNode.min_z;
    limitsForMax.max_x = oldNode.max_x;
    limitsForMax.max_y = oldNode.max_y;
    limitsForMax.max_z = oldNode.max_z;

    hkBpNode* end = nodes + numNodes;
    for (hkBpNode* n = nodes; n < end; n++)
    {
        n->min_x = hkShiftDelete(n->min_x, limitsForMin.min_x, limitsForMin.max_x);
        n->max_x = hkShiftDelete(n->max_x, limitsForMax.min_x, limitsForMax.max_x);
        n->min_y = hkShiftDelete(n->min_y, limitsForMin.min_y, limitsForMin.max_y);
        n->max_y = hkShiftDelete(n->max_y, limitsForMax.min_y, limitsForMax.max_y);
        n->min_z = hkShiftDelete(n->min_z, limitsForMin.min_z, limitsForMin.max_z);
        n->max_z = hkShiftDelete(n->max_z, limitsForMax.min_z, limitsForMax.max_z);
    }
}

// @ 0x010f4e10
unsigned short* __stdcall FUN_010f4e10(unsigned short* begin, unsigned short* end, unsigned short value)
{
    unsigned int diff = (unsigned int)((char*)end - (char*)begin);
    unsigned short* p = begin;
    while ((int)(diff & 0xfffffffc) > 0x40)
    {
        unsigned short* mid = p + ((int)diff >> 3) * 2;
        if (*mid < value)
        {
            p = mid;
        }
        else
        {
            end = mid;
        }
        diff = (unsigned int)((char*)end - (char*)p);
    }
    while (*p < value)
        p += 2;
    return p;
}

static inline void hkVector4Set(hkVector4_s010f43c0& v, hkReal a, hkReal b, hkReal c, hkReal d)
{
    v.x = a; v.y = b; v.z = c; v.w = d;
}
static inline void hkVector4SetAdd4(hkVector4_s010f43c0& r, const hkVector4_s010f43c0& a, const hkVector4_s010f43c0& b)
{
    r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; r.w = a.w + b.w;
}

// @ 0x010f4e70
void hk3AxisSweep::shiftBroadPhase(const hkVector4_s010f43c0& delta, hkVector4_s010f43c0& effectiveDelta,
                                   hkArray<hkBroadPhaseHandle_s010f43c0*>& movedObjects)
{
    hkVector4_s010f43c0 negDelta;
    negDelta.x = -delta.x;
    negDelta.y = -delta.y;
    negDelta.z = -delta.z;
    negDelta.w = -delta.w;

    hkVector4_s010f43c0 shift;
    shiftBroadPhaseBase(negDelta, shift, movedObjects);

    m_offsetLow.x += shift.x;
    m_offsetLow.y += shift.y;
    m_offsetLow.z += shift.z;
    m_offsetLow.w += shift.w;

    hkVector4_s010f43c0 span;
    hkVector4Set(span, kOne / m_scale.x, kOne / m_scale.y, kOne / m_scale.z, 0.0f);
    hkVector4SetAdd4(m_offsetHigh, m_offsetLow, span);

    effectiveDelta.x = -shift.x;
    effectiveDelta.y = -shift.y;
    effectiveDelta.z = -shift.z;
    effectiveDelta.w = -shift.w;
}

static __forceinline BpInt& hkNodeMember(hkBpNode& node, int member) { return *(BpInt*)((char*)&node + g_15ba374[member]); }
static __forceinline void setNodeIndex(hkBpNode* nodes, const hkBpEndPoint& ep, int axis, int index)
{ hkNodeMember(nodes[ep.m_nodeIndex], ep.isMaxPoint() + axis * 2) = BpInt(index); }
// @ 0x010f4f50
void hk3AxisSweep::hkBpAxis::mergeBatch(hkBpNode* nodes, int oldNumEndPoints, int numNew, int axis, hkBpEndPoint* tmpBuffer)
{
    for (int i = 0; i < oldNumEndPoints; i++)
        tmpBuffer[i] = m_endPoints.m_data[i];

    hkBpEndPoint* pA = &tmpBuffer[1];
    hkBpEndPoint* pB = &m_endPoints.m_data[oldNumEndPoints];
    hkBpEndPoint* pDest = &m_endPoints.m_data[1];
    hkBpEndPoint* pAEnd = &tmpBuffer[oldNumEndPoints - 1];
    hkBpEndPoint* pBEnd = &m_endPoints.m_data[oldNumEndPoints + numNew];

    while (*pA < *pB)
    {
        pA++;
        pDest++;
    }

    if (pA < pAEnd && pB < pBEnd)
    {
        for (;;)
        {
            if (*pA < *pB)
            {
                *pDest = *pA;
                setNodeIndex(nodes, *pDest, axis, int(pDest - m_endPoints.m_data));
                pA++;
                pDest++;
                if (pA >= pAEnd)
                    break;
            }
            else
            {
                *pDest = *pB;
                setNodeIndex(nodes, *pDest, axis, int(pDest - m_endPoints.m_data));
                pB++;
                pDest++;
                if (pB >= pBEnd)
                    break;
            }
        }
    }

    while (pB < pBEnd)
    {
        *pDest = *pB;
        setNodeIndex(nodes, *pDest, axis, int(pDest - m_endPoints.m_data));
        pB++;
        pDest++;
    }
    while (pA <= pAEnd)
    {
        *pDest = *pA;
        setNodeIndex(nodes, *pDest, axis, int(pDest - m_endPoints.m_data));
        pA++;
        pDest++;
    }
}

// @ 0x010f50f0
void hk3AxisSweep::hkBpAxis::remove(int minPosition, int maxPosition)
{
    hkBpEndPoint* p = m_endPoints.m_data + minPosition;
    hkBpEndPoint* end1 = m_endPoints.m_data + maxPosition - 1;
    while (p < end1)
    {
        *p = p[1];
        p++;
    }

    hkBpEndPoint* end2 = m_endPoints.m_data + (m_endPoints.m_size - 2);
    m_endPoints.m_size -= 2;
    while (p < end2)
    {
        *p = p[2];
        p++;
    }
}

static __forceinline void hkToggleBit(hkUint32* bitField, int index)
{
    const int word = index >> 5;
    const hkUint32 bit = 1 << (index & 0x1f);
    bitField[word] ^= bit;
}
static __forceinline void hkClearBit(hkUint32* bitField, int index)
{
    const int word = index >> 5;
    const hkUint32 bit = 1 << (index & 0x1f);
    bitField[word] &= ~bit;
}
static __forceinline void hkSetZero4(hkVector4_s010f43c0& v) { v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 0.0f; }
static __forceinline void hkCopy4(hkVector4_s010f43c0& v, const hkVector4_s010f43c0& a) { v.x = a.x; v.y = a.y; v.z = a.z; v.w = a.w; }

// @ 0x010f5150
void hk3AxisSweep::setBitsBasedOnXInterval(int numNodes, int x_value, const hkBpNode& queryNode,
                                           BpInt queryNodeIndex, hkUint32* bitField) const
{
    const int min_x = queryNode.min_x;
    const int max_x = queryNode.max_x;

    // clear the bit field, 128 bits at a time
    {
        hkVector4_s010f43c0 zero;
        hkSetZero4(zero);
        hkVector4_s010f43c0* quad = (hkVector4_s010f43c0*)bitField;
        for (int i = numNodes >> 7; i >= 0; i--)
        {
            hkVector4_s010f43c0& q = *quad;
            quad++;
            hkCopy4(q, zero);
        }
    }

    // a marker gives a head start: its node and the objects that overlap it
    const hkBpEndPoint* ep = &m_axis[0].m_endPoints.m_data[1];
    if (m_numMarkers)
    {
        const int markerIndex = (x_value >> (16 - m_ld2NumMarkers));
        if (markerIndex > 0)
        {
            const hkBpMarker& marker = m_markers[markerIndex - 1];
            hkToggleBit(bitField, marker.m_nodeIndex);

            const BpInt* overlap = marker.m_overlappingObjects.m_data;
            for (int i = marker.m_overlappingObjects.m_size - 1; i >= 0; i--)
            {
                if (*overlap != queryNodeIndex)
                    hkToggleBit(bitField, *overlap);
                overlap++;
            }

            // take out the objects that start inside the marker
            const hkBpNode& markerNode = m_nodes.m_data[marker.m_nodeIndex];
            ep = &m_axis[0].m_endPoints.m_data[markerNode.min_x + 1];
            const hkBpEndPoint* end = &m_axis[0].m_endPoints.m_data[markerNode.max_x];
            for (; ep < end; ep++)
            {
                if (!ep->isMaxPoint())
                    hkClearBit(bitField, ep->m_nodeIndex);
            }
            ep = &m_axis[0].m_endPoints.m_data[markerNode.min_x + 1];
        }
    }

    {
        const hkBpEndPoint* end = &m_axis[0].m_endPoints.m_data[min_x];
        for (; ep < end; ep++)
            hkToggleBit(bitField, ep->m_nodeIndex);
    }
    ep++;
    {
        const hkBpEndPoint* end = &m_axis[0].m_endPoints.m_data[max_x];
        for (; ep < end; ep++)
        {
            if (!ep->isMaxPoint())
                hkToggleBit(bitField, ep->m_nodeIndex);
        }
    }
}

// @ 0x010f5310
int hk3AxisSweep::FUN_010f5310() const
{
    return m_nodes.m_size + -1;
}

// @ 0x010f5320
int hk3AxisSweep::getAabbCacheSize() const
{
    return (m_nodes.m_size - m_numMarkers) * 0x18 + 0x24;
}

// a pair of overlapping objects, as reported to the caller of the sweep
struct hkBpOverlapPair
{
    hkBroadPhaseHandle_s010f43c0* m_a;   // +0
    hkBroadPhaseHandle_s010f43c0* m_b;   // +4
};

// the end point indices of a node on the axis being updated, and its overlap test on the other two axes
template <int AXIS> struct hkBpAxisAccess;
template <> struct hkBpAxisAccess<1>
{
    static __forceinline BpInt& minIndex(hkBpNode& n) { return n.min_y; }
    static __forceinline BpInt& maxIndex(hkBpNode& n) { return n.max_y; }
    static __forceinline BpInt disjointOnOtherAxes(const hkBpNode& a, const hkBpNode& b)
    {
        return BpInt(BpInt(a.max_z - b.min_z) | BpInt(a.max_x - b.min_x) | BpInt(b.max_x - a.min_x) | BpInt(b.max_z - a.min_z));
    }
};
template <> struct hkBpAxisAccess<2>
{
    static __forceinline BpInt& minIndex(hkBpNode& n) { return n.min_z; }
    static __forceinline BpInt& maxIndex(hkBpNode& n) { return n.max_z; }
    static __forceinline BpInt disjointOnOtherAxes(const hkBpNode& a, const hkBpNode& b)
    {
        return BpInt(BpInt(b.max_x - a.min_x) | BpInt(a.max_x - b.min_x) | BpInt(b.max_y - a.min_y) | BpInt(a.max_y - b.min_y));
    }
};

static __forceinline void hkAddOverlapPair(hkArray<hkBpOverlapPair>& pairs, const hkBpNode& a, const hkBpNode& b)
{
    if (pairs.m_size == (pairs.m_capacityAndFlags & 0x3fffffff))
        hkArrayUtil_s0107::_reserveMore(&pairs, sizeof(hkBpOverlapPair));
    hkBpOverlapPair& pair = pairs.m_data[pairs.m_size++];
    pair.m_a = a.m_handle;
    pair.m_b = b.m_handle;
}

// Moves the two end points of a node to their new values: grows the interval first (new overlaps), then shrinks it (lost overlaps).
template <int AXIS>
static __forceinline void hkUpdateAxis(hk3AxisSweep* sweep, hkBpNode* nodes, hkBpNode& node, BpInt nodeIndex,
                                       hkUint32 newMin, hkUint32 newMax,
                                       hkArray<hkBpOverlapPair>& newPairs, hkArray<hkBpOverlapPair>& deletedPairs)
{
    typedef hkBpAxisAccess<AXIS> Axis;

    // the minimum moves down
    {
        hkUint32 position = Axis::minIndex(node);
        hkBpEndPoint* ep = &sweep->m_axis[AXIS].m_endPoints.m_data[position];
        hkUint32 value;
        while (newMin < (value = ep[-1].m_value))
        {
            const hkUint32 otherIndex = ep[-1].m_nodeIndex;
            hkBpNode& other = nodes[otherIndex];
            ep->m_value = BpInt(value);
            ep->m_nodeIndex = BpInt(otherIndex);
            if (value & 1)
            {
                const BpInt disjoint = Axis::disjointOnOtherAxes(node, other);
                Axis::maxIndex(other) = BpInt(position);
                if ((disjoint & 0x8000) == 0)
                    hkAddOverlapPair(newPairs, node, other);
            }
            else
            {
                Axis::minIndex(other) = BpInt(position);
            }
            ep--;
            ep->m_nodeIndex = nodeIndex;
            position--;
        }
        Axis::minIndex(node) = BpInt(position);
        ep->m_value = BpInt(newMin);
    }

    // the maximum moves up
    {
        hkBpEndPoint* ep = &sweep->m_axis[AXIS].m_endPoints.m_data[Axis::maxIndex(node)];
        int delta = 0;
        hkUint32 value = ep[1].m_value;
        ep++;
        while (newMax > value)
        {
            delta++;
            ep[-1] = ep[0];
            hkBpNode& other = nodes[ep->m_nodeIndex];
            ep->m_nodeIndex = nodeIndex;
            if ((value & 1) == 0)
            {
                const BpInt disjoint = Axis::disjointOnOtherAxes(node, other);
                Axis::minIndex(other)--;
                if ((disjoint & 0x8000) == 0)
                    hkAddOverlapPair(newPairs, node, other);
            }
            else
            {
                Axis::maxIndex(other)--;
            }
            ep++;
            value = ep->m_value;
        }
        Axis::maxIndex(node) += BpInt(delta);
    }

    // the maximum moves down
    {
        hkBpEndPoint* ep = &sweep->m_axis[AXIS].m_endPoints.m_data[Axis::maxIndex(node)];
        int delta = 0;
        hkUint32 value = ep[-1].m_value;
        while (newMax < value)
        {
            ep--;
            delta--;
            hkBpNode& other = nodes[ep->m_nodeIndex];
            ep[1] = ep[0];
            ep->m_nodeIndex = nodeIndex;
            if ((value & 1) == 0)
            {
                const BpInt disjoint = Axis::disjointOnOtherAxes(node, other);
                Axis::minIndex(other)++;
                if ((disjoint & 0x8000) == 0)
                    hkAddOverlapPair(deletedPairs, node, other);
            }
            else
            {
                Axis::maxIndex(other)++;
            }
            value = ep[-1].m_value;
        }
        Axis::maxIndex(node) += BpInt(delta);
        ep->m_value = BpInt(newMax);
    }

    // the minimum moves up
    {
        hkBpEndPoint* ep = &sweep->m_axis[AXIS].m_endPoints.m_data[Axis::minIndex(node)];
        int delta = 0;
        hkUint32 value = ep[1].m_value;
        while (newMin > value)
        {
            delta++;
            ep++;
            hkBpNode& other = nodes[ep->m_nodeIndex];
            ep[-1] = ep[0];
            ep->m_nodeIndex = nodeIndex;
            if (value & 1)
            {
                const BpInt disjoint = Axis::disjointOnOtherAxes(node, other);
                Axis::maxIndex(other)--;
                if ((disjoint & 0x8000) == 0)
                    hkAddOverlapPair(deletedPairs, node, other);
            }
            else
            {
                Axis::minIndex(other)--;
            }
            value = ep[1].m_value;
        }
        Axis::minIndex(node) += BpInt(delta);
        ep->m_value = BpInt(newMin);
    }
}

} // namespace mig_s010f43c0
// ---- items of slice s010f43c0 end

// @ 0x010f7100
void FUN_010f7100(int sweep, int nodes, ushort* node, ushort nodeIndex, uint newMin, uint newMax, int* newPairs, int* deletedPairs)
{
    mig_s010f43c0::hkUpdateAxis<1>((mig_s010f43c0::hk3AxisSweep*)sweep, (mig_s010f43c0::hkBpNode*)nodes, *(mig_s010f43c0::hkBpNode*)node, nodeIndex, newMin, newMax,
                    *(mig_s010f43c0::hkArray<mig_s010f43c0::hkBpOverlapPair>*)newPairs, *(mig_s010f43c0::hkArray<mig_s010f43c0::hkBpOverlapPair>*)deletedPairs);
}

// @ 0x010f7480
void FUN_010f7480(int sweep, int nodes, short* node, ushort nodeIndex, uint newMin, uint newMax, int* newPairs, int* deletedPairs)
{
    mig_s010f43c0::hkUpdateAxis<2>((mig_s010f43c0::hk3AxisSweep*)sweep, (mig_s010f43c0::hkBpNode*)nodes, *(mig_s010f43c0::hkBpNode*)node, nodeIndex, newMin, newMax,
                    *(mig_s010f43c0::hkArray<mig_s010f43c0::hkBpOverlapPair>*)newPairs, *(mig_s010f43c0::hkArray<mig_s010f43c0::hkBpOverlapPair>*)deletedPairs);
}

// ---- items of slice s010f5340 begin (migrated; local stand-ins renamed with _s010f5340) ----
class hkStatisticsCollector;
namespace mig_s010f5340 {

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

typedef uint32_t hkUint32;
typedef uint16_t hkUint16;
typedef unsigned long hkUlong;
typedef float hkReal;
typedef hkUint16 BpInt;

enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
class hkThreadMemory_s010f5340
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc)
	virtual void onStackUnderflow(void* p);      // 4 (+0x10)

	void deallocateChunk(void* p, int nbytes, int cl);   // 0x0107db10

	static __forceinline hkThreadMemory_s010f5340& getInstance() { return *(hkThreadMemory_s010f5340*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	__forceinline void* allocateStack(int nbytes)
	{
		int size = (nbytes + 0x10) & ~0xf;
		char* current = m_stackCurrent;
		char* next = current + size;
		if (next <= m_stackEnd)
		{
			m_stackCurrent = next;
			return current;
		}
		return onStackOverflow(size);
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if ((char*)p == m_stackBase)
			onStackUnderflow(p);
	}

	hkUint32 m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};

template <typename T>
class hkArray
{
public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	hkArray(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | (int)0x80000000) {}
	__forceinline ~hkArray()
	{
		if (m_capacityAndFlags >= 0)
			hkThreadMemory_s010f5340::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	int indexOf(const T& t) const
	{
		for (int i = 0; i < m_size; i++)
			if (m_data[i] == t)
				return i;
		return -1;
	}
	__forceinline void removeAt(int index)
	{
		m_size--;
		m_data[index] = m_data[m_size];
	}
	__forceinline void setSize(int n)
	{
		int capacity = m_capacityAndFlags & CAPACITY_MASK;
		if (capacity < n)
		{
			int newCapacity = capacity * 2;
			if (n >= newCapacity)
				newCapacity = n;
			hkArrayUtil_s0107::_reserveExactly(this, newCapacity, (int)sizeof(T));
		}
		m_size = n;
	}
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBack(const T& t)
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size] = t;
		m_size++;
	}
	__forceinline T& expandOne()
	{
		if (m_size == (m_capacityAndFlags & CAPACITY_MASK))
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		return m_data[m_size++];
	}
};


template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory_s010f5340::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory_s010f5340::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T* m_p;
};

__declspec(align(16)) struct hkVector4_s010f5340
{
	hkReal x, y, z, w;
	__forceinline void setAdd4(const hkVector4_s010f5340& a, const hkVector4_s010f5340& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void mul4(const hkVector4_s010f5340& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
	__forceinline void setMin4(const hkVector4_s010f5340& a, const hkVector4_s010f5340& b)
	{
		x = (a.x < b.x) ? a.x : b.x;
		y = (a.y < b.y) ? a.y : b.y;
		z = (a.z < b.z) ? a.z : b.z;
		w = (a.w < b.w) ? a.w : b.w;
	}
	__forceinline void setMax4(const hkVector4_s010f5340& a, const hkVector4_s010f5340& b)
	{
		x = (a.x > b.x) ? a.x : b.x;
		y = (a.y > b.y) ? a.y : b.y;
		z = (a.z > b.z) ? a.z : b.z;
		w = (a.w > b.w) ? a.w : b.w;
	}
	__forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
	__forceinline void sub4(const hkVector4_s010f5340& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
	__forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
	__forceinline void copy4(const hkVector4_s010f5340& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
};
class hkAabb_s010f5340
{
public:
	hkVector4_s010f5340 m_min;
	hkVector4_s010f5340 m_max;
};

extern const hkVector4_s010f5340 hk3AxisSweep_maxIntValue;   // 0x015ba360

union hkVectorIntUnion4
{
	hkVector4_s010f5340 v;
	hkUint32 i[4];
};
static __forceinline void hkConvertToUint16(hkVector4_s010f5340& v, hkUint16* out)
{
	v.x += 65536.0f;
	v.y += 65536.0f;
	v.z += 65536.0f;
	v.w += 65536.0f;
	hkVectorIntUnion4 u;
	u.v = v;
	out[0] = hkUint16(u.i[0] >> 7);
	out[1] = hkUint16(u.i[1] >> 7);
	out[2] = hkUint16(u.i[2] >> 7);
	out[3] = hkUint16(u.i[3] >> 7);
}

namespace hkAlgorithm
{
	template <typename T> struct less
	{
		bool operator()(const T& a, const T& b) const { return a < b; }
	};
}

class hkBroadPhaseHandle_s010f5340
{
public:
	hkUint32 m_id;   // +0 (index of the node)
};
class hkBroadPhaseHandlePair_d0b0
{
public:
	hkBroadPhaseHandle_s010f5340* m_a;
	hkBroadPhaseHandle_s010f5340* m_b;

	hkBroadPhaseHandlePair_d0b0() {}
	hkBroadPhaseHandlePair_d0b0(hkBroadPhaseHandle_s010f5340* a, hkBroadPhaseHandle_s010f5340* b) : m_a(a), m_b(b) {}
};
class hkReferencedObject_s010f5340
{
public:
	virtual ~hkReferencedObject_s010f5340();
	hkUint16 m_memSizeAndFlags;   // +4
	hkUint16 m_referenceCount;    // +6
};
class hkBroadPhase : public hkReferencedObject_s010f5340
{
public:
	hkUint32 m_type;              // +8 (padding up to the aligned members at +0x10)
};

static const int s_memberOffsets[6] = { 8, 0xa, 0, 4, 2, 6 };   // 0x015ba374

class hk3AxisSweep : public hkBroadPhase
{
public:
	struct hkBpNode;
	struct hkBpMarker;

	struct hkBpEndPoint
	{
		BpInt m_value;       // +0 (bit 0 set = max endpoint)
		BpInt m_nodeIndex;   // +2
		int isMaxPoint() const { return m_value & 1; }
		bool operator<(const hkBpEndPoint& o) const { return m_value < o.m_value; }
	};
	struct hkBpAabb
	{
		hkUint32 m_min[4];
		hkUint32 m_max[4];
	};
	struct hkBpNode
	{
		BpInt min_y;                       // +0
		BpInt min_z;                       // +2
		BpInt max_y;                       // +4
		BpInt max_z;                       // +6
		BpInt min_x;                       // +8
		BpInt max_x;                       // +a
		hkBroadPhaseHandle_s010f5340* m_handle;      // +c (bit 0 set = marker)

		int isMarker() const { return int((hkUlong)m_handle) & 1; }
		hkBpMarker& getMarker(hkBpMarker* markers) const
		{
			return *(hkBpMarker*)((char*)markers + (int((hkUlong)m_handle) & ~1));
		}
		__forceinline hkUint32 yzDisjoint(const hkBpNode& other) const
		{
			hkUint32 maxA = *(const hkUint32*)&max_y;
			hkUint32 minB = *(const hkUint32*)&other.min_y;
			hkUint32 maxB = *(const hkUint32*)&other.max_y;
			hkUint32 minA = *(const hkUint32*)&min_y;
			return ((maxB - minA) | (maxA - minB)) & 0x80008000;
		}
		void setElem(int axis, int minmax, int value)
		{
			BpInt* p = (BpInt*)((char*)&min_y + s_memberOffsets[axis * 2 + minmax]);
			p[0] = BpInt(value);
		}
	};
	struct hkBpMarker
	{
		BpInt m_nodeIndex;                         // +0
		BpInt m_value;                             // +2
		hkArray<BpInt> m_overlappingObjects;       // +4
	};
	struct hkBpAxis
	{
		hkArray<hkBpEndPoint> m_endPoints;

		void insert(hkBpNode* nodes, int nodeIndex, BpInt minPosition, BpInt maxPosition,
		            BpInt& minInsertPositionOut, BpInt& maxInsertPositionOut);
		void removeBatch(hkBpNode* nodes, int axis, const hkArray<int>& nodeRelocations);
		__forceinline void remove(int minPosition, int maxPosition) { ((::mig_s010f43c0::hk3AxisSweep::hkBpAxis*)this)->remove(minPosition, maxPosition); }
	};

	virtual void addObject(hkBroadPhaseHandle_s010f5340* object, const hkAabb_s010f5340& aabb, hkArray<hkBroadPhaseHandlePair_d0b0>& pairsOut);
	virtual void removeObject(hkBroadPhaseHandle_s010f5340* object, hkArray<hkBroadPhaseHandlePair_d0b0>& pairsOut);
	virtual void reQuerySingleObject(hkBroadPhaseHandle_s010f5340* object, hkArray<hkBroadPhaseHandlePair_d0b0>& pairsOut) const;
	virtual void getAabb(hkBroadPhaseHandle_s010f5340* object, hkAabb_s010f5340& aabb) const;
	void calcStatistics(::hkStatisticsCollector* collector) const;              // 0x010f6bb0
	virtual void getAllAabbs(hkArray<hkAabb_s010f5340>& aabbsOut);

	__forceinline void convertAabb(const hkAabb_s010f5340& aabb, hkBpAabb& aabbOut) const;   // to the integer space of the end points
	__forceinline hkUint16 getMarkerShift() const { return hkUint16(16 - m_ld2NumMarkers); }
	void setBitsBasedOnXInterval(int numNodes, int x_value, const hkBpNode& queryNode, BpInt queryNodeIndex, hkUint32* bitField) const;   // 0x010f5150
	__forceinline void updateNodesAfterInsert(hkBpNode* nodes, int numNodes, hkBpNode& newNode) { ((::mig_s010f43c0::hk3AxisSweep*)this)->updateNodesAfterInsert((::mig_s010f43c0::hkBpNode*)nodes, numNodes, (::mig_s010f43c0::hkBpNode&)newNode); }     // 0x010f4ab0
	__forceinline void updateNodesAfterDelete(hkBpNode* nodes, int numNodes, hkBpNode& oldNode) { ((::mig_s010f43c0::hk3AxisSweep*)this)->updateNodesAfterDelete((::mig_s010f43c0::hkBpNode*)nodes, numNodes, (::mig_s010f43c0::hkBpNode&)oldNode); }     // 0x010f4c60

protected:
	void getAabbFromNode(const hkBpNode& node, hkAabb_s010f5340& aabb) const;

public:
	hkVector4_s010f5340 m_offsetLow;              // +0x10
	hkVector4_s010f5340 m_offsetHigh;             // +0x20
	hkVector4_s010f5340 m_scale;                  // +0x30
	hkArray<hkBpNode> m_nodes;          // +0x40
	hkBpAxis m_axis[3];                 // +0x4c
	int m_numMarkers;                   // +0x70
	int m_ld2NumMarkers;                // +0x74
	hkBpMarker* m_markers;              // +0x78
};
typedef char hk3AxisSweep_layout_check[(offsetof(hk3AxisSweep, m_nodes) == 0x40 && offsetof(hk3AxisSweep, m_markers) == 0x78) ? 1 : -1];

template <typename T, typename Less>
void quickSortRecursive(T* pArr, int d, int h, Less cmpLess)
{
	int i, j;
	__declspec(align(16)) T str;
	bool again = true;
	while (again)
	{
		again = false;
		i = h;
		j = d;

		str = pArr[(d + h) >> 1];

		do
		{
			while (cmpLess(pArr[j], str)) { j++; }
			while (cmpLess(str, pArr[i])) { i--; }

			if (i >= j)
			{
				if (i != j)
				{
					__declspec(align(16)) T zal;
					T& pi = pArr[i];
					T& pj = pArr[j];
					zal = pi; pi = pj, pj = zal;
				}

				i--;
				j++;
			}
		} while (j <= i);

		if (d < i)
		{
			quickSortRecursive(pArr, d, i, cmpLess);
		}

		if (j < h)
		{
			d = j;
			again = true;
		}
	}
}
template void quickSortRecursive<hk3AxisSweep::hkBpEndPoint, hkAlgorithm::less<hk3AxisSweep::hkBpEndPoint> >(
	hk3AxisSweep::hkBpEndPoint*, int, int, hkAlgorithm::less<hk3AxisSweep::hkBpEndPoint>);

// @ 0x010f5340
void hk3AxisSweep::getAabbFromNode(const hkBpNode& node, hkAabb_s010f5340& aabb) const
{
	const hkReal invX = 1.0f / m_scale.x;
	const hkReal invY = 1.0f / m_scale.y;
	const hkReal invZ = 1.0f / m_scale.z;

	hkVector4_s010f5340 min;
	const hkReal minX = m_axis[0].m_endPoints[node.min_x].m_value;
	const hkReal minY = m_axis[1].m_endPoints[node.min_y].m_value;
	const hkReal minZ = m_axis[2].m_endPoints[node.min_z].m_value;
	min.set(minX * invX, minY * invY, minZ * invZ);
	min.sub4(m_offsetLow);

	hkVector4_s010f5340 max;
	const hkReal maxX = m_axis[0].m_endPoints[node.max_x].m_value;
	const hkReal maxY = m_axis[1].m_endPoints[node.max_y].m_value;
	const hkReal maxZ = m_axis[2].m_endPoints[node.max_z].m_value;
	max.set(maxX * invX, maxY * invY, maxZ * invZ);
	max.sub4(m_offsetLow);

	aabb.m_min.copy4(min);
	aabb.m_max.copy4(max);
}

// @ 0x010f5500
void __fastcall beginOverlapCheckMarker(hk3AxisSweep::hkBpMarker* markers, hk3AxisSweep::hkBpNode& a,
                                               int nodeIndexA, hk3AxisSweep::hkBpNode& b,
                                               hkArray<hkBroadPhaseHandlePair_d0b0>& newPairsOut)
{
	if (!b.isMarker())
	{
		hkBroadPhaseHandlePair_d0b0& pair = newPairsOut.expandOne();
		pair.m_a = a.m_handle;
		pair.m_b = b.m_handle;
	}
	else
	{
		hk3AxisSweep::hkBpMarker& marker = *(hk3AxisSweep::hkBpMarker*)((char*)markers + (int((hkUlong)b.m_handle) & ~1));
		marker.m_overlappingObjects.pushBack(BpInt(nodeIndexA));
	}
}

// @ 0x010f5590
void __fastcall endOverlapCheckMarker(hk3AxisSweep::hkBpMarker* markers, hk3AxisSweep::hkBpNode& a,
                                             int nodeIndexA, hk3AxisSweep::hkBpNode& b,
                                             hkArray<hkBroadPhaseHandlePair_d0b0>& deletedPairsOut)
{
	if (!b.isMarker())
	{
		hkBroadPhaseHandlePair_d0b0& pair = deletedPairsOut.expandOne();
		pair.m_a = a.m_handle;
		pair.m_b = b.m_handle;
	}
	else
	{
		hk3AxisSweep::hkBpMarker& marker = *(hk3AxisSweep::hkBpMarker*)((char*)markers + (int((hkUlong)b.m_handle) & ~1));
		const int index = marker.m_overlappingObjects.indexOf(BpInt(nodeIndexA));
		marker.m_overlappingObjects.m_size--;
		marker.m_overlappingObjects[index] = marker.m_overlappingObjects[marker.m_overlappingObjects.m_size];
	}
}

// @ 0x010f5620
void hk3AxisSweep::hkBpAxis::removeBatch(hkBpNode* nodes, int axis, const hkArray<int>& relocations)
{
	hkBpEndPoint* out = m_endPoints.begin();
	const hkBpEndPoint* end = m_endPoints.begin() + m_endPoints.getSize();
	int count = 0;
	for (const hkBpEndPoint* ep = m_endPoints.begin(); ep < end; ep++)
	{
		const int relocation = relocations[ep->m_nodeIndex];
		if (relocation < 0)
			continue;
		*out = *ep;
		out->m_nodeIndex = BpInt(relocation);
		nodes[relocation].setElem(axis, out->m_value & 1, count);
		out++;
		count++;
	}
	if ((m_endPoints.m_capacityAndFlags & hkArray<hkBpEndPoint>::CAPACITY_MASK) < count)
	{
		int newCapacity = (m_endPoints.m_capacityAndFlags & hkArray<hkBpEndPoint>::CAPACITY_MASK) * 2;
		if (count >= newCapacity)
			newCapacity = count;
		hkArrayUtil_s0107::_reserveExactly(&m_endPoints, newCapacity, (int)sizeof(hkBpEndPoint));
	}
	m_endPoints.m_size = count;
}

// @ 0x010f56c0
void hk3AxisSweep::hkBpAxis::insert(hkBpNode* nodes, int nodeIndex, BpInt minPosition, BpInt maxPosition,
                                    BpInt& minInsertPositionOut, BpInt& maxInsertPositionOut)
{
	const int newSize = m_endPoints.getSize() + 2;
	if ((m_endPoints.m_capacityAndFlags & hkArray<hkBpEndPoint>::CAPACITY_MASK) < newSize)
	{
		int newCapacity = (m_endPoints.m_capacityAndFlags & hkArray<hkBpEndPoint>::CAPACITY_MASK) * 2;
		if (newSize >= newCapacity)
			newCapacity = newSize;
		hkArrayUtil_s0107::_reserveExactly(&m_endPoints, newCapacity, (int)sizeof(hkBpEndPoint));
	}
	hkBpEndPoint* p = m_endPoints.begin() + newSize - 3;
	m_endPoints.m_size = newSize;
	while (maxPosition <= p->m_value)
	{
		p[2] = p[0];
		p--;
	}
	p[2].m_value = maxPosition;
	p[2].m_nodeIndex = BpInt(nodeIndex);
	maxInsertPositionOut = BpInt(p - m_endPoints.begin() + 2);
	while (minPosition < p->m_value)
	{
		p[1] = p[0];
		p--;
	}
	p[1].m_nodeIndex = BpInt(nodeIndex);
	p[1].m_value = minPosition;
	minInsertPositionOut = BpInt(p - m_endPoints.begin() + 1);
}

// @ 0x010f5760
void hk3AxisSweep::reQuerySingleObject(hkBroadPhaseHandle_s010f5340* object, hkArray<hkBroadPhaseHandlePair_d0b0>& pairsOut) const
{
	const int numNodes = m_nodes.getSize();
	hkLocalBuffer<hkUint32> bitFieldBuffer((numNodes >> 5) + 8);
	hkUint32* bitField = bitFieldBuffer.begin();
	const hkUint32* p = bitFieldBuffer.begin();
	const hkBpNode& node = m_nodes[object->m_id];
	const int id = object->m_id;
	setBitsBasedOnXInterval(numNodes, m_axis[0].m_endPoints[node.min_x].m_value, node, id, bitField);
	const hkBpNode* nodes = m_nodes.begin();
	const hkUint32* bitEnd = bitField + (m_nodes.getSize() >> 5) + 1;
	for (; p < bitEnd; nodes += 32, p++)
	{
		const hkBpNode* n = nodes;
		for (hkUint32 bits = *p; bits != 0; )
		{
			if ((bits & 0xff) == 0)
			{
				n += 8;
				bits >>= 8;
			}
			else
			{
				if (bits & 1)
				{
					if (!n->yzDisjoint(node) && !n->isMarker())
						pairsOut.pushBack(hkBroadPhaseHandlePair_d0b0(object, n->m_handle));
				}
				n++;
				bits >>= 1;
			}
		}
	}
}

__forceinline void hk3AxisSweep::convertAabb(const hkAabb_s010f5340& aabb, hkBpAabb& aabbOut) const
{
	hkUint16 minI[8];
	{
		hkVector4_s010f5340 zero;
		zero.setZero4();
		hkVector4_s010f5340 mi;
		mi.setAdd4(aabb.m_min, m_offsetLow);
		mi.mul4(m_scale);
		mi.setMin4(mi, hk3AxisSweep_maxIntValue);
		mi.setMax4(mi, zero);
		hkConvertToUint16(mi, minI);
	}
	hkUint16 maxI[8];
	{
		hkVector4_s010f5340 zero;
		zero.setZero4();
		hkVector4_s010f5340 ma;
		ma.setAdd4(aabb.m_max, m_offsetHigh);
		ma.mul4(m_scale);
		ma.setMin4(ma, hk3AxisSweep_maxIntValue);
		ma.setMax4(ma, zero);
		hkConvertToUint16(ma, maxI);
	}
	aabbOut.m_min[0] = minI[0] & 0xfffe;
	aabbOut.m_min[1] = minI[1] & 0xfffe;
	aabbOut.m_min[2] = minI[2] & 0xfffe;
	aabbOut.m_max[0] = maxI[0] | 1;
	aabbOut.m_max[1] = maxI[1] | 1;
	aabbOut.m_max[2] = maxI[2] | 1;
}

// @ 0x010f58e0
void hk3AxisSweep::addObject(hkBroadPhaseHandle_s010f5340* object, const hkAabb_s010f5340& aabb, hkArray<hkBroadPhaseHandlePair_d0b0>& pairsOut)
{
	hkBpAabb box;
	convertAabb(aabb, box);

	const int nodeIndex = m_nodes.getSize();
	hkBpNode& node = m_nodes.expandOne();
	hkBpNode* nodes = m_nodes.begin();
	m_axis[0].insert(nodes, nodeIndex, box.m_min[0], box.m_max[0], node.min_x, node.max_x);
	hkBpAxis& axisY = m_axis[1];
	axisY.insert(nodes, nodeIndex, box.m_min[1], box.m_max[1], node.min_y, node.max_y);
	hkBpAxis& axisZ = m_axis[2];
	axisZ.insert(nodes, nodeIndex, box.m_min[2], box.m_max[2], node.min_z, node.max_z);
	updateNodesAfterInsert(nodes, nodeIndex, node);
	node.m_handle = object;
	object->m_id = nodeIndex;

	const int numNodes = m_nodes.getSize();
	hkLocalBuffer<hkUint32> bitFieldBuffer((numNodes >> 5) + 8);
	setBitsBasedOnXInterval(numNodes, box.m_min[0], node, BpInt(nodeIndex), bitFieldBuffer.begin());

	{
		const hkUint32* p = bitFieldBuffer.begin();
		const hkBpNode* n32 = m_nodes.begin();
		const hkUint32* bitEnd = bitFieldBuffer.begin() + (m_nodes.getSize() >> 5) + 1;
		for (; p < bitEnd; n32 += 32, p++)
		{
			const hkBpNode* n = n32;
			for (hkUint32 bits = *p; bits != 0; )
			{
				if ((bits & 0xff) == 0)
				{
					n += 8;
					bits >>= 8;
				}
				else
				{
					if (bits & 1)
					{
						if (!node.yzDisjoint(*n))
						{
							if (!n->isMarker())
								pairsOut.pushBack(hkBroadPhaseHandlePair_d0b0(object, n->m_handle));
							else
								{
								hkBpMarker& marker = n->getMarker(m_markers);
								marker.m_overlappingObjects.pushBack(BpInt(nodeIndex));
							}
						}
					}
					n++;
					bits >>= 1;
				}
			}
		}
	}
}

// @ 0x010f5e80
void hk3AxisSweep::removeObject(hkBroadPhaseHandle_s010f5340* object, hkArray<hkBroadPhaseHandlePair_d0b0>& pairsOut)
{
	const hkUint32 numNodes = m_nodes.getSize();
	const hkUint32 nodeIndex = object->m_id;
	hkBpNode& node = m_nodes[nodeIndex];

	// report the end of every overlap the node had
	{
		hkLocalBuffer<hkUint32> bitFieldBuffer((numNodes >> 5) + 8);
		setBitsBasedOnXInterval(numNodes, m_axis[0].m_endPoints[node.min_x].m_value, node, BpInt(nodeIndex), bitFieldBuffer.begin());
		const hkUint32* p = bitFieldBuffer.begin();
		const hkBpNode* nodes = m_nodes.begin();
		const hkUint32* bitEnd = bitFieldBuffer.begin() + (m_nodes.getSize() >> 5) + 1;
		for (; p < bitEnd; nodes += 32, p++)
		{
			const hkBpNode* n = nodes;
			for (hkUint32 bits = *p; bits != 0; )
			{
				if ((bits & 0xff) == 0)
				{
					n += 8;
					bits >>= 8;
				}
				else
				{
					if (bits & 1)
					{
						if (!node.yzDisjoint(*n))
						{
							if (!n->isMarker())
							{
								pairsOut.pushBack(hkBroadPhaseHandlePair_d0b0(object, n->m_handle));
							}
							else
							{
								hkBpMarker& marker = n->getMarker(m_markers);
								const int index = marker.m_overlappingObjects.indexOf(BpInt(nodeIndex));
								marker.m_overlappingObjects.removeAt(index);
							}
						}
					}
					n++;
					bits >>= 1;
				}
			}
		}
	}

	// take its end points out of the axes
	hkBpNode* nodes = m_nodes.begin();
	m_axis[0].remove(node.min_x, node.max_x);
	hkBpAxis& axisY = m_axis[1];
	axisY.remove(node.min_y, node.max_y);
	hkBpAxis& axisZ = m_axis[2];
	axisZ.remove(node.min_z, node.max_z);
	updateNodesAfterDelete(nodes, numNodes, node);

	// move the last node into the free place
	if (nodeIndex < numNodes - 1)
	{
		node = m_nodes[numNodes - 1];
		m_axis[0].m_endPoints[node.min_x].m_nodeIndex = BpInt(nodeIndex);
		m_axis[0].m_endPoints[node.max_x].m_nodeIndex = BpInt(nodeIndex);
		if (!node.isMarker())
		{
			axisY.m_endPoints[node.min_y].m_nodeIndex = BpInt(nodeIndex);
			axisY.m_endPoints[node.max_y].m_nodeIndex = BpInt(nodeIndex);
			axisZ.m_endPoints[node.min_z].m_nodeIndex = BpInt(nodeIndex);
			axisZ.m_endPoints[node.max_z].m_nodeIndex = BpInt(nodeIndex);
			node.m_handle->m_id = nodeIndex;
		}
		else
		{
			node.getMarker(m_markers).m_nodeIndex = BpInt(nodeIndex);
		}

		if (m_numMarkers != 0 && !node.isMarker())
		{
			const BpInt minX = node.min_x;
			int startMarker = m_axis[0].m_endPoints[minX].m_value >> getMarkerShift();
			if (startMarker > 0 && m_nodes[m_markers[startMarker - 1].m_nodeIndex].max_x > minX)
				startMarker--;
			const int endMarker = (m_axis[0].m_endPoints[node.max_x].m_value >> getMarkerShift()) - 1;
			for (int i = startMarker; i <= endMarker; i++)
			{
				hkBpMarker& marker = m_markers[i];
				const int index = marker.m_overlappingObjects.indexOf(BpInt(numNodes - 1));
				marker.m_overlappingObjects[index] = BpInt(nodeIndex);
			}
		}
	}

	m_nodes.setSize(numNodes - 1);
}

// @ 0x010f6250
void hk3AxisSweep::getAllAabbs(hkArray<hkAabb_s010f5340>& aabbsOut)
{
	if ((aabbsOut.m_capacityAndFlags & hkArray<hkAabb_s010f5340>::CAPACITY_MASK) < m_nodes.getSize())
		hkArrayUtil_s0107::_reserveExactly(&aabbsOut, m_nodes.getSize(), (int)sizeof(hkAabb_s010f5340));
	aabbsOut.m_size = m_nodes.getSize();
	for (int i = 0; i < m_nodes.getSize(); i++)
		getAabbFromNode(m_nodes[i], aabbsOut[i]);
}

// @ 0x010f62c0
void hk3AxisSweep::getAabb(hkBroadPhaseHandle_s010f5340* object, hkAabb_s010f5340& aabb) const
{
	getAabbFromNode(m_nodes[object->m_id], aabb);
}

// The collector's virtuals as calcStatistics calls them.
class hkStatisticsCollector_s010f6bb0
{
public:
	virtual void v00();                                                            // +0x00
	virtual void addObject(const char* name, int size, const void* object);        // +0x04
	virtual void addArray(const char* name, int elemSize, const void* data,
	                      int sizeBytes, int capacityBytes);                       // +0x08
	virtual void v0c();                                                            // +0x0c
	virtual void v10();                                                            // +0x10
	virtual void v14();                                                            // +0x14
	virtual void end();                                                            // +0x18
};

// @ 0x010f6bb0
void hk3AxisSweep::calcStatistics(::hkStatisticsCollector* collector_) const
{
	hkStatisticsCollector_s010f6bb0* const collector = (hkStatisticsCollector_s010f6bb0*)collector_;
	collector->addObject("3AxisSweep", 4, this);
	if (!(m_nodes.m_capacityAndFlags & (int)0x80000000))
		collector->addArray("Nodes", 4, m_nodes.m_data, m_nodes.m_size * 16,
		                    (m_nodes.m_capacityAndFlags & hkArray<hkBpNode>::CAPACITY_MASK) * 16);
	if (!(m_axis[0].m_endPoints.m_capacityAndFlags & (int)0x80000000))
		collector->addArray("Axis", 4, m_axis[0].m_endPoints.m_data, m_axis[0].m_endPoints.m_size * 4,
		                    (m_axis[0].m_endPoints.m_capacityAndFlags & hkArray<hkBpEndPoint>::CAPACITY_MASK) * 4);
	if (!(m_axis[1].m_endPoints.m_capacityAndFlags & (int)0x80000000))
		collector->addArray("Axis", 4, m_axis[1].m_endPoints.m_data, m_axis[1].m_endPoints.m_size * 4,
		                    (m_axis[1].m_endPoints.m_capacityAndFlags & hkArray<hkBpEndPoint>::CAPACITY_MASK) * 4);
	if (!(m_axis[2].m_endPoints.m_capacityAndFlags & (int)0x80000000))
		collector->addArray("Axis", 4, m_axis[2].m_endPoints.m_data, m_axis[2].m_endPoints.m_size * 4,
		                    (m_axis[2].m_endPoints.m_capacityAndFlags & hkArray<hkBpEndPoint>::CAPACITY_MASK) * 4);
	if (m_numMarkers != 0)
		collector->addArray("Markers", 4, m_markers, m_numMarkers * 16, 0);
	for (int i = 0; i < m_numMarkers; i++)
	{
		hkArray<BpInt>& arr = m_markers[i].m_overlappingObjects;
		if (!(arr.m_capacityAndFlags & (int)0x80000000))
			collector->addArray("Markers", 8, arr.m_data, arr.m_size * 2,
			                    (arr.m_capacityAndFlags & hkArray<BpInt>::CAPACITY_MASK) * 2);
	}
	collector->end();
}

} // namespace mig_s010f5340
// ---- items of slice s010f5340 end

// ---- items of slice s010f7bf0 begin (migrated; local stand-ins renamed with _s010f7bf0) ----
namespace mig_s010f7bf0 {

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

typedef uint32_t hkUint32;
typedef uint16_t hkUint16;
typedef hkUint16 BpInt;


struct hkMonitorCommand { const char* m_command; hkUint32 m_time0; hkUint32 m_pad; };
struct hkMonitorListCommand { const char* m_command; hkUint32 m_time0; hkUint32 m_pad; const char* m_firstTimer; };

typedef unsigned int (__cdecl* ReadTicksLow)(void);
static __forceinline void hkTimerBeginList(const char* name, const char* first)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorListCommand* c = (hkMonitorListCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		c->m_firstTimer = first;
		volatile hkUint32 t = ((ReadTicksLow)__rdtsc)();
		c->m_time0 = t;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
	}
}
static __forceinline void hkTimerSplitList(const char* name)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		volatile hkUint32 t = ((ReadTicksLow)__rdtsc)();
		c->m_time0 = t;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
	}
}

enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
class hkThreadMemory_s010f7bf0
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc)
	virtual void onStackUnderflow(void* p);      // 4 (+0x10)

	void deallocateChunk(void* p, int nbytes, int cl);   // 0x0107db10

	static __forceinline hkThreadMemory_s010f7bf0& getInstance() { return *(hkThreadMemory_s010f7bf0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	__forceinline void* allocateStack(int nbytes)
	{
		int size = (nbytes + 0x10) & ~0xf;
		char* current = m_stackCurrent;
		char* next = current + size;
		if (next <= m_stackEnd)
		{
			m_stackCurrent = next;
			return current;
		}
		return onStackOverflow(size);
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if ((char*)p == m_stackBase)
			onStackUnderflow(p);
	}

	hkUint32 m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};

template <typename T>
class hkArray
{ public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	hkArray(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | (int)0x80000000) {}
	__forceinline ~hkArray()
	{
		if (m_capacityAndFlags >= 0)
			hkThreadMemory_s010f7bf0::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
};

template <typename T>
struct hkLocalArray : hkArray<T>
{
	__forceinline explicit hkLocalArray(int n)
	{
		this->m_data = (T*)hkThreadMemory_s010f7bf0::getInstance().allocateStack(n * (int)sizeof(T));
		this->m_capacityAndFlags = n | (int)0x80000000;
		m_localMemory = this->m_data;
	}
	__forceinline ~hkLocalArray() { hkThreadMemory_s010f7bf0::getInstance().deallocateStack(m_localMemory); }
	T* m_localMemory;
};

template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory_s010f7bf0::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory_s010f7bf0::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T* m_p;
};

typedef float hkReal;
typedef unsigned char hkUint8;
__declspec(align(16)) struct hkVector4_s010f7bf0
{
	hkReal x, y, z, w;
	__forceinline hkReal& operator()(int i) { return (&x)[i]; }
	__forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
	__forceinline void setAdd4(const hkVector4_s010f7bf0& a, const hkVector4_s010f7bf0& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void setSub4(const hkVector4_s010f7bf0& a, const hkVector4_s010f7bf0& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void mul4(const hkVector4_s010f7bf0& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
	__forceinline void setMin4(const hkVector4_s010f7bf0& a, const hkVector4_s010f7bf0& b)
	{
		x = (a.x < b.x) ? a.x : b.x;
		y = (a.y < b.y) ? a.y : b.y;
		z = (a.z < b.z) ? a.z : b.z;
		w = (a.w < b.w) ? a.w : b.w;
	}
	__forceinline void setMax4(const hkVector4_s010f7bf0& a, const hkVector4_s010f7bf0& b)
	{
		x = (a.x > b.x) ? a.x : b.x;
		y = (a.y > b.y) ? a.y : b.y;
		z = (a.z > b.z) ? a.z : b.z;
		w = (a.w > b.w) ? a.w : b.w;
	}
	__forceinline void copy4(const hkVector4_s010f7bf0& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
	__forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
	__forceinline int getIndexOfMinComponent3() const
	{
		return (x < y) ? ((x < z) ? 0 : 2) : ((y < z) ? 1 : 2);
	}
};

namespace hkMath
{
	template <typename T> __forceinline T min2(T a, T b) { return (a < b) ? a : b; }
	template <typename T> __forceinline T fabs(T a) { return (a < T(0)) ? -a : a; }
}
extern "C" double __cdecl fabs(double);

extern "C" const hkReal hk3AxisSweep_realEpsilon;   // 0x014a5ad0, FLT_EPSILON
extern const hkVector4_s010f7bf0 hk3AxisSweep_maxIntValue;   // 0x015ba360

union hkVectorIntUnion4
{
	hkVector4_s010f7bf0 v;
	hkUint32 i[4];
};
static __forceinline void hkConvertToInt(hkVector4_s010f7bf0& v, hkUint32* out)
{
	v.x += 65536.0f;
	v.y += 65536.0f;
	v.z += 65536.0f;
	v.w += 65536.0f;
	hkVectorIntUnion4 u;
	u.v = v;
	out[0] = hkUint16(u.i[0] >> 7);
	out[1] = hkUint16(u.i[1] >> 7);
	out[2] = hkUint16(u.i[2] >> 7);
	out[3] = hkUint16(u.i[3] >> 7);
}

template <typename T> static __forceinline T* hkAddByteOffset(T* p, int offset)
{
	return (T*)((char*)p + offset);
}
template <typename T> static __forceinline const T* hkAddByteOffsetConst(const T* p, int offset)
{
	return (const T*)((const char*)p + offset);
}

class hkBroadPhaseHandle;
class hkBroadPhaseCastCollector
{
public:
	virtual ~hkBroadPhaseCastCollector();
	virtual hkReal addBroadPhaseHandle(const hkBroadPhaseHandle* broadphaseHandle, int castIndex) = 0;   // +4
};

class hkReferencedObject_s010f7bf0
{
public:
	virtual ~hkReferencedObject_s010f7bf0();
	hkUint16 m_memSizeAndFlags;   // +4
	hkUint16 m_referenceCount;    // +6
};
class hkBroadPhase : public hkReferencedObject_s010f7bf0
{
public:
	struct hkCastRayInput
	{
		hkVector4_s010f7bf0 m_from;              // +0x00
		int m_numCasts;                // +0x10
		const hkVector4_s010f7bf0* m_toBase;     // +0x14
		int m_toStriding;              // +0x18
		const char* m_aabbCacheBuf;    // +0x1c
	};
	hkUint32 m_type;                   // +8
};
class hk3AxisSweep : public hkBroadPhase
{
public:
	struct hkBpEndPoint
	{
		BpInt m_value;       // +0
		BpInt m_nodeIndex;   // +2
	};
	struct hkBpNode
	{
		BpInt min_y, min_z, max_y, max_z, min_x, max_x;   // +0..+a
		hkBroadPhaseHandle* m_handle;                       // +c
		__forceinline int isMarker() const { return int(*(const hkUint32*)&m_handle) & 1; }
	};
	struct hkBpMarker;
	struct hkBpAxis
	{
		hkArray<hkBpEndPoint> m_endPoints;
	};

	__forceinline void convertVector(const hkVector4_s010f7bf0& v, hkUint32* out) const;
	virtual void castRay(const hkCastRayInput& input, hkBroadPhaseCastCollector* collectorBase, int collectorStriding) const;

	hkVector4_s010f7bf0 m_offsetLow;              // +0x10
	hkVector4_s010f7bf0 m_offsetHigh;             // +0x20
	hkVector4_s010f7bf0 m_scale;                  // +0x30
	hkArray<hkBpNode> m_nodes;          // +0x40
	hkBpAxis m_axis[3];                 // +0x4c
	int m_numMarkers;                   // +0x70
	int m_ld2NumMarkers;                // +0x74
	hkBpMarker* m_markers;              // +0x78
	hkReal m_intToFloatFloorCorrection; // +0x7c
};
typedef char hk3AxisSweep_layout_check[(offsetof(hk3AxisSweep, m_nodes) == 0x40 && offsetof(hk3AxisSweep, m_intToFloatFloorCorrection) == 0x7c) ? 1 : -1];

static __forceinline int hkIndexOfMin3(const hkReal* t)
{
	return (t[0] < t[1]) ? ((t[0] < t[2]) ? 0 : 2) : ((t[1] < t[2]) ? 1 : 2);
}

static __forceinline void hkReportNode(hkBroadPhaseCastCollector* collector, const hk3AxisSweep::hkBpNode& node, int castIndex, hkReal& earlyOut)
{
	if (!node.isMarker())
	{
		earlyOut = hkMath::min2(earlyOut, collector->addBroadPhaseHandle(node.m_handle, castIndex));
	}
}

static __forceinline void hkReportToAll(const hkBroadPhase::hkCastRayInput& input, hkBroadPhaseCastCollector* collectorBase, int collectorStriding,
	const hk3AxisSweep::hkBpNode& node, hkReal* earlyOuts)
{
	hkBroadPhaseCastCollector* collector = collectorBase;
	for (int i = 0; i < input.m_numCasts; i++)
	{
		earlyOuts[i] = hkMath::min2(earlyOuts[i], collector->addBroadPhaseHandle(node.m_handle, i));
		collector = hkAddByteOffset(collector, collectorStriding);
	}
}

__forceinline void hk3AxisSweep::convertVector(const hkVector4_s010f7bf0& v, hkUint32* out) const
{
	hkVector4_s010f7bf0 zero;
	zero.setZero4();
	hkVector4_s010f7bf0 fi;
	fi.setAdd4(m_offsetLow, v);
	fi.mul4(m_scale);
	fi.setMin4(fi, hk3AxisSweep_maxIntValue);
	fi.setMax4(fi, zero);
	hkConvertToInt(fi, out);
}

// The conversion reads the integer back through its address.
static __forceinline hkReal hkIntToReal(BpInt value)
{
	int i = value;
	const int* p = &i;
	return hkReal(*p);
}

// @ 0x010f7bf0
void hk3AxisSweep::castRay(const hkCastRayInput& input, hkBroadPhaseCastCollector* collectorBase, int collectorStriding) const
{
	__declspec(align(16)) hkUint32 fromI[4];
	convertVector(input.m_from, fromI);

	hkTimerBeginList("Lthk3AxisSweep", "memory");

	hkLocalBuffer<hkUint8> bitFieldBuffer(m_nodes.getSize() + 16);
	hkUint8* bitField = bitFieldBuffer.begin();
	{
		hkVector4_s010f7bf0* quad = (hkVector4_s010f7bf0*)bitField;
		for (int i = m_nodes.getSize() >> 4; i >= 0; i--)
		{
			hkVector4_s010f7bf0& q = *quad;
			quad++;
			q.setZero4();
		}
	}

	hkTimerSplitList("Stbitfield");

	const hkBpEndPoint* startPtr[3];
	{
		const hkBpAxis* axes = input.m_aabbCacheBuf ? (const hkBpAxis*)input.m_aabbCacheBuf : &m_axis[0];
		int mask = 0x11;
		for (int a = 0; a < 3; mask <<= 1, a++)
		{
			const hkBpAxis& axis = axes[a];
			const int numEp = axis.m_endPoints.getSize();
			const hkBpEndPoint* ep = axis.m_endPoints.begin();
			const hkUint32 v = fromI[a];
			const hkBpEndPoint* e;
			if (v < ep[numEp >> 1].m_value)
			{
				const hkBpEndPoint* end4 = ep + numEp - 4;
				e = ep + 1;
				for (; e < end4; e += 4)
				{
					if (e[3].m_value > v)
						break;
					bitField[e[0].m_nodeIndex] ^= mask;
					bitField[e[1].m_nodeIndex] ^= mask;
					bitField[e[2].m_nodeIndex] ^= mask;
					bitField[e[3].m_nodeIndex] ^= mask;
				}
				while (e->m_value <= fromI[a])
				{
					bitField[e->m_nodeIndex] ^= mask;
					e++;
				}
			}
			else
			{
				const hkBpEndPoint* start4 = ep + 4;
				e = ep + numEp - 2;
				for (; e >= start4; e -= 4)
				{
					if (e[-3].m_value <= v)
						break;
					bitField[e[0].m_nodeIndex] ^= mask;
					bitField[e[-1].m_nodeIndex] ^= mask;
					bitField[e[-2].m_nodeIndex] ^= mask;
					bitField[e[-3].m_nodeIndex] ^= mask;
				}
				while (e->m_value > v)
				{
					bitField[e->m_nodeIndex] ^= mask;
					e--;
				}
				e++;
			}
			startPtr[a] = e;
		}
	}

	hkTimerSplitList("StStartOverlaps");

	hkLocalBuffer<hkReal> earlyOutBuffer(input.m_numCasts);
	hkReal* earlyOuts = earlyOutBuffer.begin();
	for (int i = 0; i < input.m_numCasts; i++)
	{
		earlyOuts[i] = 1.0f;
	}
	{
		const hkBpNode* nodes = m_nodes.begin();
		const hkUint32* p = (const hkUint32*)bitField;
		const hkUint32* end = p + (m_nodes.getSize() >> 2) + 1;
		while (p < end)
		{
			if (((p[0] + 0x01010101) & 0x08080808) == 0)
			{
				if (((p[1] + 0x01010101) & 0x08080808) == 0)
				{
					if (((p[2] + 0x01010101) & 0x08080808) == 0)
					{
						nodes += 12;
						p += 3;
					}
					else
					{
						nodes += 8;
						p += 2;
					}
				}
				else
				{
					nodes += 4;
					p++;
				}
				continue;
			}
			const hkUint8* b = (const hkUint8*)p;
			if (b[0] == 0x77 && !nodes[0].isMarker())
				hkReportToAll(input, collectorBase, collectorStriding, nodes[0], earlyOuts);
			if (b[1] == 0x77 && !nodes[1].isMarker())
				hkReportToAll(input, collectorBase, collectorStriding, nodes[1], earlyOuts);
			if (b[2] == 0x77 && !nodes[2].isMarker())
				hkReportToAll(input, collectorBase, collectorStriding, nodes[2], earlyOuts);
			if (b[3] == 0x77 && !nodes[3].isMarker())
				hkReportToAll(input, collectorBase, collectorStriding, nodes[3], earlyOuts);
			nodes += 4;
			p++;
		}
	}
	bitField[0] = 0x88;

	hkTimerSplitList("StWalk");

	hkBroadPhaseCastCollector* collector = collectorBase;
	const int numNodes = m_nodes.getSize();
	for (int i = 0; i < input.m_numCasts; i++)
	{
		hkReal earlyOut = earlyOuts[i];
		const hkBpEndPoint* curPtr[3];
		curPtr[0] = startPtr[0];
		curPtr[1] = startPtr[1];
		curPtr[2] = startPtr[2];

		hkVector4_s010f7bf0 to = *hkAddByteOffsetConst(input.m_toBase, i * input.m_toStriding);
		hkVector4_s010f7bf0 path; path.setSub4(to, input.m_from);

		int increment[3];
		hkVector4_s010f7bf0 invDist;
		hkVector4_s010f7bf0 offset;
		for (int a = 0; a < 3; a++)
		{
			hkReal dist = path(a) * m_scale(a);
			hkReal absDist = (hkReal)fabs(dist);
			hkReal fromF = (m_offsetLow(a) + input.m_from(a)) * m_scale(a);
			if (absDist < fromF * hk3AxisSweep_realEpsilon ||
			    absDist < (to(a) + m_offsetLow(a)) * m_scale(a) * hk3AxisSweep_realEpsilon)
			{
				invDist(a) = 0.0f;
				offset(a) = -2.0f;
			}
			else
			{
				increment[a] = sizeof(hkBpEndPoint);
				hkReal inv = 1.0f / dist;
				if (dist < 0.0f)
				{
					increment[a] = -(int)sizeof(hkBpEndPoint);
					curPtr[a]--;
				}
				invDist(a) = inv;
				offset(a) = (fromF - m_intToFloatFloorCorrection) * inv;
			}
		}

		hkReal time[3];
		time[0] = hkIntToReal(curPtr[0]->m_value) * invDist.x - offset.x;
		time[1] = hkIntToReal(curPtr[1]->m_value) * invDist.y - offset.y;
		time[2] = hkIntToReal(curPtr[2]->m_value) * invDist.z - offset.z;

		int axis;
		while (1)
		{
			axis = hkIndexOfMin3(time);
			hkReal& t = time[axis];
			if (t > earlyOut)
				break;
			const hkUint8 mask = hkUint8(0x10 << axis);
			for (;;)
			{
				const hkBpEndPoint* ep = curPtr[axis];
				const int nodeIndex = ep->m_nodeIndex;
				const hkUint8 bits = (bitField[nodeIndex] ^= mask);
				if (bits >= 0x70)
				{
					if (nodeIndex == 0)
					{
						t = 2.0f;
						break;
					}
					hkReportNode(collector, m_nodes[nodeIndex], i, earlyOut);
				}
				const BpInt value = ep->m_value;
				curPtr[axis] = hkAddByteOffsetConst(ep, increment[axis]);
				ep = curPtr[axis];
				if (value == ep->m_value)
					continue;
				t = hkIntToReal(ep->m_value) * invDist(axis) - offset(axis);
				break;
			}
		}

		if (i < input.m_numCasts - 1)
		{
			hkUint32* p = (hkUint32*)bitField;
			for (; p < (hkUint32*)bitField + (numNodes >> 2) + 1; p += 2)
			{
				hkUint32 a0 = p[0] & 0x0f0f0f0f;
				hkUint32 a1 = p[1] & 0x0f0f0f0f;
				p[0] = (a0 << 4) | a0;
				p[1] = (a1 << 4) | a1;
			}
		}
		collector = hkAddByteOffset(collector, collectorStriding);
	}

	hkTimerSplitList(hkTimerEndTag);
}

} // namespace mig_s010f7bf0
// ---- items of slice s010f7bf0 end

// ---- items of slice s010f87e0 begin (migrated; local stand-ins renamed with _s010f87e0) ----
namespace mig_s010f87e0 {

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

typedef uint32_t hkUint32;
typedef uint16_t hkUint16;
typedef hkUint16 BpInt;


struct hkMonitorCommand { const char* m_command; hkUint32 m_time0; hkUint32 m_pad; };
struct hkMonitorListCommand { const char* m_command; hkUint32 m_time0; hkUint32 m_pad; const char* m_firstTimer; };

typedef unsigned int (__cdecl* ReadTicksLow)(void);
static __forceinline void hkTimerBeginList(const char* name, const char* first)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorListCommand* c = (hkMonitorListCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		c->m_firstTimer = first;
		volatile hkUint32 t = ((ReadTicksLow)__rdtsc)();
		c->m_time0 = t;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
	}
}
static __forceinline void hkTimerSplitList(const char* name)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		volatile hkUint32 t = ((ReadTicksLow)__rdtsc)();
		c->m_time0 = t;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
	}
}

enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
class hkThreadMemory_s010f87e0
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc)
	virtual void onStackUnderflow(void* p);      // 4 (+0x10)

	void deallocateChunk(void* p, int nbytes, int cl);   // 0x0107db10

	static __forceinline hkThreadMemory_s010f87e0& getInstance() { return *(hkThreadMemory_s010f87e0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	__forceinline void* allocateStack(int nbytes)
	{
		int size = (nbytes + 0x10) & ~0xf;
		char* current = m_stackCurrent;
		char* next = current + size;
		if (next <= m_stackEnd)
		{
			m_stackCurrent = next;
			return current;
		}
		return onStackOverflow(size);
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if ((char*)p == m_stackBase)
			onStackUnderflow(p);
	}

	hkUint32 m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};

template <typename T>
class hkArray
{ public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	hkArray(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | (int)0x80000000) {}
	__forceinline ~hkArray()
	{
		if (m_capacityAndFlags >= 0)
			hkThreadMemory_s010f87e0::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
};

template <typename T>
struct hkLocalArray : hkArray<T>
{
	__forceinline explicit hkLocalArray(int n)
	{
		this->m_data = (T*)hkThreadMemory_s010f87e0::getInstance().allocateStack(n * (int)sizeof(T));
		this->m_capacityAndFlags = n | (int)0x80000000;
		m_localMemory = this->m_data;
	}
	__forceinline ~hkLocalArray() { hkThreadMemory_s010f87e0::getInstance().deallocateStack(m_localMemory); }
	T* m_localMemory;
};

template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory_s010f87e0::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory_s010f87e0::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T* m_p;
};

typedef float hkReal;
typedef unsigned char hkUint8;
__declspec(align(16)) struct hkVector4_s010f87e0
{
	hkReal x, y, z, w;
	__forceinline hkReal& operator()(int i) { return (&x)[i]; }
	__forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
	__forceinline void setAdd4(const hkVector4_s010f87e0& a, const hkVector4_s010f87e0& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void setSub4(const hkVector4_s010f87e0& a, const hkVector4_s010f87e0& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void mul4(const hkVector4_s010f87e0& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
	__forceinline void setMin4(const hkVector4_s010f87e0& a, const hkVector4_s010f87e0& b)
	{
		x = (a.x < b.x) ? a.x : b.x;
		y = (a.y < b.y) ? a.y : b.y;
		z = (a.z < b.z) ? a.z : b.z;
		w = (a.w < b.w) ? a.w : b.w;
	}
	__forceinline void setMax4(const hkVector4_s010f87e0& a, const hkVector4_s010f87e0& b)
	{
		x = (a.x > b.x) ? a.x : b.x;
		y = (a.y > b.y) ? a.y : b.y;
		z = (a.z > b.z) ? a.z : b.z;
		w = (a.w > b.w) ? a.w : b.w;
	}
	__forceinline void copy4(const hkVector4_s010f87e0& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
	__forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
	__forceinline int getIndexOfMinComponent3() const
	{
		return (x < y) ? ((x < z) ? 0 : 2) : ((y < z) ? 1 : 2);
	}
};

namespace hkMath
{
	template <typename T> __forceinline T min2(T a, T b) { return (a < b) ? a : b; }
	template <typename T> __forceinline T fabs(T a) { return (a < T(0)) ? -a : a; }
}
extern "C" double __cdecl fabs(double);

extern "C" const hkReal hk3AxisSweep_realEpsilon;   // 0x014a5ad0, FLT_EPSILON
extern const hkVector4_s010f87e0 hk3AxisSweep_maxIntValue;   // 0x015ba360

union hkVectorIntUnion4
{
	hkVector4_s010f87e0 v;
	hkUint32 i[4];
};
static __forceinline void hkConvertToInt(hkVector4_s010f87e0& v, hkUint32* out)
{
	v.x += 65536.0f;
	v.y += 65536.0f;
	v.z += 65536.0f;
	v.w += 65536.0f;
	hkVectorIntUnion4 u;
	u.v = v;
	out[0] = hkUint16(u.i[0] >> 7);
	out[1] = hkUint16(u.i[1] >> 7);
	out[2] = hkUint16(u.i[2] >> 7);
	out[3] = hkUint16(u.i[3] >> 7);
}

template <typename T> static __forceinline const T* hkAddByteOffsetConst(const T* p, int offset)
{
	return (const T*)((const char*)p + offset);
}

template <typename T> static __forceinline void hkSwap(T& a, T& b)
{
	T t = a;
	a = b;
	b = t;
}

class hkBroadPhaseHandle;
class hkBroadPhaseCastCollector
{
public:
	virtual ~hkBroadPhaseCastCollector();
	virtual hkReal addBroadPhaseHandle(const hkBroadPhaseHandle* broadphaseHandle, int castIndex) = 0;   // +4
};

class hkReferencedObject_s010f87e0
{
public:
	virtual ~hkReferencedObject_s010f87e0();
	hkUint16 m_memSizeAndFlags;   // +4
	hkUint16 m_referenceCount;    // +6
};
class hkBroadPhase : public hkReferencedObject_s010f87e0
{
public:
	struct hkCastAabbInput
	{
		hkVector4_s010f87e0 m_from;              // +0x00
		hkVector4_s010f87e0 m_to;                // +0x10
		hkVector4_s010f87e0 m_halfExtents;       // +0x20
		const char* m_aabbCacheBuf;    // +0x30
	};
	hkUint32 m_type;                   // +8
};
class hk3AxisSweep : public hkBroadPhase
{
public:
	struct hkBpEndPoint
	{
		BpInt m_value;       // +0
		BpInt m_nodeIndex;   // +2
	};
	struct hkBpNode
	{
		BpInt min_y, min_z, max_y, max_z, min_x, max_x;   // +0..+a
		hkBroadPhaseHandle* m_handle;                       // +c
		__forceinline int isMarker() const { return int(*(const hkUint32*)&m_handle) & 1; }
	};
	struct hkBpMarker;
	struct hkBpAxis
	{
		hkArray<hkBpEndPoint> m_endPoints;
	};

	__forceinline void convertVector(const hkVector4_s010f87e0& v, hkUint32* out) const;
	virtual void castAabb(const hkCastAabbInput& input, hkBroadPhaseCastCollector& collector) const;

	hkVector4_s010f87e0 m_offsetLow;              // +0x10
	hkVector4_s010f87e0 m_offsetHigh;             // +0x20
	hkVector4_s010f87e0 m_scale;                  // +0x30
	hkArray<hkBpNode> m_nodes;          // +0x40
	hkBpAxis m_axis[3];                 // +0x4c
	int m_numMarkers;                   // +0x70
	int m_ld2NumMarkers;                // +0x74
	hkBpMarker* m_markers;              // +0x78
	hkReal m_intToFloatFloorCorrection; // +0x7c
};
typedef char hk3AxisSweep_layout_check[(offsetof(hk3AxisSweep, m_nodes) == 0x40 && offsetof(hk3AxisSweep, m_intToFloatFloorCorrection) == 0x7c) ? 1 : -1];

static __forceinline int hkIndexOfMin3(const hkReal* t)
{
	return (t[0] < t[1]) ? ((t[0] < t[2]) ? 0 : 2) : ((t[1] < t[2]) ? 1 : 2);
}

static __forceinline void hkReport(hkBroadPhaseCastCollector& collector, const hk3AxisSweep::hkBpNode& node, hkReal& earlyOut)
{
	hkReal f = collector.addBroadPhaseHandle(node.m_handle, 0);
	earlyOut = hkMath::min2(earlyOut, f);
}

static __forceinline void hkReportNode(hkBroadPhaseCastCollector& collector, const hk3AxisSweep::hkBpNode& node, hkReal& earlyOut)
{
	if (!node.isMarker())
	{
		hkReal f = collector.addBroadPhaseHandle(node.m_handle, 0);
		earlyOut = hkMath::min2(earlyOut, f);
	}
}

__forceinline void hk3AxisSweep::convertVector(const hkVector4_s010f87e0& v, hkUint32* out) const
{
	hkVector4_s010f87e0 zero;
	zero.setZero4();
	hkVector4_s010f87e0 fi;
	fi.setAdd4(v, m_offsetLow);
	fi.mul4(m_scale);
	fi.setMin4(fi, hk3AxisSweep_maxIntValue);
	fi.setMax4(fi, zero);
	hkConvertToInt(fi, out);
}

// The conversion reads the integer back through its address.
static __forceinline hkReal hkIntToReal(BpInt value)
{
	int i = value;
	const int* p = &i;
	return hkReal(*p);
}

// @ 0x010f87e0
void hk3AxisSweep::castAabb(const hkCastAabbInput& input, hkBroadPhaseCastCollector& collector) const
{
	hkVector4_s010f87e0 aabbMin; aabbMin.setSub4(input.m_from, input.m_halfExtents);
	hkVector4_s010f87e0 aabbMax; aabbMax.setAdd4(input.m_halfExtents, input.m_from);

	__declspec(align(16)) hkUint32 minI[4];
	__declspec(align(16)) hkUint32 maxI[4];
	convertVector(aabbMin, minI);
	convertVector(aabbMax, maxI);

	hkTimerBeginList("Lthk3AxisSweep", "bitfield");

	hkLocalBuffer<hkUint8> bitFieldBuffer(m_nodes.getSize() + 16);
	hkUint8* bitField = bitFieldBuffer.begin();
	{
		hkVector4_s010f87e0* quad = (hkVector4_s010f87e0*)bitField;
		for (int i = m_nodes.getSize() >> 4; i >= 0; i--)
		{
			hkVector4_s010f87e0& q = *quad;
			quad++;
			q.setZero4();
		}
	}

	const hkBpEndPoint* minPtr[3];
	const hkBpEndPoint* maxPtr[3];
	{
		const hkBpAxis* axes = input.m_aabbCacheBuf ? (const hkBpAxis*)input.m_aabbCacheBuf : &m_axis[0];
		int mask = 1;
		for (int a = 0; a < 3; mask <<= 1, a++)
		{
			const hkBpAxis& axis = axes[a];
			const int numEp = axis.m_endPoints.getSize();
			const hkBpEndPoint* ep = axis.m_endPoints.begin();
			const hkUint32 lo = minI[a];
			if (lo < ep[numEp >> 1].m_value)
			{
				const hkBpEndPoint* end4 = ep + numEp - 4;
				const hkBpEndPoint* e = ep + 1;
				for (; e < end4; e += 4)
				{
					if (e[3].m_value > lo)
						break;
					bitField[e[0].m_nodeIndex] ^= mask;
					bitField[e[1].m_nodeIndex] ^= mask;
					bitField[e[2].m_nodeIndex] ^= mask;
					bitField[e[3].m_nodeIndex] ^= mask;
				}
				while (e->m_value <= lo)
				{
					bitField[e->m_nodeIndex] ^= mask;
					e++;
				}
				minPtr[a] = e;
				const hkUint32 hi = maxI[a];
				while (e->m_value <= hi)
				{
					bitField[e->m_nodeIndex] ^= hkUint8((e->m_value & 1) - 1) & mask;
					e++;
				}
				maxPtr[a] = e;
			}
			else
			{
				const hkBpEndPoint* start4 = ep + 4;
				const hkBpEndPoint* e = ep + numEp - 2;
				for (; e >= start4; e -= 4)
				{
					if (e[-3].m_value <= maxI[a])
						break;
					bitField[e[0].m_nodeIndex] ^= mask;
					bitField[e[-1].m_nodeIndex] ^= mask;
					bitField[e[-2].m_nodeIndex] ^= mask;
					bitField[e[-3].m_nodeIndex] ^= mask;
				}
				while (e->m_value > maxI[a])
				{
					bitField[e->m_nodeIndex] ^= mask;
					e--;
				}
				maxPtr[a] = e + 1;
				while (e->m_value > minI[a])
				{
					bitField[e->m_nodeIndex] ^= hkUint8(-(e->m_value & 1)) & mask;
					e--;
				}
				minPtr[a] = e + 1;
			}
		}
	}

	hkTimerSplitList("StStartOverlaps");

	hkReal earlyOut = 1.0f;
	{
		const hkBpNode* nodes = m_nodes.begin();
		const hkUint32* p = (const hkUint32*)bitField;
		const hkUint32* end = p + (m_nodes.getSize() >> 2) + 1;
		for (; p < end; nodes += 4, p++)
		{
			if (((*p + 0x01010101) & 0x08080808) == 0)
				continue;
			const hkUint8* b = (const hkUint8*)p;
			if (b[0] == 7 && !nodes[0].isMarker())
				hkReport(collector, nodes[0], earlyOut);
			if (b[1] == 7 && !nodes[1].isMarker())
				hkReport(collector, nodes[1], earlyOut);
			if (b[2] == 7 && !nodes[2].isMarker())
				hkReport(collector, nodes[2], earlyOut);
			if (b[3] == 7 && !nodes[3].isMarker())
				hkReport(collector, nodes[3], earlyOut);
		}
	}

	hkTimerSplitList("StWalk");

	hkVector4_s010f87e0 path; path.setSub4(input.m_to, input.m_from);
	int increment[3];
	int minFlip[3];
	int maxFlip[3];
	hkVector4_s010f87e0 invDist;
	hkVector4_s010f87e0 minOffset;
	hkVector4_s010f87e0 maxOffset;
	for (int a = 0; a < 3; a++)
	{
		hkReal dist = path(a) * m_scale(a);
		hkReal absDist = (hkReal)fabs(dist);
		if (dist > 0.0f)
		{
			increment[a] = sizeof(hkBpEndPoint);
			minFlip[a] = 0;
			maxFlip[a] = 1;
		}
		else
		{
			increment[a] = -(int)sizeof(hkBpEndPoint);
			hkSwap(minPtr[a], maxPtr[a]);
			hkSwap(aabbMin(a), aabbMax(a));
			hkSwap(minI[a], maxI[a]);
			minPtr[a] = hkAddByteOffsetConst(minPtr[a], increment[a]);
			maxPtr[a] = hkAddByteOffsetConst(maxPtr[a], increment[a]);
			minFlip[a] = 1;
			maxFlip[a] = 0;
		}
		if (absDist < (m_offsetLow(a) + aabbMin(a)) * m_scale(a) * hk3AxisSweep_realEpsilon ||
		    absDist < (input.m_to(a) + m_offsetLow(a)) * m_scale(a) * hk3AxisSweep_realEpsilon)
		{
			invDist(a) = 0.0f;
			minOffset(a) = -2.0f;
			maxOffset(a) = -2.0f;
		}
		else
		{
			hkReal inv = 1.0f / dist;
			invDist(a) = inv;
			minOffset(a) = ((m_offsetLow(a) + aabbMin(a)) * m_scale(a) - m_intToFloatFloorCorrection) * inv;
			maxOffset(a) = ((aabbMax(a) + m_offsetLow(a)) * m_scale(a) - m_intToFloatFloorCorrection) * inv;
		}
	}

	hkReal minTime[3];
	hkReal maxTime[3];
	minTime[0] = hkIntToReal(minPtr[0]->m_value) * invDist.x - minOffset.x;
	minTime[1] = hkIntToReal(minPtr[1]->m_value) * invDist.y - minOffset.y;
	minTime[2] = hkIntToReal(minPtr[2]->m_value) * invDist.z - minOffset.z;
	maxTime[0] = hkIntToReal(maxPtr[0]->m_value) * invDist.x - maxOffset.x;
	maxTime[1] = hkIntToReal(maxPtr[1]->m_value) * invDist.y - maxOffset.y;
	maxTime[2] = hkIntToReal(maxPtr[2]->m_value) * invDist.z - maxOffset.z;
	bitField[0] = 8;

	int minAxis = hkIndexOfMin3(minTime);
	int maxAxis = hkIndexOfMin3(maxTime);
	while (1)
	{
		hkReal& tMax = maxTime[maxAxis];
		hkReal& tMin = minTime[minAxis];
		if (tMax < tMin)
		{
			if (tMax > earlyOut)
				break;
			for (;;)
			{
				const hkBpEndPoint* ep = maxPtr[maxAxis];
				const int nodeIndex = ep->m_nodeIndex;
				const hkUint8 bits = (bitField[nodeIndex] ^= hkUint8(((ep->m_value & 1) ^ hkUint8(maxFlip[maxAxis])) << maxAxis));
				if (bits >= 7)
				{
					if (nodeIndex == 0)
					{
						tMax = 2.0f;
						maxAxis = hkIndexOfMin3(maxTime);
						break;
					}
					hkReportNode(collector, m_nodes[nodeIndex], earlyOut);
				}
				const BpInt value = ep->m_value;
				maxPtr[maxAxis] = hkAddByteOffsetConst(ep, increment[maxAxis]);
				ep = maxPtr[maxAxis];
				if (value == ep->m_value)
					continue;
				tMax = hkIntToReal(ep->m_value) * invDist(maxAxis) - maxOffset(maxAxis);
				maxAxis = hkIndexOfMin3(maxTime);
				break;
			}
		}
		else
		{
			if (tMin > earlyOut)
				break;
			const hkUint8 flip = hkUint8(minFlip[minAxis]);
			for (;;)
			{
				const hkBpEndPoint* ep = minPtr[minAxis];
				const int nodeIndex = ep->m_nodeIndex;
				const hkUint8 bits = (bitField[nodeIndex] ^= hkUint8(((ep->m_value & 1) ^ flip) << minAxis));
				if (bits > 8)
				{
					tMin = 2.0f;
					minAxis = hkIndexOfMin3(minTime);
					break;
				}
				const BpInt value = ep->m_value;
				minPtr[minAxis] = hkAddByteOffsetConst(ep, increment[minAxis]);
				ep = minPtr[minAxis];
				if (value == ep->m_value)
					continue;
				tMin = hkIntToReal(ep->m_value) * invDist(minAxis) - minOffset(minAxis);
				minAxis = hkIndexOfMin3(minTime);
				break;
			}
		}
	}

	hkTimerSplitList(hkTimerEndTag);
}

} // namespace mig_s010f87e0
// ---- items of slice s010f87e0 end

// ---- items of slice s010f94c0 begin (migrated; local stand-ins renamed with _s010f94c0) ----
namespace mig_s010fadd0 { class hk3AxisSweep; }

namespace mig_s010f94c0 {

typedef uint32_t hkUint32;
typedef uint16_t hkUint16;
typedef hkUint16 BpInt;
typedef float hkReal;


template <typename T>
class hkArray
{ public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	int getSize() const { return m_size; }
	int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
	__forceinline void reserve(int n)
	{
		int cap = getCapacity();
		if (cap < n)
		{
			int newCap = cap * 2;
			if (n >= newCap)
				newCap = n;
			hkArrayUtil_s0107::_reserveExactly(this, newCap, (int)sizeof(T));
		}
	}
	__forceinline T& expandOne()
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		return m_data[m_size++];
	}
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	int indexOf(const T& t) const
	{
		for (int i = 0; i < m_size; i++)
			if (m_data[i] == t)
				return i;
		return -1;
	}
	__forceinline void removeAt(int index)
	{
		m_size--;
		m_data[index] = m_data[m_size];
	}
	__forceinline void pushBack(const T& t)
	{
		if (m_size == getCapacity())
			hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
		m_data[m_size] = t;
		m_size++;
	}
	__forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
};

class hkMemory
{
public:
	virtual void* allocate(int nbytes, int memClass);   // slot 0, 0x0107d960
	__forceinline void deallocate(void* p, int nbytes, int cl) { ((::hkThreadMemory*)this)->deallocateChunk(p, nbytes, cl); }   // 0x0107db10
};
template <typename T, int N>
class hkInplaceArray : public hkArray<T>
{
public:
	T m_storage[N];

	__forceinline hkInplaceArray()
	{
		this->m_data = m_storage;
		this->m_size = 0;
		this->m_capacityAndFlags = N | (int)0x80000000;
	}
	__forceinline ~hkInplaceArray()
	{
		if ((this->m_capacityAndFlags & (int)0x80000000) == 0)
		{
			hkMemory* mem = (hkMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
			mem->deallocate(this->m_data, this->getCapacity() * (int)sizeof(T), 0x14);
		}
	}
};
static __forceinline hkMemory* hkMemoryInstance() { return (hkMemory*)::hkMemory::s_instance; }   // 0x016e4178

__declspec(align(16)) class hkVector4_s010f94c0
{
public:
	hkReal x, y, z, w;
	__forceinline void setAll(hkReal r) { x = r; y = r; z = r; w = r; }
	__forceinline void setAdd4(const hkVector4_s010f94c0& a, const hkVector4_s010f94c0& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void setSub4(const hkVector4_s010f94c0& a, const hkVector4_s010f94c0& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
	__forceinline void mul4(const hkVector4_s010f94c0& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
	__forceinline void setMin4(const hkVector4_s010f94c0& a, const hkVector4_s010f94c0& b)
	{
		x = (a.x < b.x) ? a.x : b.x;
		y = (a.y < b.y) ? a.y : b.y;
		z = (a.z < b.z) ? a.z : b.z;
		w = (a.w < b.w) ? a.w : b.w;
	}
	__forceinline void setMax4(const hkVector4_s010f94c0& a, const hkVector4_s010f94c0& b)
	{
		x = (a.x > b.x) ? a.x : b.x;
		y = (a.y > b.y) ? a.y : b.y;
		z = (a.z > b.z) ? a.z : b.z;
		w = (a.w > b.w) ? a.w : b.w;
	}
	__forceinline void setZero4() { x = y = z = w = 0.0f; }
};

extern const hkVector4_s010f94c0 hk3AxisSweep_maxIntValue;   // 0x015ba360

union hkVectorIntUnion4
{
	hkVector4_s010f94c0 v;
	hkUint32 i[4];
};
static __forceinline void hkConvertToInt(hkVector4_s010f94c0& v, hkUint32* out)
{
	v.x += 65536.0f;
	v.y += 65536.0f;
	v.z += 65536.0f;
	v.w += 65536.0f;
	hkVectorIntUnion4 u;
	u.v = v;
	out[0] = hkUint16(u.i[0] >> 7);
	out[1] = hkUint16(u.i[1] >> 7);
	out[2] = hkUint16(u.i[2] >> 7);
	out[3] = hkUint16(u.i[3] >> 7);
}

class hkBroadPhaseHandle;

class hkBool_s010f94c0
{
public:
	hkBool_s010f94c0() { }
	hkBool_s010f94c0(bool b) : m_bool(b) { }
	bool m_bool;
};

class hkBroadPhaseHandlePair_d0b0
{
public:
	hkBroadPhaseHandle* m_a;   // +0
	hkBroadPhaseHandle* m_b;   // +4
};

class hkReferencedObject_s010f94c0
{
public:
	virtual ~hkReferencedObject_s010f94c0();
	hkUint16 m_memSizeAndFlags;   // +4
	hkUint16 m_referenceCount;    // +6
};
class hkBroadPhase : public hkReferencedObject_s010f94c0
{
public:
	hkBroadPhase() { m_referenceCount = 1; }
	hkUint32 m_type;              // +8
};

struct hkBpEndPoint
{
	BpInt m_value;       // +0
	BpInt m_nodeIndex;   // +2
};
struct hkBpMarker
{
	BpInt m_nodeIndex;                  // +0
	BpInt m_position;                   // +2
	hkArray<BpInt> m_overlapping;       // +4
};
struct hkBpNode
{
	BpInt min_y, min_z, max_y, max_z, min_x, max_x;   // +0..+a
	hkBroadPhaseHandle* m_handle;                       // +c

	int isMarker() const { return int((hkUint32)m_handle) & 1; }
	hkBpMarker& getMarker(hkBpMarker* markers) const
	{
		return *(hkBpMarker*)((char*)markers + (int((hkUint32)m_handle) & ~1));
	}
	__forceinline hkUint32 yzDisjoint(const hkBpNode& other) const
	{
		hkUint32 maxA = *(const hkUint32*)&max_y;
		hkUint32 minB = *(const hkUint32*)&other.min_y;
		hkUint32 maxB = *(const hkUint32*)&other.max_y;
		hkUint32 minA = *(const hkUint32*)&min_y;
		return ((maxB - minA) | (maxA - minB)) & 0x80008000;
	}
};
struct hkBpAxis
{
	hkArray<hkBpEndPoint> m_endPoints;
};

class hk3AxisSweep : public hkBroadPhase
{
public:
	hk3AxisSweep(const hkVector4_s010f94c0& worldMin, const hkVector4_s010f94c0& worldMax, int numMarkers);

protected:
	friend class ::mig_s010fadd0::hk3AxisSweep;
	__declspec(noinline) void queryBatchAabbSub(hkUint32* batchBits, hkArray<hkBroadPhaseHandlePair_d0b0>& pairs, hkBool_s010f94c0 addOverlaps) const;   // 0x010f9ac0
	__forceinline void testPair(const hkBpNode* other, const hkBpNode* node, hkArray<hkBroadPhaseHandlePair_d0b0>& pairs, hkBool_s010f94c0 addOverlaps) const;
	__forceinline void addRemoveMarker(const hkBpNode& tagged, const hkBpNode& plain, hkBool_s010f94c0 addOverlaps) const;

public:
	hkVector4_s010f94c0 m_offsetLow;              // +0x10
	hkVector4_s010f94c0 m_offsetHigh;             // +0x20
	hkVector4_s010f94c0 m_scale;                  // +0x30
	hkArray<hkBpNode> m_nodes;          // +0x40
	hkBpAxis m_axis[3];                 // +0x4c
	int m_numMarkers;                   // +0x70
	int m_ld2NumMarkers;                // +0x74
	hkBpMarker* m_markers;              // +0x78
	hkReal m_intToFloatFloorCorrection; // +0x7c
};
typedef char hk3AxisSweep_layout_check[(offsetof(hk3AxisSweep, m_nodes) == 0x40 && offsetof(hk3AxisSweep, m_intToFloatFloorCorrection) == 0x7c) ? 1 : -1];

// @ 0x010f94c0
hk3AxisSweep::hk3AxisSweep(const hkVector4_s010f94c0& worldMin, const hkVector4_s010f94c0& worldMax, int numMarkers)
{
	if (numMarkers == 0)
		numMarkers = 1;
	int ld2 = -1;
	for (; 0 < numMarkers; numMarkers >>= 1)
		ld2++;

	m_nodes.reserve(255);

	m_offsetLow.setZero4();
	m_offsetHigh.setZero4();
	m_scale.setAll(1.0f);

	hkReal lo = 10.0f;
	hkReal hi = 11.0f;
	for (int it = 0; it < 23; it++)
	{
		hkReal mid = (hi + lo) * 0.5f;
		hkUint32 ti[4];
		{
			hkVector4_s010f94c0 zero;
			zero.setZero4();
			hkVector4_s010f94c0 v;
			v.setAll(1.0f + mid);
			hkVector4_s010f94c0 t;
			t.setAdd4(v, m_offsetHigh);
			t.mul4(m_scale);
			t.setMin4(t, hk3AxisSweep_maxIntValue);
			t.setMax4(t, zero);
			hkConvertToInt(t, ti);
		}
		hkUint32 value = ti[0] | 1;
		if (value < 12)
			lo = mid;
		else
			hi = mid;
	}
	m_intToFloatFloorCorrection = (hi + lo) * 0.5f - 11.0f;

	hkVector4_s010f94c0 extent;
	extent.setSub4(worldMax, worldMin);
	m_scale.setAll(65532.0f);
	hkVector4_s010f94c0 inv;
	inv.x = 1.0f / extent.x;
	inv.y = 1.0f / extent.y;
	inv.z = 1.0f / extent.z;
	inv.w = 0.0f;
	m_scale.mul4(inv);
	m_offsetLow.x = -worldMin.x;
	m_offsetLow.y = -worldMin.y;
	m_offsetLow.z = -worldMin.z;
	m_offsetLow.w = -worldMin.w;
	hkVector4_s010f94c0 tol;
	tol.x = extent.x * 1.5258789e-05f;
	tol.y = extent.y * 1.5258789e-05f;
	tol.z = extent.z * 1.5258789e-05f;
	tol.w = extent.w * 1.5258789e-05f;
	m_offsetHigh.setAdd4(tol, m_offsetLow);
	m_scale.w = 0.0f;
	m_offsetLow.w = 0.0f;
	m_offsetHigh.w = 0.0f;

	hkBpNode* node0 = &m_nodes.expandOne();
	node0->min_z = 0;
	node0->min_y = 0;
	node0->min_x = 0;

	const int markerCount = 1 << ld2;
	m_axis[0].m_endPoints.reserve(markerCount * 2 + 510);
	m_axis[1].m_endPoints.reserve(512);
	m_axis[2].m_endPoints.reserve(512);

	hkBpEndPoint first;
	first.m_nodeIndex = 0;
	first.m_value = 0;
	m_axis[0].m_endPoints.pushBackUnchecked(first);
	m_axis[1].m_endPoints.pushBackUnchecked(first);
	m_axis[2].m_endPoints.pushBackUnchecked(first);

	m_ld2NumMarkers = ld2;
	m_numMarkers = markerCount - 1;
	m_markers = 0;
	if (m_numMarkers != 0)
		m_markers = (hkBpMarker*)hkMemoryInstance()->allocate(m_numMarkers << 4, 0x1e);

	for (int i = 0; i < m_numMarkers; i++)
	{
		hkBpMarker* marker = new (&m_markers[i]) hkBpMarker;
		hkBpEndPoint endPoint;
		endPoint.m_nodeIndex = (BpInt)m_nodes.getSize();
		endPoint.m_value = (BpInt)((i + 1) << (16 - m_ld2NumMarkers));
		marker->m_nodeIndex = endPoint.m_nodeIndex;
		marker->m_position = endPoint.m_value;

		hkBpNode* node = &m_nodes.expandOne();
		node->min_x = (BpInt)m_axis[0].m_endPoints.getSize();
		m_axis[0].m_endPoints.pushBackUnchecked(endPoint);
		endPoint.m_value |= 1;
		node->max_x = (BpInt)m_axis[0].m_endPoints.getSize();
		m_axis[0].m_endPoints.pushBackUnchecked(endPoint);
		node->m_handle = (hkBroadPhaseHandle*)((i * (int)sizeof(hkBpMarker)) | 1);
		node->min_z = 0;
		node->min_y = 0;
		node->max_z = 1;
		node->max_y = 1;
	}

	node0->max_x = (BpInt)m_axis[0].m_endPoints.getSize();
	node0->max_y = (BpInt)m_axis[1].m_endPoints.getSize();
	node0->max_z = (BpInt)m_axis[2].m_endPoints.getSize();

	hkBpEndPoint last;
	last.m_nodeIndex = 0;
	last.m_value = 0xfffd;
	m_axis[0].m_endPoints.pushBackUnchecked(last);
	m_axis[1].m_endPoints.pushBackUnchecked(last);
	m_axis[2].m_endPoints.pushBackUnchecked(last);
}

__forceinline void hk3AxisSweep::addRemoveMarker(const hkBpNode& tagged, const hkBpNode& plain, hkBool_s010f94c0 addOverlaps) const
{
	const int index = int(&plain - m_nodes.begin());
	hkBpMarker& marker = tagged.getMarker(m_markers);
	if (addOverlaps.m_bool)
		marker.m_overlapping.pushBack(BpInt(index));
	else
		marker.m_overlapping.removeAt(marker.m_overlapping.indexOf(BpInt(index)));
}

__forceinline void hk3AxisSweep::testPair(const hkBpNode* other, const hkBpNode* node,
	hkArray<hkBroadPhaseHandlePair_d0b0>& pairs, hkBool_s010f94c0 addOverlaps) const
{
	if (node->yzDisjoint(*other))
		return;

	if (!node->isMarker())
	{
		if (!other->isMarker())
		{
			hkBroadPhaseHandlePair_d0b0& pair = pairs.expandOne();
			pair.m_a = other->m_handle;
			pair.m_b = node->m_handle;
			return;
		}
		const hkBpNode* tmp = node;
		node = other;
		other = tmp;
	}
	addRemoveMarker(*node, *other, addOverlaps);
}

// @ 0x010f9ac0
void hk3AxisSweep::queryBatchAabbSub(hkUint32* batchBits, hkArray<hkBroadPhaseHandlePair_d0b0>& pairs, hkBool_s010f94c0 addOverlaps) const
{
	hkInplaceArray<BpInt, 256> batchList;
	hkInplaceArray<BpInt, 256> openList;

	const hkBpEndPoint* end = &m_axis[0].m_endPoints[m_axis[0].m_endPoints.getSize() - 1];
	for (const hkBpEndPoint* it = &m_axis[0].m_endPoints[1]; it < end; it++)
	{
		const int nodeIndex = it->m_nodeIndex;
		const hkUint32 inBatch = batchBits[nodeIndex >> 5] & (1 << (nodeIndex & 0x1f));

		if (it->m_value & 1)
		{
			hkArray<BpInt>* list = inBatch ? &batchList : &openList;
			list->removeAt(list->indexOf(BpInt(nodeIndex)));
		}
		else
		{
			const hkBpNode* node = &m_nodes[nodeIndex];
			for (int i = 0; i < batchList.getSize(); i++)
				testPair(&m_nodes[batchList[i]], node, pairs, addOverlaps);
			if (inBatch)
			{
				for (int i = 0; i < openList.getSize(); i++)
					testPair(&m_nodes[openList[i]], node, pairs, addOverlaps);
				batchList.pushBack(BpInt(nodeIndex));
			}
			else
			{
				openList.pushBack(BpInt(nodeIndex));
			}
		}
	}
}

} // namespace mig_s010f94c0
// ---- items of slice s010f94c0 end

// ---- items of slice s010f9f30 begin (migrated; local stand-ins renamed with _s010f9f30) ----
namespace mig_s010f9f30 {

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

typedef uint32_t hkUint32;
typedef uint16_t hkUint16;
typedef hkUint16 BpInt;


class hkMemory
{
public:
	virtual void v00();
	virtual void deallocate(void* block);                    // slot 1 (+0x04)
	virtual void v08();
	virtual void v0c();
	virtual void* allocate(int numBytes, int memoryClass);   // slot 4 (+0x10)
};
static __forceinline hkMemory* hkMemoryInstance() { return (hkMemory*)::hkMemory::s_instance; }   // 0x016e4178

struct hkMonitorCommand { const char* m_command; hkUint32 m_time0; hkUint32 m_pad; };
struct hkMonitorListCommand { const char* m_command; hkUint32 m_time0; hkUint32 m_pad; const char* m_firstTimer; };

typedef unsigned int (__cdecl* ReadTicksLow)(void);
static __forceinline void hkTimerBeginList(const char* name, const char* first)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorListCommand* c = (hkMonitorListCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		c->m_firstTimer = first;
		volatile hkUint32 t = ((ReadTicksLow)__rdtsc)();
		c->m_time0 = t;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
	}
}
static __forceinline void hkTimerSplitList(const char* name)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkMonitorCommand* c = (hkMonitorCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c->m_command = name;
		volatile hkUint32 t = ((ReadTicksLow)__rdtsc)();
		c->m_time0 = t;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 1);
	}
}

enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
class hkThreadMemory_s010f9f30
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc)
	virtual void onStackUnderflow(void* p);      // 4 (+0x10)

	__forceinline void deallocateChunk(void* p, int nbytes, int cl) { ((::hkThreadMemory*)this)->deallocateChunk(p, nbytes, cl); }   // 0x0107db10

	static __forceinline hkThreadMemory_s010f9f30& getInstance() { return *(hkThreadMemory_s010f9f30*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	__forceinline void* allocateStack(int nbytes)
	{
		int size = (nbytes + 0x10) & ~0xf;
		char* current = m_stackCurrent;
		char* next = current + size;
		if (next <= m_stackEnd)
		{
			m_stackCurrent = next;
			return current;
		}
		return onStackOverflow(size);
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if ((char*)p == m_stackBase)
			onStackUnderflow(p);
	}

	hkUint32 m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};

template <typename T>
class hkArray
{ public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	hkArray(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | (int)0x80000000) {}
	__forceinline ~hkArray()
	{
		if ((m_capacityAndFlags & (int)0x80000000) == 0)
			hkThreadMemory_s010f9f30::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
};

template <typename T>
struct hkLocalArray : hkArray<T>
{
	__forceinline explicit hkLocalArray(int n)
	{
		this->m_data = (T*)hkThreadMemory_s010f9f30::getInstance().allocateStack(n * (int)sizeof(T));
		this->m_capacityAndFlags = n | (int)0x80000000;
		m_localMemory = this->m_data;
	}
	__forceinline ~hkLocalArray() { hkThreadMemory_s010f9f30::getInstance().deallocateStack(m_localMemory); }
	T* m_localMemory;
};

template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory_s010f9f30::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory_s010f9f30::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T& operator[](int i) { return m_p[i]; }
	T* m_p;
};

typedef float hkReal;
__declspec(align(16)) struct hkVector4_s010f9f30
{
	hkReal x, y, z, w;
	__forceinline void setAdd4(const hkVector4_s010f9f30& a, const hkVector4_s010f9f30& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void mul4(const hkVector4_s010f9f30& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
	__forceinline void setMin4(const hkVector4_s010f9f30& a, const hkVector4_s010f9f30& b)
	{
		x = (a.x < b.x) ? a.x : b.x;
		y = (a.y < b.y) ? a.y : b.y;
		z = (a.z < b.z) ? a.z : b.z;
		w = (a.w < b.w) ? a.w : b.w;
	}
	__forceinline void setMax4(const hkVector4_s010f9f30& a, const hkVector4_s010f9f30& b)
	{
		x = (a.x > b.x) ? a.x : b.x;
		y = (a.y > b.y) ? a.y : b.y;
		z = (a.z > b.z) ? a.z : b.z;
		w = (a.w > b.w) ? a.w : b.w;
	}
	__forceinline void copy4(const hkVector4_s010f9f30& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
	__forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
class hkAabb_s010f9f30
{
public:
	hkVector4_s010f9f30 m_min;
	hkVector4_s010f9f30 m_max;
};

extern const hkVector4_s010f9f30 hk3AxisSweep_maxIntValue;   // 0x015ba360

union hkVectorIntUnion4
{
	hkVector4_s010f9f30 v;
	hkUint32 i[4];
};
static __forceinline void hkConvertToUint16(hkVector4_s010f9f30& v, hkUint16* out)
{
	v.x += 65536.0f;
	v.y += 65536.0f;
	v.z += 65536.0f;
	v.w += 65536.0f;
	hkVectorIntUnion4 u;
	u.v = v;
	out[0] = hkUint16(u.i[0] >> 7);
	out[1] = hkUint16(u.i[1] >> 7);
	out[2] = hkUint16(u.i[2] >> 7);
	out[3] = hkUint16(u.i[3] >> 7);
}

namespace hkAlgorithm
{
	template <typename T> struct less
	{
		bool operator()(const T& a, const T& b) const { return a < b; }
	};
}

class hkBroadPhaseHandle_s010f9f30
{
public:
	hkUint32 m_id;                // +0
};
class hkReferencedObject_s010f9f30
{
public:
	virtual void v00();           // root virtual (the reference count is not used by this slice)
	hkUint16 m_memSizeAndFlags;   // +4
	hkUint16 m_referenceCount;    // +6
};
class hkBroadPhase : public hkReferencedObject_s010f9f30
{
public:
	virtual ~hkBroadPhase() {}    // inline: only stores the hkBroadPhase vptr
	hkUint32 m_type;              // +8 (padding up to the aligned members at +0x10)
};
class hk3AxisSweep : public hkBroadPhase
{
public:
	struct hkBpEndPoint
	{
		BpInt m_value;       // +0 (bit 0 set = max endpoint)
		BpInt m_nodeIndex;   // +2
		int isMaxPoint() const { return m_value & 1; }
		bool operator<(const hkBpEndPoint& o) const { return m_value < o.m_value; }
	};
	struct hkBpMarker;
	struct hkBpNode
	{
		BpInt min_y;                       // +0
		BpInt min_z;                       // +2
		BpInt max_y;                       // +4
		BpInt max_z;                       // +6
		BpInt min_x;                       // +8
		BpInt max_x;                       // +a
		hkBroadPhaseHandle_s010f9f30* m_handle;      // +c (bit 0 set = marker)

		__forceinline int isMarker() const { return int(*(const hkUint32*)&m_handle) & 1; }
		__forceinline hkBpMarker& getMarker(hkBpMarker* markers) const { return *(hkBpMarker*)((char*)markers + ((hkUint32)m_handle & ~1u)); }
		__forceinline hkUint32 yzDisjoint(const hkBpNode& other) const
		{
			hkUint32 maxA = *(const hkUint32*)&max_y;
			hkUint32 minB = *(const hkUint32*)&other.min_y;
			hkUint32 maxB = *(const hkUint32*)&other.max_y;
			hkUint32 minA = *(const hkUint32*)&min_y;
			return ((maxB - minA) | (maxA - minB)) & 0x80008000;
		}
	};
	struct hkBpMarker
	{
		BpInt m_nodeIndex;                         // +0
		BpInt m_value;                             // +2
		hkArray<BpInt> m_overlappingObjects;       // +4
	};
	struct hkBpAxis
	{
		hkArray<hkBpEndPoint> m_endPoints;
		hkBpEndPoint* find(hkBpEndPoint* start, hkBpEndPoint* end, BpInt value);   // 0x010f4e10
	};

	virtual void calcAabbCache(const hkAabb_s010f9f30& aabb, char* aabbCacheOut);

	hk3AxisSweep(const hkVector4_s010f9f30& offsetLow, const hkVector4_s010f9f30& offsetHigh, int numMarkers);   // 0x010f94c0
	virtual ~hk3AxisSweep();
	virtual void defragment();

	struct hkBpAabb
	{
		hkUint32 m_min[4];
		hkUint32 m_max[4];
	};
	__forceinline void convertAabb(const hkAabb_s010f9f30& aabb, hkBpAabb& aabbOut) const;   // to the integer space of the end points
	__forceinline void _querySingleAabb(const hkAabb_s010f9f30& aabb, hkArray<const hkBpNode*>& nodesOut);

	hkVector4_s010f9f30 m_offsetLow;              // +0x10
	hkVector4_s010f9f30 m_offsetHigh;             // +0x20
	hkVector4_s010f9f30 m_scale;                  // +0x30
	hkArray<hkBpNode> m_nodes;          // +0x40
	hkBpAxis m_axis[3];                 // +0x4c
	int m_numMarkers;                   // +0x70
	int m_ld2NumMarkers;                // +0x74
	hkBpMarker* m_markers;              // +0x78
	hkReal m_intToFloatFloorCorrection; // +0x7c
};
typedef char hk3AxisSweep_layout_check[(offsetof(hk3AxisSweep, m_nodes) == 0x40 && offsetof(hk3AxisSweep, m_markers) == 0x78
                                        && offsetof(hk3AxisSweep, m_intToFloatFloorCorrection) == 0x7c) ? 1 : -1];

hkBroadPhase* hk3AxisSweep16CreateBroadPhase(const hkVector4_s010f9f30& offsetLow, const hkVector4_s010f9f30& offsetHigh, int numMarkers);   // 0x010faca0

void quickSortRecursiveEndPoints(hk3AxisSweep::hkBpEndPoint* pArr, int d, int h,
                                 hkAlgorithm::less<hk3AxisSweep::hkBpEndPoint> cmpLess);   // 0x010f5480
namespace hkAlgorithm
{
	__forceinline void quickSort(hk3AxisSweep::hkBpEndPoint* pArr, int numElem, less<hk3AxisSweep::hkBpEndPoint> cmpLess)
	{
		if (numElem > 1)
			quickSortRecursiveEndPoints(pArr, 0, numElem - 1, cmpLess);
	}
}

static __forceinline void hkToggleBit(hkUint32* bitField, int index)
{
	const int word = index >> 5;
	const hkUint32 bit = 1 << (index & 0x1f);
	bitField[word] ^= bit;
}
static __forceinline void hkClearBit(hkUint32* bitField, int index)
{
	const int word = index >> 5;
	const hkUint32 bit = 1 << (index & 0x1f);
	bitField[word] &= ~bit;
}
__forceinline void hk3AxisSweep::convertAabb(const hkAabb_s010f9f30& aabb, hkBpAabb& aabbOut) const
{
	hkUint16 minI[8];
	{
		hkVector4_s010f9f30 zero;
		zero.setZero4();
		hkVector4_s010f9f30 mi;
		mi.setAdd4(aabb.m_min, m_offsetLow);
		mi.mul4(m_scale);
		mi.setMin4(mi, hk3AxisSweep_maxIntValue);
		mi.setMax4(mi, zero);
		hkConvertToUint16(mi, minI);
	}
	hkUint16 maxI[8];
	{
		hkVector4_s010f9f30 zero;
		zero.setZero4();
		hkVector4_s010f9f30 ma;
		ma.setAdd4(aabb.m_max, m_offsetHigh);
		ma.mul4(m_scale);
		ma.setMin4(ma, hk3AxisSweep_maxIntValue);
		ma.setMax4(ma, zero);
		hkConvertToUint16(ma, maxI);
	}
	aabbOut.m_min[0] = minI[0] & 0xfffe;
	aabbOut.m_min[1] = minI[1] & 0xfffe;
	aabbOut.m_min[2] = minI[2] & 0xfffe;
	aabbOut.m_max[0] = maxI[0] | 1;
	aabbOut.m_max[1] = maxI[1] | 1;
	aabbOut.m_max[2] = maxI[2] | 1;
}

__forceinline void hk3AxisSweep::_querySingleAabb(const hkAabb_s010f9f30& aabb, hkArray<const hkBpNode*>& nodesOut)
{
	hkTimerBeginList("LtquerySingleAabb", "marker");

	int numNodes = m_nodes.getSize();
	hkLocalBuffer<hkUint32> bitFieldBuffer((numNodes >> 5) + 8);
	hkUint32* bitField = bitFieldBuffer.begin();
	{
		hkVector4_s010f9f30 zero;
		zero.setZero4();
		hkVector4_s010f9f30* quad = (hkVector4_s010f9f30*)bitField;
		for (int i = numNodes >> 7; i >= 0; i--)
		{
			hkVector4_s010f9f30& q = *quad;
			quad++;
			q.copy4(zero);
		}
	}

	hkBpAabb box;
	convertAabb(aabb, box);

	// x axis: toggle a bit for every node whose interval starts before box.m_min[0] (markers give a head start)
	{
		const hkBpEndPoint* ep = &m_axis[0].m_endPoints[1];
		if (m_numMarkers)
		{
			int markerIndex = int(box.m_min[0]) >> (16 - m_ld2NumMarkers);
			if (markerIndex > 0)
			{
				const hkBpMarker& marker = m_markers[markerIndex - 1];
				hkToggleBit(bitField, marker.m_nodeIndex);
				const BpInt* o = marker.m_overlappingObjects.begin();
				for (int i = marker.m_overlappingObjects.getSize() - 1; i >= 0; i--)
				{
					hkToggleBit(bitField, *o);
					o++;
				}
				const hkBpNode& markerNode = m_nodes[marker.m_nodeIndex];
				ep = &m_axis[0].m_endPoints[markerNode.min_x + 1];
				const hkBpEndPoint* end = &m_axis[0].m_endPoints[markerNode.max_x];
				for (; ep < end; ep++)
				{
					if (!ep->isMaxPoint())
						hkClearBit(bitField, ep->m_nodeIndex);
				}
				ep = &m_axis[0].m_endPoints[markerNode.min_x + 1];
			}
		}
		while (ep->m_value < box.m_min[0])
		{
			hkToggleBit(bitField, ep->m_nodeIndex);
			ep++;
		}
		while (ep->m_value < box.m_max[0])
		{
			if (!(ep->m_value & 1))
				hkToggleBit(bitField, ep->m_nodeIndex);
			ep++;
		}
	}

	hkTimerSplitList("Styz-Axis");

	// y/z axes: endpoint index range of the query aabb
	hkBpNode refNode;
	{
		hkBpAxis& axis = m_axis[1];
		hkBpEndPoint* begin = axis.m_endPoints.begin();
		hkBpEndPoint* end = begin + axis.m_endPoints.getSize() - 2;
		refNode.min_y = BpInt(axis.find(begin + 1, end, BpInt(box.m_min[1])) - begin);
		refNode.max_y = BpInt(axis.find(begin + 1, end, BpInt(box.m_max[1])) - 1 - begin);
	}
	{
		hkBpAxis& axis = m_axis[2];
		hkBpEndPoint* begin = axis.m_endPoints.begin();
		hkBpEndPoint* end = begin + axis.m_endPoints.getSize() - 2;
		refNode.min_z = BpInt(axis.find(begin + 1, end, BpInt(box.m_min[2])) - begin);
		refNode.max_z = BpInt(axis.find(begin + 1, end, BpInt(box.m_max[2])) - 1 - begin);
	}

	hkTimerSplitList("StScanBitfield");

	{
		const hkUint32* p = bitField;
		const hkBpNode* nodes = m_nodes.begin();
		const hkUint32* bitEnd = bitField + (m_nodes.getSize() >> 5) + 1;
		for (; p < bitEnd; nodes += 32, p++)
		{
			const hkBpNode* n = nodes;
			for (hkUint32 bits = *p; bits; bits >>= 4, n += 4)
			{
				if (!(bits & 0xf))
					continue;
				if ((bits & 1) && !refNode.yzDisjoint(n[0]) && !n[0].isMarker())
					nodesOut.pushBackUnchecked(&n[0]);
				if ((bits & 2) && !refNode.yzDisjoint(n[1]) && !n[1].isMarker())
					nodesOut.pushBackUnchecked(&n[1]);
				if ((bits & 4) && !refNode.yzDisjoint(n[2]) && !n[2].isMarker())
					nodesOut.pushBackUnchecked(&n[2]);
				if ((bits & 8) && !refNode.yzDisjoint(n[3]) && !n[3].isMarker())
					nodesOut.pushBackUnchecked(&n[3]);
			}
		}
	}
}

// @ 0x010f9f30
void hk3AxisSweep::calcAabbCache(const hkAabb_s010f9f30& aabb, char* aabbCacheOut)
{
	hkLocalArray<const hkBpNode*> overlaps(m_nodes.getSize());
	_querySingleAabb(aabb, overlaps);
	hkTimerSplitList(hkTimerEndTag);

	// the cache: three endpoint arrays, then their storage (2 endpoints per node + 2 sentinels each)
	hkArray<hkBpEndPoint>* lists = (hkArray<hkBpEndPoint>*)aabbCacheOut;
	const int numOverlaps = overlaps.getSize();
	{
		hkBpEndPoint* storage = (hkBpEndPoint*)(aabbCacheOut + 3 * sizeof(hkArray<hkBpEndPoint>));
		const int capacity = 2 * numOverlaps + 2;
		new (&lists[0]) hkArray<hkBpEndPoint>(storage, 0, capacity);
		new (&lists[1]) hkArray<hkBpEndPoint>(storage + capacity, 0, capacity);
		new (&lists[2]) hkArray<hkBpEndPoint>(storage + 2 * capacity, 0, capacity);
	}
	hkBpEndPoint ep;
	ep.m_value = 0;
	ep.m_nodeIndex = 0;
	lists[0].pushBackUnchecked(ep);
	lists[1].pushBackUnchecked(ep);
	lists[2].pushBackUnchecked(ep);
	const hkBpAxis& axisX = m_axis[0];
	const hkBpAxis& axisY = m_axis[1];
	const hkBpAxis& axisZ = m_axis[2];
	const hkBpNode** it = overlaps.begin();
	for (int i = numOverlaps - 1; i >= 0; i--)
	{
		lists[0].pushBackUnchecked(axisX.m_endPoints[(*it)->min_x]);
		lists[0].pushBackUnchecked(axisX.m_endPoints[(*it)->max_x]);
		lists[1].pushBackUnchecked(axisY.m_endPoints[(*it)->min_y]);
		lists[1].pushBackUnchecked(axisY.m_endPoints[(*it)->max_y]);
		lists[2].pushBackUnchecked(axisZ.m_endPoints[(*it)->min_z]);
		lists[2].pushBackUnchecked(axisZ.m_endPoints[(*it)->max_z]);
		it++;
	}
	for (int a = 0; a < 3; a++)
		hkAlgorithm::quickSort(&lists[a][1], lists[a].getSize() - 1, hkAlgorithm::less<hkBpEndPoint>());
	ep.m_value = 0xfffc;
	ep.m_nodeIndex = 0;
	lists[0].pushBackUnchecked(ep);
	lists[1].pushBackUnchecked(ep);
	lists[2].pushBackUnchecked(ep);
}

// @ 0x010faa10
void hk3AxisSweep::defragment()
{
	int numNodes = m_nodes.getSize();
	hkLocalBuffer<hkBpNode> newNodes(numNodes);
	hkLocalBuffer<hkBpEndPoint> endPoints(numNodes);
	hkLocalBuffer<int> remap(numNodes);

	// copy the nodes and sort them by their min_x endpoint value
	for (int i = 0; i < m_nodes.getSize(); i++)
	{
		newNodes[i] = m_nodes[i];
		endPoints[i].m_value = m_axis[0].m_endPoints[m_nodes[i].min_x].m_value;
		endPoints[i].m_nodeIndex = (BpInt)i;
	}

	hkAlgorithm::quickSort(&endPoints[1], numNodes - 1, hkAlgorithm::less<hkBpEndPoint>());

	// move the nodes into their sorted order, remembering the old index of every new one
	for (int i = 0; i < m_nodes.getSize(); i++)
	{
		remap[endPoints[i].m_nodeIndex] = i;
		m_nodes[i] = newNodes[endPoints[i].m_nodeIndex];
	}

	// update the handles (a tagged handle points into the marker array, one that is not tagged is a plain id)
	for (int i = 1; i < m_nodes.getSize(); i++)
	{
		hkBpNode& node = m_nodes[i];
		if (!node.isMarker())
		{
			m_nodes[i].m_handle->m_id = i;
		}
		else
		{
			node.getMarker(m_markers).m_nodeIndex = (BpInt)i;
		}
	}

	// remap the node indices kept in the marker overlap lists
	for (int m = 0; m < m_numMarkers; m++)
	{
		hkBpMarker& marker = m_markers[m];
		for (int i = marker.m_overlappingObjects.getSize() - 1; i >= 0; i--)
			marker.m_overlappingObjects[i] = (BpInt)remap[marker.m_overlappingObjects[i]];
	}

	// and the node indices stored in the per-axis endpoint arrays
	for (int a = 0; a < 3; a++)
	{
		hkBpAxis& axis = m_axis[a];
		hkBpEndPoint* ep = axis.m_endPoints.begin();
		for (int i = 0; i < axis.m_endPoints.getSize(); i++)
			ep[i].m_nodeIndex = (BpInt)remap[ep[i].m_nodeIndex];
	}
}

// @ 0x010faca0
hkBroadPhase* hk3AxisSweep16CreateBroadPhase(const hkVector4_s010f9f30& offsetLow, const hkVector4_s010f9f30& offsetHigh, int numMarkers)
{
	hk3AxisSweep* sweep = (hk3AxisSweep*)hkMemoryInstance()->allocate(sizeof(hk3AxisSweep), 0x1e);
	sweep->m_memSizeAndFlags = (hkUint16)sizeof(hk3AxisSweep);
	return (hk3AxisSweep*)new (sweep) ::mig_s010f94c0::hk3AxisSweep(*(const ::mig_s010f94c0::hkVector4_s010f94c0*)&offsetLow, *(const ::mig_s010f94c0::hkVector4_s010f94c0*)&offsetHigh, numMarkers);
}

// @ 0x010facd0
hk3AxisSweep::~hk3AxisSweep()
{
	// the markers are placement constructed in the block, so their overlap arrays go first
	for (int i = 0; i < m_numMarkers; i++)
	{
		hkArray<BpInt>& overlapping = m_markers[i].m_overlappingObjects;
		if ((overlapping.m_capacityAndFlags & 0x80000000) == 0)
			hkThreadMemory_s010f9f30::getInstance().deallocateChunk(overlapping.m_data,
				(overlapping.m_capacityAndFlags & hkArray<BpInt>::CAPACITY_MASK) * (int)sizeof(BpInt),
				HK_MEMORY_CLASS_ARRAY);
	}
	hkMemoryInstance()->deallocate(m_markers);
	// m_axis[2..0].m_endPoints and m_nodes are destroyed implicitly after the body
}

} // namespace mig_s010f9f30
// ---- items of slice s010f9f30 end

// ---- items of slice s010fadd0 begin (migrated; local stand-ins renamed with _s010fadd0) ----
namespace mig_s010fadd0 {

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

typedef uint32_t hkUint32;
typedef uint16_t hkUint16;
typedef hkUint16 BpInt;


enum { HK_MEMORY_CLASS_ARRAY = 0x14 };
class hkThreadMemory_s010fadd0
{
public:
	virtual void tm0();
	virtual void tm1();
	virtual void tm2();
	virtual void* onStackOverflow(int nbytes);   // 3 (+0xc)
	virtual void onStackUnderflow(void* p);      // 4 (+0x10)

	__forceinline void deallocateChunk(void* p, int nbytes, int cl) { ((::hkThreadMemory*)this)->deallocateChunk(p, nbytes, cl); }   // 0x0107db10

	static __forceinline hkThreadMemory_s010fadd0& getInstance() { return *(hkThreadMemory_s010fadd0*)TlsGetValue(g_hkThreadMemoryTlsIndex); }

	__forceinline void* allocateStack(int nbytes)
	{
		int size = (nbytes + 0x10) & ~0xf;
		char* current = m_stackCurrent;
		char* next = current + size;
		if (next <= m_stackEnd)
		{
			m_stackCurrent = next;
			return current;
		}
		return onStackOverflow(size);
	}
	__forceinline void deallocateStack(void* p)
	{
		m_stackCurrent = (char*)p;
		if ((char*)p == m_stackBase)
			onStackUnderflow(p);
	}

	hkUint32 m_pad04[7];
	char* m_stackCurrent;   // +0x20
	char* m_stackPrev;      // +0x24
	char* m_stackBase;      // +0x28
	char* m_stackEnd;       // +0x2c
};


template <typename T>
class hkArray
{ public:
	enum { CAPACITY_MASK = 0x3fffffff };
	T* m_data;
	int m_size;
	int m_capacityAndFlags;

	hkArray() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
	hkArray(T* buffer, int size, int capacity) : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | (int)0x80000000) {}
	__forceinline ~hkArray()
	{
		if (m_capacityAndFlags >= 0)
			hkThreadMemory_s010fadd0::getInstance().deallocateChunk(m_data, (m_capacityAndFlags & CAPACITY_MASK) * (int)sizeof(T), HK_MEMORY_CLASS_ARRAY);
	}
	int getSize() const { return m_size; }
	T* begin() { return m_data; }
	const T* begin() const { return m_data; }
	T& operator[](int i) { return m_data[i]; }
	const T& operator[](int i) const { return m_data[i]; }
	__forceinline void pushBackUnchecked(const T& t) { m_data[m_size] = t; m_size++; }
};

template <typename T>
struct hkLocalArray : hkArray<T>
{
	__forceinline explicit hkLocalArray(int n)
	{
		this->m_data = (T*)hkThreadMemory_s010fadd0::getInstance().allocateStack(n * (int)sizeof(T));
		this->m_capacityAndFlags = n | (int)0x80000000;
		m_localMemory = this->m_data;
	}
	__forceinline ~hkLocalArray() { hkThreadMemory_s010fadd0::getInstance().deallocateStack(m_localMemory); }
	T* m_localMemory;
};

template <typename T>
struct hkLocalBuffer
{
	__forceinline explicit hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory_s010fadd0::getInstance().allocateStack(n * (int)sizeof(T)); }
	__forceinline ~hkLocalBuffer() { hkThreadMemory_s010fadd0::getInstance().deallocateStack(m_p); }
	T* begin() { return m_p; }
	T* m_p;
};

typedef float hkReal;
__declspec(align(16)) struct hkVector4_s010fadd0
{
	hkReal x, y, z, w;
	__forceinline void setAdd4(const hkVector4_s010fadd0& a, const hkVector4_s010fadd0& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
	__forceinline void mul4(const hkVector4_s010fadd0& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
	__forceinline void setMin4(const hkVector4_s010fadd0& a, const hkVector4_s010fadd0& b)
	{
		x = (a.x < b.x) ? a.x : b.x;
		y = (a.y < b.y) ? a.y : b.y;
		z = (a.z < b.z) ? a.z : b.z;
		w = (a.w < b.w) ? a.w : b.w;
	}
	__forceinline void setMax4(const hkVector4_s010fadd0& a, const hkVector4_s010fadd0& b)
	{
		x = (a.x > b.x) ? a.x : b.x;
		y = (a.y > b.y) ? a.y : b.y;
		z = (a.z > b.z) ? a.z : b.z;
		w = (a.w > b.w) ? a.w : b.w;
	}
	__forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
class hkAabb_s010fadd0
{
public:
	hkVector4_s010fadd0 m_min;
	hkVector4_s010fadd0 m_max;
};

extern const hkVector4_s010fadd0 hk3AxisSweep_maxIntValue;   // 0x015ba360

union hkVectorIntUnion4
{
	hkVector4_s010fadd0 v;
	hkUint32 i[4];
};
static __forceinline void hkConvertToUint16(hkVector4_s010fadd0& v, hkUint16* out)
{
	v.x += 65536.0f;
	v.y += 65536.0f;
	v.z += 65536.0f;
	v.w += 65536.0f;
	hkVectorIntUnion4 u;
	u.v = v;
	out[0] = hkUint16(u.i[0] >> 7);
	out[1] = hkUint16(u.i[1] >> 7);
	out[2] = hkUint16(u.i[2] >> 7);
	out[3] = hkUint16(u.i[3] >> 7);
}

namespace hkAlgorithm
{
	template <typename T> struct less
	{
		bool operator()(const T& a, const T& b) const { return a < b; }
	};
}

class hkBroadPhaseHandle_s010fadd0
{
public:
	hkUint32 m_id;   // +0 (index of the node)
};
class hkBroadPhaseHandlePair_d0b0
{
public:
	hkBroadPhaseHandle_s010fadd0* m_a;
	hkBroadPhaseHandle_s010fadd0* m_b;
};
class hkReferencedObject_s010fadd0
{
public:
	virtual ~hkReferencedObject_s010fadd0();
	hkUint16 m_memSizeAndFlags;   // +4
	hkUint16 m_referenceCount;    // +6
};
class hkBroadPhase : public hkReferencedObject_s010fadd0
{
public:
	hkUint32 m_type;              // +8 (padding up to the aligned members at +0x10)
};

using ::hkString;

class hk3AxisSweep : public hkBroadPhase
{
public:
	struct hkBpEndPoint
	{
		BpInt m_value;       // +0 (bit 0 set = max endpoint)
		BpInt m_nodeIndex;   // +2
		bool operator<(const hkBpEndPoint& o) const { return m_value < o.m_value; }
	};
	struct hkBpAabb
	{
		hkUint32 m_min[4];
		hkUint32 m_max[4];
	};
	struct hkBpNode
	{
		BpInt min_y;                       // +0
		BpInt min_z;                       // +2
		BpInt max_y;                       // +4
		BpInt max_z;                       // +6
		BpInt min_x;                       // +8
		BpInt max_x;                       // +a
		hkBroadPhaseHandle_s010fadd0* m_handle;      // +c (bit 0 set = marker)
	};
	struct hkBpMarker
	{
		BpInt m_nodeIndex;                         // +0
		BpInt m_value;                             // +2
		hkArray<BpInt> m_overlappingObjects;       // +4
	};
	struct hkBpAxis
	{
		hkArray<hkBpEndPoint> m_endPoints;
		__forceinline void mergeBatch(hkBpNode* nodes, int oldNumEndPoints, int numNew, int axis, hkBpEndPoint* tmpBuffer)
		{ ((::mig_s010f43c0::hk3AxisSweep::hkBpAxis*)this)->mergeBatch((::mig_s010f43c0::hkBpNode*)nodes, oldNumEndPoints, numNew, axis, (::mig_s010f43c0::hkBpEndPoint*)tmpBuffer); }   // 0x010f4f50
		void removeBatch(hkBpNode* nodes, int axis, const hkArray<int>& nodeRelocations);   // 0x010f5620
	};

	virtual void addObjectBatch(hkArray<hkBroadPhaseHandle_s010fadd0*>& addObjectList, hkArray<hkAabb_s010fadd0>& addAabbList,
	                            hkArray<hkBroadPhaseHandlePair_d0b0>& newPairs);
	virtual void removeObjectBatch(hkArray<hkBroadPhaseHandle_s010fadd0*>& removeObjectList,
	                               hkArray<hkBroadPhaseHandlePair_d0b0>& newPairs);
	__forceinline void convertAabb(const hkAabb_s010fadd0& aabb, hkBpAabb& aabbOut) const;   // to the integer space of the end points

	hkVector4_s010fadd0 m_offsetLow;              // +0x10
	hkVector4_s010fadd0 m_offsetHigh;             // +0x20
	hkVector4_s010fadd0 m_scale;                  // +0x30
	hkArray<hkBpNode> m_nodes;          // +0x40
	hkBpAxis m_axis[3];                 // +0x4c
	int m_numMarkers;                   // +0x70
	int m_ld2NumMarkers;                // +0x74
	hkBpMarker* m_markers;              // +0x78
};
typedef char hk3AxisSweep_layout_check[(offsetof(hk3AxisSweep, m_nodes) == 0x40 && offsetof(hk3AxisSweep, m_markers) == 0x78) ? 1 : -1];

void quickSortRecursiveEndPoints(hk3AxisSweep::hkBpEndPoint* pArr, int d, int h,
                                 hkAlgorithm::less<hk3AxisSweep::hkBpEndPoint> cmpLess);   // 0x010f5480
namespace hkAlgorithm
{
	__forceinline void quickSort(hk3AxisSweep::hkBpEndPoint* pArr, int numElem, less<hk3AxisSweep::hkBpEndPoint> cmpLess)
	{
		if (numElem > 1)
			quickSortRecursiveEndPoints(pArr, 0, numElem - 1, cmpLess);
	}
}

static __forceinline void hkToggleBit(hkUint32* bitField, int index)
{
	int word = index >> 5;
	int bit = index & 0x1f;
	bitField[word] ^= (1 << bit);
}

template <typename T>
static __forceinline T* hkExpandBy(hkArray<T>& a, int n)
{
	int oldSize = a.m_size;
	int newSize = oldSize + n;
	int capacity = a.m_capacityAndFlags & hkArray<T>::CAPACITY_MASK;
	if (capacity < newSize)
	{
		int newCapacity = capacity * 2;
		if (newSize >= newCapacity)
			newCapacity = newSize;
		hkArrayUtil_s0107::_reserveExactly(&a, newCapacity, (int)sizeof(T));
	}
	a.m_size = newSize;
	return a.m_data + oldSize;
}

__forceinline void hk3AxisSweep::convertAabb(const hkAabb_s010fadd0& aabb, hkBpAabb& aabbOut) const
{
	hkUint16 minI[8];
	{
		hkVector4_s010fadd0 zero;
		zero.setZero4();
		hkVector4_s010fadd0 mi;
		mi.setAdd4(aabb.m_min, m_offsetLow);
		mi.mul4(m_scale);
		mi.setMin4(mi, hk3AxisSweep_maxIntValue);
		mi.setMax4(mi, zero);
		hkConvertToUint16(mi, minI);
	}
	hkUint16 maxI[8];
	{
		hkVector4_s010fadd0 zero;
		zero.setZero4();
		hkVector4_s010fadd0 ma;
		ma.setAdd4(aabb.m_max, m_offsetHigh);
		ma.mul4(m_scale);
		ma.setMin4(ma, hk3AxisSweep_maxIntValue);
		ma.setMax4(ma, zero);
		hkConvertToUint16(ma, maxI);
	}
	aabbOut.m_min[0] = minI[0] & 0xfffe;
	aabbOut.m_min[1] = minI[1] & 0xfffe;
	aabbOut.m_min[2] = minI[2] & 0xfffe;
	aabbOut.m_max[0] = maxI[0] | 1;
	aabbOut.m_max[1] = maxI[1] | 1;
	aabbOut.m_max[2] = maxI[2] | 1;
}

// @ 0x010fadd0
void hk3AxisSweep::addObjectBatch(hkArray<hkBroadPhaseHandle_s010fadd0*>& addObjectList, hkArray<hkAabb_s010fadd0>& addAabbList,
                                  hkArray<hkBroadPhaseHandlePair_d0b0>& newPairs)
{
	if (addAabbList.getSize() < 1)
		return;

	const int oldNumNodes = m_nodes.getSize();
	const int numObjects = addObjectList.getSize();
	hkExpandBy(m_nodes, numObjects);

	int oldNumEndPoints[3];
	oldNumEndPoints[0] = m_axis[0].m_endPoints.getSize();
	oldNumEndPoints[1] = m_axis[1].m_endPoints.getSize();
	oldNumEndPoints[2] = m_axis[2].m_endPoints.getSize();
	hkBpEndPoint* newEndPoints[3];
	newEndPoints[0] = hkExpandBy(m_axis[0].m_endPoints, numObjects * 2);
	newEndPoints[1] = hkExpandBy(m_axis[1].m_endPoints, numObjects * 2);
	newEndPoints[2] = hkExpandBy(m_axis[2].m_endPoints, numObjects * 2);

	for (int i = 0; i < numObjects; i++)
	{
		const hkAabb_s010fadd0& aabb = addAabbList[i];
		hkBpAabb box;
		convertAabb(aabb, box);

		const int nodeIndex = oldNumNodes + i;
		hkBroadPhaseHandle_s010fadd0* handle = addObjectList[i];
		m_nodes[nodeIndex].m_handle = handle;
		handle->m_id = nodeIndex;

		newEndPoints[0][i * 2].m_value = BpInt(box.m_min[0]);
		newEndPoints[0][i * 2].m_nodeIndex = BpInt(nodeIndex);
		newEndPoints[0][i * 2 + 1].m_value = BpInt(box.m_max[0]);
		newEndPoints[0][i * 2 + 1].m_nodeIndex = BpInt(nodeIndex);
		newEndPoints[1][i * 2].m_value = BpInt(box.m_min[1]);
		newEndPoints[1][i * 2].m_nodeIndex = BpInt(nodeIndex);
		newEndPoints[1][i * 2 + 1].m_value = BpInt(box.m_max[1]);
		newEndPoints[1][i * 2 + 1].m_nodeIndex = BpInt(nodeIndex);
		newEndPoints[2][i * 2].m_value = BpInt(box.m_min[2]);
		newEndPoints[2][i * 2].m_nodeIndex = BpInt(nodeIndex);
		newEndPoints[2][i * 2 + 1].m_value = BpInt(box.m_max[2]);
		newEndPoints[2][i * 2 + 1].m_nodeIndex = BpInt(nodeIndex);
	}

	const int numNewEndPoints = numObjects * 2;
	hkBpNode* nodes = m_nodes.begin();

	for (int axis = 0; axis < 3; axis++)
		hkAlgorithm::quickSort(newEndPoints[axis], numNewEndPoints, hkAlgorithm::less<hkBpEndPoint>());

	{
		hkLocalBuffer<hkBpEndPoint> tmp(oldNumEndPoints[0]);
		for (int axis = 0; axis < 3; axis++)
			m_axis[axis].mergeBatch(nodes, oldNumEndPoints[axis], numNewEndPoints, axis, tmp.begin());
	}

	if (m_numMarkers)
	{
		for (int i = 0; i < m_numMarkers; i++)
		{
			hkBpNode& markerNode = m_nodes[m_markers[i].m_nodeIndex];
			markerNode.max_y = BpInt(markerNode.max_y + numNewEndPoints);
			markerNode.max_z = BpInt(markerNode.max_z + numNewEndPoints);
		}
	}

	{
		int numNodes = m_nodes.getSize();
		int numBytes = numNodes >> 3;
		hkLocalBuffer<hkUint32> bitFieldBuffer((numNodes >> 5) + 8);
		hkUint32* bitField = bitFieldBuffer.begin();
		{
			hkUint32* p = bitField;
			for (int i = numBytes >> 4; i >= 0; i--)
			{
				hkUint32* q = p;
				p += 4;
				q[0] = 0;
				q[1] = 0;
				q[2] = 0;
				q[3] = 0;
			}
		}
		for (int i = 0; i < numObjects; i++)
			hkToggleBit(bitField, oldNumNodes + i);
		((const ::mig_s010f94c0::hk3AxisSweep*)this)->queryBatchAabbSub(bitField,
			*(::mig_s010f94c0::hkArray< ::mig_s010f94c0::hkBroadPhaseHandlePair_d0b0>*)&newPairs, true);
	}
}

struct hkAgentNnAgent
{
	virtual void nn0();
	virtual void nn1();
	virtual int getShapeType();          // +0x08
};
struct hkAgentNnAgentTypeEntry
{
	void* m_updateShapeCollectionFilter;  // +0x00
	void* m_invalidateTim;               // +0x04
	void* m_warpTime;                    // +0x08
	unsigned char m_pad0c[0x0c];         // +0x0c
	hkUint32 m_type;                     // +0x18 (2 == solid)
	unsigned char m_pad1c[0x18];         // +0x1c
};
typedef char hkAgentNnAgentTypeEntry_check[(sizeof(hkAgentNnAgentTypeEntry) == 0x34
	&& offsetof(hkAgentNnAgentTypeEntry, m_type) == 0x18) ? 1 : -1];
struct hkAgentNnMachineWorld
{
	unsigned char m_pad000[0x190];              // +0x000
	unsigned char m_cellState[0x400];           // +0x190 per-cell state byte (index into m_filterFlags)
	unsigned char m_pad590[0x410];              // +0x590
	unsigned char m_filterFlags[0x4f4];         // +0x9a0 0x14-byte filter entries
	unsigned char m_cellsPlain[0x400];          // +0xe94 32x32 grid of agent type bytes
	unsigned char m_cellsFiltered[0x400];       // +0x1294 32x32 grid of filtered agent type bytes
	unsigned char m_pad1694[0x18];              // +0x1694
	hkAgentNnAgentTypeEntry m_agentTypes[1];    // +0x16ac per-agent-type callbacks
};
typedef char hkAgentNnMachineWorld_check[(offsetof(hkAgentNnMachineWorld, m_cellsPlain) == 0xe94
	&& offsetof(hkAgentNnMachineWorld, m_cellsFiltered) == 0x1294
	&& offsetof(hkAgentNnMachineWorld, m_agentTypes) == 0x16ac) ? 1 : -1];
struct hkAgentNnMachineContext
{
	hkAgentNnMachineWorld* m_world;      // +0x00
	hkUint32 m_pad04[2];                 // +0x04
	unsigned char m_useFilteredGrid;     // +0x0c
};
struct hkAgentNnAgentEntry
{
	unsigned char m_agentKind;           // +0x00 (2/4/6)
	unsigned char m_agentType;           // +0x01 (index into m_agentTypes)
	unsigned char m_pad02[0x12];         // +0x02
	hkUint32 m_userData0;                // +0x14
	hkUint32 m_userData1;                // +0x18
	float m_time;                        // +0x1c (-1.0f == invalid)
	hkVector4_s010fadd0 m_position;                // +0x20
	hkVector4_s010fadd0 m_positionFiltered;        // +0x30
};
typedef char hkAgentNnAgentEntry_check[(offsetof(hkAgentNnAgentEntry, m_time) == 0x1c
	&& offsetof(hkAgentNnAgentEntry, m_position) == 0x20
	&& offsetof(hkAgentNnAgentEntry, m_positionFiltered) == 0x30) ? 1 : -1];

typedef void (__cdecl* hkAgentNnShapeFilterFn)(hkAgentNnAgentEntry*, void*, hkUint32, hkUint32,
                                               hkAgentNnMachineContext*);
typedef void (__cdecl* hkAgentNnTimFn)(hkAgentNnAgentEntry*, void*, hkAgentNnMachineContext*);
typedef void (__cdecl* hkAgentNnWarpTimeFn)(hkAgentNnAgentEntry*, void*, float, float, hkAgentNnMachineContext*);

// @ 0x010fb8f0
extern "C" void hkAgentNnMachine_GetAgentType(hkAgentNnAgent* const* agentA, hkAgentNnAgent* const* agentB,
                                              hkAgentNnMachineContext* context, hkUint32* typeOut,
                                              hkUint32* solidOut)
{
	const hkAgentNnMachineWorld* const world = context->m_world;
	const int typeA = (*agentA)->getShapeType();
	const int typeB = (*agentB)->getShapeType();
	hkUint32 type;
	if (context->m_useFilteredGrid)
		type = world->m_cellsFiltered[typeA * 32 + typeB];
	else
		type = world->m_cellsPlain[typeA * 32 + typeB];
	int solid = world->m_agentTypes[type].m_type == 2;
	if (type == 1)
		solid = (hkUint32)(world->m_filterFlags[world->m_cellState[typeA * 32 + typeB] * 0x14] ? true : false);
	*solidOut = solid;
	hkUint32 result = type;
	if (solid)
	{
		if (context->m_useFilteredGrid)
			result = world->m_cellsFiltered[typeB * 32 + typeA];
		else
			result = world->m_cellsPlain[typeB * 32 + typeA];
	}
	*typeOut = result;
}

// @ 0x010fba90
extern "C" void hkAgentNnMachine_WarpTimeInAgent(hkAgentNnAgentEntry* agent, float oldTime, float newTime,
                                                 hkAgentNnMachineContext* context)
{
	switch (agent->m_agentKind)
	{
	case 2:
	case 6:
	{
		hkAgentNnWarpTimeFn warp = (hkAgentNnWarpTimeFn)context->m_world->m_agentTypes[agent->m_agentType].m_warpTime;
		if (warp)
			warp(agent, &agent->m_position, oldTime, newTime, context);
		break;
	}
	case 4:
	{
		void* target = &agent->m_positionFiltered;
		if (agent->m_time == oldTime)
			agent->m_time = newTime;
		else
			agent->m_time = -1.0f;
		hkAgentNnWarpTimeFn warp = (hkAgentNnWarpTimeFn)context->m_world->m_agentTypes[agent->m_agentType].m_warpTime;
		if (warp)
			warp(agent, target, oldTime, newTime, context);
		break;
	}
	}
}

struct hkPairRef
{
	void* m_record;      // +0x00
	void* m_peer;        // +0x04
};
struct hkPairTable
{
	unsigned char m_pad00[0x24];   // +0x00
	hkPairRef* m_refs;             // +0x24
	int m_numRefs;                 // +0x28
};
struct hkPairRecord
{
	unsigned char m_pad00[0x0c];   // +0x00
	hkUint16 m_refIndexA;          // +0x0c
	hkUint16 m_refIndexB;          // +0x0e
	unsigned char m_pad10[0x04];   // +0x10
	hkPairTable* m_tableA;         // +0x14
	hkPairTable* m_tableB;         // +0x18
};
typedef char hkPairRecord_check[(offsetof(hkPairRecord, m_tableA) == 0x14
	&& offsetof(hkPairRecord, m_tableB) == 0x18) ? 1 : -1];
struct hkRecordBlockArray
{
	void** m_data;                 // +0x00
	int m_size;                    // +0x04
	int m_capacityAndFlags;        // +0x08
	int m_inplaceStorage;          // +0x0c
	int m_usedBytes;               // +0x10
	hkUint16 m_recordSize;         // +0x14
	hkUint16 m_chunkSize;          // +0x16
};
typedef char hkRecordBlockArray_check[(offsetof(hkRecordBlockArray, m_usedBytes) == 0x10
	&& offsetof(hkRecordBlockArray, m_chunkSize) == 0x16) ? 1 : -1];

// drops the last element and gives unused storage back
static __forceinline void hkPopBackAndReduce(hkRecordBlockArray* blocks)
{
	blocks->m_size--;
	if ((blocks->m_capacityAndFlags & 0x80000000) == 0)
	{
		const int wanted = blocks->m_size + 1;
		if (wanted < 1 || wanted * 2 < (blocks->m_capacityAndFlags & hkArray<int>::CAPACITY_MASK))
			hkArrayUtil_s0107::_reduce(blocks, (int)sizeof(void*), &blocks->m_inplaceStorage, 1);
	}
}
// @ 0x010fbc50
__declspec(noinline) void hkRecordBlockArrayRemove(hkRecordBlockArray* blocks, hkPairRecord* record)
{
	char* const lastRecord = (char*)blocks->m_data[blocks->m_size - 1] - blocks->m_recordSize + blocks->m_usedBytes;
	if ((char*)record != lastRecord)
	{
		hkString::memCpy(record, lastRecord, blocks->m_recordSize);
		const hkUint16 indexA = record->m_refIndexA;
		const hkUint16 indexB = record->m_refIndexB;
		record->m_tableA->m_refs[indexA].m_record = record;
		record->m_tableB->m_refs[indexB].m_record = record;
	}
	blocks->m_usedBytes -= blocks->m_recordSize;
	if (blocks->m_usedBytes == 0)
	{
		void* chunk = blocks->m_data[blocks->m_size - 1];
		hkPopBackAndReduce(blocks);
		hkThreadMemory_s010fadd0::getInstance().deallocateChunk(chunk, blocks->m_chunkSize, 0x24);
		blocks->m_usedBytes = blocks->m_chunkSize;
	}
}

} // namespace mig_s010fadd0
// ---- items of slice s010fadd0 end

// ---- items of slice s010fbd10 begin (migrated; local stand-ins renamed with _s010fbd10) ----
namespace mig_s010fbd10 {

// Stand-in names keep these local classes distinct from the generated headers' classes; the
// typedefs preserve the slice's spelling for every use below.
struct hkAgentNnEntry_s010fbd10;
struct hkAgentNnTrack_s010fbd10;
struct hkProcessCollisionInput_s010fbd10;
struct hkCollisionQualityInfo_s010fbd10;
class hkCdBody_s010fbd10;
class hkCollisionDispatcher_s010fbd10;
typedef hkAgentNnEntry_s010fbd10 hkAgentNnEntry;
typedef hkAgentNnTrack_s010fbd10 hkAgentNnTrack;
typedef hkProcessCollisionInput_s010fbd10 hkProcessCollisionInput;
typedef hkCollisionQualityInfo_s010fbd10 hkCollisionQualityInfo;
typedef hkCdBody_s010fbd10 hkCdBody;
typedef hkCollisionDispatcher_s010fbd10 hkCollisionDispatcher;

typedef unsigned char hkUchar;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

static const float HK_REAL_MAX = 3.40282e+38f;   // 0x7f7fffee in this build (not FLT_MAX)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

extern const char hkMonitorTimerEndTag[];           // 0x0149CC34

static __forceinline hkThreadMemory* hkThreadMemoryInstance()
{
	return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTlsIndex);
}


template <typename T>
class hkArray
{
public:
	T* m_data;              // +0x00
	int m_size;              // +0x04
	int m_capacityAndFlags;  // +0x08 (bit 31: memory not owned)
	int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
	void removeAt_fbf80(int index) { m_data[index] = m_data[--m_size]; }
	__forceinline void insertAt(int index, const hkArray<T>& other)   // 0x010FBB80 (thiscall, ret 8)
	{ ((::hkArray_s010f_add0< ::hkClass*>*)this)->insertAt(index, *(const ::hkArray_s010f_add0< ::hkClass*>*)&other); }
};

class __declspec(align(16)) hkVector4_s010fbd10
{
public:
	float x, y, z, w;
	float& operator()(int i) { return (&x)[i]; }
	const float& operator()(int i) const { return (&x)[i]; }
};

class __declspec(align(16)) hkTransform_s010fbd10
{
public:
	float col0[4]; float col1[4]; float col2[4]; float trans[4];
	__forceinline void setMulInverseMul(const hkTransform_s010fbd10& a, const hkTransform_s010fbd10& b) { ((::hkTransform_s00b6_5b10*)this)->setMulInverseMul((const ::hkTransform_s00b6_5b10&)a, (const ::hkTransform_s00b6_5b10&)b); }   // 0x010810F0
};
class hkSweptTransform
{
public:
	hkVector4_s010fbd10 m_centerOfMass0;     // +0x00 (w = start time)
	hkVector4_s010fbd10 m_centerOfMass1;     // +0x10 (w = inverse delta time)
	hkVector4_s010fbd10 m_rotation0;         // +0x20
	hkVector4_s010fbd10 m_rotation1;         // +0x30
	hkVector4_s010fbd10 m_centerOfMassLocal; // +0x40
};
class hkMotionState
{
public:
	hkTransform_s010fbd10 m_transform;       // +0x00
	hkSweptTransform m_sweptTransform;  // +0x40
	hkVector4_s010fbd10 m_deltaAngle;      // +0x90 (w = max angular movement)
	float m_objectRadius;    // +0xa0
};
namespace hkSweptTransformUtil
{
	__forceinline void lerp2(const hkSweptTransform& st, const float& t, hkTransform_s010fbd10& out) { ::hkSweptTransformUtil::lerp2((const ::hkSweptTransform&)st, t, (::hkTransform_s01209f50&)out); }   // 0x01209C50
}

class hkCollidable_s010fbd10;
class hkContactMgr;
class hkCollisionAgent;
struct hkProcessCollisionOutput;
struct hkAgent3ProcessInput;

struct hkAgentEntryPair
{
	hkAgentNnEntry* m_entry;             // +0x00
	hkCollidable_s010fbd10* m_other;             // +0x04
};
class hkCdBody_s010fbd10
{
public:
	const void* m_shape;             // +0x00
	hkUint32 m_shapeKey;          // +0x04
	const void* m_motion;            // +0x08
	const hkCdBody_s010fbd10* m_parent;            // +0x0c
	__forceinline void setShape(const void* shape, hkUint32 key) { m_shape = shape; m_shapeKey = key; }
};
typedef hkCdBody_s010fbd10 hkCdBody;
class hkCollidable_s010fbd10 : public hkCdBody_s010fbd10
{
public:
	char m_pad10[0x1a - 0x10];   // +0x10
	hkUint16 m_collidableType;       // +0x1a
	char m_pad1c[0x24 - 0x1c];   // +0x1c
	hkArray<hkAgentEntryPair> m_agents;             // +0x24
};
struct hkAgentNnEntry_s010fbd10
{
	hkUchar m_streamCommand;                 // +0x00
	hkUchar m_agentType;                     // +0x01
	hkUchar m_numContactPoints;              // +0x02
	hkUchar m_size;                          // +0x03
	hkCollisionAgent* m_agent;                     // +0x04
	hkUchar m_collisionQualityIndex;         // +0x08
	hkUchar m_pad09[3];                      // +0x09
	hkUint16 m_agentIndexOnCollidable[2];     // +0x0c
	hkContactMgr* m_contactMgr;                    // +0x10
	hkCollidable_s010fbd10* m_collidable[2];                 // +0x14
	float m_sepNormalTime;                 // +0x1c
	hkVector4_s010fbd10 m_sepNormal;                     // +0x20
};
typedef hkAgentNnEntry_s010fbd10 hkAgentNnEntry;
struct hkAgentNnTrack_s010fbd10
{
	hkArray<hkAgentNnEntry*> m_sectors;            // +0x00
	hkAgentNnEntry* m_inplaceSector;      // +0x0c
	hkUint32 m_bytesUsedInLastSector;  // +0x10
	hkUint16 m_agentSize;          // +0x14
	hkUint16 m_sectorSize;         // +0x16
};
typedef hkAgentNnTrack_s010fbd10 hkAgentNnTrack;

class hkContactMgr
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void processContact(const hkCdBody* a, const hkCdBody* b, const hkProcessCollisionInput* input,
	                            hkProcessCollisionOutput* output);       // +0x14
};
class hkCollisionAgent
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void processCollision(const hkCdBody* a, const hkCdBody* b, const hkProcessCollisionInput* input,
	                              hkProcessCollisionOutput* output);     // +0x14
};
class hkStepInfo_s010fbd10 { public: float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };

struct hkCollisionQualityInfo_s010fbd10
{
	char pad[0x10];
	char m_useContinuousPhysics;                 // +0x10
	char pad2[0x3c - 0x11];
};
typedef hkCollisionQualityInfo_s010fbd10 hkCollisionQualityInfo;
struct hkProcessCollisionInput_s010fbd10
{
	hkCollisionDispatcher* m_dispatcher;   // +0x00
	void* m_filter;       // +0x04
	float m_tolerance;    // +0x08
	char m_createPredictiveAgents;   // +0x0c
	char pad0d[3];
	hkStepInfo_s010fbd10 m_stepInfo;     // +0x10
	void* m_config;       // +0x20
	void* m_dynamicsInfo; // +0x24
	hkCollisionQualityInfo* m_collisionQualityInfo;     // +0x28
};
typedef hkProcessCollisionInput_s010fbd10 hkProcessCollisionInput;
struct hkAgent3Input_s010fbd10
{
	const hkCdBody* m_bodyA;          // +0x00
	const hkCdBody* m_bodyB;          // +0x04
	const hkProcessCollisionInput* m_input;          // +0x08
	void* m_contactMgr;     // +0x0c
	hkTransform_s010fbd10 m_aTb;            // +0x10
};
struct hkAgent3ProcessInput : public hkAgent3Input_s010fbd10
{
	float m_distAtT1;                         // +0x50
	hkVector4_s010fbd10 m_linearTimInfo;      // +0x60
};

typedef void (__cdecl* CreateAgentFn)(hkAgent3Input_s010fbd10* in, hkAgentNnEntry* entry, void* agentData);
typedef void (__cdecl* DestroyAgentFn)(hkAgentNnEntry* entry, void* agentData, void* contactMgr);
typedef void (__cdecl* Func08Fn)(hkAgentNnEntry* entry, void* agentData, hkContactMgr* mgr);
typedef void (__cdecl* SepNormalFn)(const hkAgent3Input_s010fbd10* in, void* agentData, hkVector4_s010fbd10* out);
typedef void (__cdecl* ProcessFn)(const hkAgent3ProcessInput* in, hkAgentNnEntry* entry, void* agentData,
                                  hkVector4_s010fbd10* sepNormal, hkProcessCollisionOutput* out);

struct hkAgent3Func
{
	CreateAgentFn m_create;          // +0x00
	DestroyAgentFn m_destroy;         // +0x04
	Func08Fn m_func08;          // +0x08
	char pad0c[0x24 - 0x0c];
	SepNormalFn m_sepNormal;       // +0x24
	ProcessFn m_process;         // +0x28
	char pad2c[0x34 - 0x2c];
};
class hkCollisionDispatcher_s010fbd10
{
public:
	char m_pad00[0x1694];                    // +0x0000
	hkAgent3Func m_agent3Func[1];                    // +0x1694
};
typedef hkCollisionDispatcher_s010fbd10 hkCollisionDispatcher;

static __forceinline void hkSetSub4(hkVector4_s010fbd10& r, const hkVector4_s010fbd10& a, const hkVector4_s010fbd10& b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; r.w = a.w - b.w; }
static __forceinline void hkSetMul4(hkVector4_s010fbd10& r, float s, const hkVector4_s010fbd10& a) { r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; r.w = a.w * s; }
static __forceinline void hkAddMul4(hkVector4_s010fbd10& r, float s, const hkVector4_s010fbd10& a) { r.x = r.x + s * a.x; r.y = r.y + s * a.y; r.z = r.z + s * a.z; r.w = r.w + s * a.w; }
static __forceinline float hkDot4xyz1(const hkVector4_s010fbd10& a, const hkVector4_s010fbd10& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w; }

// How far the two bodies approach each other in the step: the linear part in xyz, the angular part in w.
static __forceinline void calcTimInfo(const hkMotionState& motionA, const hkMotionState& motionB, const hkStepInfo_s010fbd10& step,
                                      hkVector4_s010fbd10& out)
{
	const hkSweptTransform& a = motionA.m_sweptTransform;
	const hkSweptTransform& b = motionB.m_sweptTransform;
	const float dt = step.m_deltaTime;
	hkVector4_s010fbd10 moveA;
	hkSetSub4(moveA, a.m_centerOfMass0, a.m_centerOfMass1);
	hkVector4_s010fbd10 moveB;
	hkSetSub4(moveB, b.m_centerOfMass1, b.m_centerOfMass0);
	const float partA = dt * a.m_centerOfMass1.w;
	const float partB = dt * b.m_centerOfMass1.w;
	hkSetMul4(out, partA, moveA);
	hkAddMul4(out, partB, moveB);
	out.w = motionB.m_objectRadius * motionB.m_deltaAngle.w * partB + motionA.m_objectRadius * motionA.m_deltaAngle.w * partA;
}

// The same for an agent that keeps a separating normal. The differences are written out here: that decides in
// which order the compiler multiplies them.
static __forceinline void calcTimInfoForSeparatingNormal(const hkMotionState& motionA, const hkMotionState& motionB,
                                                         const hkStepInfo_s010fbd10& step, hkVector4_s010fbd10& out)
{
	const hkSweptTransform& a = motionA.m_sweptTransform;
	const hkSweptTransform& b = motionB.m_sweptTransform;
	const float dt = step.m_deltaTime;
	hkVector4_s010fbd10 moveA;
	moveA.x = a.m_centerOfMass0.x - a.m_centerOfMass1.x;
	moveA.y = a.m_centerOfMass0.y - a.m_centerOfMass1.y;
	moveA.z = a.m_centerOfMass0.z - a.m_centerOfMass1.z;
	moveA(3) = a.m_centerOfMass0(3) - a.m_centerOfMass1(3);
	hkVector4_s010fbd10 moveB;
	moveB(0) = b.m_centerOfMass1(0) - b.m_centerOfMass0(0);
	moveB(1) = b.m_centerOfMass1(1) - b.m_centerOfMass0(1);
	moveB(2) = b.m_centerOfMass1(2) - b.m_centerOfMass0(2);
	moveB(3) = b.m_centerOfMass1(3) - b.m_centerOfMass0(3);
	const float partA = dt * a.m_centerOfMass1.w;
	const float partB = dt * b.m_centerOfMass1.w;
	hkSetMul4(out, partA, moveA);
	hkAddMul4(out, partB, moveB);
	out.w = motionB.m_objectRadius * motionB.m_deltaAngle.w * partB + motionA.m_objectRadius * motionA.m_deltaAngle.w * partA;
}

// @ 0x010fbd10
extern "C" hkAgentNnEntry* hkAgentNnTrack_appendCopy(hkAgentNnTrack* track, const hkAgentNnEntry* entry)
{
	if (track->m_bytesUsedInLastSector == track->m_sectorSize)
	{
		hkThreadMemory* tm = hkThreadMemoryInstance();
		hkAgentNnEntry* sector = (hkAgentNnEntry*)tm->allocateChunk(track->m_sectorSize, 0x24);
		if (track->m_sectors.m_size == track->m_sectors.getCapacity())
			::hkArrayUtil_s0107::_reserveMore(&track->m_sectors, 4);
		track->m_sectors.m_data[track->m_sectors.m_size] = sector;
		++track->m_sectors.m_size;
		track->m_bytesUsedInLastSector = 0;
	}

	hkAgentNnEntry* e = (hkAgentNnEntry*)((char*)track->m_sectors.m_data[track->m_sectors.m_size - 1]
		                                   + track->m_bytesUsedInLastSector);
	track->m_bytesUsedInLastSector += track->m_agentSize;
	::hkString::memCpy(e, entry, track->m_agentSize);

	const hkUint16 index0 = e->m_agentIndexOnCollidable[0];
	const hkUint16 index1 = e->m_agentIndexOnCollidable[1];
	e->m_collidable[0]->m_agents.m_data[index0].m_entry = e;
	e->m_collidable[1]->m_agents.m_data[index1].m_entry = e;
	return e;
}

static __forceinline hkAgentEntryPair& ExpandPairs(hkArray<hkAgentEntryPair>& pairs)
{
	if (pairs.m_size == pairs.getCapacity())
		::hkArrayUtil_s0107::_reserveMore(&pairs, sizeof(hkAgentEntryPair));
	return pairs.m_data[pairs.m_size++];
}
static __forceinline void ClearNormal(hkVector4_s010fbd10& v)
{
	v.x = v.y = v.z = v.w = 0.0f;
}

// @ 0x010fbdb0
extern "C" hkAgentNnEntry* _hkAgentNnMachine_CreateAgent(hkAgentNnTrack* track, hkCollidable_s010fbd10* collA,
                                                          hkCollidable_s010fbd10* collB, int agentType,
                                                          hkProcessCollisionInput* input, hkContactMgr* mgr)
{
	hkCollisionDispatcher* dispatcher = input->m_dispatcher;

	if (track->m_bytesUsedInLastSector == track->m_sectorSize)
	{
		hkThreadMemory* tm = hkThreadMemoryInstance();
		hkAgentNnEntry* sector = (hkAgentNnEntry*)tm->allocateChunk(track->m_sectorSize, 0x24);
		if (track->m_sectors.m_size == track->m_sectors.getCapacity())
			::hkArrayUtil_s0107::_reserveMore(&track->m_sectors, 4);
		track->m_sectors.m_data[track->m_sectors.m_size] = sector;
		++track->m_sectors.m_size;
		track->m_bytesUsedInLastSector = 0;
	}
	hkAgentNnEntry* entry = (hkAgentNnEntry*)((char*)track->m_sectors.m_data[track->m_sectors.m_size - 1]
		                                       + track->m_bytesUsedInLastSector);
	track->m_bytesUsedInLastSector += track->m_agentSize;

	entry->m_contactMgr = mgr;
	entry->m_collidable[0] = collA;
	entry->m_collidable[1] = collB;

	entry->m_agentIndexOnCollidable[0] = (hkUint16)collA->m_agents.m_size;
	entry->m_agentIndexOnCollidable[1] = (hkUint16)collB->m_agents.m_size;

	hkAgentEntryPair* const pa = &ExpandPairs(collA->m_agents);
	hkAgentEntryPair* const pb = &ExpandPairs(collB->m_agents);
	pa->m_entry = entry;
	pb->m_entry = entry;
	pa->m_other = collB;
	pb->m_other = collA;

	hkAgent3Input_s010fbd10 in;
	in.m_contactMgr = entry->m_contactMgr;
	in.m_input = input;
	in.m_bodyA = collA;
	in.m_bodyB = collB;
	in.m_aTb.setMulInverseMul(((const hkMotionState*)collA->m_motion)->m_transform,
	                           ((const hkMotionState*)collB->m_motion)->m_transform);

	const char qualityIndex =
	    *(char*)((char*)input->m_dispatcher + 0x19d4 + collA->m_collidableType * 8 + collB->m_collidableType);
	entry->m_collisionQualityIndex = qualityIndex;
	input->m_collisionQualityInfo = (hkCollisionQualityInfo*)((char*)input->m_dispatcher + 0x1a14 + qualityIndex * 0x3c);

	entry->m_agentType = (hkUchar)agentType;
	void* agentData;
	if (dispatcher->m_agent3Func[agentType].m_sepNormal != 0)
	{
		entry->m_streamCommand = 4;
		entry->m_sepNormalTime = -1.0f;
		ClearNormal(entry->m_sepNormal);
		agentData = (char*)entry + 0x30;
	}
	else
	{
		entry->m_streamCommand = 2;
		agentData = (char*)entry + 0x20;
	}
	dispatcher->m_agent3Func[entry->m_agentType].m_create(&in, entry, agentData);

	entry->m_size = (hkUchar)track->m_agentSize;
	return entry;
}

// @ 0x010fbf80
extern "C" void _hkAgentNnMachine_DestroyAgent(hkAgentNnTrack* track, hkAgentNnEntry* entry,
                                                hkCollisionDispatcher* dispatcher)
{
	const hkUchar cmd = entry->m_streamCommand;
	switch (cmd)
	{
	case 2:
	case 6:
		dispatcher->m_agent3Func[entry->m_agentType].m_destroy(entry, (char*)entry + 0x20, entry->m_contactMgr);
		break;
	case 4:
		dispatcher->m_agent3Func[entry->m_agentType].m_destroy(entry, (char*)entry + 0x30, entry->m_contactMgr);
		break;
	}

	for (int i = 0; i < 2; ++i)
	{
		hkCollidable_s010fbd10* c = entry->m_collidable[i];
		hkArray<hkAgentEntryPair>& agents = c->m_agents;
		const int slot = entry->m_agentIndexOnCollidable[i];
		c->m_agents.removeAt_fbf80(slot);
		if (slot < c->m_agents.m_size)
		{
			hkAgentNnEntry* moved = agents.m_data[slot].m_entry;
			moved->m_agentIndexOnCollidable[moved->m_collidable[0] != c ? 1 : 0] = (hkUint16)slot;
		}
		if (agents.m_size * 2 + 8 <= agents.getCapacity())
			::hkArrayUtil_s0107::_reduce(&agents, 8, 0, 0);
	}

	::mig_s010fadd0::hkRecordBlockArrayRemove((::mig_s010fadd0::hkRecordBlockArray*)track, (::mig_s010fadd0::hkPairRecord*)entry);
}

// drops the track's last sector pointer and gives unused storage back
static __forceinline void hkPopSectorAndReduce(hkAgentNnTrack* track)
{
	track->m_sectors.m_size--;
	if ((track->m_sectors.m_capacityAndFlags & 0x80000000) == 0)
	{
		const int wanted = track->m_sectors.m_size + 1;
		if (wanted < 1 || wanted * 2 < track->m_sectors.getCapacity())
			::hkArrayUtil_s0107::_reduce(&track->m_sectors, sizeof(hkAgentNnEntry*), &track->m_inplaceSector, 1);
	}
}

// @ 0x010fc090
extern "C" void _hkAgentNnMachine_AppendTrack(hkAgentNnTrack* dst, hkAgentNnTrack* src)
{
	while (dst->m_bytesUsedInLastSector != dst->m_sectorSize)
	{
		if (src->m_sectors.m_size == 0)
			break;

		hkAgentNnEntry* last = (hkAgentNnEntry*)((char*)src->m_sectors.m_data[src->m_sectors.m_size - 1]
		                                         - src->m_agentSize + src->m_bytesUsedInLastSector);
		hkAgentNnTrack_appendCopy(dst, last);

		src->m_bytesUsedInLastSector -= src->m_agentSize;
		if (src->m_bytesUsedInLastSector == 0)
		{
			hkAgentNnEntry* sector = src->m_sectors.m_data[src->m_sectors.m_size - 1];
			hkPopSectorAndReduce(src);
			hkThreadMemoryInstance()->deallocateChunk(sector, src->m_sectorSize, 0x24);
			src->m_bytesUsedInLastSector = src->m_sectorSize;
		}
	}

	if (src->m_sectors.m_size != 0)
	{
		dst->m_sectors.insertAt(dst->m_sectors.m_size, src->m_sectors);
		dst->m_bytesUsedInLastSector = src->m_bytesUsedInLastSector;
		src->m_sectors.m_size = 0;
		src->m_bytesUsedInLastSector = dst->m_sectorSize;
	}
}

// @ 0x010fc180
extern "C" void hkAgentNnMachine_processAgent(hkAgentNnEntry* entry, hkProcessCollisionInput* input,
                                               hkProcessCollisionOutput* output)
{
	switch (entry->m_streamCommand)
	{
	case 2:   // agent without a separating normal
	{
		hkAgent3ProcessInput in;
		in.m_bodyA = entry->m_collidable[0];
		in.m_bodyB = entry->m_collidable[1];
		in.m_contactMgr = entry->m_contactMgr;
		in.m_input = input;
		const hkMotionState& motionA = *(const hkMotionState*)in.m_bodyA->m_motion;
		const hkMotionState& motionB = *(const hkMotionState*)in.m_bodyB->m_motion;
		calcTimInfo(motionA, motionB, in.m_input->m_stepInfo, in.m_linearTimInfo);
		in.m_aTb.setMulInverseMul(motionA.m_transform, motionB.m_transform);
		input->m_dispatcher->m_agent3Func[entry->m_agentType].m_process(&in, entry, (char*)entry + 0x20, 0, output);
		break;
	}
	case 4:   // agent with a separating normal, which may show that the bodies stay apart
	{
		hkAgent3ProcessInput in;
		const hkMotionState& motionA = *(const hkMotionState*)entry->m_collidable[0]->m_motion;
		const hkMotionState& motionB = *(const hkMotionState*)entry->m_collidable[1]->m_motion;
		in.m_bodyA = entry->m_collidable[0];
		in.m_bodyB = entry->m_collidable[1];
		in.m_contactMgr = entry->m_contactMgr;
		in.m_input = input;
		calcTimInfoForSeparatingNormal(motionA, motionB, in.m_input->m_stepInfo, in.m_linearTimInfo);
		void* agentData = (char*)entry + 0x30;

		bool useNormal = true;
		float distance;
		if (entry->m_sepNormalTime != input->m_stepInfo.m_startTime)
		{
			if (!input->m_collisionQualityInfo->m_useContinuousPhysics)
			{
				entry->m_sepNormalTime = input->m_stepInfo.m_endTime;
				hkVector4_s010fbd10& normal = entry->m_sepNormal;
				normal.x = normal.y = normal.z = normal.w = 0.0f;
				normal(3) = -HK_REAL_MAX;
				distance = -HK_REAL_MAX;
				useNormal = false;
			}
			else
			{
				::hkTimerCommand("TtrecalcT0");
				{
					struct
					{
						hkAgent3Input_s010fbd10 m_input;
						hkCdBody m_bodyA, m_bodyB;
						hkTransform_s010fbd10 m_transformA, m_transformB;
					} atT0;
					hkSweptTransformUtil::lerp2(((const hkMotionState*)in.m_bodyA->m_motion)->m_sweptTransform, in.m_input->m_stepInfo.m_startTime, atT0.m_transformA);
					hkSweptTransformUtil::lerp2(((const hkMotionState*)in.m_bodyB->m_motion)->m_sweptTransform, in.m_input->m_stepInfo.m_startTime, atT0.m_transformB);
					atT0.m_input.m_bodyA = &atT0.m_bodyA;
					atT0.m_input.m_bodyB = &atT0.m_bodyB;
					atT0.m_input.m_contactMgr = in.m_contactMgr;
					atT0.m_input.m_input = in.m_input;
					atT0.m_bodyA.setShape(in.m_bodyA->m_shape, in.m_bodyA->m_shapeKey);
					atT0.m_bodyB.setShape(in.m_bodyB->m_shape, in.m_bodyB->m_shapeKey);
					atT0.m_bodyB.m_parent = in.m_bodyB;
					atT0.m_bodyA.m_parent = in.m_bodyA;
					atT0.m_bodyA.m_motion = &atT0.m_transformA;
					atT0.m_bodyB.m_motion = &atT0.m_transformB;
					atT0.m_input.m_aTb.setMulInverseMul(atT0.m_transformA, atT0.m_transformB);
					input->m_dispatcher->m_agent3Func[entry->m_agentType].m_sepNormal(&atT0.m_input, agentData, &entry->m_sepNormal);
				}
				::hkTimerCommand(hkMonitorTimerEndTag);
			}
		}
		if (useNormal)
		{
			entry->m_sepNormalTime = input->m_stepInfo.m_endTime;
			distance = entry->m_sepNormal.w - hkDot4xyz1(in.m_linearTimInfo, entry->m_sepNormal);
			if (distance >= input->m_tolerance)
			{
				entry->m_sepNormal(3) = distance;
				if (entry->m_numContactPoints)
					input->m_dispatcher->m_agent3Func[entry->m_agentType].m_func08(entry, agentData, entry->m_contactMgr);
				return;
			}
		}
		in.m_distAtT1 = distance;
		in.m_aTb.setMulInverseMul(motionA.m_transform, motionB.m_transform);
		input->m_dispatcher->m_agent3Func[entry->m_agentType].m_process(&in, entry, agentData, &entry->m_sepNormal, output);
		break;
	}
	case 6:   // agent of the older kind
		entry->m_agent->processCollision(entry->m_collidable[0], entry->m_collidable[1], input, output);
		break;
	}
}

} // namespace mig_s010fbd10
// ---- items of slice s010fbd10 end

// ---- items of slice s010fc700 begin (migrated; local stand-ins renamed with _s010fc700) ----
namespace mig_s010fc700 {

// Stand-in names keep these local classes distinct from the generated headers' classes; the
// typedefs preserve the slice's spelling for every use below.
struct hkAgentNnEntry_s010fc700;
struct hkAgent3ProcessInput_s010fc700;
struct hkProcessCollisionOutput_s010fc700;
class hkContactMgr_s010fc700;
class hkCollisionAgent_s010fc700;
typedef hkAgentNnEntry_s010fc700 hkAgentNnEntry;
typedef hkAgent3ProcessInput_s010fc700 hkAgent3ProcessInput;
typedef hkProcessCollisionOutput_s010fc700 hkProcessCollisionOutput;
typedef hkContactMgr_s010fc700 hkContactMgr;
typedef hkCollisionAgent_s010fc700 hkCollisionAgent;

typedef unsigned char hkUchar;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

static const float HK_REAL_MAX = 3.40282e+38f;   // 0x7f7fffee in this build (not FLT_MAX)

template <typename T> class hkArray { public: T* m_data; int m_size; int m_capacityAndFlags; };

class __declspec(align(16)) hkVector4_s010fc700 { public: float x, y, z, w; };
class hkTransform_s010fc700
{ public:
	float col0[4]; float col1[4]; float col2[4]; float trans[4];
	__forceinline void setMulInverseMul(const hkTransform_s010fc700& a, const hkTransform_s010fc700& b) { ((::hkTransform_s00b6_5b10*)this)->setMulInverseMul((const ::hkTransform_s00b6_5b10&)a, (const ::hkTransform_s00b6_5b10&)b); }   // 0x010810F0
};
class hkSweptTransform
{ public:
	hkVector4_s010fc700 m_centerOfMass0;     // +0x00
	hkVector4_s010fc700 m_centerOfMass1;     // +0x10
	hkVector4_s010fc700 m_rotation0;         // +0x20
	hkVector4_s010fc700 m_rotation1;         // +0x30
	hkVector4_s010fc700 m_centerOfMassLocal; // +0x40
};
class hkMotionState
{ public:
	hkTransform_s010fc700 m_transform;       // +0x00
	hkSweptTransform m_sweptTransform;  // +0x40
	hkVector4_s010fc700 m_deltaAngle;      // +0x90
	float m_objectRadius;    // +0xa0
};
namespace hkSweptTransformUtil
{
	__forceinline void lerp2(const hkSweptTransform& st, float t, hkTransform_s010fc700& out) { ::hkSweptTransformUtil::lerp2((const ::hkSweptTransform&)st, t, (::hkTransform_s01209f50&)out); }   // 0x01209c50
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);

static __forceinline void hkMonitorAddValue(const char* name, float value)
{
	void* end = TlsGetValue(g_hkMonitorStreamEndTls);
	if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end)
	{
		hkUint32* c = (hkUint32*)TlsGetValue(g_hkMonitorStreamCurrentTls);
		c[0] = (hkUint32)name;
		*(float*)&c[1] = value;
		TlsSetValue(g_hkMonitorStreamCurrentTls, c + 2);
	}
}

class hkMemory
{ public:
	void** vftable;                    // +0x00
	int m_memoryState;                 // +0x04 (1 = out of memory)
	int m_criticalMemoryLimit;         // +0x08
	int pad0c[2];
	int m_sysAllocsSize;               // +0x14
	int pad18[4];
	int m_pageMemoryUsed;              // +0x28
};
static __forceinline hkMemory* hkMemoryInstance() { return (hkMemory*)::hkMemory::s_instance; }   // 0x016e4178

class hkStepInfo_s010fc700 { public: float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkCollisionQualityInfo_s010fc700 { char pad[0x10]; char m_useContinuousPhysics; char pad2[0x3c - 0x11]; };
typedef hkCollisionQualityInfo_s010fc700 hkCollisionQualityInfo;

typedef void (__cdecl* Func08Fn)(hkAgentNnEntry* entry, void* agentData, hkContactMgr* mgr);
typedef void (__cdecl* SepNormalFn)(const hkAgent3ProcessInput* in, void* agentData, hkVector4_s010fc700* out);
typedef void (__cdecl* ProcessFn)(const hkAgent3ProcessInput* in, hkAgentNnEntry* entry,
                                  void* agentData, hkVector4_s010fc700* sepNormal, hkProcessCollisionOutput* out);
struct hkAgent3Func
{
	char pad00[8];
	void (__cdecl* m_func08)(hkAgentNnEntry* entry, void* agentData, hkContactMgr* mgr);   // +0x08
	char pad0c[0x24 - 0x0c];
	void (__cdecl* m_sepNormal)(const hkAgent3ProcessInput* in, void* agentData, hkVector4_s010fc700* out);  // +0x24
	void (__cdecl* m_process)(const hkAgent3ProcessInput* in, hkAgentNnEntry* entry,
	                          void* agentData, hkVector4_s010fc700* sepNormal, hkProcessCollisionOutput* out); // +0x28
};
class hkCollisionDispatcher_s010fc700 { public: char pad[0x1694]; hkAgent3Func m_agent3Func[1]; };
typedef hkCollisionDispatcher_s010fc700 hkCollisionDispatcher;

struct hkProcessCollisionInput_s010fc700
{
	hkCollisionDispatcher* m_dispatcher;            // +0x00
	void* m_filter;                // +0x04
	float m_tolerance;             // +0x08
	char m_createPredictiveAgents;// +0x0c
	char pad0d[3];
	hkStepInfo_s010fc700 m_stepInfo;              // +0x10
	void* m_config;                // +0x20
	void* m_dynamicsInfo;          // +0x24
	hkCollisionQualityInfo* m_collisionQualityInfo;  // +0x28
};
typedef hkProcessCollisionInput_s010fc700 hkProcessCollisionInput;

class hkCdBody_s010fc700
{ public:
	const void* m_shape;     // +0x0
	hkUint32 m_shapeKey;  // +0x4
	const hkTransform_s010fc700* m_motion;    // +0x8
	const hkCdBody_s010fc700* m_parent;    // +0xc
};
typedef hkCdBody_s010fc700 hkCdBody;
class hkCollidable_s010fc700 : public hkCdBody_s010fc700 { public: };

struct hkProcessCdPoint { hkUint32 m_data[12]; };
struct hkProcessCollisionOutput_s010fc700
{
	hkProcessCdPoint* m_firstFreeContactPoint;     // +0x0000
	hkUint32 m_pad[3];
	hkVector4_s010fc700 m_toiContactPoint[2];        // +0x0010
	hkProcessCdPoint m_contactPoints[256];        // +0x0030
	float m_toiSeperatingVelocity;     // +0x3030
	float m_toi;                       // +0x3034
	hkUint32 m_toiMaterial[2];            // +0x3038
	void* m_potentialContacts;         // +0x3040
	hkProcessCollisionOutput_s010fc700() { *(hkUint32*)&m_toi = 0x7f7fffee; }
};
typedef hkProcessCollisionOutput_s010fc700 hkProcessCollisionOutput;
class hkContactMgr_s010fc700
{ public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void processContact(const hkCdBody* a, const hkCdBody* b, const hkProcessCollisionInput* input,
	                            hkProcessCollisionOutput* output);       // +0x14
};
typedef hkContactMgr_s010fc700 hkContactMgr;
class hkCollisionAgent_s010fc700
{ public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void processCollision(const hkCdBody* a, const hkCdBody* b, const hkProcessCollisionInput* input,
	                              hkProcessCollisionOutput* output);     // +0x14
};
typedef hkCollisionAgent_s010fc700 hkCollisionAgent;

struct hkAgentNnEntry_s010fc700
{
	hkUchar m_streamCommand, m_agentType, m_numContactPoints, m_size;   // +0x00
	hkCollisionAgent* m_agent;       // +0x04
	hkUint32 pad08[2];
	hkContactMgr* m_contactMgr;      // +0x10
	hkCollidable_s010fc700* m_collidable[2];   // +0x14
	float m_sepNormalTime;           // +0x1c
	hkVector4_s010fc700 m_sepNormal;           // +0x20
};
typedef hkAgentNnEntry_s010fc700 hkAgentNnEntry;
struct hkAgent3ProcessInput_s010fc700
{
	const hkCdBody* m_bodyA;          // +0x00
	const hkCdBody* m_bodyB;          // +0x04
	const hkProcessCollisionInput* m_input;          // +0x08
	hkContactMgr* m_contactMgr;      // +0x0c
	hkTransform_s010fc700 m_aTb;            // +0x10
	float m_distAtT1;       // +0x50
	hkVector4_s010fc700 m_linearTimInfo;  // +0x60
};
typedef hkAgent3ProcessInput_s010fc700 hkAgent3ProcessInput;
struct hkAgentNnTrack_s010fc700
{
	hkArray<hkAgentNnEntry*> m_sectors;     // +0x00
	hkUint32 m_pad0c;                       // +0x0c
	hkUint32 m_bytesUsedInLastSector;       // +0x10
	hkUint16 m_pad14;                       // +0x14
	hkUint16 m_bytesUsedInFullSector;       // +0x16
};
typedef hkAgentNnTrack_s010fc700 hkAgentNnTrack;
typedef char hkTrackOff_[(sizeof(hkAgentNnTrack) == 0x18) ? 1 : -1];

static __forceinline void calcTimInfo(const hkMotionState* ma, const hkMotionState* mb, const hkStepInfo_s010fc700& step,
                                      hkVector4_s010fc700& out)
{
	const float dt = step.m_deltaTime;
	hkVector4_s010fc700 dA, dB;
	dA.x = ma->m_sweptTransform.m_centerOfMass0.x - ma->m_sweptTransform.m_centerOfMass1.x;
	dA.y = ma->m_sweptTransform.m_centerOfMass0.y - ma->m_sweptTransform.m_centerOfMass1.y;
	dA.z = ma->m_sweptTransform.m_centerOfMass0.z - ma->m_sweptTransform.m_centerOfMass1.z;
	dA.w = ma->m_sweptTransform.m_centerOfMass0.w - ma->m_sweptTransform.m_centerOfMass1.w;
	dB.x = mb->m_sweptTransform.m_centerOfMass1.x - mb->m_sweptTransform.m_centerOfMass0.x;
	dB.y = mb->m_sweptTransform.m_centerOfMass1.y - mb->m_sweptTransform.m_centerOfMass0.y;
	dB.z = mb->m_sweptTransform.m_centerOfMass1.z - mb->m_sweptTransform.m_centerOfMass0.z;
	dB.w = mb->m_sweptTransform.m_centerOfMass1.w - mb->m_sweptTransform.m_centerOfMass0.w;
	const float fA = dt * ma->m_sweptTransform.m_centerOfMass1.w;
	const float fB = dt * mb->m_sweptTransform.m_centerOfMass1.w;
	out.x = dB.x * fB + dA.x * fA;
	out.y = dB.y * fB + dA.y * fA;
	out.z = dB.z * fB + dA.z * fA;
	out.w = (mb->m_objectRadius * mb->m_deltaAngle.w) * fB + (ma->m_objectRadius * ma->m_deltaAngle.w) * fA;
}

// @ 0x010fc700
void __cdecl hkAgentNnMachine_ProcessTrack(hkAgentNnTrack* track, hkProcessCollisionInput* input)
{
	hkProcessCollisionOutput output;
	int numUpdated = 0;

	for (int s = 0; s < track->m_sectors.m_size; )
	{
		hkAgentNnEntry* entry = track->m_sectors.m_data[s];
		++s;
		const int bytes = (s == track->m_sectors.m_size) ? (int)track->m_bytesUsedInLastSector
		                                                  : (int)track->m_bytesUsedInFullSector;
		hkAgentNnEntry* const sectorEnd = (hkAgentNnEntry*)((char*)entry + bytes);

		for (; entry < sectorEnd; entry = (hkAgentNnEntry*)((char*)entry + entry->m_size))
		{
			hkCollidable_s010fc700* a = entry->m_collidable[0];
			hkCollidable_s010fc700* b = entry->m_collidable[1];
			output.m_firstFreeContactPoint = output.m_contactPoints;
			*(hkUint32*)&output.m_toi = 0x7f7fffee;
			output.m_potentialContacts = 0;

			const hkUchar cmd = entry->m_streamCommand;
			if (cmd == 2)
			{
				hkAgent3ProcessInput in;
				in.m_bodyA = entry->m_collidable[0];
				in.m_bodyB = entry->m_collidable[1];
				in.m_contactMgr = entry->m_contactMgr;
				in.m_input = input;
				const hkMotionState* ma = (const hkMotionState*)entry->m_collidable[0]->m_motion;
				const hkMotionState* mb = (const hkMotionState*)entry->m_collidable[1]->m_motion;
				calcTimInfo(ma, mb, input->m_stepInfo, in.m_linearTimInfo);
				in.m_aTb.setMulInverseMul(ma->m_transform, mb->m_transform);
				(*(ProcessFn*)((char*)input->m_dispatcher + entry->m_agentType * 0x34 + 0x16bc))(&in, entry, (char*)entry + 0x20, 0, &output);
			}
			else if (cmd == 4)
			{
				hkAgent3ProcessInput in;
				const hkMotionState* ma = (const hkMotionState*)a->m_motion;
				const hkMotionState* mb = (const hkMotionState*)b->m_motion;
				in.m_bodyA = a;
				in.m_bodyB = b;
				in.m_contactMgr = entry->m_contactMgr;
				in.m_input = input;
				calcTimInfo(ma, mb, input->m_stepInfo, in.m_linearTimInfo);

				float dist = 0.0f;
				bool invalidatedNormal = false;
				bool skipToNext = false;
				if (entry->m_sepNormalTime != input->m_stepInfo.m_startTime)
				{
					if (!input->m_collisionQualityInfo->m_useContinuousPhysics)
					{
						entry->m_sepNormalTime = input->m_stepInfo.m_endTime;
						((hkUint32*)&entry->m_sepNormal)[3] = 0;
						((hkUint32*)&entry->m_sepNormal)[2] = 0;
						((hkUint32*)&entry->m_sepNormal)[1] = 0;
						((hkUint32*)&entry->m_sepNormal)[0] = 0;
						*(hkUint32*)&entry->m_sepNormal.w = 0xff7fffee;
						dist = -HK_REAL_MAX;
						invalidatedNormal = true;
					}
					else
					{
						{
							void* end_ = TlsGetValue(g_hkMonitorStreamEndTls);
							if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_)
							{
								hkUint32* c_ = (hkUint32*)TlsGetValue(g_hkMonitorStreamCurrentTls);
								c_[0] = (hkUint32)(const char*)"TtrecalcT0";
								c_[1] = (hkUint32)__rdtsc();
								TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 3);
							}
						}
						hkTransform_s010fc700 xformA, xformB;
						hkSweptTransformUtil::lerp2(ma->m_sweptTransform, input->m_stepInfo.m_startTime, xformA);
						hkSweptTransformUtil::lerp2(mb->m_sweptTransform, input->m_stepInfo.m_startTime, xformB);
						hkCdBody cdA, cdB;
						cdA.m_shape = a->m_shape; cdA.m_shapeKey = a->m_shapeKey; cdA.m_motion = &xformA; cdA.m_parent = a;
						cdB.m_shape = b->m_shape; cdB.m_shapeKey = b->m_shapeKey; cdB.m_motion = &xformB; cdB.m_parent = b;
						hkAgent3ProcessInput in2;
						in2.m_bodyA = &cdA;
						in2.m_bodyB = &cdB;
						in2.m_input = input;
						in2.m_contactMgr = entry->m_contactMgr;
						in2.m_aTb.setMulInverseMul(xformA, xformB);
						(*(SepNormalFn*)((char*)input->m_dispatcher + entry->m_agentType * 0x34 + 0x16b8))(&in2, (char*)entry + 0x30, &entry->m_sepNormal);
						{
							void* end_ = TlsGetValue(g_hkMonitorStreamEndTls);
							if (TlsGetValue(g_hkMonitorStreamCurrentTls) < end_)
							{
								hkUint32* c_ = (hkUint32*)TlsGetValue(g_hkMonitorStreamCurrentTls);
								c_[0] = (hkUint32)(const char*)"Et";
								c_[1] = (hkUint32)__rdtsc();
								TlsSetValue(g_hkMonitorStreamCurrentTls, c_ + 3);
							}
						}
					}
				}

				if (!invalidatedNormal)
				{
					entry->m_sepNormalTime = input->m_stepInfo.m_endTime;
					dist = entry->m_sepNormal.w
					       - (((in.m_linearTimInfo.z * entry->m_sepNormal.z + in.m_linearTimInfo.y * entry->m_sepNormal.y)
					           + in.m_linearTimInfo.x * entry->m_sepNormal.x) + in.m_linearTimInfo.w);
					if (input->m_tolerance <= dist)
					{
						entry->m_sepNormal.w = dist;
						if (entry->m_numContactPoints)
							(*(Func08Fn*)((char*)input->m_dispatcher + entry->m_agentType * 0x34 + 0x169c))(entry, (char*)entry + 0x30, entry->m_contactMgr);
						++numUpdated;
						skipToNext = true;
					}
				}
				if (!skipToNext)
				{
					in.m_distAtT1 = dist;
					in.m_aTb.setMulInverseMul(ma->m_transform, mb->m_transform);
					(*(ProcessFn*)((char*)input->m_dispatcher + entry->m_agentType * 0x34 + 0x16bc))(&in, entry, (char*)entry + 0x30, &entry->m_sepNormal, &output);
				}
			}
			else if (cmd == 6)
			{
				entry->m_agent->processCollision(entry->m_collidable[0], entry->m_collidable[1], input, &output);
			}

			{
				hkMemory* mem = hkMemoryInstance();
				int used = mem->m_pageMemoryUsed + mem->m_sysAllocsSize;
				if (mem->m_criticalMemoryLimit <= used || (mem->m_criticalMemoryLimit - used) == 0)
					mem->m_memoryState = 1;
			}
			if (hkMemoryInstance()->m_memoryState == 1)
				return;
			if (output.m_firstFreeContactPoint != output.m_contactPoints)
				entry->m_contactMgr->processContact(a, b, input, &output);
		}
	}
	hkMonitorAddValue("MinumTim", (float)numUpdated);
}

class hkStatisticsCollector
{
public:
	virtual void v0();                                                         // +0x00
	virtual void v1();                                                         // +0x04
	virtual void addObject(const char* name, int size, const void* obj,
	                       hkUint32 sizeA, hkUint32 sizeB);                     // +0x08
	virtual void addReference(const char* name, int size, const void* obj);     // +0x0c
	virtual void addValue(int value);                                          // +0x10
};
struct hkAgentEntry_s010fce10
{
	hkUchar m_streamCommand;    // +0x00
	hkUchar m_agentType;        // +0x01
	hkUchar m_numContactPoints; // +0x02
	hkUchar m_size;             // +0x03
	hkCollisionAgent* m_agent;            // +0x04
	hkUint32 m_pad08[2];         // +0x08
	hkContactMgr* m_contactMgr;       // +0x10
};
typedef hkAgentEntry_s010fce10 hkAgentEntry;
struct hkSectorHeader
{
	hkUint32 m_bytesUsed;    // +0x00
	hkUint32 m_pad04;        // +0x04
	hkUint32 m_pad08;        // +0x08
	hkUint32 m_pad0c;        // +0x0c
};

// @ 0x010fce10
void __cdecl hkAgentNnMachine_CalcStatistics(const hkAgentNnTrack* track, hkStatisticsCollector* collector)
{
	hkUint32 offset = 0;
	for (;;)
	{
		hkSectorHeader* sector = *(hkSectorHeader**)((const char*)track->m_sectors.m_data + offset);
		hkUint32 usedBytes = sector->m_bytesUsed;
		const char* end = (const char*)sector + usedBytes + sizeof(hkSectorHeader);
		hkAgentEntry* entry = (hkAgentEntry*)((const char*)sector + sizeof(hkSectorHeader));
		collector->addObject("Sector", 8, sector, usedBytes + sizeof(hkSectorHeader), 0x200);
		offset += sizeof(hkSectorHeader*);
		do
		{
			switch (entry->m_streamCommand)
			{
			case 1:
				return;
			case 6:
				collector->addReference("Agent", 8, entry->m_agent);
				entry = (hkAgentEntry*)((const char*)entry + entry->m_size);
				break;
			case 0:
			case 2:
			case 3:
			case 4:
			case 5:
				entry = (hkAgentEntry*)((const char*)entry + entry->m_size);
				break;
			default:
				break;
			}
		} while ((const char*)entry < end);
	}
}

typedef hkVector4_s010fc700 hkVector4;
typedef hkTransform_s010fc700 hkTransform;

struct hkAgentMachineUtil
{
	static void calcNnStatistics(const hkAgentNnTrack& track, hkStatisticsCollector* collector);                 // 0x010fceb0
	static void calcNnStatisticsContactMgrsOnly(const hkAgentNnTrack& track, hkStatisticsCollector* collector);   // 0x010fcf90
};

// @ 0x010fceb0
void hkAgentMachineUtil::calcNnStatistics(const hkAgentNnTrack& track, hkStatisticsCollector* collector)
{
	int i = 0;
	for (; i < track.m_sectors.m_size - 1; i++)
		collector->addObject("Sector", 8, track.m_sectors.m_data[i],
		                     track.m_bytesUsedInFullSector, track.m_bytesUsedInFullSector);
	if (i < track.m_sectors.m_size)
		collector->addObject("Sector", 8, track.m_sectors.m_data[i],
		                     track.m_bytesUsedInLastSector, track.m_bytesUsedInFullSector);
	for (int j = 0; j < track.m_sectors.m_size; )
	{
		char* base = (char*)track.m_sectors.m_data[j];
		j++;
		char* end; if (j == track.m_sectors.m_size) end = base + track.m_bytesUsedInLastSector; else end = base + track.m_bytesUsedInFullSector;
		hkAgentEntry* entry = (hkAgentEntry*)base;
		while ((char*)entry < (char*)end)
		{
			switch (entry->m_streamCommand)
			{
			case 6:
				collector->addReference("Agent", 8, entry->m_agent);
			case 2:
			case 4:
				collector->addReference("ContactMgr", 8, entry->m_contactMgr);
				break;
			}
			entry = (hkAgentEntry*)((char*)entry + ((hkUchar*)entry)[3]);
		}
	}
}

// @ 0x010fcf90
void hkAgentMachineUtil::calcNnStatisticsContactMgrsOnly(const hkAgentNnTrack& track, hkStatisticsCollector* collector)
{
	for (int j = 0; j < track.m_sectors.m_size; )
	{
		char* sector = (char*)track.m_sectors.m_data[j];
		j++;
		char* end = (j == track.m_sectors.m_size) ? sector + track.m_bytesUsedInLastSector : sector + track.m_bytesUsedInFullSector;
		for (char* pc = sector; pc < end; pc += (hkUchar)pc[3])
		{
			hkAgentEntry* entry = (hkAgentEntry*)pc;
			switch (entry->m_streamCommand)
			{
			case 2:
			case 4:
			case 6:
				collector->addReference("ContactMgr", 8, entry->m_contactMgr);
				break;
			}
		}
	}
}

// hkCapsuleTriangleAgent3 entry points from the 0x010fc700 slice (kept here beside the statistics)
} struct hkContactPointF;
void hkCollideCapsuleUtilManifoldCapsVsTriangle(const float* cap, float capRadius, const float* tri, float triRadius, const float* sc, float extraRadius, int singleCheck, hkContactPointF* out);   // 0x01107270, Havok/_at_01100000.cpp
class hkVector4;
struct hkCollideTriangleUtil_s0110_5630
{
	struct PointTriangleDistanceCache { unsigned int m_data[6]; };
	static void setupPointTriangleDistanceCache(const hkVector4* point, PointTriangleDistanceCache& cache);   // 0x01105e90
};
namespace mig_s010fc700 { typedef ::hkCollideTriangleUtil_s0110_5630::PointTriangleDistanceCache PointTriangleDistanceCache;        // 0x18 bytes, agent data + 0x08
struct hkCapsuleShapeData
{
	char      m_pad00[0xc];      // +0x00
	float     m_radius;          // +0x0c
	hkVector4 m_endA;            // +0x10
	hkVector4 m_endB;            // +0x20
};
struct hkTriangleShapeData
{
	char      m_pad00[0xc];      // +0x00
	float     m_radius;          // +0x0c
	hkVector4 m_vertex0;         // +0x10
	hkVector4 m_vertex1;         // +0x20
	hkVector4 m_vertex2;         // +0x30
};
struct hkAgent3Pair
{
	const void*        m_shape;      // +0x00
	hkUint32           m_pad04;      // +0x04
	const hkTransform* m_transform;  // +0x08
};
struct hkAgent3Input
{
	const hkAgent3Pair* m_pairA;     // +0x00 (capsule)
	const hkAgent3Pair* m_pairB;     // +0x04 (triangle)
};
struct hkCollideTriangleUtil
{
	static __forceinline void setupPointTriangleDistanceCache(const hkVector4* point, PointTriangleDistanceCache& cache)   // 0x01105e90
	{ ::hkCollideTriangleUtil_s0110_5630::setupPointTriangleDistanceCache((const ::hkVector4*)point, cache); }
};
class hkPointIdSink
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void addPoint(hkUint16 pointId);                                         // +0x10
};
typedef hkCapsuleTriangleAgent3_s010fc700 hkCapsuleTriangleAgent3;

// @ 0x010fd010
void hkCapsuleTriangleAgent3::removePoint(hkAgentEntry* entry, void* agentData, hkUint16 pointId)
{
	hkUint16* pointIds = (hkUint16*)agentData;
	for (int i = 0; i < 3; i++)
	{
		if (pointIds[i] == pointId)
		{
			pointIds[i] = 0xffff;
			return;
		}
	}
}

// @ 0x010fd040
void hkCapsuleTriangleAgent3::commitPotential(hkAgentEntry* entry, void* agentData, hkUint16 pointId)
{
	hkUint16* pointIds = (hkUint16*)agentData;
	for (int i = 0; i < 3; i++)
	{
		if (pointIds[i] == 0xffff)
		{
			pointIds[i] = pointId;
			return;
		}
	}
}

// @ 0x010fd060
void* hkCapsuleTriangleAgent3::create(const hkAgent3Input& input, hkAgentEntry* entry, void* agentData)
{
	hkUint16* pointIds = (hkUint16*)agentData;
	const hkTriangleShapeData* triangle = (const hkTriangleShapeData*)input.m_pairB->m_shape;

	entry->m_numContactPoints = 0;
	pointIds[2] = pointIds[1] = pointIds[0] = 0xffff;

	hkCollideTriangleUtil::setupPointTriangleDistanceCache(
	    &triangle->m_vertex0, *(PointTriangleDistanceCache*)(pointIds + 4));
	return pointIds + 0x10;
}

// @ 0x010fd0a0
extern "C" void* __cdecl hkCapsuleTriangleAgent3_cleanup(hkAgentEntry* entry, hkUint16* pointIds, hkPointIdSink* sink)
{
	for (int i = 0; i < 3; i++)
	{
		
		if (pointIds[i] != 0xffff)
		{
			sink->addPoint(pointIds[i]);
			pointIds[i] = 0xffff;
		}
	}
	return pointIds + 0x10;
}

// The FPU form of hkVector4Util::transformPoints: the matrix is copied to the stack first, then each point goes through
// three floats, with the rows of the matrix read by index.
static __forceinline float transformRow(const hkVector4* m, int row, float vx, float vy, float vz)
{
	return (&m[0].x)[row] * vx + (&m[1].x)[row] * vy + (&m[2].x)[row] * vz + (&m[3].x)[row];
}
static __forceinline void transformPoints(const hkTransform& t, const hkVector4* in, int num, hkVector4* out)
{
	hkVector4 m[4];
	hkFpu::copy4(m[0], *(const hkVector4*)t.col0);
	hkFpu::copy4(m[1], *(const hkVector4*)t.col1);
	hkFpu::copy4(m[2], *(const hkVector4*)t.col2);
	hkFpu::copy4(m[3], *(const hkVector4*)t.trans);
	for (int i = 0; i < num; i++)
	{
		hkVector4& o = out[i];
		const float vx = in[i].x, vy = in[i].y, vz = in[i].z;
		o.x = transformRow(m, 0, vx, vy, vz);
		o.y = transformRow(m, 1, vx, vy, vz);
		o.z = transformRow(m, 2, vx, vy, vz);
		o.w = 0.0f;
	}
}
static __forceinline void capsuleTriangleManifold(const hkVector4* capsule, const float& capsuleRadius, const hkVector4* triangle, const float& triangleRadius,
                                                  const PointTriangleDistanceCache& cache, float tolerance, ::hkContactPoint_s010f_3460* points)
{
	::hkCollideCapsuleUtilManifoldCapsVsTriangle(&capsule->x, capsuleRadius, &triangle->x, triangleRadius,
	                                             (const float*)&cache, tolerance, 0, (hkContactPointF*)points);
}

// @ 0x010fd0f0 ?sepNormal@hkCapsuleTriangleAgent3_s010fc700@mig_s010fc700@@SAXABUhkAgent3Input@2@PAXAAVhkVector4_s010fc700@2@@Z
void hkCapsuleTriangleAgent3::sepNormal(const hkAgent3Input& input, void* agentData, hkVector4& normal)
{
	const hkCapsuleShapeData* capsule = (const hkCapsuleShapeData*)input.m_pairA->m_shape;
	const hkTriangleShapeData* triangle = (const hkTriangleShapeData*)input.m_pairB->m_shape;

	hkVector4 capsulePoints[2];
	transformPoints(*input.m_pairA->m_transform, &capsule->m_endA, 2, capsulePoints);
	hkVector4 trianglePoints[3];
	transformPoints(*input.m_pairB->m_transform, &triangle->m_vertex0, 3, trianglePoints);

	// the capsule's two ends and the closest point; the distance is in the normal's w
	::hkContactPoint_s010f_3460 points[3];
	capsuleTriangleManifold(capsulePoints, capsule->m_radius, trianglePoints, triangle->m_radius,
	                        *(const PointTriangleDistanceCache*)((char*)agentData + 8), HK_REAL_MAX, points);

	if (points[0].m_separatingNormal.w < points[1].m_separatingNormal.w)
	{
		normal.x = points[0].m_separatingNormal.x;
		normal.y = points[0].m_separatingNormal.y;
		normal.z = points[0].m_separatingNormal.z;
		normal.w = points[0].m_separatingNormal.w;
	}
	else
	{
		normal.x = points[1].m_separatingNormal.x;
		normal.y = points[1].m_separatingNormal.y;
		normal.z = points[1].m_separatingNormal.z;
		normal.w = points[1].m_separatingNormal.w;
	}
}

} // namespace mig_s010fc700
// ---- items of slice s010fc700 end

// ---- items of slice s010ff6d0 begin
class hkConvexShape_s0110_e510;
class hkTransform_s0110_e510;
class hkVector4;
class hkGsk_s0110_e510 { public: int getClosestFeature(const hkConvexShape_s0110_e510* shapeA, const hkConvexShape_s0110_e510* shapeB, const hkTransform_s0110_e510& aTb, hkVector4& outDir); };   // 0x0110e510

namespace mig_s010ff6d0 {

typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned short hkUint16;
typedef unsigned short hkContactPointId;

// Stand-in names keep these local classes distinct from the generated headers' classes; the
// typedefs preserve the slice's spelling for every use below.
class hkBool_s010ff6d0
{
public:
	hkBool_s010ff6d0(bool b) : m_bool(b ? 1 : 0) {}
	operator bool() const { return m_bool != 0; }
private:
	char m_bool;
};
typedef hkBool_s010ff6d0 hkBool;

class __declspec(align(16)) hkVector4_s010ff6d0 { public: float x, y, z, w; };
typedef hkVector4_s010ff6d0 hkVector4;

} class hkTransform_s0111_13e90
{
public:
	hkVector4 m_rot[3];
	hkVector4 m_trans;
}; namespace mig_s010ff6d0 { using ::hkTransform_s0111_13e90;
typedef hkTransform_s0111_13e90 hkTransform;

struct hkShape_s010ff6d0;
class hkCdBody_s010ff6d0
{
public:
	const hkShape_s010ff6d0* m_shape;        // +0x00
	hkUint32 m_shapeKey;                     // +0x04
	const void* m_motion;                    // +0x08
	const hkCdBody_s010ff6d0* m_parent;      // +0x0c
};
typedef hkCdBody_s010ff6d0 hkCdBody;

struct hkPredGskShapeView_s010ff6d0
{
	hkUint32 m_refsAndUserData[2];  // +0x04 (the vftable pointer comes first)
	float m_radius;                 // +0x0c
	virtual void s0(); virtual void s1();
	virtual int getType() const;                                             // +0x08
	virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
	virtual void s7(); virtual void s8(); virtual void s9();
	virtual void getSupportingVertices(const hkContactPointId* ids, int numIds,
	                                   hkVector4* out) const;                // +0x28
};
typedef hkPredGskShapeView_s010ff6d0 hkPredGskShapeView;
struct hkConvexShapeView_s010ff6d0 : hkPredGskShapeView_s010ff6d0 {};
typedef hkConvexShapeView_s010ff6d0 hkConvexShapeView;

struct hkAgentEntry_s010ff6d0
{
	unsigned char  m_streamCommand;    // +0x0
	unsigned char  m_agentType;        // +0x1
	unsigned char  m_numContactPoints; // +0x2
	unsigned char  m_size;             // +0x3
	unsigned int   m_userData;         // +0x4
};
typedef hkAgentEntry_s010ff6d0 hkAgentEntry;

struct hkAgent3Input
{
	const hkCdBody*         m_bodyA;  // +0x0
	const hkCdBody*         m_bodyB;  // +0x4
	const void*             m_input;  // +0x8
	hkTransform             m_aTb;    // +0xc
};

struct hkGskManifold
{
	unsigned char  m_faceVertexFeatureCount;   // +0x0
	unsigned char  m_vertexFeatureCount;       // +0x1
	unsigned char  m_numPoints;                // +0x2
	unsigned char  m_isComplete;               // +0x3
	unsigned char  m_pad04[8];                 // +0x4
	unsigned char  m_pad0c[2];                 // +0xc
	unsigned char  m_numManifoldPoints;        // +0xe

	static __forceinline void removePoint(hkGskManifold* m, int index) { ::hkGskManifold_removePoint((unsigned char*)m, index); }   // 0x0110fd70
	static void cleanup(hkGskManifold* m, void* mgr);        // 0x0110fdd0
};
inline unsigned char* hkGskManifold_points(hkGskManifold* m) { return (unsigned char*)m + 0x12; }
inline unsigned char* hkGskManifold_points2(hkGskManifold* m) { return (unsigned char*)m + 0x10; }

// The agent's data: the cached feature pair, then the manifold's counts.
struct hkGskCache : ::hkContactFeaturePair_s0111_13e90
{
	unsigned char  m_faceVertexCnt;  // +0x0c
	unsigned char  m_vertexCnt;      // +0x0d
	unsigned char  m_pointCnt;       // +0x0e
	unsigned char  m_pad0f;          // +0x0f

	__forceinline hkGskCache() {}
	__forceinline void clearManifold() { *(int*)&m_faceVertexCnt = 0; }
	__forceinline int getSize() const { return ((m_faceVertexCnt + m_pointCnt * 4 + m_vertexCnt) * 2 + 0x1f) & 0xfffffff0; }
};

struct hkGsk
{
	int            m_numA;           // +0x00
	int            m_numB;           // +0x04
	int            m_dimA;           // +0x08
	int            m_dimB;           // +0x0c
	unsigned char  m_flag;           // +0x10
	int            m_hasFeature;     // +0x14
	int            m_pad18[2];
	hkVector4      m_verticesA[12];  // +0x20
	hkVector4      m_verticesB[10];  // +0xe0
	hkGsk(const signed char* counts)
	{
		m_flag = 0;
		m_numA = counts[0];
		m_numB = counts[1];
		m_dimA = counts[2];
		m_dimB = counts[3];
		m_hasFeature = 0;
	}
	__forceinline int getClosestFeature(const void* shapeA, const void* shapeB, const hkTransform* aTb, float* outDir)   // 0x0110e510 (thiscall)
	{ return ((::hkGsk_s0110_e510*)this)->getClosestFeature((const ::hkConvexShape_s0110_e510*)shapeA, (const ::hkConvexShape_s0110_e510*)shapeB, *(const ::hkTransform_s0110_e510*)aTb, *(::hkVector4*)outDir); }
	void checkForChangesAndUpdateCache(void *featureIds);                                                        // 0x0110cd00 (thiscall)
};

class hkCollisionDispatcher_s010ff6d0
{
public:
	struct Agent3Funcs
	{
		void* (*m_createFunc)();               // +0x00
		void  (*m_destroyFunc)();              // +0x04
		void  (*m_cleanupFunc)();              // +0x08
		void  (*m_removePointFunc)();          // +0x0c
		void  (*m_commitPotentialFunc)();      // +0x10
		void  (*m_updatePointFunc)();          // +0x14
		void  (*m_updateFilterFunc)();         // +0x18
		void  (*m_invalidateTimFunc)();        // +0x1c
		void  (*m_warpTimeFunc)();             // +0x20
		void  (*m_sepNormalFunc)();            // +0x24
		void* (*m_processFunc)();              // +0x28
		hkBool m_isPredictive;                 // +0x2c
		hkBool m_ignoreSymmetricVersion;       // +0x2d
		unsigned char m_pad2e[6];              // +0x2e
		Agent3Funcs() : m_createFunc(0), m_destroyFunc(0), m_cleanupFunc(0), m_removePointFunc(0),
		                m_commitPotentialFunc(0), m_updatePointFunc(0), m_updateFilterFunc(0),
		                m_invalidateTimFunc(0), m_warpTimeFunc(0), m_sepNormalFunc(0),
		                m_processFunc(0), m_isPredictive(hkBool(false)),
		                m_ignoreSymmetricVersion(hkBool(false)) {}
	};
	__forceinline int registerAgent3(Agent3Funcs& funcs, int typeA, int typeB)   // 0x010cd4c0
	{ return ((::hkCollisionDispatcher_s010cca60*)this)->registerAgent3((::Agent3Funcs&)funcs, typeA, typeB); }
};
typedef hkCollisionDispatcher_s010ff6d0 hkCollisionDispatcher;

// ---- external entry points ------------------------------------------------------------------------------
extern "C" void  __cdecl hkGskManifold_cleanupEntry();              // 0x010ff800
extern "C" void  __cdecl hkGskManifold_cleanupPair();               // 0x010ff880
extern "C" void  __cdecl hkPredGskAgent3_removePoint(hkAgentEntry*, void*, hkContactPointId);
extern "C" void  __cdecl hkPredGskAgent3_commitPotential(hkAgentEntry*, void*, hkContactPointId);
extern "C" void  __cdecl hkPredGskAgent3_updatePoint(hkAgentEntry*, void*, hkContactPointId);
extern "C" void  __cdecl hkPredGskAgent3_sepNormal(const hkAgent3Input& input, void* agentData,
                                                  hkVector4& normal);

// @ 0x010ff6d0
void __cdecl hkPredGskCylinderAgent3_register(hkCollisionDispatcher* dispatcher)
{
	hkCollisionDispatcher::Agent3Funcs funcs;
	funcs.m_createFunc          = (void* (*)())&::hkPredGskCylinderAgent3_create;
	funcs.m_processFunc         = (void* (*)())static_cast<void* (__cdecl*)(const ::hkAgent3ProcessInput_s010f_df80&, ::hkAgentEntry_s010f_df80*, void*, ::hkVector4_s00b6_5b10*, ::hkProcessCollisionOutput_s010f_df80&)>(&::process);
	funcs.m_sepNormalFunc       = (void (*)())&hkPredGskAgent3_sepNormal;
	funcs.m_cleanupFunc         = (void (*)())&hkGskManifold_cleanupPair;
	funcs.m_removePointFunc     = (void (*)())&hkPredGskAgent3_removePoint;
	funcs.m_commitPotentialFunc = (void (*)())&hkPredGskAgent3_commitPotential;
	funcs.m_updatePointFunc     = (void (*)())&hkPredGskAgent3_updatePoint;
	funcs.m_updateFilterFunc    = 0;
	funcs.m_invalidateTimFunc   = 0;
	funcs.m_warpTimeFunc        = 0;
	funcs.m_destroyFunc         = (void (*)())&hkGskManifold_cleanupEntry;
	funcs.m_isPredictive            = hkBool(true);
	funcs.m_ignoreSymmetricVersion  = hkBool(true);
	dispatcher->registerAgent3(funcs, 5, 1);
	dispatcher->registerAgent3(funcs, 1, 5);
}

// @ 0x010ff760
void __cdecl hkPredGskAgent3_removePoint(hkAgentEntry* entry, void* agentData, hkContactPointId id)
{
	(void)entry;
	unsigned char* manifold = (unsigned char*)agentData + 0xc;
	int n = manifold[2];
	for (int i = 0; i < n; ++i)
	{
		if (*(unsigned short*)(manifold + 6 + i * 8) == id)
		{
			hkGskManifold::removePoint((hkGskManifold*)manifold, i);
			return;
		}
	}
}

// @ 0x010ff7a0
void __cdecl hkPredGskAgent3_commitPotential(hkAgentEntry* entry, void* agentData, hkContactPointId id)
{
	(void)entry;
	hkGskManifold* manifold = (hkGskManifold*)agentData;
	const int n = manifold->m_numManifoldPoints;
	for (int i = 0; i < n; ++i)
	{
		if (*(unsigned short*)(hkGskManifold_points(manifold) + i * 8) == 0xffff)
		{
			*(unsigned short*)(hkGskManifold_points(manifold) + i * 8) = id;
			break;
		}
	}
}

// @ 0x010ff7d0
void __cdecl hkPredGskAgent3_updatePoint(hkAgentEntry* entry, void* agentData, hkContactPointId id)
{
	(void)entry;
	hkGskManifold* manifold = (hkGskManifold*)agentData;
	const int n = manifold->m_numManifoldPoints;
	for (int i = 0; i < n; ++i)
	{
		unsigned char* point = hkGskManifold_points2(manifold) + i * 8;
		if (*(unsigned short*)(point + 2) == id)
		{
			point[0] = 0;
			point[1] = 0;
			return;
		}
	}
}

// @ 0x010ff820
__declspec(noinline) void* __cdecl hkGsk_cacheInit(const hkAgent3Input& input, hkAgentEntry* entry, void* agentData)
{
	const hkConvexShapeView* shapeA = (const hkConvexShapeView*)input.m_bodyA->m_shape;
	const hkConvexShapeView* shapeB = (const hkConvexShapeView*)input.m_bodyB->m_shape;

	hkGskCache* cache = new (agentData) hkGskCache;
	if (shapeB->getType() == 6)
		cache->buildFromTriangle((::hkBody*)shapeA, shapeB, (const ::hkTransform_s00b6_5b10*)&input.m_aTb);
	else
		cache->buildFromBodyPair((::hkBody*)shapeA, (::hkBody*)shapeB, (const ::hkTransform_s00b6_5b10*)&input.m_aTb);

	entry->m_numContactPoints = 0;
	cache->clearManifold();
	return (char*)agentData + cache->getSize();
}

// @ 0x010ff8c0
void __cdecl hkPredGskAgent3_sepNormal(const hkAgent3Input& input, void* agentData, hkVector4& normal)
{
	hkConvexShapeView* const shapeA = (hkConvexShapeView*)input.m_bodyA->m_shape;
	hkConvexShapeView* const shapeB = (hkConvexShapeView*)input.m_bodyB->m_shape;

	const unsigned short* const ids = (const unsigned short*)agentData;
	hkGsk gsk((const signed char*)agentData + 8);
	shapeA->getSupportingVertices(ids, gsk.m_numA, gsk.m_verticesA);
	shapeB->getSupportingVertices(ids + gsk.m_numA, gsk.m_numB, gsk.m_verticesB);

	hkVector4 direction;
	gsk.getClosestFeature(shapeA, shapeB, &input.m_aTb, (float*)&direction);
	if (gsk.m_hasFeature)
		gsk.checkForChangesAndUpdateCache(agentData);

	const hkTransform* const transform = (const hkTransform*)input.m_bodyA->m_motion;
	float t;
	t = direction.z * transform->m_rot[2].x;
	t += direction.y * transform->m_rot[1].x;
	t += direction.x * transform->m_rot[0].x;
	normal.x = t;
	t = direction.z * transform->m_rot[2].y;
	t += direction.y * transform->m_rot[1].y;
	t += direction.x * transform->m_rot[0].y;
	normal.y = t;
	t = direction.z * transform->m_rot[2].z;
	t += direction.y * transform->m_rot[1].z;
	t += direction.x * transform->m_rot[0].z;
	*(volatile float*)&normal.z = t;   // volatile: z is stored before the zero in w
	*(volatile float*)&normal.w = 0.0f;
	normal.w = (direction.w - shapeA->m_radius) - shapeB->m_radius;
}

} // namespace mig_s010ff6d0
// ---- items of slice s010ff6d0 end
