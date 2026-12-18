// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// UI helpers at 0x00d39000: the layout buffer getter and a widget flag setter.
typedef unsigned int u32;
typedef unsigned char u8;
struct cWidgetState { u32 m0; u32 mFlags; char pad[0x5c - 8]; u8 mMode; };   // flags +4, mode +0x5c
struct cWidget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void SetFlag(int b);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42();
    virtual cWidgetState* GetState();
    virtual void v44(); virtual void v45();
    virtual int Lookup(int id);
};
struct cLayoutBuffer { void* GetBuffer(); };          // 0x0093b6c0
struct cAppSub { char pad[0x58]; cLayoutBuffer* mpBuffer; };
struct cApp { char pad[0x68]; cAppSub* mpSub; };
extern cApp* g_169e294;                               // 0x0169e294
bool FUN_00d317e0(int v);                             // 0x00d317e0

// @ 0x00d39000
void* FUN_00d39000()
{
    cAppSub* sub = g_169e294->mpSub;
    return sub->mpBuffer->GetBuffer();
}

// ---------------------------------------------------------------------------
// 0x00d39010: the same code as 0x00d39000, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00d39010 {
struct Target {
    int           m00;
    unsigned      mnFlags;         // +0x04
    char          pad08[0x54];
    unsigned char mnMode;          // +0x5c
};
struct Window {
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
    virtual void SetEnabled(bool enabled);               // +0x28
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6c();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7c();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual void Slot8c();
    virtual void Slot90();
    virtual void Slot94();
    virtual void Slot98();
    virtual void Slot9c();
    virtual void Slota0();
    virtual void Slota4();
    virtual void Slota8();
    virtual Target* GetTarget();                         // +0xac
    virtual void Slotb0();
    virtual void Slotb4();
    virtual void* Query(unsigned type);                  // +0xb8
};
bool __cdecl IsAvailable(void* p);        // 0x00d317e0

// @ 0x00d39010
void SetWindowEnabled(Window* window, bool enabled)
{
    if (window) {
        window->SetEnabled(enabled);
        enabled &= IsAvailable(window->Query(0x17f243b));
        Target* const target = window->GetTarget();
        if (target) {
            if (enabled)
                target->mnFlags |= 8;
            else
                target->mnFlags &= ~8u;
            if (enabled)
                target->mnMode = 2;
        }
    }
}
}  // namespace port_00d39010
