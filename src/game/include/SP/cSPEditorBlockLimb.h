// src/game/include/SP/cSPEditorBlockLimb.h -- hand-written (not generated): the retail layout of the editor block (socket connector at +0x33c, children at +0x340, handle at +0x3ec, flags at +0xdc8) and model as the limb-socket helpers in SPBake/SPEditorManipulationUtilities.cpp use it; the generated SP::cSPEditorBlock header lays these members out differently.
#ifndef GAME_SP_CSPEDITORBLOCKLIMB_H
#define GAME_SP_CSPEDITORBLOCKLIMB_H
#include "game/types.h"
extern int g_ModelWorld;                                     // @ 0x15d60f4
struct Vector3T_s004a_0b70 {
    float x, y, z;
    Vector3T_s004a_0b70() {}
    Vector3T_s004a_0b70(const Vector3T_s004a_0b70& v) : x(v.x), y(v.y), z(v.z) {}
    float Dot2(const Vector3T_s004a_0b70& o) const { return o.x * x + o.y * y + o.z * z; }
    float Dot_s004a_0b70(const Vector3T_s004a_0b70& o) const { return x * o.x + y * o.y + z * o.z; }
};
inline float Dot_s004a_0b70(const Vector3T_s004a_0b70& u, const Vector3T_s004a_0b70& v) { return u.x * v.x + u.y * v.y + u.z * v.z; }
struct cSPVector3_s004a_0b70 : Vector3T_s004a_0b70 {
    cSPVector3_s004a_0b70() {}
    cSPVector3_s004a_0b70(const Vector3T_s004a_0b70& v) : Vector3T_s004a_0b70(v) {}
};
Vector3T_s004a_0b70 operator-(const Vector3T_s004a_0b70& a, const Vector3T_s004a_0b70& b);   // @ 0x41db10
float VectorLength(const Vector3T_s004a_0b70& v);                       // @ 0x40ae50
template<int N> struct bitset_s004a_0b70 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
struct SPAllocTmp { char c; SPAllocTmp() {} };
template<class T> struct AutoRefCount_s004a_0b70 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct vector_s004a_0b70 {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    T& operator[](uint32_t n) { return mpBegin[n]; }
    void AllocatorInit(struct SPAllocTmp* tmp);                           // @ 0x429360 (sp_vector_allocator ctor on mAllocator)
    void push_back(const T& v);                              // @ 0x454860
    ~vector_s004a_0b70();                                               // @ 0x425990
};
struct UIntVector_s004a_0b70 {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator[2];
    void AllocatorInit(struct SPAllocTmp* tmp);              // 0x429360
    void push_back(const uint32_t& v);                       // 0x454860
    ~UIntVector_s004a_0b70();                                           // 0x425990
};
struct cSPEditorBlock_s004a_0b70;
struct cSPEditorModel_s004a_0b70 {
    bool UsingSymmetry();                                       // 0x4adc40 (returns byte +0x4f)
    cSPEditorBlock_s004a_0b70* GetBlock(int i);                         // @ 0x4accb0
    int GetBlockCount();                                     // @ 0x4accf0
    float GetScale();                                        // @ 0x4adaa0
    void AddBlock(cSPEditorBlock_s004a_0b70* b, bool notify);           // @ 0x4abaf0
};
struct cSPEditorHandle {
    virtual void _v0();
    virtual void _v1();
    virtual void _v2();
    virtual void _v3();
    virtual void _v4();
    virtual void _v5();
    virtual void _v6();
    virtual void _v7();
    virtual void _v8();
    virtual void _v9();
    virtual void _v10();
    virtual void _v11();
    virtual void SetActive(bool a, bool b);                  // +0x30
};
struct cSPEditorMessageManager {
    void Post(uint32_t id, int a, cSPEditorBlock_s004a_0b70* block, int b);   // @ 0x45ae40
};
cSPEditorMessageManager* GetEditorMessageManager();         // @ 0x401050
struct IMessageServer_s004a_0b70 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void Post(uint32_t id, int a, int b);            // +0x14
};
IMessageServer_s004a_0b70* MessageServer_s004a_0b70();                             // @ 0x67dcc0
struct cSPEditorLimbStructure_s004a_0b70 {
    char data[0x58];
    cSPEditorLimbStructure_s004a_0b70();                                // @ 0x488850
    ~cSPEditorLimbStructure_s004a_0b70();                               // @ 0x488900
    void Build(cSPEditorBlock_s004a_0b70* b, int a, int c);             // @ 0x4891a0
    void Apply();                                            // @ 0x48bfa0
    void FixAll();                                           // @ 0x489ae0
    void FixB();                                             // @ 0x48a4c0
    void FixC();                                             // @ 0x488980
};
struct cSPEditorBlock_s004a_0b70 {
    virtual void _v0();
    virtual void AddRef();
    virtual void Release();
    char pad0[0x18 - 4];
    int mModelWorld;                             // +0x18
    char pad1[0x28 - 0x1c];
    cSPEditorModel_s004a_0b70* mEditorModel;                // +0x28
    char pad2[0x48 - 0x2c];
    Vector3T_s004a_0b70 mPosition;                          // +0x48
    char pad3[0x60 - 0x54];
    Vector3T_s004a_0b70 mAxes[3];                           // +0x60
    char pad4[0x33c - 0x84];
    cSPEditorBlock_s004a_0b70* mSocketConnector;            // +0x33c
    vector_s004a_0b70<AutoRefCount_s004a_0b70<cSPEditorBlock_s004a_0b70> > mChildren;           // +0x340
    char pad5[0x3e0 - 0x354];
    cSPEditorBlock_s004a_0b70* mSymmetricBlock;             // +0x3e0
    char pad6[0x3ec - 0x3e4];
    cSPEditorHandle* mHandle;                    // +0x3ec
    cSPEditorBlock_s004a_0b70* mAttachPoint;                // +0x3f0 (has a position at +0xc)
    char pad7[0xdc8 - 0x3f4];
    bitset_s004a_0b70<60> mFlags;                           // +0xdc8
    cSPEditorBlock_s004a_0b70* GetAttach() { return mAttachPoint; }

