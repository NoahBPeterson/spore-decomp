// Slice s00c1d640, 0x00c1d640: starts a sound on each body part of a kind and keeps its audio handles in a map.
// A file of its own beside s00c1d640.cpp: the function relies on the register use of Flag388 (0x00c0c0e0), whose body is visible
// here. src/game/SPGonzago/SPCreatureBase.cpp declares that function `inline`, and there this one does not match.
namespace EA { namespace Random { class RandomLinearCongruential; } }

#define __PLACEMENT_NEW_INLINE
#include "game/types.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cPropertyList.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/ResourceMan/Record.h"
#include "sse_helpers.h"
#include "SP/cCreatureLocomotion.h"
#include "SP/SPUILayoutHelpers.h"

extern float  sTuning_150c8b8, sTuning_150c8b4, sTuning_150c8cc, gEps146a330;
#include <math.h>
#include <algorithm>
#include "SP/cPlanetModel.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
namespace SP {
struct cCreatureModeStrategy_s00d3_c970 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void SignalCreatureEvent(unsigned int);  // 0x00d3cdc0
}; }
namespace SP {
struct cLocomotiveObject_s00c4_32e0 {  // defined in SPGonzago/SPLocomotiveObject.cpp
    void Shutdown();  // 0x00c43f90
    void InsertUnique(uint32_t id);   // 0x00c43fe0
}; }
void operator delete[](void*);  // 0x00f47380
float FUN_00bcea30(unsigned int, unsigned int, unsigned int, float);  // 0x00bcea30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
float RandomRange(float, float);  // 0x00572a10
namespace SP { class cIModelWorld; }
namespace SP { ::SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
using EA::ResourceMan::DatabasePackedFile;
using EA::Random::RandomLinearCongruential;
using SP::cSPTimer;
inline void operator delete(void*, void*) {}

struct Vec3f { float x, y, z; };
struct cVector3 {
    float x, y, z;
};
cVector3 gCreatureZeroVector;                      // 0x0168d910
struct C_s00c0_bd70 : SP::cSPCreatureBase {
  // simple accessors
  bool __thiscall Pred70(int x);
  bool __thiscall Preda0(int x);
  float __thiscall GetA();  // 0x00c0c010 (C::GetA)
  float __thiscall GetB();  // 0x00c0c040 (C::GetB)
  float __thiscall Get574();  // 0x00c0c0d0 (C::Get574)
  bool __thiscall Flag388();  // 0x00c0c0e0 (C::Flag388)
  bool __thiscall Flag389();  // 0x00c0c100 (C::Flag389)
  uint32_t __thiscall FlagF();  // 0x00c0c310 (C::FlagF)
  void __thiscall SetE84(void* p);  // 0x00c0c180 (C::SetE84)
  float __thiscall Speed1(char b);  // 0x00c0c1c0 (C::Speed1)
  int  __thiscall FindIndex(int key);  // 0x00c0c080 (C::FindIndex)
  int __thiscall CallFind13();  // 0x00c0c140 (C::CallFind13)
  void __thiscall CallFind27();  // 0x00c0c160 (C::CallFind27)
  void __thiscall IsDefaultSpecies_();  // 0x00c0c2d0 (C::IsDefaultSpecies_)
  C_s00c0_bd70*   __thiscall CopyRec(void* src);  // 0x00c0c3e0 (C::CopyRec)
  C_s00c0_bd70*   __thiscall QuatHalf(float a);  // 0x00c0c4b0 (C::QuatHalf)
  int  __thiscall RelationIndex(int idx, char b);  // 0x00c0ce30 (C::RelationIndex)
  __declspec(noinline) int __thiscall Cdb0();
  void __thiscall C200(float f);  // 0x00c0c200 (C::C200)
  int  __thiscall C0bd70(void* fields);
  void __thiscall C0bee0(int a, int b);  // 0x00c0bee0 (C::C0bee0)
  void __thiscall C0bf10(int a,int b,int c,int d,float e,int f,int g,int h,int i,int j,char k);
  int  __thiscall C0c250_();
  void Execute(bool useStopMode, const int& currentAnimation, int& animation, int& nextAnimation);  // 0x00c0c630
  void __thiscall C0c4b0(float a);
  bool __thiscall C0bb90();                                     // 0x00c0bb90
};
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                          // 0x00f473a0
typedef unsigned int uint;
struct Quat {
    float x, y, z, w;
};
struct PartData {
    char  mPad000[0x10c];
    Vec3f mRestCenter;              // +0x10c
    char  mPad118[0x138 - 0x118];
    Vec3f mRadius;                  // +0x138
    char  mPad144[0x428 - 0x144];
    void* mpSound;                  // +0x428 (0 when the part is silent)
};
struct BodyPart_s00c1_d640 {
    PartData* mpData;               // +0x00
    char      mPad04[0x10 - 0x04];
    Vec3f      mOffset;              // +0x10 (part-local emitter offset)
    char      mPad1c[0x2bc - 0x1c];
};
struct CreatureModel {
    char  mPad000[0x18];
    Vec3f  mPosition;                // +0x18
    char  mPad024[0x3c - 0x24];
    Quat  mRotation;                // +0x3c
    char  mPad04c[0x70 - 0x4c];
    float mScale;                   // +0x70
    char  mPad074[0x2e4 - 0x74];
    BodyPart_s00c1_d640* mpParts;              // +0x2e4
};
struct AnimCreature {
    char          mPad000[0x17c];
    CreatureModel* mpModel;         // +0x17c
};
struct SoundNode {
    SoundNode* mpLeft;              // +0x00
    SoundNode* mpRight;             // +0x04
    SoundNode* mpParent;            // +0x08
    uint       mColor;              // +0x0c
    uint       mKey;                // +0x10 (creature sound id)
    uint       mHandle;             // +0x14 (audio-system handle)
    int        mPart;               // +0x18 (body-part index)
};
struct SoundMapHead {
    SoundNode* mpLeft;              // +0x00
    SoundNode* mpRight;             // +0x04
    SoundNode* mpParent;            // +0x08 (root)
    uint       mColor;              // +0x0c
};
struct UIntVec {
    uint* mpBegin;                  // +0x00
    uint* mpEnd;                    // +0x04
    uint* mpCapacity;               // +0x08
    void DoInsertValue(uint* position, const uint& value);   // 0x004558A0
    uint* erase(uint* first, uint* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const uint& v)
    {
        if (mpEnd < mpCapacity) {
            uint* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, v);
        }
    }
};
class AudioSystem {
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
    virtual uint s20();             // +0x20
    virtual uint s24();             // +0x24
virtual void s28();
virtual void s2c();
virtual void s30();
virtual void s34();
    virtual void s38(uint key);                         // +0x38
    virtual void s3c(uint key, float value);           // +0x3c
    virtual void s40(uint key, uint value);            // +0x40
    virtual void s44(uint key, const char* name, uint arg); // +0x44
virtual void s48();
virtual void s4c();
virtual void s50();
virtual void s54();
    virtual void s58();             // +0x58 (commit/play)
};
extern "C" AudioSystem* GetSystemAT() throw(...);                                     // 0x00A206F0 EA::Audio::GetSystemAT
extern "C" void RBTreeInsert_009216a0(void* node, void* parent, void* head, int side) throw(...); // 0x009216A0 eastl::RBTreeInsert_009216a0
#define VSLOT(n) virtual void vs##n()
class cSPCreatureBase_s00c1_d640 {
public:
    // Slots 0x00..0xD4 are not used here; they only preserve the primary
    // vtable offset of the sound-flag query at +0xD8.
VSLOT(00);
VSLOT(04);
VSLOT(08);
VSLOT(0c);
VSLOT(10);
VSLOT(14);
VSLOT(18);
VSLOT(1c);
VSLOT(20);
VSLOT(24);
VSLOT(28);
VSLOT(2c);
VSLOT(30);
VSLOT(34);
VSLOT(38);
VSLOT(3c);
VSLOT(40);
VSLOT(44);
VSLOT(48);
VSLOT(4c);
VSLOT(50);
VSLOT(54);
VSLOT(58);
VSLOT(5c);
VSLOT(60);
VSLOT(64);
VSLOT(68);
VSLOT(6c);
VSLOT(70);
VSLOT(74);
VSLOT(78);
VSLOT(7c);
VSLOT(80);
VSLOT(84);
VSLOT(88);
VSLOT(8c);
VSLOT(90);
VSLOT(94);
VSLOT(98);
VSLOT(9c);
VSLOT(a0);
VSLOT(a4);
VSLOT(a8);
VSLOT(ac);
VSLOT(b0);
VSLOT(b4);
VSLOT(b8);
VSLOT(bc);
VSLOT(c0);
VSLOT(c4);
VSLOT(c8);
VSLOT(cc);
VSLOT(d0);
VSLOT(d4);
    virtual uint vsD8();            // +0xD8

