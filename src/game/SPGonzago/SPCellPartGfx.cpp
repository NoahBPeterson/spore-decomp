// The graphics of one part of a cell: the models, effects and creature its definition lists.
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cMWModel.h"
#include "SPEngine/RefPtr.h"
#define STANDIN_CREATURE_00a04ab0
#include "SPGonzago/StandInCallees.h"
#include "SPGonzago/SwatchViewCallees.h"
#include "nSPCreatureAnim/RetailCreatureEffects.h"
#include "sse_helpers.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Quat { float x, y, z, w; };

extern Vector3 gCellWorldCenter;       // 0x016b3c28
extern Quat kQuatIdentity;       // 0x015a7c4c

struct ModelColor { int r, g, b; };
extern const float kNoStageStart, kNoStageEnd;      // 0x01485378  both 0.0f, one constant in retail
extern ModelColor gModelWhite;             // 0x015a7bbc
static __forceinline void SetColor(cSPColorRGB& color, const ModelColor& value) { *(ModelColor*)&color = value; }

float __cdecl FUN_01041cd0(float a, float b, float c);         // 0x01041cd0  where c lies between a and b, 0..1
extern "C" void __cdecl FUN_00e84e40(const char* message);     // 0x00e84e40  warning
void __fastcall FUN_00e82130(int* reference);                  // 0x00e82130  drops a definition reference

struct CellKey { unsigned int instance, type, group; };

// A creature on a cell's animation layer (retail vtable: only the slot called here is named).
struct cCreature_s00a0_4a90 { void SetVisible(int visible); };              // 0x00a04a90
struct cEditorCreature_s00a0_4ce0 { void FUN_00a04ce0(int value); };        // 0x00a04ce0
struct cEditorCreature_s00a0_4d00 { void FUN_00a04d00(int value); };        // 0x00a04d00
struct CellCreature {
    virtual void AddToWorld();
    virtual void Reset(int a, int b);                                       // slot 1
};

struct CellCreatureLayer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual CellCreature* Create(const CellKey& key, int kind, const Vector3& position, const Quat& rotation, int flags);   // 0x30
    virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void Place(CellCreature* creature, int a, int b);               // 0x40
};

struct CellModelWorld {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual SP::cMWModel* CreateModel(unsigned int instance, unsigned int group, int flags);   // 0x0c
};

namespace SP {
struct IEffectsT_s00628450;
void CreateEffectSafe(IEffectsT_s00628450* world, unsigned int effectId, int instance, int out);   // 0x00628450
}

struct CellGfxWorlds {
    char pad00000[0x161bc];
    SP::IEffectsT_s00628450* mpBackEffects;     // +0x161bc
    CellModelWorld* mpBackModels;               // +0x161c0
    CellCreatureLayer* mpBackLayer;             // +0x161c4
    SP::IEffectsT_s00628450* mpMainEffects;     // +0x161c8
    CellModelWorld* mpMainModels;               // +0x161cc
    CellCreatureLayer* mpMainLayer;             // +0x161d0
};
extern char* gspCellGfx;                        // 0x016b3c08  SP::cCellGfx*
static __forceinline CellGfxWorlds* CellGfx() { return (CellGfxWorlds*)gspCellGfx; }

struct CellGfxEntry {
    int mId;                    // +0x00
    int mKind;                  // +0x04
    int pad08[2];
    unsigned int mResource;     // +0x10  model or effect
    int pad14[5];
};
struct CellGfxDefinition {
    char pad00[0x14];
    CellGfxEntry* mpEntries;    // +0x14
    int mCount;                 // +0x18
};
struct CellDefinitionRef {
    EngineRefPtr mReference;
    ~CellDefinitionRef() { FUN_00e82130((int*)&mReference); }
};
extern "C" CellGfxDefinition* __cdecl FUN_00e4cc40(const int* definition, CellDefinitionRef* reference);   // 0x00e4cc40

struct CellModelRef : RefPtr {
    using RefPtr::operator=;                                        // 0x00478db0
    SP::cMWModel* Model() const { return (SP::cMWModel*)mpObject; }
    __forceinline void Reset()
    {
        if (mpObject != 0) {
            SP::cMWModel* const old = Model();
            mpObject = 0;
            if (old->mRefCount > 1)
                old->mRefCount--;
            else
                ((nSPCreatureAnim::RetailModelWorld*)old->mWorld)->DestroyModel(old, (bool)((*(const unsigned long*)old->mFlags >> 31) & 1));
        }
    }
};

struct CellPartGfx {
    char pad00[0x0c];
    int mCell;                                                      // +0x0c
    int mSound;                                                     // +0x10
    const int* mpDefinition;                                        // +0x14
    char pad18[0x24 - 0x18];
    CellCreature* mpCreature;                                       // +0x24
    CellModelRef mModel;                                            // +0x28
    void* mAttachments[10];                                         // +0x2c
    int mAttachmentCount;                                           // +0x54
    float mStage;                                                   // +0x58
    bool mVisible;                                                  // +0x5c
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mRibbonEffect;      // +0x60
    char pad64[0x8c - 0x64];
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffect8c;          // +0x8c
    char pad90[0x98 - 0x90];
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffect98;          // +0x98
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffect9c;          // +0x9c
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffectA0;          // +0xa0
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffectA4;          // +0xa4
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffectA8;          // +0xa8
    char padac[0xc4 - 0xac];
    int mAnimation;                                                 // +0xc4

