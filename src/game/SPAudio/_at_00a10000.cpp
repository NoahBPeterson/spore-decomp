// src/game/SPAudio/_at_00a10000.cpp -- migrated from slice(s) s00a13fc0, s00a102e0, s00a0f350 by tools/migrate/rewrite.py
// Object file: SPAudio/_at_00a10000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "fixed_hash_map.h"
#include "game/types.h"
#include "SP/cSPCreatureAnimManager.h"
#include "EA/ArgScript/cCommandBase.h"
#include <string.h>
#include "EA/Audio/ResponseCurve.h"
#include "EA/Audio/VoiceContainer.h"
#include "EA/Audio/PrimitiveBase.h"
#include "EA/Audio/PrimitiveAggregate.h"
#include "EA/Audio/IConfiguration.h"
#include <stdlib.h>
#include <math.h>
#include <float.h>
#include <xmmintrin.h>
#include <intrin.h>
#include <new>
#include "SP/SPUILayoutHelpers.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
extern "C" unsigned char g_14bc0fc[];
namespace eastl { struct rbtree_node_base; }

// ---- items of slice s00a0f350 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
namespace EA {
namespace Audio {
class Command_s00a0_f350 {
public:
    u8* mCommandStart;
    u8* mCommandEnd;
    u8* mCommandPtr;
    u32 mCommandId;
    u32 mCommandSize;
    u32 mNumParameters;

    void Clear() {
        mCommandStart = 0; mCommandEnd = 0; mCommandPtr = 0;
        mCommandId = 0; mCommandSize = 0; mNumParameters = 0;
    }
    void Load(u32* p) {
        mCommandStart = (u8*)p;
        mCommandId = *p++;
        mCommandSize = *p++;
        mNumParameters = *p++;
        mCommandPtr = (u8*)p;
        mCommandEnd = mCommandPtr + mCommandSize;
    }
    u8*  EnumParameter(u32* pos, u32* id, u32* type, int* size);  // 0x00a0f880 (EA::Audio::Command::EnumParameter)
    void* Find(int id, int* type, int* size);  // 0x00a0f8e0 (EA::Audio::Command::Find)
    bool SetT1(int id, int* type, int* size);
    bool GetFloat(int id, float* out);
    bool GetUint32(int id, u32* out);  // 0x00a0fab0 (EA::Audio::Command::GetUint32)
    bool GetString8(int id, char* buf, u32* pSize);  // 0x00a0faf0 (EA::Audio::Command::GetString8)
    const char* GetString8(int id);  // 0x00a0fb60 (EA::Audio::Command::GetString8)
    bool GetVoidPtr(int id, void** out);  // 0x00a0fb90 (EA::Audio::Command::GetVoidPtr)
    void* GetData(int id, void** out);  // 0x00a0fbd0 (EA::Audio::Command::GetData)
    bool GetVector3(int id, float* out);  // 0x00a0fc10 (EA::Audio::Command::GetVector3)
    bool GetMatrix33(int id, float* out);  // 0x00a0fc60 (EA::Audio::Command::GetMatrix33)
    bool SetUint64(int id, u32 v);  // 0x00a0fcf0 (EA::Audio::Command::SetUint64)
    bool SetFloat(int id, float v);  // 0x00a0fd30 (EA::Audio::Command::SetFloat)
    void DeleteParameter(int id);  // 0x00a0fd70 (EA::Audio::Command::DeleteParameter)
};
}  // namespace
}
struct CmdQueue {
    u32 mBegin, mEnd, mCap;      // +0 (fixed vector)
    u8  pad[0x14 - 0xc];
    EA::Audio::Command_s00a0_f350 mCmd;     // +0x14
    u32 mWrite;                  // +0x2c
    u32 mRead;                   // +0x30
    u32 mCmdBase;                // +0x34
    u32 mSizePtr;                // +0x38
    u32 mCountPtr;               // +0x3c
    u32 mNumCmds;                // +0x40
    u32 mCapacity;               // +0x44
    u32 mParamCount;             // +0x48
    u32 mReadIndex;              // +0x4c

    CmdQueue();
    void Swap(CmdQueue* o);
    void Grow(u32 n);
    void ResizeBuffer(u32 n);   // 0x4c0410
    void Append(const void* data, u32 size);
    void AddFloat(u32 id, u32 v);
    void AddUint32(u32 id, u32 v);
    void AddVoidPtr(u32 id, u32 v);
    bool Reset(u32 n);
    void FinishCommand();
    void CancelCommand();
    bool ReadNext();
    void BeginRead();
    void RewindRead();
    void Clear();
    void Ensure4() { if ((u32)((mBegin - mWrite) + mCapacity) < 4) Grow((mEnd - mBegin) * 2); }
    void Put(u32 v) { Ensure4(); *(u32*)mWrite = v; mWrite += 4; }
};
// ---- items of slice s00a0f350 end

// ---- items of slice s00a102e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gFreeNodeList;
struct TreeBase {
};
struct Serializer {
    uint8_t* mpBase;      // 0x00
    uint8_t* mpEnd;       // 0x04
    uint8_t* mpPad08[9];  // 0x08
    uint8_t* mpWrite;     // 0x2c
    uint8_t* mpRead;      // 0x30
    uint8_t* mpMark0;     // 0x34
    uint8_t* mpMark1;     // 0x38
    uint32_t* mpCountSlot;// 0x3c
    uint32_t mPad40;      // 0x40
    uint32_t mSize;       // 0x44
    uint32_t mCount;      // 0x48

    void WriteFloatRaw(int, float); // 0xa10060 (elsewhere)

    __forceinline void Ensure(uint32_t n) {
        if ((uint32_t)(mpBase - mpWrite) + mSize < n) ((CmdQueue*)this)->Grow((uint32_t)(mpEnd - mpBase) * 2);
    }
    __forceinline void W32(uint32_t v) {
        Ensure(4);
        *(uint32_t*)mpWrite = v;
        mpWrite += 4;
    }
    __forceinline void W32p(const uint32_t* p) {
        Ensure(4);
        if (p) *(uint32_t*)mpWrite = *p;
        mpWrite += 4;
    }

    void BeginTree(uint32_t id);                            // 0xa102e0
    void WriteFloat(int, float);                            // 0xa10390
    void WriteString(int, const char*, int);                // 0xa103c0
    void WriteBlob(int, const void*, int);                  // 0xa10490
    void WriteVec3(int, const uint32_t*);                   // 0xa10540
    void WriteArr9(int, const uint32_t*);                   // 0xa10670
};
struct IChild {
    virtual void AddRef();                   // 0x00
    virtual void Release();                  // 0x04
    virtual bool q08(int);                   // 0x08
    virtual void q0c(void*, int);            // 0x0c
    virtual void q10(void*, int);            // 0x10
    virtual void q14(int);                   // 0x14
    virtual bool q18(int);                   // 0x18
virtual void q1c();
virtual void q20();
virtual void q24();
virtual void q28();
virtual void q2c();
virtual void q30();
virtual void q34();
virtual void q38();
    virtual int  q3c(int);                   // 0x3c
    virtual int  q40(int);                   // 0x40
    virtual bool q44(int, int, int);         // 0x44
    virtual bool q48(int, int, int);         // 0x48
    virtual bool q4c(int, int, int);         // 0x4c
};
// the destructor's view of Ability: an interface at +0 (no destructor), a base at +4 whose destructor restores
// vtable 0x13ef094, and the two children, released through vtable slot 1 in reverse order
struct AbilityIface { virtual void Slot0(); };
struct AbilityBase { virtual void Slot0() = 0; ~AbilityBase() {} };
struct AbilityChildRef {
    IChild* mp;
    ~AbilityChildRef() { if (mp) mp->Release(); }
};
struct __declspec(novtable) AbilityObj : AbilityIface, AbilityBase {
    int ref;                 // 0x08
    AbilityChildRef childA;  // 0x0c
    AbilityChildRef childB;  // 0x10
    ~AbilityObj();
};
// the two-child constructor's view of Ability: an interface at +0, a base at +4 (vtable 0x13ef094), and the two
// children, each referenced as it is stored; a throw while referencing the second releases the first
struct AbilityCtorIface { virtual void Slot0() = 0; };
struct AbilityCtorBase { AbilityCtorBase() : ref(0) {} virtual void Slot0() = 0; int ref; ~AbilityCtorBase() {} };
struct AbilityChildHold {
    IChild* mp;
    AbilityChildHold(IChild* p) : mp(p) { if (p) p->AddRef(); }
    ~AbilityChildHold() { if (mp) mp->Release(); }
};
struct AbilityCtorObj : AbilityCtorIface, AbilityCtorBase {
    AbilityChildHold childA;    // 0x0c
    AbilityChildHold childB;    // 0x10
    AbilityCtorObj(IChild* a, IChild* b);
};
struct Ability {
    void*   vtbl0;   // 0x00
    void*   vtbl1;   // 0x04
    int     ref;     // 0x08
    IChild* childA;  // 0x0c
    IChild* childB;  // 0x10

    void* ctor();                         // 0xa107a0
    bool  q08(int);                       // 0xa10960
    void  q10(void*, int);                // 0xa109a0
    void  q14(int);                       // 0xa109d0
    int   q18(int);                       // 0xa10a00
    int   q3c(int);                       // 0xa10cc0
    int   q40(int);                       // 0xa10d00
    bool  q44(int, int, int);             // 0xa10d40
    bool  q48(int, int, int);             // 0xa10da0
    bool  q4c(int, int, int);             // 0xa10e00
    void  q0c(void*, char);                // 0xa10e90
};
void* gFreeNodeList;
// ---- items of slice s00a102e0 end

