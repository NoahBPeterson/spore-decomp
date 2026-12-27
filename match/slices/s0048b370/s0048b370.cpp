// Slice s0048b370: SP::cSPEditorLimbStructure foot/hand + length helpers.
// Module flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include "types.h"

template<int N> inline void ScratchSlots() { uint32_t s[N]; }

struct Vector3T {
    float x, y, z;
    Vector3T() {}
    Vector3T(const Vector3T& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Matrix33T { Vector3T xAxis, yAxis, zAxis; };
struct cSPVector3 : Vector3T {
    cSPVector3() {}
    cSPVector3(const Vector3T& v) : Vector3T(v) {}
    cSPVector3& operator=(const Vector3T& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

template<class T> struct vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const;                          // @ 0x526430
};

template<int N> struct bitset {
    uint32_t mWord[(N + 31) / 32];
    __forceinline bool test(uint32_t n) const {
        if (n < N) {
            const uint32_t word = mWord[n >> 5];
            return (word & (1u << (n % 32))) != 0;
        }
        return false;
    }
};

namespace SP {

class cSPEditorBlock;
class cSPEditorLimbJoint;

class cSPEditorBlock { public:
    virtual void _v0();
    virtual int Release();
    char pad0[0x28 - 4];
    void* mEditorModel;                         // +0x28
    char pad1[0x48 - 0x2c];
    cSPVector3 mPosition;                       // +0x48
    char pad2[0x60 - 0x54];
    Matrix33T mOrientation;                     // +0x60
    char pad3[0x218 - 0x84];
    float mMinScale;                            // +0x218
    float mMaxScale;                            // +0x21c
    char pad4[0x33c - 0x220];
    cSPEditorBlock* mLink33c;                   // +0x33c
    char pad5[0x3ec - 0x340];
    void* mField3ec;                            // +0x3ec
    void* mField3f0;                            // +0x3f0
    char pad6[0xc0c - 0x3f4];
    vector<void*> mVec0c0c;                     // +0xc0c
    char pad7[0xdc8 - 0xc20];
    bitset<60> mFlags;                          // +0xdc8
    const cSPVector3& GetPosition() const { return mPosition; }
    void F_451360();                            // @ 0x451360
    void F_451330(cSPVector3 v);                // @ 0x451330
    void F_448e90(cSPVector3* v, int i);        // @ 0x448e90
    void F_43eb50(float f);                     // @ 0x43eb50
    float F_43eed0();                           // @ 0x43eed0 (scale getter)
    float GetMinScale() const { return mMinScale; }
    float GetMaxScale() const { return mMaxScale; }
    void* GetField3ec() const { return mField3ec; }
    bool IsLimbPart();                          // @ 0x435c80
};

class cSPEditorLimbJoint { public:
    cSPEditorBlock* mJointBlock;                // +0x00
    cSPEditorLimbJoint* mUpperJoint;            // +0x04
    vector<cSPEditorLimbJoint*> mLowerJoints;   // +0x08
    cSPVector3 mTargetPosition;                 // +0x1c
    cSPVector3 mOriginalPosition;               // +0x28
    cSPVector3 mPositionAtCreation;             // +0x34
    float mField40;                             // +0x40

    void F_4860b0(float a, float b);            // @ 0x4860b0
    cSPVector3* F_485b90(cSPVector3* out);      // @ 0x485b90 (returns out)
    float F_485eb0();                           // @ 0x485eb0
    bool UpdateLength(bool b);                  // @ 0x486910
};

class cSPEditorLimbStructure { public:
    vector<cSPEditorBlock*> mPileList;          // +0x00
    cSPEditorBlock* mBaseBlock;                 // +0x14
    cSPEditorLimbJoint* mBaseJoint;             // +0x18
    cSPEditorBlock* mLastBone;                  // +0x1c
    cSPEditorBlock* mEndBlock;                  // +0x20
    float mLimbOriginalScale;                   // +0x24
    float mSymmetrySign;                        // +0x28
    vector<cSPEditorLimbJoint*> mFeet;          // +0x2c
    vector<cSPEditorLimbJoint*> mHands;         // +0x40

    cSPEditorLimbJoint* FindJoint(cSPEditorBlock* block);   // @ 0x48b2c0
    void F_48b370(cSPEditorBlock* block, float f);          // @ 0x48b370
    void SetFeetTargets(bool b);                            // 0x0048bca0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0048bca0/s0048bca0.cpp
float cSPEditorLimbStructure::GetMaxDistanceFromBase()
{
    float base = mBaseJoint->mPositionAtCreation[2];
    float best = 0.0f;
    for (int i = 0, n = mHands.size(); i < n; i++) {
        float d = base - mHands[i]->mPositionAtCreation[2];
        if (best < d) best = d;
    }
    for (int i = 0, n = mFeet.size(); i < n; i++) {
        float d = base - mFeet[i]->mPositionAtCreation[2];
        if (best < d) best = d;
    }
    return best;
}

// @ 0x48bdd0
void cSPEditorLimbStructure::UpdateFeetTargets()
{
    for (int i = 0, n = mFeet.size(); i < n; i++) {
        cSPEditorLimbJoint* j = mFeet[i];
        cSPVector3 v;
        j->F_485b90(&v);
        SetJointTarget(j, v);
    }
    SetFeetTargets(false);
    SetHandsTargets(false);
}

}  // namespace SP