    cSPEditorBlock_s004a_0b70();                                        // @ 0x4346b0
    char pad8[0xe08 - 0xdd0];
    void FUN_451360();                                       // @ 0x451360
    void BuildBlock(uint32_t type, int world, int a, int b, float c, int d, int e, int f);   // @ 0x441440
    void SetBooleanAttribute(int attr, bool value);          // @ 0x435a10
    void Split(int n);                                       // @ 0x44f420
    bool IsPaintable();                                      // @ 0x44c030
    void OnRemoved(bool a, bool b);                          // @ 0x44ba20
    void SetUIState(bool a, bool b);                         // @ 0x44bcf0
    void FUN_438a40(cSPEditorBlock_s004a_0b70* b);                      // @ 0x438a40
    void RecursiveFlag();                                    // @ 0x44ede0
    float GetScaleF();                                       // @ 0x435c00
    int GetSomeId();                                         // @ 0x4511d0
    void Attach(cSPEditorBlock_s004a_0b70* b);                          // @ 0x438700
    void SetOrientation(Vector3T_s004a_0b70* p, int a);                 // @ 0x449420
    void SetPosition(Vector3T_s004a_0b70* p, int a);                    // @ 0x448e90
    float GetAnim();                                         // @ 0x43eed0
    void SetAnim(float f);                                   // @ 0x43eb50
    bool Near(float a, float b);                             // @ 0x43bcf0
    bool CanConnect(cSPEditorBlock_s004a_0b70* o, int n);               // @ 0x438440
    void GetAxisIndices(int* a, int* b, int* c);             // @ 0x44c0e0
};
void* __cdecl operator new(unsigned sz, const char* name, int a, int b, int c, int d);  // @ 0xf473a0
void __cdecl SetSymmetricBlocksUIState(cSPEditorBlock_s004a_0b70* b, int a, int c);   // @ 0x4a7f30
void __cdecl DeleteInvalidBlocks(cSPEditorBlock_s004a_0b70* b, int a);                // @ 0x4a6f10
bool __cdecl BlockBlocked(cSPEditorBlock_s004a_0b70* b);
bool __cdecl FUN_4a7dd0(cSPEditorBlock_s004a_0b70* b);

namespace SP { namespace EditorUtils {
void FillEmptySocketsWillNullGraspers(cSPEditorBlock_s004a_0b70* block);   // 0x004a0bf0
void MoveBlockOrientToSurfaces(cSPEditorBlock_s004a_0b70* block);   // 0x004a1070
}}

#endif  // GAME_SP_CSPEDITORBLOCKLIMB_H
