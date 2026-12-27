// Functions near 0x00a50000 whose own source file is not known yet.
// Moved from match/slices/s00a52080, s00a52840, s00a52ff0, s00a53f90 and s00a550e0.
#include "types.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include "EA/Audio/Eapd/SymbolManager.h"
#include "EA/Random/RandomLinearCongruential.h"
#include <math.h>
#include <string.h>
#include <stdio.h>
#include <intrin.h>
void NoOp(void);   // 0x00c2e4e0
#pragma intrinsic(_ReadWriteBarrier)

// ---- acoustics/control/group externals (slice s00a52080) ----
namespace EA { namespace Audio { namespace Eapd {
class _outlet;
class AnyGroup;
struct t_object;
struct t_outlet;
struct t_inlet;
struct t_gobj;
struct t_clock;
struct t_glist;
struct t_atom;
struct PgSymbol { uint32_t mHash; const char* mpName; };
class Instance { public: AnyGroup* CreateGroup(PgSymbol name, int argc, t_atom* argv); };   // 0x00a65360

extern "C" void* pd_new(void* cls) throw(...);                     // 0x00a49390
extern "C" void  pd_free(void* obj) throw(...);                    // 0x00a493d0
extern "C" void* GetVoiceManager() throw(...);                     // 0x00a67d00
t_outlet* outlet_new(t_object* obj, t_symbol s);                   // 0x00a49d30
t_inlet*  floatinlet_new(t_object* obj, float* f);                 // 0x00a49a00
void      outlet_float(_outlet* out, float f);                     // 0x00a49570
void*     canvas_getcurrentinstance();                             // 0x00a4a450
extern t_symbol s_float;                                           // 0x016758c4
extern t_symbol gBangSymbol;                                       // 0x016758b4
extern PgSymbol gEmptySymbol;                                      // 0x0167589c

static __forceinline t_outlet* outlet_new(void* obj, t_symbol s) { return outlet_new(static_cast<t_object*>(obj), s); }
static __forceinline t_inlet* floatinlet_new(void* obj, float* f) { return floatinlet_new(static_cast<t_object*>(obj), f); }
}}}

struct VoiceManager {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4();
  virtual char Add(int sym, int a, void* out);   // +0x14
  virtual void S18(int o, int a, int b, int c, int d);  // +0x18
  virtual void S19(int o, int a, int b);                // +0x1c
};

void* spMtofClass;                 // 0x167550c
void* spFtomClass;                 // 0x1675500
void* spRmstodbClass;              // 0x1675510
void* spPowtodbClass;              // 0x1675504
void* spDbtopowClass;              // 0x1675514
void* spDbtormsClass;              // 0x1675508
extern void* spGroupClass;         // 0x1675520
extern "C" int gOutletCount;             // 0x167545c
extern const float g_zero;               // 0x1485378
void* spControlClass;                    // 0x1675518

// ---- audio setup + mtof (slice s00a510e0) and canvas floatatom (s00a50150) ----
namespace EA { namespace Audio { namespace Eapd {
double __cdecl mtof(float f);                     // 0xa52020
bool  a_play_setup();                             // a_play_setup
bool  a_group_setup();                            // a_group_setup
bool  a_control_setup();                          // 0xa528e0
void  canvas_atom(t_glist* gl, int type, t_symbol s, int argc, t_atom* argv); // 0x00a50600

static inline float expf_(float x) { return (float)exp((double)x); }

// @ 0x00a50990
void canvas_floatatom(void* a1, void* a2, void* a3, void* a4, void* a5)
{
    // a2 and a3 are the two words of the by-value symbol.
    canvas_atom(static_cast<t_glist*>(a1), 1, *reinterpret_cast<t_symbol*>(&a2), reinterpret_cast<int>(a4), static_cast<t_atom*>(a5));
}

double mtof(float f);  // moved to eapdacoustics.cpp
}}}

// outlet-list walk shared by the acoustics perform bodies (slice s00a52080).
struct PdOutletNode_s52080 { PdOutletNode_s52080* mpNext; EA::Audio::Eapd::_outlet* mpOutlet; };
struct PdOutletList_s52080 { char mPad00[8]; PdOutletNode_s52080* mpHead; };
struct PdPerformObject_s52080 { char mPad00[0xc]; PdOutletList_s52080* mpOutlets; };

static __forceinline void OutletWalkAt(void* obj, float f)
{
    PdOutletList_s52080* list = ((PdPerformObject_s52080*)obj)->mpOutlets;
    ++::gOutletCount;
    if (::gOutletCount < 0x3e8) {
        for (PdOutletNode_s52080* n = list->mpHead; n; n = n->mpNext)
            EA::Audio::Eapd::outlet_float(n->mpOutlet, f);
    }
    --::gOutletCount;
}

// @ 0x00a52080
void* __cdecl FUN_00a52080()
{
  void* p = EA::Audio::Eapd::pd_new(spMtofClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, EA::Audio::Eapd::s_float);
  return p;
}

// @ 0x00a520b0
void __cdecl FUN_00a520b0(void* obj, float a)
{
  if (-1500.0f >= a) a = 0.0f;
  else a = (float)((a > 1499.0f) ? EA::Audio::Eapd::mtof(1499.0f)
                                  : ((float)exp((double)(a * 0.0577622652f)) * 8.17579937f));
  OutletWalkAt(obj, a);
}

// @ 0x00a52170
void* __cdecl FUN_00a52170()
{
  void* p = EA::Audio::Eapd::pd_new(spFtomClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, EA::Audio::Eapd::s_float);
  return p;
}

// @ 0x00a521a0
void __cdecl FUN_00a521a0(void* obj, float a)
{
  float r = a;
  if (g_zero < r) r = (float)log((double)(r * 0.122312203f)) * 17.3123398f;
  else r = -1500.0f;
  OutletWalkAt(obj, r);
}

// @ 0x00a52230
void* __cdecl FUN_00a52230()
{
  void* p = EA::Audio::Eapd::pd_new(spRmstodbClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, EA::Audio::Eapd::s_float);
  return p;
}

// @ 0x00a52260
void __cdecl FUN_00a52260(void* obj, float a)
{
  float r;
  if (0.0f >= a) r = 0.0f;
  else {
    a = (float)log((double)a) * 8.68588924f + 100.0f;
    r = (0.0f > a) ? 0.0f : a;
  }
  OutletWalkAt(obj, r);
}

// @ 0x00a522f0
void* __cdecl FUN_00a522f0()
{
  void* p = EA::Audio::Eapd::pd_new(spPowtodbClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, EA::Audio::Eapd::s_float);
  return p;
}

// @ 0x00a52320
void __cdecl FUN_00a52320(void* obj, float a)
{
  float r;
  if (0.0f >= a) r = 0.0f;
  else {
    a = (float)log((double)a) * 4.34294462f + 100.0f;
    r = (0.0f > a) ? 0.0f : a;
  }
  OutletWalkAt(obj, r);
}

// @ 0x00a523b0
void* __cdecl FUN_00a523b0()
{
  void* p = EA::Audio::Eapd::pd_new(spDbtopowClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, EA::Audio::Eapd::s_float);
  return p;
}

// @ 0x00a523e0
void __cdecl FUN_00a523e0(void* obj, float a)
{
  float r = a;
  if (0.0f >= r) r = 0.0f;
  else {
    if (r > 870.0f) r = 870.0f;
    r = (float)exp((double)((r - 100.0f) * 0.23025851f));
  }
  OutletWalkAt(obj, r);
}

// @ 0x00a52490
void* __cdecl FUN_00a52490()
{
  void* p = EA::Audio::Eapd::pd_new(spDbtormsClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, EA::Audio::Eapd::s_float);
  return p;
}

// @ 0x00a524c0
void __cdecl FUN_00a524c0(void* obj, float a)
{
  float r = a;
  if (0.0f >= r) r = 0.0f;
  else {
    if (r > 485.0f) r = 485.0f;
    r = (float)exp((double)((r - 100.0f) * 0.115129255f));
  }
  OutletWalkAt(obj, r);
}

// @ 0x00a52780
void __cdecl FUN_00a52780(char* obj)
{
  if (*(int*)(obj + 0x28) != (int)EA::Audio::Eapd::gEmptySymbol.mHash) {
    int r = ((VoiceManager*)EA::Audio::Eapd::GetVoiceManager())
              ->Add(*(int*)(obj + 0x28), *(int*)(obj + 0x2c), obj + 0x30);
    obj[0x34] = (char)r;
  }
}

struct ControlObject {
  char mObjectHeader[0x28];
  EA::Audio::Eapd::t_symbol mSymbol;
  int mVoiceHandle;
  char mRegistered;
};

// @ 0x00a527b0
void __cdecl FUN_00a527b0(ControlObject* control, EA::Audio::Eapd::t_symbol symbol)
{
  control->mRegistered = 0;
  control->mSymbol = symbol;
  if (control->mSymbol.mHash != EA::Audio::Eapd::gEmptySymbol.mHash) {
    VoiceManager* manager = static_cast<VoiceManager*>(EA::Audio::Eapd::GetVoiceManager());
    control->mRegistered = manager->Add(control->mSymbol.mHash,
                                        reinterpret_cast<int>(control->mSymbol.mpName), &control->mVoiceHandle);
  }
}

// @ 0x00a527f0
void* __cdecl FUN_00a527f0(EA::Audio::Eapd::t_symbol symbol)
{
  char* control = (char*)EA::Audio::Eapd::pd_new(spControlClass);
  *(char*)(control + 0x34) = 0;
  *(uint32_t*)(control + 0x28) = symbol.mHash;
  *(const char**)(control + 0x2c) = symbol.mpName;
  if (*(uint32_t*)(control + 0x28) != EA::Audio::Eapd::gEmptySymbol.mHash) {
    VoiceManager* manager = (VoiceManager*)EA::Audio::Eapd::GetVoiceManager();
    *(char*)(control + 0x34) = (char)manager->Add(*(int*)(control + 0x28), *(int*)(control + 0x2c), control + 0x30);
  }
  return control;
}

// ---- lifted control "anything" method (slice s00a52840) ----
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int, int, int, float);
};

// @ 0x00a52840
extern "C" void __cdecl FUN_00a52840(int a4, int a8, int a12, int a16, int a20)
{
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1024;
    int t1027;
    int t1028;
    if ((int)(a16) == (int)1) {
        t1001 = (int)((int)(a4));
        if ((unsigned char)*(unsigned char*)((char*)(t1001) + 52) != (unsigned char)0) {
            t1003 = (int)EA::Audio::Eapd::GetVoiceManager();
            t1006 = (int)((int)(a20));
            t1007 = (int)(t1003);
            t1008 = (int)(*(int*)((char*)(t1006)));
            switch ((unsigned int)(t1008)) {
              case 2:
                t1014 = (int)(*(int*)((char*)(t1006) + 8));
                t1015 = (int)(*(int*)((char*)(t1006) + 4));
                t1016 = (int)((int)(a12));
                t1017 = (int)((int)(a8));
                t1018 = (int)(*(int*)((char*)(t1001) + 48));
                ((il2c_vc0*)(t1007))->s6((int)(t1018), (int)(t1017), (int)(t1016), (int)(t1015), (int)(t1014));
                return;
              case 1:
                t1024 = (int)((int)(a12));
                t1027 = (int)((int)(a8));
                t1028 = (int)(*(int*)((char*)(t1001) + 48));
                ((il2c_vc1*)(t1007))->s7((int)(t1028), (int)(t1027), (int)(t1024), (float)(*(float*)((char*)(t1006) + 4)));
            }
        }
    }
    return;
}

// ---- group externals (slice s00a52080) ----

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00a529e0
void* __cdecl FUN_00a529e0(int a, int b, int argc, int* argv)
{
  char* p = 0;
  EA::Audio::Eapd::Instance* inst = static_cast<EA::Audio::Eapd::Instance*>(EA::Audio::Eapd::canvas_getcurrentinstance());
  if (argc >= 1 && *argv == 2) {
  int v1 = argv[1];
  int v2 = argv[2];
  p = (char*)EA::Audio::Eapd::pd_new(spGroupClass);
  if (p) {
    void* out = EA::Audio::Eapd::outlet_new(p, EA::Audio::Eapd::s_float);
    *(void**)(p + 0x28) = out;
    *(int*)(p + 0x2c) = v1;
    *(int*)(p + 0x30) = v2;
    EA::Audio::Eapd::PgSymbol name = { v1, reinterpret_cast<const char*>(v2) };
    int g = reinterpret_cast<int>(inst->CreateGroup(
        name, argc - 1, reinterpret_cast<EA::Audio::Eapd::t_atom*>(argv + 3)));
    *(int*)(p + 0x34) = g;
    *(void**)(p + 0x38) = inst;
    _ReadWriteBarrier();
    if (*(int*)(p + 0x28) == 0 || g == 0) {
      EA::Audio::Eapd::pd_free(p);
      p = 0;
    }
  }
  }
  return p;
}