// ---- items of slice s00a13fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kFloat16 = 16.0f;    // 16.0f
typedef unsigned short u16;
extern "C" const float g_13f0620 = 10000.0f;   // 0x013f0620 (10000.0f)
struct SoundList {
    unsigned* mpBegin;      // +0x00
    unsigned* mpEnd;        // +0x04
    unsigned* mpCapacity;   // +0x08
    unsigned  mBuffer[30];  // +0x0c

    unsigned* begin()       { return mpBegin; }
    unsigned* end()         { return mpEnd; }
    unsigned  size() const  { return (unsigned)(mpEnd - mpBegin); }

    // eastl::vector<unsigned, fixed_vector_allocator<...> >::erase
    __forceinline unsigned* erase(unsigned* first, unsigned* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
};
struct Playlist {
    void*      mVtbl;        // +0x00 RefCountTemplate
    int        mRefCount;    // +0x04
    SoundList  mSounds;      // +0x08  (0x84 bytes)
    unsigned   mPad8c[3];    // +0x8c
    unsigned   mLastChoice;  // +0x98
    unsigned*  mpIterator;   // +0x9c

    unsigned Choose();                       // 0x00a146a0
    void     Shuffle();                      // 0x00a14730
    bool     Clear();                        // 0x00a147b0
};
struct pointer_to_unary_function {
    int (*mpFunc)(int);
    int operator()(int n) const { return mpFunc(n); }
};
struct tDelayLine {
    int m0, m4, m8, mc, m10;
    tDelayLine();
    ~tDelayLine();
};
tDelayLine::~tDelayLine()
{
}
struct AudioEffect {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual ~AudioEffect() {}
    char mData[0x20];           // +0x04 .. +0x24
};
struct Chorus : AudioEffect {
    tDelayLine mDelays[6];      // +0x24 .. +0x9c
    Chorus();
    ~Chorus();
};
struct MixSource {
    char  m00[0x0c];
    void* mpValue;              // +0x0c
    char  m10[0x11];
    u8    mChannels;            // +0x21
    char  m22[0x06];
    float mBits;                // +0x28 (16.0f)
    float m2c;                  // +0x2c
    float mBlend;               // +0x30 (0.0f)
};
struct AudioBuffer {
    void* mp0;                  // +0x00
    float* mpData;              // +0x04
    char  m08[6];
    u16   mStride;              // +0x0e
};
struct MixCtx {
    char         m00000[0x3000c];
    AudioBuffer* mpSrc;         // +0x3000c
    AudioBuffer* mpDst;         // +0x30010
    char         m30014[0x0c];
    int          mCount;        // +0x30020
};
struct PHNode { u32 hash; void* value; PHNode* next; };   // 12 bytes
struct PHTable {
    u32      m00;
    PHNode** mpBuckets;        // +0x04
    u32      mnBucketCount;    // +0x08
    u32      mnElementCount;   // +0x0c
    float    m10;
    float    m14;
    u32      m18;
    PHNode*  mpFreeList;       // +0x1c
    u32      m20;
    void*    mpPoolBegin;      // +0x24
    void*    mpPoolEnd;        // +0x28
    u32      m2c;
    void*    mpInline;         // +0x30

    void FreeBuckets(PHNode** buckets, u32 count);
    ~PHTable();
};
PHTable::~PHTable()
{
    FreeBuckets(mpBuckets, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1 && mpBuckets != (PHNode**)mpInline) {
        if ((char*)mpBuckets < (char*)mpPoolBegin || (char*)mpPoolEnd <= (char*)mpBuckets)
            operator delete(mpBuckets);
        else {
            *(void**)mpBuckets = mpFreeList;
            mpFreeList = (PHNode*)mpBuckets;
        }
    }
}
struct FHT1 {
    PHTable mTable;                              // +0x00
    char    mPad[0xff0 - sizeof(PHTable)];
    FHT1() {}
    FHT1(unsigned& a, unsigned& b);
};
struct HTable28 {
    PHTable mTable;                              // +0x00
    char    mPad[0x438 - sizeof(PHTable)];
    HTable28() {}
    HTable28(unsigned& a, unsigned& b);  // 0x00a144c0
    void Rehash(u32 n);                                                                       // 0x00a22220
};
struct MixableBase {
    void* mVtbl;
};
struct RefCountBase {
    void* mRefVtbl;
    ~RefCountBase() { mRefVtbl = (void*)0x13ef094; }
};
struct Group : MixableBase, RefCountBase {
    int       mRefCount;     // +0x08
    u32       mId;           // +0x0c
    u32       mPauseCount;   // +0x10
    FHT1      mMixees;       // +0x14
    HTable28  mRegisters;    // +0x1004
    HTable28  mAggregates;   // +0x143c

