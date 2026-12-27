// Slice s00482670: SP::cSPEditorHandleRotationBall, /Od /Ob1 /arch:SSE.
#include "types.h"

template<int N> inline void ScratchSlots() { uint32_t s[N]; }

struct Vector3 { float x, y, z;                  // rw::math::fpu::Vector3Template<float,0>
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct cSPVector3 : Vector3 {                       // cSPVector3 (12 bytes)
    cSPVector3() {}
    cSPVector3(const Vector3& v) : Vector3(v) {}
    cSPVector3& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct cSPMatrix3 { Vector3 xAxis, yAxis, zAxis; }; // 36 bytes, copied with rep movsd

// base-class entry points (defined in other slices; masked relocations)
void* EditorTuning();          // @ 0x00401070

extern Vector3 g_offset;
extern void* g_ballVtbl0;
extern void* g_ballVtbl1;
extern const cSPMatrix3 kMatrix_15d53d8;   // @ 0x15d53d8
extern const cSPVector3 kZeroVec_15d5508;  // @ 0x15d5508

float VectorLength(const Vector3& v);                       // @ 0x40ae50
Vector3 operator*(const Vector3& v, const float& s);        // @ 0x41dca0
Vector3 operator/(const Vector3& v, const float& s);        // @ 0x453880



template<class T> struct AutoRefCount {             // EA::AutoRefCount<T>: one pointer
    T* mpObject;
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};

struct cIModelWorld;                                // only used as a pointer here

struct cSPEditorBlock {
    char pad00[0x18];
    AutoRefCount<cIModelWorld> mModelWorld;         // +0x18
};

#define PV(n) virtual void _v##n();
struct IModelManager {
    virtual int AddRef(); virtual int Release();
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    virtual unsigned int GetGroupFlag(uint32_t groupID, int arg);   // +0x28
};

struct cMWModel {
    void* mWorld;              // +0x00
    uint32_t mFlags;           // +0x04
    char pad08[0x38];
    int mRefCount;             // +0x40
    uint32_t mGroups[2];       // +0x44
};

struct RotationBall {
    void** vptr;               // +0x00
    void** vptr2;              // +0x04
    int    mUnk8;              // +0x08
    void*  mPropList;          // +0x0c
    cSPEditorBlock* mBlock;    // +0x10
    AutoRefCount<cMWModel> mModel;  // +0x14
    cMWModel* mOverdrawModel;  // +0x18
    char   pad1c[0x34];        // +0x1c .. +0x4f
    cSPVector3 mOffset;        // +0x50
    bool   mExists;            // +0x5c
    bool   mIsHidden;          // +0x5d
    char   pad5e[2];
    float  mDistanceFromBoundingBox;  // +0x60

    RotationBall* Construct();
    void Destroy();
    void* AsInterface(uint32_t id);
    void UpdateOffset();
    Vector3* GetTuningOffset(Vector3* out);

    // base-class entry points (defined in other slices; masked relocations)
    void BaseConstruct();                               // @ 0x0047d6a0
    void BaseDestroy();                                 // @ 0x0047d870
    void BaseInit(void*, bool, uint32_t, uint32_t);     // @ 0x0047db30
    void BallCleanup();                                 // @ 0x00483d10
};

// @ 0x00482f90
RotationBall* RotationBall::Construct()
{
    this->BaseConstruct();
    this->vptr = &g_ballVtbl0;
    this->vptr2 = &g_ballVtbl1;
    Vector3& o = this->mOffset;
    o.x = g_offset.x;
    o.y = g_offset.y;
    o.z = g_offset.z;
    this->mExists = false;
    return this;
}

// @ 0x00483040
void RotationBall::Destroy()
{
    this->vptr = &g_ballVtbl0;
    this->vptr2 = &g_ballVtbl1;
    this->BallCleanup();
    this->BaseDestroy();
}

// @ 0x00483070
void* RotationBall::AsInterface(uint32_t id)
{
    switch (id) {
    case 0xee3f516e: return this;
    case 0x050a1fe5: return this;
    case 0x050a510e: return this;
    }
    return 0;
}

// @ 0x004830c0
void RotationBall::UpdateOffset()
{
    if (this->mModel) {
        char local[12];
        void* r = ((void*(__thiscall*)(RotationBall*, void*))this->vptr[9])(this, local);
        *(Vector3*)((char*)(cMWModel*)this->mModel + 0xc) = *(Vector3*)r;
        *(uint16_t*)((char*)(cMWModel*)this->mModel + 8) |= 4;
        ++*(uint16_t*)((char*)(cMWModel*)this->mModel + 0xa);
    }
}

// @ 0x00483490
Vector3* RotationBall::GetTuningOffset(Vector3* out)
{
    char* t = (char*)EditorTuning();
    *(Vector3*)out = *(Vector3*)(t + 0x9c);
    return out;
}