// ---- GroupHelp::Init (slice s00a52080) ----
struct GroupHelp { int v0, v1, v2, dummy, v10, v14;
  void* __thiscall Init(int b);
};

// ---- tail-call thunks ----
extern void RW_0xa531b0();   // 0xa531b0 (FixedPool::~FixedPool)
void FUN_00a538e0();         // 0xa538e0 (ParamTable::~ParamTable)

// ---- fracplay: fixed pool, voice list, parameter map (slice s00a52ff0) ----
#define NOINLINE __declspec(noinline)

namespace EA { namespace Audio { namespace Eapd {
struct InitAllocator;
}}}
namespace EA { namespace Audio { namespace Eapd {

extern void* g_allocVftable[];        // 0x01454fac
extern void* g_paramIterVftable[];    // 0x01454fdc
extern "C" { void* g_eapdAlloc = (void*)"EAPd"; }   // 0x015543a8
extern "C" void outlet_bang(void* outlet) throw(...);      // 0x00a49da0

class Allocator { public:
    virtual ~Allocator() {}
    virtual void  v04();
    virtual void* v08(uint32_t n);
    virtual void  v0c(void* p);
    void* mpCoreAllocator;
    void* mpNamePtr;
};

class FixedPool { public:
    Allocator mInitAllocator;
    Allocator mOverflowAllocator;
    uint32_t  mnNodeSize;
    void*     mpPoolBegin;
    void*     mpPoolEnd;
    void*     mpHead;
    uint32_t  mnCurrentSize;
    uint32_t  mnPeakSize;
    ~FixedPool();
    bool Init(uint32_t nodeSize, int count, InitAllocator* a1, InitAllocator* a2);   // 0x00a53210
    void* Alloc();
};

class FixedHashtableAllocator : public FixedPool { public:
    uint32_t  mnBucketCount;
    void*     mpBucketBuffer;
    ~FixedHashtableAllocator();
    bool InitBuckets(unsigned count, InitAllocator* a1, InitAllocator* a2);
};

struct ListLink {
    ListLink* mpNext;
    ListLink* mpPrev;
};
struct VoiceNode : ListLink {
    unsigned  mValue;
};
struct VoiceList {
    ListLink  mNode;
    FixedPool mPool;
    ~VoiceList();
    void Clear();
    void PopFront();
    void PushBack(ListLink* anchor, const unsigned* value2);
};

struct Symbol { public:
    unsigned    mHash;
    const char* mpName;
};
struct AtomValue {
    unsigned a_type;
    union {
        float       a_float;
        const char* a_sym;
    };
    const char* a_sym2;
};
struct ParamPair {
    Symbol   first;
    unsigned a_type;
    union {
        float          a_float;
        const char*    a_sym;
    };
    const char* a_sym2;
};
struct ParamNode {
    ParamPair   mValue;
    ParamNode*  mpNext;
};
struct BucketTag {};

struct ParamTable {
    void*        mpVftable;
    ParamNode**  mpBucketArray;
    unsigned     mnBucketCount;
    unsigned     mnElementCount;
    unsigned     pad10[3];
    FixedHashtableAllocator mAllocator;
    ~ParamTable();
    bool Init(unsigned count, InitAllocator* a1, InitAllocator* a2);
    void FreeBuckets(ParamNode** buckets, unsigned n);
    ParamNode* AllocNode(const ParamPair* v);
    void Bucket(void** out, const Symbol* key, BucketTag t);
    unsigned Find(Symbol* key, ParamPair* out);
    ParamPair* LocateOrInsert(const Symbol* key);
    struct DoInsertTrueType {};
    void HashFind(void* out, const void* key);
    void HashInsert(void* outPair, const void* v, DoInsertTrueType t);
};

struct ParamIter {
    void*        mpVftable;
    ParamNode*   mpNode;
    ParamNode**  mpBucket;
    ParamNode*   mpLast;
    ParamNode**  mpBucketEnd;
    ParamTable*  mpTable;
    ParamIter(ParamTable* t);
    bool Next(Symbol* out, AtomValue* value);
};

typedef void* VoiceManager;

class Play { public:
    VoiceList   mVoices;
    ParamTable  mParameters;
    unsigned    mnBusyVoices;
    unsigned    mnMaxVoices;
    unsigned    mnMaxParameters;
    void*       mVoiceManager;
    void*       mInstance;
    Symbol      mName;
    bool        mbSteal;
    bool        mbUpdatePlaying;
    bool        mbPaused;
    int         mnStepRule;
    unsigned    mnLastGroupID;
    void*       mpObject;
    ~Play();
    bool Init(InitAllocator* allocator, unsigned maxVoices, unsigned maxParams);
    void UpdatePlaying();
    void SetPlaying();
    void SetPaused(bool b);
    void StartVoice(void* a1, void* a2, float t);
    void ParamEvent(Symbol key, ParamPair* atom);
    bool GetParam(unsigned key, AtomValue* out);
};

struct t_play {
    unsigned  object[0x28 / 4];
    Play      play;
    void*     pUpdateCallback;
    void*     pDoneOutlet;
    bool      bIsDynamic;
};

struct InitAllocator {
    void* vftable;
    void* field4;
    void* name;
};

struct BucketIter_a53730 {
    ParamNode*  mpNode;
    ParamNode** mpBucket;
    BucketIter_a53730(ParamNode* n, ParamNode** b) : mpNode(n), mpBucket(b) {}
    BucketIter_a53730(ParamNode** b) : mpNode(*b), mpBucket(b) {}
};
struct ParamTable_a53730 : ParamTable {
    NOINLINE BucketIter_a53730 Bucket_a53730(const Symbol* key, BucketTag h, BucketTag eq);
};
static ParamNode* DoFindNode_a53730(ParamNode* pNode, unsigned hash)
{
    for (; pNode; pNode = pNode->mpNext) {
        if (pNode->mValue.first.mHash == hash)
            return pNode;
    }
    return 0;
}

struct VoiceListCtor {
    VoiceListCtor(FixedPool* src);
    ~VoiceListCtor();
};
struct NamedPool_a53c90 : FixedPool {
    NamedPool_a53c90(void* name)
    {
        *(void**)&mInitAllocator = g_allocVftable;
        mInitAllocator.mpCoreAllocator = 0;
        mInitAllocator.mpNamePtr = name;
        *(void**)&mOverflowAllocator = g_allocVftable;
        mOverflowAllocator.mpCoreAllocator = 0;
        mOverflowAllocator.mpNamePtr = name;
        mnNodeSize = 0;
        mpPoolBegin = 0;
        mpPoolEnd = 0;
        mpHead = 0;
        mnCurrentSize = 0;
        mnPeakSize = 0;
    }
    FixedPool* Self() { return this; }
};
struct VoiceListByName : VoiceListCtor {
    VoiceListByName(void* name);
};

// @ 0xa53450
NOINLINE void VoiceList::Clear()
{
    VoiceNode* node = (VoiceNode*)mNode.mpNext;
    while (node != (VoiceNode*)&mNode) {
        VoiceNode* cur = node;
        node = (VoiceNode*)node->mpNext;
        --mPool.mnCurrentSize;
        if ((void*)cur >= mPool.mpPoolBegin && (void*)cur < mPool.mpPoolEnd) {
            *(void**)cur = mPool.mpHead;
            mPool.mpHead = cur;
        } else {
            mPool.mOverflowAllocator.v0c(cur);
        }
    }
}

// @ 0xa53490
NOINLINE void ParamTable::FreeBuckets(ParamNode** buckets, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        ParamNode* node = buckets[i];
        while (node != 0) {
            ParamNode* cur = node;
            node = cur->mpNext;
            if (cur != (ParamNode*)mAllocator.mpBucketBuffer) {
                --mAllocator.mnCurrentSize;
                if ((void*)cur >= mAllocator.mpPoolBegin && (void*)cur < mAllocator.mpPoolEnd) {
                    *(void**)cur = mAllocator.mpHead;
                    mAllocator.mpHead = cur;
                } else {
                    mAllocator.mOverflowAllocator.v0c(cur);
                }
            }
        }
        buckets[i] = 0;
    }
}

// @ 0xa53500
void Play::SetPaused(bool b)
{
    if (mbPaused != b) {
        mbPaused = b;
        VoiceNode* n = (VoiceNode*)mVoices.mNode.mpNext;
        while (n != (VoiceNode*)&mVoices.mNode) {
            unsigned v = n->mValue;
            if (((bool (__thiscall*)(VoiceManager, unsigned))(*(void***)mVoiceManager)[8])((VoiceManager)mVoiceManager, v))
                ((void (__thiscall*)(VoiceManager, unsigned, bool))(*(void***)mVoiceManager)[4])((VoiceManager)mVoiceManager, v, b);
            n = (VoiceNode*)n->mpNext;
        }
    }
}

// @ 0xa53560
NOINLINE void artists_play_setpausedf(t_play* x, float f)
{
    x->play.SetPaused(f != 0.0f);
}

// @ 0xa535a0
NOINLINE void VoiceList::PopFront()
{
    VoiceNode* cur = (VoiceNode*)mNode.mpNext;
    cur->mpPrev->mpNext = cur->mpNext;
    cur->mpNext->mpPrev = cur->mpPrev;
    --mPool.mnCurrentSize;
    if ((void*)cur >= mPool.mpPoolBegin && (void*)cur < mPool.mpPoolEnd) {
        *(void**)cur = mPool.mpHead;
        mPool.mpHead = cur;
    } else {
        mPool.mOverflowAllocator.v0c(cur);
    }
}

// @ 0xa535e0
NOINLINE ParamNode* ParamTable::AllocNode(const ParamPair* v)
{
    ParamNode* node = (ParamNode*)mAllocator.mpHead;
    if (node != 0) {
        mAllocator.mpHead = *(ParamNode**)node;
    } else {
        node = (ParamNode*)mAllocator.mOverflowAllocator.v08(mAllocator.mnNodeSize);
    }
    if (node != 0) {
        ++mAllocator.mnCurrentSize;
        if (mAllocator.mnCurrentSize > mAllocator.mnPeakSize)
            mAllocator.mnPeakSize = mAllocator.mnCurrentSize;
        node->mValue = *v;
    }
    node->mpNext = 0;
    return node;
}

// @ 0xa53640
NOINLINE ParamIter::ParamIter(ParamTable* t)
{    mpVftable = g_paramIterVftable;
    ParamNode** p = t->mpBucketArray;
    mpNode = *p;
    mpBucket = p;
    if (mpNode == 0) {
        mpBucket = p + 1;
        while (*mpBucket == 0) {
            mpBucket += 1;
        }
        mpNode = *mpBucket;
    }
    ParamNode** end = t->mpBucketArray + t->mnBucketCount;
    mpLast = *end;
    mpBucketEnd = end;
    mpTable = t;}

// @ 0xa536a0
NOINLINE bool ParamIter::Next(Symbol* out, AtomValue* value)
{
    bool r = false;
    if (mpNode != mpLast) {
        *out = mpNode->mValue.first;
        const AtomValue* src = (const AtomValue*)&mpNode->mValue.a_type;
        switch (src->a_type) {
        case 1:
            value->a_type = 0;
            value->a_float = src->a_float;
            r = true;
            break;
        case 2:
            value->a_type = 1;
            value->a_sym = src->a_sym;
            value->a_sym2 = src->a_sym2;
            r = true;
            break;
        default:
            r = false;
            break;
        }
        mpNode = mpNode->mpNext;
        while (mpNode == 0) {
            mpBucket = mpBucket + 1;
            mpNode = *mpBucket;
        }
    }
    return r;
}

// @ 0xa53730
NOINLINE BucketIter_a53730 ParamTable_a53730::Bucket_a53730(const Symbol* key, BucketTag h, BucketTag eq)
{
    (void)h;
    (void)eq;
    unsigned hash = key->mHash;
    unsigned n = mnBucketCount;
    unsigned idx = hash % n;
    ParamNode* const pNode = DoFindNode_a53730(mpBucketArray[idx], hash);
    return pNode ? BucketIter_a53730(pNode, mpBucketArray + idx) : BucketIter_a53730(mpBucketArray + n);
}

// @ 0xa537e0
NOINLINE void Play::UpdatePlaying()
{
    VoiceNode* node = (VoiceNode*)mVoices.mNode.mpNext;
    while (node != (VoiceNode*)&mVoices.mNode) {
        unsigned v = node->mValue;
        if (((bool (__thiscall*)(VoiceManager, unsigned))(*(void***)mVoiceManager)[8])((VoiceManager)mVoiceManager, v))
            ((void (__thiscall*)(VoiceManager, unsigned))(*(void***)mVoiceManager)[3])((VoiceManager)mVoiceManager, v);
        node = (VoiceNode*)node->mpNext;
        VoiceNode* cur = (VoiceNode*)node->mpPrev;
        cur->mpPrev->mpNext = cur->mpNext;
        cur->mpNext->mpPrev = cur->mpPrev;
        --mVoices.mPool.mnCurrentSize;
        if ((void*)cur >= mVoices.mPool.mpPoolBegin && (void*)cur < mVoices.mPool.mpPoolEnd) {
            *(void**)cur = mVoices.mPool.mpHead;
            mVoices.mPool.mpHead = cur;
        } else {
            mVoices.mPool.mOverflowAllocator.v0c(cur);
        }
    }
    mnBusyVoices = 0;
}

// @ 0xa53860
NOINLINE void Play::SetPlaying()
{
    VoiceNode* node = (VoiceNode*)mVoices.mNode.mpNext;
    while (node != (VoiceNode*)&mVoices.mNode) {
        bool playing = ((bool (__thiscall*)(VoiceManager, unsigned))(*(void***)mVoiceManager)[8])
                           ((VoiceManager)mVoiceManager, node->mValue);
        node = (VoiceNode*)node->mpNext;
        if (!playing) {
            VoiceNode* cur = (VoiceNode*)node->mpPrev;
            cur->mpPrev->mpNext = cur->mpNext;
            cur->mpNext->mpPrev = cur->mpPrev;
            --mVoices.mPool.mnCurrentSize;
            if ((void*)cur >= mVoices.mPool.mpPoolBegin && (void*)cur < mVoices.mPool.mpPoolEnd) {
                *(void**)cur = mVoices.mPool.mpHead;
                mVoices.mPool.mpHead = cur;
            } else {
                mVoices.mPool.mOverflowAllocator.v0c(cur);
            }
            --mnBusyVoices;
        }
    }
}

// @ 0xa538d0
NOINLINE void artists_play_updateplaying(t_play* x)
{
    x->play.UpdatePlaying();
}

// @ 0xa53970
NOINLINE VoiceListCtor::VoiceListCtor(FixedPool* src)
{
    VoiceList* dst = (VoiceList*)this;
    memset(&dst->mNode, 0, sizeof(dst->mNode));
    *(void**)&dst->mPool.mInitAllocator = g_allocVftable;
    dst->mPool.mInitAllocator.mpCoreAllocator = src->mInitAllocator.mpCoreAllocator;
    dst->mPool.mInitAllocator.mpNamePtr = src->mInitAllocator.mpNamePtr;
    *(void**)&dst->mPool.mOverflowAllocator = g_allocVftable;
    dst->mPool.mOverflowAllocator.mpCoreAllocator = src->mOverflowAllocator.mpCoreAllocator;
    dst->mPool.mOverflowAllocator.mpNamePtr = src->mOverflowAllocator.mpNamePtr;
    dst->mPool.mnNodeSize = src->mnNodeSize;
    dst->mPool.mpPoolBegin = src->mpPoolBegin;
    dst->mPool.mpPoolEnd = src->mpPoolEnd;
    dst->mPool.mpHead = src->mpHead;
    dst->mPool.mnCurrentSize = src->mnCurrentSize;
    dst->mPool.mnPeakSize = src->mnPeakSize;
    dst->mNode.mpNext = &dst->mNode;
    dst->mNode.mpPrev = &dst->mNode;
}

// @ 0xa539d0
NOINLINE int artists_play_step(void* self)
{    int r = 0;
    if (self != 0) {
        t_play* x = *(t_play**)((char*)self + 0xc);
        if (x != 0) {
            Play* p = &x->play;
            p->SetPlaying();
            if (p->mnBusyVoices <= 0) {
                x->pUpdateCallback = 0;
                outlet_bang(x->pDoneOutlet);
                r = 0;
            } else {
                r = 1;
            }
        }
    }
    return r;}

// @ 0xa53a20
NOINLINE void VoiceList::PushBack(ListLink* anchor, const unsigned* value2)
{
    VoiceNode* node = (VoiceNode*)mPool.mpHead;
    if (node != 0) {
        mPool.mpHead = node->mpNext;
    } else {
        node = (VoiceNode*)mPool.mOverflowAllocator.v08(mPool.mnNodeSize);
    }
    if (node != 0) {
        ++mPool.mnCurrentSize;
        if (mPool.mnCurrentSize > mPool.mnPeakSize)
            mPool.mnPeakSize = mPool.mnCurrentSize;
    }
    if (&node->mValue != 0)
        node->mValue = *value2;
    node->mpNext = anchor;
    node->mpPrev = anchor->mpPrev;
    anchor->mpPrev->mpNext = node;
    anchor->mpPrev = node;
}

// @ 0xa53a80
NOINLINE bool Play::GetParam(unsigned key, AtomValue* out)
{
    ParamTable_a53730* table = *(ParamTable_a53730**)((char*)this + 0x14);
    unsigned keyCopy = key;
    BucketTag eq;
    BucketIter_a53730 found = table->Bucket_a53730((const Symbol*)&keyCopy, BucketTag(), eq);
    ParamNode* node = found.mpNode;
    bool bFound = (ParamNode*)table->mpBucketArray[table->mnBucketCount] != node;
    if (bFound) {
        const AtomValue* v = (const AtomValue*)&node->mValue.a_type;
        switch (v->a_type) {
        case 1:
            out->a_type = 0;
            out->a_float = v->a_float;
            return true;
        case 2:
            out->a_type = 1;
            out->a_sym = v->a_sym;
            out->a_sym2 = v->a_sym2;
            return true;
        default:
            return false;
        }
    }
    return bFound;
}

// The allocator Play::Init builds on its stack for the pools' overflow blocks.
class StackAllocator : public Allocator { public:
    explicit StackAllocator(void* name) { mpCoreAllocator = 0; mpNamePtr = name; }
};

// @ 0xa53b90
NOINLINE bool Play::Init(InitAllocator* allocator, unsigned maxVoices, unsigned maxParams)
{
    StackAllocator overflow(g_eapdAlloc);
    bool ok = true;
    ok &= mVoices.mPool.Init(0xc, maxVoices, allocator, (InitAllocator*)&overflow);
    ok &= mParameters.Init(maxParams, allocator, (InitAllocator*)&overflow);
    mnMaxVoices = maxVoices;
    mnMaxParameters = maxParams;
    return ok;
}

// @ 0xa53c20
NOINLINE ParamPair* ParamTable::LocateOrInsert(const Symbol* key)
{
    struct HashIter { ParamNode* mpNode; ParamNode** mpBucket; };
    struct HashPair { HashIter first; bool second; };
    HashPair it;
    HashFind(&it, key);
    if (it.first.mpNode == (ParamNode*)mpBucketArray[mnBucketCount]) {
        ParamPair tmp;
        tmp.a_type = 0;
        tmp.a_sym = 0;
        tmp.a_sym2 = 0;
        tmp.first = *key;
        HashInsert(&it, &tmp, ParamTable::DoInsertTrueType());
    }
    return (ParamPair*)((char*)it.first.mpNode + 8);
}

// @ 0xa53c90
NOINLINE VoiceListByName::VoiceListByName(void* name)
    : VoiceListCtor(NamedPool_a53c90(name).Self())
{
}

#undef NOINLINE
}}}  // namespace EA::Audio::Eapd