    Group(u32 id);
    bool ConnectPrimitive(u32 id, void* prim);
    bool Shutdown();
    ~Group();
};
// ---- items of slice s00a13fc0 end

// @ 0x00a10060
void CmdQueue::AddFloat(u32 id, u32 v)
{
    Put(id); Put(4); Put(0); Put(v);
    mParamCount++;
    *(u32*)mCountPtr = mParamCount;
}

// @ 0x00a10120
void CmdQueue::AddUint32(u32 id, u32 v)
{
    Put(id); Put(4); Put(1); Put(v);
    mParamCount++;
    *(u32*)mCountPtr = mParamCount;
}

// @ 0x00a101e0
void CmdQueue::AddVoidPtr(u32 id, u32 v)
{
    Put(id); Put(4); Put(4); Put(v);
    mParamCount++;
    *(u32*)mCountPtr = mParamCount;
}

// @ 0x00a102a0
bool CmdQueue::Reset(u32 n)
{
    mWrite = 0;
    Grow(n);
    mCmdBase = 0;
    mSizePtr = 0;
    mCountPtr = 0;
    mNumCmds = 0;
    mParamCount = 0;
    mRead = 0;
    mReadIndex = 0;
    mWrite = mBegin;
    return true;
}

// @ 0x00a102e0
void Serializer::BeginTree(uint32_t id)
{
    Serializer* self = this;
    if (self->mpMark1 != 0 && self->mpMark0 != 0) {
        self->mpWrite = self->mpMark0;
        self->mpMark0 = 0;
        self->mpMark1 = 0;
        self->mpCountSlot = 0;
    }
    self->mpMark0 = self->mpWrite;
    self->W32(id);
    self->mpMark1 = self->mpWrite;
    self->W32(0);
    self->mpCountSlot = (uint32_t*)self->mpWrite;
    self->W32(0);
    self->mCount = 0;
}

// @ 0x00a10390
void Serializer::WriteFloat(int id, float v)
{ WriteFloatRaw(id, v); }

// @ 0x00a103c0
void Serializer::WriteString(int id, const char* s, int n)
{
    int t15 = (int)n;
    int t1006 = (int)this;
    if (t15 == 0) {
        t15 = (int)strlen((const char*)(int)s);
    }
    int t1013 = *(int*)t1006;
    t15 = t15 + 1;
    if ((unsigned int)((*(int*)((char*)t1006 + 68) - *(int*)((char*)t1006 + 44)) + t1013) < 4) {
        int t1017 = *(int*)((char*)t1006 + 4) - t1013;
        ((CmdQueue*)t1006)->Grow((unsigned int)(t1017 + t1017));
    }
    int t1023 = *(int*)((char*)t1006 + 44);
    *(int*)t1023 = (int)id;
    *(int*)((char*)t1006 + 44) += 4;
    int t1025 = *(volatile int*)((char*)t1006 + 44);
    int t1027 = *(int*)t1006;
    if ((unsigned int)((*(int*)((char*)t1006 + 68) - t1025) + t1027) < 4) {
        int t1031 = *(int*)((char*)t1006 + 4) - t1027;
        ((CmdQueue*)t1006)->Grow((unsigned int)(t1031 + t1031));
    }
    int t1037 = *(int*)((char*)t1006 + 44);
    *(int*)t1037 = t15;
    *(int*)((char*)t1006 + 44) += 4;
    int t1038 = *(volatile int*)((char*)t1006 + 44);
    int t1040 = *(int*)t1006;
    if ((unsigned int)((*(int*)((char*)t1006 + 68) - t1038) + t1040) < 4) {
        int t1044 = *(int*)((char*)t1006 + 4) - t1040;
        ((CmdQueue*)t1006)->Grow((unsigned int)(t1044 + t1044));
    }
    int t1050 = *(int*)((char*)t1006 + 44);
    *(int*)t1050 = 3;
    *(int*)((char*)t1006 + 44) += 4;
    ((CmdQueue*)t1006)->Append((void const *)s, (unsigned int)t15);
    *(int*)((char*)t1006 + 72) += 1;
    int t1055 = *(volatile int*)((char*)t1006 + 72);
    int t1056 = *(int*)((char*)t1006 + 60);
    *(int*)t1056 = t1055;
}

// @ 0x00a10490
void Serializer::WriteBlob(int id, const void* data, int n)
{
    W32((uint32_t)id);
    W32((uint32_t)n);
    W32(5);
    ((CmdQueue*)this)->Append(data, (uint32_t)n);
    ++mCount;
    *mpCountSlot = mCount;
}

// @ 0x00a10540
void Serializer::WriteVec3(int id, const uint32_t* p)
{
    W32((uint32_t)id);
    W32(0xc);
    W32(6);
    W32p(p);
    W32p(p + 1);
    W32p(p + 2);
    ++mCount;
    *mpCountSlot = mCount;
}

// @ 0x00a10670
void Serializer::WriteArr9(int id, const uint32_t* p)
{
    W32((uint32_t)id);
    W32(0x24);
    W32(7);
    int i = 0;
    int next;
    do {
        W32p(p + i);
        next = i + 1;
        i = next;
    } while (next < 9);
    ++mCount;
    *mpCountSlot = mCount;
}

// @ 0x00a10780
void f_00a10780(void** node)
{
    *node = gFreeNodeList;
    gFreeNodeList = node;
}

struct Object_00a107a0 {
    virtual ~Object_00a107a0();
};
struct Counted_00a107a0 {
    int mnRefCount;   // +0x08
    Counted_00a107a0() : mnRefCount(0) {}
    virtual ~Counted_00a107a0() {}
};
struct Target_00a107a0 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_00a107a0 {
    Target_00a107a0* mpObject;
    Ref_00a107a0(Target_00a107a0* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_00a107a0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Ability_00a107a0 : Object_00a107a0, Counted_00a107a0 {
    Ref_00a107a0 mChildA;   // +0x0c
    Ref_00a107a0 mChildB;   // +0x10
    Ability_00a107a0();
    virtual ~Ability_00a107a0();
};
// @ 0x00a107a0
Ability_00a107a0::Ability_00a107a0()
{
}

// @ 0x00a10800
AbilityObj::~AbilityObj()
{
}

// @ 0x00a10860
AbilityCtorObj::AbilityCtorObj(IChild* a, IChild* b)
    : childA(a), childB(b)
{
}

// @ 0x00a10960
bool Ability::q08(int x)
{
    IChild* first = childA;
    IChild* second;
    return (first && first->q08(x)) || ((second = childB) && second->q08(x));
}

// @ 0x00a109a0
void Ability::q10(void* p, int x)
{
    IChild* c = childA;
    if (c) return c->q10(p, x);
    c = childB;
    if (c) return c->q10(p, x);
}

// @ 0x00a109d0
void Ability::q14(int x)
{
    IChild* c = childA;
    if (c) c->q14(x);
    c = childB;
    if (c) c->q14(x);
}

// @ 0x00a10a00
int Ability::q18(int x)
{
    IChild* first = childA;
    IChild* second;
    if ((first && first->q18(x)) || ((second = childB) != 0 && second->q18(x)))
        return 1;
    return 0;
}

// @ 0x00a10cc0
int Ability::q3c(int x)
{
    int r = 0;
    IChild* c = childA;
    if (c) { r = c->q3c(x); if (r) return r; }
    c = childB;
    if (c) r = c->q3c(x);
    return r;
}

// @ 0x00a10d00
int Ability::q40(int x)
{
    int r = 0;
    IChild* c = childA;
    if (c) { r = c->q40(x); if (r) return r; }
    c = childB;
    if (c) r = c->q40(x);
    return r;
}

// @ 0x00a10d40
bool Ability::q44(int a, int b, int c)
{
    IChild* child;
    return ((child = childA) != 0 && child->q44(a, b, c))
        || ((child = childB) != 0 && child->q44(a, b, c));
}

// @ 0x00a10da0
bool Ability::q48(int a, int b, int c)
{
    IChild* first = childA;
    IChild* second;
    return (first && first->q48(a, b, c)) || ((second = childB) && second->q48(a, b, c));
}

// @ 0x00a10e00
bool Ability::q4c(int a, int b, int c)
{
    IChild* first = childA;
    IChild* second;
    return (first && first->q4c(a, b, c)) || ((second = childB) && second->q4c(a, b, c));
}

// @ 0x00a10e90
void Ability::q0c(void* p, char flag)
{
    if (flag) {
        ((WorldMapStorage*)p)->DoNukeSubtree((eastl::rbtree_node_base*)(*(void**)((char*)p + 0xc)));
        *(void**)((char*)p + 4) = (char*)p + 4;
        *(void**)((char*)p + 8) = (char*)p + 4;
        *(void**)((char*)p + 0xc) = 0;
        *(uint8_t*)((char*)p + 0x10) = 0;
        *(void**)((char*)p + 0x14) = 0;
    }
    IChild* c = childA;
    if (c) c->q0c(p, 0);
    c = childB;
    if (c) c->q0c(p, 0);
}

// a mixer group: two virtual bases and three hash tables that take their memory from fixed pools
struct PoolLink_00a14380 { PoolLink_00a14380* mpNext; };
struct NodePool_00a14380 {
    PoolLink_00a14380* mpHead;
    __forceinline void deallocate(void* p) { ((PoolLink_00a14380*)p)->mpNext = mpHead; mpHead = (PoolLink_00a14380*)p; }
};
template <int kSize> struct GroupTable_00a14380 {
    unsigned int mFunctors; void** mpBucketArray; unsigned int mnBucketCount; unsigned int mnElementCount;
    char mPad10[0xc];
    NodePool_00a14380 mPool;        // +0x1c
    void* mpNext; void* mpPoolBegin; void* mpPoolEnd; unsigned int mnNodeSize;
    void* mpBucketBuffer;           // +0x30
    char mBuffer[kSize - 0x34];
    __forceinline void DoFreeBuckets(void** buckets, unsigned int count)
    {
        if (count > 1 && buckets != mpBucketBuffer) {
            if (buckets >= mpPoolBegin && buckets < mpPoolEnd)
                mPool.deallocate(buckets);
            else
                operator delete[](buckets);
        }
    }
    __forceinline ~GroupTable_00a14380()
    {
        ((PHTable*)this)->FreeBuckets((PHNode**)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
};
struct GroupMixable_00a14380 { virtual void v0(); };
struct GroupRefCount_00a14380 { virtual ~GroupRefCount_00a14380() {} };   // vtable 0x013ef094
struct Group_00a14380 : GroupMixable_00a14380, GroupRefCount_00a14380 {   // vtables 0x01449454, 0x01449450
    char mPad08[0xc];
    GroupTable_00a14380<0xff0> mTableA;   // +0x0014
    GroupTable_00a14380<0x438> mTableB;   // +0x1004
    GroupTable_00a14380<0x438> mTableC;   // +0x143c
    virtual ~Group_00a14380();
};

// @ 0x00a14380
Group_00a14380::~Group_00a14380()
{
}

// @ 0x00a144c0 ??0?$FixedHashMap@$0DC@$0M@$0DD@U?$HashTable@$0DC@$0M@$03@FixedHash@@@FixedHash@@QAE@ABUKeyHash@1@ABUKeyEqual@1@@Z
template FixedHash::FixedHashMap<50, 12>::FixedHashMap(const FixedHash::KeyHash&, const FixedHash::KeyEqual&);

struct Mixable_00a145c0 {
    virtual void Slot0() = 0;
};
struct Counted_00a145c0 {
    int mnRefCount;   // +0x04
    Counted_00a145c0() : mnRefCount(0) {}
    virtual ~Counted_00a145c0() {}
};
typedef FixedHash::FixedHashMap<200, 12> MixeeTable_00a145c0;     // 0x00a2f210
typedef FixedHash::FixedHashMap<50, 12> RegisterTable_00a145c0;   // 0x00a144c0
struct Group_00a145c0 : Mixable_00a145c0, Counted_00a145c0 {
    u32 mId;   // +0x0c
    u32 mPauseCount;   // +0x10
    MixeeTable_00a145c0 mMixees;   // +0x14
    RegisterTable_00a145c0 mRegisters;   // +0x1004
    RegisterTable_00a145c0 mAggregates;   // +0x143c
    virtual void Slot0() = 0;
    Group_00a145c0(u32 id);
    virtual ~Group_00a145c0();
};
// @ 0x00a145c0
Group_00a145c0::Group_00a145c0(u32 id)
    : mId(id), mPauseCount(0)
{
}

// @ 0x00a14680
int __cdecl FUN_00a14680(int n)
{
    return rand() % n;
}

template <class V> static __forceinline bool IsEmpty(V& v) { return v.begin() == v.end(); }
// @ 0x00a146a0
unsigned Playlist::Choose()
{
    if (IsEmpty(mSounds))
        return 0;
    if (mpIterator == 0 || mpIterator == mSounds.end())
        mpIterator = mSounds.begin();
    mLastChoice = *mpIterator++;
    return mLastChoice;
}

// @ 0x00a146e0
void __cdecl FUN_00a146e0(unsigned* first, unsigned* last, pointer_to_unary_function& rng)
{
    for (unsigned* i = first + 1; i < last; ++i) {
        unsigned* j = first + rng((i - first) + 1);
        unsigned tmp = *i;
        *i = *j;
        *j = tmp;
    }
}

// @ 0x00a14730
void Playlist::Shuffle()
{
    pointer_to_unary_function rng = { &FUN_00a14680 };
    FUN_00a146e0(mSounds.mpBegin, mSounds.mpEnd, rng);
    mpIterator = mSounds.mpBegin;
    if (mSounds.size() > 1 && *mSounds.mpBegin == mLastChoice)
        Choose();
}

// @ 0x00a147b0
bool Playlist::Clear()
{
    mSounds.erase(mSounds.begin(), mSounds.end());
    mpIterator = mSounds.mpBegin;
    return true;
}

// The samples of one channel
static __forceinline float* Channel(AudioBuffer* p, int i) { return (float*)p->mpData + p->mStride * i; }

// @ 0x00a14810
int __cdecl FUN_00a14810(MixSource* src, MixCtx* ctx)
{
    const int n = 16 - (int)src->mBits;
    if (n) {
        const u16 mask = (u16)~((1 << n) - 1);
        const float blend = src->mBlend;
        const float dry = 1 - blend;
        const int channels = src->mChannels;
        const int count = ctx->mCount;
        AudioBuffer* const pSrc = ctx->mpSrc;
        AudioBuffer* const pDst = ctx->mpDst;
        for (int i = 0; i < channels; ++i) {
            const float* s = Channel(pSrc, i);
            float* d = Channel(pDst, i);
            for (int j = 0; j < count; ++j, ++s, ++d) {
                const float v = *s;
                if (blend == 0)
                    *d = v;
                else {
                    const short s16 = (short)((int)(v * 32767.0f) & mask);
                    float q = s16 * (1 / 32767.0f);
                    if (blend == 1)
                        *d = q;
                    else
                        *d = q * blend + v * dry;
                }
            }
        }
        AudioBuffer* const p = ctx->mpDst;
        ctx->mpDst = ctx->mpSrc;
        ctx->mpSrc = p;
    }
    return 1;
}

// @ 0x00a14940
bool __cdecl FUN_00a14940(void* p)
{
    if (p != 0)
        *(void**)p = ((char*)((char*)g_14bc0fc));
    float* pf = (float*)((char*)p + 0x28);
    *pf = kFloat16;
    *(void**)((char*)p + 0x0c) = pf;
    *(float*)((char*)p + 0x30) = 0.0f;
    return true;
}

// @ 0x00a14980
tDelayLine::tDelayLine()
{
    m0 = 0;
    m4 = 0;
    m8 = 0;
    mc = 0;
    m10 = 0;
}

// @ 0x00a149b0
Chorus::Chorus()
{
}

// Destruction view of Chorus (0x00a14a10): the original stores no vtable of its own on entry (novtable); the delay
// lines go through the eh vector destructor, then the effect base restores its vtable.
struct __declspec(novtable) ChorusDtorView_a14a10 : AudioEffect {
    tDelayLine mDelays[6];      // +0x24 .. +0x9c
    ~ChorusDtorView_a14a10();
};

// @ 0x00a14a10
ChorusDtorView_a14a10::~ChorusDtorView_a14a10()
{
}

// ---- items moved from slice s00a14a60 ----
struct EffBase;
void ConstructEffBase(EffBase* p, int off);   // 0x00a15c80

// @ 0x00a150e0
// Placement-constructs the node (0x00a149b0 takes `this`=node in ecx and installs the vftable +
// destructor vector at +0x24; the placement new keeps its EH frame) and, when `size` is set,
// records the block end `node + size` at node+0x0c. Defined with C++ linkage: an extern "C"
// definition is nothrow and loses the frame.
struct BlockNode {
    char pad00[0xc];
    char* mpEnd;                  // +0x0c
    BlockNode();                  // 0x00a149b0
};
__declspec(noinline) void __cdecl FUN_00a150e0(void* node, int size)
{
    new (node) BlockNode;
    if (size != 0)
        ((BlockNode*)node)->mpEnd = (char*)node + size;
}

// @ 0x00a15150
// Same shape as 0x00a15890 with the 0xa0-byte sub-object and 0x1e slots.
extern "C" char FUN_00a15150(void* obj, int)
{
    FUN_00a150e0(obj, 0xa0);
    float* e = (float*)((char*)obj + 0xa0);
    int n = 0x1e;
    do {
        *e = 0.0f;
        e += 2;
    } while (--n != 0);
    return 1;
}

namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace rw { namespace audio { namespace core { class System { public: void Free(void* p, EA::Allocator::ICoreAllocator* allocator); }; } } }  // 0x0112c850
struct DelayLineStorage {      // one delay buffer owner (12 bytes)
    void* mpBuffer;
    unsigned mPosition;
    unsigned mSize;
    DelayLineStorage();        // 0x00b7d170
    ~DelayLineStorage();       // 0x00a151a0
};

// @ 0x00a151a0
// The entry destructor of a line vector: frees the delay buffer through the audio allocator
// singleton (0x016e61a8), whose address the original loads into ecx for the Free call. The vector
// element pointer arrives in ecx (the __thiscall-like register the iterator's dtor call uses).
DelayLineStorage::~DelayLineStorage()
{
    if (mpBuffer != 0)
        rw::audio::core::gSystem->Free(mpBuffer, 0);
}

// Shared audio effect storage: six 0xc-byte delay-buffer owners at +0x24.
struct DelayEffectBase {
    void* mpVtable;
    char mState[0x20];
    ~DelayEffectBase() { mpVtable = (void*)g_14bc0fc; }
};
struct DelayEffectStorage : DelayEffectBase {
    DelayLineStorage mLines[6];
    ~DelayEffectStorage();
};

// @ 0x00a151d0
DelayEffectStorage::~DelayEffectStorage() {
}

// @ 0x00a15890
// Constructs the in-object 0x70-byte sub-object then zeroes 0xd floats-interleaved slots at +0x70.
// The helper's second argument is the constant size, so the frame keeps esi live across the call
// exactly like the original (eax is not materialised before `push esi`).
extern "C" char FUN_00a15890(void* obj, int)
{
    ConstructEffBase(static_cast<EffBase*>(obj), 0x70);
    float* e = (float*)((char*)obj + 0x70);
    int n = 0xd;
    do {
        *e = 0.0f;
        e += 2;
    } while (--n != 0);
    return 1;
}

// ---- items moved from slice s00a158e0 ----
template <class T> static inline T& fld(void* p, int off) { return *(T*)((char*)p + off); }
extern const float g_GainTable[];                       // 0x0144d600
namespace rw { namespace audio { namespace core { void ReChannelGainWrite(float** ppDst, float** ppSrc, float gain, unsigned int dstCh, unsigned int srcCh, int n); } } }  // 0x0112d590
struct FxSystem { void RemoveTimer(void* timer); };     // rw::audio::core::System::RemoveTimer (0x0112dad0)
struct SndPlayer1Plugin { void Initialize(); };         // rw::audio::core::PlugIn::Initialize<SndPlayer1> (0x0112dbb0)
struct SystemAT;
extern "C" SystemAT* GetSystemAT();                      // EA::Audio::GetSystemAT (0x00a206f0)
// Buffer descriptor used by the mixing context.
struct ChanBuf { char pad0[4]; float* data; char pad8[6]; uint16_t stride; };  // +4 data, +0xe stride (floats/row)
struct MixCtx_s00a158e0 {
    char pad[0x3000c];
    ChanBuf* bufA;      // +0x3000c
    ChanBuf* bufB;      // +0x30010
    char pad14[4];
    struct { char p[0xc]; float rate; }* cfg;  // +0x30018
    char pad1c[4];
    int count;          // +0x30020
    char pad24[4];
    float tempo;        // +0x30028
};

// One gain-ramped sample: blend==0 passes through, blend==1 applies the table gain, else crossfade.
#define RAMP_STEP(K) \
    { \
        float s = src[K]; \
        if (blend == 0.0f) { \
            dst[K] = s; \
        } else if (blend == 1.0f) { \
            dst[K] = s * g_GainTable[phase >> 16]; \
        } else { \
            dst[K] = s * inv + (s * g_GainTable[phase >> 16]) * blend; \
        } \
        phase += step; \
        if (phase >= 0x10000000) phase -= 0x10000000; \
    }

struct Sample { float v; Sample(float f) : v(f) {} Sample(const Sample& o) : v(o.v) {} };

// @ 0x00a158e0
int ApplyGainRamp(char* node, MixCtx_s00a158e0* ctx)
{
    {
        int i = 2;
        const float* p = (const float*)(node + 0x80);
        bool nz;
        do {
            if (i >= 14) break;
            nz = (*p != 0.0f);
            i += 2;
            p += 4;
        } while (!nz);
    }
    const float rate = fld<float>(node, 0x70);
    if (rate != 0.0f) {
        const float blend = fld<float>(node, 0x78);
        const float inv = 1.0f - blend;
        const int channels = fld<uint8_t>(node, 0x21);
        ChanBuf* const in = ctx->bufA;
        ChanBuf* const out = ctx->bufB;
        const float ticks = ctx->tempo / ctx->cfg->rate * rate * 4096.0f;
        const uint32_t step = (uint32_t)(ticks * 65536.0f);
        const int n = ctx->count;
        uint32_t phase;   // retail leaves it unset, so without channels it stores what the slot held
        for (int ch = 0; ch < channels; ++ch) {
            const float* src = in->data + in->stride * ch;
            float* dst = out->data + out->stride * ch;
            phase = fld<uint32_t>(node, 0xe0);
            for (int i = 0; i < n; ++i) {
                Sample dry(*src);
                const float gain = g_GainTable[phase >> 16];
                if (blend == 0.0f) {
                    *dst = dry.v;
                } else {
                    Sample wet(dry);
                    wet.v *= gain;
                    if (blend == 1.0f)
                        *dst = wet.v;
                    else
                        *dst = dry.v * inv + wet.v * blend;
                }
                ++src;
                ++dst;
                phase += step;
                if (phase >= 0x10000000)
                    phase -= 0x10000000;
            }
        }
        fld<uint32_t>(node, 0xe0) = phase;
        ChanBuf* const swap = ctx->bufB;
        ctx->bufB = ctx->bufA;
        ctx->bufA = swap;
    }
    return 1;
}

// ---- Effect base with 6 sub-elements ----
struct EffRoot { virtual ~EffRoot() {} };
struct EffBase : EffRoot {
    virtual ~EffBase() {}                               // vtable 0x01451604
    char pad[0x20];
    DelayLineStorage elems[6];                          // +0x24
    __declspec(noinline) EffBase();
};

// @ 0x00a15c20
EffBase::EffBase() {}

// @ 0x00a15c80
__declspec(noinline) void ConstructEffBase(EffBase* p, int off)
{
    new (p) EffBase();
    if (off) fld<char*>(p, 0xc) = (char*)p + off;
}

// @ 0x00a15cd0
bool InitMeterNode(char* p)
{
    ConstructEffBase((EffBase*)p, 0x70);
    float* f = (float*)(p + 0x70);
    for (int i = 0; i < 14; i++) { *f = 0.0f; f += 2; }
    fld<float>(p, 0x78) = 1.0f;
    fld<uint32_t>(p, 0xe0) = 0;
    return true;
}

// @ 0x00a15d40
int WriteInt16Output(char* node, MixCtx_s00a158e0* ctx)
{
    struct SampleList {                 // vector of sample buffers at node + 0x28
        char** mpBegin;
        char** mpEnd;
        __forceinline bool empty() const { return mpBegin == mpEnd; }
        __forceinline char*& front() { return *mpBegin; }
        __forceinline char*& back() { return *(mpEnd - 1); }
        __forceinline void pop_back() { --mpEnd; }
    };
    struct WriteCursor {                // buffer size and write position in bytes, at node + 0x1d0
        int mSize;
        int mOffset;
        __forceinline uint32_t FramesLeft() const { return (uint32_t)(mSize - mOffset) >> 2; }
        __forceinline bool IsFull() const { return mOffset == mSize; }
    };

    SampleList* list = (SampleList*)(node + 0x28);
    WriteCursor* cursor = (WriteCursor*)(node + 0x1d0);
    if (!fld<char>(node, 0x24)) return 1;

    void* parent = fld<void*>(node, 8);
    fld<float>(parent, 0x28) = (FLT_MAX - fld<float>(node, 0x18)) + fld<float>(parent, 0x28);
    fld<float>(node, 0x18) = FLT_MAX;
    if (list->empty()) return 1;

    uint32_t channels = fld<uint8_t>(node, 0x20);
    ChanBuf* out = ctx->bufB;
    float* inPtr[6];
    float* outPtr[6];
    for (int i = 0; i < (int)channels; i++) {
        ChanBuf* in = ctx->bufA;
        inPtr[i] = in->data + in->stride * i;
    }
    outPtr[0] = out->data;
    outPtr[1] = out->data + out->stride;
    rw::audio::core::ReChannelGainWrite(outPtr, inPtr, 1.0f, 2, channels, 0x100);

    int step = (int)(ctx->cfg->rate / (float)fld<uint32_t>(node, 0x1d8));
    uint32_t remaining = ctx->count / step;
    uint32_t pos = 0;
    while (remaining != 0 && !list->empty()) {
        uint32_t chunk = cursor->FramesLeft();
        if (remaining < chunk) {
            _ReadWriteBarrier();        // keeps the branch and the reloads below
            chunk = remaining;
        }
        int16_t* dst = (int16_t*)(list->front() + cursor->mOffset);
        for (int ch = 0; ch < 2; ch++) {
            int16_t* d = dst + ch;
            float* src = outPtr[ch] + pos;
            for (uint32_t k = 0; k < chunk; k++) {
                float f = *src;
                src += step;
                if (f > 1.0f) f = 1.0f;
                else if (-1.0f > f) f = -1.0f;
                *d = (int16_t)(int)(f * 32767.0f);
                d += 2;
            }
        }
        pos += chunk;
        cursor->mOffset += chunk * 4;
        remaining -= chunk;
        if (cursor->IsFull()) {
            typedef void (*Cb)(void*, void*);
            Cb cb = fld<Cb>(node, 0x1dc);
            if (cb) cb(list->front(), fld<void*>(node, 0x1e0));
            list->front() = list->back();
            list->pop_back();
            cursor->mOffset = 0;
        }
    }
    return 1;
}

// @ 0x00a15f70   (scalar deleting dtor of a fixed-buffer container owner)
struct FixedOwnerBase {
    virtual ~FixedOwnerBase() {}                        // vtable 0x014bc0fc
    char pad[0x20];
};
struct FixedBuf {                                       // eastl fixed vector header
    char* mpBegin; char pad[0xc]; char* mpLocal;
    ~FixedBuf() { if (mpBegin && mpBegin != mpLocal) operator delete(mpBegin); }
};
struct FixedOwner : FixedOwnerBase {
    char pad24[4];
    FixedBuf mBuf;                                      // +0x28 (mpLocal at +0x38)
    FixedOwner();
};
FixedOwner::FixedOwner() {}
// scalar deleting dtor of FixedOwner is implicit; force emission
void KeepFixedOwner(FixedOwner* p) { delete p; }

// ---- Output sink with a fixed 100-entry queue ----
struct PtrVec {
    void** mpBegin;     // +0x28
    void** mpEnd;       // +0x2c
    void** mpCap;       // +0x30
    void  DoInsertValue(void** pos, void* const* val);      // FUN_00899480
};
struct SinkBase { virtual void s0(); virtual void s1(); };
struct Sink {
    virtual void v0();                                  // vtable 0x01451670
    char pad[0x20];
    char mActive;       // +0x24
    char pad25[3];
    PtrVec mQueue;      // +0x28
    char pad34[4];
    void** mpFixed;     // +0x38
    char pad3c[4];
    void* mBuf[100];    // +0x40
    Sink() { mpFixed = mBuf; mQueue.mpEnd = mBuf; mQueue.mpBegin = mBuf; mQueue.mpCap = mQueue.mpBegin + 100; }
    int mEnd;           // +0x1d0
    int mPos;           // +0x1d4
    int mCount;         // +0x1d8
    void (*mCb)(void*, void*);   // +0x1dc
    void* mCbArg;       // +0x1e0
    float mDummy;
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01451670[];
// @ 0x00a15fb0
bool InitSink(Sink* p)
{
    char* il2c_e0;
    int t1002 = (int)p;
    if (t1002 != 0) {
        int t1004 = t1002 + 64;
        *(int*)t1002 = (int)g_01451670;
        _ReadWriteBarrier();
        *(int*)((char*)t1002 + 56) = t1004;
        *(int*)((char*)t1002 + 44) = t1004;
        *(int*)((char*)t1002 + 40) = t1004;
        *(int*)((char*)t1002 + 48) = (t1004 + 400);
    }
    *(unsigned char*)((char*)t1002 + 36) = 0;
    il2c_e0 = (char*)t1002 + 40;
    int t1006 = *(int*)(il2c_e0 + 4);
    int t1007 = *(int*)il2c_e0;
    memcpy((void*)t1007, (const void*)t1006, (unsigned int)(*(int*)((char*)t1002 + 44) - t1006));
    int t1016 = -((t1006 - t1007) >> 2);
    int t1017 = t1016 + t1016;
    *(int*)((char*)t1002 + 44) += (t1017 + t1017);
    *(int*)((char*)t1002 + 476) = 0;
    *(int*)((char*)t1002 + 480) = 0;
    return true;
}

struct SinkOwner { char pad[0x28]; float mLevel; };

struct SinkImpl : Sink {
    void Command(int op, int* args);
};
// @ 0x00a16020
void SinkImpl::Command(int op, int* args)
{
    switch (op) {
    case 0: {
        mCb = (void (*)(void*, void*))args[1];
        mCbArg = (void*)args[2];
        mEnd = args[0];
        mCount = args[3];
        mPos = 0;
        mActive = 1;
        SinkOwner* o = fld<SinkOwner*>(this, 8);
        o->mLevel = (FLT_MAX - fld<float>(this, 0x18)) + o->mLevel;
        fld<float>(this, 0x18) = FLT_MAX;
        return;
    }
    case 1: {
        mActive = 0;
        SinkOwner* o = fld<SinkOwner*>(this, 8);
        float lv = -fld<float>(this, 0x18);
        o->mLevel = lv + o->mLevel;
        fld<float>(this, 0x18) = 0.0f;
        if (!GetSystemAT()) {
            void** last = mQueue.mpEnd;
            void** first = mQueue.mpBegin;
            memcpy(first, last, (char*)mQueue.mpEnd - (char*)last);
            mQueue.mpEnd = (void**)((char*)mQueue.mpEnd + (-(last - first)) * 4);
        } else {
            uint32_t n = (uint32_t)(mQueue.mpEnd - mQueue.mpBegin);
            for (uint32_t i = 0; i < n; i++) {
                if (mCb) mCb(mQueue.mpBegin[i], mCbArg);
            }
            void** last = mQueue.mpEnd;
            void** first = mQueue.mpBegin;
            memcpy(first, last, (char*)mQueue.mpEnd - (char*)last);
            mQueue.mpEnd = (void**)((char*)mQueue.mpEnd + (-(last - first)) * 4);
        }
        return;
    }
    case 2: {
        int n = args[1];
        void** p = (void**)args[0];
        if (n != 0) {
            PtrVec* queue = &mQueue;
            do {
                void** e = queue->mpEnd;
                n--;
                if (e < queue->mpCap) {
                    queue->mpEnd = e + 1;
                    if (e) *e = *p;
                } else {
                    queue->DoInsertValue(e, p);
                }
                p++;
            } while (n != 0);
        }
        return;
    }
    }
}

// @ 0x00a16170  (push an 8-byte command onto the owner's ring)
struct CmdRing {
    char pad[0x20];
    char* mpBuf;        // +0x20
    char pad24[0x90];
    int mWrite;         // +0xb4
    void Push(uint32_t a, uint32_t b);
};
void CmdRing::Push(uint32_t a, uint32_t b)
{
    uint32_t* p = (uint32_t*)(mpBuf + mWrite);
    mWrite += 8;
    p[0] = a;
    p[1] = b;
}

struct Fx {
    void ClearState(); void RemoveTimerIfSet(); void CopyParams(); void MeterProcess(ChanBuf* buf, int n);
};

// @ 0x00a161c0
void Fx::ClearState()
{
    char* p = (char*)this;
    float* f = (float*)(p + 0x48);
    for (int i = 0; i < 0x13; i++) { *f = 0.0f; f += 2; }
    fld<float>(p, 0xf8) = 0.0f;  fld<float>(p, 0x128) = 0.0f; fld<float>(p, 0x140) = 0.0f;
    fld<float>(p, 0xfc) = 0.0f;  fld<float>(p, 0x12c) = 0.0f; fld<float>(p, 0x144) = 0.0f;
    fld<float>(p, 0x100) = 0.0f; fld<float>(p, 0x130) = 0.0f; fld<float>(p, 0x148) = 0.0f;
    fld<float>(p, 0x104) = 0.0f; fld<float>(p, 0x134) = 0.0f; fld<float>(p, 0x14c) = 0.0f;
    fld<float>(p, 0x108) = 0.0f; fld<float>(p, 0x138) = 0.0f; fld<float>(p, 0x150) = 0.0f;
    fld<float>(p, 0x10c) = 0.0f; fld<float>(p, 0x13c) = 0.0f; fld<float>(p, 0x154) = 0.0f;
}

// @ 0x00a16270
void Fx::RemoveTimerIfSet()
{
    char* p = (char*)this;
    if (fld<char>(p, 0x159) == 1) fld<FxSystem*>(p, 4)->RemoveTimer(p + 0x24);
}

// @ 0x00a16290
void ResetMeter(char* p)
{
    if (fld<int>(p, 0x3c) == 0) {
        fld<uint32_t>(p, 0x3c) = (uint16_t)(int)(fld<float>(fld<void*>(p, 4), 0xc0) * 0.01f);
    }
    if (fld<char>(p, 0x158) != 0) {
        fld<char>(p, 0x158) = 0;
        return;
    }
    fld<float>(p, 0x48) = 0.0f; fld<float>(p, 0x50) = 0.0f; fld<float>(p, 0x58) = 0.0f;
    fld<float>(p, 0x60) = 0.0f; fld<float>(p, 0x68) = 0.0f; fld<float>(p, 0x70) = 0.0f;
    fld<float>(p, 0x78) = 0.0f; fld<float>(p, 0x80) = 0.0f; fld<float>(p, 0x88) = 0.0f;
    fld<float>(p, 0x90) = 0.0f; fld<float>(p, 0x98) = 0.0f; fld<float>(p, 0xa0) = 0.0f;
}

// @ 0x00a16320
int ClearOwnerCallback(char* p)
{
    fld<Fx*>(p, 4)->ClearState();
    return 8;
}

// @ 0x00a16340   (copy per-channel parameter banks)
void Fx::CopyParams()
{
    char* p = (char*)this;
    uint8_t c = fld<uint8_t>(p, 0x21);
    if (c == 1) {
        fld<float>(p, 0xb0) = fld<float>(p, 0x140);
        fld<float>(p, 0x80) = fld<float>(p, 0x128);
        fld<float>(p, 0x50) = fld<float>(p, 0xf8);
        return;
    }
    fld<float>(p, 0xa8) = fld<float>(p, 0x140);
    if (c == 2) {
        fld<float>(p, 0xb8) = fld<float>(p, 0x144);
        fld<float>(p, 0x78) = fld<float>(p, 0x128);
        fld<float>(p, 0x88) = fld<float>(p, 0x12c);
        fld<float>(p, 0x48) = fld<float>(p, 0xf8);
        fld<float>(p, 0x58) = fld<float>(p, 0xfc);
        return;
    }
    if (c == 4) {
        fld<float>(p, 0xb8) = fld<float>(p, 0x144);
        fld<float>(p, 0xc0) = fld<float>(p, 0x148);
        fld<float>(p, 0xc8) = fld<float>(p, 0x14c);
        fld<float>(p, 0x78) = fld<float>(p, 0x128);
        fld<float>(p, 0x88) = fld<float>(p, 0x12c);
        fld<float>(p, 0x90) = fld<float>(p, 0x130);
        fld<float>(p, 0x98) = fld<float>(p, 0x134);
        fld<float>(p, 0x48) = fld<float>(p, 0xf8);
        fld<float>(p, 0x58) = fld<float>(p, 0xfc);
        fld<float>(p, 0x60) = fld<float>(p, 0x100);
        fld<float>(p, 0x68) = fld<float>(p, 0x104);
        return;
    }
    fld<float>(p, 0xb0) = fld<float>(p, 0x144);
    fld<float>(p, 0xb8) = fld<float>(p, 0x148);
    fld<float>(p, 0xc0) = fld<float>(p, 0x14c);
    fld<float>(p, 0xc8) = fld<float>(p, 0x150);
    fld<float>(p, 0xd0) = fld<float>(p, 0x154);
    fld<float>(p, 0x78) = fld<float>(p, 0x128);
    fld<float>(p, 0x80) = fld<float>(p, 0x12c);
    fld<float>(p, 0x88) = fld<float>(p, 0x130);
    fld<float>(p, 0x90) = fld<float>(p, 0x134);
    fld<float>(p, 0x98) = fld<float>(p, 0x138);
    fld<float>(p, 0xa0) = fld<float>(p, 0x13c);
    fld<float>(p, 0x48) = fld<float>(p, 0xf8);
    fld<float>(p, 0x50) = fld<float>(p, 0xfc);
    fld<float>(p, 0x58) = fld<float>(p, 0x100);
    fld<float>(p, 0x60) = fld<float>(p, 0x104);
    fld<float>(p, 0x68) = fld<float>(p, 0x108);
    fld<float>(p, 0x70) = fld<float>(p, 0x10c);
}

// ---- Player plugin node ----
struct PlayerRoot { virtual ~PlayerRoot() {} };
struct PlayerNode : PlayerRoot {
    virtual ~PlayerNode() {}                            // vtable 0x01452110
    char pad[0x20];
    char plugin[0x10];
    __declspec(noinline) PlayerNode();
};
// @ 0x00a164d0
PlayerNode::PlayerNode()
{
    ((SndPlayer1Plugin*)(plugin - 0))->Initialize();
}

// @ 0x00a16520
struct QNode { void* vt; CmdRing* mOwner; void Queue(int, int); };
void QNode::Queue(int, int)
{
    mOwner->Push((uint32_t)(void*)&ClearOwnerCallback, (uint32_t)this);
}

// @ 0x00a16550
void Fx::MeterProcess(ChanBuf* buf, int n)
{
    char* node = (char*)this;
    int channels = fld<uint8_t>(node, 0x21);
    int fill = 0;
    if (channels <= 0) {
        fld<int>(node, 0x40) = 0;
        return;
    }
    float* acc = (float*)(node + 0xe0);
    fill = fld<int>(node, 0x40);
    for (int ch = 0; ch < channels; ch++, acc++) {
        float* p = buf->data + buf->stride * ch;
        float* end = p + n;
        fill = fld<int>(node, 0x40);
        while (p < end) {
            int avail = (int)(end - p);
            int room = fld<int>(node, 0x3c) - fill;
            if (avail < room) room = avail;
            room &= ~3;
            if (room == 0) {
                float f = *p;
                if (f <= 0.0f) f = f * -1.0f;
                if (f > acc[0xc]) acc[0xc] = f;
                if (f > acc[0x18]) acc[0x18] = f;
                float s = *p;
                p++;
                fill++;
                acc[0] = s * s + acc[0];
            } else if (((uint32_t)p & 0xf) == 0) {
                float* stop = p + room;
                do {
                    __m128 v = _mm_load_ps(p);
                    __m128 sq = _mm_mul_ps(v, v);
                    __m128 hi = _mm_movehl_ps(sq, sq);
                    __m128 m = _mm_max_ss(_mm_max_ss(sq, _mm_shuffle_ps(sq, sq, 0xb1)),
                                           _mm_max_ss(hi, _mm_shuffle_ps(hi, hi, 0xb1)));
                    m = _mm_sqrt_ss(m);
                    acc[0xc] = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(acc[0xc]), m));
                    acc[0x18] = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(acc[0x18]), m));
                    float sa = _mm_cvtss_f32(sq);
                    float sb = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 1));
                    float sc = _mm_cvtss_f32(hi);
                    float sd = _mm_cvtss_f32(_mm_shuffle_ps(hi, hi, 1));
                    acc[0] = ((sa + sb) + (sc + sd)) + acc[0];
                    fill += 4;
                    p += 4;
                } while (p != stop);
            } else if (room > 0) {
                int groups = ((room - 1) >> 2) + 1;
                do {
                    float a = p[0], b = p[1], c = p[2], d = p[3];
                    if (a <= 0.0f) a = a * -1.0f;
                    if (b <= 0.0f) b = b * -1.0f;
                    if (c <= 0.0f) c = c * -1.0f;
                    if (d <= 0.0f) d = d * -1.0f;
                    if (a > acc[0xc]) acc[0xc] = a;
                    if (b > acc[0xc]) acc[0xc] = b;
                    if (c > acc[0xc]) acc[0xc] = c;
                    if (d > acc[0xc]) acc[0xc] = d;
                    float pk = acc[0xc];
                    if (pk > acc[0x18]) acc[0x18] = pk;
                    acc[0] = p[0] * p[0] + acc[0];
                    acc[0] = p[1] * p[1] + acc[0];
                    acc[0] = p[2] * p[2] + acc[0];
                    acc[0] = p[3] * p[3] + acc[0];
                    fill += 4;
                    p += 4;
                } while (--groups != 0);
            }
            if (fill >= fld<int>(node, 0x3c)) {
                fill = 0;
                acc[0x12] = acc[0xc];
                acc[0xc] = 0.0f;
                float sum = acc[0];
                acc[0] = 0.0f;
                acc[6] = sqrtf(sum / (float)fld<int>(node, 0x3c));
            }
        }
    }
    fld<int>(node, 0x40) = fill;
}

