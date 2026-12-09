// src/game/include/SP/cSPEditorBlockSocket.h -- hand-written (not generated): the retail layout of the editor block (socket connector at +0x33c, children at +0x340, flags at +0xdc8) and model as the socket/attachment helpers in SPBake/SPEditorManipulationUtilities.cpp use it; the generated SP::cSPEditorBlock header lays these members out differently.
#ifndef GAME_SP_CSPEDITORBLOCKSOCKET_H
#define GAME_SP_CSPEDITORBLOCKSOCKET_H
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
extern int GetRecorderState();
extern void KillSetiEffects(int a, int b);
extern void GetBoolProperty(void* props, unsigned int id, bool* out);   // 0x407190 cdecl
struct ResKeySource {
    char pad0[0xc];
    EA::ResourceMan::Key GetKey(int mode, int arg);
};
struct cSPEditorBlock_s004a_7c30;
struct cSPEditorModel_s004a_7c30;
struct SocketUintVector {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    void**     mpCapacity;
    void push_back(const uint32_t& value);
};
struct cSPEditorModel_s004a_7c30 {
    char pad0[0x18];
    bool UsingSymmetry();             // +0x0
    int  GetBlockCount();            // 0x4accf0
    cSPEditorBlock_s004a_7c30* GetBlock(int i); // 0x4accb0
};
struct BlockRef_s004a_7c30 {
    cSPEditorBlock_s004a_7c30* mpObject;
    cSPEditorBlock_s004a_7c30* get() { return mpObject; }
    cSPEditorBlock_s004a_7c30* operator->() { return mpObject; }
};
struct SocketAllocTag { SocketAllocTag() {} };                       // empty tag (temporary)
struct SocketVectorAlloc { uint32_t mName; void Init(const SocketAllocTag&); };   // 0x429360 (ret 4)
struct BlockVec_s004a_7c30 {
    BlockRef_s004a_7c30* mpBegin;
    BlockRef_s004a_7c30* mpEnd;
    BlockRef_s004a_7c30* mpCapacity;
    SocketVectorAlloc mAlloc;
    uint32_t mPad;
    BlockVec_s004a_7c30(const SocketAllocTag&);          // 0x540470
    BlockVec_s004a_7c30(const SocketAllocTag& a, int) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; mAlloc.Init(a); }
    ~BlockVec_s004a_7c30();                     // 0x453eb0
    BlockRef_s004a_7c30& operator[](int i) { return mpBegin[i]; }
    int size() { return mpEnd - mpBegin; }
    void* erase(BlockRef_s004a_7c30* first, BlockRef_s004a_7c30* last);   // 0x454280
};
struct cSPEditorBlock_s004a_7c30 {
    char pad0[0xc];
    void* mPropList;                 // +0xc
    char pad0b[0x28 - 0x10];
    cSPEditorModel_s004a_7c30* mEditorModel;    // +0x28
    char pad1[0x33c - 0x2c];
    cSPEditorBlock_s004a_7c30* mSocketConnector; // +0x33c
    cSPEditorBlock_s004a_7c30* GetParent2() { cSPEditorBlock_s004a_7c30* r = mSocketConnector; return r; }
    BlockVec_s004a_7c30 mChildren;              // +0x340
    char pad2[0x3e0 - 0x354];
    cSPEditorBlock_s004a_7c30* mLinked;         // +0x3e0
    char pad3[0xdc8 - 0x3e4];
    uint32_t mFlags[4];              // +0xdc8

    bool HasAnyBlockFlag();          // 0x435d40
    int  CalculateSymmetrySign();    // 0x44f240
    int  F44c050();
    bool F44c030();
    void F44ba20(int, int);
    void F44bcf0(int, int);
    cSPEditorBlock_s004a_7c30* GetLinked() { return mLinked; }
    cSPEditorModel_s004a_7c30* GetModel() { return mEditorModel; }
    void* GetPropList() { void* r = mPropList; return r; }
    bool IsFlagSet(unsigned int index)
    {
        bool result;
        uint32_t flag;
        if (index < 0x3c) { flag = mFlags[index / 32]; result = (flag & (1u << (index % 32))) != 0; }
        else { result = false; }
        return result;
    }
    cSPEditorBlock_s004a_7c30* GetParent() { return mSocketConnector; }
};
extern bool FUN_004986d0(cSPEditorBlock_s004a_7c30* b);
struct RefObj_s004a_7c30 {
    char pad0[0x3e0];
    void SetRef(int v);              // 0x438cc0
};
struct Vec3_s004a_7c30 { float x, y, z; };
struct SocketMatrix3 { float m[9]; };
struct SocketTransform {
    uint16_t mFlags;     // +0x0
    uint16_t mCount;     // +0x2
    Vec3_s004a_7c30     mPos;       // +0x4
    uint32_t mUnk10;     // +0x10
    SocketMatrix3     mMat;       // +0x14
    char pad[0x38 - 0x38];
    SocketTransform();                                                          // 0x00434040
};
struct SocketEffectsManager {
    void* vtable;
};
extern SocketEffectsManager* GetEffectsManager();                              // 0x0067ddd0
static void* VSlot(void* obj, int off) { return *(void**)(*(char**)obj + off); }
extern void FUN_0049dd20(cSPEditorBlock_s004a_7c30* b, BlockVec_s004a_7c30* out, int one);   // cdecl

bool EntHasFlag(cSPEditorBlock_s004a_7c30* e);   // 0x004a7dd0
bool BlockBlocked(cSPEditorBlock_s004a_7c30* b);   // 0x004a7e60

#endif  // GAME_SP_CSPEDITORBLOCKSOCKET_H