// ---- ValueSet::SetValue (slice s00a52ff0) ----
namespace port_00a53e60 {
struct Value {
    int mnType;
    union {
        int   mnValue;
        float mfValue;
    };
    int mnValue2;
};
struct Sink {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual bool SetRange(int hTarget, unsigned nKey, int nIndex, int nFirst, int nLast) = 0;  // +0x18
    virtual bool SetFloat(int hTarget, unsigned nKey, int nIndex, float fValue) = 0;           // +0x1c
};
struct Owner {
    int mnData00[2];
    int mnHandle;                       // +0x08
};
struct ValueMap {
    int      mnHash;
    void*    mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    Value& operator[](const unsigned& key);                         // 0x00a53c20
};
void __cdecl FormatValue(const Value& value, char* pText, unsigned nSize);  // 0x00a469b0
struct ValueSet {
    int      mnData00;
    Owner*   mpOwner;                   // +0x04
    char     mPad08[0x30];
    ValueMap mValues;                   // +0x38
    char     mPad48[0x44];
    unsigned mnTargets;                 // +0x8c
    int      mnData90;
    unsigned mnMaxValues;               // +0x94
    Sink*    mpSink;                    // +0x98
    char     mPad9c[0xd];
    bool     mbForward;                 // +0xa9
    void Update();                                                  // 0x00a53860
    void SetValue(unsigned nKey, int nIndex, const Value& value);
};

}  // namespace port_00a53e60

// ---- play object + arithmetic float atom classes (slice s00a53f90) ----
namespace port_00a53f90 {
struct t_play_a53f90 {              // size 0xec
    char  pad28[0x28];
    char  play[0xb8];               // +0x28
    void* pUpdateCallback;          // +0xe0
};
struct PlayUpdateManager { void RemoveCallback(void* fn); };  // 0xa644e0 __thiscall
struct PlayDtorStub { void Destroy(); };                      // 0xa53b20 __thiscall
struct Play_a53f90 { void Dolist(unsigned selHash, const char* selName, void* argv); }; // 0xa53e60
void* Play_GetUpdateManager();                                // 0xa67ce0
void  AtomsToString(int argc, void* argv, char* buf, unsigned n); // 0xa46bc0

struct FAtomConnect {
    FAtomConnect* mpNext;    // +0x00
    EA::Audio::Eapd::_outlet*         mpTo;      // +0x04
};
struct FAtomOutlet {
    void*         mpOwner;       // +0x00
    void*         mpNext;        // +0x04
    FAtomConnect* mpConnections; // +0x08
};
struct FAtom {
    uint32_t     mGobj[2];   // +0x00
    uint32_t     mBinbuf;    // +0x08
    FAtomOutlet* mpOutlet;   // +0x0c
    uint32_t     pad10[6];   // +0x10
    float        mF1;        // +0x28
    float        mF2;        // +0x2c
};
using EA::Audio::Eapd::outlet_float;

static __forceinline void Broadcast(FAtom* x, float f)
{
    FAtomOutlet* outlet = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (FAtomConnect* oc = outlet->mpConnections; oc != 0; oc = oc->mpNext)
            outlet_float(oc->mpTo, f);
    }
    --::gOutletCount;
}

// @ 0x00a54890
void add_bang(FAtom* x)
{
    Broadcast(x, x->mF1 + x->mF2);
}

// @ 0x00a548f0
void add_float(FAtom* x, float f)
{
    float v = x->mF2;
    x->mF1 = f;
    float r = v + f;
    Broadcast(x, r);
}

// @ 0x00a549b0
void sub_bang(FAtom* x)
{
    Broadcast(x, x->mF1 - x->mF2);
}

// @ 0x00a54a10
void sub_float(FAtom* x, float f)
{
    x->mF1 = f;
    Broadcast(x, f - x->mF2);
}

// @ 0x00a54ad0
void mul_bang(FAtom* x)
{
    Broadcast(x, x->mF1 * x->mF2);
}

// @ 0x00a54b30
void mul_float(FAtom* x, float f)
{
    float v = x->mF2;
    x->mF1 = f;
    float r = v * f;
    Broadcast(x, r);
}

// @ 0x00a54bf0
void div_bang(FAtom* x)
{
    float d = x->mF2;
    float f;
    if (d != 0.0f)
        f = x->mF1 / d;
    else
        f = 0.0f;
    Broadcast(x, f);
}