// @ 0x00a16820
int RunMeter(char* node, MixCtx_s00a158e0* ctx)
{
    if (fld<float>(node, 0xd8) != 0.0f) {
        ((Fx*)node)->MeterProcess(ctx->bufA, 0x100);
        ((Fx*)node)->CopyParams();
        fld<char>(node, 0x158) = 1;
        return 1;
    }
    return 1;
}

// @ 0x00a16870
__declspec(noinline) void ConstructPlayerNode(PlayerNode* p, int off)
{
    new (p) PlayerNode();
    if (off) fld<char*>(p, 0xc) = (char*)p + off;
}

// ---- items moved from slice s00a168c0 ----
struct SystemAT;
class TimerHandle_0113cbf0;
namespace rw { namespace audio { namespace core {
class TimerManager_s00a168c0 { public: bool AddTimer(TimerHandle_0113cbf0* key, void* cb, void* obj, const char* name, int a, unsigned char b); };  // 0x0112d8e0
} } }
int FUN_00899480(void*, void*);
extern "C" void* FUN_006abeb0(uint32_t size);
namespace EA { namespace Allocator { struct CoreBlock_s0092_6410; class FixedAllocatorBase_s0092_6410 { public: bool AddCore(CoreBlock_s0092_6410* pCoreBlock, unsigned int nSize); }; } }   // 0x00926650
extern "C" void* g_freeList_6d900;
extern "C" void* g_freeList_6d948;
extern "C" char  g_alloc_166d8f0;
extern "C" char  g_alloc_166d938;

