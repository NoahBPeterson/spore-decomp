// Slice s00c9d230 -- SP::cTribeTool's constructor, written over its real base classes.

struct cGameDataVirtual0 { virtual void Slot00(); };
struct cGameDataVirtual1 { virtual void Slot00(); };
struct cGameData : cGameDataVirtual0, cGameDataVirtual1 {      // SP::cGameData, 0x34 bytes
    char mPad08[0x2c];
    cGameData();                                               // 0x00b18660
};
struct cSpatialObject {                                        // SP::cSpatialObject, +0x34
    virtual void Slot00();
    char mPad04[0xd0];
    cSpatialObject();                                          // 0x00c89630
};
struct cInteractionTarget {                                    // SP::cInteractionTarget, +0x108
    virtual void Slot00();
    char mPad04[0x14];
    cInteractionTarget();                                      // 0x00ac03d0
};
struct cCombatant {                                            // SP::cCombatant, +0x120
    virtual void Slot00();
    char mPad04[0xc4];
    cCombatant();                                              // 0x00bfd4e0
};
struct cPlannerPlaceableObject { virtual void Slot00(); };     // +0x1e8
struct cGonzagoTimer {                                         // SP::cGonzagoTimer, 0x20 bytes
    char mPad00[0x20];
    cGonzagoTimer();                                           // 0x00b63890
};
struct DefObj;
struct DefObjRef {
    DefObj* mpObject;
    DefObjRef() : mpObject(0) {}
};

struct cTribeTool : cGameData, cSpatialObject, cInteractionTarget, cCombatant, cPlannerPlaceableObject {
    float         mCc;                                         // +0x1ec
    unsigned int  mD0, mD4;                                    // +0x1f0
    DefObjRef     mpOwner;                                     // +0x1f8
    unsigned int  mDc;                                         // +0x1fc
    cGonzagoTimer timer1, timer2;                              // +0x200, +0x220
    unsigned int  m120, m124, m128;                            // +0x240
    cTribeTool();
    virtual void Slot00();
};

// @ 0x00c9d230
cTribeTool::cTribeTool() : mCc(0.0f), mD0(0), mD4(0), mDc(0), m120(0), m124(0), m128(0) {}