// @ 0x00a54c60
void div_float(FAtom* x, float f)
{
    float d = x->mF2;
    x->mF1 = f;
    if (d != 0.0f)
        f = f / d;
    else
        f = 0.0f;
    Broadcast(x, f);
}

// @ 0x00a54d30
void pow_bang(FAtom* x)
{
    float f;
    if (x->mF1 > 0.0f)
        f = (float)pow((double)x->mF1, (double)x->mF2);
    else
        f = 0.0f;
    Broadcast(x, f);
}

// @ 0x00a54db0
void pow_float(FAtom* x, float f)
{
    float d = x->mF2;
    x->mF1 = f;
    if (f > 0.0f)
        f = (float)pow((double)f, (double)d);
    else
        f = 0.0f;
    Broadcast(x, f);
}

// @ 0x00a54e80
void max_bang(FAtom* x)
{
    float f;
    if (x->mF1 > x->mF2)
        f = x->mF1;
    else
        f = x->mF2;
    Broadcast(x, f);
}

// @ 0x00a54ef0
void max_float(FAtom* x, float f)
{
    x->mF1 = f;
    float r;
    if (f > x->mF2)
        r = f;
    else
        r = x->mF2;
    Broadcast(x, r);
}

// @ 0x00a54fb0
void min_bang(FAtom* x)
{
    float f;
    if (x->mF1 < x->mF2)
        f = x->mF1;
    else
        f = x->mF2;
    Broadcast(x, f);
}

// @ 0x00a55020
void min_float(FAtom* x, float f)
{
    x->mF1 = f;
    float r;
    if (f < x->mF2)
        r = f;
    else
        r = x->mF2;
    Broadcast(x, r);
}
}  // namespace port_00a53f90

// ---- float inlet object factories (slices s00a54f60 / s00a55090) ----
struct t_class_s54f60;
struct t_symbol_s54f60 { int a; int b; };
struct t_object_s54f60 {
    char pad[0x28];
    float mValue;       // +0x28
    float mInlet;       // +0x2c
};
namespace EA { namespace Audio { namespace Eapd {
struct t_class;
extern t_class* binop1_min_class;           // 0x016755a8
extern t_class* binop2_ee_class;            // 0x016755b0
void* binop1_min_new(float f);
void* binop2_ee_new(float f);
}}}

// @ 0x00a54f60
void* EA::Audio::Eapd::binop1_min_new(float f)
{
    t_object_s54f60* x = static_cast<t_object_s54f60*>(EA::Audio::Eapd::pd_new(EA::Audio::Eapd::binop1_min_class));
    if (x) {
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
        float* pf = &x->mInlet;
        EA::Audio::Eapd::floatinlet_new(x, pf);
        x->mValue = 0.0f;
        *pf = f;
    }
    return x;
}

// @ 0x00a55090
void* EA::Audio::Eapd::binop2_ee_new(float f)
{
    t_object_s54f60* x = static_cast<t_object_s54f60*>(EA::Audio::Eapd::pd_new(EA::Audio::Eapd::binop2_ee_class));
    if (x) {
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
        float* pf = &x->mInlet;
        EA::Audio::Eapd::floatinlet_new(x, pf);
        x->mValue = 0.0f;
        *pf = f;
    }
    return x;
}

// ---- scalar-node factories and EA::Audio::Eapd math constructors ----
void* spSinClass;           // 0x16755d4
void* spCosClass;           // 0x16755a4
void* spTanClass;           // 0x16755cc
void* spAtanClass;          // 0x167559c
void* spAtan2Class;         // 0x1675588
void* spSqrtClass;          // 0x16755e0
void* spLogClass;           // 0x16755c4
void* spExpClass;           // 0x16755ac
void* spAbsClass;           // 0x167557c
void* spClipClass;          // 0x1675578
extern float g_1440738;     // 0x1440738 log-float clamp
extern float g_145504c;     // 0x145504c exp-float clamp

// ---- float outlet scalar-node family (slice s00a550e0) ----
namespace EA { namespace Audio { namespace Eapd {
void binop2_lt_bang(void* x);
void binop2_lt_float(void* x, float f);
void binop2_ge_bang(void* x);
void binop2_ge_float(void* x, float f);
void binop3_la_bang(void* x);
void binop3_la_float(void* x, float f);
void binop3_lo_bang(void* x);
void binop3_lo_float(void* x, float f);
}}}
namespace port_00a550e0 {
struct tOutNode {
    void*         mpVtbl;                     // +0x00
    void*         mPad04;                     // +0x04
    void*         mPad08;                     // +0x08
    void*         mpOutlets;                  // +0x0c  -> binder
    unsigned char pad_10[0x18];               // +0x10..+0x27
    float         mValue;                     // +0x28
    float         mOperand;                   // +0x2c
};
struct Outlet { Outlet* mpNext; ::EA::Audio::Eapd::_outlet* mpOutlet; };

// x87 fsin/fcos come from the double-precision intrinsics (MSVC 2008 emits fsin/fcos).
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin)
#pragma intrinsic(cos)

static __forceinline void nodeBroadcast(tOutNode* n, float f)
{
    void* binder = n->mpOutlets;
    ++::gOutletCount;
    if (::gOutletCount < 1000) {
        for (Outlet* o = *(Outlet**)((char*)binder + 8); o; o = o->mpNext)
            ::EA::Audio::Eapd::outlet_float(o->mpOutlet, f);
    }
    --::gOutletCount;
}

// @ 0x00a550e0
void __cdecl getEq(tOutNode* n)   { nodeBroadcast(n, (float)(n->mValue == n->mOperand)); }

// @ 0x00a55150
void __cdecl setEq(tOutNode* n, float v)
{
    float rhs = n->mOperand;
    n->mValue = v;
    nodeBroadcast(n, (float)(v == rhs));
}

// @ 0x00a55220
void __cdecl getNe(tOutNode* n)   { nodeBroadcast(n, (float)(n->mValue != n->mOperand)); }

// @ 0x00a55290
void __cdecl setNe(tOutNode* n, float v)
{
    float rhs = n->mOperand;
    n->mValue = v;
    nodeBroadcast(n, (float)(v != rhs));
}

// @ 0x00a55360
void __cdecl getGt(tOutNode* n)
{
    nodeBroadcast(n, (float)(n->mValue > n->mOperand));
}

// @ 0x00a553d0
void __cdecl setGt(tOutNode* n, float v)
{
    n->mValue = v;
    int r = (v > n->mOperand) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}

// @ 0x00a554a0
}  // namespace port_00a550e0
void __cdecl EA::Audio::Eapd::binop2_lt_bang(void* x)
{
    using namespace port_00a550e0;
    tOutNode* n = (tOutNode*)x;
    int r = (n->mOperand > n->mValue) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}
namespace port_00a550e0 {

// @ 0x00a55510
}  // namespace port_00a550e0
void __cdecl EA::Audio::Eapd::binop2_lt_float(void* x, float v)
{
    using namespace port_00a550e0;
    tOutNode* n = (tOutNode*)x;
    n->mValue = v;
    int r = (n->mOperand > v) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}
namespace port_00a550e0 {

// @ 0x00a555e0
}  // namespace port_00a550e0
void __cdecl EA::Audio::Eapd::binop2_ge_bang(void* x)
{
    using namespace port_00a550e0;
    tOutNode* n = (tOutNode*)x;
    int r = (n->mValue >= n->mOperand) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}
namespace port_00a550e0 {

// @ 0x00a55650
}  // namespace port_00a550e0
void __cdecl EA::Audio::Eapd::binop2_ge_float(void* x, float v)
{
    using namespace port_00a550e0;
    tOutNode* n = (tOutNode*)x;
    n->mValue = v;
    int r = (v >= n->mOperand) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}
namespace port_00a550e0 {

// @ 0x00a55720
void __cdecl getLe(tOutNode* n)
{
    int r = (n->mOperand >= n->mValue) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}

// @ 0x00a55790
void __cdecl setLe(tOutNode* n, float v)
{
    n->mValue = v;
    int r = (n->mOperand >= v) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}

// @ 0x00a55860
void __cdecl getBitAnd(tOutNode* n)
{
    nodeBroadcast(n, (float)((int)n->mOperand & (int)n->mValue));
}

// @ 0x00a558d0
void __cdecl setBitAnd(tOutNode* n, float v)
{
    n->mValue = v;
    nodeBroadcast(n, (float)((int)n->mOperand & (int)v));
}

// @ 0x00a55990
}  // namespace port_00a550e0
void __cdecl EA::Audio::Eapd::binop3_la_bang(void* x)
{
    using namespace port_00a550e0;
    tOutNode* n = (tOutNode*)x;
    int a = (int)n->mValue;
    nodeBroadcast(n, (float)((a != 0) && ((int)n->mOperand != 0)));
}
namespace port_00a550e0 {

// @ 0x00a55a10
}  // namespace port_00a550e0
void __cdecl EA::Audio::Eapd::binop3_la_float(void* x, float v)
{
    using namespace port_00a550e0;
    tOutNode* n = (tOutNode*)x;
    n->mValue = v;
    int a = (int)v;
    nodeBroadcast(n, (float)((a != 0) && ((int)n->mOperand != 0)));
}
namespace port_00a550e0 {

// @ 0x00a55ae0
void __cdecl getBitOr(tOutNode* n)
{
    nodeBroadcast(n, (float)((int)n->mOperand | (int)n->mValue));
}

// @ 0x00a55b50
void __cdecl setBitOr(tOutNode* n, float v)
{
    n->mValue = v;
    nodeBroadcast(n, (float)((int)n->mOperand | (int)v));
}

// @ 0x00a55c10
}  // namespace port_00a550e0
void __cdecl EA::Audio::Eapd::binop3_lo_bang(void* x)
{
    using namespace port_00a550e0;
    tOutNode* n = (tOutNode*)x;
    int a = (int)n->mValue;
    nodeBroadcast(n, (float)((a != 0) || ((int)n->mOperand != 0)));
}
namespace port_00a550e0 {

// @ 0x00a55c80
}  // namespace port_00a550e0
void __cdecl EA::Audio::Eapd::binop3_lo_float(void* x, float v)
{
    using namespace port_00a550e0;
    tOutNode* n = (tOutNode*)x;
    n->mValue = v;
    int a = (int)v;
    nodeBroadcast(n, (float)((a != 0) || ((int)n->mOperand != 0)));
}
namespace port_00a550e0 {

// @ 0x00a55d50
void __cdecl getShl(tOutNode* n)
{
    nodeBroadcast(n, (float)((int)n->mValue << (int)n->mOperand));
}

// @ 0x00a55dc0
void __cdecl setShl(tOutNode* n, float v)
{
    n->mValue = v;
    nodeBroadcast(n, (float)((int)v << ((int)n->mOperand)));
}

// @ 0x00a55e80
void __cdecl getShr(tOutNode* n)
{
    nodeBroadcast(n, (float)((int)n->mValue >> (int)n->mOperand));
}

// @ 0x00a55ef0
void __cdecl setShr(tOutNode* n, float v)
{
    n->mValue = v;
    nodeBroadcast(n, (float)((int)v >> ((int)n->mOperand)));
}

// @ 0x00a55fb0
void __cdecl getMod(tOutNode* n)
{
    int d = (int)n->mOperand;
    int a = (int)n->mValue;
    int m = d ? d : 1;
    nodeBroadcast(n, (float)(a % m));
}

// @ 0x00a56030
void __cdecl setMod(tOutNode* n, float v)
{
    n->mValue = v;
    int d = (int)n->mOperand;
    int a = (int)v;
    int m = d ? d : 1;
    nodeBroadcast(n, (float)(a % m));
}

// @ 0x00a56100
void __cdecl getFmod(tOutNode* n)
{
    int d = (int)n->mOperand;
    if (d < 0)
        d = -d;
    else if (d == 0)
        d = 1;
    int r = (int)n->mValue % d;
    if (r < 0)
        r += d;
    nodeBroadcast(n, (float)r);
}

// @ 0x00a56180
void __cdecl setFmod(tOutNode* n, float v)
{
    n->mValue = v;
    getFmod(n);
}

// @ 0x00a561f0
void __cdecl getIntDiv(tOutNode* n)
{
    int d = (int)n->mOperand;
    int num = (int)n->mValue;
    if (d < 0)
        d = -d;
    else if (d == 0)
        d = 1;
    if (num < 0)
        num += (1 - d);
    int q = num / d;
    nodeBroadcast(n, (float)q);
}

// @ 0x00a56270
void __cdecl setIntDiv(tOutNode* n, float v)
{
    n->mValue = v;
    getIntDiv(n);
}

// @ 0x00a56290
int __cdecl spSinClassFactory()
{
    int r = (int)::EA::Audio::Eapd::pd_new((void*)spSinClass);
    if (r)
        ::EA::Audio::Eapd::outlet_new((void*)r, EA::Audio::Eapd::s_float);
    return r;
}

// @ 0x00a562c0
void __cdecl spSinPerform(tOutNode* n, float f)
{
    float r = (float)sin((double)f);
    nodeBroadcast(n, r);
}

// @ 0x00a56320
int __cdecl spCosClassFactory()
{
    int r = (int)::EA::Audio::Eapd::pd_new((void*)spCosClass);
    if (r)
        ::EA::Audio::Eapd::outlet_new((void*)r, EA::Audio::Eapd::s_float);
    return r;
}

// @ 0x00a56350
void __cdecl spCosPerform(tOutNode* n, float f)
{
    float r = (float)cos((double)f);
    nodeBroadcast(n, r);
}

// @ 0x00a563b0
int __cdecl spTanClassFactory()
{
    int r = (int)::EA::Audio::Eapd::pd_new((void*)spTanClass);
    if (r)
        ::EA::Audio::Eapd::outlet_new((void*)r, EA::Audio::Eapd::s_float);
    return r;
}

// @ 0x00a563e0
void __cdecl spTanPerform(tOutNode* n, float f)
{
    float c = (float)cos((double)f);
    float r;
    if (c == 0.0f)
        r = 0.0f;
    else
        r = (float)sin((double)f) / c;
    nodeBroadcast(n, r);
}
}  // namespace port_00a550e0

