// SP::cCellMode::Init and SP::cCellMode::Shutdown (dev PDB, SPGonzago/SPCellGame.obj): the cell game mode's
// start and end. They have their own file because SPCellGame.cpp keeps SP/cCellMode.h out (it declares a local
// stand-in for SP::cCellMode).
#include "SP/cCellMode.h"
#include "EA/Variant.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cBaseCOMFactory.h"

extern "C" int __cdecl atexit(void (__cdecl*)(void));
void* __cdecl operator new[](unsigned int, const char*, int, unsigned int, const char*, int);   // 0x00f473a0
void __cdecl operator delete[](void* p);                    // 0x00f47380
extern "C" void FUN_013c7e60();                             // 0x013c7e60
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Messaging::Server* MessageServer(); }                 // 0x0067dcc0
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }          // 0x0067ddd0
namespace SP { void CellDataShutdownForApp(); }                          // 0x00e4cd50
namespace SP { struct cEditorState; struct cRefTriple; }
namespace SP { void __cdecl FUN_00e834d0(cEditorState* state, int mode, int flag); }   // 0x00e834d0
namespace SP { void __cdecl FUN_00e83590(cRefTriple* state); }           // 0x00e83590
void FUN_00e4c8c0(void);                                    // 0x00e4c8c0
void FUN_00e4c9e0();                                        // 0x00e4c9e0
void __cdecl FUN_00e4db10();                                // 0x00e4db10
void FUN_00e4fe50();                                        // 0x00e4fe50
void FUN_00e81ba0();                                        // 0x00e81ba0
void* __fastcall FUN_00e646d0(void* self);                  // 0x00e646d0  cCellGame ctor
void* __fastcall FUN_00e647d0(void* self);                  // 0x00e647d0  cCellGfx ctor
void* __fastcall FUN_00e61aa0(void* self);                  // 0x00e61aa0  cell UI state ctor
extern "C" bool __cdecl FUN_00e81c90(int, void*);           // 0x00e81c90
namespace SP { class cMWModel_s005f_2780; extern "C" void* copy_refs_005f4e10(void* first, void* last, void* out) throw(...); }   // 0x005f4e10
namespace EA { template <class T> class AutoRefCount_s005f_2780; }
namespace eastl { template <class T> struct vector_s005f_2780 { void DoDestroyValues(T* first, T* last); }; }   // 0x005f3680

extern char* gCellGame;     // 0x016b3c04  SP::cCellGame*
extern char* gspCellGfx;    // 0x016b3c08  SP::cCellGfx*
extern char* gCellUI;       // 0x016b3c0c  SP::cCellUI*
extern "C" char g_14853ac[];                                // 0x014853ac  the node's vtable
extern "C" char g_1485b78[];                                // 0x01485b78  "Simulator/Cell/Game"
extern "C" char g_1485b64[];                                // 0x01485b64  "Simulator/Cell/Gfx"
extern "C" char g_1485410[];                                // 0x01485410  "Simulator/Cell/UI"
extern "C" char g_15a839c[];                                // 0x015a839c
extern "C" int  g_16b44ec;                                  // 0x016b44ec  static-init guard bits
extern "C" cRegNode g_16b44d8;                              // 0x016b44d8  a lazily resolved registration node
extern float g_16b3be0, g_16b3be4, g_16b3be8, g_16b3bec, g_16b3bf0;
extern int   g_16b3bf4, g_16b3bf8, g_16b3bfc;
extern float g_01550adc, g_01550ae0, g_01550ae4, g_01550aec, g_01550af0;
extern int   g_1550a84, g_01550ad8, g_166c004;

// File-local views of the objects these two functions reach, with the retail offsets they use.
struct PropertyList_s00e81cf0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8();
    virtual bool Get(unsigned key, EA::Variant** out);                              // 0x24
};
extern "C" PropertyList_s00e81cf0* g_15fd918;               // 0x015fd918
struct CellMessaging_s00e81cf0 {
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c();
    virtual void m10(); virtual void m14(); virtual void m18(); virtual void m1c();
    virtual void m20();
    virtual void AddListener(void* listener, unsigned msg);                         // 0x24
    virtual void AddCallback(void* callback, int a, unsigned msg, int b, int c);    // 0x28
    virtual void AddListenerPriority(void* listener, int msg, int priority);        // 0x2c
    virtual void RemoveCallback(void* callback, int msg, int priority);             // 0x30
};
struct EffectsManager_s00e81cf0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21();
    virtual void Stop(unsigned id, int a, void* b);                                 // 0x88
    virtual void s23(); virtual void s24(); virtual void s25();
    virtual void Set(int a, int b);                                                 // 0x98
};
struct CellGame_s00e81cf0 {
    void Destroy();                     // 0x00e63f90
    char pad0[0x410c];
    char mbEditor;                      // 0x410c
    char pad410d[0x4110 - 0x410d];
    int  mEditorParam;                  // 0x4110
    char pad4114[0x4121 - 0x4114];
    char mByte4121;                     // 0x4121
    char pad4122[0x519c - 0x4122];
    struct RefVec {
        void** mpBegin;                 // +0x00
        void** mpEnd;                   // +0x04
    } mRefs519c;                        // 0x519c
};
struct CellGfx_s00e81cf0 {
    void Destroy();                     // 0x00e64090
    char pad0[0x40];
    char mArray40[0x10];                // 0x40
};
struct CellState_s00e81cf0 {
    void Destroy();                     // 0x00e61b00
};
class cSerializerLazy { public: bool Initialize(); };       // 0x00692850
struct ModeView_s00e81cf0 { char pad0[8]; char mFlag8; };

