// Creature-camera occluder tests (0x00d29780, 0x00d299f0) and debug print (0x00d2a520).
#include <math.h>
#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/cViewer.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/wide_string.h"

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;

// 3-vector; the user copy ctor gives the movss copy flavour of the original, the implicit assignment
// stays a dword copy.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
inline Vec3 Normalized(const Vec3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return Vec3(v.x * inv, v.y * inv, v.z * inv);
}
// ---- avatar: the locomotion interface at +0xc0 of the creature ------------------------------------
struct cAvatarComp_s00d29780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual const Vec3* GetPosition();            // slot 11 (+0x2c)
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual const float* GetBounds();             // slot 26 (+0x68): [2] = min y, [5] = max y
    virtual void s27(); virtual void s28();
    virtual float GetScale74();                   // slot 29 (+0x74): float returned in st(0)
};
struct cAvatar_s00d29780 {
    char pad[0xc0];
    cAvatarComp_s00d29780 mComp;                            // +0xc0
};
// ---- occluders -----------------------------------------------------------------------------------
struct cPropValue_s00d29780 {
    union {
        char* mpData;                             // +0x00 (heap buffer when mFlags & 0x30)
        char  mInline[0x10];                      // +0x00 (inline buffer otherwise)
    };
    u8  mFlags;                                   // +0x10
    u8  mPad11;                                   // +0x11
    u16 mType;                                    // +0x12
};
struct cPropHolder_s00d29780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual bool Query(u32 key, cPropValue_s00d29780** out); // slot 9 (+0x24)
};
struct cMaterialFade_s00d29780 {
    u32 pad0;
    u32 mFlags;                                   // +4  (bit 1 = fading)
    char pad8[0x58 - 8];
    float mAlpha;                                 // +0x58
    char pad5c[0x90 - 0x5c];
    cPropHolder_s00d29780* mp90;                            // +0x90
};
struct cOccludingObject_s00d29780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual cMaterialFade_s00d29780* GetMaterial();         // slot 43 (+0xac)
    virtual void s44(); virtual void s45(); virtual void s46();
    virtual void AddRef();                        // slot 47 (+0xbc)
    virtual void Release();                       // slot 48 (+0xc0)
};
struct cOccluderSet_Result_s00d29780 {          // eastl::pair<iterator, bool>
    void* mpNode;
    bool mbInserted;
};
struct HasUniqueKeys_s00d29780 {};               // eastl::true_type, passed by value
struct cOccluderSet {                             // eastl::set<EA::AutoRefCount<cOccluder> >
    u32 mAllocator;                               // +0x00
    void* mAnchor[4];                             // +0x04 rbtree header node
    int mnSize;                                   // +0x14
    cOccluderSet_Result_s00d29780 FUN_00cbae70(cOccludingObject_s00d29780* const& key, HasUniqueKeys_s00d29780);   // 0x00cbae70 (ret 0xc)
    cOccluderSet_Result_s00d29780 insert(cOccludingObject_s00d29780* const& key) { return FUN_00cbae70(key, HasUniqueKeys_s00d29780()); }
    bool empty() const { return mnSize == 0; }
};

struct SpVecAllocHeader {
    int mnCapacity;                               // +0x00
};
struct cOccluderVector {                          // eastl::vector<EA::AutoRefCount<cOccluder> >
    cOccludingObject_s00d29780** mpBegin;                          // +0x00
    cOccludingObject_s00d29780** mpEnd;                            // +0x04
    cOccludingObject_s00d29780** mpCap;                            // +0x08
    u32 mAllocator[2];                            // +0x0c
    cOccluderVector() : mpBegin(0), mpEnd(0), mpCap(0) {}
    static void Destruct(cOccludingObject_s00d29780** first, cOccludingObject_s00d29780** last)
    {
        for (; first < last; ++first) {
            if (*first)
                (*first)->Release();
        }
    }
    ~cOccluderVector()                            // 0x00ad92d0; inlined here, this copy is not verified against retail
    {
        Destruct(mpBegin, mpEnd);
        if (mpBegin && ((SpVecAllocHeader*)mpBegin - 1)->mnCapacity != 0)
            operator delete[](mpBegin);
    }
};
struct cHandlerProvider_s00d29780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual bool GetHandlers(const void* src, const void* query, cOccluderVector* out, int count); // slot 19 (+0x4c)
};
struct cGameObject_d20e70;
bool FUN_00d20e70(cGameObject_d20e70* obj);        // 0x00d20e70, SPGonzago/SPCreatureCamera.cpp