// ---- EA::Audio::Eapd math objects (slice s00a56460 and its float bodies) ----
namespace EA { namespace Audio { namespace Eapd {
void  atan_float(void* x, float f);
void  sqrt_float(void* x, float f);
void  log_float(void* x, float f);
void  exp_float(void* x, float f);
void  abs_float(void* x, float f);
void* atan_new();                    // 0xa56460
void* atan2_new();                   // 0xa564f0
void  atan2_float(void* x, float f); // 0xa56540
void* sqrt_new();                    // 0xa565d0
void* log_new();                     // 0xa56670
void* exp_new();                     // 0xa56720
void* abs_new();                     // 0xa567e0
void* clip_new(float f1, float f2);  // 0xa56870
void  clip_float(void* x, float f);   // 0xa568d0
}}}

struct t_outconnect_s56460 { t_outconnect_s56460* oc_next; EA::Audio::Eapd::_outlet* oc_to; };
struct t_outlet_s56460 { char pad[8]; t_outconnect_s56460* o_connections; };
struct t_object_s56460 { char pad[0xc]; t_outlet_s56460* mpOutlet; };

static __forceinline void outlet_cnt_s56460(t_outlet_s56460* lst, float v)
{
    if (++::gOutletCount < 1000) {
        t_outconnect_s56460* oc;
        for (oc = lst->o_connections; oc; oc = oc->oc_next)
            ::EA::Audio::Eapd::outlet_float(oc->oc_to, v);
    }
    ::gOutletCount--;
}

// @ 0x00a56460
void* EA::Audio::Eapd::atan_new()
{
    void* x = EA::Audio::Eapd::pd_new(spAtanClass);
    if (x) {
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
    }
    return x;
}