    char       mPad004[0xb34 - 0x04];
    int        mFieldB34;           // +0xb34
    char       mPadB38[0xb54 - 0xb38];
    AnimCreature* mpAnim;           // +0xb54
    uint       mFlagsB58;           // +0xb58
    char       mPadB5c[0xe0c - 0xb5c];
    SoundMapHead mSoundMap;         // +0xe0c
    uint       mSoundMapCount;      // +0xe1c
    char       mPadE20[0xe24 - 0xe20];
    UIntVec    mSoundIds;           // +0xe24
    char       mPadE30[0xf94 - 0xe30];
    uint       mSoundCounter;       // +0xf94

    uint FUN_00c1d640(const char* name, int mode, uint id);
    bool StartIndependentSound(const char* name, const Vec3f* pos, UIntVec* out);  // 0x00c1db40 (cSPCreatureBase::StartIndependentSound)
    uint CallVd8() { return vsD8(); }
    bool Flag388() { return ((C_s00c0_bd70*)this)->Flag388(); }
};
struct cMatrix3 {
    float m[9];

    __forceinline void Assign(const cMatrix3* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); }
};
extern const cMatrix3 gIdentityMatrix;     // 0x0168db30
struct cSPTransform_s00c1_7350 {
    uint16_t  mFlags;                  // +0x00
    uint16_t  mVersion;                // +0x02
    cSPVector3 mOffset;                // +0x04
    float     mScale;                  // +0x10
    cMatrix3  mRot;                    // +0x14

