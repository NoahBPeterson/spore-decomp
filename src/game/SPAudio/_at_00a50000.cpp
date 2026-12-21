// Functions near 0x00a50000 whose own source file is not known yet.
// Moved from match/slices/s00a52080, s00a52840, s00a52ff0, s00a53f90 and s00a550e0.
#include "types.h"
#include "EA/Audio/Eapd/EapdClass.h"
#include <math.h>
#include <string.h>
#include <stdio.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

// ---- acoustics/control/group externals (slice s00a52080) ----
// Stand-in name: the real EA::Audio::Eapd::t_symbol in EapdClass.h has a
// different member layout, so keep the slice's name-at-+0 / thing-at-+4 view.
struct t_symbol_s52080 { const char* s_name; int s_thing; };   // 8 bytes

namespace EA { namespace Audio { namespace Eapd {
void* __cdecl pd_new(void* cls);                         // 0xa49390
void  __cdecl pd_free(void* obj);                        // 0xa493d0
void* __cdecl outlet_new(void* obj, ::t_symbol_s52080 s); // 0xa49d30; by-value symbol
void* __cdecl canvas_getcurrentinstance();               // 0xa4a450
void* __cdecl GetVoiceManager();                         // 0xa67d00
}}}

struct VoiceManager {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4();
  virtual char Add(int sym, int a, void* out);   // +0x14
  virtual void S18(int o, int a, int b, int c, int d);  // +0x18
  virtual void S19(int o, int a, int b);                // +0x1c
};

extern void* spMtofClass;          // 0x167550c
extern void* spFtomClass;          // 0x1675500
extern void* spRmstodbClass;       // 0x1675510
extern void* spPowtodbClass;       // 0x1675504
extern void* spDbtopowClass;       // 0x1675514
extern void* spDbtormsClass;       // 0x1675508
extern void* spGroupClass;         // 0x1675520
extern ::t_symbol_s52080 gFloatSymbol;   // 0x16758c4
extern ::t_symbol_s52080 gEmptySymbol;   // 0x167589c
extern int gOutletCount;                 // 0x167545c
extern float gF521c;                     // 0x1485378
extern void* spControlClass;             // 0x1675518

// ---- audio setup + mtof (slice s00a510e0) and canvas floatatom (s00a50150) ----
namespace EA { namespace Audio { namespace Eapd {
void  __cdecl outlet_float(void* out, float f);   // 0xa49570
double __cdecl mtof(float f);                     // 0xa52020
bool  a_play_setup();                             // a_play_setup
bool  a_group_setup();                            // a_group_setup
bool  a_control_setup();                          // 0xa528e0
void  FUN_00a50600(int, int, void*, void*, int, void*); // 0xa50600

static inline float expf_(float x) { return (float)exp((double)x); }

// @ 0x00a50990
void canvas_floatatom(void* a1, void* a2, void* a3, void* a4, void* a5)
{
    FUN_00a50600((int)a1, 1, a2, a3, (int)a4, a5);
}

// @ 0x00a52000
bool audio_objects_init()
{
    bool ok = true;
    ok &= a_play_setup();
    ok &= a_group_setup();
    ok &= a_control_setup();
    return ok;
}

// @ 0x00a52020
double mtof(float f)
{
    if (f <= -1500)
        return 0;
    else if (f > 1499) {
        double r = mtof(1499);
        return r;
    }
    else
        return expf_(0.0577622650f * f) * 8.17579891564f;
}
}}}

// outlet-list walk shared by the acoustics perform bodies (slice s00a52080).
struct PdOutletNode_s52080 { PdOutletNode_s52080* mpNext; void* mpOutlet; };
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
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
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
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
  return p;
}

// @ 0x00a521a0
void __cdecl FUN_00a521a0(void* obj, float a)
{
  float r = a;
  if (gF521c < r) r = (float)log((double)(r * 0.122312203f)) * 17.3123398f;
  else r = -1500.0f;
  OutletWalkAt(obj, r);
}

// @ 0x00a52230
void* __cdecl FUN_00a52230()
{
  void* p = EA::Audio::Eapd::pd_new(spRmstodbClass);
  if (p)
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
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
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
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
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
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
    EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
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
  if (*(int*)(obj + 0x28) != (int)gEmptySymbol.s_name) {
    int r = ((VoiceManager*)EA::Audio::Eapd::GetVoiceManager())
              ->Add(*(int*)(obj + 0x28), *(int*)(obj + 0x2c), obj + 0x30);
    obj[0x34] = (char)r;
  }
}

// @ 0x00a527b0
void __cdecl FUN_00a527b0(char* obj, int sym, int a)
{
  obj[0x34] = 0;
  *(int*)(obj + 0x28) = sym;
  *(int*)(obj + 0x2c) = a;
  if (sym != (int)gEmptySymbol.s_name) {
    int r = ((VoiceManager*)EA::Audio::Eapd::GetVoiceManager())
              ->Add(*(int*)(obj + 0x28), *(int*)(obj + 0x2c), obj + 0x30);
    obj[0x34] = (char)r;
  }
}

