// Slice s00c656c0 -- load the model of a sub-object, flag it with the model-manager id and copy the position.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
typedef unsigned int u32;
struct Vec3_ { float x, y, z; };
extern "C" Vec3_* __cdecl FUN_00eedba0(Vec3_* out, void* obj);          // 0x00eedba0
struct cModelManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual u32 GetIndex(int id, int zero);                            // +0x28
};
cModelManager* __cdecl ModelManager();                                  // 0x0067dd80

struct cModelData {
    char pad[4];
    u32  mFlags;                                                       // +0x04
    char pad8[0x44 - 8];
    u32  mBits[2];                                                     // +0x44
    Vec3_ mPos;                                                        // +0x4c
};
struct cModelBase { void __thiscall EnableFlag(char f); };             // 0x00c64b50 ret 4

struct cModelHolder {
    char pad[0x9c];
    cModelData* mpData;                                                // +0x9c
    char pad_a0[0xe0 - 0xa0];
    char mClearBit0;                                                   // +0xe0
    char mFlag;                                                        // +0xe1
    char __thiscall LoadModel(void* arg);                              // 0x00c8a550 ret 4
    char Load(void* arg);                                              // 0x00c656c0
};

// @ 0x00c656c0 ?Load@cModelHolder@@QAEDPAX@Z
char cModelHolder::Load(void* arg)
{
    char ok = LoadModel(arg);
    cModelData* d = mpData;
    if (d) {
        if (mClearBit0)
            d->mFlags &= ~1u;
        cModelManager* mm = ModelManager();
        d = mpData;
        u32 idx = mm->GetIndex(0x6669387, 0);
        if (idx < 0x40)
            d->mBits[idx >> 5] |= 1u << (idx & 0x1f);
        mpData->mFlags |= 2;
        cModelData* d2 = mpData;
        void* base = (char*)this - 0x34;
        Vec3_ tmp;
        d2->mPos = *FUN_00eedba0(&tmp, base);
        ((cModelBase*)base)->EnableFlag(mFlag);
    }
    return ok;
}
