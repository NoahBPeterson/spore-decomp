// src/game/include/SP/cSPEditorBlockSpine.h -- hand-written (not generated): the retail layout of the editor block and model
// as the spine/limb helpers in SPBake/SPEditorManipulationUtilities.cpp use it (parent link at +0x33c, symmetric blocks
// at +0x340, flags at +0xdc8), plus the SP::EditorUtils functions that take it.  The generated SP::cSPEditorBlock header
// lays these members out differently, so this stand-in stays a separate class until that header is corrected.
#ifndef GAME_SP_CSPEDITORBLOCKSPINE_H
#define GAME_SP_CSPEDITORBLOCKSPINE_H
#include "game/types.h"
#include "SP/ScratchSlots.h"
#include <intrin.h>
struct Vector3T_s004a_5970 {                               // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s004a_5970() {}
    Vector3T_s004a_5970(const Vector3T_s004a_5970& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3_s004a_5970 : Vector3T_s004a_5970 {
    cSPVector3_s004a_5970() {}
    cSPVector3_s004a_5970(const Vector3T_s004a_5970& v) : Vector3T_s004a_5970(v) {}
    cSPVector3_s004a_5970& operator=(const Vector3T_s004a_5970& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
Vector3T_s004a_5970 operator-(const Vector3T_s004a_5970& v);                       // @ 0x422020
Vector3T_s004a_5970 operator+(const Vector3T_s004a_5970& a, const Vector3T_s004a_5970& b);    // @ 0x41dc10
template<class T> struct AutoRefCount_s004a_5970 {
    T* mpObject;
    ~AutoRefCount_s004a_5970() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T& operator*() const { return *mpObject; }
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template<class T> struct CtorSlots { static void Reserve() {} static void ReserveClear() {} };
template<class T> struct AutoRefCount_s004a_5970;
template<class T> struct CtorSlots<AutoRefCount_s004a_5970<T> > { static void Reserve() { ScratchSlots<1>(); } static void ReserveClear() { ScratchSlots<3>(); } };
template<class T> struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    VectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) { CtorSlots<T>::Reserve(); }
    ~VectorBase();                                           // @ 0x425990 (shared)
};
template<class T> struct vector_s004a_5970 : VectorBase<T> {
    vector_s004a_5970() {}
    ~vector_s004a_5970() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* erase(T* first, T* last);                             // @ 0x4769b0 / 0x454280
    void clear() { erase(mpBegin, mpEnd); ScratchSlots<4>(); CtorSlots<T>::ReserveClear(); }
    bool empty() const;                                      // @ 0x526430
    void DoDestroyValues(T* first, T* last) { for (; first < last; ++first) first->~T(); }
};
template<int N> struct bitset_s004a_5970 {
    uint32_t mWord[(N + 31) / 32];
    bool test(uint32_t i) const {
        if (i < N) {
            uint32_t word = mWord[i >> 5];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
namespace SP {
#define PV(n) virtual void _v##n();
}
namespace SP {
struct cSkinMesh {
    virtual int AddRef();
    PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11)
    virtual void Rebuild(int mode, int flags);               // 0x30
};
}
namespace SP {
struct cSkinOwner {
    virtual int AddRef();
};
}
namespace SP {
template<class T> struct ArgRef {           // AutoRefCount passed by value (callee releases)
    T* mpObject;
    ArgRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
};
}
namespace SP {
struct cSPEditorModel_s004a_5970;
}
namespace SP {
struct cSPEditorBlock_s004a_5970 {
    virtual void _v0();
    virtual int Release();
    char pad0[0x48 - 4];
    cSPVector3_s004a_5970 mPosition;                       // +0x48
    char pad1[0x60 - 0x54];
    struct { Vector3T_s004a_5970 mRow[3]; const Vector3T_s004a_5970& GetRow(int i) const { return mRow[i]; } } mOrientation;  // +0x60 (cSPMatrix3)
    char pad2[0x1d8 - 0x84];
    float mScale;                               // +0x1d8
    char pad3[0x33c - 0x1dc];
    AutoRefCount_s004a_5970<cSPEditorBlock_s004a_5970> mParentBlock;  // +0x33c
    vector_s004a_5970<AutoRefCount_s004a_5970<cSPEditorBlock_s004a_5970> > mSymmetricBlocks;   // +0x340
    char pad4[0x3e0 - 0x354];
    int mUIState;                               // +0x3e0
    char pad5[0x3ec - 0x3e4];
    AutoRefCount_s004a_5970<cSkinMesh> mSkin;              // +0x3ec
    char pad6[0xdc8 - 0x3f0];
    bitset_s004a_5970<60> mFlags;                          // +0xdc8

    float GetScale() const { return mScale; }
    int GetUIState() const { return mUIState; }
    cSPEditorBlock_s004a_5970* GetParent() const { return mParentBlock; }
    int GetSymmetryCount();                                  // @ 0x44f220
};
}
namespace SP {
struct cSPEditorModel_s004a_5970 {
    cSPEditorBlock_s004a_5970* GetBlock(int i);                         // @ 0x4accb0
    int GetBlockCount();                                     // @ 0x4accf0
};
}
namespace SP {
Vector3T_s004a_5970 operator*(const Vector3T_s004a_5970& v, const float& s);                    // @ 0x41dca0
}
namespace SP {
// Keep the pointer conversion ahead of the virtual-call temporary in the /Od build.
inline cSkinMesh* SkinPointer(cSkinMesh* skin) { _ReadWriteBarrier(); return skin; }
bool SkinUsesModel(cSkinMesh* skin, ArgRef<cSkinOwner> owner);            // @ 0x498850
}
namespace SP {
namespace EditorUtils {
cSPEditorBlock_s004a_5970* GetLimbRoot(cSPEditorBlock_s004a_5970* block);
}
}
namespace SP {
namespace EditorUtils {
bool IsLimbConnected(cSPEditorBlock_s004a_5970* block);
}
}
namespace SP {
namespace EditorUtils {
void RebuildSkins(cSPEditorBlock_s004a_5970* block, cSkinOwner* owner);
}
}
namespace SP {
namespace EditorUtils {
void RefreshSkins(cSPEditorBlock_s004a_5970* block, cSPEditorBlock_s004a_5970* except);
}
}
namespace SP {
namespace EditorUtils {
float GetSkinRadiusFromVertebra(float scale);
}
}
namespace SP {
namespace EditorUtils {
cSPVector3_s004a_5970 GetSkinPoint(const cSPVector3_s004a_5970& pos, const cSPVector3_s004a_5970& dir, float scale);
}
}
namespace SP {
void SetBlockScale(cSPEditorBlock_s004a_5970* block, float scale, bool a, bool b);   // @ 0x49e6a0
}

namespace SP {
namespace EditorUtils {
cSPEditorBlock_s004a_5970* FindSymmetricSpine(cSPEditorBlock_s004a_5970* block);   // 0x004a5970
float GetExactSkinRadius(cSPEditorBlock_s004a_5970* block);                        // 0x004a5bd0
cSPVector3_s004a_5970 GetSkinTip(cSPEditorBlock_s004a_5970* block);                // 0x004a5d10
bool IsLimbPart(cSPEditorBlock_s004a_5970* block);                                 // 0x004a6270
}
}

#endif  // GAME_SP_CSPEDITORBLOCKSPINE_H