// @ 0x00a527f0
void* __cdecl FUN_00a527f0(::t_symbol_s52080 symbol)
{
  char* control = (char*)EA::Audio::Eapd::pd_new(spControlClass);
  *(char*)(control + 0x34) = 0;
  *(const char**)(control + 0x28) = symbol.s_name;
  *(int*)(control + 0x2c) = symbol.s_thing;
  if (*(const char**)(control + 0x28) != gEmptySymbol.s_name) {
    VoiceManager* manager = (VoiceManager*)EA::Audio::Eapd::GetVoiceManager();
    *(char*)(control + 0x34) = (char)manager->Add((int)*(const char**)(control + 0x28), *(int*)(control + 0x2c), control + 0x30);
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
extern "C" int __cdecl FUN_00a67d00(...);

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
            t1003 = (int)FUN_00a67d00();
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
struct CanvasInstance { int FUN_00a65360(int a, int b, int argc, int* argv); };   // 0x00a65360

// @ 0x00a529e0
void* __cdecl FUN_00a529e0(int a, int b, int argc, int* argv)
{
  void* inst = EA::Audio::Eapd::canvas_getcurrentinstance();
  if (argc < 1 || *argv != 2)
    return 0;
  int v1 = argv[1];
  int v2 = argv[2];
  char* p = (char*)EA::Audio::Eapd::pd_new(spGroupClass);
  if (!p)
    return 0;
  void* out = EA::Audio::Eapd::outlet_new(p, gFloatSymbol);
  *(void**)(p + 0x28) = out;
  *(int*)(p + 0x2c) = v1;
  *(int*)(p + 0x30) = v2;
  int g = ((CanvasInstance*)inst)->FUN_00a65360(v1, v2, argc - 1, argv + 3);
  *(int*)(p + 0x34) = g;
  *(void**)(p + 0x38) = inst;
  if (*(int*)(p + 0x28) != 0 && g != 0)
    return p;
  EA::Audio::Eapd::pd_free(p);
  return 0;
}

// ---- GroupHelp::Init (slice s00a52080) ----
struct GroupHelp { int v0, v1, v2, dummy, v10, v14;
  void* __thiscall Init(int b);
};

// @ 0x00a52f70
void* __thiscall GroupHelp::Init(int b)
{
  extern const char g_1454fac[];  // Group helper table
  const int value = *(int*)(b + 4);
  v0 = 0;
  v1 = 0;
  v2 = 0;
  dummy = (int)g_1454fac;
  v10 = value;
  v14 = (int)"EAPd/Group";
  return this;
}

// ---- tail-call thunks ----
extern void RW_0xa531b0();   // 0xa531b0 (FixedPool::~FixedPool)
void FUN_00a538e0();         // 0xa538e0 (ParamTable::~ParamTable)

// @ 0x00a53350
void FUN_00a53350() { RW_0xa531b0(); }

// @ 0x00a53b10
void FUN_00a53b10() { FUN_00a538e0(); }

// ---- fracplay: fixed pool, voice list, parameter map (slice s00a52ff0) ----
namespace port_00a52ff0 {

#define NOINLINE __declspec(noinline)

struct InitAllocator;

extern void* g_allocVftable[];        // 0x01454fac
extern void* g_paramIterVftable[];    // 0x01454fdc
extern "C" void* g_eapdAlloc;
void outlet_bang(void* outlet);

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
    bool Init(uint32_t nodeSize, int count, InitAllocator* a1, InitAllocator* a2);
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

// @ 0xa53b90
NOINLINE bool Play::Init(InitAllocator* allocator, unsigned maxVoices, unsigned maxParams)
{
    InitAllocator rec;
    rec.vftable = g_allocVftable;
    rec.field4 = 0;
    rec.name = g_eapdAlloc;
    bool ok = mVoices.mPool.Init(0xc, maxVoices, allocator, &rec);
    ok &= mParameters.Init(maxParams, allocator, &rec);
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
}  // namespace port_00a52ff0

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

// @ 0x00a53e60
void ValueSet::SetValue(unsigned nKey, int nIndex, const Value& value)
{
    Update();
    if (mbForward && mnTargets > 0) {
        const int hTarget = mpOwner->mnHandle;
        bool bDone = false;
        switch (value.mnType) {
        case 1:
            bDone = mpSink->SetFloat(hTarget, nKey, nIndex, value.mfValue);
            break;
        case 2:
            bDone = mpSink->SetRange(hTarget, nKey, nIndex, value.mnValue, value.mnValue2);
            break;
        }
        if (bDone) {
            if (mValues.mnElementCount < mnMaxValues)
                mValues[nKey] = value;
        }
        else {
            char text[1000];
            FormatValue(value, text, sizeof(text));
        }
    }
    else
        mValues[nKey] = value;
}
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

// @ 0x00a53f90
void play_free(t_play_a53f90* x)
{
    PlayUpdateManager* mgr = (PlayUpdateManager*)Play_GetUpdateManager();
    if (x->pUpdateCallback)
        mgr->RemoveCallback(x->pUpdateCallback);
    ((PlayDtorStub*)&x->play)->Destroy();
}

// @ 0x00a53fc0
void play_anything(t_play_a53f90* x, uint32_t selHash, const char* selName, int argc, void* argv)
{
    char buf[1000];
    if (argc == 1)
        ((Play_a53f90*)((char*)x + 0x28))->Dolist(selHash, selName, argv);
    else
        AtomsToString(argc, argv, buf, 1000);
}

struct FAtomConnect {
    FAtomConnect* mpNext;    // +0x00
    void*         mpTo;      // +0x04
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
void outlet_float(void* outlet, float f);                 // 0xa49570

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
extern "C" t_class_s54f60* g_16755a8;      // 0x016755a8
extern "C" t_class_s54f60* g_16755b0;      // 0x016755b0
extern "C" t_symbol_s54f60 g_16758c4;      // 0x016758c4 gFloatSymbol
extern "C" t_object_s54f60* __cdecl FUN_00a49390(t_class_s54f60* c);       // 0x00a49390
extern "C" void* __cdecl FUN_00a49d30(t_object_s54f60* x, t_symbol_s54f60 s); // 0x00a49d30
extern "C" void* __cdecl FUN_00a49a00(t_object_s54f60* x, float* f);        // 0x00a49a00

// @ 0x00a54f60
extern "C" t_object_s54f60* __cdecl FUN_00a54f60(float f)
{
    t_object_s54f60* x = FUN_00a49390(g_16755a8);
    if (x) {
        FUN_00a49d30(x, g_16758c4);
        float* pf = &x->mInlet;
        FUN_00a49a00(x, pf);
        x->mValue = 0.0f;
        *pf = f;
    }
    return x;
}

// @ 0x00a55090
extern "C" t_object_s54f60* __cdecl FUN_00a55090(float f)
{
    t_object_s54f60* x = FUN_00a49390(g_16755b0);
    if (x) {
        FUN_00a49d30(x, g_16758c4);
        float* pf = &x->mInlet;
        FUN_00a49a00(x, pf);
        x->mValue = 0.0f;
        *pf = f;
    }
    return x;
}

// ---- scalar-node factories and EA::Audio::Eapd math constructors ----
extern void* spSinClass;    // 0x16755d4
extern void* spCosClass;    // 0x16755a4
extern void* spTanClass;    // 0x16755cc
extern void* spAtanClass;   // 0x167559c
extern void* spAtan2Class;  // 0x1675588
extern void* spSqrtClass;   // 0x16755e0
extern void* spLogClass;    // 0x16755c4
extern void* spExpClass;    // 0x16755ac
extern void* spAbsClass;    // 0x167557c
extern void* spClipClass;   // 0x1675578
extern float g_1440738;     // 0x1440738 log-float clamp
extern float g_145504c;     // 0x145504c exp-float clamp

// ---- float outlet scalar-node family (slice s00a550e0) ----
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
struct Outlet { Outlet* mpNext; int mIndex; };
void outlet_float(void* o, float f);          // 0x00a49570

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
            outlet_float((void*)o->mIndex, f);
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
void __cdecl getGe(tOutNode* n)
{
    int r = (n->mOperand > n->mValue) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}

// @ 0x00a55510
void __cdecl setGe(tOutNode* n, float v)
{
    n->mValue = v;
    int r = (n->mOperand > v) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}

// @ 0x00a555e0
void __cdecl getLt(tOutNode* n)
{
    int r = (n->mValue >= n->mOperand) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}

// @ 0x00a55650
void __cdecl setLt(tOutNode* n, float v)
{
    n->mValue = v;
    int r = (v >= n->mOperand) ? 1 : 0;
    nodeBroadcast(n, (float)r);
}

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
void __cdecl getDiv(tOutNode* n)
{
    int a = (int)n->mValue;
    nodeBroadcast(n, (float)((a != 0) && ((int)n->mOperand != 0)));
}

// @ 0x00a55a10
void __cdecl setDiv(tOutNode* n, float v)
{
    n->mValue = v;
    int a = (int)v;
    nodeBroadcast(n, (float)((a != 0) && ((int)n->mOperand != 0)));
}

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
void __cdecl getAndL(tOutNode* n)
{
    int a = (int)n->mValue;
    nodeBroadcast(n, (float)((a != 0) || ((int)n->mOperand != 0)));
}

// @ 0x00a55c80
void __cdecl setAndL(tOutNode* n, float v)
{
    n->mValue = v;
    int a = (int)v;
    nodeBroadcast(n, (float)((a != 0) || ((int)n->mOperand != 0)));
}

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
        ::EA::Audio::Eapd::outlet_new((void*)r, ::gFloatSymbol);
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
        ::EA::Audio::Eapd::outlet_new((void*)r, ::gFloatSymbol);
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
        ::EA::Audio::Eapd::outlet_new((void*)r, ::gFloatSymbol);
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

struct t_outconnect_s56460 { t_outconnect_s56460* oc_next; void* oc_to; };
struct t_outlet_s56460 { char pad[8]; t_outconnect_s56460* o_connections; };
struct t_object_s56460 { char pad[0xc]; t_outlet_s56460* mpOutlet; };

static __forceinline void outlet_cnt_s56460(t_outlet_s56460* lst, float v)
{
    if (++::gOutletCount < 1000) {
        t_outconnect_s56460* oc;
        for (oc = lst->o_connections; oc; oc = oc->oc_next)
            ::EA::Audio::Eapd::outlet_float((void*)oc->oc_to, v);
    }
    ::gOutletCount--;
}

// @ 0x00a56460
void* EA::Audio::Eapd::atan_new()
{
    void* x = EA::Audio::Eapd::pd_new(spAtanClass);
    if (x) {
        EA::Audio::Eapd::outlet_new(x, ::gFloatSymbol);
    }
    return x;
}

// @ 0x00a56490
extern "C" void __cdecl FUN_00a56490(t_object_s56460* x, float f)
{
    f = (float)atan((double)f);
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((void*)oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a564f0
void* EA::Audio::Eapd::atan2_new()
{
    void* x = EA::Audio::Eapd::pd_new(spAtan2Class);
    if (x) {
        FUN_00a49a00((t_object_s54f60*)x, (float*)((char*)x + 0x28));
        *(float*)((char*)x + 0x28) = 0.0f;
        EA::Audio::Eapd::outlet_new(x, ::gFloatSymbol);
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
        EA::Audio::Eapd::outlet_new(x, ::gFloatSymbol);
    }
    return x;
}

// @ 0x00a56600
extern "C" void __cdecl FUN_00a56600(t_object_s56460* x, float f)
{
    f = f > 0.0f ? (float)sqrt((double)f) : 0.0f;
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((void*)oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a56670
void* EA::Audio::Eapd::log_new()
{
    void* x = EA::Audio::Eapd::pd_new(spLogClass);
    if (x) {
        EA::Audio::Eapd::outlet_new(x, ::gFloatSymbol);
    }
    return x;
}

// @ 0x00a566a0
extern "C" void __cdecl FUN_00a566a0(t_object_s56460* x, float f)
{
    f = f > ::gF521c ? (float)log((double)f) : g_1440738;
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((void*)oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a56720
void* EA::Audio::Eapd::exp_new()
{
    void* x = EA::Audio::Eapd::pd_new(spExpClass);
    if (x) {
        EA::Audio::Eapd::outlet_new(x, ::gFloatSymbol);
    }
    return x;
}

// @ 0x00a56750
extern "C" void __cdecl FUN_00a56750(t_object_s56460* x, float f)
{
    if (f > g_145504c) {
        f = g_145504c;
    }
    f = (float)exp((double)f);
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((void*)oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a567e0
void* EA::Audio::Eapd::abs_new()
{
    void* x = EA::Audio::Eapd::pd_new(spAbsClass);
    if (x) {
        EA::Audio::Eapd::outlet_new(x, ::gFloatSymbol);
    }
    return x;
}

// @ 0x00a56810
extern "C" void __cdecl FUN_00a56810(t_object_s56460* x, float f)
{
    f = (float)fabs((double)f);
    t_outlet_s56460* o = x->mpOutlet;
    if (++::gOutletCount < 1000) {
        for (t_outconnect_s56460* oc = o->o_connections; oc; oc = oc->oc_next)
            EA::Audio::Eapd::outlet_float((void*)oc->oc_to, f);
    }
    --::gOutletCount;
}

// @ 0x00a56870
void* EA::Audio::Eapd::clip_new(float f1, float f2)
{
    void* x = EA::Audio::Eapd::pd_new(spClipClass);
    if (x) {
        FUN_00a49a00((t_object_s54f60*)x, (float*)((char*)x + 0x28));
        FUN_00a49a00((t_object_s54f60*)x, (float*)((char*)x + 0x2c));
        EA::Audio::Eapd::outlet_new(x, ::gFloatSymbol);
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
            EA::Audio::Eapd::outlet_float((void*)oc->oc_to, r);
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

// What LookupKey builds on the stack: the zeroed key block's first two dwords, then the caller's key.
struct CollLookupKey {
    uint32_t k0;           // +0x00
    uint32_t k1;           // +0x04
    CollKey  key;          // +0x08 .. +0x13 (type, value, sym)
};
struct Pair { CollNode* node; CollNode** bucket; };

// Doubly linked ring used by the object's ordered list (next +0, prev +4).
struct RingNode {
    RingNode* next;        // +0x00
    RingNode* prev;        // +0x04
};
struct ListItem : RingNode {
    uint32_t type;         // +0x08
    uint32_t value;        // +0x0c
    uint32_t sym;          // +0x10
};

// Outlet list object: head link lives at +8; each node is { next, target }.
struct OutletNode { OutletNode* next; void* target; };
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
    Pair*      Lookup(Pair* out, CollNode* key);                 // 0xa57a20
    CollNode*  AllocNode(CollNode* src);                         // 0xa57aa0
    void       FreeList(CollNode** v, unsigned n);               // 0xa57af0
    Pair*      EraseNode(CollNode* key, CollNode** bucket, Pair* out);  // 0xa583e0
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
    void FUN_00a587a0();                                                              // clear
};

struct CollObject {
    uint8_t   pad0[0x28];
    uint32_t  mKeyA;                       // +0x28
    uint32_t  mKeyB;                       // +0x2c
};

struct CollReceiverObject { uint8_t pad[0x30]; CollRecv mRecv; };   // the Pd object around a receiver

extern t_symbol gListSymbol;         // 0x16758ac
extern uint32_t gCollReadClass;      // 0x1675610
extern uint32_t gCollWriteClass;     // 0x167561c
extern uint32_t gCollClass;          // 0x16755f4

void*  outlet_new(void* x, uint32_t s1, uint32_t s2);                          // 0xa49d30
void   outlet_list(void* x, uint32_t s1, uint32_t s2, int argc, void* argv);   // 0xa49e40
void   outlet_symbol(void* x, uint32_t a, uint32_t b);                         // 0xa49df0
void*  pd_findbyclass(unsigned a, unsigned b, unsigned c);                     // 0xa671f0
int    atom_getint(void* a);                                                   // 0xa46770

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
        outlet_new(x, gListSymbol.mHash, (uint32_t)gListSymbol.mpName);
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
        p = (CollNode**)mFree;
        if (p) {
            mFree = *p;
        } else {
            p = (CollNode**)mAlloc.Alloc(mElemSize);
        }
        if (p) {
            ++mCount;
            if (mCount > mHigh)
                mHigh = mCount;
        }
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
    key.key.type = k.type;
    key.key.value = k.value;
    key.k1 = 0;
    key.k0 = 0;
    key.key.sym = k.sym;
    Pair p;
    CollTable* t = &mTable;
    t->Lookup(&p, (CollNode*)&key);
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
    if (((CollRecv*)((char*)x + 0x30))->LookupIndex(*(CollKey*)atoms, atom_getint((char*)atoms + 0xc), buf))
        outlet_list(((CollRecv*)((char*)x + 0x30))->mOutlets2, gListSymbol.mHash,
                    (uint32_t)gListSymbol.mpName, 1, buf);
}

// @ 0x00a57f20
void Output(void* x)
{
    CollRecv* r = (CollRecv*)((char*)x + 0x30);
    RingNode* sentinel = &r->mSentinel;
    ListItem* n = (ListItem*)sentinel->next;
    while (n != (ListItem*)sentinel) {
        if (n->type == 2) {
            outlet_symbol(r->mOutlets, n->value, n->sym);
        } else {
            float v = *(float*)&n->value;
            ++gOutletCount;
            if (gOutletCount < 1000) {
                for (OutletNode* o = r->mOutlets->head; o; o = o->next)
                    outlet_float(o->target, v);
            }
            --gOutletCount;
        }
        CollNode key;
        key.k0 = 0;
        key.k1 = 0;
        key.type = n->type;
        key.value = n->value;
        key.sym = n->sym;
        int outA = 0, outB = 0;
        r->LookupKey(MakeCollKey(n->type, n->value, n->sym), &outA, &outB);
        outlet_list(r->mOutlets2, gListSymbol.mHash, (uint32_t)gListSymbol.mpName, outA, (void*)outB);
        n = (ListItem*)n->next;
    }
}

// @ 0x00a58040
void PdFloat_(void* x, float f)
{
    void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                             *(uint32_t*)((char*)x + 0x2c), gCollClass);
    if (o) {
        CollRecv* r = (CollRecv*)((char*)o + 0x30);
        CollKey key;
        key.type = 1;
        *(float*)&key.value = f;
        int outA, outB;
        if (r->LookupKey(key, &outA, &outB))
            outlet_list(*(void**)((char*)x + 0xc), gListSymbol.mHash,
                        (uint32_t)gListSymbol.mpName, outA, (void*)outB);
    }
}

// @ 0x00a580d0
void PdSymbol_(void* x, uint32_t a, uint32_t b)
{

    void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                             *(uint32_t*)((char*)x + 0x2c), gCollClass);
    if (o) {
        CollRecv* r = (CollRecv*)((char*)o + 0x30);
        int outA, outB;
        if (r->LookupKey(MakeCollKey(2, a, b), &outA, &outB))
            outlet_list(*(void**)((char*)x + 0xc), gListSymbol.mHash,
                        (uint32_t)gListSymbol.mpName, outA, (void*)outB);
    }
}

// @ 0x00a58150
void PdLength(void* x, t_symbol s, int argc, void* atoms)
{
    (void)s;
    void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                             *(uint32_t*)((char*)x + 0x2c), gCollClass);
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
    void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                             *(uint32_t*)((char*)x + 0x2c), gCollClass);
    if (!o)
        return;
    CollRecv* r = (CollRecv*)((char*)o + 0x30);
    uint32_t buf[3];
    if (r->LookupIndex(*(CollKey*)atoms, atom_getint((char*)atoms + 0xc), buf))
        outlet_list(*(void**)((char*)x + 0xc), gListSymbol.mHash,
                    (uint32_t)gListSymbol.mpName, 1, buf);
}

// @ 0x00a583e0
Pair* CollTable::EraseNode(CollNode* key, CollNode** bucket, Pair* out)
{
    CollNode* n = key->next;
    out->bucket = bucket;
    out->node = n;
    while (!n) {
        ++bucket;
        n = *bucket;
        out->node = n;
    }
    CollNode* head = *bucket;
    if (head == key) {
        *bucket = head->next;
    } else {
        CollNode* prev = head;
        CollNode* cur = head->next;
        while (cur != key) {
            prev = cur;
            cur = cur->next;
        }
        prev->next = cur->next;
    }
    if (key != mSpecial) {
        --mCount;
        if (key >= mBegin && key < mEnd) {
            *(CollNode**)key = mFree;
            mFree = key;
            --mElems;
            return out;
        }
        mAlloc.Free(key);
    }
    --mElems;
    return out;
}


// @ 0x00a586d0
__declspec(noinline) void CollRecv::FUN_00a586d0(Atom key)
{
    CollTable* t = &mTable;
    CollNode k2;
    k2.k0 = 0;
    k2.k1 = 0;
    k2.type = key.a;
    k2.value = key.b;
    k2.sym = key.c;
    Pair p;
    t->Lookup(&p, &k2);
    if (p.node != t->mBuckets[t->mBucketCount]) {
        CollNode* n = p.node;
        uint32_t next = n->k1;
        uint32_t prev = n->k0;
        ((CollNode*)next)->k0 = prev;
        ((CollNode*)prev)->k1 = next;
        n->k0 = 0;
        n->k1 = 0;
        void* data = n->items;
        --mPool.mCount;
        if (data >= mPool.mBegin && data < mPool.mEnd) {
            *(void**)data = mPool.mFree;
            mPool.mFree = data;
        } else {
            mPool.mAlloc.Free(data);
        }
        t->EraseNode(n, p.bucket, &p);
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
    ((CollRecv*)((char*)x + 0x30))->FUN_00a587a0();
}

// @ 0x00a588d0
__declspec(noinline) void FUN_00a588d0(void* x, uint32_t, const char*, int argc, Atom* argv)
{
    if (argc == 1) {
        void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                                 *(uint32_t*)((char*)x + 0x2c), gCollClass);
        if (o) {
            Atom a = *argv;
            ((CollRecv*)((char*)o + 0x30))->FUN_00a586d0(a);
        }
    }
}

// @ 0x00a58920
__declspec(noinline) void FUN_00a58920(void* x)
{
    void* o = pd_findbyclass(*(uint32_t*)((char*)x + 0x28),
                             *(uint32_t*)((char*)x + 0x2c), gCollClass);
    if (o)
        ((CollRecv*)((char*)o + 0x30))->FUN_00a587a0();
}

}}}  // namespace EA::Audio::Eapd

// ---- list/route/unpack/until/serial objects (slices s00a58af0, s00a5a690, s00a5aeb0, s00a5bea0, s00a5d230, s00a5d5f0, s00a5d700) ----
extern "C" void __fastcall FUN_00a589e0(void* self);   // 0x00a589e0

// @ 0x00a58af0
extern "C" void __fastcall FUN_00a58af0(void* self, int)
{
    FUN_00a589e0(self);
}

// ---- pdint objects (slice s00a59690) ----
extern "C" void* g_167562c;   // 0x167562c pdint class

struct PdObject {
    unsigned int pad_00[3];    // +0x00
    void* pOb;                 // +0x0c  (its +0x08 is the outlet list head)
    unsigned int pad_10[6];    // +0x10
    unsigned int mAt28;        // +0x28
    unsigned int mAt2c;        // +0x2c
};

// @ 0x00a598f0
void* FUN_00a598f0(float f)
{
    void* o = EA::Audio::Eapd::pd_new(g_167562c);
    if (o != 0)
    {
        *(float*)&((PdObject*)o)->mAt28 = f;
        // Keep the payload store before the symbol loads.
        _ReadWriteBarrier();
        EA::Audio::Eapd::outlet_new(o, ::gFloatSymbol);
        FUN_00a49a00((t_object_s54f60*)o, (float*)&((PdObject*)o)->mAt28);
    }
    return o;
}

// @ 0x00a59940
void FUN_00a59940(PdObject* o)
{
    const float f = (float)(int)*(float*)&o->mAt28;
    void* const outletList = o->pOb;
    const int depth = ++::gOutletCount;
    if (depth < 1000) {
        for (void* p = *(void**)((char*)outletList + 8); p != 0; p = *(void**)p)
            EA::Audio::Eapd::outlet_float(*(void**)((char*)p + 4), f);
        --::gOutletCount;
        // Keep the decrement before the epilogue restores the outlet iterator.
        _ReadWriteBarrier();
    } else {
        --::gOutletCount;
    }
}

// @ 0x00a599a0
void FUN_00a599a0(PdObject* o, float v)
{
    o->mAt28 = *(unsigned int*)&v;
    int n = ::gOutletCount + 1;
    if (n >= 1000)
        return;
    ::gOutletCount = n;
    for (void* p = *(void**)((char*)o->pOb + 8); p != 0; p = *(void**)p)
        EA::Audio::Eapd::outlet_float(*(void**)((char*)p + 4), (float)(int)v);
    --::gOutletCount;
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

// @ 0x00a5a690
extern "C" void __cdecl FUN_00a5a690(t_object_s5a690* x, t_symbol_s54f60 s, int argc, t_atom_s5a690* argv)
{
    if (x->mMode == 2) {
        int n = x->mCount;
        RouteEntry_s5a690* e = x->mpEntries;
        if (n) {
            do {
                --n;
                if (e->mKey == s.a) {
                    if (argc > 0 && argv[0].a_type == 2) {
                        FUN_00a49eb0(e->mpOutlet, argv[0].a_sym, argc - 1, argv + 1);
                    } else {
                        FUN_00a49e40(e->mpOutlet, g_16758ac, argc, argv);
                    }
                    return;
                }
                ++e;
            } while (n);
        }
    }
    FUN_00a49eb0(x->mpReject, s, argc, argv);
}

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

// @ 0x00a5aeb0
extern "C" t_object_s54f60* __cdecl FUN_00a5aeb0(t_symbol_s5aeb0 s, int argc, t_atom_s5aeb0* argv)
{
    t_object_s54f60* x = FUN_00a49390(g_167563c);
    if (x) {
        t_object_s5aeb0* u = (t_object_s5aeb0*)x;
        t_atom_s5aeb0 defaults[2];
        if (argc == 0) {
            argv = defaults;
            argc = 2;
            defaults[0].a_type = 1;
            defaults[0].a_float = 0.0f;
            defaults[1].a_type = 1;
            defaults[1].a_float = 0.0f;
        }
        u->mCount = argc;
        UnpackOut_s5aeb0* out = u->mpOuts = (UnpackOut_s5aeb0*)FUN_00a49610(argc * 8, "EAPd/t_unpackout");
        for (int i = 0; i < argc; ++i) {
            if (argv->a_type == 2) {
                char c = *argv->a_sym.b;
                if (c == 's' || c == 'S') {
                    out->mType = 2;
                    out->mpOutlet = FUN_00a49d30(x, g_1675894);
                } else {
                    out->mType = 1;
                    out->mpOutlet = FUN_00a49d30(x, g_16758c4);
                }
            } else {
                out->mType = 1;
                out->mpOutlet = FUN_00a49d30(x, g_16758c4);
            }
            ++out;
            ++argv;
        }
    }
    return x;
}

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

// @ 0x00a5bea0
extern "C" t_object_s54f60* __cdecl FUN_00a5bea0()
{
    t_object_s54f60* x = FUN_00a49390(g_1675644);
    if (x) {
        FUN_00a49740(x, (t_class_s54f60**)x, FUN_00a675f0("bang"), FUN_00a675f0("bang2"));
        FUN_00a49d30(x, g_16758b4);
        ((t_object_s5bea0*)x)->mState = 0;
    }
    return x;
}

// ---- route/anything forwarders (slices s00a5d230, s00a5d5f0) ----
struct t_object_s5d230 {
    char pad[0xc];
    t_outlet_s5a690* mpOutlet;        // +0x0c
};

// @ 0x00a5d230
extern "C" void __cdecl FUN_00a5d230(t_object_s5d230* x, t_symbol_s54f60 s, int argc, t_atom_s5a690* argv)
{
    if (argc >= 1 && argv[0].a_type == 2) {
        FUN_00a49eb0(x->mpOutlet, argv[0].a_sym, argc - 1, argv + 1);
    } else {
        FUN_00a49e40(x->mpOutlet, g_16758ac, argc, argv);
    }
}

extern "C" t_class_s54f60* g_16756a8;      // 0x016756a8

// @ 0x00a5d5f0
extern "C" t_object_s54f60* __cdecl FUN_00a5d5f0()
{
    t_object_s54f60* x = FUN_00a49390(g_16756a8);
    if (x) {
        FUN_00a49d30(x, g_16758b4);
    }
    return x;
}

// ---- serial port (slice s00a5d700) ----
struct SerialPort_s5d700 {
    char pad[0x28];
    int mPortNumber;    // +0x28
    int mOpened;        // +0x2c
};
extern "C" void __cdecl FUN_00c2e4e0(const char* fmt, ...);   // 0x00c2e4e0

// @ 0x00a5d700
extern "C" void __cdecl FUN_00a5d700(SerialPort_s5d700* x, float f)
{
    char buf[500];
    int v = (int)f;
    if (!x->mOpened) {
        FUN_00c2e4e0("com%d_open\n", x->mPortNumber);
        x->mOpened = 1;
    }
    sprintf(buf, "com%d_send \"\\%3.3o\"\n", x->mPortNumber, v);
    FUN_00c2e4e0(buf);
}

// ---- Eapd types shared by the list-inlet and print objects (slices s00a5c460, s00a5e0f0) ----
namespace EA { namespace Audio { namespace Eapd {
// The small "class + array" block embedded at object+0x28 of the list objects.
struct t_alist {
    t_class* cls;         // +0x00
    int      count;       // +0x04
    t_atom*  atoms;       // +0x08
};
void* getbytes(int n, const char* tag);                   // 0xa49610
void  freebytes(void* p, unsigned int n);                 // 0xa49650
void  clock_free(void* clk);                              // 0xa49260
void  clock_delay(void* clk, float del);                  // 0xa491e0
void* clock_new(void* owner, void* fn);                   // 0xa49080
void  alist_anything(t_alist* self, t_symbol sel, int argc, t_atom* argv);   // 0xa5c8e0
}}}

// @ 0x00a5c8e0
void EA::Audio::Eapd::alist_anything(t_alist* self, t_symbol sel, int argc, t_atom* argv)
{
    if (self->atoms != 0)
        freebytes(self->atoms, self->count * sizeof(t_atom));
    self->atoms = (t_atom*)getbytes((argc + 1) * sizeof(t_atom), "EAPd/t_list_atoms");
    if (self->atoms == 0) {
        self->count = 0;
        return;
    }
    self->count = argc + 1;
    self->atoms[0].a_type = 2;
    self->atoms[0].a_w.w_symbol = sel;
    t_atom* dst = self->atoms + 1;
    if (argc <= 0)
        return;
    for (int i = 0; i < argc; ++i)
        dst[i] = argv[i];
}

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
        FUN_00a49a00((t_object_s54f60*)x, (float*)((char*)x + 0x28));
        FUN_00a49a00((t_object_s54f60*)x, (float*)((char*)x + 0x2c));
        *(void**)((char*)x + 0x30) = EA::Audio::Eapd::outlet_new(x, ::gFloatSymbol);
        *(void**)((char*)x + 0x34) = EA::Audio::Eapd::outlet_new(x, ::gFloatSymbol);
        *(int*)((char*)x + 0x38) = 0;
    }
    return x;
}

// @ 0x00a5dae0
void makenote_tick(void* t)
{
    using namespace EA::Audio::Eapd;
    void** tick = (void**)t;
    int* x = (int*)tick[3];

    ::gOutletCount++;
    if (::gOutletCount < 1000)
    {
        for (void** o = *(void***)(x[0x34 / 4] + 8); o != 0; o = (void**)*o)
            outlet_float(o[1], 0.0f);
    }
    float value = ((float*)tick)[2];
    if (::gOutletCount < 1000)
    {
        for (void** o = *(void***)(x[0x30 / 4] + 8); o != 0; o = (void**)*o)
            outlet_float(o[1], value);
    }
    ::gOutletCount--;

    void** prev = (void**)x[0x38 / 4];
    if (prev == tick)
    {
        x[0x38 / 4] = (int)tick[1];
    }
    else
    {
        for (void** cur = (void**)prev[1]; cur != 0; cur = (void**)cur[1])
        {
            if (cur == tick)
            {
                prev[1] = cur[1];
                break;
            }
            prev = cur;
        }
    }
    clock_free(tick[0]);
    freebytes(tick, 0x10);
}

// @ 0x00a5dbd0
void makenote_float(void* x, float f)
{
    using namespace EA::Audio::Eapd;
    float velocity = *(float*)((char*)x + 0x28);
    if (velocity != 0.0f)
    {
        ::gOutletCount++;
        if (::gOutletCount < 1000)
        {
            for (void** o = *(void***)(*(int*)((char*)x + 0x34) + 8); o != 0; o = (void**)*o)
                outlet_float(o[1], velocity);
        }
        if (::gOutletCount < 1000)
        {
            for (void** o = *(void***)(*(int*)((char*)x + 0x30) + 8); o != 0; o = (void**)*o)
                outlet_float(o[1], f);
        }
        ::gOutletCount--;

        void** tick = (void**)getbytes(0x10, "EAPd/t_hang");
        tick[1] = *(void**)((char*)x + 0x38);
        *(void***)((char*)x + 0x38) = tick;
        ((float*)tick)[2] = f;
        tick[3] = x;
        tick[0] = clock_new(tick, (void*)makenote_tick);

        float delay = *(float*)((char*)x + 0x2c);
        if (delay >= 0.0f)
            clock_delay(tick[0], delay);
        else
            clock_delay(tick[0], 0.0f);
    }
}

// @ 0x00a5dcf0
void makenote_release_all(void* x)
{
    using namespace EA::Audio::Eapd;
    void** tick = *(void***)((char*)x + 0x38);
    while (tick != 0)
    {
        ::gOutletCount++;
        if (::gOutletCount < 1000)
        {
            for (void** o = *(void***)(*(int*)((char*)x + 0x34) + 8); o != 0; o = (void**)*o)
                outlet_float(o[1], 0.0f);
        }
        float value = ((float*)tick)[2];
        if (::gOutletCount < 1000)
        {
            for (void** o = *(void***)(*(int*)((char*)x + 0x30) + 8); o != 0; o = (void**)*o)
                outlet_float(o[1], value);
        }
        ::gOutletCount--;

        *(void***)((char*)x + 0x38) = (void**)tick[1];
        clock_free(tick[0]);
        freebytes(tick, 0x10);
        tick = *(void***)((char*)x + 0x38);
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
extern ::t_symbol_s52080* __cdecl FUN_00a675f0(::t_symbol_s52080* out, const char* s);  // gensym, 0xa675f0
extern "C" void* __cdecl FUN_00a48ea0(EA::Audio::Eapd::t_symbol name, void* newfn, void* freefn, int size, int flags, int a1, int a2);   // class_new7, 0xa48ea0
extern "C" bool __cdecl FUN_00a47f10(void* c, void* fn);   // class_addbang
extern "C" bool __cdecl FUN_00a47f30(void* c, void* fn);   // class_doaddfloat
extern "C" bool __cdecl FUN_00a47f50(void* c, void* fn);   // class_addsymbol
extern "C" bool __cdecl FUN_00a47f70(void* c, void* fn);   // class_addlist
extern "C" bool __cdecl FUN_00a47f90(void* c, void* fn);   // class_addanything
extern "C" void __cdecl FUN_00a46bc0(int argc, EA::Audio::Eapd::t_atom* argv, char* buf, int n);   // postargs, 0xa46bc0
extern void* spPrintClass;                       // 0x16756bc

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
            ::t_symbol_s52080 sym;
            *(::t_symbol_s52080*)(x + 0x28) = *FUN_00a675f0(&sym, "print");
        }
    }
    return x;
}

// @ 0x00a5ebb0
void EA::Audio::Eapd::print_anything(char* x, t_symbol s, int argc, t_atom* argv)
{
    char buf[1000];
    FUN_00a46bc0(argc, argv, buf, 1000);
}

// @ 0x00a5ebe0
bool EA::Audio::Eapd::print_setup()
{
    ::t_symbol_s52080 s;
    ::t_symbol_s52080* sym;

    sym = FUN_00a675f0(&s, "print");
    spPrintClass = FUN_00a48ea0(*(t_symbol*)sym, (void*)print_new, (void*)0, 0x30, 0, 6, 0);
    bool ok = true;
    ok &= spPrintClass != 0;
    ok &= FUN_00a47f10(spPrintClass, (void*)FUN_00c2e4e0);
    ok &= FUN_00a47f30(spPrintClass, (void*)FUN_00c2e4e0);
    ok &= FUN_00a47f50(spPrintClass, (void*)FUN_00c2e4e0);
    ok &= FUN_00a47f70(spPrintClass, (void*)print_anything);
    ok &= FUN_00a47f90(spPrintClass, (void*)print_anything);
    return ok;
}

// ---- random objects (slice s00a5e0f0) ----
extern void* spRandomClass;       // 0x16756c0
extern void* spFloatRandomClass;  // 0x16756c4

namespace EA { namespace Audio { namespace Eapd {

struct RandomLinearCongruential_s00a5ec90 {
    unsigned mnSeed;                            // +0
    unsigned RandomUint32Uniform();             // 0x009360b0
    unsigned RandomUint32UniformN(unsigned n);  // 0x00a68fb0
    void     SetSeed(unsigned seed);            // 0x00936090
};
extern RandomLinearCongruential_s00a5ec90 sSystemRandom;   // 0x16756fc

struct RandomSeedReceiver_s00a5ecc0 {
    unsigned prefix[11];                        // 0x2c bytes
    RandomLinearCongruential_s00a5ec90 rng;     // +0x2c
};

// @ 0x00a5ec90
unsigned random_uniform(unsigned n)
{
    return sSystemRandom.RandomUint32UniformN(n);
}

// @ 0x00a5ecb0
void random_seed(unsigned seed)
{
    sSystemRandom.SetSeed(seed);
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
        ((RandomLinearCongruential_s00a5ec90*)(x + 0x2c))->SetSeed(sSystemRandom.RandomUint32Uniform());
        ::FUN_00a49a00((t_object_s54f60*)x, (float*)(x + 0x28));
        outlet_new(x, gFloatSymbol);
    }
    return x;
}

}}}  // namespace EA::Audio::Eapd

// ---- timing objects (slice s00a5f070) ----
extern void* __cdecl FUN_00a5f300(char* x);                                    // metro_tick, 0xa5f300
extern void* __cdecl FUN_00a49080(void* pd, void* fn);                         // clock_new, 0xa49080
extern bool  __cdecl FUN_00a491d0(void* c);                                    // clock_ispaused, 0xa491d0
extern ::t_symbol_s52080* __cdecl FUN_00a675f0(::t_symbol_s52080* out, const char* s);  // gensym, 0xa675f0
extern void* __cdecl FUN_00a49740(void* owner, void* dest, ::t_symbol_s52080 a, ::t_symbol_s52080 b);  // inlet_new, 0xa49740
extern void* spMetroClass;                                                     // 0x16757f4

// @ 0x00a5f470
void* metro_new(float f)
{
    char* x = (char*)EA::Audio::Eapd::pd_new(spMetroClass);
    if (x) {
        *(int*)(x + 0x30) = 0;
        *(void**)(x + 0x28) = FUN_00a49080(x, (void*)FUN_00a5f300);
        ::t_symbol_s52080 sym;
        ::t_symbol_s52080* s = FUN_00a675f0(&sym, "bang");
        EA::Audio::Eapd::outlet_new(x, *s);
        ::t_symbol_s52080 sym2;
        ::t_symbol_s52080* s2 = FUN_00a675f0(&sym2, "ft1");
        ::t_symbol_s52080* s3 = FUN_00a675f0(&sym, "float");
        FUN_00a49740(x, x, *s3, *s2);
        float t = f;
        if (1.0f > f)
            t = 1.0f;
        if (!FUN_00a491d0(*(void**)(x + 0x28)))
            *(float*)(x + 0x2c) = t;
    }
    return x;
}

// ---- timer start (slice s00a5fbf0) ----
extern "C" double __cdecl FUN_00a49210();   // 0x00a49210
struct TimedItem_s00a5fbf0 {
    char   pad[0x28];
    double mTime;      // +0x28
    char   mHasTime;   // +0x30
};

// @ 0x00a5fbf0
extern "C" void __cdecl FUN_00a5fbf0(TimedItem_s00a5fbf0* p)
{
    if (!p->mHasTime)
        p->mTime = FUN_00a49210();
}
