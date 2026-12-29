// Hand-written (not generated): the species-manager types SPBake/SPEditorSpeciesManager.cpp defines its functions against,
// moved out of that file so callers can name them. Real layouts of the dev classes are not recovered for these (hash_map find/operator[],
// profile and archetype bodies live at the retail addresses noted); each comment gives the retail address.
#ifndef GAME_SP_SPECIESMANAGERTYPES_H
#define GAME_SP_SPECIESMANAGERTYPES_H
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Messaging/Server.h"   // SP::MessageServer()->MessageSend is slot +0x14
namespace SP { EA::Messaging::Server* MessageServer(); }   // 0x0067dcc0 (SP/Accessor.h)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00F473A0
namespace EA {
namespace ResourceMan {
inline bool operator==(const Key& a, const Key& b) { return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup; }
inline bool operator!=(const Key& a, const Key& b) { return a.mInstance != b.mInstance || a.mType != b.mType || a.mGroup != b.mGroup; }
}
}
#ifndef SPECIESMANAGERTYPES_NO_GLOBALS   // a file with its own global Key / sMathRandom defines this
using EA::ResourceMan::Key;
class RandomLinearCongruential;
extern RandomLinearCongruential sMathRandom;                                   // 0x01601760
double RandomRange(RandomLinearCongruential* r, double lo, double hi);         // 0x004B8900
#else
namespace SP { using EA::ResourceMan::Key; }
namespace eastl { using EA::ResourceMan::Key; }
#endif
// a (min, max) pair of floats: the tuning ranges RandomInRange draws from
struct TuningRange { float mData[2]; const float& operator[](int i) const { return mData[i]; } };
namespace SP {
struct cSpeciesProfile_s004d_f2d0 { private:
public:
    cSpeciesProfile_s004d_f2d0(const Key& key, bool bPlant);   // 0x004D3DD0
    ~cSpeciesProfile_s004d_f2d0();                              // 0x004D44E0
    bool Load(const Key& key);                       // 0x004D4F10
    char pad0[0x504];
    Key mSpeciesKey;          // 0x504
    char pad510[0x53C - 0x510];
    int mbLoaded;             // 0x53C
    char pad540[0x608 - 0x540];
    unsigned int herbivore_level;  // 0x608 (SP::cSpeciesProfile::herbivore_level)
    char pad60c[0xA18 - 0x60C];
};
}
namespace SP {
struct cSpeciesArchetype_s004d_f2d0;
}
namespace SP {
bool ResourceExists(const Key* key); // 0x004DA3A0
}
namespace SP {
struct IObjectTemplateDB_s004d_f2d0 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0C();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
virtual void v20();
    virtual void FindTemplates(struct SpeciesKeyVector& out, int count, struct ConstraintVector& constraints);   // 0x24
virtual void v28();
virtual void v2C();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3C();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4C();
virtual void v50();
virtual void v54();
    virtual void Prefetch(const Key& key, bool b);                         // 0x58
virtual void v5C();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6C();
virtual void v70();
    virtual void Remove(const Key& key, int flags);                           // 0x74
};
}
namespace SP {
IObjectTemplateDB_s004d_f2d0* ObjectTemplateDB_s004d_f2d0();   // 0x0067CB40
}
namespace SP {
union MessageValue { uint32_t mUint32; float mFloat; uint32_t pad[2]; };
}
namespace SP {
class MessageBasicRC5 {
public:
    MessageBasicRC5(uint32_t id);   // 0x00421C80
    ~MessageBasicRC5();             // 0x00421CF0
    const void* vptr;               // 0x00
    volatile long mRefCount;        // 0x04
    MessageValue mData[5];          // 0x08
    void SetUint32(int i, uint32_t v) { mData[i].mUint32 = v; }
    uint32_t mId;                   // 0x30
    uint32_t pad34;
    uint32_t mRCFlags;              // 0x38
    uint32_t pad3C;
};
}
namespace eastl {
struct SpeciesProfileHashNode {
    Key mKey;
    SP::cSpeciesProfile_s004d_f2d0* mpProfile;
    SpeciesProfileHashNode* mpNext;
};
}
namespace eastl {
struct hashtable_iterator_base_s004d_f2d0 {
    SpeciesProfileHashNode* mpNode;
    SpeciesProfileHashNode** mpBucket;
    hashtable_iterator_base_s004d_f2d0(SpeciesProfileHashNode* pNode, SpeciesProfileHashNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
struct hashtable_iterator_s004d_f2d0 : public hashtable_iterator_base_s004d_f2d0 {
    hashtable_iterator_s004d_f2d0(SpeciesProfileHashNode* pNode = 0, SpeciesProfileHashNode** pBucket = 0) : hashtable_iterator_base_s004d_f2d0(pNode, pBucket) {}
    hashtable_iterator_s004d_f2d0(SpeciesProfileHashNode** pBucket) : hashtable_iterator_base_s004d_f2d0(*pBucket, pBucket) {}
    hashtable_iterator_s004d_f2d0(const hashtable_iterator_s004d_f2d0& x) : hashtable_iterator_base_s004d_f2d0(x.mpNode, x.mpBucket) {}
};
}
namespace eastl {
struct hashtable_const_iterator : public hashtable_iterator_base_s004d_f2d0 {
    hashtable_const_iterator(const hashtable_iterator_s004d_f2d0& x) : hashtable_iterator_base_s004d_f2d0(x.mpNode, x.mpBucket) {}
};
}
namespace eastl {
inline bool operator!=(const hashtable_iterator_base_s004d_f2d0& a, const hashtable_iterator_base_s004d_f2d0& b) { return a.mpNode != b.mpNode; }
}
namespace eastl {
class SpeciesMap_s004d_f2d0 {   // hash_map<Key, cSpeciesProfile*, KeyHash>
public:
    typedef hashtable_iterator_s004d_f2d0 iterator;
    typedef hashtable_const_iterator const_iterator;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    iterator find(const Key& k);                       // 0x004E0F80
    SP::cSpeciesProfile_s004d_f2d0*& operator[](const Key& k);    // 0x004E0560
    uint32_t erase(const Key& k);                      // 0x004E10A0
    iterator erase(iterator it);                       // 0x004E11E0
    uint32_t mFunctors;
    SpeciesProfileHashNode** mpBucketArray;   // 0x04
    uint32_t mnBucketCount;     // 0x08
    uint32_t mnElementCount;    // 0x0C
    uint32_t mRehashPolicy[3];  // 0x10
    uint32_t mAllocator;        // 0x1C
};
}
namespace eastl {
struct ArchetypeNode;
}
namespace eastl {
struct archetype_iterator_base {
    ArchetypeNode* mpNode;
    ArchetypeNode** mpBucket;
    archetype_iterator_base(ArchetypeNode* pNode, ArchetypeNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
struct archetype_iterator : public archetype_iterator_base {
    archetype_iterator(ArchetypeNode* pNode = 0, ArchetypeNode** pBucket = 0) : archetype_iterator_base(pNode, pBucket) {}
    archetype_iterator(ArchetypeNode** pBucket) : archetype_iterator_base(*pBucket, pBucket) {}
};
}
namespace eastl {
inline bool operator!=(const archetype_iterator_base& a, const archetype_iterator_base& b) { return a.mpNode != b.mpNode; }
}
namespace eastl {
class ArchetypeMap {   // hash_map<uint32_t, cSpeciesArchetype>
public:
    typedef archetype_iterator iterator;
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    iterator find(const uint32_t& k);                  // 0x004E14E0
    uint32_t mFunctors;
    ArchetypeNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    uint32_t mRehashPolicy[3];
    uint32_t mAllocator;
};
}
namespace SP {
struct ArchetypeIdVector { uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); } };
}
namespace SP {
struct cSpeciesArchetype_s004d_f2d0 { private:
public:
    char pad0[0x14];
    int mArchetype;                 // 0x014
    char pad18[0x2D0 - 0x18];
    int mRole;                      // 0x2D0
    char pad2d4[0x3C4 - 0x2D4];
    ArchetypeIdVector mParentIds;   // 0x3C4
};
}
namespace eastl {
struct ArchetypeNode { uint32_t mKey; SP::cSpeciesArchetype_s004d_f2d0 mValue; };
}
namespace SP {
namespace FunctionalMatch {
 struct Constraint_s004d_f2d0;
}
}
namespace SP {
struct DefaultAllocTag { DefaultAllocTag() {} };
}
namespace SP {
struct ConstraintAllocator {
    ConstraintAllocator() {}
    ConstraintAllocator(const DefaultAllocTag&);   // 0x00429360
    uint32_t mFlags;
};
}
namespace SP {
struct ConstraintVectorBase {
    FunctionalMatch::Constraint_s004d_f2d0* mpBegin;
    FunctionalMatch::Constraint_s004d_f2d0* mpEnd;
    FunctionalMatch::Constraint_s004d_f2d0* mpCapacity;
    ConstraintAllocator mAllocator;
    ConstraintVectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ConstraintVectorBase(const DefaultAllocTag& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ConstraintVectorBase(uint32_t n, const DefaultAllocTag& a);   // 0x004E3CF0
    ~ConstraintVectorBase();   // 0x004AB0D0
};
}
namespace SP {
struct ConstraintVector : public ConstraintVectorBase {   // eastl::vector<FunctionalMatch::Constraint>
    ConstraintVector() {}
    ConstraintVector(const DefaultAllocTag& a) : ConstraintVectorBase(a) {}
    inline ConstraintVector(uint32_t n, const FunctionalMatch::Constraint_s004d_f2d0& value, const DefaultAllocTag& a = DefaultAllocTag());
    ~ConstraintVector();   // 0x004E1780
    void DoDestroyValues(FunctionalMatch::Constraint_s004d_f2d0* first, FunctionalMatch::Constraint_s004d_f2d0* last);   // 0x004E39A0
    void reserve(uint32_t n);                                   // 0x004E17E0
    void push_back(const FunctionalMatch::Constraint_s004d_f2d0& value);   // 0x004E18E0
};
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s004d_f2d0 { private:
public:
    Constraint_s004d_f2d0(uint32_t property, uint32_t op, uint32_t value);   // 0x00558960
    uint32_t mData[4];
    ConstraintVector mSubConstraints;   // 0x10
    uint32_t mFlags;                    // 0x20
};
}
}
namespace mig_s004e2f20 {
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl { struct CVec { void DoDestroyValues(SP::FunctionalMatch::Constraint_s0061_2270* first, SP::FunctionalMatch::Constraint_s0061_2270* last); }; }   // 0x004e39a0
}
namespace SP {
namespace FunctionalMatch {
// The same constraint where its vector's destructor is expanded in the caller, as retail does in 0x004d2200.
enum EqualConstraint_s0055_80e0 { kEqual_s0055_80e0 };
struct SubConstraintVector_s0055_80e0 : public ConstraintVectorBase {
    ~SubConstraintVector_s0055_80e0()
    {
        ((mig_s004e2f20::eastl::CVec*)this)->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)mpBegin,
                                                            (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)mpEnd);
    }
};
struct Constraint_s0055_80e0 {
    Constraint_s0055_80e0(unsigned int property, EqualConstraint_s0055_80e0 op, int value);   // 0x00558960
    uint32_t mData[4];
    SubConstraintVector_s0055_80e0 mSubConstraints;   // 0x10
    uint32_t mFlags;                                  // 0x20
};
}
}
namespace SP {
void uninitialized_fill_n(FunctionalMatch::Constraint_s004d_f2d0* p, uint32_t n, const FunctionalMatch::Constraint_s004d_f2d0& value);   // 0x004E3D60
}
namespace SP {
inline ConstraintVector::ConstraintVector(uint32_t n, const FunctionalMatch::Constraint_s004d_f2d0& value, const DefaultAllocTag& a)
    : ConstraintVectorBase(n, a)
{
    uninitialized_fill_n(mpBegin, n, value);
    mpEnd = mpBegin + n;
}
}
namespace SP {
template <class T> inline void destruct(T* first, T* last) { for (; first < last; ++first) first->~T(); }
}
namespace SP {
struct KeyVectorBase {
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
    uint32_t mAllocator;
    KeyVectorBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVectorBase();   // 0x005156B0
};
}
namespace SP {
struct SpeciesKeyVector : public KeyVectorBase {   // eastl::vector<ResourceKey>
    ~SpeciesKeyVector() { destruct(mpBegin, mpEnd); }
};
}
namespace SP {
struct ProfileAllocator { uint32_t mData[3]; };
}
namespace SP {
struct ProfileVectorBase {
    cSpeciesProfile_s004d_f2d0** mpBegin;
    cSpeciesProfile_s004d_f2d0** mpEnd;
    cSpeciesProfile_s004d_f2d0** mpCapacity;
    ProfileVectorBase(const DefaultAllocTag& a);   // 0x00540470
};
}
namespace SP {
struct ProfileVector : public ProfileVectorBase {   // eastl::fixed_vector<cSpeciesProfile*, 5>
    ProfileVector() : ProfileVectorBase(DefaultAllocTag()) { InitBuffer(); SetOverflowCapacity(1); }
    ~ProfileVector();                    // 0x004E1BF0
    void InitBuffer();                   // 0x004E0810
    void SetOverflowCapacity(uint32_t);  // 0x004CD3C0
    cSpeciesProfile_s004d_f2d0*& operator[](uint32_t i) { return mpBegin[i]; }
    ProfileAllocator mAllocator;
    cSpeciesProfile_s004d_f2d0* mBuffer[5];
};
}
namespace SP {
// `like` is the profile to resemble, or null; `constraints` may be null
int FindMatchingCreatures(ProfileVector& out, cSpeciesArchetype_s004d_f2d0* pArchetype, int count, const cSpeciesProfile_s004d_f2d0* like, bool b, ConstraintVector* constraints); // 0x004D2200
}
namespace SP {
class cSPEditorSpeciesManager_s004d_f2d0 {
public:
    void SetAvatarSpecies(const Key& key);  // 0x004df310 (SP::cSPEditorSpeciesManager::SetAvatarSpecies)
    void SetAvatarProfile(cSpeciesProfile_s004d_f2d0* pProfile);
    cSpeciesProfile_s004d_f2d0* GetAvatarProfile();
    cSpeciesProfile_s004d_f2d0* GetPlantProfile(const Key& key);
    cSpeciesProfile_s004d_f2d0* GetProfile(const Key& key);
    cSpeciesProfile_s004d_f2d0* FindProfile(eastl::SpeciesMap_s004d_f2d0& map, const Key& key);
    bool GetDefaultReplacementKey(const Key& key, Key& outKey);
    bool GetReplacementKey(const Key& key, uint32_t archetypeId, Key& outKey);
    bool GetReplacementKeyForArchetype(const Key& key, cSpeciesArchetype_s004d_f2d0* pArchetype, Key& outKey);
    bool UpdateProfile(cSpeciesProfile_s004d_f2d0* pProfile, const Key& key);
    int GetMatchingPlantProfiles(ProfileVector& results, int maxCount, int plantType);  // 0x004dfd50 (SP::cSPEditorSpeciesManager::GetMatchingPlantProfiles)
    int GetMatchingCreatureKeys(ProfileVector& out, uint32_t archetypeId, int count, int a, bool b);
    int GetMatchingCreatureKeys(ProfileVector& out, cSpeciesArchetype_s004d_f2d0* pArchetype, int count, int a, bool b);
    cSpeciesArchetype_s004d_f2d0* GetSpeciesArchetype(uint32_t id, uint32_t level);
    cSpeciesArchetype_s004d_f2d0* GetDefaultArchetype();

    void* vptr;                              // 0x00
    eastl::SpeciesMap_s004d_f2d0 mSpecies;              // 0x04
    eastl::SpeciesMap_s004d_f2d0 mOldSpeciesMapping;    // 0x24
    eastl::SpeciesMap_s004d_f2d0 mPlantSpecies;         // 0x44
    eastl::SpeciesMap_s004d_f2d0 mReplacementSpecies;   // 0x64
    eastl::SpeciesMap_s004d_f2d0 mReplacementCache;     // 0x84
    Key mAvatarSpeciesKey;                   // 0xA4
    eastl::ArchetypeMap mArchetypes;         // 0xB0
};
}
namespace SP {
float RandomInRange(const TuningRange& range);   // 0x004df2d0
}

#endif  // GAME_SP_SPECIESMANAGERTYPES_H