// @ 0x00a56490
void EA::Audio::Eapd::atan_float(void* obj, float f)
{
    t_object_s56460* x = (t_object_s56460*)obj;
    f = (float)atan((double)f);
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float(oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a564f0
void* EA::Audio::Eapd::atan2_new()
{
    void* x = EA::Audio::Eapd::pd_new(spAtan2Class);
    if (x) {
        EA::Audio::Eapd::floatinlet_new(x, (float*)((char*)x + 0x28));
        *(float*)((char*)x + 0x28) = 0.0f;
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
    }
    return x;
}

// @ 0x00a56540
void EA::Audio::Eapd::atan2_float(void* x, float f)
{
    float r;
    if (f == 0.0f && *(float*)((char*)x + 0x28) == 0.0f)
        r = 0.0f;
    else
        r = (float)atan2((double)f, (double)*(float*)((char*)x + 0x28));
    outlet_cnt_s56460(*(t_outlet_s56460**)((char*)x + 0xc), r);
}

// @ 0x00a565d0
void* EA::Audio::Eapd::sqrt_new()
{
    void* x = EA::Audio::Eapd::pd_new(spSqrtClass);
    if (x) {
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
    }
    return x;
}

// @ 0x00a56600
void EA::Audio::Eapd::sqrt_float(void* obj, float f)
{
    t_object_s56460* x = (t_object_s56460*)obj;
    f = f > 0.0f ? (float)sqrt((double)f) : 0.0f;
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float(oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a56670
void* EA::Audio::Eapd::log_new()
{
    void* x = EA::Audio::Eapd::pd_new(spLogClass);
    if (x) {
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
    }
    return x;
}

// @ 0x00a566a0
void EA::Audio::Eapd::log_float(void* obj, float f)
{
    t_object_s56460* x = (t_object_s56460*)obj;
    f = f > ::g_zero ? (float)log((double)f) : g_1440738;
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float(oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a56720
void* EA::Audio::Eapd::exp_new()
{
    void* x = EA::Audio::Eapd::pd_new(spExpClass);
    if (x) {
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
    }
    return x;
}

// @ 0x00a56750
void EA::Audio::Eapd::exp_float(void* obj, float f)
{
    t_object_s56460* x = (t_object_s56460*)obj;
    if (f > g_145504c) {
        f = g_145504c;
    }
    f = (float)exp((double)f);
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float(oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a567e0
void* EA::Audio::Eapd::abs_new()
{
    void* x = EA::Audio::Eapd::pd_new(spAbsClass);
    if (x) {
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
    }
    return x;
}

// @ 0x00a56810
void EA::Audio::Eapd::abs_float(void* obj, float f)
{
    t_object_s56460* x = (t_object_s56460*)obj;
    f = (float)fabs((double)f);
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float(oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a56870
void* EA::Audio::Eapd::clip_new(float f1, float f2)
{
    void* x = EA::Audio::Eapd::pd_new(spClipClass);
    if (x) {
        EA::Audio::Eapd::floatinlet_new(x, (float*)((char*)x + 0x28));
        EA::Audio::Eapd::floatinlet_new(x, (float*)((char*)x + 0x2c));
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
        *(float*)((char*)x + 0x28) = f1;
        *(float*)((char*)x + 0x2c) = f2;
    }
    return x;
}

struct ClipObject_s56460 {
    char pad[0x28];
    float mLo;   // +0x28
    float mHi;   // +0x2c
};

// @ 0x00a568d0
void EA::Audio::Eapd::clip_float(void* x, float f)
{
    ClipObject_s56460* c = (ClipObject_s56460*)x;
    float lo = c->mLo;
    float r;
    if (lo > f) {
        r = lo;
    } else {
        float hi = c->mHi;
        if (f > hi) r = hi;
        else r = f;
    }
    t_outlet_s56460* o = ((t_object_s56460*)x)->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float(oc->oc_to, r);
    }
    --::gOutletCount;
}

// ---- coll objects: hash table, receiver and the read/write message handlers (slices s00a576c0, s00a586d0) ----
// One definition of the table and receiver layouts serves both slices' functions.
namespace EA { namespace Audio { namespace Eapd {

struct Atom { uint32_t a, b, c; };   // 12 bytes

// Hash-table node: five key dwords, then the payload (count + item pointer) and the chain link.
struct CollNode {
    uint32_t  k0;          // +0x00 (ring prev)
    uint32_t  k1;          // +0x04 (ring next)
    uint32_t  type;        // +0x08
    uint32_t  value;       // +0x0c
    uint32_t  sym;         // +0x10
    int32_t   count;       // +0x14
    uint32_t* items;       // +0x18
    CollNode* next;        // +0x1c (bucket chain)
};

// The lookup key is a 12-byte aggregate passed by value (cl reserves 12 bytes on the stack and stores the
// three dwords), so the key arguments must be one struct, not three separate scalars.
struct CollKey { uint32_t type; uint32_t value; uint32_t sym; };
static inline CollKey MakeCollKey(uint32_t type, uint32_t value, uint32_t sym)
{
    CollKey k;
    k.type = type;
    k.value = value;
    k.sym = sym;
    return k;
}

// What the lookups build on the stack: an unlinked list node (its two links zero), then the caller's key. Its
// destructor is empty, but a local that has one makes cl keep the address of a by-value argument in the frame.
struct CollLookupKey {
    uint32_t k0;           // +0x00
    uint32_t k1;           // +0x04
    CollKey  key;          // +0x08 .. +0x13 (type, value, sym)
    CollLookupKey() { k1 = 0; k0 = 0; }
    ~CollLookupKey() {}
};
// Hash table iterator.
struct Pair {
    CollNode*  node;
    CollNode** bucket;
    Pair(CollNode* n, CollNode** b) : node(n), bucket(b) {}
    explicit Pair(CollNode** b) : node(*b), bucket(b) {}
    Pair(const Pair& x) : node(x.node), bucket(x.bucket) {}
};

// Doubly linked ring used by the object's ordered list (next +0, prev +4).
struct RingNode {
    RingNode* next;        // +0x00
    RingNode* prev;        // +0x04
};
struct ListItem : RingNode {
    union {
        CollKey key;
        struct {
            uint32_t type;         // +0x08
            union {
                uint32_t value;    // +0x0c
                float    fvalue;
                t_symbol symval;
            };
        };
    };
};

// Outlet list object: head link lives at +8; each node is { next, target }.
struct OutletNode { OutletNode* next; _outlet* target; };
struct OutletList { uint8_t pad[8]; OutletNode* head; };

// Hash-table growth policy sub-object, embedded at table+0x10.
struct RehashResult { uint8_t grow; uint8_t pad[3]; uint32_t count; };
class HashPolicy {
public:
    uint8_t pad[0x18];
    void Rehash(RehashResult* out, unsigned buckets, unsigned elems, int flag);  // 0x921440
};

class CollIAlloc {
public:
    virtual void  v0();
    virtual void  v1();
    virtual void* Alloc(unsigned size);     // vtable +0x08
    virtual void  Free(void* p);            // vtable +0x0c
};

// The receiver's fixed node pool, embedded at receiver+0x120.
struct CollFixedPool {
    char        pad0[0xc];      // +0x00
    CollIAlloc  mAlloc;         // +0x0c
    char        pad10[0xc];     // +0x10 .. +0x1b
    void*       mBegin;         // +0x1c
    void*       mEnd;           // +0x20
    void*       mFree;          // +0x24
    unsigned    mCount;         // +0x28
    unsigned    mPad2c;         // +0x2c
};

class CollTable {
public:
    uint32_t   pad0;                       // +0x00
    CollNode** mBuckets;                   // +0x04
    uint32_t   mBucketCount;               // +0x08
    uint32_t   mElems;                     // +0x0c
    HashPolicy mPolicy;                    // +0x10
    CollIAlloc mAlloc;                     // +0x28
    uint8_t    pad2c[8];                   // +0x2c
    uint32_t   mElemSize;                  // +0x34
    CollNode*  mBegin;                     // +0x38
    CollNode*  mEnd;                       // +0x3c
    CollNode*  mFree;                      // +0x40
    uint32_t   mCount;                     // +0x44
    uint32_t   mHigh;                      // +0x48
    uint32_t   mSpecialDwords;             // +0x4c
    CollNode*  mSpecial;                   // +0x50

    __forceinline unsigned HashOf(CollNode* n)
    {
        switch (n->type) {
        case 1:  return n->value & 0x7fffffff;
        case 2:  return n->value;
        default: return 0;
        }
    }
    void       FreeChains(unsigned count);                       // 0xa57900
    CollNode** NewBuckets(unsigned count);                       // 0xa57880
    CollNode*  Find(CollNode* head, CollNode* key, unsigned h);  // 0xa579d0
    // The body is here as well (it is defined in eapdcoll.cpp): with it in view cl knows that the iterator's address is not
    // kept, which gives the callers their stack slots.
    // @ 0x00a57a20
    __declspec(noinline) Pair Lookup(const CollLookupKey& key)
    {
        CollNode* const node = (CollNode*)&key;
        const unsigned c = HashOf(node);
        const unsigned n = c % mBucketCount;
        CollNode* const found = Find(mBuckets[n], node, c);
        return found ? Pair(found, mBuckets + n) : Pair(mBuckets + mBucketCount);
    }
    CollNode*  AllocNode(CollNode* src);                         // 0xa57aa0
    void       FreeList(CollNode** v, unsigned n);               // 0xa57af0
    Pair*      EraseNode(Pair* out, CollNode* node, CollNode** bucket);   // 0xa583e0
};

// The coll object's receiver: its table starts at receiver+0x150 (receiver `this` at object+0x30), the
// ordered ring at +0x1a4 and the two outlet chains at +0x1b8 / +0x1bc.
struct CollRecv {
    uint8_t       pad0[0x120];
    CollFixedPool mPool;                   // +0x120
    CollTable     mTable;                  // +0x150
    RingNode      mSentinel;               // +0x1a4
    uint8_t       pad2[0x1b8 - 0x1a4 - sizeof(RingNode)];
    OutletList*   mOutlets;                // +0x1b8
    void*         mOutlets2;               // +0x1bc

    bool LookupKey(CollKey key, int* outA, int* outB);                                // 0xa57b60
    bool LookupIndex(CollKey key, int idx, void* out);                                // 0xa57be0
    void FUN_00a586d0(Atom key);                                                      // erase one key
    void Clear();                                                              // clear
};

struct CollObject {
    uint8_t   pad0[0x28];
    uint32_t  mKeyA;                       // +0x28
    uint32_t  mKeyB;                       // +0x2c
};

struct CollReceiverObject { uint8_t pad[0x30]; CollRecv mRecv; };   // the Pd object around a receiver

extern t_symbol gListSymbol;         // 0x16758ac
extern t_class* gCollReadClass;      // 0x1675610
extern t_class* gCollWriteClass;     // 0x167561c
extern t_class* gCollClass;          // 0x16755f4

extern "C" void outlet_list(void* x, uint32_t s1, uint32_t s2, int argc, void* argv) throw(...);   // 0x00a49e40
void   outlet_symbol(t_outlet* x, t_symbol s);                                 // 0x00a49df0
}}}
struct Atom;
int atom_getint(Atom* a);                                                      // 0x00a46770
namespace EA { namespace Audio { namespace Eapd {

}}}  // namespace EA::Audio::Eapd

namespace EA { namespace Audio { namespace Eapd {

// @ 0x00a576c0
CollObject* CollReadNew(unsigned a, unsigned b)
{
    CollObject* x = (CollObject*)pd_new((void*)gCollReadClass);
    if (x) {
        x->mKeyA = a;
        _ReadWriteBarrier();
        x->mKeyB = b;
        outlet_new(x, gListSymbol);
    }
    return x;
}

// @ 0x00a57700
CollObject* CollWriteNew(unsigned a, unsigned b)
{
    CollObject* x = (CollObject*)pd_new((void*)gCollWriteClass);
    if (x) {
        x->mKeyA = a;
        _ReadWriteBarrier();
        x->mKeyB = b;
    }
    return x;
}

// @ 0x00a57880
CollNode** CollTable::NewBuckets(unsigned count)
{
    unsigned bytes = count * 4;
    CollNode** p = 0;
    if (bytes + 4 == 0x20) {
        CollNode** pNode = (CollNode**)mFree;
        if (pNode) {
            mFree = *pNode;
        } else {
            pNode = (CollNode**)mAlloc.Alloc(mElemSize);
        }
        if (pNode) {
            ++mCount;
            if (mCount > mHigh)
                mHigh = mCount;
        }
        p = pNode;
    } else if (bytes + 4 == mSpecialDwords * 4) {
        p = (CollNode**)mSpecial;
    }
    memset(p, 0, bytes);
    ((uint32_t*)p)[count] = 0xffffffff;
    return p;
}

struct PoolLink_a57900 { PoolLink_a57900* mpNext; };
struct Pool_a57900 {
    PoolLink_a57900* mpHead;
    __forceinline void deallocate(void* p)
    {
        ((PoolLink_a57900*)p)->mpNext = mpHead;
        mpHead = (PoolLink_a57900*)p;
    }
};

// @ 0x00a57900
void CollTable::FreeChains(unsigned count)
{
    // eastl hashtable::DoRehash
    CollNode** const pNewBucketArray = NewBuckets(count);
    for (unsigned i = 0; i < mBucketCount; ++i) {
        CollNode* pNode;
        while ((pNode = mBuckets[i]) != 0) {
            const unsigned nNewBucketIndex = HashOf(pNode) % count;
            mBuckets[i] = pNode->next;
            pNode->next = pNewBucketArray[nNewBucketIndex];
            pNewBucketArray[nNewBucketIndex] = pNode;
        }
    }
    CollNode** const pOld = mBuckets;
    if (mBucketCount > 1 && pOld != (CollNode**)mSpecial) {
        --mCount;
        if (pOld >= (CollNode**)mBegin && pOld < (CollNode**)mEnd)
            reinterpret_cast<Pool_a57900*>(&mFree)->deallocate(pOld);
        else
            mAlloc.Free(pOld);
    }
    mBucketCount = count;
    mBuckets = pNewBucketArray;
}

// @ 0x00a57aa0
CollNode* CollTable::AllocNode(CollNode* src)
{
    CollNode* p = mFree;
    if (p)
        mFree = *(CollNode**)p;
    else
        p = (CollNode*)mAlloc.Alloc(mElemSize);
    if (p) {
        ++mCount;
        if (mCount > mHigh)
            mHigh = mCount;
        memcpy(p, src, 0x1c);
    }
    p->next = 0;
    return p;
}

// @ 0x00a57b60
bool CollRecv::LookupKey(CollKey k, int* outA, int* outB)
{
    bool ret = false;
    CollLookupKey key;
    key.key = k;
    CollTable* t = &mTable;
    const Pair p = t->Lookup(key);
    if (t->mBuckets[t->mBucketCount] != p.node) {
        *outA = p.node->count;
        *outB = (int)p.node->items;
        ret = true;
    }
    return ret;
}

// @ 0x00a57be0
bool CollRecv::LookupIndex(CollKey k, int idx, void* out)
{
    int count;
    int items;
    bool ok = false;
    if (LookupKey(k, &count, &items)) {
        if (idx > 0 && idx <= count) {
            struct Item12 { uint32_t a, b, c; };
            --idx;
            *(Item12*)out = ((Item12*)items)[idx];
            ok = true;
        }
    }
    return ok;
}

// @ 0x00a57da0
void List_(void* x, t_symbol s, int argc, void* atoms)
{
    (void)s;
    if (argc == 0) {
        const int n = (int)((CollReceiverObject*)x)->mRecv.mTable.mElems;
        OutletList* ol = (OutletList*)((CollReceiverObject*)x)->mRecv.mOutlets2;
        if (++gOutletCount < 1000) {
            for (OutletNode* p = ol->head; p; p = p->next)
                outlet_float(p->target, (float)n);
        }
        --gOutletCount;
        return;
    }
    if (argc != 1)
        return;
    int count, items;
    if (((CollReceiverObject*)x)->mRecv.LookupKey(*(CollKey*)atoms, &count, &items)) {
        const float v = (float)count;
        OutletList* ol = (OutletList*)((CollReceiverObject*)x)->mRecv.mOutlets2;
        if (++gOutletCount < 1000) {
            for (OutletNode* p = ol->head; p; p = p->next)
                outlet_float(p->target, v);
        }
        --gOutletCount;
    }
}

// @ 0x00a57ea0
void DoInt(void* x, t_symbol s, int argc, void* atoms)
{
    (void)s;
    if (argc != 2)
        return;
    uint32_t buf[3];
    if (((CollRecv*)((char*)x + 0x30))->LookupIndex(*(CollKey*)atoms, ::atom_getint((::Atom*)((char*)atoms + 0xc)), buf))
        outlet_list(((CollRecv*)((char*)x + 0x30))->mOutlets2, gListSymbol.mHash, (uint32_t)gListSymbol.mpName, 1, buf);
}

// @ 0x00a57f20
void Output(void* x)
{
    CollRecv* r = &static_cast<CollReceiverObject*>(x)->mRecv;
    for (ListItem* n = static_cast<ListItem*>(r->mSentinel.next); &r->mSentinel != n; n = static_cast<ListItem*>(n->next)) {
        if (n->type == 2) {
            outlet_symbol(reinterpret_cast<t_outlet*>(r->mOutlets), n->symval);
        } else {
            float v = n->fvalue;
            OutletList* ol = r->mOutlets;
            if (++gOutletCount < 1000) {
                for (OutletNode* o = ol->head; o; o = o->next)
                    outlet_float(o->target, v);
            }
            --gOutletCount;
        }
        int outA, outB;
        r->LookupKey(n->key, &outA, &outB);
        outlet_list(r->mOutlets2, gListSymbol.mHash, reinterpret_cast<uint32_t>(gListSymbol.mpName), outA, reinterpret_cast<void*>(outB));
    }
}

// @ 0x00a58040
void PdFloat_(void* x, float f)
{
    void* o = pd_findbyclass(*(t_symbol*)((char*)x + 0x28), gCollClass);
    if (o) {
        CollRecv* r = (CollRecv*)((char*)o + 0x30);
        CollKey key;
        key.type = 1;
        *(float*)&key.value = f;
        int outA, outB;
        if (r->LookupKey(key, &outA, &outB))
            outlet_list(*(void**)((char*)x + 0xc), gListSymbol.mHash, (uint32_t)gListSymbol.mpName, outA, (void*)outB);
    }
}

// @ 0x00a580d0
void PdSymbol_(void* x, uint32_t a, uint32_t b)
{

    void* o = pd_findbyclass(*(t_symbol*)((char*)x + 0x28), gCollClass);
    if (o) {
        CollRecv* r = (CollRecv*)((char*)o + 0x30);
        int outA, outB;
        if (r->LookupKey(MakeCollKey(2, a, b), &outA, &outB))
            outlet_list(*(void**)((char*)x + 0xc), gListSymbol.mHash, (uint32_t)gListSymbol.mpName, outA, (void*)outB);
    }
}

// @ 0x00a58150
void PdLength(void* x, t_symbol s, int argc, void* atoms)
{
    (void)s;
    void* o = pd_findbyclass(*(t_symbol*)((char*)x + 0x28), gCollClass);
    if (!o)
        return;
    if (argc == 0) {
        const int n = *(int*)((char*)o + 0x18c);
        OutletList* ol = *(OutletList**)((char*)x + 0xc);
        if (++gOutletCount < 1000) {
            for (OutletNode* p = ol->head; p; p = p->next)
                outlet_float(p->target, (float)n);
        }
        --gOutletCount;
        return;
    }
    if (argc != 1)
        return;
    int count, items;
    if (((CollRecv*)((char*)o + 0x30))->LookupKey(*(CollKey*)atoms, &count, &items)) {
        const float v = (float)count;
        OutletList* ol = *(OutletList**)((char*)x + 0xc);
        if (++gOutletCount < 1000) {
            for (OutletNode* p = ol->head; p; p = p->next)
                outlet_float(p->target, v);
        }
        --gOutletCount;
    }
}

// @ 0x00a58260
void PdNth(void* x, t_symbol s, int argc, void* atoms)
{
    (void)s;
    if (argc != 2)
        return;
    void* o = pd_findbyclass(*(t_symbol*)((char*)x + 0x28), gCollClass);
    if (!o)
        return;
    CollRecv* r = (CollRecv*)((char*)o + 0x30);
    uint32_t buf[3];
    if (r->LookupIndex(*(CollKey*)atoms, ::atom_getint((::Atom*)((char*)atoms + 0xc)), buf))
        outlet_list(*(void**)((char*)x + 0xc), gListSymbol.mHash, (uint32_t)gListSymbol.mpName, 1, buf);
}

struct il2c_vc0_s00a583e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
// @ 0x00a583e0
__declspec(noinline) Pair* CollTable::EraseNode(Pair* out, CollNode* node, CollNode** bucket)
{
    int a4 = (int)out;
    int a8 = (int)node;
    int a12 = (int)bucket;
    int t1001;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1014;
    int t1016;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 28));
    t1008 = (int)this;
    *(int*)((char*)((int)(a4)) + 4) = (int)((int)(a12));
    *(int*)((char*)((int)(a4))) = (int)(t1001);
    if (t1001 == (int)0) {
        t1009 = (int)((int)4);
        do {
            *(int*)((char*)((int)(a4)) + 4) += t1009;
            t1011 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(a4)) + 4))))));
            *(int*)((char*)((int)(a4))) = (int)(t1011);
        } while (t1011 == (int)0);
    }
    t1012 = (int)(*(int*)((char*)((int)(a12))));
    if (t1012 == (int)(a8)) {
        *(int*)((char*)((int)(a12))) = (int)(((int)(*(int*)((char*)(t1012) + 28))));
    } else {
        t1014 = (int)(*(int*)((char*)(t1012) + 28));
        if (t1014 != (int)(a8)) {
            do {
                t1012 = (int)(t1014);
                t1014 = (int)(*(int*)((char*)(t1014) + 28));
            } while (t1014 != (int)(a8));
        }
        *(int*)((char*)(t1012) + 28) = (int)(((int)(*(int*)((char*)(t1014) + 28))));
    }
    t1016 = (int)((int)(-1));
    if ((int)(a8) != (int)*(int*)((char*)(t1008) + 80)) {
        *(int*)((char*)(t1008) + 68) += t1016;
        if ((unsigned int)((int)(a8)) >= (unsigned int)*(int*)((char*)(t1008) + 56)) {
            if ((unsigned int)((int)(a8)) < (unsigned int)*(int*)((char*)(t1008) + 60)) {
                *(int*)((char*)((int)(a8))) = (int)(((int)(*(int*)((char*)(t1008) + 64))));
                *(int*)((char*)(t1008) + 64) = (int)((int)(a8));
                *(int*)((char*)(t1008) + 12) += t1016;
                return (Pair*)a4;
            }
        }
        ((il2c_vc0_s00a583e0*)((t1008 + (int)(40))))->s3((int)((int)(a8)));
    }
    int* hs_p1 = (int*)((char*)(t1008) + 12);
    *hs_p1 += t1016;
    return (Pair*)a4;
}

// @ 0x00a586d0
__declspec(noinline) void CollRecv::FUN_00a586d0(Atom key)
{
    CollTable& table = mTable;
    CollLookupKey k;
    k.key.type = key.a;
    k.key.value = key.b;
    k.key.sym = key.c;
    const Pair it = table.Lookup(k);
    if (it.node != table.mBuckets[table.mBucketCount]) {
        RingNode* const node = (RingNode*)it.node;
        RingNode* const prev = node->prev;
        RingNode* const next = node->next;
        prev->next = next;
        next->prev = prev;
        node->next = 0;
        node->prev = 0;
        void* data = it.node->items;
        --mPool.mCount;
        if (data >= mPool.mBegin && data < mPool.mEnd) {
            *(void**)data = mPool.mFree;
            mPool.mFree = data;
        } else {
            mPool.mAlloc.Free(data);
        }
        unsigned int erased[2];
        (table.*reinterpret_cast<Pair* (CollTable::*)(Pair*, Pair)>(&CollTable::EraseNode))((Pair*)erased, it);
    }
}

// @ 0x00a58890
__declspec(noinline) void FUN_00a58890(void* x, uint32_t, const char*, int argc, Atom* argv)
{
    if (argc == 1) {
        Atom a = *argv;
        ((CollRecv*)((char*)x + 0x30))->FUN_00a586d0(a);
    }
}

// @ 0x00a588c0
__declspec(noinline) void FUN_00a588c0(void* x)
{
    ((CollRecv*)((char*)x + 0x30))->Clear();
}

// @ 0x00a588d0
__declspec(noinline) void FUN_00a588d0(void* x, uint32_t, const char*, int argc, Atom* argv)
{
    if (argc == 1) {
        void* o = pd_findbyclass(*(t_symbol*)((char*)x + 0x28), gCollClass);
        if (o) {
            Atom a = *argv;
            ((CollRecv*)((char*)o + 0x30))->FUN_00a586d0(a);
        }
    }
}

// @ 0x00a58920
__declspec(noinline) void FUN_00a58920(void* x)
{
    void* o = pd_findbyclass(*(t_symbol*)((char*)x + 0x28), gCollClass);
    if (o)
        ((CollRecv*)((char*)o + 0x30))->Clear();
}

}}}  // namespace EA::Audio::Eapd

