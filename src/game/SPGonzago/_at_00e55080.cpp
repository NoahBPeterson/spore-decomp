// Cell gfx: refresh the background-map shader constant and the effects renderer position.
// (A file of its own: inside SPCellGame.cpp its body changes the LTCG build of 0x00e7e130.)
#include "game/types.h"
#include "cSPVector3.h"
#include "SP/cCellGlobals.h"
#include "SPEngine/RefPtr.h"

extern char* gCellGame;    // 0x016b3c04  SP::cCellGame*
extern char* gspCellGfx;   // 0x016b3c08  SP::cCellGfx*
void __fastcall FUN_00e82130(int* it);      // 0x00e82130
struct cHandleRef {
    int mp;
    __forceinline cHandleRef() { ((EngineRefPtr*)this)->EngineRefPtr::EngineRefPtr(); }
    __forceinline ~cHandleRef() { FUN_00e82130((int*)this); }
};
namespace SP { void* GlobalsGet(void* tmp); void sUpdateBackgroundMap(); }

// cCellGame / cCellGfx fields 0x00e55080 reads (the headers place other members there).
struct GameView_s00e55080 {
    char  pad0[0x514c];
    float mfDistance;                           // +0x514c
};
struct Device_s00e55080 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void SetConstant(int nRegister, const cSPVector3* pData, int nCount);   // +0x44
};
struct GfxView_s00e55080 {
    char pad0[0x15c];
    Device_s00e55080* mpDevice;                 // +0x15c
};
struct Renderer_s00e55080 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void SetPosition(const cSPVector3& v);                                  // +0xc4
};
cSPVector3 FUN_00e54d30(int nMap, float fDistance);          // 0x00e54d30
namespace SP { extern "C" void* EffectsRenderer(); }         // 0x0067de00

// @ 0x00e55080
void SP::sUpdateBackgroundMap()
{
    cHandleRef handle;
    const SP::cCellGlobals* pGlobals = (const SP::cCellGlobals*)SP::GlobalsGet(&handle);
    const cSPVector3 vPosition = FUN_00e54d30((int)pGlobals->backgroundMapEntry, ((GameView_s00e55080*)gCellGame)->mfDistance);
    ((GfxView_s00e55080*)gspCellGfx)->mpDevice->SetConstant(5, &vPosition, 3);
    cSPVector3 vCopy = vPosition;
    ((Renderer_s00e55080*)SP::EffectsRenderer())->SetPosition(vCopy);
}
