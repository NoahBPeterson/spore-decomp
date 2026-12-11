// Functions near 0x00c89d60 whose own source file is not known yet.
#include "types.h"

typedef unsigned short u16;
typedef unsigned int   u32;

struct cSPVector3 { float x, y, z; };

struct Matrix33 { float m[9]; };

struct SpatialXform {
    u16      mFlags;        // +0x00  bit 1 = ... , bit 2 = ... , bit 4 = payload valid
    u16      mVersion;      // +0x02  bumped on every payload write
    float    mPos[5];       // +0x04  position / direction payload
    Matrix33 mMatrix;       // +0x18
};

struct EffectInterface {
    virtual void VS00(); virtual void VS04(); virtual void VS08(); virtual void VS0c();
    virtual void VS10(); virtual void VS14();
    virtual void SetTransform(const SpatialXform* xf);   // +0x18
    virtual void VS1c();
    virtual void BuildTransform(SpatialXform* xf);       // +0x20
};

struct EffectElem {
    int   id;              // +0x00
    char  pad04[0x08 - 0x04];
    char  b08;             // +0x08  participates in the world-transform pass
    char  pad09[0x10 - 0x09];
    char  b10;             // +0x10  scale this->mf60 into the blend factor
    char  pad11[0x14 - 0x11];
    float f14;             // +0x14  blend factor
    float f18;             // +0x18  direction scale
    float f1c;             // +0x1c  local position x
    float f20;             // +0x20  local position y
    float f24;             // +0x24  local position z
    char  pad28[0x38 - 0x28];
    EffectInterface* p38;  // +0x38  effect interface
};

struct EffectVector {
    EffectElem* vecBegin;  // +0x00
    EffectElem* vecEnd;    // +0x04
    EffectElem* vecCap;    // +0x08
};

static inline void* vfn(void* obj, unsigned off);

struct Spatial {
    void** vt;                       // +0x00
    char   pad04[0x50 - 0x4];
    u32    mFlags50;                 // +0x50  attachment state bits
    char   pad54[0x5c - 0x54];
    float  mf5c;                     // +0x5c  cached scaled distance
    float  mf60;                     // +0x60  blend scale
    float  mf64;                     // +0x64  model scale
    char   pad68[0x90 - 0x68];
    void*  mNameData_90;             // +0x90  model-name string
    u32    mNameSize_94;             // +0x94
    u32    mNameCap_98;              // +0x98
    int*   p9c;                      // +0x9c  refcounted model holder
    int*   pa0;                      // +0xa0  model instance
    char   padA4[0xc0 - 0xa4];
    EffectElem* vecBegin;            // +0xc0
    EffectElem* vecEnd;              // +0xc4
    EffectElem* vecCap;              // +0xc8
    int    padCc;

    float* GetExtents() { return ((float* (__thiscall*)(Spatial*))vfn(this, 0x68))(this); }
};

static inline void* vfn(void* obj, unsigned off) { return ((void**)*(void***)obj)[off / 4]; }

static inline cSPVector3 Rotate(const Matrix33* m, const cSPVector3& v) {
    cSPVector3 r;
    r.x = m->m[0] * v.x + m->m[3] * v.y + m->m[6] * v.z;
    r.y = m->m[1] * v.x + m->m[4] * v.y + m->m[7] * v.z;
    r.z = m->m[2] * v.x + m->m[5] * v.y + m->m[8] * v.z;
    return r;
}

extern float DAT_016952a0, DAT_016952a4, DAT_016952a8;   // direction basis
extern float DAT_016952f4, DAT_016952f8, DAT_016952fc;   // secondary basis
extern float DAT_01485720;                               // 1.0f

void  __fastcall FUN_0041cb40(Matrix33* self, int, const void* src);  // 0x41cb40 matrix ctor

extern "C" void* __cdecl   FUN_00c88d10(void* first, void* last, void* dest) throw(...);

static EffectElem* FindEffect(Spatial* s, int id)
{
    for (EffectElem* p = s->vecBegin; p != s->vecEnd; ++p)
        if (p->id == id) return p;
    return 0;
}

static void InitXform(SpatialXform* xf)
{
    xf->mFlags = 0;
    xf->mVersion = 0;
    xf->mPos[0] = DAT_016952f4;
    xf->mPos[1] = DAT_016952f8;
    xf->mPos[2] = DAT_016952fc;
    xf->mPos[3] = DAT_01485720;
    xf->mPos[4] = DAT_01485720;
    FUN_0041cb40(&xf->mMatrix, 0, (const void*)0x016952d0);
}

// @ 0x00c8a020  find effect by id, set +0x14
void __fastcall F8a020(Spatial* s, int, int id, float val);

// @ 0x00c8a110  find effect by id, set byte +0x10

typedef void (__thiscall* RefReleaseFn)(void* self, void* holder, unsigned char del);

// @ 0x00c8a4a0  SP::cSpatialObject::GetWorldExtents

// @ 0x00c8a890
static inline void ReleaseRef38(void** ref)
{
    if (*ref != 0) {
        void** vt = *(void***)*ref;
        ((void (__thiscall*)(void*))vt[1])(*ref);
    }
}

extern "C" EffectElem* __fastcall EraseEffect(EffectVector* v, int, EffectElem* first, EffectElem* last) throw(...)
{
    EffectElem* end = v->vecEnd;
    EffectElem* newEnd = (EffectElem*)FUN_00c88d10(last, end, first);
    EffectElem* oldEnd = v->vecEnd;
    for (EffectElem* p = newEnd; p < oldEnd; ++p)
        ReleaseRef38((void**)&p->p38);
    v->vecEnd -= last - first;
    return first;
}

// @ 0x00c8a910  eastl::vector<tEffectInfo>::insert
void __fastcall F8a910(EffectVector* v, int, EffectElem* pos, EffectElem* value);