// ---- list/route/unpack/until/serial objects (slices s00a58af0, s00a5a690, s00a5aeb0, s00a5bea0, s00a5d230, s00a5d5f0, s00a5d700) ----
extern "C" void __fastcall FUN_00a589e0(void* self);   // 0x00a589e0

// ---- pdint objects (slice s00a59690) ----
struct t_pdfloat;
namespace EA { namespace Audio { namespace Eapd { void* pdint_new(float f); void pdint_bang(t_pdfloat* x); void pdint_float(t_pdfloat* x, float v); } } }
namespace EA { namespace Audio { namespace Eapd { extern t_class* spPdintClass; } } }   // 0x0167562c

struct PdObject {
    unsigned int pad_00[3];    // +0x00
    void* pOb;                 // +0x0c  (its +0x08 is the outlet list head)
    unsigned int pad_10[6];    // +0x10
    unsigned int mAt28;        // +0x28
    unsigned int mAt2c;        // +0x2c
};

// @ 0x00a598f0
void* EA::Audio::Eapd::pdint_new(float f)
{
    void* o = EA::Audio::Eapd::pd_new(EA::Audio::Eapd::spPdintClass);
    if (o != 0)
    {
        *(float*)&((PdObject*)o)->mAt28 = f;
        // Keep the payload store before the symbol loads.
        _ReadWriteBarrier();
        EA::Audio::Eapd::outlet_new(o, EA::Audio::Eapd::s_float);
        EA::Audio::Eapd::floatinlet_new(o, (float*)&((PdObject*)o)->mAt28);
    }
    return o;
}

// @ 0x00a59940
void EA::Audio::Eapd::pdint_bang(t_pdfloat* x)
{
    PdObject* const o = (PdObject*)x;
    const float f = (float)(int)*(float*)&o->mAt28;
    void* const outletList = o->pOb;
    const int depth = ++::gOutletCount;
    if (depth < 1000) {
        for (void* p = *(void**)((char*)outletList + 8); p != 0; p = *(void**)p)
            EA::Audio::Eapd::outlet_float(*(EA::Audio::Eapd::_outlet**)((char*)p + 4), f);
        --::gOutletCount;
        // Keep the decrement before the epilogue restores the outlet iterator.
        _ReadWriteBarrier();
    } else {
        --::gOutletCount;
    }
}

// @ 0x00a599a0
void EA::Audio::Eapd::pdint_float(t_pdfloat* x, float a8)
{
    int a4 = (int)x;
    float t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    float t1008;
    float t6;
    int t1009;
    *(float*)((char*)((int)(a4)) + 40) = a8;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 12));
    if ((++::gOutletCount) < (int)1000) {
        t1006 = (int)(*(int*)((char*)(t1003) + 8));
        if (t1006 != (int)0) {
            t1007 = (int)(a8);
            t1008 = (float)(t1007);
            t6 = t1008;
            do {
                t1009 = (int)(*(int*)((char*)(t1006) + 4));
                EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet*)t1009, t6);
                t1006 = (int)(*(int*)((char*)(t1006)));
            } while (t1006 != (int)0);
        }
    }
    ::gOutletCount = (int)((int)(::gOutletCount) - (int)1);
    return;
}

// ---- shared Pd list helpers (slices s00a5a690, s00a5d230) ----
struct t_atom_s5a690 { int a_type; t_symbol_s54f60 a_sym; };
struct t_outlet_s5a690;
extern "C" t_symbol_s54f60 g_16758ac;     // 0x016758ac gListSymbol
extern "C" void __cdecl FUN_00a49eb0(t_outlet_s5a690* o, t_symbol_s54f60 s, int argc, t_atom_s5a690* argv);   // 0x00a49eb0 outlet_anything
extern "C" void __cdecl FUN_00a49e40(t_outlet_s5a690* o, t_symbol_s54f60 s, int argc, t_atom_s5a690* argv);   // 0x00a49e40 outlet_list

struct RouteEntry_s5a690 {
    int mKey;                   // +0x00
    int mPad;                   // +0x04
    t_outlet_s5a690* mpOutlet;  // +0x08
};
struct t_object_s5a690 {
    char pad[0x28];
    int mMode;                  // +0x28
    int mCount;                 // +0x2c
    RouteEntry_s5a690* mpEntries;  // +0x30
    t_outlet_s5a690* mpReject;     // +0x34
};

// ---- unpack (slice s00a5aeb0) ----
struct t_symbol_s5aeb0 { int a; const char* b; };
struct t_atom_s5aeb0 { int a_type; union { t_symbol_s5aeb0 a_sym; float a_float; }; };
struct UnpackOut_s5aeb0 {
    int mType;              // +0x00
    void* mpOutlet;         // +0x04
};
struct t_object_s5aeb0 {
    char pad[0x28];
    int mCount;             // +0x28
    UnpackOut_s5aeb0* mpOuts;   // +0x2c
};
extern "C" t_class_s54f60* g_167563c;      // 0x0167563c
extern "C" t_symbol_s54f60 g_1675894;      // 0x01675894 gSymbolSymbol
extern "C" void* __cdecl FUN_00a49610(int n, const char* name);            // 0x00a49610 getbytes

// ---- until (slice s00a5bea0) ----
struct t_symbol_s5bea0 {
    int a;
    int b;
    t_symbol_s5bea0() {}
};
struct t_object_s5bea0 {
    char pad[0x28];
    int mState;         // +0x28
};
extern "C" t_class_s54f60* g_1675644;      // 0x01675644 spUntilClass
extern "C" t_symbol_s54f60 g_16758b4;      // 0x016758b4
extern "C" t_symbol_s5bea0 __cdecl FUN_00a675f0(const char* s);                                          // 0x00a675f0 gensym
extern "C" void* __cdecl FUN_00a49740(t_object_s54f60* x, t_class_s54f60** target, t_symbol_s5bea0 s1, t_symbol_s5bea0 s2);  // 0x00a49740 inlet_new

// ---- route/anything forwarders (slices s00a5d230, s00a5d5f0) ----
struct t_object_s5d230 {
    char pad[0xc];
    t_outlet_s5a690* mpOutlet;        // +0x0c
};

extern "C" void* g_16756a8;                // 0x016756a8

// @ 0x00a5d5f0
extern "C" t_object_s54f60* __cdecl FUN_00a5d5f0()
{
    t_object_s54f60* x = static_cast<t_object_s54f60*>(EA::Audio::Eapd::pd_new(g_16756a8));
    if (x) {
        EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::gBangSymbol);
    }
    return x;
}

// ---- serial port (slice s00a5d700) ----
struct SerialPort_s5d700 {
    char pad[0x28];
    int mPortNumber;    // +0x28
    int mOpened;        // +0x2c
};


// @ 0x00a5d700
extern "C" void __cdecl FUN_00a5d700(SerialPort_s5d700* x, float f)
{
    char buf[500];
    int v = (int)f;
    if (!x->mOpened) {
        ((void (*)(const char* fmt, ...))&NoOp)("com%d_open\n", x->mPortNumber);
        x->mOpened = 1;
    }
    sprintf(buf, "com%d_send \"\\%3.3o\"\n", x->mPortNumber, v);
    ((void (*)(const char* fmt, ...))&NoOp)(buf);
}

// ---- Eapd types shared by the list-inlet and print objects (slices s00a5c460, s00a5e0f0) ----
namespace EA { namespace Audio { namespace Eapd {
// The small "class + array" block embedded at object+0x28 of the list objects.
struct t_alist {
    t_class* cls;         // +0x00
    int      count;       // +0x04
    t_atom*  atoms;       // +0x08
};
extern "C" void* getbytes(int n, const char* tag) throw(...);   // 0x00a49610
void  freebytes(void* p, unsigned int n);                 // 0xa49650
extern "C" void clock_free(void* clk) throw(...);         // 0x00a49260
void  clock_delay(t_clock* clk, float del);               // 0x00a491e0
t_clock* clock_new(void* owner, void* fn);                // 0x00a49080
void  alist_anything(t_alist* self, t_symbol sel, int argc, t_atom* argv);   // 0xa5c8e0
}}}

