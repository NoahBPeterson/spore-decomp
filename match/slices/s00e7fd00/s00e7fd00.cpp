// SP::sLoadLevel uses the cell game's file-local calling conventions. Compile the
// interaction, sweep and hatch helpers together with their caller in this slice.
namespace SP { class cCellInteraction; }
struct CinematicObject;
struct OpeningMovie;
static void EndOpeningMovie(OpeningMovie*, char, char);
static void sDoEnd(SP::cCellInteraction*, float, char, char);
// Keep the reset handler out of line. Its object arrives in ESI, leaving EDI
// for the interaction that sDoEnd receives.
struct cResettable_s00e50400;
static __declspec(noinline) void FUN_00e50400(cResettable_s00e50400*, char);
#define Screen ModalScreen
#include "../../../src/game/SPGonzago/_at_00e50400.cpp"
#undef Screen
static __forceinline void FUN_00e50400(void* object, char stop)
{
    FUN_00e50400((cResettable_s00e50400*)object, stop);
}
static __forceinline void FUN_00e7cbb0(char stop, char quiet, CinematicObject* object)
{
    EndOpeningMovie((OpeningMovie*)object, stop, quiet);
}
#include "../../../src/game/SPGonzago/SPCellGame.cpp"
#include "../../../src/game/SPGonzago/_at_00e78b20.cpp"
#include "SP/cAttachment.h"
#include "SP/cHealthUI.h"

#undef gspCellGame
#undef gspCellUI

namespace Level {
inline cCellPool& HealthUIs(SP::cCellUI* ui) { return *(cCellPool*)ui->mHealthUIs; }
inline void SetCameraOffset(cSPVector3& v) { v.x = 0.0f; v.y = 0.0f; v.z = 20.0f; }

typedef uint32_t uint32;

struct IGfxSystem {
    virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3();
    virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7();
    virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11();
    virtual int s12();
    virtual void Reset();  // +0x34
};

// Additional fields that the CellGame view in SPCellGame leaves unnamed.
struct LevelState {
    char pad0[0x4114];
    SP::cResourceHandle* mCurrentWorld;
    SP::cResourceHandle* mBackgroundWorld;
    char pad411c[0x5150 - 0x411c];
    float mTargetZoomLevel;
    char pad5154[0x51d4 - 0x5154];
    int mMateCellIndex;
};

inline LevelState& State(CellGame* game) { return *(LevelState*)game; }

struct cGfxObjVec {                           // vector of 0x74-byte gfx objects
    struct Obj { uint32 pad[0x70 / 4]; cIVisualEffect* mpEffect; };
    Obj* mpBegin;
    Obj* mpEnd;
    Obj* mpCapacity;
    void erase(Obj* first, Obj* last);  // 0x00e65180
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct LevelGraphics {
    uint32 pad0000[0x4c / 4];
    float mScale;  // +0x4c
    uint32 pad0050[(0x161ac - 0x50) / 4];
    IGfxSystem* mpBeachEffects;  // +0x161ac
    uint32 pad161b0[(0x161bc - 0x161b0) / 4];
    IGfxSystem* mpBackEffects;  // +0x161bc
    uint32 pad161c0[2];
    IGfxSystem* mpMainEffects;  // +0x161c8
    uint32 pad161cc[4];
    cGfxObjVec mObjects;  // +0x161dc
    uint32 pad161e8[(0x16258 - 0x161e8) / 4];
    int field_16258;  // +0x16258
};

extern CellGame* gspCellGame;  // 0x016b3c04
extern LevelGraphics* gspCellGfx;  // 0x016b3c08
extern SP::cCellUI* gspCellUI;  // 0x016b3c0c
extern cSPBoundingBox_s0137_d820 gCellGameExtents;
extern cSPVector3 gCellPosition;  // 0x015a7d3c
extern cSPUILayout* gUILayouts[64];  // 0x016b4178
extern char gUILayoutUsed[64];  // 0x016b4278

} // namespace Level

struct UIWindowInterface;
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface*, const EA::ResourceMan::Key*, int) throw(...);
struct CellBody;
bool FUN_00e78c00(CellBody*, CellBody*);  // 0x00e78c00
namespace n00bbaa80 { void StarGridResetFields(unsigned int*); }  // 0x00bbb0e0

static __forceinline void ClearSpawnArea(const cSPVector3& center, const SP::cCellGlobals& globals)
{
    using Level::gspCellGame;
    ::FUN_00e78b80((int)&center, gspCellGame->midPlayerCell, globals.startLevelNoCreatureRadius, gspCellGame->mAvatarCellIndex);
    ::FUN_00e78b80((int)&center, gspCellGame->mField_4100, globals.startLevelNoCreatureRadius, gspCellGame->mAvatarCellIndex);
    ::FUN_00e78b20((int)&center, gspCellGame->midPlayerCell, globals.startLevelNoAnythingRadius, gspCellGame->mAvatarCellIndex);
}