// Primitive element interface (shape of the aggregate element vtable)
struct IPrimitive_s00a168c0 {
    virtual void  v00();
    virtual int   v04();                 // AddRef
    virtual void  v08();                 // Release
    virtual void* v0c(uint32_t);
    virtual bool  v10();
    virtual void  v14();
    virtual void  v18();
    virtual void  v1c();
    virtual bool  v20(int);
    virtual void  v24(int);
    virtual void  v28(float value, int mod);   // SetModificationSource(value, mod)
    virtual void  v2c(int);
    virtual int   v30();
    virtual void  v34();
    virtual void  v38();
};

// Eapd::sys_gui scalar deleting destructor: the member dtor runs under EH state 0, then the inlined
// base dtor resets the vptr.
struct GuiMember { ~GuiMember(); };               // 0x00c2e4e0
struct GuiBase {
    void* vtbl;
    uint8_t pad[0x20];
    ~GuiBase() { vtbl = (char*)g_14bc0fc; }
};
struct SysGui : GuiBase {
    GuiMember mMember;                            // +0x24
    __forceinline ~SysGui() {}
    void* ScalarDeletingDtor(unsigned flags);
};
// @ 0x00a168c0
void* SysGui::ScalarDeletingDtor(unsigned flags)
{
    this->~SysGui();
    if (flags & 1)
        operator delete[]((void*)this);
    return this;
}

