// Slice s00f10670: 0x00F10BD0 (2249 bytes), per-frame update of the creature-stage "target" HUD
// controller (a UTFWin::InteractiveWinProc subclass, ret 8; it ends with the base-class call
// InteractiveWinProc::OnWinProcAdd(arg1) at 0x010829f0, so arg1 is passed straight through).
//
// What it does, read off the asm: converts the millisecond tick (arg2) to seconds, feeds the avatar
// (cGameNounManager::GetAvatar), updates the ability/timer bars and percent/number read-outs
// (UI ids 0x685a85e/0x4d039a8 and 0x73a95e0/0x73a9570: flag 2 = "low" when value*100 < threshold,
// number text = ceil(value)), picks the current camera-selection target (Cast() chain), highlights
// and un-highlights combatants, and keeps an effect instance (mpEffect) following the target
// (position, orientation from the planet surface normal, scale).
//
// NAMING NOTE: no symbol is known for 0x00F10BD0 (a caller-scored PDB candidate was
// cCommunityEditor::UpdateBuildingEffectivenessEffects, which does not fit); the class name
// cHudTargetController and every FUN_ name are Claude-coined placeholders from the addresses.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- (x87 float args, no EH, no cookie).
#include "types.h"
#include "sse_helpers.h"
#include <math.h>
#include "fixed_hash_map.h"
#include "EA/AutoRefCount.h"
#include "SP/cViewer.h"

namespace EA { namespace Locale {
int SetNumberString(int64_t value, wchar_t* buffer, int bufferSize);   // 0x00881ae0
} }

