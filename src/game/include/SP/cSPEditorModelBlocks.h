// src/game/include/SP/cSPEditorModelBlocks.h -- hand-written (not generated): the retail layout of the editor block (link at +0x33c, partner at +0x3e0, flags at +0xdc8) and model (block list at +0x18) as the AddBlock and nearest-point helpers in SPBake/SPEditorManipulationUtilities.cpp use it; the generated SP::cSPEditorModel header lays these members out differently.
#ifndef GAME_SP_CSPEDITORMODELBLOCKS_H
#define GAME_SP_CSPEDITORMODELBLOCKS_H
#include "game/types.h"
extern wchar_t gEmptyString16[];                                         // 0x01667bac
struct Vector3T_s004a_b690 {                                                        // rw::math::fpu::Vector3Template<float,0>
    float x, y, z;
    Vector3T_s004a_b690() {}
    Vector3T_s004a_b690(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3T_s004a_b690(const Vector3T_s004a_b690& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cSPVector3_s004a_b690 : Vector3T_s004a_b690 {
    cSPVector3_s004a_b690() {}
    cSPVector3_s004a_b690(float ax, float ay, float az) : Vector3T_s004a_b690(ax, ay, az) {}
    cSPVector3_s004a_b690& operator=(const Vector3T_s004a_b690& v) { Vector3T_s004a_b690::operator=(v); return *this; }
};
cSPVector3_s004a_b690 operator-(const Vector3T_s004a_b690& a, const Vector3T_s004a_b690& b);              // 0x0041db10
cSPVector3_s004a_b690 operator*(const Vector3T_s004a_b690& a, const float& s);                 // 0x0041dca0
cSPVector3_s004a_b690 operator/(const Vector3T_s004a_b690& a, const float& s);                 // 0x00453880
cSPVector3_s004a_b690& operator+=(cSPVector3_s004a_b690& a, const cSPVector3_s004a_b690& b);             // 0x0041ddb0
float VectorLength(const Vector3T_s004a_b690& v);                                   // 0x0040ae50
Vector3T_s004a_b690 ProjectOffAxis(const Vector3T_s004a_b690& v, const Vector3T_s004a_b690& n);          // 0x004909d0
cSPVector3_s004a_b690 ProjectOffAxis(const cSPVector3_s004a_b690& v, const cSPVector3_s004a_b690& n);
extern const cSPVector3_s004a_b690 kZeroVec;                                        // 0x015d6a28
struct cSPBoundingBox_s004a_b690 {
    cSPVector3_s004a_b690 mMin;
    cSPVector3_s004a_b690 mMax;
    cSPVector3_s004a_b690 GetCorner(uint32_t mask) const;                           // 0x0043f290
};
struct cSPColorRGB_s004a_b690 : Vector3T_s004a_b690 {                                          // user-provided empty ctor
    cSPColorRGB_s004a_b690() {}
};
namespace eastl {
struct sp_vector_allocator_s004a_b690 {
    sp_vector_allocator_s004a_b690() {}
    sp_vector_allocator_s004a_b690(const sp_vector_allocator_s004a_b690&);                     // 0x00429360
};
}
namespace eastl {
template <typename T, typename A = sp_vector_allocator_s004a_b690>
struct basic_string_s004a_b690 {
    T* mpBegin;                                                          // +0x00
    T* mpEnd;                                                            // +0x04
    T* mpCapacity;                                                       // +0x08
    A mAllocator;                                                        // +0x0c
    basic_string_s004a_b690(const A& = A()) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
}
namespace eastl {
template <typename T, typename A = sp_vector_allocator_s004a_b690>
struct vector_s004a_b690 {
    T* mpBegin;                                                          // +0x00
    T* mpEnd;                                                            // +0x04
    T* mpCapacity;                                                       // +0x08
    A mAllocator;                                                        // +0x0c
    unsigned char mAllocatorPad[8 - sizeof(A)];
    vector_s004a_b690(const A& a = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int n) { return mpBegin[n]; }
};
}
struct BBoxVector {
    void* mpBegin;                                                       // +0x00
    void* mpEnd;                                                         // +0x04
    void* mpCapacity;                                                    // +0x08
    unsigned char mAllocatorPad[8];
    BBoxVector(const eastl::sp_vector_allocator_s004a_b690& = eastl::sp_vector_allocator_s004a_b690()) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
};
namespace EA {
namespace ResourceMan {
struct Key_s004a_b690 {
    unsigned int mInstance;                                              // +0x00
    unsigned int mType;                                                  // +0x04
    unsigned int mGroup;                                                 // +0x08
    Key_s004a_b690() { mInstance = 0; mType = 0; mGroup = 0; }
};
}
}
namespace EA {
template <typename T>
class RefCountTemplate_s004a_b690 {
 public:
    T mCount;
    RefCountTemplate_s004a_b690() : mCount(0) {}
    virtual ~RefCountTemplate_s004a_b690();
};
}
namespace EA {
template <class T> struct AutoRefCount_s004a_b690 {
    T* mpObject;
    AutoRefCount_s004a_b690() { mpObject = 0; if (mpObject != 0) mpObject->AddRef(); }
    operator T*() const { return mpObject; }
};
}
namespace SP {
class cSPEditorModel_s004a_b690;
}
namespace SP {
class cSPEditorPhysicsWorld_s004a_b690 {
 public:
    void* mpVtbl;                                                        // +0x00
    int mRefCount;                                                       // +0x04
    int AddRef() { return mRefCount++ + 1; }
};
}
namespace SP {
class cSPEditorBlock_s004a_b690 {
 public:
    char pad0[0x48];
    Vector3T_s004a_b690 mPosition;                                                  // +0x48
    char pad1[0x33c - 0x54];
    cSPEditorBlock_s004a_b690* mLink33c;                                            // +0x33c
    char pad2[0x3e0 - 0x340];
    cSPEditorBlock_s004a_b690* mPartner;                                            // +0x3e0
    char pad3[0xdc8 - 0x3e4];
    uint32_t mFlags[4];                                                  // +0xdc8

    bool IsFlagSet(unsigned int index)
    {
        bool result;
        uint32_t flag;
        if (index < 0x3c) { flag = mFlags[index / 32]; result = (flag & (1u << (index % 32))) != 0; }
        else { result = false; }
        return result;
    }
    const Vector3T_s004a_b690& GetPosition() { return mPosition; }
    cSPEditorBlock_s004a_b690* GetPartner() { return mPartner; }
    void sub_435be0(cSPEditorModel_s004a_b690* model);                              // 0x00435be0 (thiscall on the block, one stack arg)
    void sub_449ed0();                                                   // 0x00449ed0
    bool IsInChain(cSPEditorBlock_s004a_b690* other);                               // 0x0044a9a0
    cSPBoundingBox_s004a_b690 GetBBox(int type, bool a, bool b);                    // 0x0044ae00
};
}
namespace SP {
template <class T> struct BlockRef_s004a_b690 {
    T* mpObject;
    BlockRef_s004a_b690() {}
    BlockRef_s004a_b690(T* p) : mpObject(p) {}
    operator T*() const { return mpObject; }
};
}
namespace SP {
struct EditorBlockList {                                                 // the block vector object embedded at model+0x18
    void sub_4541f0(void* slot);                                         // 0x004541f0 (thiscall on the vector, one stack arg)
};
}
namespace SP {
struct cSPEditorBlockVtbl {
    virtual void vfn0();
    virtual void vfn1();                                                 // +0x04
    virtual void vfn2();                                                 // +0x08
};
}
namespace SP {
class cISPEditorNameProvider_s004a_b690 {
 public:
    cISPEditorNameProvider_s004a_b690() {}
    virtual void SetName(wchar_t const*);
    virtual wchar_t const* GetName() const;
    virtual void SetDescription(wchar_t const*);
    virtual wchar_t const* GetDescription() const;
    virtual void slot4();
    virtual void slot5();
    virtual ~cISPEditorNameProvider_s004a_b690();
};
}
namespace SP {
class cSPEditorModel_s004a_b690 : public cISPEditorNameProvider_s004a_b690, public EA::RefCountTemplate_s004a_b690<int> {
 public:
    cSPEditorModel_s004a_b690();                                                    // 0x004ab690
    void ModelTeardown();                                                // 0x004aba00
    void AddBlock(cSPEditorBlock_s004a_b690* block, bool flag);                     // 0x004abaf0
    cSPVector3_s004a_b690 GetNearestBlockPointToPoint(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock,
                                           bool usePositions, bool flatten, cSPVector3_s004a_b690 axis); // 0x004abbc0
    cSPVector3_s004a_b690 GetBestBlockPointBasedOnDistance(cSPVector3_s004a_b690 point, cSPEditorBlock_s004a_b690* ignoreBlock, cSPVector3_s004a_b690 axis,
                                                bool findNearest, bool usePositions, bool flatten, bool useChain); // 0x004abc50
    cSPEditorBlock_s004a_b690* FindNearestFlag7Block(cSPVector3_s004a_b690 point);              // 0x004ac480
    void sub_4adfc0(int v);                                             // 0x004adfc0 (thiscall on the model, one stack arg)

    EA::ResourceMan::Key_s004a_b690 mKey;                                           // +0x0c
    eastl::vector_s004a_b690<EA::AutoRefCount_s004a_b690<cSPEditorBlock_s004a_b690>, eastl::sp_vector_allocator_s004a_b690> mBlockList; // +0x18
    bool mbAllBlocksLoaded;                                              // +0x2c
    EA::AutoRefCount_s004a_b690<cSPEditorPhysicsWorld_s004a_b690> mPhysicsWorld;               // +0x30
    bool mUseDynamics;                                                   // +0x34
    float mBounds;                                                       // +0x38
    float mFeetBounds;                                                   // +0x3c
    float mMinHeight;                                                    // +0x40
    float mMaxHeight;                                                    // +0x44
    float mMinimumLeglessCreatureHeight;                                 // +0x48
    bool mShowHiddenHandles;                                             // +0x4c
    bool mShowBoneLengthHandles;                                         // +0x4d
    bool mUseBoundsForDelete;                                            // +0x4e
    bool mUsingSymmetry;                                                 // +0x4f
    bool mSkinNeedsUpdating;                                             // +0x50
    bool mChanged;                                                       // +0x51
    unsigned int mModelTranslationOptions;                               // +0x54
    int mModelType;                                                      // +0x58
    eastl::basic_string_s004a_b690<wchar_t> mName;                                  // +0x5c
    eastl::basic_string_s004a_b690<wchar_t> mDescription;                           // +0x6c
    eastl::basic_string_s004a_b690<wchar_t> mCleanName;                             // +0x7c
    unsigned int mSkinEffects[3];                                        // +0x8c
    unsigned int mSkinEffectSeeds[3];                                    // +0x98
    cSPColorRGB_s004a_b690 mSkinColors[3];                                          // +0xa4
    BBoxVector mBBoxesOverride;                                          // +0xc8
    unsigned int mPadDC;                                                 // +0xdc, not set by the constructor (0x00589ce0 allocates 0xe0 bytes)
};
}



#endif  // GAME_SP_CSPEDITORMODELBLOCKS_H