// Cheap line test: build a small query volume in front of the avatar and let the handler provider fill
// `out` with everything it overlaps.  Returns true as soon as an occluder is found when `out` is null.
// @ 0x00d29780
bool LineTest(const void* ctx, const Vec3* scale, cOccluderSet* out)
{
    cAvatar_s00d29780* avatar = (cAvatar_s00d29780*)SP::NounManager()->GetAvatar();
    const Vec3 up = Normalized(*avatar->mComp.GetPosition());
    const float* bounds = avatar->mComp.GetBounds();
    float height = bounds[5] - bounds[2];
    float compScale = avatar->mComp.GetScale74();
    height *= 0.7f;
    const Vec3 scaled = *scale * compScale;
    const Vec3 offset = up * height;
    const Vec3 center = *avatar->mComp.GetPosition() + offset - scaled;

    cOccluderVector found;
    ((cHandlerProvider_s00d29780*)SP::GameViewManager())->GetHandlers(ctx, &center, &found, 4);
    for (cOccludingObject_s00d29780** it = found.mpBegin; it != found.mpEnd; ++it) {
        cOccludingObject_s00d29780* o = *it;
        if (!FUN_00d20e70((cGameObject_d20e70*)o))
            continue;
        if (!out)
            return true;
        cOccludingObject_s00d29780* key = o;
        if (o)
            o->AddRef();
        out->insert(key);
        if (o)
            o->Release();
    }

    return out ? !out->empty() : false;
}

// Swept-volume variant: same query, but only occluders whose material carries a non-empty name property
// count as blockers.
// @ 0x00d299f0
bool FindOccluders(const void* ctx, const Vec3* scale, cOccluderSet* out)
{
    cAvatar_s00d29780* avatar = (cAvatar_s00d29780*)SP::NounManager()->GetAvatar();
    const Vec3 up = Normalized(*avatar->mComp.GetPosition());
    const float* bounds = avatar->mComp.GetBounds();
    float height = bounds[5] - bounds[2];
    float compScale = avatar->mComp.GetScale74();
    height *= 0.7f;
    const Vec3 scaled = *scale * compScale;
    const Vec3 offset = up * height;
    const Vec3 center = *avatar->mComp.GetPosition() + offset - scaled;

    cOccluderVector found;
    ((cHandlerProvider_s00d29780*)SP::GameViewManager())->GetHandlers(ctx, &center, &found, 4);
    for (cOccludingObject_s00d29780** it = found.mpBegin; it != found.mpEnd; ++it) {
        cOccludingObject_s00d29780* o = *it;
        cMaterialFade_s00d29780* m = o->GetMaterial();
        if (m) {
            cPropHolder_s00d29780* props = m->mp90;
            cPropValue_s00d29780* val;
            if (props && props->Query(0x7c75761, &val) && val->mType == 1) {
                const char* str = (val->mFlags & 0x30) ? val->mpData : val->mInline;
                if (*str) {
                    if (!out)
                        return true;
                    cOccludingObject_s00d29780* key = o;
                    o->AddRef();
                    out->insert(key);
                    o->Release();
                }
            }
        }
    }

    return out ? !out->empty() : false;
}

// ---- creature-camera debug print --------------------------------------------------------------------
extern u8  g_169de84;                             // 0x0169de84
struct Matrix3 : rw::math::fpu::Matrix33Template<float, 0> {};
extern rw::math::fpu::Vector3Template<float, 0> gCameraZeroVec;   // 0x0169deb0
extern Matrix3 gIdentityRotation;                 // 0x0169df20
extern const char g_147a400[];                    // 0x0147a400
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);   // 0x00472fe0
struct String_s00d2a520 {                         // eastl::string8, 0x10 bytes
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    u32   mAllocator;
    __forceinline String_s00d2a520() {
        mpBegin = (char*)gEmptyString16;
        mpEnd = (char*)gEmptyString16;
        mpCapacity = (char*)gEmptyString16 + 1;
    }
    ~String_s00d2a520() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete(mpBegin);
    }
};
struct Matrix_s00d2a520 {                         // 3x3, 0x24 bytes, left uninitialised
    float mData[9];
};
struct DebugDesc_s00d2a520 {                      // the head of the cSPTransform GetTransform fills
    u16 mType;                                    // +0x00
    u16 mFlags;                                   // +0x02
    Vec3 mPos;                                    // +0x04
    float mRadius;                                // +0x10
};
class cCreatureCamera {
public:
    void PrintDebug(void* obj);                   // 0x00d2a520 (ret 4)
};

// Debug drawable for the creature camera: a point marker at the global debug position plus a text line.
// @ 0x00d2a520
void cCreatureCamera::PrintDebug(void* obj)
{
    if (!g_169de84)
        return;
    if (!obj)
        return;

    DebugDesc_s00d2a520 desc;
    desc.mType = 0;
    desc.mFlags = 0;
    desc.mPos.x = gCameraZeroVec.x;
    desc.mPos.y = gCameraZeroVec.y;
    desc.mPos.z = gCameraZeroVec.z;
    desc.mRadius = 1.0f;

    Matrix_s00d2a520 mtx;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&mtx)->Assign(gIdentityRotation);

    ((SP::cViewer*)obj)->GetTransform((cSPTransform*)&desc);

    String_s00d2a520 str;
    StrSprintf((BasicString8*)&str, g_147a400, (double)desc.mPos.x, (double)desc.mPos.y, (double)desc.mPos.z);
}
