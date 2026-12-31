// Functions near 0x00b1d870 whose own source file is not known yet.
#include "types.h"
#include "SP/cCelestialBody.h"
#include "SP/cTerrainEditor.h"
#include "SP/GonzagoSystems.h"
using SP::cCelestialBody;
namespace SP { class cTerrainSphere; }
struct cTerrainSphere_s00c7_5420 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetIndex();  // 0x00c75420
};

void* operator new(unsigned int size, const char* name, int a, int b, const char* file, int line);  // 0x00f473a0

namespace Simulator {
struct cSpaceInventoryItem {
    bool mFlag;
    bool IsAvailableInCurrentPlanet();
    void* SetAvailable();
};
}


namespace UTFWin {
struct Window { bool Initialize(); };
}

struct SubObj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7c(int, int);
};

struct TerrainSphere {
};

struct TerrainMgr {
    char pad00[0x20];
    void* mId;              // 0x20
    char padTo90[0x90 - 0x24];
    int  Fn1(int id, bool flag);
    int  Fn2();
};

// @ 0x00b1daf0
// The property list with a mode's settings: the one for the player's difficulty (0 easy, 1 normal, 2 hard), or for normal without flag or player.
int TerrainMgr::Fn1(int id, bool flag) {
    int idx = 1;
    if (flag) {
        SP::cGameNounManager* te = SP::NounManager();
        TerrainSphere* s = ((TerrainSphere*)((SP::cTerrainEditor*)te)->GetCurrentTerrainSphere());
        if (s)
            idx = ((::cTerrainSphere_s00c7_5420*)s)->GetIndex();
    }
    if ((unsigned)(id - 0x1654c00) <= 6)
        return ((int*)this)[idx + (id - 0x1654bfb) * 3];
    if (id != 0x1654c10)
        return 0;
    return *(int*)((char*)this + 0x90 + idx * 4);
}

// @ 0x00b1de80
// The property list with the current mode's settings, for the player's difficulty.
int TerrainMgr::Fn2() {
    void* id = mId;
    int idx = 1;
    SP::cGameNounManager* te = SP::NounManager();
    TerrainSphere* s = ((TerrainSphere*)((SP::cTerrainEditor*)te)->GetCurrentTerrainSphere());
    if (s)
        idx = ((::cTerrainSphere_s00c7_5420*)s)->GetIndex();
    if ((unsigned)((int)id - 0x1654c00) <= 6)
        return ((int*)this)[idx + ((int)id - 0x1654bfb) * 3];
    if (id != (void*)0x1654c10)
        return 0;
    return *(int*)((char*)this + 0x90 + idx * 4);
}

// @ 0x00b1dfc0  (complete, near miss: refcounted member reset)
struct RObj {
    virtual void v00();
    virtual void v04();          // slot 1: release
    virtual char v08(int a);     // slot 2: query, 1 arg
};
struct RefMgr {
    virtual void v00();
    virtual void v04();
    virtual char v08(int key, int a, void* out);   // slot 2: query by key
};
struct RefHolder {
    char pad00[0x30];
    RefMgr* mpMgr;   // 0x30
    RObj*   mpObj;   // 0x34
    void Reset();
};
void RefHolder::Reset() {
    RObj** slot = &mpObj;
    RefMgr* mg = mpMgr;
    RObj* p = *slot;
    if (p) {
        *slot = 0;
        p->v04();
    }
    if (mg->v08(0xf08ce134, 0, slot)) {
        RObj* q = *slot;
        q->v08(0);
        q = *slot;
        if (q) {
            *slot = 0;
            q->v04();
        }
    }
}

struct SysGUI {
    void ShowLayout(const void* pText, int x, int y);   // 0x00a6ca00
    void HideLayout();                                  // 0x00c2e4e0
};
#define SYS_GUI ((SysGUI*)g_167c988)

inline void* operator new(unsigned int, void* pWhere) { return pWhere; }

struct RCObj {
    virtual int  AddRef();
    virtual void Release();
    virtual void Destroy();
};

struct ITransitionData {
    virtual int  AddRef();        // +0x00
    virtual void Release();       // +0x04
    virtual void Reset(int arg);  // +0x08
    virtual void Finish(int arg); // +0x0c
};

