// w1g1 slice s00505850 -- nSPSkinner / Simulator::cCreatureAbility helpers.
//
// Flags for this region: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast (scalar SSE).
//
// 0x505850 is the 2.7 KB /Od point-to-triangle squared distance (Eberly); it is
// byte-exact with /Oi added (intrinsic fabs: fabs; fstp tmp; fld tmp).
// The remaining four functions are small ctors/dtors around
// nSPSkinner::cRTTBuffer and Simulator::cCreatureAbility; complete behavioural
// ports are given, but they are not byte-exact (class/vtable scheduling).

typedef unsigned int uint32_t;

inline void* operator new(unsigned int, void* p) { return p; }

void* ea_new(uint32_t size, const char* name, int a, int b, int c, int d); // 0x00f473a0
void  ea_free(void* p);                                                    // 0x00f47380
void  ea_delete(void* p);                                                  // operator_delete__

// ---------------------------------------------------------------------------
// @ 0x00505850  SqrDistancePointTriangle
// Squared distance from a point to the triangle (v0, v1, v2) (Eberly / Magic Software
// "MgcSqrDistance(point, triangle)"): writes the barycentric parameters s (along v1-v0) and
// t (along v2-v0) of the closest point and returns |squared distance|.
// ---------------------------------------------------------------------------
#include <math.h>
#pragma intrinsic(fabs)

struct Vector3 {
    float x, y, z;
};