struct VuOwner {
    uint8_t  pad0[0x60];
    rw::audio::core::TimerManager_s00a168c0 mTimers;        // +0x60
    uint8_t  pad1[0xc0 - 0x61];
    float    mGain;                 // +0xc0
};
struct VuMeter {
    uint8_t      pad0[4];
    VuOwner*     mOwner;             // +4
    uint8_t      pad1[0x1c];
    uint8_t      mTimerKey[0x18];     // +0x24
    int          m3c;
    int          m40;
    uint8_t      pad2[4];
    float        mSlots[0x13 * 2];    // +0x48, stride 8
    float        mA[6];               // +0xe0
    uint8_t      pad4[0x110 - 0xf8];
    float        mB[6];               // +0x110
    uint8_t      pad5[0x158 - 0x128];
    bool         mb158;
    bool         mb159;
    void Reset();                // 0x00a161c0
};
// @ 0x00a16920
bool VuMeter_Init(VuMeter* p)
{
    ConstructPlayerNode(reinterpret_cast<PlayerNode*>(p), 0x48);
    p->mb159 = false;
    p->m3c = (int)(p->mOwner->mGain * 0.01f);
    for (int i = 0; i < 0x13; i++)
        p->mSlots[i * 2] = 0.0f;
    p->mb158 = false;
    ((Fx*)p)->ClearState();
    p->m40 = 0;
    for (int j = 0; j < 6; j++) {
        p->mA[j] = 0.0f;
        p->mB[j] = 0.0f;
    }
    VuOwner* o = p->mOwner;
    if (o->mTimers.AddTimer(reinterpret_cast<TimerHandle_0113cbf0*>(p->mTimerKey), (void*)ResetMeter, p, "VuMeter", 1, 1))
        return false;
    p->mb159 = true;
    return true;
}