struct IEffect {
    virtual int  AddRef();                                              // +0x00
    virtual void Release();                                             // +0x04
    virtual bool Query(uint32_t key, int arg, ITransitionData** ppOut);  // +0x08
    virtual void e0c(); virtual void e10(); virtual void e14(); virtual void e18();
    virtual void e1c(); virtual void e20(); virtual void e24(); virtual void e28();
    virtual void e2c(); virtual void e30();
    virtual void Stop();                                                // +0x34
};

struct IEditorData {
    virtual void d00();        // +0x00
    virtual int  AddRef();     // +0x04
    virtual void Destroy();    // +0x08
    uint32_t mUnused04;        // +0x04
    uint32_t mUnused08;        // +0x08
    uint32_t mEffectId;        // +0x0c  transition id handed to the ticker
};

struct IFat {
    virtual void   s00();
    virtual IFat*  s01();                                    // window manager: active manager
    virtual void   s02(); virtual void s03();
    virtual IFat*  s04();                                    // window face: scene
    virtual void   s05();
    virtual void*  s06();                                    // reader: underlying stream
    virtual void   s07();
    virtual IFat*  s08();                                    // reader: stream owner
    virtual void   s09(void* pHandler, uint32_t id);         // message server: add handler
    virtual void   s10(int code);                            // play-mode facade: change environment
    virtual void   s11(uint32_t key, uint32_t tag, void* pOut);
    virtual void   s12(); virtual void s13();
    virtual int    s14(const char* pName);                   // play-mode facade: post mode name
    virtual void   s15(); virtual void s16(); virtual void s17();
    virtual void   s18(int id);
    virtual RCObj* s19(uint32_t id, const char* pName);      // effects manager: find effect
    virtual void   s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void   s24(float* pVector);                      // window face: set position
    virtual void   s25(); virtual void s26(); virtual void s27();
    virtual void   s28(); virtual void s29(); virtual void s30();
    virtual void   s31(int a, int b);                        // window face: set flags
    virtual void   s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void   s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void   s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void   s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void   s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void   s52(); virtual void s53();
    virtual void   s54(void* pArg);                          // window manager: set active window
    virtual void   s55(void* pArg);                          // window face: release scene
    virtual void   s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void   s60(); virtual void s61(); virtual void s62(); virtual void s63();
};

IFat* GetPlayModeFacade();                         // 0x0067dd20
IFat* gTickerManager;                              // 0x015e4ef0

class WindowSerializable : public RCObj {
};
class WindowFace : public IFat {
};
class Window : public WindowSerializable, public WindowFace {
public:
    Window();                                   // 0x00962a10
};

class TransitionWindow : public Window {
public:
    TransitionWindow() {}
    WindowFace* Face() { return static_cast<WindowFace*>(this); }
};

class PaintHandler {
public:
    ~PaintHandler();
    virtual void Dispatch(uint32_t id, uint32_t data) = 0;
    bool HandleGonzagoMessage(uint32_t id, uint32_t data);   // 0x00b1e020

    int   m20;                        // 0x04  current play mode
    int   m24;                        // 0x08  pending play mode
    bool  mb28;                       // 0x0c  environment change happened
    bool  mb29;                       // 0x0d
    short pad2a;                      // 0x0e
    IEditorData*      mpTransition;        // 0x10  pending editor launch data
    IEffect*          mpTransitionEffect;  // 0x14  world transition effect
    ITransitionData*  mpTransitionData;    // 0x18  live transition data
    TransitionWindow* mpBlockingWin;       // 0x1c  blocking window over the scene
};

static void ReleaseRefArray(RCObj** pArray, int nCount)
{
    RCObj** pEnd = pArray + nCount;
    int i = nCount - 1;
    do {
        RCObj* pEffect = *--pEnd;
        if (pEffect != 0)
            pEffect->Release();
    } while (--i >= 0);
}

PaintHandler::~PaintHandler() {}

struct EffectRow {
    uint32_t mTag;
    uint32_t mIds[3];
};
const char kBlockingWinName[] = "UI/cTransitionBlockingWin";
const char kTransitionWorldName[] = "TransitionEffectWorld";

static int PostModeName(const char* pName) {
    return GetPlayModeFacade()->s14(pName);
}

extern char gEmptyString;                                     // 0x01667bac

inline const void* SerializerOwner(const void* pSelf) { return (const uint32_t*)pSelf - 1; }