static inline cPairVector_s00e7f9b0& ActiveBlocks(CellGame* game)
{
    return *(cPairVector_s00e7f9b0*)&game->mActiveBlocks;
}

namespace SP {
// @ 0x00e7fd00
void sLoadLevel(int level, int level20, int level24, int level28, bool bEditor, volatile uint32 editorParam, bool bHatch)
{
    using Level::gspCellGame;
    using Level::gspCellGfx;
    using Level::gspCellUI;
    using Level::gCellGameExtents;
    using Level::gCellPosition;

    FUN_00e82690(0x1e08f6a, 0.0f);
    FUN_00e82690(0x8a4d210e, 0.0f);
    gspCellGame->mbReloadLevel = false;
    gspCellGame->mAvatarCellIndex = 0;
    Level::State(gspCellGame).mMateCellIndex = 0;

    // End active interactions before releasing their cells. Reset keeps the pool storage.
    int interactionCursor = gspCellGame->Interactions().Begin();
    while (cCellInteraction* interaction = (cCellInteraction*)gspCellGame->Interactions().Next(&interactionCursor))
        ::sDoEnd(interaction, 0.0f, 0, 1);
    gspCellGame->Interactions().cObjectPool::Reset();

    int cursor = gspCellGame->Cells().Begin();
    while (::cCell* slot = (::cCell*)gspCellGame->Cells().Next(&cursor)) {
        int handle = slot->mHandle;
        if (gspCellGame->Cells().GetSafe(handle)) {
            if (handle == gspCellGame->mAvatarCellIndex)
                gspCellGame->mAvatarCellIndex = 0;
            ::cCell* cell = (::cCell*)gspCellGame->Cells().Get(handle);
            FUN_00e86980(cell->mEffectGroup, cell->mEffect);
            if (cell->mObstacle != -1)
                FUN_00bbbde0((int)gspCellGame->mpSAP, cell->mObstacle);
            if (cell->mPoolHandle != 0)
                ::FUN_00e66010(handle, 1);
            int link = cell->mInteraction;
            if (link != 0) {
                cAttachment* linkObj = (cAttachment*)gspCellGame->mAttachments.GetSafe(link);
                if (linkObj) {
                    int peerId = linkObj->idChild;
                    ::cCell* peer = gspCellGame->Cells().GetCell(peerId);
                    if (peer) {
                        peer->mInteraction = 0;
                        peer->mHolder = 0;
                    }
                    gspCellGame->mAttachments.Free(link);
                }
            }
            gspCellGame->Cells().Free(handle);
        }
    }
    n00bbaa80::StarGridResetFields((unsigned int*)gspCellGame->mpSAP);
    FUN_00e86b60();

    // Return the health windows to the layout pool.
    cursor = Level::HealthUIs(gspCellUI).Begin();
    while (cHealthUI* win = (cHealthUI*)Level::HealthUIs(gspCellUI).Next(&cursor)) {
        ::cSPUILayout* layout = win->layout;
        layout->SetVisibility(false);
        for (int i = 0; i < 64; i++) {
            if (Level::gUILayouts[i] == layout) {
                Level::gUILayoutUsed[i] = 0;
                break;
            }
        }
        Level::HealthUIs(gspCellUI).Free(win->id);
    }

    // Stop the grid effects before removing the active blocks.
    cursor = gspCellGame->GridSquares().Begin();
    while (cLevelGrid* grid = (cLevelGrid*)gspCellGame->GridSquares().Next(&cursor)) {
        cPartEffect_00e65ad0*& effect = (cPartEffect_00e65ad0*&)grid->tilingEffect.mpObject;
        if (effect) {
            effect->Stop(1);
            ClearReference(effect);
        }
    }
    gspCellGame->GridSquares().cObjectPool::Reset();
    gspCellGame->mAttachments.cObjectPool::Reset();
    ActiveBlocks(gspCellGame).clear();
    gspCellGame->mContacts.cObjectPool::Reset();

    // Stop the remaining effects before resetting the three worlds.
    for (int i = 0; i < gspCellGfx->mObjects.size(); i++) {
        Level::cGfxObjVec::Obj* object = gspCellGfx->mObjects.mpBegin + i;
        object->mpEffect->Stop(1);
        if (object->mpEffect) {
            ::cIVisualEffect* fx = object->mpEffect;
            object->mpEffect = 0;
            fx->Release();
        }
    }
    gspCellGfx->mObjects.erase(gspCellGfx->mObjects.mpBegin, gspCellGfx->mObjects.mpEnd);
    gspCellGfx->field_16258 = 0;
    gspCellGfx->mpBackEffects->Reset();
    gspCellGfx->mpBeachEffects->Reset();
    gspCellGfx->mpMainEffects->Reset();

    // The editor uses fixed world handles. A normal level uses the configured worlds.
    ::cHandleRef infoRef;
    const cCellGlobals* info = (const cCellGlobals*)GlobalsGet(&infoRef);
    gspCellGame->mbEditor = bEditor;
    CellGame* game = gspCellGame;
    game->mEditorParam = editorParam;
    if (bEditor) {
        ((Level::LevelState*)gspCellGame)->mCurrentWorld = (cResourceHandle*)FUN_00e4cce0(5);
        ((Level::LevelState*)gspCellGame)->mBackgroundWorld = (cResourceHandle*)FUN_00e4cce0(6);
    } else {
        ((Level::LevelState*)gspCellGame)->mCurrentWorld = info->world_1;
        ((Level::LevelState*)gspCellGame)->mBackgroundWorld = info->worldBackground_1;
    }

    // Reset camera tracking and zoom.
    gspCellUI->mRetailTransitionBlend = 1.0f;
    Level::SetCameraOffset(gspCellUI->mCameraTargetOffset);
    gspCellUI->mCameraOffset = gspCellUI->mCameraTargetOffset;
    gspCellUI->mCameraOffsetSpeed = 0.0f;
    gspCellUI->mousewheelZFactor = 1.0f;
    gspCellUI->mMouseZoomDelta = 0.0f;
    gspCellUI->mNewFollowTarget = 0;
    gspCellUI->mFollowSpeed = 3.5f;
    gspCellUI->mCameraLookatPosition = gCellPosition;
    gspCellUI->posFollow1 = gCellPosition;
    gspCellUI->posFollow2 = gCellPosition;
    gspCellUI->mTransitionCameraTarget = 0;

    gspCellGame->mCellSize = GetCellScaleInfo(level)->field_10 * 0.5f;
    Level::State(gspCellGame).mTargetZoomLevel = gspCellGame->mCellSize;
    gspCellGame->mpSerializableData->mLevel = level;
    gspCellGame->mpSerializableData->mField20 = level20;
    gspCellGame->mpSerializableData->mField24 = level24;
    gspCellGame->mpSerializableData->mField28 = level28;
    gspCellGfx->mScale = 1.0f / (gspCellGame->mCellSize * 2.0f);
    FUN_00e750c0(&gCellPosition, gspCellGame->mCellSize * 2.0f);
    ::FUN_00e50810(&gCellPosition.x);
    FUN_00e7d370(GetCellScaleInfo(level)->scale, (int*)&gspCellGame->mActiveBlocks, 1);

    // The lower corner and the intro image key have disjoint lifetimes. Share
    // their slot explicitly since a volatile parameter disables stack reuse.
    union { ::Vector3 lower; ::ResourceKey key; };
    ::Vector3 upper;
    lower.x = -10.0f; lower.y = -7.5f; lower.z = 0.0f;
    upper.x = 10.0f; upper.y = 7.5f; upper.z = 0.0f;
    gCellGameExtents.max = upper;
    gCellGameExtents.min = lower;
    gCellGameExtents.min.x += gCellPosition.x;
    gCellGameExtents.min.y += gCellPosition.y;
    gCellGameExtents.min.z += gCellPosition.z;
    gCellGameExtents.max.x += gCellPosition.x;
    gCellGameExtents.max.y += gCellPosition.y;
    gCellGameExtents.max.z += gCellPosition.z;

    ClearSpawnArea(gCellPosition, *info);
    gspCellGame->mState = 0;
    sRecalcAdvectMap();

    // Use the creature key to find the intro image.
    const ::cCellSerializableData* data = gspCellGame->mpSerializableData;
    key.instanceID = data->mCreatureKey[0];
    key.typeID = data->mCreatureKey[1];
    key.groupID = data->mCreatureKey[2];
    key.typeID = 0x2f7d0004;
    void* window = gspCellUI->mGlobalLayout.mpObject->FindWindowByID(0x3d99151, true);
    SetWindowImage_00807bb0((UIWindowInterface*)window, (const EA::ResourceMan::Key*)&key, -1);

    int avatarIndex = gspCellGame->mAvatarCellIndex;
    ::cCell* avatar = (::cCell*)gspCellGame->Cells().Get(avatarIndex);
    ::cHandleRef keyRef;
    ::FUN_00e78c00((CellBody*)avatar, (CellBody*)::FUN_00e4cc40(avatar->mType, &keyRef));
    if (!gspCellGame->mbEditor && bHatch)
        ::sHatchFromIce_Start(avatar);
    else
        ::sHatchFromEgg_Start(avatar);
}

} // namespace SP