float __cdecl SqrDistancePointTriangle(const Vector3* rkPoint, const Vector3* rkV0,
                                       const Vector3* rkV1, const Vector3* rkV2,
                                       float* pfSParam, float* pfTParam)
{
    Vector3 kDiff;
    kDiff.x = rkV0->x - rkPoint->x;
    kDiff.y = rkV0->y - rkPoint->y;
    kDiff.z = rkV0->z - rkPoint->z;
    Vector3 kDir;
    kDir.x = rkV1->x - rkV0->x;
    kDir.y = rkV1->y - rkV0->y;
    kDir.z = rkV1->z - rkV0->z;
    Vector3 kEdge1;
    kEdge1.x = rkV2->x - rkV0->x;
    kEdge1.y = rkV2->y - rkV0->y;
    kEdge1.z = rkV2->z - rkV0->z;
    float fA00 = kDir.x * kDir.x + kDir.y * kDir.y + kDir.z * kDir.z;
    float fA01 = kDir.x * kEdge1.x + kDir.y * kEdge1.y + kDir.z * kEdge1.z;
    float fA11 = kEdge1.x * kEdge1.x + kEdge1.y * kEdge1.y + kEdge1.z * kEdge1.z;
    float fB0 = kDiff.x * kDir.x + kDiff.y * kDir.y + kDiff.z * kDir.z;
    float fB1 = kDiff.x * kEdge1.x + kDiff.y * kEdge1.y + kDiff.z * kEdge1.z;
    float fC = kDiff.x * kDiff.x + kDiff.y * kDiff.y + kDiff.z * kDiff.z;
    float fDet = fabs(fA00 * fA11 - fA01 * fA01);
    float fS = fA01 * fB1 - fA11 * fB0;
    float fT = fA01 * fB0 - fA00 * fB1;
    float fSqrDist;

    if (fS + fT <= fDet) {
        if (fS < 0.0f) {
            if (fT < 0.0f) {  // region 4
                if (fB0 < 0.0f) {
                    fT = 0.0f;
                    if (-fB0 >= fA00) {
                        fS = 1.0f;
                        fSqrDist = fA00 + 2.0f * fB0 + fC;
                    } else {
                        fS = -fB0 / fA00;
                        fSqrDist = fB0 * fS + fC;
                    }
                } else {
                    fS = 0.0f;
                    if (fB1 >= 0.0f) {
                        fT = 0.0f;
                        fSqrDist = fC;
                    } else if (-fB1 >= fA11) {
                        fT = 1.0f;
                        fSqrDist = fA11 + 2.0f * fB1 + fC;
                    } else {
                        fT = -fB1 / fA11;
                        fSqrDist = fB1 * fT + fC;
                    }
                }
            } else {  // region 3
                fS = 0.0f;
                if (fB1 >= 0.0f) {
                    fT = 0.0f;
                    fSqrDist = fC;
                } else if (-fB1 >= fA11) {
                    fT = 1.0f;
                    fSqrDist = fA11 + 2.0f * fB1 + fC;
                } else {
                    fT = -fB1 / fA11;
                    fSqrDist = fB1 * fT + fC;
                }
            }
        } else if (fT < 0.0f) {  // region 5
            fT = 0.0f;
            if (fB0 >= 0.0f) {
                fS = 0.0f;
                fSqrDist = fC;
            } else if (-fB0 >= fA00) {
                fS = 1.0f;
                fSqrDist = fA00 + 2.0f * fB0 + fC;
            } else {
                fS = -fB0 / fA00;
                fSqrDist = fB0 * fS + fC;
            }
        } else {  // region 0
            // minimum at interior point
            float fInvDet = 1.0f / fDet;
            fS *= fInvDet;
            fT *= fInvDet;
            fSqrDist = fS * (fA00 * fS + fA01 * fT + 2.0f * fB0) +
                       fT * (fA01 * fS + fA11 * fT + 2.0f * fB1) + fC;
        }
    } else {
        float fTmp0, fTmp1, fNumer, fDenom;

        if (fS < 0.0f) {  // region 2
            fTmp0 = fA01 + fB0;
            fTmp1 = fA11 + fB1;
            if (fTmp1 > fTmp0) {
                fNumer = fTmp1 - fTmp0;
                fDenom = fA00 - 2.0f * fA01 + fA11;
                if (fNumer >= fDenom) {
                    fS = 1.0f;
                    fT = 0.0f;
                    fSqrDist = fA00 + 2.0f * fB0 + fC;
                } else {
                    fS = fNumer / fDenom;
                    fT = 1.0f - fS;
                    fSqrDist = fS * (fA00 * fS + fA01 * fT + 2.0f * fB0) +
                               fT * (fA01 * fS + fA11 * fT + 2.0f * fB1) + fC;
                }
            } else {
                fS = 0.0f;
                if (fTmp1 <= 0.0f) {
                    fT = 1.0f;
                    fSqrDist = fA11 + 2.0f * fB1 + fC;
                } else if (fB1 >= 0.0f) {
                    fT = 0.0f;
                    fSqrDist = fC;
                } else {
                    fT = -fB1 / fA11;
                    fSqrDist = fB1 * fT + fC;
                }
            }
        } else if (fT < 0.0f) {  // region 6
            fTmp0 = fA01 + fB1;
            fTmp1 = fA00 + fB0;
            if (fTmp1 > fTmp0) {
                fNumer = fTmp1 - fTmp0;
                fDenom = fA00 - 2.0f * fA01 + fA11;
                if (fNumer >= fDenom) {
                    fT = 1.0f;
                    fS = 0.0f;
                    fSqrDist = fA11 + 2.0f * fB1 + fC;
                } else {
                    fT = fNumer / fDenom;
                    fS = 1.0f - fT;
                    fSqrDist = fS * (fA00 * fS + fA01 * fT + 2.0f * fB0) +
                               fT * (fA01 * fS + fA11 * fT + 2.0f * fB1) + fC;
                }
            } else {
                fT = 0.0f;
                if (fTmp1 <= 0.0f) {
                    fS = 1.0f;
                    fSqrDist = fA00 + 2.0f * fB0 + fC;
                } else if (fB0 >= 0.0f) {
                    fS = 0.0f;
                    fSqrDist = fC;
                } else {
                    fS = -fB0 / fA00;
                    fSqrDist = fB0 * fS + fC;
                }
            }
        } else {  // region 1
            fNumer = fA11 + fB1 - fA01 - fB0;
            if (fNumer <= 0.0f) {
                fS = 0.0f;
                fT = 1.0f;
                fSqrDist = fA11 + 2.0f * fB1 + fC;
            } else {
                fDenom = fA00 - 2.0f * fA01 + fA11;
                if (fNumer >= fDenom) {
                    fS = 1.0f;
                    fT = 0.0f;
                    fSqrDist = fA00 + 2.0f * fB0 + fC;
                } else {
                    fS = fNumer / fDenom;
                    fT = 1.0f - fS;
                    fSqrDist = fS * (fA00 * fS + fA01 * fT + 2.0f * fB0) +
                               fT * (fA01 * fS + fA11 * fT + 2.0f * fB1) + fC;
                }
            }
        }
    }

    *pfSParam = fS;
    *pfTParam = fT;
    return fabs(fSqrDist);
}

// ---------------------------------------------------------------------------
struct cRTTBuffer { cRTTBuffer(int w, int h); };            // 100-byte object

struct Owner54;
void __fastcall OwnerDestroy54(Owner54* p);            // 0x00512330

// 0x54-byte ref-counted object stored at +0x08 / +0x0c (Owner in s00511670).
struct Owner54 {
    char pad[0x54];
    Owner54();                                            // 0x005122c0
};

__forceinline Owner54* ReleaseSlot(Owner54* p)
{
    if (p) {
        OwnerDestroy54(p);
        if (1 & 1) ea_free(p);
        return p;
    }
    return 0;
}

