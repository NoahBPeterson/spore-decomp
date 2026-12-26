// SP::sDeactivateGfx: tear down the cell-gfx / UI layer after a session.
#include <string.h>
#include "cSPUILayout.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cCellGlobals.h"
#include "SP/cObjectPool.h"
#include "SPEngine/RefPtr.h"
#include "EA/UTFWin/CustomWinProc.h"

namespace SP {
class cIGraphicsSystem;
cIGraphicsSystem* GraphicsSystem();                             // 0x0067dd40
extern "C" void* Renderer_0067dd50() throw(...);                // 0x0067dd50
class cIModelManager;
cIModelManager* __cdecl ModelManager();                         // 0x0067dd80
extern cDirectPropertyList* sAppProperties;                     // 0x015fd918
void* MissionUI();                                              // 0x00b3d3f0
void* Timeline();                                               // 0x00b3d400
void* TribeRelationshipManager();                               // 0x00b3d4d0
void* GlobalsGet(void* guard);                                  // 0x00e4ce40
}  // namespace SP
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }          // 0x0067ddd0

struct cUIMissionCardList { void ReleaseAll(); };               // 0x00e180d0
struct cPanel { void FUN_00e19010(); };                         // 0x00e19010
struct Sim { void goStop(); };                                  // 0x00ad7dc0
struct Screen { void setModal(int modal); };                    // 0x00ad7e40
void __fastcall FUN_00e82130(int* handle);                      // 0x00e82130
extern "C" void* FUN_00e4cc40(int id, void* out);               // 0x00e4cc40
void FUN_00e826e0(int sound);                                   // 0x00e826e0
void FUN_00e82500(bool value);                                  // 0x00e82500
struct Rule;
struct RuleVector {
    Rule* mpBegin;
    Rule* mpEnd;
    Rule* erase(Rule* first, Rule* last);                       // 0x00fea240
};

extern char* gCellUI;                                           // 0x016b3c0c
extern char* gspCellGfx;                                        // 0x016b3c08
extern "C" cSPUILayout* g_016b4178[0x40];                       // 0x016b4178
extern "C" unsigned char g_016b4278[0x40];                      // 0x016b4278

struct Handle_s00e64a00 : EngineRefPtr {
    ~Handle_s00e64a00() { FUN_00e82130((int*)this); }
};
struct LayoutItem_s00e64a00 {
    int mId;                            // +0x00
    char mUnknown04[0x30];
    cSPUILayout* mpLayout;              // +0x34
};
struct SoundEntry_s00e64a00 {
    char mUnknown00[0x24];
    void* mpImpactSound;                // +0x24
    void* mpDragSound;                  // +0x28
};                                      // 0x2c bytes
struct Released_s00e64a00 {
    virtual void AddRef();
    virtual void Release();
};
struct Effect_s00e64a00 {
    virtual void AddRef();
    virtual void Release();
    virtual void v2();
    virtual void Stop(int mode);        // +0x0c
};
struct GraphicsSystem_s00e64a00 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12();                 // +0x30
};
struct ModelManager_s00e64a00 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual void v09(int value);        // +0x24
};
struct EffectsManager_s00e64a00 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(int value);        // +0x58
};
struct Renderer_s00e64a00 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(int layer);        // +0x50
};
struct World_s00e64a00 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void v77(int value);        // +0x134
};
struct SoundSlot_s00e64a00 { char mData[0x2c]; };
static __forceinline SoundSlot_s00e64a00* CopySlots(SoundSlot_s00e64a00* first, SoundSlot_s00e64a00* last, SoundSlot_s00e64a00* result)
{
    while (first != last)
        *result++ = *first++;
    return result;
}
struct SoundVector_s00e64a00 {
    SoundSlot_s00e64a00* mpBegin;
    SoundSlot_s00e64a00* mpEnd;
    __forceinline void erase(SoundSlot_s00e64a00* position)
    {
        if (position + 1 < mpEnd)
            CopySlots(position + 1, mpEnd, position);
        --mpEnd;
    }
};
struct CellGfx_s00e64a00 {
    char mUnknown00[0x5c];
    Effect_s00e64a00* mEffects[64];             // +0x5c
    Effect_s00e64a00* mpEffect15c;              // +0x15c
    Effect_s00e64a00* mpEffect160;              // +0x160
    Effect_s00e64a00* mpEffect164;              // +0x164
    char mUnknown168[0x184 - 0x168];
    SoundVector_s00e64a00 mSounds;              // +0x184
    char mUnknown18c[0x161a8 - 0x18c];
    World_s00e64a00* mpWorld161a8;              // +0x161a8
    Effect_s00e64a00* mpEffects161ac;           // +0x161ac
    char mUnknown161b0[4];
    Effect_s00e64a00* mpEffects161b4;           // +0x161b4
    char mUnknown161b8[4];
    Effect_s00e64a00* mpEffects161bc;           // +0x161bc
    World_s00e64a00* mpWorld161c0;              // +0x161c0
    char mUnknown161c4[4];
    Effect_s00e64a00* mpEffects161c8;           // +0x161c8
    World_s00e64a00* mpWorld161cc;              // +0x161cc
    char mUnknown161d0[4];
    Effect_s00e64a00* mpEffects161d4;           // +0x161d4
    char mUnknown161d8[0x16208 - 0x161d8];
    int mSound16208;                            // +0x16208
    int mSound1620c;                            // +0x1620c
    int mSound16210;                            // +0x16210
    char mUnknown16214[0x16258 - 0x16214];
    int m16258;                                 // +0x16258
};
struct CellUI_s00e64a00 {
    char mUnknown00[0x90];
    cSPUILayout* mpGlobalLayout;                // +0x90
    char mUnknown94[8];
    cObjectPool mLayoutItems;                   // +0x9c
    char mUnknownB8[0x936 - 0xb8];
    bool mFlag936;                              // +0x936
};

