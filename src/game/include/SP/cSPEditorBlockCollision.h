// src/game/include/SP/cSPEditorBlockCollision.h -- hand-written (not generated): the retail layout of the editor block (children at +0x340, symmetric block at +0x3e0, flags at +0xdc8) and model as the collision-group helper in SPBake/SPEditorManipulationUtilities.cpp uses it; the generated SP::cSPEditorBlock header lays these members out differently.
#ifndef GAME_SP_CSPEDITORBLOCKCOLLISION_H
#define GAME_SP_CSPEDITORBLOCKCOLLISION_H
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "SP/EditorStandInBase.h"
struct RefCountTemplate_s004a_6690 {
    virtual ~RefCountTemplate_s004a_6690();
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release();                                                  // 0x00453540
};
struct cSPEditorBlock_s004a_6690;
class cSPEditorSkinManager;
typedef EA::AutoRefCount<cSPEditorBlock_s004a_6690> BlockRef_s004a_6690;
struct BlockVector_s004a_6690 {
    BlockRef_s004a_6690* mpBegin;
    BlockRef_s004a_6690* mpEnd;
    BlockRef_s004a_6690* mpCapacity;
    uint32_t  mAllocator[2];
    BlockVector_s004a_6690(const EditorAllocTag& a = EditorAllocTag());                    // 0x00540470
    ~BlockVector_s004a_6690();                                                 // 0x00453eb0
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef_s004a_6690& operator[](int i) { return mpBegin[i]; }
};
struct FixedBlockVector_s004a_6690 : BlockVector_s004a_6690 {
    uint32_t mOverflow;
    void*    mBuffer[8];
    FixedBlockVector_s004a_6690() { FixedInit(); }
    void FixedInit();                                               // 0x00453770
};
struct FixedBlockVectorInl {
    BlockRef_s004a_6690* mpBegin;
    BlockRef_s004a_6690* mpEnd;
    BlockRef_s004a_6690* mpCapacity;
    uint32_t  mAllocator[2];
    uint32_t  mOverflow;
    void*     mBuffer[8];
    void Construct(const EditorAllocTag& a);                              // 0x00540470
    void FixedInit();                                               // 0x00453770
    void DestructRange(BlockRef_s004a_6690* first, BlockRef_s004a_6690* last);            // 0x00454e90
    void Free();                                                    // 0x00425990
    int size() const { return (int)(mpEnd - mpBegin); }
    BlockRef_s004a_6690& operator[](int i) { return mpBegin[i]; }
    FixedBlockVectorInl() { Construct(EditorAllocTag()); FixedInit(); }
    ~FixedBlockVectorInl() { DestructRange(mpBegin, mpEnd); Free(); }
};
struct cSPEditorPhysicsWorld_s004a_6690 {
    void SetFloorFilter(int group);                                 // 0x004b9440
    void UpdateCollisionFilters();                                  // 0x004b9420
};
struct cSPEditorBlock_s004a_6690 {
    virtual void _v0();
    uint32_t pad04[(0x28 - 0x04) / 4];
    struct cSPEditorModel_s004a_6690* mpModel;                                 // +0x028
    uint32_t pad2c[(0x340 - 0x2c) / 4];
    BlockVector_s004a_6690 mChildren;                                          // +0x340
    uint32_t pad354[(0x3e0 - 0x354) / 4];
    BlockRef_s004a_6690 mSymmetricBlock;                                       // +0x3e0
    uint32_t pad3e4[(0xdc8 - 0x3e4) / 4];
    bitset<60> mFlags;                                              // +0xdc8

    cSPEditorModel_s004a_6690* GetEditorModel() { return mpModel; }
    cSPEditorBlock_s004a_6690* GetSymmetricBlock() { return mSymmetricBlock; }
    bool FUN_43fc20(int a, int b);                                  // 0x43fc20
    bool FUN_43fc20(void* p);                                       // 0x43fc20
    void SetValid(bool v);                                          // 0x43f6b0
    void SetValid(bool v, cSPEditorSkinManager* skin);              // 0x43f6b0
    void SetCollisionGroup(int group);                              // 0x00451e50
    bool IsFlagSet(unsigned i) { return mFlags.test(i); }
    bool HasRelevantPoints2(cSPEditorBlock_s004a_6690* other);                 // 0x00438420
    int GetSkinIdentifierForPicking();                              // 0x0043a870
};
struct cSPEditorModel_s004a_6690 : cSPEditorModelBase, RefCountTemplate_s004a_6690 {      // RefCountTemplate at +4
    cSPEditorBlock_s004a_6690* GetBlock(int i);                                // 0x4accb0
    int GetBlockCount();                                            // 0x4accf0
    bool UsingSymmetry();                                              // 0x4adc40
    void FUN_4adc20(int v);                                         // 0x4adc20
    cSPEditorPhysicsWorld_s004a_6690* GetPhysicsWorld();                       // 0x004ad450
};
bool GetSymmetricPile(cSPEditorBlock_s004a_6690* block, BlockVector_s004a_6690* list, bool b);   // 0x0049dd20

void AssignCollisionGroups(cSPEditorBlock_s004a_6690* block, BlockVector_s004a_6690* list, int grpAll, int grpSel, bool floorAll);   // 0x004a6690

#endif  // GAME_SP_CSPEDITORBLOCKCOLLISION_H