    __forceinline cSPTransform_s00c1_7350() : mFlags(0), mVersion(0), mOffset((const cSPVector3&)gCreatureZeroVector), mScale(1.0f) { mRot.Assign(&gIdentityMatrix); }
    static __forceinline RwVector3 Rotate(const cSPVector3& v, const cMatrix3& r) {
        RwVector3 rotated;
        rotated.x = v.x * r.m[0] + v.y * r.m[3] + v.z * r.m[6];
        rotated.y = v.x * r.m[1] + v.y * r.m[4] + v.z * r.m[7];
        rotated.z = v.x * r.m[2] + v.y * r.m[5] + v.z * r.m[8];
        return rotated;
    }
    // cSPTransform::TransformVector (0x0049d640), in place: rotate, then scale.
    __forceinline void TransformVector(cSPVector3& v) const {
        if (mFlags & 2) {
            const RwVector3 rotated = Rotate(v, mRot);
            v.x = rotated.x;
            v.y = rotated.y;
            v.z = rotated.z;
        }
        ScaleBy(v, mScale);
    }
    static __forceinline void ScaleBy(cSPVector3& v, const float& scale) {
        v.x *= scale;
        v.y *= scale;
        v.z *= scale;
    }
    void BackTransformPoint(cVector3* point) { ((cSPTransform*)this)->BackTransformPoint(*(cSPVector3*)point); }   // 0x004ff6d0
    void PreRotateY(float angle);               // 0x004099b0
};
struct cBodyPart {
    uint8_t mPad000[0x10];             // +0x000
    float   mPosition[3];              // +0x010
    uint8_t mPad01c[0x2bc - 0x1c];     // +0x01c
};
struct cAnimPartInstance {
    uint8_t mPad000[0x36c];            // +0x000
    float   mRadius;                   // +0x36c
    uint8_t mPad370[0x468 - 0x370];    // +0x370
};
struct cAnimPartSet {
    uint8_t            mPad000[0x384]; // +0x000
    cAnimPartInstance* mpParts;        // +0x384
};
struct cBodyAnim {
    cAnimPartSet*  mpAnimSet;          // +0x000
    uint8_t        mPad004[0x18 - 0x04]; // +0x004
    float          mPosX;              // +0x018
    float          mPosY;              // +0x01c
    float          mPosZ;              // +0x020
    uint8_t        mPad024[0x3c - 0x24]; // +0x024
    float          mOrientation[4];    // +0x03c
    uint8_t        mPad04c[0x70 - 0x4c]; // +0x04c
    float          mScale;             // +0x070
    uint8_t        mPad074[0x2e4 - 0x74]; // +0x074
    cBodyPart*     mpBodyParts;        // +0x2e4

