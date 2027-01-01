// Havok 3.1.0 slice s011048d0: hkAgent1nMachine_Process (hkAgent1nMachine.cpp).
// Flags: /vc71 /O2 /MD /Gy /TP (cl 13.10).  Struct stubs carry members at the offsets seen in the 32-bit binary;
// the layouts follow match/slices/s01102fc0 (same Havok TU: Create/Weld/InvalidateTim/WarpTime live there).
#include "types.h"
#include <new>
#include "clock_helpers.h"

typedef float hkReal;
typedef float hkTime;
typedef uint32_t hkShapeKey;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
    __forceinline void neg3() { x = -x; y = -y; z = -z; }
    __forceinline void setNeg3(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = v.w; }
};
struct __declspec(align(16)) hkTransform {
    hkVector4 m_rot[3];
    hkVector4 m_trans;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);       // 0x010810f0
    void setInverse(const hkTransform& t);                                   // 0x01080e70
};

// Havok's bool wrapper: returned through a hidden pointer by virtual functions.
class hkBool {
public:
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    hkBool& operator=(const hkBool& b) { m_bool = b.m_bool; return *this; }
    operator bool() const { return m_bool != 0; }
    char m_bool;
};

class hkString { public: static void __cdecl memCpy(void* dst, const void* src, int n); };   // 0x0107f440

struct hkSweptTransform;
class hkSweptTransformUtil {
public:
    static void __cdecl lerp2(const hkSweptTransform& sweptTrans, hkReal t, hkTransform& transformOut);   // 0x01209c50
};
struct hkSweptTransform { hkVector4 m_centerOfMass0; };
struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;        // +0x40
};
class hkShape {
public:
    virtual void hkShape_v0();
    virtual void hkShape_v1();
    virtual int getType() const;                                             // +0x08
};