struct Vector3
{
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3 operator+(const Vector3& v) const { Vector3 r; r.x = x + v.x; r.y = y + v.y; r.z = z + v.z; return r; }
    Vector3 operator-(const Vector3& v) const { Vector3 r; r.x = x - v.x; r.y = y - v.y; r.z = z - v.z; return r; }
    Vector3 operator*(float s) const { Vector3 r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
};

struct Matrix3 { float m[9]; };

struct BoundingBox
{
    Vector3 mMin, mMax;
    Vector3 GetCenter() const { return (mMin + mMax) * 0.5f; }
};

// transform message for the effect instance (ctor 0x00434040 clears it); mFlags bit 2 = rotation set,
// bit 4 = position set, mCount counts the updates
struct XformMsg
{
    uint16_t mFlags;                  // +0x00
    uint16_t mCount;                  // +0x02
    Vector3 mPos;                     // +0x04
    float mScale;                     // +0x10
    Matrix3 mRot;                     // +0x14
    XformMsg();                       // 0x00434040
    const Vector3& GetPosition() const { return mPos; }
    void SetPosition(const Vector3& p) { mPos = p; mFlags |= 4; ++mCount; }
    void SetRotation(const Matrix3& r) { mRot = r; mFlags |= 2; ++mCount; }
    void SetScale(float s) { mScale = s; ++mCount; }
};

class IWindow
{
public:
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual void* Cast(uint32_t typeID);                      // +0x0c
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual uint32_t GetFlags();                              // +0x20
    virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30();
    virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40();
    virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50();
    virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60();
    virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70();
    virtual void s74(); virtual void s78();
    virtual void SetFlag(int flag, bool value);                // +0x7c
    virtual void SetText(const wchar_t* pText);               // +0x80
};

class cSPUILayout
{
public:
    IWindow* FindWindowByID(uint32_t controlID, bool recursive);   // 0x008105b0 (ret 8)
};

// holder at [this+0x5c]; its layout pointer sits at +8 (0x0093b6c0 is the out-of-line getter)
class cUIHolder
{
public:
    cSPUILayout* GetLayout();                                  // 0x0093b6c0
    void SetValue(uint32_t id, float value);                   // 0x00e012d0 (ret 8)
};

class IOwner {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual bool IsFlagged();  // +0x2c
};

class IBody {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual Vector3* GetPosition();  // +0x2c
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual bool IsFlagged();  // +0x48
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual BoundingBox GetBoundingBox();  // +0x6c
    virtual void s70();
    virtual float GetRadius();  // +0x74
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9c();
    virtual void sA0();
    virtual void sA4();
    virtual void sA8();
    virtual void sAc();
    virtual void sB0();
    virtual void sB4();
    virtual void* Cast(uint32_t typeID);  // +0xb8
    virtual int AddRef();  // +0xbc
    virtual int Release();  // +0xc0
};

class IObject {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void* Cast(uint32_t typeID);  // +0xc
};

struct BodyVector;
typedef bool (*ObjectFilter)(void* object, void* context);

class ICameraSource {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual IObject* GetSelection();  // +0x34
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual bool GetObjectsInRadius(const Vector3& center, float radius, BodyVector& objects, int flags,
                                    ObjectFilter filter, void* context);  // +0x48
};

class IEffect {
public:
    virtual void s00();
    virtual void Release();  // +0x4
    virtual void Stop(int a);  // +0x8
    virtual void SetVisible(int a);  // +0xc
    virtual void s10();
    virtual void s14();
    virtual void SetTransform(XformMsg* pMsg);  // +0x18
    virtual void s1c();
    virtual void GetTransform(XformMsg* pMsg);  // +0x20
};

class IEffectsManager {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual bool CreateEffect(uint32_t handle, int a, IEffect** ppEffect);  // +0x2c
};

class ICombatantBase {
public:
    virtual void s00();
    virtual void s04();
    virtual IBody* GetBody();  // +0x8
    virtual IOwner* GetOwner();  // +0xc
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void AddRef();  // +0x60
    virtual void Release();  // +0x64
};

class IAvatarVtbl {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9c();
    virtual void sa0();
    virtual void sa4();
    virtual void sa8();
    virtual void sac();
    virtual void sb0();
    virtual void* FindAbility(int id);  // +0xb4
};

// ---------------------------------------------------------------------------------------
// Combatants, avatar, effects (stubs: only the slots/fields used here)
// ---------------------------------------------------------------------------------------
class cCombatant : public ICombatantBase
{
public:
    int GetDamageState();                                      // 0x008e7f80 (field +0x34)
    bool FUN_00bfc480();                                       // 0x00bfc480
    float FUN_00bfc490();                                      // 0x00bfc490
};

class cAvatar : public IAvatarVtbl
{
public:
    uint32_t pad04[(0x5e0 - 4) / 4];
    float mSomeValue;                                          // +0x5e0
    uint32_t pad5e4[(0xe58 - 0x5e4) / 4];
    float mValueA;                                             // +0xe58
    float mValueB;                                             // +0xe5c
    uint8_t pade60[2];
    uint8_t mModeA;                                            // +0xe62
    uint8_t mModeB;                                            // +0xe63

    cCombatant* GetCombatant() { return (cCombatant*)((char*)this + 0x5a8); }

