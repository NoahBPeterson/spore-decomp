// Slice s00f22710 -- drama event: heal the picked-up creature and its posse, then remove the event's noun.
//
//   0x00f22710  reports the health regained, fills every combatant's health, plays the event's effects
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
#pragma intrinsic(_InterlockedExchange)

namespace port_00f22710 {

struct cCombatant {                                         // SP::cCombatant
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual float GetMaxHealthPoints();                     // +0x58
    void SetHealthPoints(float points);                     // 0x00f924e0
    char pad[0x34];
    float mHealthPoints;                                    // +0x38
};

struct Creature {
    char pad[0x5a8];
    cCombatant mCombatant;                                  // +0x5a8
};

struct SpatialObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const float* GetPosition();                     // +0x2c
    virtual const float* GetOrientation();                  // +0x30
    virtual float GetScale();                               // +0x34
};

struct Property {
    char pad[0x10];
    unsigned short mFlags;                                  // +0x10
    unsigned short mType;                                   // +0x12
};

struct PropertyList {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(unsigned int key, Property** out);     // +0x24
};

struct DramaEvent {
    virtual void v00();
    virtual unsigned int GetNoun();                         // +0x04
    virtual SpatialObject* GetSpatialObject();              // +0x08
    char pad[0x14];
    PropertyList* mpPropertyList;                           // +0x18
};

struct CreatureRange {
    Creature** mpBegin;
    Creature** mpEnd;
};

struct cGameNounManager {
    CreatureRange* GetPosse();                              // 0x00b1f9c0
    void RemoveNoun(unsigned int noun);                     // 0x00b225d0
};

struct cScenarioPlayMode {
    void AddCompletedNoun(unsigned int noun, Creature* creature);   // 0x00f1be10
    bool Step();                                            // 0x00f1c4b0
};

struct SimulatorGlobals {
    char pad[0x78];
    cScenarioPlayMode* mpPlayMode;                          // +0x78
};

// the message the server delivers: parameters and id first, then the reference count
struct MessageParameters {
    float mParameters[10];                                  // +0x08
    unsigned int mId;                                       // +0x30
    unsigned int mPad34;
    MessageParameters(unsigned int id) : mId(id) {}
};
struct CountedMessage {                                     // vtable 0x013eb90c
    volatile long mRefCount;                                // +0x04
    CountedMessage() { _InterlockedExchange(&mRefCount, 0); }
    virtual int AddRef();
    virtual int Release();
};
struct Message : MessageParameters, CountedMessage {        // vtable 0x013eb844
    unsigned int mFlags;                                    // +0x38
    unsigned int mPad3c;
    Message(unsigned int id) : MessageParameters(id), mFlags(0) {}
    ~Message();                                             // 0x00421cf0
    virtual int Release();
};
struct MessageServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual void Send(unsigned int id, Message* message, void* listener);   // +0x14
};

extern "C" SimulatorGlobals* g_16c7aa4;                     // 0x016c7aa4
extern "C" unsigned int g_16c83a4;                          // 0x016c83a4  the pick-up effect's key
extern "C" unsigned int g_16c83b0;                          // 0x016c83b0  the creature effect's key
extern "C" unsigned int g_164dc58;                          // 0x0164dc58  the default value

unsigned int FUN_00ac8fa0(PropertyList* list, unsigned int key, unsigned int fallback);     // 0x00ac8fa0
void FUN_00f21d30(const float* position, const float* orientation, float scale, unsigned int effect);   // 0x00f21d30
void FUN_00f22630(Creature* creature, unsigned int effect); // 0x00f22630
cGameNounManager* NounManager();                            // 0x00b3d300
MessageServer* GetMessageServer();                          // 0x0067dcc0

// The value a property holds: behind a pointer, in place, or the shared default.
static inline const unsigned int* PropertyData(const Property* property)
{
    if (property->mFlags & 0x30)
        return *(const unsigned int* const*)property;
    return (const unsigned int*)(property->mType ? property : 0);
}
static inline const unsigned int& PropertyValue(const Property* property)
{
    if (property->mType == 0xa || property->mType == 0x10)
        return *PropertyData(property);
    return g_164dc58;
}
static inline unsigned int GetEffect(PropertyList* list, unsigned int key)
{
    Property* property;
    if (list && list->GetProperty(key, &property))
        return PropertyValue(property);
    return 0;
}

// @ 0x00f22710
void FUN_00f22710(DramaEvent* event, Creature* creature)
{
    float health = creature->mCombatant.mHealthPoints;
    float healed = creature->mCombatant.GetMaxHealthPoints() - health;
    Message message(0x7c789f8);
    message.mParameters[0] = healed;
    GetMessageServer()->Send(message.mId, &message, 0);
    creature->mCombatant.SetHealthPoints(creature->mCombatant.GetMaxHealthPoints());

    SpatialObject* const scaled = event->GetSpatialObject();
    SpatialObject* const oriented = event->GetSpatialObject();
    SpatialObject* const placed = event->GetSpatialObject();
    PropertyList* const pickupList = event->mpPropertyList;
    FUN_00f21d30(placed->GetPosition(), oriented->GetOrientation(), scaled->GetScale(),
                 FUN_00ac8fa0(pickupList, g_16c83a4, 0));
    PropertyList* const healList = event->mpPropertyList;
    FUN_00f22630(creature, FUN_00ac8fa0(healList, g_16c83b0, 0));

    const CreatureRange& posse = *NounManager()->GetPosse();
    for (Creature **it = posse.mpBegin, **end = posse.mpEnd; it != end; ++it) {
        Creature* const member = *it;
        member->mCombatant.SetHealthPoints(member->mCombatant.GetMaxHealthPoints());
        FUN_00f22630(member, GetEffect(event->mpPropertyList, g_16c83b0));
    }

    cScenarioPlayMode* mode = g_16c7aa4->mpPlayMode;
    mode->AddCompletedNoun(event->GetNoun(), creature);
    NounManager()->RemoveNoun(event->GetNoun());
    g_16c7aa4->mpPlayMode->Step();
}

}
