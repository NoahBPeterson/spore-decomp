// src/game/include/SP/cSPEditorBlockSnap.h -- hand-written (not generated): the retail layout of the editor block (children at +0x340, parent at +0x3e0, model at +0x3f0, flags at +0xdc8) as the snap-point helper in SPBake/SPEditorManipulationUtilities.cpp uses it; the generated SP::cSPEditorBlock header lays these members out differently.
#ifndef GAME_SP_CSPEDITORBLOCKSNAP_H
#define GAME_SP_CSPEDITORBLOCKSNAP_H
#include "game/types.h"
struct Vec3_s004a_3dc0 {
    float x, y, z;
    Vec3_s004a_3dc0() {}
    Vec3_s004a_3dc0(const Vec3_s004a_3dc0& o) : x(o.x), y(o.y), z(o.z) {}
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Plane_s004a_3dc0 { float a, b, c, d; Plane_s004a_3dc0() {} Plane_s004a_3dc0(float x, float y, float z, float w); };
struct Bits64 {
    uint32_t w[2];
    uint32_t& Word(uint32_t pos) { return w[pos >> 5]; }
    __forceinline void setc(uint32_t pos, bool v)
    {
        if (pos < 0x40) {
            if (v) Word(pos) |= (1u << (pos % 32));
            else   Word(pos) &= ~(1u << (pos % 32));
        }
    }
    Bits64() { w[0] = 0; w[1] = 0; if (0) w[1] &= 0; }
    __forceinline void set(uint32_t pos, bool v)
    {
        if (pos < 0x40) {
            if (v) { uint32_t* p = &w[pos >> 5]; *p = (1u << (pos % 32)) | *p; }
            else   { uint32_t* p = &w[pos >> 5]; *p = ~(1u << (pos % 32)) & *p; }
        }
    }
};
struct Bits60 {
    uint32_t w[2];
    __forceinline bool test(uint32_t pos) const
    {
        if (pos < 0x3c) { uint32_t word = w[pos >> 5]; return (word & (1u << (pos % 32))) != 0; }
        return false;
    }
};
Vec3_s004a_3dc0* __cdecl Vector3_Normalize(Vec3_s004a_3dc0* out, const Vec3_s004a_3dc0* in);          // @ 0x436ce0
float __cdecl Dot3(const Vec3_s004a_3dc0* a, const Vec3_s004a_3dc0* b);                    // @ 0x455cc0
bool  __cdecl IntersectRayPlane(const Vec3_s004a_3dc0* o, const Vec3_s004a_3dc0* d, const Plane_s004a_3dc0* p, float* t); // @ 0x44e640
Vec3_s004a_3dc0* __cdecl Vector3_Scale(Vec3_s004a_3dc0* out, const float* s, const Vec3_s004a_3dc0* v); // @ 0x41de40
Vec3_s004a_3dc0* __cdecl FUN_0041dc10(Vec3_s004a_3dc0* out, const Vec3_s004a_3dc0* a, const Vec3_s004a_3dc0* b); // @ 0x41dc10 (a + b)
Vec3_s004a_3dc0* __cdecl FUN_0041db10(Vec3_s004a_3dc0* out, const Vec3_s004a_3dc0* a, const Vec3_s004a_3dc0* b); // @ 0x41db10 (a - b)
float __cdecl VectorLength(const Vec3_s004a_3dc0* v);                           // @ 0x40ae50
bool __fastcall FUN_0044c030(void* block);                           // @ 0x44c030
struct cMWModel_s004a_3dc0 {
    char pad0[0xc];
    Vec3_s004a_3dc0 mPos;                      // +0xc
    char pad18[0x40 - 0x18];
    int mRefCount;                  // +0x40
    void AddRef() { mRefCount = mRefCount + 1; }
    Vec3_s004a_3dc0* GetPos() { return &mPos; }
};
void __fastcall CountedRelease(void* p);                             // @ 0x40f360
struct SnapModelPtr {
    cMWModel_s004a_3dc0* p;
    SnapModelPtr(cMWModel_s004a_3dc0* q) : p(q) { if (p) p->AddRef(); }
    ~SnapModelPtr() { if (p) CountedRelease(p); }
    cMWModel_s004a_3dc0* get() const { return p; }
};
struct cSPEditorBlock_s004a_3dc0;
struct BlockVec_s004a_3dc0 { cSPEditorBlock_s004a_3dc0** mpBegin; cSPEditorBlock_s004a_3dc0** mpEnd; cSPEditorBlock_s004a_3dc0*& operator[](int i) { cSPEditorBlock_s004a_3dc0** p = mpBegin + i; return *p; } };
struct cSPEditorModel_s004a_3dc0 {
    cSPEditorBlock_s004a_3dc0* GetBlock(int i);             // @ 0x4accb0
    int GetBlockCount();                         // @ 0x4accf0
    float GetScale();                            // @ 0x4adaa0
    bool  UsingSymmetry();                          // @ 0x4adc40
};
struct cSPEditorBlock_s004a_3dc0 {
    virtual void _v0();
    char pad04[0x28 - 4];
    cSPEditorModel_s004a_3dc0* mEditorModel;                // +0x28
    char pad2c[0x48 - 0x2c];
    Vec3_s004a_3dc0 mPos48;                                 // +0x48
    char pad54[0x33c - 0x54];
    cSPEditorBlock_s004a_3dc0* mField33c;                   // +0x33c
    BlockVec_s004a_3dc0 mChildren;                          // +0x340
    char pad348[0x3e0 - 0x348];
    cSPEditorBlock_s004a_3dc0* mParent;                     // +0x3e0
    char pad3e4[0x3f0 - 0x3e4];
    cMWModel_s004a_3dc0* mModel;                            // +0x3f0
    cMWModel_s004a_3dc0* GetModel() { return mModel; }
    char pad3f4[0xdc8 - 0x3f4];
    Bits60 mFlags;                               // +0xdc8
    cSPEditorBlock_s004a_3dc0* GetField33c() { return mField33c; }
    void SetNodeStateChecked(int state, bool b); // @ 0x437a60
    void ClearNodeState();                       // @ 0x437890
};
struct cSPEditorPickInfo {
    Bits64 m0;
    Bits64 m8;
    int m10;
    bool m14;
    bool m15;
    cSPEditorPickInfo();                         // @ 0x4a4c70
};
struct BitsBase;
struct PickModel { char pad[0x44]; uint32_t mBits[2]; };
struct PickBlock {
    char pad[0x10];
    PickModel* mModel;
    PickModel* GetModel() { return mModel; }
    char pad14[4];
    struct SnapModelWorld* mWorld;   // +0x18
    struct SnapModelWorld* GetWorld() { return mWorld; }
    struct SnapModelWorld* GetWorldL() { struct SnapModelWorld* w = mWorld; return w; }
    void SetNodeStateChecked(int state, bool checked);   // @ 0x437a60
    void ClearNodeState();                                // @ 0x437890
};
struct PickVec { PickBlock** mpBegin; PickBlock** mpEnd; PickBlock*& operator[](int i) { PickBlock** p = mpBegin + i; return *p; } };
struct SnapModelManager { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual uint32_t GetTypeBit(uint32_t key, int zero); };   // slot 0x28
struct SnapModelWorld { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual struct PickHit* Raycast(const Vec3_s004a_3dc0* o, const Vec3_s004a_3dc0* e, int zero, int a, int b, cSPEditorPickInfo* filter, char* extra, int c); }; // slot 0x24
struct PickHit { char pad[0x5d]; unsigned char mKind; char pad2[6]; void* mPtr64; void* GetPtr64() { return mPtr64; } };   // +0x5d kind, +0x64 ptr
struct BitsBase { uint32_t w[2];
    uint32_t& Word(uint32_t pos) { return w[pos >> 5]; }
    __forceinline void setc(uint32_t pos, bool v) {
        if (pos < 0x40) { if (v) Word(pos) |= (1u << (pos % 32)); else Word(pos) &= ~(1u << (pos % 32)); } }
    __forceinline void set(uint32_t pos, bool v) {
    if (pos < 0x40) { if (v) { uint32_t* p = &w[pos >> 5]; *p = (1u << (pos % 32)) | *p; }
                      else   { uint32_t* p = &w[pos >> 5]; *p = ~(1u << (pos % 32)) & *p; } } } };
SnapModelManager* __cdecl ModelManager();                                   // @ 0x67dd80
void* __cdecl InterfaceCast(void* p);                                    // @ 0x4aa2a0
bool __fastcall GetResourceTypeFromModelType_(PickVec* v);               // @ 0x526430

namespace SP { namespace EditorUtils {
cSPEditorBlock_s004a_3dc0* GetSnapPoint(cSPEditorBlock_s004a_3dc0* block, BlockVec_s004a_3dc0* exclude, Vec3_s004a_3dc0 origin, Vec3_s004a_3dc0 dir, Vec3_s004a_3dc0* outPos);   // 0x004a3dc0
} }

#endif  // GAME_SP_CSPEDITORBLOCKSNAP_H