    int FUN_00c0c080(int kind);                                // 0x00c0c080
    void FUN_00c04590();                                       // 0x00c04590
    cCombatant* FUN_00c0ee60();                                // 0x00c0ee60
    int FUN_00c0c1b0();                                        // 0x00c0c1b0
    struct cAvatarState* FUN_00c0ee90();                       // 0x00c0ee90
    void FUN_00c0eec0(uint32_t time, bool flag);               // 0x00c0eec0 (ret 8)
    void FUN_00c18740(uint32_t time, bool flag);               // 0x00c18740 (ret 8)
};
struct cAvatarState { uint32_t pad[0x137 / 4]; uint8_t pad134[3]; bool mFlag; };   // flag byte at +0x137

class cGameNounManager
{
public:
    cAvatar* GetAvatar();                                      // 0x00b1fdb0
};

struct cTargetInfo { uint32_t pad[0x120 / 4]; };               // combatant at +0x120

class cTimerBar
{
public:
    void Update(uint32_t time, cAvatar* pAvatar);              // 0x00d2bd00 (ret 8)
};

struct cPickResult { uint32_t mKey; };

class cResourceObjA
{
public:
    cPickResult* FUN_00f3dc70(uint32_t id);                    // 0x00f3dc70 (ret 4)
    void* FUN_00f3e900(uint32_t id);                           // 0x00f3e900 (ret 4)
};
struct cRecord { uint32_t pad00[0x28 / 4]; uint32_t mKeyA; uint32_t mKeyB; uint32_t pad30[(0x1ac - 0x30) / 4]; };
struct cRecordVec
{
    cRecord* mpBegin;
    cRecord* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cRecord& operator[](uint32_t n) { return mpBegin[n]; }
};
class cResourceObjB
{
public:
    cRecordVec* FUN_00f191d0();                                // 0x00f191d0
    float FUN_00f19d10();                                      // 0x00f19d10
};
struct cResourceHub { uint32_t pad00[0x74 / 4]; cResourceObjA* mpA; cResourceObjB* mpB; };
extern cResourceHub* gResourceHub;                             // 0x016c7aa4

struct cModeInfo { uint32_t pad00[0x2c / 4]; int mMode; };     // mode at +0x2c

class cThingF
{
public:
    void FUN_00f18a00(float v);                                // 0x00f18a00 (ret 4)
    void FUN_00f18dc0(uint32_t time);                          // 0x00f18dc0 (ret 4)
};

cGameNounManager* NounManager();                               // 0x00b3d300
cModeInfo* GetModeInfo();                                      // 0x00b3d4d0
ICameraSource* GetCameraSource();                              // 0x00b3d240
IEffectsManager* EffectsManager();                             // 0x0067ddd0
int FUN_00d48cb0(int id);                                      // 0x00d48cb0 (cdecl)
void* FUN_00d49ee0(void* p);                                   // 0x00d49ee0 (cdecl)
bool FUN_00b18f70(void* p, int mask);                          // 0x00b18f70 (cdecl)
void VerbTray_Update(float dt);                                // 0x00d4a930 (cdecl)
int FUN_00d2e490();                                            // 0x00d2e490
void FUN_00b69930(IOwner* p, float v, int a);                  // 0x00b69930 (cdecl)
void FUN_00b69990(IOwner* p);                                  // 0x00b69990 (cdecl)
uint32_t ResourceKeyToIcon(void* p);                           // 0x00eece20 (cdecl)
uint32_t FUN_00f0e2a0(float v, int sel, bool flag);            // 0x00f0e2a0 (cdecl)
Vector3* OrthogonalVector(Vector3* pOut, const Vector3& v);   // 0x006985b0
Matrix3* Matrix3FromFacingAndUp(Matrix3* pOut, const Vector3& facing, const Vector3& up);   // 0x0069b440

class cPlanetModel
{
public:
    Vector3* GetUpVector(Vector3* pOut, const Vector3& pos);  // 0x00b7e3b0
};
cPlanetModel* PlanetModel();                                   // 0x00b3d350

extern float kLowThreshold;                                    // 0x01687a0c

// ---------------------------------------------------------------------------------------
// Types used by 0x00F10670
// ---------------------------------------------------------------------------------------
namespace SP { class cIApp; cIApp* App(); }                      // 0x0067dd10
namespace EA { namespace UTFWinControls { class IWinText; }
template <> AutoRefCount<UTFWinControls::IWinText>& AutoRefCount<UTFWinControls::IWinText>::operator=(UTFWinControls::IWinText* pObject);   // 0x00b5f950
}
void operator delete[](void* p);                                 // 0x00f47380
bool FUN_00d9a9c0(void* object, void* context);                  // 0x00d9a9c0: keeps the objects in front of the avatar

struct CameraManager {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18();
    virtual SP::cViewer* GetViewer();                            // +0x1c
};
struct Application {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual CameraManager* GetCameraManager();                   // +0x50
};

struct BodyPtr {
    IBody* mpObject;
    ~BodyPtr() { if (mpObject) mpObject->Release(); }
    IBody* get() const { return mpObject; }
};
inline void destruct(BodyPtr* first, BodyPtr* last)
{
    for (; first < last; ++first)
        first->~BodyPtr();
}
// eastl::fixed_vector<BodyPtr, 8>. The word before the inline buffer is zero, the word before a heap block is not.
struct BodyVector {
    BodyPtr* mpBegin;                                            // +0x00
    BodyPtr* mpEnd;                                              // +0x04
    BodyPtr* mpCapacity;                                         // +0x08
    char mPad0c[8];
    uint32_t mnHeader;                                           // +0x14
    char mBuffer[8 * sizeof(BodyPtr)];                           // +0x18

