// Slice s00f24a90 -- effect callback: place an effect on the event's target when the owner is not ready.
//
//   0x00f24a90  callback taking the event record
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct EffectOwner_s00f2_4a90 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual int* GetProperty(unsigned int id);      // +0x0c
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual bool IsReady();                         // +0x2c
};

struct EffectEvent_s00f2_4a90 {
    int pad0;
    EffectOwner_s00f2_4a90* mpOwner;                // +4
};

void FUN_00f248b0(int* ev, int* target);            // 0x00f248b0

// @ 0x00f24a90
extern "C" void FUN_00f24a90(EffectEvent_s00f2_4a90* ev)
{
    if (!ev->mpOwner->IsReady()) {
        EffectOwner_s00f2_4a90* owner = ev->mpOwner;
        if (owner) {
            int* prop = owner->GetProperty(0x8367427);
            FUN_00f248b0(prop, 0);
        } else {
            FUN_00f248b0((int*)owner, (int*)owner);
        }
    }
}