// @ 0x00a16aa0
void* EA::Audio::PrimitiveAggregate::AsInterface(EA::COM::InterfaceId iid)
{
    const uint32_t id = iid;
    if (id != 0xee3f516e && id != 0x4bc808e5) {
        if (id == 0x4e73a43a)
            return static_cast<EA::Audio::IPrimitiveAggregate*>(this);
        return 0;
    }
    return this;
}

// The aggregate's retail layout (the header's members sit at other offsets).
struct AggregateView_s00a16b40 {
    uint8_t pad00[0x10];
    IPrimitive_s00a168c0** mpBegin;   // +0x10
    IPrimitive_s00a168c0** mpEnd;     // +0x14
    uint8_t pad18[0x50 - 0x18];
    bool mbDirty;                     // +0x50
    uint8_t pad51[0x58 - 0x51];
    int mModify;                      // +0x58

    void OnConfigurePrimitive(void* p);
};
// @ 0x00a16b40
void AggregateView_s00a16b40::OnConfigurePrimitive(void* p)
{
    IPrimitive_s00a168c0** it = mpBegin;
    IPrimitive_s00a168c0** end = mpEnd;
    while (it != end) {
        (*it)->v24((int)p);
        ++it;
    }
    if (mModify == (int)p)
        mbDirty = false;
}

// EA::Audio primitive holding one value (vtable 0x01452270).
struct Primitive_s00a16fd0 {
    virtual void v00();
    virtual void v04();
    virtual void Destroy(int flags);    // +0x08
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c(int mod);
    int   m4;                // +0x04
    float mValue;            // +0x08
    bool  mbDirty;           // +0x0c
    int   mModify;           // +0x10
    int   mRefCount;         // +0x14

    void SetValue(float value);
    bool Commit();
    bool GetDirty(int);
    void ClearDirty(int mod);
    int  Release();
};
// @ 0x00a16fd0
void Primitive_s00a16fd0::SetValue(float value)
{
    if (value != mValue) {
        --mModify;
        mbDirty = true;
        mValue = value;
    }
}

// @ 0x00a16ff0
bool Primitive_s00a16fd0::Commit()
{
    v2c(0);
    return true;
}

// @ 0x00a17000
bool Primitive_s00a16fd0::GetDirty(int)
{
    return mbDirty;
}

// @ 0x00a17010
void Primitive_s00a16fd0::ClearDirty(int mod)
{
    if (mModify == mod)
        mbDirty = false;
}

// @ 0x00a17070
int Primitive_s00a16fd0::Release()
{
    if (mRefCount > 1) {
        --mRefCount;
        return mRefCount;
    }
    Destroy(1);
    return 0;
}

// @ 0x00a17090
void* FUN_00a17090(uint32_t size)
{
    if (size == 0x1c) {
        do {
            void* p = g_freeList_6d948;
            if (p != 0) {
                g_freeList_6d948 = *(void**)p;
                return p;
            }
        } while (((EA::Allocator::FixedAllocatorBase_s0092_6410*)&g_alloc_166d938)->AddCore(0, 0));
        return 0;
    }
    return FUN_006abeb0(size);
}

// EA::Audio primitive with a value and a reference count (vtable 0x01452270).
extern "C" float g_1552c10;      // 0x01552c10  default value
extern "C" char g_1452270[];     // 0x01452270
extern "C" char g_13eb938[];     // 0x013eb938
struct PB {
    void* vtbl0;    // +0x00
    int   m4;       // +0x04
    float mValue;   // +0x08
    bool  mbDirty;  // +0x0c
    uint8_t pad0d[3];
    int   mModify;  // +0x10
    int   mRefCount; // +0x14
    void* mpConfig; // +0x18

    PB*   ctor(void* arg);
    void* Destroy(uint8_t flags);
};
// @ 0x00a17100
PB* PB::ctor(void* arg)
{
    float v = g_1552c10;
    m4 = 0;
    mModify = 0;
    mRefCount = 0;
    vtbl0 = g_1452270;
    mValue = v;
    mbDirty = true;
    mpConfig = arg;
    return this;
}

// @ 0x00a17130
void* PB::Destroy(uint8_t flags)
{
    vtbl0 = g_13eb938;
    if (flags & 1) {
        vtbl0 = g_freeList_6d948;
        g_freeList_6d948 = this;
    }
    return this;
}