    BodyVector() : mnHeader(0)
    {
        mpBegin = (BodyPtr*)mBuffer;
        mpEnd = mpBegin;
        mpCapacity = (BodyPtr*)mBuffer + 8;
    }
    __forceinline ~BodyVector()
    {
        destruct(mpBegin, mpEnd);
        if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    BodyPtr& operator[](uint32_t i) { return mpBegin[i]; }
};

// The noun whose text above the head is faded.
struct TextModel { char mHeader[0x80]; float mAlpha; };          // +0x80
struct TextNoun {
    virtual int AddRef();                                        // +0x00
    virtual int Release();                                       // +0x04
    char mPad04[0x24 - 0x04];
    uint32_t mID;                                                // +0x24
    char mPad28[0xb54 - 0x28];
    TextModel* mpText;                                           // +0xb54
    uint32_t mFlags;                                             // +0xb58
    uint32_t GetID() const { return mID; }
    bool GetFlag(int bit) const { return (mFlags >> bit) & 1; }
};
enum { kTextHiddenBit = 9, kTextFading = 0x800, kTextNounType = 0xd0036e08 };

// EA::AutoRefCount<TextNoun>. Retail has one assignment out of line (folded into 0x00b5f950) and one inlined.
struct TextNounPtr {
    TextNoun* mpObject;
    TextNounPtr& Assign(TextNoun* p)
    {
        TextNoun* const old = mpObject;
        if (p != old) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};

// eastl::hash_map<uint32_t, AutoRefCount<TextNoun> > with 16 nodes inside the object
struct TextNounNode { uint32_t mKey; TextNounPtr mValue; TextNounNode* mpNext; };
struct TextNounIteratorBase {
    TextNounNode* mpNode;
    TextNounNode** mpBucket;
    TextNounIteratorBase(TextNounNode* node, TextNounNode** bucket) : mpNode(node), mpBucket(bucket) {}
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)  // the end marker is not null
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct TextNounIterator : TextNounIteratorBase {
    TextNounIterator(TextNounNode* node, TextNounNode** bucket) : TextNounIteratorBase(node, bucket) {}
    TextNounIterator(TextNounNode** bucket) : TextNounIteratorBase(*bucket, bucket) {}
    TextNounIterator(const TextNounIterator& x) : TextNounIteratorBase(x.mpNode, x.mpBucket) {}
    TextNounNode* operator->() const { return mpNode; }
    TextNounIterator& operator++() { increment(); return *this; }
};
inline bool operator==(const TextNounIteratorBase& a, const TextNounIteratorBase& b) { return a.mpNode == b.mpNode; }
inline bool operator!=(const TextNounIteratorBase& a, const TextNounIteratorBase& b) { return a.mpNode != b.mpNode; }

struct TextNounTable {
    typedef FixedHash::Allocator<16, 12> Nodes;
    typedef TextNounNode node_type;
    typedef TextNounIterator iterator;

    FixedHash::KeyHash mFunctors;
    node_type** mpBucketArray;                                   // +0x04
    uint32_t mnBucketCount;                                      // +0x08
    uint32_t mnElementCount;                                     // +0x0c
    FixedHash::PrimeRehashPolicy mRehashPolicy;                  // +0x10
    Nodes mAllocator;                                            // +0x1c