#define CELL_GAME  (*(CellGame_s00e81cf0**)&gCellGame)
#define CELL_GFX   (*(CellGfx_s00e81cf0**)&gspCellGfx)
#define CELL_STATE (*(CellState_s00e81cf0**)&gCellUI)
#define MESSAGE_SERVER ((CellMessaging_s00e81cf0*)SP::MessageServer())
#define EFFECTS_MANAGER ((EffectsManager_s00e81cf0*)SP::EffectsManager())

template <class T> static inline void DeleteCell(T* p)
{
    if (p) {
        p->Destroy();
        operator delete[](p);
    }
}

// @ 0x00e81cf0
bool SP::cCellMode::Init(SP::cIApp*)
{
    if ((g_16b44ec & 1) == 0) {
        g_16b44ec |= 1;
        g_16b44d8.Construct(0);
        g_16b44d8.mpVtbl = g_14853ac;
        atexit(FUN_013c7e60);
    }
    if (((SP::cBaseCOMFactory*)&g_16b44d8)->IsRegistered() == 0)
        ((cSerializerLazy*)&g_16b44d8)->Initialize();
    {
        void* mem = operator new[](0x51e4, g_1485b78, 0, 0, 0, 0);
        CELL_GAME = mem ? (CellGame_s00e81cf0*)FUN_00e646d0(mem) : 0;
    }
    {
        void* mem = operator new[](0x1625c, g_1485b64, 0, 0, 0, 0);
        CELL_GFX = mem ? (CellGfx_s00e81cf0*)FUN_00e647d0(mem) : 0;
    }
    {
        void* mem = operator new[](0x944, g_1485410, 0, 0, 0, 0);
        CELL_STATE = mem ? (CellState_s00e81cf0*)FUN_00e61aa0(mem) : 0;
    }
    CELL_GAME->mByte4121 = 0;
    CELL_GAME->mbEditor = 0;
    CELL_GAME->mEditorParam = 0;
    MESSAGE_SERVER->AddCallback((void*)FUN_00e81c90, 0, 0x212d3e7, 0, -1);
    EFFECTS_MANAGER->Stop(0x1010003, 0, g_15a839c);
    SP::FUN_00e834d0((SP::cEditorState*)CELL_GFX->mArray40, 0x14, 0xf);
    FUN_00e4c8c0();
    FUN_00e4db10();
    MESSAGE_SERVER->AddListener(static_cast<EA::Messaging::IHandler*>(this), 0x4519b5a);
    MESSAGE_SERVER->AddListener(static_cast<EA::Messaging::IHandler*>(this), 0x47c1d19);
    MESSAGE_SERVER->AddListener(static_cast<EA::Messaging::IHandler*>(this), 0x5120262);
    MESSAGE_SERVER->AddListener(static_cast<EA::Messaging::IHandler*>(this), 0x539a4ce);
    MESSAGE_SERVER->AddListener(static_cast<EA::Messaging::IHandler*>(this), 0x539a4cf);
    if (g_15fd918) {
        EA::Variant* prop;
        if (g_15fd918->Get(0x64a44a8, &prop) && prop->mTypeId == 1)
            ((ModeView_s00e81cf0*)this)->mFlag8 = *prop->GetBool();
    }
    FUN_00e4fe50();
    return true;
}

// @ 0x00e81f30
bool SP::cCellMode::Shutdown()
{
    if (CELL_GAME->mByte4121 != 0)
        FUN_00e81ba0();
    CellGame_s00e81cf0::RefVec* pVec = &CELL_GAME->mRefs519c;
    void** pFirst = pVec->mpBegin;
    void** pLast = pVec->mpEnd;
    void** pNewEnd = (void**)SP::copy_refs_005f4e10(pLast, pLast, pFirst);
    {
        typedef EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> R;
        ((eastl::vector_s005f_2780<R>*)pVec)->DoDestroyValues((R*)pNewEnd, (R*)pVec->mpEnd);
    }
    pVec->mpEnd -= (pLast - pFirst);
    SP::CellDataShutdownForApp();
    FUN_00e4c9e0();
    g_01550adc = g_16b3bf0;
    g_01550af0 = g_16b3bec;
    g_01550aec = g_16b3be8;
    g_01550ae0 = g_16b3be4;
    g_166c004 = g_16b3bfc;
    g_1550a84 = g_16b3bf8;
    g_01550ad8 = g_16b3bf4;
    g_01550ae4 = g_16b3be0;
    SP::FUN_00e83590((SP::cRefTriple*)CELL_GFX->mArray40);
    EFFECTS_MANAGER->Stop(0x1010003, 0, 0);
    EFFECTS_MANAGER->Set(7, 0);
    MESSAGE_SERVER->RemoveCallback((void*)FUN_00e81c90, 0x212d3e7, 0xffffd8f1);
    DeleteCell(CELL_GAME);
    DeleteCell(CELL_GFX);
    DeleteCell(CELL_STATE);
    MESSAGE_SERVER->AddListenerPriority(static_cast<EA::Messaging::IHandler*>(this), 0x5120262, 0xffffd8f1);
    MESSAGE_SERVER->AddListenerPriority(static_cast<EA::Messaging::IHandler*>(this), 0x539a4ce, 0xffffd8f1);
    MESSAGE_SERVER->AddListenerPriority(static_cast<EA::Messaging::IHandler*>(this), 0x539a4cf, 0xffffd8f1);
    return true;
}