    __forceinline void Attach(void* object) { mAttachments[mAttachmentCount] = object; mAttachmentCount++; }
};

// 0x00e4efb0 (SPCellGame.cpp has the recorded copy): a creature on the layer, in its rest pose
static __declspec(noinline) CellCreature* FUN_00e4efb0(CellCreatureLayer* layer, const CellKey& key, int definition)
{
    CellCreature* creature = layer->Create(key, 2, gCellWorldCenter, kQuatIdentity, 1);
    if (creature != 0) {
        layer->Place(creature, 0, 1);
        ((cEditorCreature_s00a0_4ce0*)creature)->FUN_00a04ce0(definition);
        ((cEditorCreature_s00a0_4d00*)creature)->FUN_00a04d00(1);
    }
    return creature;
}

namespace SP {
// 0x00e4f000 (SPCellGame.cpp has the recorded copy): a model, or the placeholder when there is none
static __declspec(noinline) SP::cMWModel* sMyCreateModel(CellModelWorld* world, unsigned int id)
{
    SP::cMWModel* model = world->CreateModel(id, 0, 0);
    if (model == 0) {
        FUN_00e84e40("Unable to create model");
        model = world->CreateModel(0xcf571b4e, 0xd94352ed, 0);
    }
    model->mRefCount++;
    return model;
}

// @ 0x00e5ce90
// Sets up the graphics of a cell part: drops what it had, then builds each model, effect and creature its
// definition lists. `key` names a creature or spaceship that stands in for the definition's own model.
void PartGfxInit(CellPartGfx* gfx, int cell, int layerKind, const int* definition, bool running, CellKey key)
{
    gfx->mCell = cell;
    gfx->mAttachmentCount = 0;
    gfx->mEffectA8.Reset();
    gfx->mEffectA0.Reset();
    gfx->mEffectA4.Reset();
    gfx->mEffect98.Reset();
    gfx->mEffect9c.Reset();
    gfx->mEffect8c.Reset();
    gfx->mRibbonEffect.Reset();

    // the zeros below are read between these stores
    CellPartGfx* __restrict const part = gfx;
    part->mVisible = true;
    part->mSound = 0;
    part->mpDefinition = definition;
    part->mAnimation = 0;
    gfx->mStage = SseClamp01(FUN_01041cd0(kNoStageStart, kNoStageEnd, 1.0f));

    CellModelWorld* models;
    SP::IEffectsT_s00628450* effects;
    CellCreatureLayer* layer;
    if (layerKind == 1) {
        models = CellGfx()->mpBackModels;
        effects = CellGfx()->mpBackEffects;
        layer = CellGfx()->mpBackLayer;
    } else {
        models = CellGfx()->mpMainModels;
        effects = CellGfx()->mpMainEffects;
        layer = CellGfx()->mpMainLayer;
    }

    if (key.instance != 0) {
        if (key.type == 0x3d97a8e4) {           // a cell
            gfx->mpCreature = FUN_00e4efb0(layer, key, *definition);
            if (gfx->mpCreature != 0) {
                ((cCreature_s00a0_4a90*)gfx->mpCreature)->SetVisible(0);
                ((cAnimatingCreature_s00a0_3da0*)gfx->mpCreature)->FUN_00a04ab0(0);
                gfx->mpCreature->Reset(0, 0);
            }
            gfx->mModel.Reset();
        } else if (key.type == 0x476a98c7) {    // a spaceship
            gfx->mModel = (Counted_s0047_8930*)CellGfx()->mpMainModels->CreateModel(key.instance, key.group, 0);
            *(unsigned int*)gfx->mModel.Model()->mFlags |= 4;
            SetColor(gfx->mModel.Model()->mColor, gModelWhite);
            gfx->mpCreature = 0;
        }
    } else {
        gfx->mModel.Reset();
        gfx->mpCreature = 0;
    }

    CellDefinitionRef reference;
    const CellGfxDefinition* const list = FUN_00e4cc40(definition, &reference);
    for (int i = 0; i < list->mCount; i++) {
        const CellGfxEntry& entry = list->mpEntries[i];
        switch (entry.mKind) {
        case 0:
            if (gfx->mpCreature != 0) {
                gfx->mAttachmentCount++;
            } else {
                gfx->Attach(sMyCreateModel(models, entry.mResource));
            }
            break;
        case 1: {
            EA::Swarm::cIVisualEffect* effect;
            CreateEffectSafe(effects, entry.mResource, 0, (int)&effect);
            if (running)
                effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
            else
                effect->Start(EA::Swarm::cIVisualEffect::kHardTransition);
            gfx->Attach(effect);
            break;
        }
        case 3:
            if (gfx->mpCreature != 0) {
                gfx->Attach(0);
            } else {
                CellCreature* creature = FUN_00e4efb0(layer, key, *definition);
                if (creature != 0) {
                    ((cCreature_s00a0_4a90*)creature)->SetVisible(0);
                    ((cAnimatingCreature_s00a0_3da0*)creature)->FUN_00a04ab0(0);
                    creature->Reset(0, 0);
                    gfx->Attach(creature);
                }
            }
            break;
        case 6:
            gfx->Attach(0);
            break;
        case 4:
        case 5:
            gfx->Attach(0);
            break;
        }
    }
}
}  // namespace SP