    TextNounTable(unsigned bucketCount, const FixedHash::KeyHash&, const FixedHash::ModRangeHash&, const FixedHash::RangedHash&,
                  const FixedHash::KeyEqual&, const FixedHash::ExtractKey&, const Nodes& allocator)
        : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator)
    {
        if (bucketCount < 2)
            reset();
        else {
            mnBucketCount = mRehashPolicy.GetNextBucketCount(bucketCount);
            mpBucketArray = DoAllocateBuckets(mnBucketCount);
        }
    }
    ~TextNounTable()
    {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (node_type**)FixedHash::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    void SetRehashPolicy(const FixedHash::PrimeRehashPolicy& policy);

    iterator begin()
    {
        iterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    iterator find(const uint32_t& key)
    {
        const uint32_t n = key % mnBucketCount;
        node_type* const node = DoFindNode(mpBucketArray[n], key);
        return node ? iterator(node, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    // The body is here, as in the original template: the compiler then sees that the key's address does not escape.
    __declspec(noinline) TextNounPtr& operator[](const uint32_t& key)          // 0x00b76460
    {
        const iterator it = find(key);
        if (it != end())
            return it->mValue;
        return DoInsertKey(key)->mValue;
    }
    iterator erase(iterator position);                           // 0x00d2c9f0
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }

    node_type* DoFindNode(node_type* node, const uint32_t& key) const
    {
        for (; node; node = node->mpNext) {
            if (key == node->mKey)
                return node;
        }
        return 0;
    }
    iterator DoInsertKey(uint32_t key);
    node_type** DoAllocateBuckets(uint32_t bucketCount);
    void DoFreeNodes(node_type** buckets, uint32_t count);       // 0x00a24480
    void DoFreeBuckets(node_type** buckets, uint32_t count)
    {
        if (count > 1 && buckets != (node_type**)mAllocator.mpBucketBuffer) {
            if ((void*)buckets >= mAllocator.mPool.mpBegin && (void*)buckets < mAllocator.mPool.mpEnd) {
                *(void**)buckets = mAllocator.mPool.mpHead;
                mAllocator.mPool.mpHead = buckets;
            } else
                operator delete[](buckets);
        }
    }
};
typedef FixedHash::FixedHashMap<16, 12, 17, TextNounTable> TextNounMap;   // constructor 0x00d2d5c0

// ---------------------------------------------------------------------------------------
// The controller
// ---------------------------------------------------------------------------------------
class cHudTargetController
{
public:
    uint32_t pad00[0x4c / 4];
    cCombatant* mpTarget;                                      // +0x4c (refcounted: +0x60/+0x64)
    IEffect* mpEffect;                                         // +0x50
    int mSelection;                                            // +0x54
    bool mSelFlag;                                             // +0x58
    uint8_t mActive;                                           // +0x59
    uint8_t pad5a[2];
    cUIHolder* mpUI;                                           // +0x5c
    uint32_t pad60[2];
    cThingF* mpThing;                                          // +0x68
    uint32_t pad6c[(0xb0 - 0x6c) / 4];
    cTimerBar mTimerBar;                                       // +0xb0
    uint32_t padb4[(0x14c - 0xb4) / 4];
    TextNounMap mFadedTexts;                                   // +0x14c

    void FUN_00f0e520(cAvatar* pAvatar);                       // 0x00f0e520 (ret 4)
    void UpdateNounTexts(TextNounMap* pFadedTexts, float dt);     // 0x00f10670 (ret 8)
    void FUN_00f0e6e0();                                       // 0x00f0e6e0
    void FUN_00f0efa0();                                       // 0x00f0efa0
    void OnWinProcAdd(uint32_t arg);                           // 0x010829f0 (base class, ret 4)

    void Update(uint32_t arg1, uint32_t timeMs);
};

// @ 0x00F10BD0
void cHudTargetController::Update(uint32_t arg1, uint32_t timeMs)
{
    cAvatar* pAvatar = NounManager()->GetAvatar();
    FUN_00f0e520(pAvatar);
    float dt = (float)timeMs * 0.0001f;
    UpdateNounTexts(&mFadedTexts, dt);

    if (pAvatar->mModeA || pAvatar->mModeB) {
        bool found = false;
        int kind = pAvatar->mModeA ? 0x53 : 0x11;
        int id = pAvatar->FUN_00c0c080(kind);
        int windowID = FUN_00d48cb0(id);
        if (windowID) {
            IWindow* pWin = mpUI->GetLayout()->FindWindowByID(windowID, true);
            if (pWin) {
                IWindow* pCast = (IWindow*)pWin->Cast(0x8ed27e7a);
                if (pCast && (pCast->GetFlags() & 2))
                    found = true;
            }
        }
        if (!found) {
            void* pAbility = pAvatar->FindAbility(id);
            if (pAbility) {
                void* pData = FUN_00d49ee0(pAbility);
                if (FUN_00b18f70(pData, 0x3ff))
                    found = true;
            }
        }
        if (pAvatar->mModeA)
            pAvatar->FUN_00c18740(timeMs, found);
        else
            pAvatar->FUN_00c0eec0(timeMs, found);
    }

    if (mActive) {
        pAvatar->FUN_00c04590();
        VerbTray_Update(dt);
        FUN_00f0e6e0();

        cCombatant* pAvatarCombatant = pAvatar->GetCombatant();
        if (!pAvatarCombatant->FUN_00bfc480()) {
            float v = pAvatarCombatant->FUN_00bfc490();
            mpUI->SetValue(0x18ac46e, v);
            IWindow* pBar = mpUI->GetLayout()->FindWindowByID(0x685a85e, true);
            if (pBar)
                pBar->SetFlag(2, v * 100.0f < kLowThreshold);
            int n = SseCeilToInt(pAvatar->mSomeValue);
            IWindow* pText = mpUI->GetLayout()->FindWindowByID(0x4d039a8, true);
            if (pText) {
                wchar_t buffer[32];
                EA::Locale::SetNumberString(n, buffer, 32);
                pText->SetText(buffer);
            }
        }

        float ratio = pAvatar->mValueA / pAvatar->mValueB;
        mpUI->SetValue(0x73a95a0, ratio);
        IWindow* pBar2 = mpUI->GetLayout()->FindWindowByID(0x73a95e0, true);
        if (pBar2)
            pBar2->SetFlag(2, ratio * 100.0f < kLowThreshold);
        int n2 = SseCeilToInt(pAvatar->mValueA);
        IWindow* pText2 = mpUI->GetLayout()->FindWindowByID(0x73a9570, true);
        if (pText2) {
            wchar_t buffer[32];
            EA::Locale::SetNumberString(n2, buffer, 32);
            pText2->SetText(buffer);
        }
        FUN_00f0efa0();

        if (mActive) {
            cCombatant* pCurrent = pAvatar->FUN_00c0ee60();
            if (pCurrent && pCurrent->GetDamageState() == 2)
                pCurrent = 0;
            mTimerBar.Update(timeMs, pAvatar);

            IObject* pSelection = GetCameraSource()->GetSelection();
            void* pAsA = pSelection ? pSelection->Cast(0x17f243b) : 0;
            cCombatant* pTarget = pSelection ? (cCombatant*)pSelection->Cast(0x13f94d4) : 0;
            void* pAsC = pSelection ? pSelection->Cast(0xd0036e08) : 0;
            void* pAsD = pSelection ? pSelection->Cast(0x137e8e0) : 0;
            void* pAsE = pSelection ? pSelection->Cast(0xe9cb8ba) : 0;
            if (!pAsC && !pAsD && (!pAsE || ((cCombatant*)((char*)pAsE + 0x120))->FUN_00bfc480()))
                pTarget = 0;

            bool skipRest = false;
            if (pCurrent) {
                if (pCurrent == pTarget) {
                    FUN_00b69990(pTarget->GetOwner());
                    skipRest = true;
                } else if (pCurrent->GetBody()->IsFlagged() && FUN_00d2e490() == 1) {
                    FUN_00b69930(pCurrent->GetOwner(), pCurrent->FUN_00bfc490(), 0);
                }
            }
            if (!skipRest) {
                if (pTarget && pTarget != pAvatar->GetCombatant() && pTarget->GetDamageState() != 2)
                    FUN_00b69990(pTarget->GetOwner());
                if (pAsA) {
                    cPickResult* pPick = gResourceHub->mpA->FUN_00f3dc70((uint32_t)pAsA);
                    void* pIconSource = gResourceHub->mpA->FUN_00f3e900((uint32_t)pAsA);
                    if (pPick && pIconSource) {
                        uint32_t icon = ResourceKeyToIcon(pIconSource);
                        if (icon == 0x6031c03a || icon == 0xcf56099a) {
                            cRecordVec& vec = *gResourceHub->mpB->FUN_00f191d0();
                            for (uint32_t i = 0; i < vec.size(); ++i) {
                                cRecord& rec = vec[i];
                                if (rec.mKeyA == pPick->mKey || rec.mKeyB == pPick->mKey) {
                                    FUN_00b69990((IOwner*)pAsA);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }

        cCombatant* pNewTarget = pAvatar->FUN_00c0ee60();
        int newSel = pAvatar->FUN_00c0c1b0();
        bool newFlag = false;
        cAvatarState* pState = pAvatar->FUN_00c0ee90();
        if (pState)
            newFlag = pState->mFlag;

        if (pNewTarget != mpTarget || newSel != mSelection || newFlag != mSelFlag) {
            if (mpTarget && mpEffect) {
                mpEffect->SetVisible(1);
                if (mpEffect) {
                    IEffect* p = mpEffect;
                    mpEffect = 0;
                    p->Release();
                }
            }
            cCombatant* pOld = mpTarget;
            if (pNewTarget != pOld) {
                if (pNewTarget)
                    pNewTarget->AddRef();
                mpTarget = pNewTarget;
                if (pOld)
                    pOld->Release();
            }
            mSelection = newSel;
            mSelFlag = newFlag;
            if (mpTarget) {
                float scale = mpTarget->GetBody()->GetRadius();
                if (!pState)
                    scale = 3.0f;
                uint32_t handle = FUN_00f0e2a0(scale, newSel, newFlag);
                if (handle) {
                    IEffectsManager* pEffects = EffectsManager();
                    IEffect** ppEffect = &mpEffect;
                    if (*ppEffect) {
                        IEffect* p = *ppEffect;
                        *ppEffect = 0;
                        p->Release();
                    }
                    if (pEffects->CreateEffect(handle, 0, ppEffect)) {
                        XformMsg msg;
                        (*ppEffect)->GetTransform(&msg);
                        msg.SetScale(scale);
                        (*ppEffect)->SetTransform(&msg);
                        (*ppEffect)->Stop(0);
                    }
                }
            }
        }

        if (mpTarget) {
            if (mpTarget->GetOwner()->IsFlagged() || mpTarget->GetDamageState() == 2) {
                if (mpEffect) {
                    mpEffect->SetVisible(0);
                    if (mpEffect) {
                        IEffect* p = mpEffect;
                        mpEffect = 0;
                        p->Release();
                    }
                }
                if (mpTarget) {
                    cCombatant* p = mpTarget;
                    mpTarget = 0;
                    p->Release();
                }
            }
        }

        if (mpTarget && mpEffect) {
            XformMsg msg;
            mpEffect->GetTransform(&msg);
            if (newFlag) {
                msg.SetPosition(*mpTarget->GetBody()->GetPosition());
            } else {
                msg.SetPosition(mpTarget->GetBody()->GetBoundingBox().GetCenter());
            }

            Vector3 up;
            PlanetModel()->GetUpVector(&up, Vector3(msg.GetPosition()));
            Vector3 facing;
            OrthogonalVector(&facing, up);
            Matrix3 rot;
            Matrix3FromFacingAndUp(&rot, facing, up);
            msg.SetRotation(rot);
            msg.SetPosition(*mpTarget->GetBody()->GetPosition());
            mpEffect->SetTransform(&msg);
        }

        int mode = GetModeInfo()->mMode;
        if (mode != 1 && mode != 2) {
            cThingF* pThing = mpThing;
            pThing->FUN_00f18a00(gResourceHub->mpB->FUN_00f19d10());
            mpThing->FUN_00f18dc0(timeMs);
        }
        OnWinProcAdd(arg1);
    }
}

extern Vector3 gZeroVector;                                      // 0x016c8004
float gTextFadeInRate = 15.0f;                                   // 0x015ad6e4
float gTextFadeOutRate = 15.0f;                                  // 0x015ad6e8
float gTextFadeRadius = 3.0f;                                    // 0x015ad6ec

// Moves the opacity towards the target; a tenth of the difference is left after 1 / rate seconds.
static inline void Fade(TextModel* text, float target, float rate)
{
    const float left = powf(0.1f, rate);
    text->mAlpha = text->mAlpha * left + (1.0f - left) * target;
}

static inline void GetOffset(Vector3& offset, const Vector3& position, const BoundingBox& box)
{
    offset = position - box.GetCenter();
}
static inline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// Fades out the texts of the nouns near the camera, and fades the ones in again that are no longer near.
// @ 0x00F10670
void cHudTargetController::UpdateNounTexts(TextNounMap* pFadedTexts, float dt)
{
    TextNounMap nearNouns;
    SP::cViewer* const viewer = ((Application*)SP::App())->GetCameraManager()->GetViewer();
    if (viewer) {
        Vector3 camera = gZeroVector;
        viewer->GetCameraLocationInfo((cSPVector3*)&camera, 0, 0, 0);
        BodyVector objects;
        if (GetCameraSource()->GetObjectsInRadius(camera, gTextFadeRadius * 3.0f, objects, 0, &FUN_00d9a9c0, 0)) {
            const uint32_t count = objects.size();
            for (uint32_t i = 0; i < count; ++i) {
                IBody* const object = objects[i].get();
                if (!object)
                    continue;
                const float radius = object->GetRadius();
                Vector3 offset;
                GetOffset(offset, camera, object->GetBoundingBox());
                const float distance = SseMaxZero(LengthSquared(offset) - radius * radius);
                if (distance <= gTextFadeRadius * gTextFadeRadius) {
                    TextNoun* const noun = (TextNoun*)object->Cast(kTextNounType);
                    if (noun) {
                        TextModel* const text = noun->mpText;
                        if (text) {
                            Fade(text, noun->GetFlag(kTextHiddenBit) ? 0.0f : 0.1f, gTextFadeOutRate * dt);
                            noun->mFlags |= kTextFading;
                            (EA::AutoRefCount<EA::UTFWinControls::IWinText>&)nearNouns[noun->GetID()] = (EA::UTFWinControls::IWinText*)noun;
                        }
                    }
                }
            }
        }
    }

    TextNounMap::iterator it = pFadedTexts->begin();
    while (it != pFadedTexts->end()) {
        if (nearNouns.find(it->mKey) == nearNouns.end()) {
            TextNoun* const noun = it->mValue.mpObject;
            if (noun && noun->mpText) {
                Fade(noun->mpText, 1.0f, gTextFadeInRate * dt);
                noun->mFlags |= kTextFading;
                if (fabsf(noun->mpText->mAlpha - 1.0f) < 0.01f) {
                    noun->mpText->mAlpha = 1.0f;
                    noun->mFlags &= ~kTextFading;
                    it = pFadedTexts->erase(it);
                    continue;
                }
            } else {
                it = pFadedTexts->erase(it);
                continue;
            }
        }
        ++it;
    }

    for (TextNounMap::iterator it = nearNouns.begin(); it != nearNouns.end(); ++it) {
        const uint32_t key = it->mKey;
        TextNoun* const noun = it->mValue.mpObject;
        (*pFadedTexts)[key].Assign(noun);
    }
}