class hkCdBody { public:
    const hkShape* m_shape;                   // +0
    hkShapeKey m_shapeKey;                    // +4
    const hkMotionState* m_motion;            // +8
    const hkCdBody* m_parent;                 // +0xc
    hkCdBody(const hkCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    hkCdBody(const hkCdBody* parent, const hkMotionState* motion) { m_parent = parent; m_motion = motion; }
    hkCdBody() {}
};

struct hkShapeBuffer { uint32_t m_data[0x80]; };                            // 512 bytes

class hkShapeCollection : public hkShape {
public:
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9();
    virtual const hkShape* getChildShape(hkShapeKey key, hkShapeBuffer& buffer) const;   // +0x28
    uint32_t m_userDataAndRefs[2];            // +4
    hkBool m_disableWelding;                  // +0xc
};

struct hkCollisionInput;
class hkCollisionFilter {
public:
    virtual hkBool isCollisionEnabled(const hkCollisionInput& input, const hkCdBody& a, const hkCdBody& b,
                                      const hkShapeCollection* bContainer, hkShapeKey bKey) const;    // +0x00
};

struct hkCollisionAgentConfig {
    uint8_t m_pad[0x10];
    hkBool m_recalcTimAtT0;                   // +0x10: recompute the separating normal at t0
    uint8_t m_pad1[3];
    hkReal m_defaultTimDistance;              // +0x14
};

class hkCollisionDispatcher;
struct hkCollisionInput {
    hkCollisionDispatcher* m_dispatcher;      // +0
    hkCollisionFilter* m_filter;              // +4
    hkReal m_tolerance;                       // +8
    hkBool m_createPredictiveAgents;          // +0xc
    uint8_t m_pad0[3];
    hkTime m_startTime;                       // +0x10 (step info)
    hkTime m_endTime;                         // +0x14
    uint32_t m_pad1[4];
    hkCollisionAgentConfig* m_config;         // +0x28
};

struct hkContactMgr;
struct hkAgent3Input {
    const hkCdBody* m_bodyA;                  // +0
    const hkCdBody* m_bodyB;                  // +4
    const hkCollisionInput* m_input;          // +8
    hkContactMgr* m_contactMgr;               // +0xc
    hkTransform m_aTb;                        // +0x10
};
struct hkAgent3ProcessInput : hkAgent3Input { // 0x70 bytes
    hkReal m_distAtT1;                        // +0x50
    uint32_t m_pad[3];
    hkVector4 m_linearTimInfo;                // +0x60
};

// Body/transform scratch filled by the input-at-t0 helper below.
struct hkAgent3InputAtT0Scratch {
    hkCdBody m_bodyA;                         // +0
    hkCdBody m_bodyB;                         // +0x10
    hkTransform m_transformA;                 // +0x20
    hkTransform m_transformB;                 // +0x60
};

class hkContactPoint { public:
    hkVector4 m_position;
    hkVector4 m_separatingNormal;             // w = distance
    void setFlipped(const hkContactPoint& cp);                                // 0x010cecf0
};
struct hkProcessCdPoint {                     // 0x30 bytes
    hkContactPoint m_contact;
    uint32_t m_contactPointId;
    uint32_t m_pad[3];
};

struct hkContactRef { hkProcessCdPoint* m_contactPoint; void* m_agentEntry; void* m_agentData; };
struct hkPotentialInfo {
    hkContactRef* m_firstFreePotentialContact;            // +0
    hkProcessCdPoint** m_firstFreeRepresentativeContact;  // +4
    hkProcessCdPoint* m_representativeContacts[256];      // +8
    hkContactRef m_potentialContacts[256];                // +0x408
};

struct hkProcessCollisionOutput {
    hkProcessCdPoint* m_firstFreeContactPoint;            // +0
    uint32_t m_pad0[3];
    hkVector4 m_toiPosition;                              // +0x10
    hkVector4 m_toiSeparatingNormal;                      // +0x20
    uint8_t m_pad1[0x3034 - 0x30];
    hkTime m_toiTime;                                     // +0x3034
    uint32_t m_pad2[2];
    hkPotentialInfo* m_potentialContacts;                 // +0x3040
};

class hkCollisionAgent {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void processCollision(const hkCdBody& bodyA, const hkCdBody& bodyB,
                                  const hkCollisionInput& input, hkProcessCollisionOutput& output);   // +0x14
};

// Agent entries in a sector
struct hkAgent1nMachineEntry {
    uint8_t m_streamCommand;                  // 0 padding, 1 end, 2/3 agent (3 = flipped), 4/5 agent with TIM, 6 collision agent
    uint8_t m_agentType;
    uint8_t m_numContactPoints;
    uint8_t m_size;
    hkCollisionAgent* m_agent;                // +4 (stream command 6)
    hkShapeKey m_shapeKey;                    // +8
    // the agent's own data follows, 16 byte aligned
    __forceinline void* getAgentData() { return (uint8_t*)this + 0x10; }
};
struct hkAgent1nMachineTimEntry : hkAgent1nMachineEntry {
    hkTime m_timeOfSeparatingNormal;          // +0xc
    hkVector4 m_separatingNormal;             // +0x10
    __forceinline void* getAgentData() { return this + 1; }
};

typedef uint8_t* (__cdecl *hkAgent3CreateFunc)(const hkAgent3Input& input, hkAgent1nMachineEntry* entry, void* agentData);
typedef void (__cdecl *hkAgent3DestroyFunc)(hkAgent1nMachineEntry* entry, void* agentData, hkContactMgr* mgr);
typedef uint8_t* (__cdecl *hkAgent3CleanupFunc)(hkAgent1nMachineEntry* entry, void* agentData, hkContactMgr* mgr);
typedef void (__cdecl *hkAgent3SepNormalFunc)(const hkAgent3Input& input, void* agentData, hkVector4& sepNormalOut);
typedef uint8_t* (__cdecl *hkAgent3ProcessFunc)(const hkAgent3ProcessInput& input, hkAgent1nMachineEntry* entry,
                                                void* agentData, hkVector4* separatingNormal, hkProcessCollisionOutput& output);
struct hkAgent3Funcs {                        // 0x34 bytes
    hkAgent3CreateFunc m_createFunc;          // +0x00
    hkAgent3DestroyFunc m_destroyFunc;        // +0x04
    hkAgent3CleanupFunc m_cleanupFunc;        // +0x08
    void* m_other0[6];                        // +0x0c
    hkAgent3SepNormalFunc m_sepNormalFunc;    // +0x24
    hkAgent3ProcessFunc m_processFunc;        // +0x28
    void* m_other1;                           // +0x2c
    int m_symmetric;                          // +0x30 (2 = agent is written for (B,A): flip the input)
};
class hkCollisionDispatcher { public:
    uint8_t m_pad[0xe94];
    uint8_t m_agent3Types[32][32];            // +0xe94
    uint8_t m_agent3TypesPred[32][32];        // +0x1294
    hkAgent3Funcs m_agent3Func[1];            // +0x1694
    __forceinline int getAgent3Type(const hkShape* a, const hkShape* b, hkBool predictive) const
    {
        const int typeB = b->getType();
        const int typeA = a->getType();
        if (predictive)
            return m_agent3TypesPred[typeA][typeB];
        return m_agent3Types[typeA][typeB];
    }
};

// Track / sectors
struct hkAgent1nSector {
    uint32_t m_bytesAllocated;                // +0
    uint32_t m_pad[3];
    uint8_t m_data[512 - 16];                 // +0x10
    hkAgent1nSector() { m_bytesAllocated = 0; }
    uint8_t* getBegin() { return m_data; }
    uint8_t* getEnd() { return m_data + m_bytesAllocated; }
};
struct hkArrayUtil { static void __cdecl _reserveExactly(void* array, int numElem, int elemSize); };   // 0x0107f4a0
struct hkAgent1nTrack {                       // hkArray<hkAgent1nSector*>
    hkAgent1nSector** m_sectorsData;
    int m_sectorsSize;
    int m_sectorsCapacityAndFlags;