    float* GetWorkspaceOrigin(float* out, int part);     // 0x009b61f0
};
struct cCreatureBody {
    uint8_t     mPad000[0x17c];        // +0x000
    cBodyAnim*  mAnim;                 // +0x17c
};
struct cUIntVector {
    uint32_t* mpBegin;                 // +0x00
    uint32_t* mpEnd;                   // +0x04

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cCreaturePartManager {
    cUIntVector* GetPartsA(cCreatureBody* body);   // 0x004d9030
    cUIntVector* GetPartsB(cCreatureBody* body);   // 0x004d9050
};
struct cSPCreatureBase_s00c1_7350 {
    uint8_t        mPad0000[0xb20];    // +0x0000
    cCreaturePartManager* mCreature;   // +0x0b20
    uint8_t        mPad0b24[0xb54 - 0xb24]; // +0x0b24
    cCreatureBody* mBody;              // +0x0b54

    // part indices of the mouths ("mout") and graspers ("grsp")
    cUIntVector* GetMouthParts() { cCreatureBody* body = mBody; return mCreature->GetPartsA(body); }
    cUIntVector* GetGrasperParts() { cCreatureBody* body = mBody; return mCreature->GetPartsB(body); }

    uint32_t MakeBodyEffect(uint32_t part, uint32_t a, uint32_t b);  // 0x00c14f70
    void     BodyEffectNotify(uint32_t a, uint32_t b);               // 0x00c15150

    // 0x00c17580
    uint32_t GetBodyPartIndex(uint32_t kind, uint32_t index);  // 0x00c17580 (cSPCreatureBase::GetBodyPartIndex)
    // 0x00c17c80
    uint32_t CreateBodyEffect(uint32_t kind, uint32_t a, uint32_t b);
    // 0x00c17cc0
    uint32_t CreateBodyEffectChecked(bool flag, uint32_t kind, uint32_t a, uint32_t e,
                                     uint32_t b);
    // 0x00c17d60
    uint32_t CreateBodyEffectChecked2(bool flag, uint32_t kind, uint32_t a, uint32_t e,
                                      uint32_t b);

