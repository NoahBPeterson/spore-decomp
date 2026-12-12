// @ 0x01009820
// SP::cSPSimulatorSpaceGame::Shutdown: detaches from the sim ticker, removes the message handler,
// then drops every owned sub-object (shutdown call, null the member, Release through the vtable).
#include "types.h"

namespace SP {
struct cSPSimulatorSpaceGame {
    void* mpVtable00; char pad04[4]; void* mpVtable08; char pad0c[4]; void* mpVtable10;
    void* mpSpaceUI;      // +0x14
    void* mpObj18;
    int   mField1c;
    void* mpObj20;
    void* mpObj24;
    void* mpObj28;
    char  pad2c[4];
    void* mpObj30;
    char  pad34[0x40 - 0x34];
    void* mpInv_40;
    void* mpObj44;
    char  pad48[0x54 - 0x48];
    void* mpEditorResult; // +0x54
    void* mpMsgHandler58;
    void* mpMsgArg5c;
    void* mpMsgArg60;
    void* mpMsgArg64;
    void* mpMsgArg68;
    char  pad6c[0x70 - 0x6c];
    void* mpSub70;
    char  pad74[0xb4 - 0x74];
    void* mpSubB4;
    void* mpSubB8;
    void* mpSubBC;
    void* mpSubC0;
    void DestroyNPC_UFOs(char a, char b, int c);   // 0x01009470
};
}

inline void* operator new(unsigned, void* p) { return p; }

extern "C" char g_145f924[];

namespace SP {
struct cSPSimPlanetHighLOD_s00ff_a2c0 { void FUN_00ffa2c0(); };      // 0x00ffa2c0
struct cSimulatorUniverse_s0101_46c0 { void FUN_01015130(); };       // 0x01015130
struct cSPUISpaceTrading { void Fn10762D0(); };                      // 0x010762d0
struct cSPUISpace_s0107_0ba0 { void Shutdown(); };                   // 0x01071570
}
struct cCitySimulator { cCitySimulator(); void PostMsg(); };          // 0x00ae6a70, 0x00ae6570
struct cSPMissionManager_s00fe_f140 { void ShutdownForGame(); };      // 0x00fef5d0
struct cSPSimulatorWalkAround { void ShutdownForGame(); };            // 0x010168c0
struct Class12 { void FUN_00d12fc0(); };                              // 0x00d12fc0
struct cCachedEventData { void Shutdown(); };                         // 0x00fe71c0
struct Fn01001110 { void FUN_01001110(); };                           // 0x01001110

void* __cdecl FUN_00b3d330();                                         // 0x00b3d330 SP::SimTicker
void* __cdecl FUN_00f473a0(unsigned size, const char*, int, int, int, int); // 0x00f473a0 operator new
void __cdecl FUN_00571db0(void* a, void* b, void* c, void* d, void* e);     // 0x00571db0 RemoveHandler
extern "C" cCitySimulator* g_167a690;

static inline void TickerCall(void* arg)
{
    void* t = FUN_00b3d330();
    ((void (__thiscall*)(void*, void*))(*(void***)t)[0x54 / 4])(t, arg);
}
static inline void VRelease(void* p, int slot)
{
    ((void (__thiscall*)(void*))(*(void***)p)[slot])(p);
}

static __forceinline void PostSim()
{
    if (g_167a690 == 0) {
        void* mem = FUN_00f473a0(0x40, g_145f924, 0, 0, 0, 0);
        g_167a690 = mem ? new (mem) cCitySimulator : 0;
    }
    cCitySimulator* sim = g_167a690;
    sim->PostMsg();
    TickerCall(sim);
}

// @ 0x01009820
void __fastcall SimSpaceGame_Shutdown(SP::cSPSimulatorSpaceGame* self)
{
    TickerCall(self);

    if (self->mpMsgHandler58 != 0) {
        void* h = self->mpMsgHandler58;
        self->mpMsgHandler58 = 0;
        FUN_00571db0(h, self->mpMsgArg5c, self->mpMsgArg60, self->mpMsgArg64, self->mpMsgArg68);
    }
    if (self->mpObj28 != 0) {
        void* p = self->mpObj28;
        self->mpObj28 = 0;
        VRelease(p, 1);
    }
    if (self->mpInv_40 != 0) {
        void* p = self->mpInv_40;
        self->mpInv_40 = 0;
        VRelease(p, 1);
    }
    if (self->mpEditorResult != 0) {
        ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)self->mpEditorResult)->FUN_00ffa2c0();
        if (self->mpEditorResult != 0) {
            void* p = self->mpEditorResult;
            self->mpEditorResult = 0;
            VRelease(p, 2);
        }
    }
    if (self->mpSubC0 != 0) {
        ((SP::cSimulatorUniverse_s0101_46c0*)self->mpSubC0)->FUN_01015130();
        if (self->mpSubC0 != 0) {
            void* p = self->mpSubC0;
            self->mpSubC0 = 0;
            VRelease(p, 2);
        }
    }
    if (self->mpSubB8 != 0) {
        ((cSPMissionManager_s00fe_f140*)self->mpSubB8)->ShutdownForGame();
        if (self->mpSubB8 != 0) {
            void* p = self->mpSubB8;
            self->mpSubB8 = 0;
            VRelease(p, 2);
        }
    }
    if (self->mpSubBC != 0) {
        ((cSPSimulatorWalkAround*)self->mpSubBC)->ShutdownForGame();
        if (self->mpSubBC != 0) {
            void* p = self->mpSubBC;
            self->mpSubBC = 0;
            VRelease(p, 2);
        }
    }
    if (self->mpObj20 != 0) {
        ((Class12*)self->mpObj20)->FUN_00d12fc0();
        if (self->mpObj20 != 0) {
            void* p = self->mpObj20;
            self->mpObj20 = 0;
            VRelease(p, 3);
        }
    }
    ((cCachedEventData*)self->mpObj30)->Shutdown();
    self->DestroyNPC_UFOs(0, 0, 1);
    if (self->mpSubB4 != 0) {
        ((Fn01001110*)self->mpSubB4)->FUN_01001110();
        if (self->mpSubB4 != 0) {
            void* p = self->mpSubB4;
            self->mpSubB4 = 0;
            VRelease(p, 2);
        }
    }
    if (self->mpSub70 != 0) {
        void* t = FUN_00b3d330();
        ((void (__thiscall*)(void*, void*))(*(void***)t)[0x54 / 4])(t, self->mpSub70);
        if (self->mpSub70 != 0) {
            void* p = self->mpSub70;
            self->mpSub70 = 0;
            VRelease(p, 2);
        }
    }
    PostSim();
    if (self->mpObj18 != 0) {
        ((SP::cSPUISpaceTrading*)self->mpObj18)->Fn10762D0();
        if (self->mpObj18 != 0) {
            void* p = self->mpObj18;
            self->mpObj18 = 0;
            VRelease(p, 1);
        }
    }
    if (self->mpSpaceUI != 0) {
        ((SP::cSPUISpace_s0107_0ba0*)self->mpSpaceUI)->Shutdown();
        if (self->mpSpaceUI != 0) {
            void* p = self->mpSpaceUI;
            self->mpSpaceUI = 0;
            VRelease(p, 1);
        }
    }
    if (self->mpObj44 != 0) {
        void* p = self->mpObj44;
        if (p != 0) {
            self->mpObj44 = 0;
            VRelease(p, 2);
        }
    }
}