    __forceinline int getCapacity() const { return m_sectorsCapacityAndFlags & 0x3fffffff; }
    __forceinline void setSize(int n)
    {
        if (getCapacity() < n) {
            int doubled = getCapacity() * 2;
            hkArrayUtil::_reserveExactly(this, n < doubled ? doubled : n, sizeof(hkAgent1nSector*));
        }
        m_sectorsSize = n;
    }
    // Opens a gap of one sector at index.
    static __forceinline void move(hkAgent1nSector** dst, hkAgent1nSector** src, int n)
    {
        for (int i = n - 1; i > -1; i--)
            dst[i] = src[i];
    }
    __forceinline void expandAt(int index)
    {
        int n = m_sectorsSize + 1;
        int numToMove = m_sectorsSize - index;
        if (getCapacity() < n) {
            int doubled = getCapacity() * 2;
            hkArrayUtil::_reserveExactly(this, n < doubled ? doubled : n, sizeof(hkAgent1nSector*));
        }
        move(&m_sectorsData[index] + 1, &m_sectorsData[index], numToMove);
        m_sectorsSize = n;
    }
};

// Memory
class hkMemory { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void* allocateChunkFromSizeClass(int sizeIndex, int memClass);           // +0x18
    virtual void deallocateChunkToSizeClass(void* p, int sizeIndex, int memClass);  // +0x1c
    static hkMemory* s_instance;                                                      // 0x016e4178
};
class hkThreadMemory { public:
    uint8_t m_pad0[0x34];
    int m_maxNumElemsOnFreeList;              // +0x34
    uint8_t m_pad1[0x68 - 0x38];
    void** m_freeListHead;                    // +0x68 (size class 12)
    uint8_t m_pad2[0xac - 0x6c];
    int m_numFreeElements;                    // +0xac
};
extern unsigned long g_hkThreadMemoryTls;     // 0x016e4174
extern unsigned long g_hkMonitorStreamEndTls; // 0x016e42a8
extern unsigned long g_hkMonitorStreamCurrentTls;    // 0x016e42a4
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long index, void* value);

static __forceinline hkAgent1nSector* allocateSector()
{
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    void** head = mem->m_freeListHead;
    void* chunk;
    if (head) {
        mem->m_numFreeElements--;
        mem->m_freeListHead = (void**)*head;
        chunk = head;
    } else {
        chunk = hkMemory::s_instance->allocateChunkFromSizeClass(0xc, 0x1c);
    }
    return new (chunk) hkAgent1nSector();
}

static __forceinline void deallocateSector(hkAgent1nSector* sector)
{
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    if (mem->m_numFreeElements < mem->m_maxNumElemsOnFreeList) {
        mem->m_numFreeElements++;
        *(void***)sector = mem->m_freeListHead;
        mem->m_freeListHead = (void**)sector;
    } else {
        hkMemory::s_instance->deallocateChunkToSizeClass(sector, 0xc, 0x1c);
    }
}

// Monitor stream (HK_TIMER_BEGIN / HK_TIMER_END / HK_MONITOR_ADD_VALUE)
struct hkMonitorTimerCommand { const char* m_commandAndMonitor; uint32_t m_time0; uint32_t m_time1; };
struct hkMonitorValueCommand { const char* m_commandAndMonitor; float m_value; };