static __forceinline CellGfx_s00e64a00* Gfx() { return (CellGfx_s00e64a00*)gspCellGfx; }
static __forceinline CellUI_s00e64a00* CellUI() { return (CellUI_s00e64a00*)gCellUI; }
static __forceinline cObjectPool* LayoutItems() { return &CellUI()->mLayoutItems; }
static __forceinline void ResetEffect(Effect_s00e64a00*& effect)
{
    if (effect != 0) {
        Effect_s00e64a00* old = effect;
        effect = 0;
        if (old != 0)
            old->Release();
    }
}

// @ 0x00e64a00
void __cdecl FUN_00e64a00()
{
    int cursor = ((EA::UTFWin::CustomWinProc*)LayoutItems())->EA::UTFWin::CustomWinProc::GetPriority();
    LayoutItem_s00e64a00* item;
    while ((item = (LayoutItem_s00e64a00*)LayoutItems()->Next(&cursor)) != 0) {
        cSPUILayout* layout = item->mpLayout;
        item->mpLayout->SetVisibility(false);
        for (int i = 0; i < 64; ++i) {
            if (g_016b4178[i] == layout) {
                g_016b4278[i] = 0;
                break;
            }
        }
        LayoutItems()->Free(item->mId);
    }
    SP::sAppProperties->SetBoolProperty(0x387d0a8, false);

    CellGfx_s00e64a00* gfx = Gfx();
    SoundEntry_s00e64a00* entry = (SoundEntry_s00e64a00*)gfx->mSounds.mpBegin;
    if ((SoundSlot_s00e64a00*)entry != gfx->mSounds.mpEnd) {
        do {
            if (entry->mpDragSound != 0) {
                FUN_00e826e0((int)entry->mpDragSound);
                entry->mpDragSound = 0;
            }
            if (entry->mpImpactSound != 0) {
                FUN_00e826e0((int)entry->mpImpactSound);
                entry->mpImpactSound = 0;
            }
            Gfx()->mSounds.erase((SoundSlot_s00e64a00*)entry);
            gfx = Gfx();
        } while ((SoundSlot_s00e64a00*)entry != gfx->mSounds.mpEnd);
    }
    // erase(begin, end) of this vector folded with RuleVector::erase (0x00fea240)
    // Reusing gfx for the vector is what keeps it in ecx, as retail has it.
    gfx = (CellGfx_s00e64a00*)&gfx->mSounds;
    ((RuleVector*)gfx)->erase(((RuleVector*)gfx)->mpBegin, ((RuleVector*)gfx)->mpEnd);

    FUN_00e826e0(Gfx()->mSound16208);
    FUN_00e826e0(Gfx()->mSound16210);
    FUN_00e826e0(Gfx()->mSound1620c);
    ((cUIMissionCardList*)SP::Timeline())->ReleaseAll();
    ((Sim*)SP::TribeRelationshipManager())->goStop();
    ((Screen*)SP::TribeRelationshipManager())->setModal(0);
    CellUI()->mFlag936 = false;
    CellUI()->mpGlobalLayout->SetVisibility(false);
    ((cPanel*)SP::MissionUI())->FUN_00e19010();

    Handle_s00e64a00 globalsHandle;
    const SP::cCellGlobals* globals = (const SP::cCellGlobals*)SP::GlobalsGet(&globalsHandle);
    Handle_s00e64a00 effectMapHandle;
    const int* effectCount = (const int*)FUN_00e4cc40((int)globals->effectMapEntry, &effectMapHandle);
    for (int i = 0; i < *effectCount; ++i) {
        Effect_s00e64a00* effect = Gfx()->mEffects[i];
        if (effect != 0) {
            effect->Stop(1);
            ResetEffect(Gfx()->mEffects[i]);
        }
    }

    ((GraphicsSystem_s00e64a00*)SP::GraphicsSystem())->v12();
    Gfx()->mpEffect15c->Stop(1);
    Gfx()->mpEffect160->Stop(1);
    ResetEffect(Gfx()->mpEffect160);
    Gfx()->mpEffect164->Stop(1);
    ResetEffect(Gfx()->mpEffect164);
    Gfx()->m16258 = 0;
    ((ModelManager_s00e64a00*)SP::ModelManager())->v09(0);
    ((EffectsManager_s00e64a00*)SP::EffectsManager())->v22(0);
    ((Renderer_s00e64a00*)SP::Renderer_0067dd50())->v20(13);
    ((Renderer_s00e64a00*)SP::Renderer_0067dd50())->v20(5);
    ((Renderer_s00e64a00*)SP::Renderer_0067dd50())->v20(2);
    ((Renderer_s00e64a00*)SP::Renderer_0067dd50())->v20(24);
    Gfx()->mpWorld161c0->v77(0);
    Gfx()->mpWorld161a8->v77(0);
    Gfx()->mpWorld161cc->v77(0);
    Gfx()->mpEffects161b4->Stop(2);
    Gfx()->mpEffects161bc->Stop(2);
    Gfx()->mpEffects161ac->Stop(2);
    Gfx()->mpEffects161c8->Stop(2);
    Gfx()->mpEffects161d4->Stop(2);
    FUN_00e82500(false);
}