    // 0x00c175d0
    bool CanReachPointWithBodyPart(cSPTransform_s00c1_7350* transform, const float* point, uint32_t kind,
                                   int32_t part, float* outPos, uint8_t* outHit,
                                   float radiusAdd);
    // 0x00c17a30
    __declspec(noalias) bool GetBodyPartPosition(cSPVector3& outPos, uint32_t kind, bool world, int32_t part);  // 0x00c17a30 (cSPCreatureBase::GetBodyPartPosition)
};
uint32_t QueryCreatureBodyParts(cSPCreatureBase_s00c1_7350* self, int32_t kind, uint32_t* out,
                                uint32_t max);

// 0x00c0c0e0. Its row is in src/game/SPGonzago/SPCreatureBase.cpp; the compiler reads its register use from this copy.
__declspec(noinline) bool __thiscall C_s00c0_bd70::Flag388()
{
  void* p = mpCurrentArchetype;
  return p != 0 && *(char*)((char*)p + 0x388) != 0;
}

static inline RwVector3 operator+(const RwVector3& a, const RwVector3& b)
{
    RwVector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}

// @ 0x00c1d640
uint cSPCreatureBase_s00c1_d640::FUN_00c1d640(const char* name, int mode, uint id)
{
    struct SoundPart {
        uint mHandle;
        int mPart;
        __forceinline SoundPart(uint handle, int part) : mHandle(handle), mPart(part) {}
    };
    struct SoundValue {
        uint first;
        SoundPart second;
        __forceinline SoundValue(const uint& key, const SoundPart& part) : first(key), second(part) {}
    };
    struct SoundIdVector {
        static __forceinline void PushOrGrow(UIntVec* ids, const uint& value, UIntVec*& full)
        {
            if (ids->mpEnd < ids->mpCapacity) {
                uint* p = ids->mpEnd++;
                if (p)
                    *p = value;
            } else {
                full = ids;
            }
        }
    };
    struct SoundMap {
        static __forceinline uint CreateHandle()
        {
            AudioSystem* sys = GetSystemAT();
            return sys ? sys->s24() : 0;
        }
        static __forceinline bool Less(const uint& a, const uint& b) { return a < b; }
        static __forceinline SoundNode* CreateNode(const SoundValue& value)
        {
            SoundNode* node = (SoundNode*)::operator new(
                0x1c, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
            SoundValue* p = (SoundValue*)&node->mKey;
            if (p)
                *p = value;
            return node;
        }
    };

    struct SoundTree {
        uint mCompare;
        SoundMapHead mAnchor;
        uint mnSize;
        __forceinline void Insert(const SoundValue& value)
        {
            SoundNode* current = mAnchor.mpParent;
            SoundNode* parent = (SoundNode*)&mAnchor;
            while (current) {
                parent = current;
                if (SoundMap::Less(value.first, current->mKey))
                    current = current->mpRight;
                else
                    current = current->mpLeft;
            }
            int side;
            if (parent == (SoundNode*)&mAnchor || SoundMap::Less(value.first, parent->mKey))
                side = 0;
            else
                side = 1;
            SoundNode* node = SoundMap::CreateNode(value);
            RBTreeInsert_009216a0(node, parent, &mAnchor, side);
            ++mnSize;
        }
    };
    AudioSystem* audio = GetSystemAT();
    if (audio) {

    int parts[255];
    uint count = QueryCreatureBodyParts((cSPCreatureBase_s00c1_7350*)this, mode, (uint32_t*)parts, 0xffu);
    UIntVec* grow = 0;
    if (count > 0 && id == 0) {
        ++mSoundCounter;
        id = mSoundCounter;
        if (id != 0) {
            SoundIdVector::PushOrGrow(&mSoundIds, id, grow);
        }
    } else {
        id = 0;
    }
    if (grow)
        ((SpUIntVector*)grow)->DoInsertValue(grow->mpEnd, id);

    for (uint i = 0; i < count; ++i) {
        BodyPart_s00c1_d640* part = &mpAnim->mpModel->mpParts[parts[i]];
        if (!part->mpData->mpSound)
            continue;

        uint handle = SoundMap::CreateHandle();
        ((SoundTree*)((char*)this + 0xe08))->Insert(SoundValue(id, SoundPart(handle, parts[i])));

        struct Rotation {
            static __forceinline Vec3f Rotate(const Quat& q, const Vec3f& v)
            {
        const float qw = q.w;
        const float qx = q.x;
        const float qy = q.y;
        const float qz = q.z;
        float wx = qx * qw;
        float wz = qz * qw;
        float wy = qy * qw;
        float nxx = -(qx * qx);
        float xy = qy * qx;
        float xz = qz * qx;
        float nyy = -(qy * qy);
        float yz = qz * qy;
        float nzz = -(qz * qz);
        Vec3f rot;
        rot.x = ((nzz + nyy) * v.x + (xy - wz) * v.y + (xz + wy) * v.z) * 2.0f + v.x;
        rot.y = ((xy + wz) * v.x + (nzz + nxx) * v.y + (yz - wx) * v.z) * 2.0f + v.y;
        rot.z = ((xz - wy) * v.x + (yz + wx) * v.y + (nyy + nxx) * v.z) * 2.0f + v.z;
                return rot;
            }
        };
        const CreatureModel* model = mpAnim->mpModel;
        cSPVector3 pos = (const cSPVector3&)model->mPosition + (const cSPVector3&)Rotation::Rotate(model->mRotation, part->mOffset);

        audio->s38(0x3475365);
        audio->s44(0x347537e, name, 0);
        audio->s40(0x3475385, handle);
        audio->s40(0x39f9e01, (uint)(uintptr_t)part->mpData->mpSound);

        audio->s3c(0x3475391, pos.x);
        audio->s3c(0x3475395, pos.y);
        audio->s3c(0x3475398, pos.z);

        const float scale = mpAnim->mpModel->mScale;
        const cSPVector3& size = (const cSPVector3&)part->mpData->mRadius;
        cSPVector3 scaled;
        float z = 0.0f;
        scaled.x = size.x * scale;
        scaled.y = size.y;
        scaled.z = size.z;
        const float ty = scaled.y * scale;
        z = scaled.z * scale;
        const float y1 = ty;
        const float y2 = ty;
        const float xx = scaled.x * scaled.x;
        const float radius = sqrtf(xx + y1 * y2 + z * z);
        audio->s3c(0x39f9e0f, radius + radius);

        audio->s40(0x39f9e08, vsD8());
        audio->s40(0x44d6399, (mFlagsB58 >> 9) & 1);
        audio->s40(0x44d63a2, mFieldB34 == 1);
        audio->s40(0x48def6d, (uint)Flag388() & 0xff);
        audio->s40(0x3475381, 0);
        audio->s58();
    }
    }
    return id;
}