static __forceinline void hkMonitorTimer(const char* command)
{
    char* end = (char*)TlsGetValue(g_hkMonitorStreamEndTls);
    if ((char*)TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorTimerCommand* h = (hkMonitorTimerCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        h->m_commandAndMonitor = command;
        READ_CPU_TICKS32(h->m_time0)
        TlsSetValue(g_hkMonitorStreamCurrentTls, h + 1);
    }
}

static __forceinline void hkMonitorAddValue(const char* command, float value)
{
    char* end = (char*)TlsGetValue(g_hkMonitorStreamEndTls);
    if ((char*)TlsGetValue(g_hkMonitorStreamCurrentTls) < end) {
        hkMonitorValueCommand* h = (hkMonitorValueCommand*)TlsGetValue(g_hkMonitorStreamCurrentTls);
        h->m_commandAndMonitor = command;
        h->m_value = value;
        TlsSetValue(g_hkMonitorStreamCurrentTls, h + 1);
    }
}

// @ 0x01103a10
static void hkAgent3Input_setAtTime(hkAgent3Input* out, const hkAgent3Input* src, hkAgent3InputAtT0Scratch* scratch)
{
    hkSweptTransformUtil::lerp2(src->m_bodyA->m_motion->m_sweptTransform, src->m_input->m_startTime, scratch->m_transformA);
    hkSweptTransformUtil::lerp2(src->m_bodyB->m_motion->m_sweptTransform, src->m_input->m_startTime, scratch->m_transformB);
    out->m_bodyA = &scratch->m_bodyA;
    out->m_bodyB = &scratch->m_bodyB;
    out->m_contactMgr = src->m_contactMgr;
    out->m_input = src->m_input;
    {
        const hkShape* shape = src->m_bodyA->m_shape;
        const hkShapeKey key = src->m_bodyA->m_shapeKey;
        scratch->m_bodyA.m_shape = shape;
        scratch->m_bodyA.m_shapeKey = key;
    }
    scratch->m_bodyA.m_parent = src->m_bodyA;
    scratch->m_bodyA.m_motion = (const hkMotionState*)&scratch->m_transformA;
    new (&scratch->m_bodyB) hkCdBody(src->m_bodyB, (const hkMotionState*)&scratch->m_transformB);
    out->m_aTb.setMulInverseMul(scratch->m_transformA, scratch->m_transformB);
}

// @ 0x01103aa0
static __forceinline void hkAgent3ProcessInput_flip(const hkAgent3ProcessInput* src, hkAgent3ProcessInput* dst)
{
    dst->m_bodyA = src->m_bodyB;
    dst->m_bodyB = src->m_bodyA;
    dst->m_input = src->m_input;
    dst->m_contactMgr = src->m_contactMgr;
    dst->m_linearTimInfo.x = -src->m_linearTimInfo.x;
    dst->m_linearTimInfo.y = -src->m_linearTimInfo.y;
    dst->m_linearTimInfo.z = -src->m_linearTimInfo.z;
    dst->m_linearTimInfo.w = src->m_linearTimInfo.w;
    dst->m_aTb.setInverse(src->m_aTb);
}

static __declspec(noinline) void hkAgent3ProcessInput_setFlipped(const hkAgent3ProcessInput* src, hkAgent3ProcessInput* dst)
{
    hkAgent3ProcessInput_flip(src, dst);
}

extern "C" void __cdecl hkAgent1nMachine_Weld(hkAgent3Input& input, const hkShapeCollection* collection,
                                              hkProcessCollisionOutput& output);                      // 0x01103c40

// The contact point seen from the other body: the other end of the gap, and the normal turned around.
static __forceinline void flipContactPoint(hkContactPoint& cp)
{
    hkReal d = cp.m_separatingNormal.w;
    cp.m_position.x = d * cp.m_separatingNormal.x + cp.m_position.x;
    cp.m_position.y = d * cp.m_separatingNormal.y + cp.m_position.y;
    cp.m_position.z = d * cp.m_separatingNormal.z + cp.m_position.z;
    cp.m_position.w = d * cp.m_separatingNormal.w + cp.m_position.w;
    cp.m_separatingNormal.setNeg3(cp.m_separatingNormal);
}

static __forceinline hkReal distanceAtT1(const hkVector4& n, const hkVector4& lin)
{
    return n.w - (((n.z * lin.z + n.y * lin.y) + n.x * lin.x) + lin.w);
}

static __forceinline bool toiChanged(const hkProcessCollisionOutput& output, hkTime old) { return old != output.m_toiTime; }
static __forceinline void storeSector(hkAgent1nTrack& track, hkAgent1nSector* sector, int bytesUsed,
                                      int& nextReadSector, int& writeSectorIndex)
{
    sector->m_bytesAllocated = bytesUsed;
    if (writeSectorIndex >= nextReadSector) {
        // the writer caught up with the reader: make room
        track.expandAt(nextReadSector);
        nextReadSector++;
    }
    track.m_sectorsData[writeSectorIndex] = sector;
    writeSectorIndex++;
}

// @ 0x011048d0
extern "C" void __cdecl hkAgent1nMachine_Process(hkAgent1nTrack& agentTrack, hkAgent3ProcessInput& input,
                                                 const hkShapeCollection* collection, const hkShapeKey* hitList,
                                                 int numHits, hkProcessCollisionOutput& output)
{
    // The track's sector array, with the insertion that opens a gap of one sector.
    struct SectorArray : hkAgent1nTrack {
        static __forceinline void copyBackwards(hkAgent1nSector** dst, hkAgent1nSector** src, int n)
        {
            for (int i = n - 1; i >= 0; i--)
                dst[i] = src[i];
        }
        __forceinline void openGapAt(int index)
        {
            int n = m_sectorsSize + 1;
            int numToMove = m_sectorsSize - index;
            if (getCapacity() < n) {
                // Both arms double the capacity: the extra blocks only lower the track pointer's register priority.
                int doubled = getCapacity() > 0 ? getCapacity() * 2 : getCapacity() * 2;
                hkArrayUtil::_reserveExactly(this, n < doubled ? doubled : n, sizeof(hkAgent1nSector*));
            }
            copyBackwards(&m_sectorsData[index] + 1, &m_sectorsData[index], numToMove);
            m_sectorsSize = n;
        }
    };

    // welding: collect potential contacts unless an outer machine already does
    hkPotentialInfo potentialInfo;
    hkPotentialInfo* savedPotential = output.m_potentialContacts;
    if (savedPotential == 0 && !collection->m_disableWelding) {
        potentialInfo.m_firstFreePotentialContact = &potentialInfo.m_potentialContacts[0];
        potentialInfo.m_firstFreeRepresentativeContact = &potentialInfo.m_representativeContacts[0];
        output.m_potentialContacts = &potentialInfo;
    } else {
        output.m_potentialContacts = 0;
    }

    hkCollisionDispatcher* dispatcher = input.m_input->m_dispatcher;

    hkCdBody newBodyB(input.m_bodyB);
    input.m_bodyB = &newBodyB;

    int numTim = 0;
    hkAgent1nSector* readSector = agentTrack.m_sectorsData[0];
    uint8_t* readPos = readSector->getBegin();
    uint8_t* readEnd = readSector->getEnd();
    int nextReadSector = 1;
    int writeSectorIndex = 0;
    hkAgent1nSector* newSector = allocateSector();

    bool inputAtT0Ready = false;
    bool flippedInputAtT0Ready = false;
    hkAgent3Input inputAtT0;
    hkAgent3InputAtT0Scratch inputAtT0Storage;
    hkAgent3Input flippedInputAtT0;
    hkAgent3InputAtT0Scratch flippedInputAtT0Storage;
    hkShapeBuffer shapeBuffer;

    hkAgent1nSector* writeSector = newSector;
    uint8_t* out = newSector->getBegin();

    for (;;) {
        {
            do {
                hkShapeKey key;

                if (hitList == 0) {
                    hkAgent1nMachineEntry* in = (hkAgent1nMachineEntry*)readPos;
                    // no hit list: keep every agent
                    hkString::memCpy(out, in, in->m_size);
                    readPos += in->m_size;
                    key = in->m_shapeKey;
                } else {
                    hkAgent1nMachineEntry* in = (hkAgent1nMachineEntry*)readPos;
                    key = *hitList;
                    if (in->m_shapeKey == key) {
                        hkString::memCpy(out, in, in->m_size);
                        readPos += in->m_size;
                    } else if (in->m_shapeKey < key) {
                        // the agent's key left the hit list: destroy it
                        const bool hasTim = (in->m_streamCommand & 0xe) == 4;
                        void* agentData = hasTim ? readPos + 0x20 : readPos + 0x10;
                        readPos += in->m_size;
                        dispatcher->m_agent3Func[in->m_agentType].m_destroyFunc(in, agentData, input.m_contactMgr);
                        break;
                    } else {
                        // new key: create an agent in place
                        hkAgent1nMachineEntry* entry = (hkAgent1nMachineEntry*)out;
                        const hkCdBody* parentB = input.m_bodyB->m_parent;
                        if (input.m_input->m_filter->isCollisionEnabled(*input.m_input, *input.m_bodyA, *parentB, collection, key)) {
                            const hkShape* child = collection->getChildShape(key, shapeBuffer);
                            newBodyB.m_shape = child;
                            newBodyB.m_shapeKey = key;
                            entry->m_shapeKey = key;
                            const hkShape* shapeA = input.m_bodyA->m_shape;
                            const int agentType = dispatcher->getAgent3Type(shapeA, child, input.m_input->m_createPredictiveAgents);
                            entry->m_agentType = agentType;
                            entry->m_numContactPoints = 0;

                            const hkAgent3ProcessInput* createInput = &input;
                            int flip = 0;
                            hkAgent3ProcessInput flippedInput;
                            if (dispatcher->m_agent3Func[entry->m_agentType].m_symmetric == 2) {
                                flip = 1;
                                createInput = &flippedInput;
                                hkAgent3ProcessInput_setFlipped(&input, &flippedInput);
                            }
                            uint8_t* end;
                            if (dispatcher->m_agent3Func[entry->m_agentType].m_sepNormalFunc) {
                                hkAgent1nMachineTimEntry* te = (hkAgent1nMachineTimEntry*)entry;
                                te->m_streamCommand = (uint8_t)(flip + 4);
                                te->m_timeOfSeparatingNormal = -1.0f;
                                te->m_separatingNormal.setZero4();
                                hkAgent3CreateFunc createFunc = dispatcher->m_agent3Func[entry->m_agentType].m_createFunc;
                                end = createFunc(*createInput, entry, te->getAgentData());
                            } else {
                                entry->m_streamCommand = (uint8_t)(flip + 2);
                                hkAgent3CreateFunc createFunc = dispatcher->m_agent3Func[entry->m_agentType].m_createFunc;
                                end = createFunc(*createInput, entry, entry->getAgentData());
                            }
                            entry->m_size = (uint8_t)(end - (uint8_t*)entry);
                        } else {
                            entry->m_shapeKey = key;
                            entry->m_agentType = 0;
                            entry->m_numContactPoints = 0;
                            entry->m_streamCommand = 0;
                            entry->m_size = 0x10;
                        }
                    }
                    hitList++;
                }

                // process the copied or new entry
                switch (*out) {
                case 6: {
                    hkAgent1nMachineEntry* entry = (hkAgent1nMachineEntry*)out;
                    newBodyB.m_shape = collection->getChildShape(key, shapeBuffer);
                    newBodyB.m_shapeKey = key;
                    entry->m_agent->processCollision(*input.m_bodyA, newBodyB, *input.m_input, output);
                    out += 0x10;
                    break;
                }

                case 2: {
                    hkAgent1nMachineEntry* entry = (hkAgent1nMachineEntry*)out;
                    newBodyB.m_shape = collection->getChildShape(key, shapeBuffer);
                    newBodyB.m_shapeKey = key;
                    hkAgent3ProcessFunc processFunc = dispatcher->m_agent3Func[entry->m_agentType].m_processFunc;
                    out = processFunc(input, entry, entry->getAgentData(), 0, output);
                    entry->m_size = (uint8_t)(out - (uint8_t*)entry);
                    break;
                }

                case 3: {
                    hkAgent3ProcessInput flippedInput;
                    hkAgent3ProcessInput_flip(&input, &flippedInput);
                    hkAgent1nMachineEntry* entry = (hkAgent1nMachineEntry*)out;
                    newBodyB.m_shape = collection->getChildShape(key, shapeBuffer);
                    newBodyB.m_shapeKey = key;
                    hkTime oldToi = output.m_toiTime;
                    hkProcessCdPoint* p = output.m_firstFreeContactPoint;
                    hkAgent3ProcessFunc processFunc = dispatcher->m_agent3Func[entry->m_agentType].m_processFunc;
                    out = processFunc(flippedInput, entry, entry->getAgentData(), 0, output);
                    entry->m_size = (uint8_t)(out - (uint8_t*)entry);
                    for (; p < output.m_firstFreeContactPoint; p++)
                        flipContactPoint(p->m_contact);
                    if (toiChanged(output, oldToi)) {
                        hkVector4& n = output.m_toiSeparatingNormal;
                        n.x = -n.x;
                        n.y = -n.y;
                        n.z = -n.z;
                    }
                    break;
                }

                case 5: {
                    hkAgent3ProcessInput flippedInput;
                    hkAgent3ProcessInput_flip(&input, &flippedInput);
                    hkAgent1nMachineTimEntry* entry = (hkAgent1nMachineTimEntry*)out;
                    hkReal dist;
                    bool process = false;
                    if (entry->m_timeOfSeparatingNormal != flippedInput.m_input->m_startTime) {
                        const hkCollisionAgentConfig* config = flippedInput.m_input->m_config;
                        if (!config->m_recalcTimAtT0) {
                            entry->m_timeOfSeparatingNormal = flippedInput.m_input->m_endTime;
                            dist = config->m_defaultTimDistance * 0.5f;
                            entry->m_separatingNormal.setZero4();
                            entry->m_separatingNormal.w = dist;
                            process = true;
                        } else {
                            hkMonitorTimer("TtrecalcT0");
                            if (!flippedInputAtT0Ready) {
                                flippedInputAtT0Ready = true;
                                hkAgent3Input_setAtTime(&flippedInputAtT0, &flippedInput, &flippedInputAtT0Storage);
                            }
                            flippedInputAtT0Storage.m_bodyA.m_shape = collection->getChildShape(key, shapeBuffer);
                            flippedInputAtT0Storage.m_bodyA.m_shapeKey = key;
                            dispatcher->m_agent3Func[entry->m_agentType].m_sepNormalFunc(flippedInputAtT0, entry->getAgentData(), entry->m_separatingNormal);
                            hkMonitorTimer("Et");
                        }
                    }
                    if (!process) {
                        entry->m_timeOfSeparatingNormal = flippedInput.m_input->m_endTime;
                        dist = distanceAtT1(entry->m_separatingNormal, flippedInput.m_linearTimInfo);
                        if (dist >= flippedInput.m_input->m_tolerance) {
                            // still separated: skip the agent
                            hkVector4& sepNormal = entry->m_separatingNormal;
                            sepNormal.w = dist;
                            if (entry->m_numContactPoints == 0) {
                                out += entry->m_size;
                            } else {
                                hkAgent3CleanupFunc cleanupFunc = dispatcher->m_agent3Func[entry->m_agentType].m_cleanupFunc;
                                out = cleanupFunc(entry, entry->getAgentData(), flippedInput.m_contactMgr);
                                entry->m_size = (uint8_t)(out - (uint8_t*)entry);
                            }
                            numTim++;
                            break;
                        }
                    }
                    flippedInput.m_distAtT1 = dist;
                    newBodyB.m_shape = collection->getChildShape(key, shapeBuffer);
                    newBodyB.m_shapeKey = key;
                    hkTime oldToi = output.m_toiTime;
                    hkProcessCdPoint* p = output.m_firstFreeContactPoint;
                    hkAgent3ProcessFunc processFunc = dispatcher->m_agent3Func[entry->m_agentType].m_processFunc;
                    out = processFunc(flippedInput, entry, entry->getAgentData(),
                                                                                     &entry->m_separatingNormal, output);
                    entry->m_size = (uint8_t)(out - (uint8_t*)entry);
                    for (; p < output.m_firstFreeContactPoint; p++)
                        p->m_contact.setFlipped(p->m_contact);
                    if (toiChanged(output, oldToi)) {
                        hkVector4& n = output.m_toiSeparatingNormal;
                        n.x = -n.x;
                        n.y = -n.y;
                        n.z = -n.z;
                    }
                    break;
                }

                case 4: {
                    hkAgent1nMachineTimEntry* entry = (hkAgent1nMachineTimEntry*)out;
                    hkReal dist;
                    bool process = false;
                    if (entry->m_timeOfSeparatingNormal != input.m_input->m_startTime) {
                        const hkCollisionAgentConfig* config = input.m_input->m_config;
                        if (!config->m_recalcTimAtT0) {
                            entry->m_timeOfSeparatingNormal = input.m_input->m_endTime;
                            dist = config->m_defaultTimDistance * 0.1f;
                            entry->m_separatingNormal.setZero4();
                            entry->m_separatingNormal.w = dist;
                            process = true;
                        } else {
                            hkMonitorTimer("TtrecalcT0");
                            if (!inputAtT0Ready) {
                                inputAtT0Ready = true;
                                hkAgent3Input_setAtTime(&inputAtT0, &input, &inputAtT0Storage);
                            }
                            inputAtT0Storage.m_bodyB.m_shape = collection->getChildShape(key, shapeBuffer);
                            inputAtT0Storage.m_bodyB.m_shapeKey = key;
                            dispatcher->m_agent3Func[entry->m_agentType].m_sepNormalFunc(inputAtT0, entry->getAgentData(), entry->m_separatingNormal);
                            hkMonitorTimer("Et");
                        }
                    }
                    if (!process) {
                        entry->m_timeOfSeparatingNormal = input.m_input->m_endTime;
                        dist = distanceAtT1(entry->m_separatingNormal, input.m_linearTimInfo);
                        if (dist >= input.m_input->m_tolerance) {
                            // still separated: skip the agent
                            hkVector4& sepNormal = entry->m_separatingNormal;
                            sepNormal.w = dist;
                            if (entry->m_numContactPoints == 0) {
                                out += entry->m_size;
                            } else {
                                hkAgent3CleanupFunc cleanupFunc = dispatcher->m_agent3Func[entry->m_agentType].m_cleanupFunc;
                                out = cleanupFunc(entry, entry->getAgentData(), input.m_contactMgr);
                                entry->m_size = (uint8_t)(out - (uint8_t*)entry);
                            }
                            numTim++;
                            break;
                        }
                    }
                    input.m_distAtT1 = dist;
                    newBodyB.m_shape = collection->getChildShape(key, shapeBuffer);
                    newBodyB.m_shapeKey = key;
                    hkAgent3ProcessFunc processFunc = dispatcher->m_agent3Func[entry->m_agentType].m_processFunc;
                    out = processFunc(input, entry, entry->getAgentData(),
                                                                                     &entry->m_separatingNormal, output);
                    entry->m_size = (uint8_t)(out - (uint8_t*)entry);
                    break;
                }

                case 0:
                case 1:
                    out += 0x10;
                    break;

                default:
                    break;
                }
                break;
            } while (true);

            if (readPos == readEnd) {
                deallocateSector(readSector);
                if (nextReadSector >= agentTrack.m_sectorsSize) {
                    // done: store the last sector
                    writeSector->m_bytesAllocated = (uint32_t)(out - writeSector->getBegin());
                    agentTrack.setSize(writeSectorIndex + 1);
                    agentTrack.m_sectorsData[writeSectorIndex] = writeSector;

                    hkMonitorAddValue("MinumTim", (float)numTim);
                    input.m_bodyB = newBodyB.m_parent;

                    hkPotentialInfo* potential = output.m_potentialContacts;
                    if (potential && potential->m_firstFreePotentialContact > &potential->m_potentialContacts[0]) {
                        hkMonitorTimer("TtWelding");
                        hkAgent1nMachine_Weld(input, collection, output);
                        hkMonitorTimer("Et");
                    }
                    output.m_potentialContacts = savedPotential;
                    return;
                }
                readSector = agentTrack.m_sectorsData[nextReadSector];
                readPos = readSector->getBegin();
                readEnd = readSector->getEnd();
                nextReadSector++;
            }
            const int bytesUsed = out - writeSector->getBegin();
            if (bytesUsed + ((hkAgent1nMachineEntry*)readPos)->m_size > 0x1a0) {
                writeSector->m_bytesAllocated = bytesUsed;
                if (writeSectorIndex >= nextReadSector) {
                    // the writer caught up with the reader: make room
                    static_cast<SectorArray&>(agentTrack).openGapAt(nextReadSector);
                    nextReadSector++;
                }
                agentTrack.m_sectorsData[writeSectorIndex] = writeSector;
                writeSectorIndex++;
                newSector = allocateSector();
                writeSector = newSector;
                out = newSector->getBegin();
            }
        }
    }
}
