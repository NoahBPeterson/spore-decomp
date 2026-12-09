// src/game/include/SP/EditorBaseViews.h -- hand-written (not generated): the partial views of the editor (SP::cAppModeEditorBase)
// that SPEditors/SPAppModeEditorBase.cpp defines methods on (retail 0x005724a0, 0x00573050, 0x00573070), so that
// callers can name the methods.  The real class header's layout disagrees with retail by a few bytes, so these keep
// the retail member offsets (pad arrays) for what the methods read.
#ifndef GAME_SP_EDITORBASEVIEWS_H
#define GAME_SP_EDITORBASEVIEWS_H
#include "game/types.h"

struct cLimitsData;
struct cEditorModel;
struct cUndoMgr;
struct cSymmetry;
struct cPaletteUI;
struct IRelease;
namespace SP {
struct cSPEditorAnimatedCreatureManager_s0057_2580;
struct cCursor;
}

struct ResourceKeyRec { uint32_t pad0[2]; uint32_t mKey8; uint32_t mGroupC; uint32_t pad10[2]; uint32_t mModelType; };

struct cEditor {
    virtual void v00();
    char pad04[0x3c - 4];
    uint32_t mStateFlags;            // +0x3c
    char pad40[4];
    int mSymmetryMode;               // +0x44
    char pad48[0x78 - 0x48];
    cPaletteUI* mpPalette;           // +0x78
    char pad7c[0x98 - 0x7c];
    cEditorModel* mpModel;           // +0x98
    char pad9c[0x150 - 0x9c];
    cUndoMgr* mpUndo;                // +0x150
    char pad154[0x18c - 0x154];
    int mEditorConfig;               // +0x18c
    char pad190[0x1cc - 0x190];
    cLimitsData* mpLimits;           // +0x1cc
    char pad1d0[0x2a8 - 0x1d0];
    uint32_t mGroup;                 // +0x2a8
    char pad2ac[0x2f6 - 0x2ac];
    bool mbLimitsDisabled;           // +0x2f6
    char pad2f7[0x308 - 0x2f7];
    IRelease* mpRef308;              // +0x308
    IRelease* mpRef30C;              // +0x30c
    char pad310[0x360 - 0x310];
    SP::cSPEditorAnimatedCreatureManager_s0057_2580* mpCreatureMgr;   // +0x360
    uint32_t mCreatureId;            // +0x364
    char pad368[0x3c4 - 0x368];
    cSymmetry* mpSymmetry;           // +0x3c4
    char pad3c8[0x4d4 - 0x3c8];
    bool mbFading;                   // +0x4d4

    virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual int GetEditorConfig();   // +0x44

    bool IsLimitAllowed();
    bool CanUseModel(const ResourceKeyRec* rec);
    void ReleaseRefs();
    void HideCreature();
    void ShowCreature();
    void UpdateCursor();
    void SetSymmetryMode(int mode);
};

namespace SP {
class cAppModeEditorBase_s0057_18f0 { public:
    char pad0[0x28];
    float mX;                    // +0x28
    float mY;                    // +0x2c
    char pad30[0x20e - 0x30];
    bool mbPlaySounds;           // +0x20e
    char pad20f[0x214 - 0x20f];
    uint32_t mTutorialPartMode;  // +0x214
    uint32_t mTutorialPlayMode;  // +0x218
    uint32_t mTutorialPaintMode; // +0x21c
    char pad220[0x260 - 0x220];
    uint64_t mRange1;            // +0x260
    uint64_t mRange2;            // +0x268
    uint64_t mRange0;            // +0x270
    char pad278[0x31c - 0x278];
    int mEditorMode;             // +0x31c
    char pad320[0x34c - 0x320];
    uint32_t mCurrentBlockRegion;   // +0x34c
    char pad350[0x385 - 0x350];
    bool mbCursorSet;            // +0x385
    char pad386[0x480 - 0x386];
    float mSavedX;               // +0x480
    float mSavedY;               // +0x484
    char pad488[0x4d4 - 0x488];
    bool mbFading;               // +0x4d4

    void ShowTutorial();  // 0x00572260 (SP::cAppModeEditorBase::ShowTutorial)
    void InitBrain(uint32_t region);  // 0x005722f0 (SP::cAppModeEditorBase::InitBrain)
    void OnCursor(cCursor* c);
    void PostDone(void* data);
    void SetRanges(const uint64_t& r0, const uint64_t& r1, const uint64_t& r2);
    void StopFade();
};
}

#endif  // GAME_SP_EDITORBASEVIEWS_H