// Large cache object at +0x3c (fixed pool + string map).
struct AbilityCache {
    char pad[0x300];
    void Init(char* begin, char* end);                    // 0x00506aa0
    void Destroy();                                       // 0x00506cd0
};

struct cCreatureAbility {
    void* mVtbl;            // +0x00
    int*  mField4;          // +0x04
    Owner54* mObj;          // +0x08
    Owner54* mObj2;         // +0x0c
    void* mSlots[3];        // +0x10
    int   mParam;           // +0x1c
    float mF20, mF24, mF28, mF2c, mF30;
    uint32_t mKey;          // +0x34
    void* mHandle;          // +0x38
    AbilityCache mCache;    // +0x3c

    __forceinline void InitCache()
    {
        char dead[0x30];
        // Two one-byte locals: cl lays them out by name, and "empty" lands at
        // ebp-0xe with "nul" right after it, so &nul is the end of the range.
        char empty[1] = {};
        char nul;
        mCache.Init(empty, &nul);
    }
};

void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);

void CleanupResource(void* p);         // 0x00762a00
uint32_t HashName(const char* s);      // 0x007c3af0
void* Lookup(uint32_t k, int a, int b, int c);  // 0x00762b70
void __fastcall cCreatureAbility_Cleanup(cCreatureAbility* self);

void* CreateRTT(int param)
{
    cRTTBuffer* p = (cRTTBuffer*)ea_new(100, "Skinner", 0, 0, 0, 0);
    if (p) return new ((void*)p) cRTTBuffer(param, param);
    return 0;
}

extern "C" char g_13ef094[];            // 0x013ef094 vtable (base)
extern "C" char g_13f188c[];            // 0x013f188c vtable (cCreatureAbility)
extern "C" const char g_13f116c[];      // 0x013f116c "Skinner"
extern "C" const char g_13f187c[];      // 0x013f187c "V2FC4BC4BT2FT1F"
extern "C" const float g_1471064;       // 0x01471064 0.5f
extern "C" const float g_1485720;       // 0x01485720 1.0f
extern "C" const float g_13eecd8;       // 0x013eecd8 20.0f

// @ 0x005062f0  (constructor)
cCreatureAbility* __fastcall cCreatureAbility_ctor(cCreatureAbility* self)
{
    int i;
    self->mVtbl = (void*)g_13ef094;
    self->mField4 = 0;
    self->mVtbl = (void*)g_13f188c;
    self->mObj = new (g_13f116c, 0, 0, 0, 0) Owner54();
    self->mObj2 = new (g_13f116c, 0, 0, 0, 0) Owner54();
    self->mParam = 0;
    self->mF20 = g_1471064;
    self->mF24 = g_1485720;
    self->mF28 = g_13eecd8;
    self->mF2c = g_1485720;
    self->mF30 = g_1485720;
    self->InitCache();
    for (i = 0; i < 3; ++i) {
        self->mSlots[i] = 0;
    }
    self->mKey = HashName(g_13f187c);
    self->mHandle = Lookup(self->mKey, 0x8ca1, 1, 0);
    return self;
}

// @ 0x005064a0  (destructor)
void __fastcall cCreatureAbility_dtor(cCreatureAbility* self)
{
    self->mVtbl = (void*)0x13f188cu;
    cCreatureAbility_Cleanup(self);
    CleanupResource(self->mHandle);
    self->mHandle = 0;
    self->mKey = 0;
    Owner54* p = self->mObj;
    ReleaseSlot(p);
    self->mObj = 0;
    Owner54* q = self->mObj2;
    ReleaseSlot(q);
    self->mObj2 = 0;
    self->mCache.Destroy();
    self->mVtbl = (void*)0x13ef094u;
}

// 0x00506590: not byte-exact; the byte-exact version is the lifted one in match/slices/s00506590/s00506590.cpp  (Setup)
void __fastcall cCreatureAbility_Setup(cCreatureAbility* self, int param)
{
    self->mSlots[0] = CreateRTT(param);
    self->mSlots[1] = CreateRTT(param);
    self->mSlots[2] = CreateRTT(param);
    self->mParam = param;
    self->mF20 = 0.5f;
    self->mF24 = 1.0f;
    self->mF28 = 20.0f;
    self->mF2c = 1.0f;
    self->mF30 = 1.0f;
}

struct Disposable { ~Disposable(); };   // 0x00528e20

// @ 0x005066d0  (Cleanup)
void __fastcall cCreatureAbility_Cleanup(cCreatureAbility* self)
{
    for (int i = 0; i < 3; ++i) {
        if (self->mSlots[i] != 0) {
            delete static_cast<Disposable*>(self->mSlots[i]);
            self->mSlots[i] = 0;
        }
    }
}