// ---- makenote (slice s00a5d3c0) ----
extern void* g_makenoteClass_16756b8;     // 0x016756b8

// @ 0x00a5da60
void* makenote_new(float f1, float f2)
{
    using namespace EA::Audio::Eapd;
    void* x = EA::Audio::Eapd::pd_new(g_makenoteClass_16756b8);
    if (x != 0)
    {
        *(float*)((char*)x + 0x28) = f1;
        *(float*)((char*)x + 0x2c) = f2;
        EA::Audio::Eapd::floatinlet_new(x, (float*)((char*)x + 0x28));
        EA::Audio::Eapd::floatinlet_new(x, (float*)((char*)x + 0x2c));
        *(void**)((char*)x + 0x30) = EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
        *(void**)((char*)x + 0x34) = EA::Audio::Eapd::outlet_new(x, EA::Audio::Eapd::s_float);
        *(int*)((char*)x + 0x38) = 0;
    }
    return x;
}
namespace EA { namespace Audio { namespace Eapd { class _outlet; } } }
namespace EA { namespace Audio { namespace Eapd { void outlet_float(EA::Audio::Eapd::_outlet *, float); } } }
namespace EA { namespace Audio { namespace Eapd { void freebytes(void *, unsigned int); } } }

extern "C" unsigned char g_0167545c[];

extern "C" void __cdecl FUN_00a49570(unsigned int, float);
extern "C" int __cdecl FUN_00a49650(...);
// @ 0x00a5dae0
void makenote_tick(void* t)
{
    int t1000, t1007;
    int t1005 = *(int*)((char*)t + 12);
    int t1006 = *(int*)((char*)t1005 + 52);
    if ((++*(int*)g_0167545c) < 1000) {
        int t1008 = *(int*)((char*)t1006 + 8);
        if (t1008 != 0) {
            do {
                EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet *)((unsigned int)*(int*)((char*)t1008 + 4)), (float)0);
                t1008 = *(int*)t1008;
            } while (t1008 != 0);
        }
    }
    *(int*)g_0167545c = (int)(*(int*)g_0167545c - 1);
    float t1015 = *(float*)((char*)t + 8);
    int t1016 = *(int*)((char*)t1005 + 48);
    if ((++*(int*)g_0167545c) < 1000) {
        int t1018 = *(int*)((char*)t1016 + 8);
        while (t1018 != 0) {
            EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet *)((unsigned int)*(int*)((char*)t1018 + 4)), t1015);
            t1018 = *(int*)t1018;
        }
    }
    *(int*)g_0167545c = (int)((int)(*(int*)g_0167545c) - 1);
    int t1023 = *(int*)((char*)t1005 + 56);
    int il2c_f1 = 0;
    if (t1023 == (int)t) {
        *(int*)((char*)t1005 + 56) = *(int*)((char*)t + 4);
    } else {
        if (*(int*)((char*)t1023 + 4) != 0) {
            int t1025 = *(int*)((char*)t1023 + 4);
            while (t1025 != (int)t) {
                t1023 = t1025;
                t1025 = *(int*)((char*)t1025 + 4);
                if (t1025 != 0) {
                    continue;
                }
                il2c_f1 = 1;
                break;
            }
            if (il2c_f1 == 0) {
                *(int*)((char*)t1023 + 4) = *(int*)((char*)t1025 + 4);
            }
        }
    }
    EA::Audio::Eapd::clock_free((void*)*(int*)(char*)t);
    EA::Audio::Eapd::freebytes((void *)t, 16);
}

// @ 0x00a5dbd0
void makenote_float(void* x, float f)
{
    using namespace EA::Audio::Eapd;
    if (*(float*)((char*)x + 0x28) != 0.0f)
    {
        float velocity = *(float*)((char*)x + 0x28);
        char* velOutlet = *(char**)((char*)x + 0x34);
        if (++::gOutletCount < 1000)
        {
            for (PdOutletNode_s52080* o = *(PdOutletNode_s52080**)(velOutlet + 8); o != 0; o = o->mpNext)
                outlet_float(o->mpOutlet, velocity);
        }
        --::gOutletCount;

        char* pitchOutlet = *(char**)((char*)x + 0x30);
        if (++::gOutletCount < 1000)
        {
            for (PdOutletNode_s52080* o = *(PdOutletNode_s52080**)(pitchOutlet + 8); o != 0; o = o->mpNext)
                outlet_float(o->mpOutlet, f);
        }
        --::gOutletCount;

        void** tick = (void**)getbytes(0x10, "EAPd/t_hang");
        tick[1] = *(void**)((char*)x + 0x38);
        *(void***)((char*)x + 0x38) = tick;
        ((float*)tick)[2] = f;
        tick[3] = x;
        tick[0] = clock_new(tick, (void*)makenote_tick);

        float delay = *(float*)((char*)x + 0x2c);
        clock_delay(static_cast<t_clock*>(tick[0]), delay >= 0.0f ? delay : 0.0f);
    }
}

extern "C" unsigned char g_0167545c[];

extern "C" void __cdecl FUN_00a49570(unsigned int, float);
extern "C" int __cdecl FUN_00a49650(...);
// @ 0x00a5dcf0
void makenote_release_all(void* x)
{
    int t1007, t1014;
    int t1017;
    int t1003 = *(int*)((char*)x + 56);
    if (t1003 != 0) {
        do {
            int t1006 = *(int*)((char*)x + 52);
            if ((++*(int*)g_0167545c) < 1000) {
                int t1008 = *(int*)((char*)t1006 + 8);
                if (t1008 != 0) {
                    do {
                        EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet *)((unsigned int)*(int*)((char*)t1008 + 4)), (float)0);
                        t1008 = *(int*)t1008;
                    } while (t1008 != 0);
                }
            }
            *(int*)g_0167545c = (int)(*(int*)g_0167545c - 1);
            float t1015 = *(float*)((char*)t1003 + 8);
            int t1016 = *(int*)((char*)x + 48);
            if ((++*(int*)g_0167545c) < 1000) {
                int t1018 = *(int*)((char*)t1016 + 8);
                if (t1018 != 0) {
                    do {
                        EA::Audio::Eapd::outlet_float((EA::Audio::Eapd::_outlet *)((unsigned int)*(int*)((char*)t1018 + 4)), t1015);
                        t1018 = *(int*)t1018;
                    } while (t1018 != 0);
                }
            }
            *(int*)g_0167545c = (int)((int)(*(int*)g_0167545c) - 1);
            *(int*)((char*)x + 56) = (int)(((int)(*(int*)((char*)t1003 + 4))));
            EA::Audio::Eapd::clock_free((void*)*(int*)t1003);
            EA::Audio::Eapd::freebytes((void *)t1003, 16);
            t1003 = *(int*)((char*)x + 56);
        } while (t1003 != 0);
    }
}

// @ 0x00a5ddc0
void makenote_free_all(void* x)
{
    using namespace EA::Audio::Eapd;
    void** tick = *(void***)((char*)x + 0x38);
    while (tick != 0)
    {
        *(void***)((char*)x + 0x38) = (void**)tick[1];
        clock_free(tick[0]);
        freebytes(tick, 0x10);
        tick = *(void***)((char*)x + 0x38);
    }
}

// ---- print object (slice s00a5e0f0) ----
extern "C" bool __cdecl FUN_00a47f10(void* c, void* fn);   // class_addbang
extern "C" bool __cdecl FUN_00a47f30(void* c, void* fn);   // class_doaddfloat
extern "C" bool __cdecl FUN_00a47f50(void* c, void* fn);   // class_addsymbol

namespace EA { namespace Audio { namespace Eapd {
bool class_addlist(t_class* c, void* fn);                  // 0x00a47f70
bool class_addanything(t_class* c, void* fn);              // 0x00a47f90
void binbuf_vectortext(int argc, const t_atom* argv, char* buf, int bufsize);   // 0x00a46bc0
}}}
extern EA::Audio::Eapd::t_class* spPrintClass;    // 0x16756bc

namespace EA { namespace Audio { namespace Eapd {
void* print_new(t_symbol s);                                            // 0xa5eb50
void  print_anything(char* x, t_symbol s, int argc, t_atom* argv);      // 0xa5ebb0
bool  print_setup();                                                    // 0xa5ebe0
}}}

// @ 0x00a5eb50
void* EA::Audio::Eapd::print_new(t_symbol s)
{
    char* x = (char*)EA::Audio::Eapd::pd_new(spPrintClass);
    if (x) {
        if (s.mpName[0] != '\0') {
            *(t_symbol*)(x + 0x28) = s;
        } else {
            t_symbol sym;
            *(t_symbol*)(x + 0x28) = *gensym(&sym, "print");
        }
    }
    return x;
}

// @ 0x00a5ebb0
void EA::Audio::Eapd::print_anything(char* x, t_symbol s, int argc, t_atom* argv)
{
    char buf[1000];
    binbuf_vectortext(argc, argv, buf, 1000);
}

// @ 0x00a5ebe0
bool EA::Audio::Eapd::print_setup()
{
    t_symbol s;
    t_symbol* sym;

    sym = gensym(&s, "print");
    spPrintClass = class_new(*sym, (void*)print_new, (void*)0, 0x30, 0, 6, 0);
    bool ok = true;
    ok &= spPrintClass != 0;
    ok &= FUN_00a47f10(spPrintClass, (void*)NoOp);
    ok &= FUN_00a47f30(spPrintClass, (void*)NoOp);
    ok &= FUN_00a47f50(spPrintClass, (void*)NoOp);
    ok &= class_addlist(spPrintClass, (void*)print_anything);
    ok &= class_addanything(spPrintClass, (void*)print_anything);
    return ok;
}

// ---- random objects (slice s00a5e0f0) ----
void* spRandomClass;              // 0x16756c0
extern void* spFloatRandomClass;  // 0x16756c4

namespace EA { namespace Audio { namespace Eapd {

struct RandomLinearCongruential_s00a5_e0f0 { unsigned mnSeed; };
extern RandomLinearCongruential_s00a5_e0f0 sSystemRandom;   // 0x16756fc
static __forceinline EA::Random::RandomLinearCongruential& SystemRandom()
{
    return reinterpret_cast<EA::Random::RandomLinearCongruential&>(sSystemRandom);
}

struct RandomSeedReceiver_s00a5ecc0 {
    unsigned prefix[11];                        // 0x2c bytes
    EA::Random::RandomLinearCongruential rng;   // +0x2c
};

// @ 0x00a5ec90
unsigned random_uniform(unsigned n)
{
    return SystemRandom().RandomUint32Uniform(n);
}

// @ 0x00a5ecb0
void random_seed(unsigned seed)
{
    SystemRandom().SetSeed(seed);
}

// @ 0x00a5ecc0
void random_seed_method(char* x, unsigned seed)
{
    ((RandomSeedReceiver_s00a5ecc0*)x)->rng.SetSeed(seed);
}

// @ 0x00a5ece0
void* random_new(float f)
{
    char* x = (char*)pd_new(spRandomClass);
    if (x) {
        *(float*)(x + 0x28) = f;
        ((EA::Random::RandomLinearCongruential*)(x + 0x2c))->SetSeed(SystemRandom().RandomUint32Uniform());
        EA::Audio::Eapd::floatinlet_new(x, (float*)(x + 0x28));
        outlet_new(x, EA::Audio::Eapd::s_float);
    }
    return x;
}

}}}  // namespace EA::Audio::Eapd

// ---- timing objects (slice s00a5f070) ----
extern void* __cdecl FUN_00a5f300(char* x);                                    // metro_tick, 0xa5f300
extern bool  __cdecl FUN_00a491d0(void* c);                                    // clock_ispaused, 0xa491d0
extern void* spMetroClass;                                                     // 0x16757f4

// ---- timer start (slice s00a5fbf0) ----
extern "C" double __cdecl FUN_00a49210();   // 0x00a49210
struct TimedItem_s00a5fbf0 {
    char   pad[0x28];
    double mTime;      // +0x28
    char   mHasTime;   // +0x30
};

// Globals this file owns
float g_145504c = 87.3365f;   // 0x0145504c
EA::Audio::Eapd::t_class* spPrintClass;   // 0x016756bc
extern "C" void* g_16756a8 = 0;   // 0x016756a8