// Response-curve primitive (vtable 0x14522fc)
struct ResponseCurve_s00a168c0 {
    uint8_t mData[0x360];
    int  mnSize;
    float GetOutputValue(float in);          // 00a1a110
    void  SetResponseCurveData(void*, int);  // 00a1a590
};
struct PResp {
    void* vtbl0;          // +0x00
    void* vtbl1;          // +0x04
    int   mRefCount;      // +0x08
    ResponseCurve_s00a168c0 mCurve; // +0x0c
    void* mpPrimitive;    // +0x370
    bool  mbDirty;        // +0x374
    uint8_t pad375[3];
    int   mModify;        // +0x378
    float mValue;         // +0x37c
    uint8_t pad380[4];
    bool  mb384;          // +0x384
    uint8_t pad385[3];
    int   m388;           // +0x388

    bool GetDirty(int);
    void SetEnabled(bool b);
    bool RecomputeValue();
    bool Reconfigure();
    void SetModificationSource(float value, int mod); // 00a172e0
};
// @ 0x00a17160
bool PResp::GetDirty(int)
{
    return mbDirty;
}

// @ 0x00a17170
void PResp::SetEnabled(bool b)
{
    if (b) {
        SystemAT* s = GetSystemAT();
        ((void (__thiscall*)(void*, void*))((*(void***)s)[0x19c / 4]))(s, this);
        mb384 = true;
        return;
    }
    if (mb384) {
        SystemAT* s = GetSystemAT();
        ((void (__thiscall*)(void*, void*))((*(void***)s)[0x1a0 / 4]))(s, this);
        mb384 = false;
    }
}

// @ 0x00a17250
bool PResp::RecomputeValue()
{
    IPrimitive_s00a168c0* p = (IPrimitive_s00a168c0*)mpPrimitive;
    if (p != 0) {
        float v = (float)((float (__thiscall*)(void*))((*(void***)p)[0x1c / 4]))(p);
        mValue = reinterpret_cast<EA::Audio::ResponseCurve*>(&mCurve)->GetOutputValue(v);
    }
    return true;
}

// @ 0x00a17280
bool PResp::Reconfigure()
{
    ((void (__thiscall*)(void*, int))((*(void***)this)[0x2c / 4]))(this, 0);
    IPrimitive_s00a168c0* p = (IPrimitive_s00a168c0*)mpPrimitive;
    if (p != 0) {
        int a = ((int (__thiscall*)(void*))((*(void***)this)[0x30 / 4]))(this);
        int b = ((int (__thiscall*)(void*))((*(void***)p)[0x30 / 4]))(p);
        if (b == a)
            ((void (__thiscall*)(void*))((*(void***)mpPrimitive)[0x14 / 4]))(mpPrimitive);
        IPrimitive_s00a168c0* q = (IPrimitive_s00a168c0*)mpPrimitive;
        if (q != 0) {
            mpPrimitive = 0;
            q->v04();
        }
    }
    return true;
}

struct il2c_vc0_s00a172e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(float, int);
};
struct il2c_vc1_s00a172e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int);
};
struct il2c_vc2_s00a172e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual float s7();
};
// @ 0x00a172e0
void PResp::SetModificationSource(float value, int mod)
{
    int t1010;
    int t1013;
    int t1016;
    float t11;
    int t1022;
    float t14;
    if (mod != 0) {
        if (mModify == mod) {
            return;
        }
    }
    int t1004 = *(int*)&mpPrimitive;
    mModify = mod;
    if (t1004 != 0) {
        ((il2c_vc0_s00a172e0*)t1004)->s10(value, mod);
        if ((unsigned char)(int)((il2c_vc1_s00a172e0*)mpPrimitive)->s8(0) != 0) {
            mValue = (float)((EA::Audio::ResponseCurve*)((int)this + 12))->GetOutputValue((float)((il2c_vc2_s00a172e0*)mpPrimitive)->s7());
            mModify -= 1;
            mbDirty = 1;
        }
    }
}

// Destruction view of PResp (0x00a17360, PResp::Destroy): the two interface bases reset their
// vtables last; the response curve frees its table unless it is the inline buffer; the primitive
// ref is released first.
struct PRD_Prim_a17360 { virtual int p0() = 0; ~PRD_Prim_a17360() {} };
struct PRD_RC_a17360 { virtual int r0() = 0; ~PRD_RC_a17360() {} int mRefCount; };
struct PRD_Curve_a17360 {
    void* mpBuf;            // +0x00 (+0x0c)
    uint8_t pad04[0x10 - 4];
    void* mpInline;         // +0x10 (+0x1c)
    uint8_t pad14[0x364 - 0x14];
    ~PRD_Curve_a17360() { if (mpBuf && mpBuf != mpInline) operator delete[]((void*)mpBuf); }
};
struct PRD_Ref_a17360 {
    struct Obj { virtual void v0(); virtual void Release(); };
    Obj* p;
    ~PRD_Ref_a17360() { if (p) p->Release(); }
};
struct PRespDtorView_a17360 : PRD_Prim_a17360, PRD_RC_a17360 {
    PRD_Curve_a17360 mCurve;        // +0x0c
    PRD_Ref_a17360   mpPrimitive;   // +0x370
    ~PRespDtorView_a17360();
};
// @ 0x00a17360
PRespDtorView_a17360::~PRespDtorView_a17360()
{
}

// PResp::PResp @ 0x00a173f0 (real class layout with EH unwind states)
extern "C" float g_prData2[];      // 0x01452330
struct RespCurve {
    RespCurve();                                  // 0xa1aa50
    ~RespCurve();
    void SetResponseCurveData(const float* data, int count) { reinterpret_cast<EA::Audio::ResponseCurve*>(this)->SetResponseCurveData(data, count); }  // 0xa1a590
    uint8_t mData[0x364];
};
struct PR_Prim { PR_Prim() {} virtual ~PR_Prim() {} virtual int p1() { return 0; } };
struct PR_RC   { PR_RC() { mRefCount = 0; } virtual ~PR_RC() {} int mRefCount; };
struct PR_Ref { void* p; PR_Ref() : p(0) {} ~PR_Ref() { if (p) ((IPrimitive_s00a168c0*)p)->v08(); } };
extern "C" float g_prDefault;      // 0x01552c48
struct PRespC : PR_Prim, PR_RC {
    RespCurve mCurve;         // +0xc
    PR_Ref mpPrimitive;       // +0x370
    bool  mbDirty;            // +0x374
    uint8_t pad375[3];
    int   mModify;            // +0x378
    float mValue;             // +0x37c
    uint8_t pad380[4];
    bool  mb384;              // +0x384
    uint8_t pad385[3];
    int   m388;               // +0x388

    PRespC(int arg);
};
// @ 0x00a173f0
PRespC::PRespC(int arg)
{
    const int source = *static_cast<volatile int*>(&arg);
    const float value = g_prDefault;
    mbDirty = true;
    mModify = 0;
    mValue = value;
    mb384 = false;
    m388 = source;
    mCurve.SetResponseCurveData(g_prData2, 2);
}

// ---- item moved from slice s00a16f60 ----
namespace EA { namespace Messaging { class Server; Server* GetServer(); } }  // 0x00883860
// @ 0x00a16f60
bool EA::Audio::PrimitiveBase::Init()
{
    EA::Messaging::Server* server = EA::Messaging::GetServer();
    if (server) {
        EA::Messaging::IHandlerRC* handler = this;
        // AddHandler(IHandlerRC*, message id), retail slot 8.
        ((void (__thiscall*)(EA::Messaging::Server*, EA::Messaging::IHandlerRC*, unsigned int))
            (*(void***)server)[8])(server, handler, 0x02b0c259);
    }

    SystemAT* system = GetSystemAT();
    EA::Audio::IConfiguration** config = &mpConfig.mpObject;
    if (*config) {
        EA::Audio::IConfiguration* previous = *config;
        *config = 0;
        previous->Release();
    }
    // GetConfiguration evaluates Id after forming the configuration output.
    ((bool (__thiscall*)(SystemAT*, unsigned int, EA::Audio::IConfiguration**, unsigned int))
        (*(void***)system)[5])(system, Id(), config, 0x021407ee);
    ConfigurePrimitive();
    return true;
}

// ---- item moved from slice s00a17030 ----
struct VObj { void** vt; };
typedef void* (__thiscall *FnVp1)(void*, void*);
struct CAudioDispatch {
    void* __thiscall Dispatch(bool flag);
};
// @ 0x00a17030
void* __thiscall CAudioDispatch::Dispatch(bool flag) {
    if (flag) {
        void* sys = GetSystemAT();
        VObj* obj = (VObj*)sys;
        return ((FnVp1)obj->vt[0x19c / 4])(sys, this);
    }
    void* sys = GetSystemAT();
    VObj* obj = (VObj*)sys;
    return ((FnVp1)obj->vt[0x1a0 / 4])(sys, this);
}

// Globals this file owns
extern "C" char g_alloc_166d938 = 0;   // 0x0166d938
extern "C" void* g_freeList_6d948 = 0;   // 0x0166d948

// cEmitterEAPD class allocator: pops the class's fixed-size pool; other sizes go to the general allocator.
class cEmitterEAPD { public: static void* operator new(unsigned int size); };
// the pool's FixedAllocatorBase, seen for its free-list head
struct EmitterPool_s00a37a70 { char mUnknown0[0x10]; void* mpHeadChunk; };
extern EmitterPool_s00a37a70 g_166e490;       // 0x0166e490

// @ 0x00a37a70
void* cEmitterEAPD::operator new(unsigned int size)
{
    if (size == 0x38) {
        do {
            void* p = g_166e490.mpHeadChunk;
            if (p != 0) {
                g_166e490.mpHeadChunk = *(void**)p;
                return p;
            }
        } while (((EA::Allocator::FixedAllocatorBase_s0092_6410*)&g_166e490)->AddCore(0, 0));
        return 0;
    }
    return FUN_006abeb0(size);
}
