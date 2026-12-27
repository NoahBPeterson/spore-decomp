// src/game/SPBake/_at_00430000.cpp -- migrated from slice(s) s0043a460 by tools/migrate/rewrite.py
// Object file: SPBake/_at_00430000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cSPEditorModel.h"
#include "EA/Variant.h"
#include "EA/Messaging/Server.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/RefCountTemplate.h"
struct Elem8; struct VecE8 { void DoInsertValuesE8(Elem8* position, unsigned int n, const Elem8& value); };   // 0x004CEF00
struct ParticleSelectEntry; struct ScriptQueueVec { ParticleSelectEntry* erase(ParticleSelectEntry* first, ParticleSelectEntry* last); };   // 0x00530C80
extern const rw::math::fpu::Vector3Template<float,0> kZeroVec;        // 0x015d255c
extern "C" float g_1488874;                           // 0x01488874  0.1f
extern const float g_zero;
extern float const kOne;
namespace m00432f10 { int FindSlotIndex(unsigned int); }
struct Stat { uint32_t id; float value; };
namespace m00433800 { struct PropertyList; }
struct Vector3_s0043_s0040_a9c0;
extern "C" float VectorLength(Vector3_s0043_s0040_a9c0 const*) throw(...);  // 0x0040ae50

// ---- items of slice s0043a460 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
}
namespace SP {
class cSPEditorBlock_s0043_a460;
}
namespace SP {
enum eBlockUIState_s0043_a460 { kUIState0_s0043_a460 = 0, kUIState1_s0043_a460, kUIState2_s0043_a460, kUIState3_s0043_a460, kUIState4_s0043_a460, kUIState5_s0043_a460 };
}
namespace SP {
struct BitSet60 {
    uint32_t data[2];
    bool Get(int i) {
        if (i < 60) return (data[i >> 5] & (1u << (i % 32))) != 0;
        return false;
    }
};
}
namespace SP {
struct KeyVec {
    void* begin;
    void* end;
};
}
namespace SP {
class cSPEditorBlock_s0043_a460 { public:
    char     pad00[0x10];
    void*    mModel;                 // +0x10
    char     pad14[0x38 - 0x14];
    uint8_t  f38;                    // +0x38
    uint8_t  f39;                    // +0x39
    char     pad3a[2];
    uint32_t f3c;                    // +0x3C
    uint32_t f40;                    // +0x40
    uint32_t f44;                    // +0x44
    char     pad48[0x1C0 - 0x48];
    float    mBaseJointScale;        // +0x1C0
    float    mUniformScale;          // +0x1C4
    char     pad1c8[0x1D8 - 0x1C8];
    float    f1d8;                   // +0x1D8
    char     pad1dc[0x3E0 - 0x1DC];
    void*    p3e0;                   // +0x3E0
    char     pad3e4[0x3F4 - 0x3E4];
    char     tbl3f4[12];             // +0x3F4
    char     tbl400[12];             // +0x400
    char     pad40c[0xA44 - 0x40C];
    KeyVec   keys;                   // +0xA44
    char     padA4c[0xDC8 - 0xA4C];
    BitSet60 bits;                   // +0xDC8

    float Length1();                                      // 0043A460
    Vec3* GetVec1(Vec3* out);                             // 0043A490
    float Length2();                                      // 0043A500
    Vec3* GetVec2(Vec3* out);                             // 0043A530
};
}
namespace SP {
void* Sub_41DCA0(void* out, void* table, const float* key);  // 0041DCA0
}
// ---- items of slice s0043a460 end

template<int N> inline void ReserveBlockLengthInlineFrame()
{
    // Preserve the original unused inline-callee storage in these /Od wrappers.
    uint32_t slots[N];
}

// ===========================================================================
// migrated from match/slices/s00430320/s00430320.cpp
// ===========================================================================
namespace m00430320 {
struct Alloc { const char* name; uint32_t flags; };
struct RefVector {
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCap; Alloc a;
    RefVector();
    ~RefVector() { int u0, u1, u2; Destroy(); }
    void Destroy();   // 0x0041EB80
};
struct SubObject { uint32_t d[6]; SubObject(); ~SubObject() { int u0, u1, u2, u3; Destroy(); } void Destroy(); };       // dtor 0x00564580 (size 0x18)
struct Elem24Vec { uint32_t d[5]; Elem24Vec(); ~Elem24Vec() { int u0, u1, u2; Destroy(); } void Destroy(); };       // dtor 0x00421230 (size 0x14)
struct Elem56 { uint32_t d[14]; };
struct Elem56VecBase {
    Elem56* mpBegin; Elem56* mpEnd; Elem56* mpCap; Alloc a;
    ~Elem56VecBase();   // 0x00427440
};
struct Elem56Vec : Elem56VecBase {
    ~Elem56Vec() {
        Elem56* p;
        int d0, d1, d2;
        for (p = mpBegin; p < mpEnd; ++p)
            p->~Elem56();
    }
};
struct EditorResourceBase { virtual ~EditorResourceBase() {} };
struct AbilityBase { virtual ~AbilityBase() {} };
struct CreatureEditorResource : EditorResourceBase, AbilityBase {
    uint32_t pad08;
    RefVector mA;            // +0x0C
    uint32_t pad20[3];
    RefVector mB;            // +0x2C
    SubObject mSub;          // +0x40
    Elem24Vec mVec24;        // +0x58
    Elem56Vec mVec56;        // +0x6C
    uint8_t mQuiet;          // +0x80
    ~CreatureEditorResource();
};

// @ 0x00430320
CreatureEditorResource::~CreatureEditorResource()
{
    if (!mQuiet)
        SP::MessageServer()->MessagePost(0x355dad8, 0, 0, 0);
}
}  // namespace m00430320

// ===========================================================================
// migrated from match/slices/s00432c50/s00432c50.cpp
// ===========================================================================
namespace m00432c50 {
// Lifted from the retail bytes by vs2005-cpp lift2il + il2c_lift: the two row-address locals
// have to land in the exact stack slots, which the hand-written form cannot express (see
// match/slices/s00432c50/notes.txt).  Kept verbatim so the bytes stay exact.
struct Mat33_s00430e70 {
    void Set(float a4, float a8, float a12, float a16, float a20,
                      float a24, float a28, float a32, float a36);
};

// @ 0x00432c50
void Mat33_s00430e70::Set(float a4, float a8, float a12, float a16, float a20,
                              float a24, float a28, float a32, float a36)
{
    int v_l8;
    int v_l12;
    *(float*)(char*)(int)this = (float)a4;
    *(float*)((char*)(int)this + 4) = (float)a8;
    *(float*)((char*)(int)this + 8) = (float)a12;
    v_l8 = (int)this + 12;
    *(float*)(char*)v_l8 = (float)a16;
    *(float*)((char*)v_l8 + 4) = (float)a20;
    *(float*)((char*)v_l8 + 8) = (float)a24;
    v_l12 = (int)this + 24;
    *(float*)(char*)v_l12 = (float)a28;
    *(float*)((char*)v_l12 + 4) = (float)a32;
    *(float*)((char*)v_l12 + 8) = (float)a36;
    return;
}
}  // namespace m00432c50

// ===========================================================================
// migrated from match/slices/s00432830/s00432830.cpp
// ===========================================================================
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }          // 0x00425990
struct RawVec8 { void dealloc(); };                                        // 0x0045daf0
struct C_0050ea50_s0040_d260 { void FUN_0050ea50(); };                     // 0x0050ea50
struct ColorKey_s0040_ccb0 {
    unsigned char type; char pad[3];
    float a, b2, c, d;
    ColorKey_s0040_ccb0();                                                 // 0x0040cf60
};
namespace Resource_s0040_4660 {
class ThreadedObject_s0040_4660 {
public:
    virtual int Release();                                                 // 0x00404f90
};
}
struct cMaterialInfoBase_s00432cf0 {
    virtual void a0();
    short                mId;
    short                mCost;
    ColorKey_s0040_ccb0* mpColorKey;
    cMaterialInfoBase_s00432cf0() : mId(0x210), mCost(0x14), mpColorKey(0) {}
};
struct cMaterialInfoObj : cMaterialInfoBase_s00432cf0, ColorKey_s0040_ccb0 {
    virtual void a0();
    cMaterialInfoObj();
};

// @ 0x00432cf0
cMaterialInfoObj::cMaterialInfoObj()
{
    mpColorKey = static_cast<ColorKey_s0040_ccb0*>(this);
}

struct RefElem_s00432d60 {
    EA::RefCountTemplate<int>* p;
    ~RefElem_s00432d60() { if (p) p->Release(); }
};
struct TObjElem_s00432e80 {
    Resource_s0040_4660::ThreadedObject_s0040_4660* p;
    int tag;
    ~TObjElem_s00432e80() { if (p) p->Resource_s0040_4660::ThreadedObject_s0040_4660::Release(); }
};
struct RefVecBase_s00432d60 {
    RefElem_s00432d60* mpBegin; RefElem_s00432d60* mpEnd; RefElem_s00432d60* mpCap; int mAlloc[2];
    __forceinline ~RefVecBase_s00432d60() { reinterpret_cast<mig_s00425240::ObjectVector*>(this)->Free(); }
};
struct TObjVecBase_s00432e80 {
    TObjElem_s00432e80* mpBegin; TObjElem_s00432e80* mpEnd; TObjElem_s00432e80* mpCap; int mAlloc[2];
    __forceinline ~TObjVecBase_s00432e80() { reinterpret_cast<RawVec8*>(this)->dealloc(); }
};
struct TObjVec_s00432e80 : TObjVecBase_s00432e80 { ~TObjVec_s00432e80(); };
struct TObjVecVecBase_s00432de0 {
    TObjVec_s00432e80* mpBegin; TObjVec_s00432e80* mpEnd; TObjVec_s00432e80* mpCap; int mAlloc[2];
    __forceinline ~TObjVecVecBase_s00432de0() { reinterpret_cast<C_0050ea50_s0040_d260*>(this)->FUN_0050ea50(); }
};
struct TObjVecVec_s00432de0 : TObjVecVecBase_s00432de0 { ~TObjVecVec_s00432de0(); };
struct RefVec_s00432d60 : RefVecBase_s00432d60 { ~RefVec_s00432d60(); };

// @ 0x00432d60
RefVec_s00432d60::~RefVec_s00432d60()
{
    struct DestroyRange
    {
        int unusedBefore[3];
        RefElem_s00432d60* last;
        RefElem_s00432d60* current;
        int unusedAfter[3];
    } range;
    range.last = mpEnd;
    range.current = mpBegin;
    for (; range.current < range.last; ++range.current)
        range.current->~RefElem_s00432d60();
}

struct HBaseA_s00432e40 { virtual void a(); };
struct HBaseB_s00432e40 { virtual void b(); };
struct BakeSpritesResource : HBaseA_s00432e40, HBaseB_s00432e40 { void Run(int arg); };   // 0x0042ff30
void __cdecl CallHandler(int arg, BakeSpritesResource* obj);

struct HandlerFunctor {
    void (__cdecl* mFn)(int, BakeSpritesResource*);
    int  mOwner;
    void Init(int owner);
};

// @ 0x00432dc0
void HandlerFunctor::Init(int owner)
{
    mFn = CallHandler;
    mOwner = owner;
}

// @ 0x00432de0
TObjVecVec_s00432de0::~TObjVecVec_s00432de0()
{
    struct DestroyRange
    {
        int unusedBefore[3];
        TObjVec_s00432e80* last;
        TObjVec_s00432e80* current;
        int unusedAfter[8];
    } range;
    range.last = mpEnd;
    range.current = mpBegin;
    for (; range.current < range.last; ++range.current)
        range.current->~TObjVec_s00432e80();
}

// @ 0x00432e40
void __cdecl CallHandler(int arg, BakeSpritesResource* obj)
{
    void (BakeSpritesResource::*pm)(int) = &BakeSpritesResource::Run;
    (obj->*pm)(arg);
}

// @ 0x00432e80
TObjVec_s00432e80::~TObjVec_s00432e80()
{
    struct DestroyRange
    {
        int unusedBefore[3];
        TObjElem_s00432e80* last;
        TObjElem_s00432e80* current;
        int unusedAfter[3];
    } range;
    range.last = mpEnd;
    range.current = mpBegin;
    for (; range.current < range.last; ++range.current)
        range.current->~TObjElem_s00432e80();
}

// ===========================================================================
// migrated from match/slices/s00432f10/s00432f10.cpp
// ===========================================================================
namespace m00432f10 {
template<int N> inline void Pad_s00432f10() { unsigned int s[N]; }
typedef ::Stat WeightEntry;
struct WeightVector {
    Stat* begin;
    Stat* end;
    Stat* cap;
    void Resize(uint32_t n);                                                // 0x004338e0
    Stat& At(int i) { return begin[i]; }
};
extern uint32_t g_slotIds[3];          // 0x013ebd5c
bool IsSpecialId(uint32_t id);         // 0x00433660
} int __cdecl RemapId(int v); namespace m00432f10 { using ::RemapId;  // 0x00458eb0

int FindSlotIndex(uint32_t id);
void InitSlotWeights(WeightVector* v, uint32_t seed);
void NormalizeSlotWeights(WeightVector* v, float unused, float total);


struct AllocTag { AllocTag() {} };
struct Alloc { int x, y; Alloc* Init(const AllocTag& tag); };   // 0x00429360
}
using namespace ::m00432f10; struct IntVec : mig_s00425240::ObjectVector {
    int* mBegin; int* mEnd; int* mCap; Alloc mAlloc;
    void push_back(const int& v);   // 0x00454860
    int* begin() { return mBegin; }
    int* end() { return mEnd; }
}; namespace m00432f10 { using ::IntVec;
inline void DestroyRange(int* first, int* last) { for (; first < last; ++first) {} }
inline int* Find(int* first, int* last, const int& v)
{
    while (first != last && *first != v) ++first;
    return first;
}
} namespace m00433800 {
struct PropertyValue;
struct PropertyList {
    virtual void AddRef(); virtual void Release(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, PropertyValue** out);   // slot 0x24
};
void __cdecl ApplyIntProperties(PropertyList* props, m00432f10::WeightVector* table);     // 0x00433800
} namespace m00432f10 {
typedef m00433800::PropertyList RefObj;
struct RefPtr {
    RefObj* mp;
    RefPtr(RefObj* x) : mp(x) {}
    void AddRef() { if (mp) mp->AddRef(); }
    RefObj** operator&() { if (mp) { RefObj* t = mp; mp = 0; t->Release(); } return &mp; }
    void Release() { if (mp) mp->Release(); }
};
struct Factory_s00432f10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void CreateInto(uint32_t a, uint32_t b, RefObj** out);   // slot 0x2c
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual RefObj* Create(uint32_t a, uint32_t b);                                      // slot 0x58
};
Factory_s00432f10* __cdecl GetFactory();                           // 0x00401010 / 0x0067de30

struct Entry { uint32_t id0; uint32_t id1; uint32_t pad8; int other; char pad2[0x1d8 - 0x10]; };
struct EntryVec {
    Entry* mBegin; Entry* mEnd; Entry* mCap;
    int size() { return mEnd - mBegin; }
};
struct Owner {
    char pad0[0x18]; uint32_t key;
    char pad1[0x98 - 0x1c]; EntryVec entries;
    uint32_t GetKey() { return key; }
};
struct Entry2 {
    char pad[0x1c]; uint32_t a; uint32_t b; char pad2[0x3e0 - 0x24]; int c; int d;
    uint32_t GetA() { return a; }
    uint32_t GetB() { return b; }
    int GetC() { return c; }
    int GetD() { return d; }
};
struct Owner2 {
    char pad0[0x58]; uint32_t key;
    uint32_t GetKey() { return key; }
};

// @ 0x00433210
void ApplyOwnerEntries(Owner* o, WeightVector* w)
{
    Factory_s00432f10* __cdecl FUN_00401010();
    if (o) {
        IntVec used;
        InitSlotWeights(w, o->GetKey());
        used.mBegin = 0; used.mEnd = 0; used.mCap = 0;
        used.mAlloc.Init(AllocTag());
        {
            int j = 0;
            int num = o->entries.size();
            for (; j < num; ++j) {
                Entry* e;
                if (Find(used.begin(), used.end(), j) != used.end())
                    continue;
                {
                    e = &o->entries.mBegin[j];
                    RefPtr pRes(FUN_00401010()->Create(e->id1, e->id0));
                    pRes.AddRef();
                    Pad_s00432f10<4>();
                    m00433800::ApplyIntProperties(pRes.mp, w);
                    used.push_back(j);
                    if (e->other != -1) {
                        used.push_back(+e->other);
                    }
                    pRes.Release();
                }
            }
        }
        NormalizeSlotWeights(w, 0.0f, 20.0f);
        DestroyRange(used.mBegin, used.mEnd);
        used.Free();
        Pad_s00432f10<3>();
    }
}

// @ 0x004333c0
void ApplyOwnerEntries2(Owner2* o, WeightVector* w)
{
    InitSlotWeights(w, o->GetKey());
    IntVec ids; ids.mBegin = 0; ids.mEnd = 0; ids.mCap = 0;
    ids.mAlloc.Init(AllocTag());
    {
        int iEntry = 0;
        int entryCount = ((SP::cSPEditorModel*)o)->GetBlockCount();
        for (; iEntry < entryCount; ++iEntry) {
            Entry2* pe = ((m00432f10::Entry2*)((SP::cSPEditorModel*)o)->GetBlock(iEntry));
            if (Find(ids.begin(), ids.end(), (int&)pe) != ids.end())
                continue;
            {
                RefPtr pModel(0);
                SP::PropertyManager()->GetPropertyList(pe->GetA(), pe->GetB(), (SP::cPropertyList **)&pModel);
                m00433800::ApplyIntProperties(pModel.mp, w);
                ids.push_back((int&)pe);
                Pad_s00432f10<2>();
                if (pe->GetC() != 0) {
                    ids.push_back(pe->GetC());
                } else if (Pad_s00432f10<2>(), pe->GetD() != 0) {
                    ids.push_back(pe->GetD());
                }
                pModel.Release();
            }
        }
    }
    NormalizeSlotWeights(w, 0.0f, 20.0f);
    Pad_s00432f10<2>();
    DestroyRange(ids.mBegin, ids.mEnd);
    ids.Free();
    Pad_s00432f10<3>();
}

// @ 0x004335c0
void InitSlotWeights(WeightVector* v, uint32_t seed)
{
    int count = 3;
    v->Resize(count);
    for (int i = 0; i < count; ++i) {
        int a0, a1, a2, a3, a4, a5, a6, a7, a8, a9;   // stack temps of inlined v->At(i)
        if (IsSpecialId(g_slotIds[i]))
            v->At(i).id = RemapId(seed);
        else
            v->begin[i].id = g_slotIds[i];
        v->begin[i].value = 0.0f;
    }
}

// @ 0x00433660
bool IsSpecialId(uint32_t id)
{
    switch (id) {
    case 0x6329468: case 0x6329469: case 0x632946A: case 0x11B78A72:
        return true;
    }
    return false;
}

// @ 0x004336a0
int FindSlotIndex(uint32_t id)
{
    int count = 3;
    for (int i = 0; i < count; ++i) {
        if (id == g_slotIds[i])
            return i;
        else if (IsSpecialId(id) && IsSpecialId(g_slotIds[i]))
            return i;
    }
    return -1;
}

// @ 0x00433720
void NormalizeSlotWeights(WeightVector* v, float unused, float total)
{
    float sum = 0.0f;
    int n = v->end - v->begin;
    for (int i = 0; i < n; ++i)
        sum += v->begin[i].value;
    if (sum > 0.0f) {
        if (sum < total / 3.0f)
            total = sum * 3.0f;
        for (int i = 0; i < n; ++i) {
            WeightEntry* e = &v->begin[i];
            v->begin[i].value = e->value * total / sum;
        }
    }
}
}  // namespace m00432f10

// ===========================================================================
// migrated from match/slices/s00433800/s00433800.cpp
// ===========================================================================
namespace m00433800 {
struct Vector3_s0043 { float x, y, z; Vector3_s0043() {} Vector3_s0043(const Vector3_s0043& o) : x(o.x), y(o.y), z(o.z) {} Vector3_s0043(const rw::math::fpu::Vector3Template<float,0>& o) : x(o.x), y(o.y), z(o.z) {} };
struct Matrix3 { float m[9]; Matrix3() {} Matrix3(const Matrix3& o); };  // 0041CB40
extern Matrix3 g_IdentityMatrix;                // 015D2638
extern const float kStatFillValue;              // 015D1E9C
template <int N> inline void PadN() { uint32_t s[N]; }
struct XformMsg {
    uint16_t flags;
    uint16_t count;
    Vector3_s0043  pos;
    float    scale;
    Matrix3  rot;
    XformMsg();
    XformMsg(void* src);                          // 0040CE80
    void SetPos(const Vector3_s0043& v)   { pos = v; flags |= 4; ++count; }
    void SetScale(float s)          { scale = s; ++count; }
    void SetRot(const Matrix3& m)   { rot = m; flags |= 2; ++count; }
};
struct Handle {
    virtual void AddRef();
    virtual void Release();
    virtual void v2();
    virtual void Stop(int);
    virtual bool IsPlaying();
    virtual void v5();
    virtual void SetXform(XformMsg*);
};
struct Mixer {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
    virtual void p28();
    virtual void SetValue(uint32_t key, uint32_t id, float v, int flag);   // slot 0x74
    virtual void SetFade(uint32_t key, uint32_t id, float v, int flag);    // slot 0x78
};
struct Owner {
    uint32_t pad0[4];
    uint32_t key;      // +0x10
    uint32_t pad1;
    Mixer*   mixer;    // +0x18
    void* GetSource();       // 0043D220
    void  Refresh();         // 0043D420
};
struct EffectDef;
struct Factory_s00433800 { Handle* Create(); };                                  // 0045AC20
Factory_s00433800* __stdcall GetFactory(EffectDef*, int, XformMsg*, void*);      // 00401050
struct HandlePtr {
    Handle* p;
    HandlePtr() : p(0) {}
    Handle* get() const { return p; }
    Handle* operator->() const { return p; }
    void reset(Handle* n) {
        if (p) {
            Handle* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
    void assign(Handle* n) {
        if (n != p) {
            Handle* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
struct FadeController {
    uint32_t   id;          // +0x00
    float      duration;    // +0x04
    float      time;        // +0x08
    float      fadeTime;    // +0x0C
    uint8_t    flag10;      // +0x10
    uint8_t    playing;     // +0x11
    uint16_t   pad12;
    EffectDef* effect;      // +0x14
    uint32_t   pad18[3];
    uint32_t   loopMode;    // +0x24
    uint8_t    flag28;      // +0x28
    uint8_t    fadingOut;   // +0x29
    uint16_t   pad2a;
    Owner*     owner;       // +0x2C
    HandlePtr  handle;      // +0x30

    FadeController();
    void Update(float dt);
    uint8_t IsActive();
    uint8_t IsPlaying();
    void Stop();
};
struct PropertyValue {
    uint8_t  pad[0x12];
    uint16_t type;
};
extern uint32_t g_StatIds[6];                // 013EBD44
struct Bounds {
    Vector3_s0043 min;
    Vector3_s0043 max;
    uint32_t pad18;
    uint8_t flag;
    Bounds();
};

// @ 0x00433800
void ApplyIntProperties(PropertyList* props, m00432f10::WeightVector* table)
{
    int p30 = 6;
    for (int p = 0; p < p30; p++) {
        int v = 0;
        uint32_t t21 = g_StatIds[p];
        bool t24;
        PropertyValue* t32;
        int y;
        unsigned p12;
        if (props && props->GetProperty(t21, &t32) && t32->type == 9) {
            v = *((EA::Variant*)t32)->GetInt();
            t24 = true;
        } else {
            t24 = false;
        }
        if (t24) {
            y = m00432f10::FindSlotIndex(g_StatIds[p]);
            if (y != -1) {
                float* n30 = &table->begin[y].value;
                *n30 = (float)v + *n30;
            }
        }
    }
}

// @ 0x004338e0
} namespace m00432f10 {
void WeightVector::Resize(uint32_t n)
{
    using m00433800::kStatFillValue;
    if (n > (uint32_t)(end - begin)) {
        Stat value;
        value.value = kStatFillValue;
        Stat* cur;
        uint32_t size = n - (end - begin);
        cur = end;
        uint32_t right, buf, val, owner, data, result;   // /Od slot order; unused, they hold the frame
        ((::VecE8*)this)->DoInsertValuesE8((::Elem8*)cur, size, *(const ::Elem8*)&value);
    } else {
        ((::ScriptQueueVec*)this)->erase((::ParticleSelectEntry*)(begin + n), (::ParticleSelectEntry*)end);
    }
}
} namespace m00433800 {

// @ 0x00433960
Bounds::Bounds()
    : min(kZeroVec), max(kZeroVec), pad18(0), flag(0)
{
}

// @ 0x004339f0
FadeController::FadeController()
    : id(0), duration(g_zero), time(g_zero), fadeTime(g_1488874), flag10(0), playing(0),
      effect(0), flag28(1), fadingOut(0), owner(0), handle()
{
}
}  // namespace m00433800

// ===========================================================================
// migrated from match/slices/s004341c0/s004341c0.cpp
// ===========================================================================
namespace m004341c0 {
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
struct IRefObject {
    virtual void AddRef();       // +0
    virtual void Release();      // +4
    virtual void v2();
    virtual void Stop(int flag); // +0xc
};
struct IRenderer_s004341c0 {
    virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03();
    virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07();
    virtual void p08(); virtual void p09(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p1A(); virtual void p1B(); virtual void p1C(); virtual void p1D();
    virtual void p1E(); virtual void p1F0();
    virtual void p20(); virtual void p21();
    virtual void SetOption(int handle, int id, int a, float b, int c); // +0x70
    virtual void SetParamA(int handle, int id, float a, int b);        // +0x74
    virtual void SetParamF(int handle, int id, float f, int b);      // +0x78
    virtual void p22();
    virtual void GetRange(int handle, int id, float* a, float* b, int c); // +0x80
};
struct Owner {
    char pad0[0x10];
    int handle;     // +0x10
    int pad14;
    IRenderer_s004341c0* renderer; // +0x18
    void* GetModel();    // FUN_0047e680
    void Refresh();      // FUN_0043d420
    void* GetKey();      // FUN_0043d220
};
struct IntrusivePtr_s004341c0 {
    IRefObject* mp;
    __forceinline IRefObject* operator->() const { return mp; }
    __forceinline IRefObject* get() const { IRefObject* t = mp; return t; }
    __forceinline void Reset(IRefObject* p)
    {
        IRefObject* old = mp;
        if (p) p->AddRef();
        mp = p;
        if (old) old->Release();
    }
    __forceinline void Clear() { if (mp) Reset(0); }
};
struct Effect {
    int id;          // +0
    float length;    // +4
    float start;     // +8
    float speed;     // +0xc
    bool hasPos;     // +0x10
    bool active;     // +0x11
    void* source;    // +0x14
    Vec3 pos;        // +0x18
    unsigned char pad24[5];
    bool flag;       // +0x29
    unsigned char pad2a[2];
    Owner* owner;    // +0x2c
    IntrusivePtr_s004341c0 instance; // +0x30

    bool IsActive();       // FUN_00434100
    void Stop();
};
void Reset(Effect* e);

}  // namespace m004341c0

// ===========================================================================
// migrated from match/slices/s004346b0/s004346b0.cpp
// ===========================================================================
namespace m004346b0 {
struct Vector3_s0043_s004346b0 { float x, y, z; Vector3_s0043_s004346b0() {} Vector3_s0043_s004346b0(const Vector3_s0043_s004346b0&); };
struct Matrix3_s004346b0 { float m[9]; Matrix3_s004346b0() {} Matrix3_s004346b0(const Matrix3_s004346b0&); };
extern const float kF378, kF064, kF720, kF414, kF410, kF41c, kF418, kF434;
struct RefCounted_s004346b0 { char pad[0x40]; int refCount; };
struct IReleasable { virtual void Slot0(); virtual void Slot1(); };
template <class T> struct RefPtr { T* p; RefPtr() { p = 0; if (p) p->refCount++; } };
struct VCall0Ptr { IReleasable* p; VCall0Ptr() { p = 0; if (p) p->Slot0(); } };
struct VCall1Ptr { IReleasable* p; VCall1Ptr() { p = 0; if (p) p->Slot1(); } };
struct Transform_s0043_s004346b0 { uint32_t d[14]; Transform_s0043_s004346b0(); };
struct VecA { uint32_t d[14]; VecA(); void Init(); };      // 0x1c8-style EASTL vectors
struct EditorState;
struct EditorState {
    void* vtbl0;           // 0x00
    uint32_t f04;
    void* vtbl8;           // 0x08
    uint32_t f0c;
    RefPtr<RefCounted_s004346b0> r10;
    RefPtr<RefCounted_s004346b0> r14;
    VCall0Ptr r18;
    uint32_t f1c, f20, f24, f28;
    bool b2c;
    float f30;
    bool b34;
    char b38, b39; uint32_t f3c;
    char b40, b41; uint32_t f44;
    Vector3_s0043_s004346b0 v48, v54;
    Matrix3_s004346b0 m60, m84, ma8, mcc, mf0, m114;
    float f138[3];
    float f144[3];
    uint32_t f150;
    uint32_t f154[3];
    uint32_t f160, f164, f168; float f16c;
    uint32_t pad170[0x6];
    uint32_t f188, f18c, f190;
    uint32_t pad194[3];
    char b1a0; uint32_t f1a4; char b1a8, b1a9;
    uint32_t pad1ac[2];
    int f1b4, f1b8, f1bc, f1c0, f1c4, f1c8, f1cc;
    float f1d0, f1d4, f1d8, f1dc, f1e0, f1e4;
    Vector3_s0043_s004346b0 v1e8; Matrix3_s004346b0 m1f4;
    float f218, f21c, f220, f224, f228, f22c;
    char b230;
    uint32_t pad234[3];
    uint32_t pad240[2];
    int f248;
    Transform_s0043_s004346b0 t24c, t284, t2c0, t2f8;
    uint32_t pad330[3];
    VCall1Ptr p33c;
    VecA v340;
    uint32_t f378;
    uint32_t pad37c[10];
    Vector3_s0043_s004346b0 v3a0, v3ac;
    char pad3b8[0x11];
    char b3c9; char pad3ca[0xe];
    int f3d8; uint32_t f3dc;
    VCall1Ptr p3e0, p3e4;
    char b3e8;
    VCall0Ptr p3ec;
    RefPtr<RefCounted_s004346b0> r3f0;
    Vector3_s0043_s004346b0 v3f4, v400, v40c, v418, v424;
    int f430; uint32_t f434; char b438; uint32_t f43c;
    float f440, f444;
    uint32_t pad448[2];
    float f450;
    uint32_t pad454[1];
    uint32_t f458, f45c;

    EditorState();
};

// @ 0x004346B0
EditorState::EditorState()
{
    vtbl0 = (void*)0x013EC448;
    f04 = 0;
    vtbl8 = (void*)0x013EC438;
    f0c = 0;
    f1c = 0; f20 = 0; f24 = 0; f28 = 0;
    b2c = false;
    f30 = kF378;
    b34 = true;
    b38 = 0; b39 = 0; f3c = 0;
    b40 = 0; b41 = 0; f44 = 0;
    f150 = 0xfffffffe;
    for (int i = 3; --i >= 0; ) f154[i] = 0;
    f160 = 0; f164 = 0; f168 = 0; f16c = kF378;
    f188 = 0; f18c = 0; f190 = 0;
    b1a0 = 0; f1a4 = 0; b1a8 = 0; b1a9 = 0;
    f1b4 = -1; f1b8 = -1; f1bc = -1; f1c0 = -2;
    f1c4 = 1; f1c8 = 1; f1cc = 3;
    f1d0 = kF064; f1d4 = kF720; f1d8 = kF720; f1dc = kF720;
    f1e0 = kF414; f1e4 = kF410;
    f218 = kF41c; f21c = kF418; f220 = kF378; f224 = kF378;
    f228 = kF434; f22c = kF064;
    b230 = 1;
    f248 = -1;
    f378 = 0;
    b3c9 = 0;
    f3d8 = -1; f3dc = 0;
    b3e8 = 0;
    f430 = -1; f434 = 0; b438 = 0; f43c = 0;
    f440 = kF378; f444 = kF378; f450 = kF378;
    f458 = 0; f45c = 0;
    for (int i = 0; i < 3; i++) { f138[i] = kF378; f144[i] = kF378; }
}
}  // namespace m004346b0

// ===========================================================================
// migrated from match/slices/s00435d40/s00435d40.cpp
// ===========================================================================
struct PickSrc { void Accumulate(const PickSrc& parent); };   // 0x0040ccb0
// cSPEditorBlock as these two see it: the header does not reach the retail-only members at +0xdb4 and +0xdc8.
struct BitSet60_s00435c80 {
    uint32_t w[2];
};
struct BlockStateView_s00435c80 {
    char pad0[0xdb4];
    uint32_t mResourceDb4;          // +0xdb4
    uint32_t mResourceDb8;          // +0xdb8
    uint32_t mResourceDbc;          // +0xdbc
    uint32_t pad_dc0[2];
    BitSet60_s00435c80 mFlags;      // +0xdc8

    inline bool TestBit(uint32_t i);
    uint32_t GetPropertyValue(uint32_t id);
    bool IsSymmetryLocked();
};

// @ 0x00435c20
uint32_t BlockStateView_s00435c80::GetPropertyValue(uint32_t id)
{
    switch (id) {
    case 0xdd94fb65: return mResourceDb4; break;
    case 0x2dc2a89d: return mResourceDbc; break;
    case 0x0e40c402: return mResourceDb8; break;
    }
    return 0;
}

inline bool BlockStateView_s00435c80::TestBit(uint32_t i)
{
    uint32_t w; bool r;
    if (i < 60) { w = mFlags.w[i / 32]; r = (w & (1u << (i % 32))) != 0; } else r = false;
    return r;
}

// @ 0x00435c80
bool BlockStateView_s00435c80::IsSymmetryLocked() { return TestBit(0x39) || TestBit(0x3a); }

namespace m00435d40 {
#define VS1_s00435d40(p) virtual void p##_a();
#define VS2_s00435d40(p) VS1_s00435d40(p##0) VS1_s00435d40(p##1)
#define VS4_s00435d40(p) VS2_s00435d40(p##0) VS2_s00435d40(p##1)
#define VS8_s00435d40(p) VS4_s00435d40(p##0) VS4_s00435d40(p##1)
typedef rw::math::fpu::Vector3Template<float,0> Vector3_s0043;
template<int N> inline void Slots_s00435d40(){ uint32_t s[N]; }
struct Matrix3 : rw::math::fpu::Matrix33Template<float,0> {};
extern "C" const Matrix3 kMatrix3Identity_15d2428;        // 0x015D2428
struct PickSrc : ::PickSrc {
    uint16_t mFlags, mVersion;
    Vector3_s0043 mPos;
    float mScale;
    Matrix3 mRot;
    PickSrc();                                  // 0x00409930
    PickSrc(const PickSrc& o);                // 0x0040CE80
    void Reset() {
        mRot = kMatrix3Identity_15d2428;
        mScale = kOne;
        mPos = kZeroVec;
        mFlags = 0;
        mVersion = 0;
    }
};
typedef EA::Variant PropertyValue;
struct PropertyOwnerBase {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8();
    virtual bool GetProperty(uint32_t hash, PropertyValue** out);   // slot 9 (+0x24)
};
struct Transform_s0043Source {
    uint32_t pad0[2];
    PickSrc mXform;                             // +8
};
struct Counted {
    virtual void s0();
    virtual void AddRef();                        // +4
    virtual void Release();                       // +8
};
template <class T> struct Ref {
    T* mp;
    Ref& operator=(T* v) {
        if (v != mp) {
            T* old = mp;
            if (v)
                v->AddRef();
            mp = v;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct Transform_s0043Manager {
    VS8_s00435d40(a) VS8_s00435d40(b) VS8_s00435d40(c) VS8_s00435d40(d) VS8_s00435d40(e) VS8_s00435d40(f) VS8_s00435d40(g) VS8_s00435d40(h) VS2_s00435d40(i)
    virtual const PickSrc& GetWorldTransform_s0043(Transform_s0043Source* src);   // +0x108
};
struct Bits60_s00435d40 {
    uint32_t mWord[2];
    bool Test(unsigned n) const {
        if (n < 60) {
            uint32_t w = mWord[n >> 5];
            return (w & (1u << (n % 32))) != 0;
        }
        return false;
    }
};
// A counted pointer read through its operators.
template <class T> struct ObjectPtr {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct Entity {
    uint32_t pad0[3];
    PropertyOwnerBase* mpProps;                   // +0x0C
    ObjectPtr<Transform_s0043Source> mpSource;                    // +0x10
    uint32_t pad14;
    ObjectPtr<Transform_s0043Manager> mpManager;                  // +0x18
    uint32_t pad1c[(0x48 - 0x1C) / 4];
    Vector3_s0043 mPos;                                 // +0x48
    uint32_t pad54[(0x60 - 0x54) / 4];
    Matrix3 mRot;                                 // +0x60
    uint32_t pad84[(0x33C - 0x84) / 4];
    Ref<Counted> mRefLink;                        // +0x33C
    uint32_t pad340[(0xDC8 - 0x340) / 4];
    Bits60_s00435d40 mFlags;                      // +0xDC8

    bool HasAnyBlockFlag();                       // 0x00435D40
    void SetLink(Counted* link);                  // 0x00435FD0
    void SyncFlagsFromProps();                    // 0x004360F0
    Matrix3* GetRotation(Matrix3* out);                      // 0x004361C0
    PickSrc GetWorldTransform_s0043();              // 0x004362A0
    PickSrc GetAccumulatedTransform_s0043();        // 0x004363D0
    void SetFlag(int bit, bool value);            // 0x00435A10
    Transform_s0043Source* GetSource() const { return mpSource; }
    Counted* GetLink() const { Counted* l = mRefLink.mp; return l; }
    PropertyOwnerBase* GetProps() const { PropertyOwnerBase* p = mpProps; return p; }
};

// @ 0x00435D40
bool Entity::HasAnyBlockFlag() {
    Entity* e = this;
    int depth = 0;
    while (e && depth < 100) {
        if (e->mFlags.Test(7) || e->mFlags.Test(8) || e->mFlags.Test(35))
            return true;
        e = (Entity*)e->mRefLink.mp;
        ++depth;
    }
    return false;
}

// @ 0x00435FD0
void Entity::SetLink(Counted* link) {
    mRefLink = link;
    if (GetLink() && GetProps())
        SyncFlagsFromProps();
}

// @ 0x004360F0
void Entity::SyncFlagsFromProps() {
    bool a;
    bool f;
    PropertyOwnerBase* owner = mpProps;
    if (owner) {
        f = false;
        {
            PropertyOwnerBase* o = mpProps;
            if (o) {
                PropertyValue* p;
                if (o->GetProperty(0x8E31D974, &p) && p->mTypeId == 1)
                    f = *p->GetBool();
            }
            Slots_s00435d40<1>();
        }
        SetFlag(35, f);
        a = false;
        {
            uint32_t reserved;
            {
                PropertyOwnerBase* o2 = mpProps;
                if (o2) {
                    PropertyValue* p2;
                    if (o2->GetProperty(0x0538A895, &p2) && p2->mTypeId == 1)
                        a = *p2->GetBool();
                }
            }
        }
        SetFlag(51, a);
    }
}

// @ 0x004361C0
Matrix3* Entity::GetRotation(Matrix3* out) {
    if (mpSource) {
        out->Assign(mpSource->mXform.mRot);
        Slots_s00435d40<22>();
        return out;
    } else {
        out->Assign(mRot);
        return out;
    }
}

inline PickSrc operator*(const PickSrc& parent, const PickSrc& local) {
    PickSrc result(local);
    result.Accumulate(parent);
    Slots_s00435d40<22>();
    return result;
}

// @ 0x004362A0
PickSrc Entity::GetWorldTransform_s0043() {
    if (mpSource) {
        return mpManager->GetWorldTransform_s0043(mpSource);
    } else {
        PickSrc t;
        t.Reset();
        Slots_s00435d40<37>();
        return t;
    }
}

// @ 0x004363D0
PickSrc Entity::GetAccumulatedTransform_s0043() {
    if (mpSource && mpManager) {
        return mpManager->GetWorldTransform_s0043(mpSource) * mpSource->mXform;
    } else {
        Slots_s00435d40<13>();
        return PickSrc();
    }
}
}  // namespace m00435d40

// ===========================================================================
// migrated from match/slices/s00436d80/s00436d80.cpp
// ===========================================================================
namespace m00436d80 {
struct Vector3_s0043 {
    float x, y, z;
    Vector3_s0043() {}
    Vector3_s0043(const Vector3_s0043& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0043& operator=(const Vector3_s0043& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return ((float*)this)[i]; }
};
struct Matrix3 { Vector3_s0043 row[3]; };
struct PickSrc { Matrix3 rot; Vector3_s0043 pos; float extra[2]; };
template <class T> struct PtrVector {
    T** begin_; T** end_; T** cap_;
    int size() const { return (int)(end_ - begin_); }
    T*& operator[](int i) { return *(begin_ + i); }
};
struct Item {
    uint32_t pad[0x2d];
    int linked;                  // +0xb4
    void Update();               // 0x482670
};
struct ModelData {
    uint32_t pad0[4];
    int fieldA;                  // +0x10
    uint32_t pad1;
    int fieldB;                  // +0x18
    int GetA() { return fieldA; }
    int GetB() { return fieldB; }
};
struct Anchor {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void GetBasis(Matrix3* out);   // +0xc
    bool IsActive();                       // 0x4ADC40
};
struct SceneObject;
struct Physics {
    void Attach(ModelData* model, Anchor* anchor, Vector3_s0043 pos, void* a, void* b);   // 0x4E9050
    bool Check(ModelData* model, int id, bool flag);                                 // 0x4E9500
};
struct SceneObject {
    uint32_t pad0[10];
    Anchor* anchorPtr;                      // +0x28
    uint32_t pad1[0x48 / 4 - 0x2c / 4];
    char blockA[0xa8 - 0x48];               // +0x48
    char blockB[0x33c - 0xa8];              // +0xa8
    ModelData* model;                       // +0x33c
    uint32_t pad2[(0x378 - 0x340) / 4];
    Physics* physics;                       // +0x378
    uint32_t pad3[(0x3e0 - 0x37c) / 4];
    SceneObject* child;                     // +0x3e0
    uint32_t pad4[(0x6cc - 0x3e4) / 4];
    PtrVector<Item> items;                  // +0x6cc

    ModelData* GetModel() { return model; }
    SceneObject* GetChild() { return child; }
    int GetB() { return GetModel()->GetB(); }
    int GetA() { return GetModel()->GetA(); }
    Item* ItemAt(int i) { Item** p = items.begin_ + i; return *p; }


};

}  // namespace m00436d80

// ===========================================================================
// migrated from match/slices/s00437400/s00437400.cpp
// ===========================================================================
namespace m00437400 {
template <unsigned N> struct Bitset {
    uint32_t w[(N + 31) / 32];
    inline bool test(unsigned i) const {
        if (i < N) { uint32_t word = w[i >> 5]; return (word & (1u << (i % 32))) != 0; }
        return false;
    }
    inline uint32_t& Word(unsigned i) { return w[0]; }
    inline void set(unsigned i, bool v = true) {
        if (i < 32) { if (v) Word(i) |= 1u << (i % 32); else Word(i) &= ~(1u << (i % 32)); }
    }
};
struct Vector3_s0043 { float x, y, z; Vector3_s0043() {} Vector3_s0043(const Vector3_s0043& o) : x(o.x), y(o.y), z(o.z) {} };
struct Matrix3 {
    float f[3][3];
    Vector3_s0043& Row(int i) { return *(Vector3_s0043*)f[i]; }
    Matrix3() {}
    void Assign(const Matrix3& o);  // @ 0x0041cb40
    Matrix3(const Matrix3& o) { Assign(o); }
};
struct IOwner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Query(const void* id);  // slot 7
};
struct StateNode {
    int pad0;
    Bitset<32> flags;             // bit 8 = state valid
    char pad[0x55];
    uint8_t state;                // +0x5d
};
struct Anchor {
    int pad;
    int ref;
    int Ref() { return ref; }
};
extern const char g_QueryId[];  // @ 0x00f9efc0
struct SceneObject {
    int pad0[3];
    IOwner* owner;                // +0x0c
    StateNode* node;              // +0x10
    char pad1[0x33c - 0x14];
    SceneObject* target;          // +0x33c
    char pad2[0x378 - 0x340];
    Anchor* anchor;               // +0x378
    char pad3[0xdc8 - 0x37c];
    Bitset<60> flags;             // +0xdc8

    StateNode* Nd() { return node; }
    Bitset<32>* NodeFlags() { return &Nd()->flags; }
    SceneObject* Target() { return target; }
    bool QueryOwner(IOwner* o) { o = owner; return o->Query(g_QueryId); }
    int GetId();                  // @ 0x0044e7e0

};
extern bool Check(SceneObject* o, Vector3_s0043* v, Matrix3* m, Vector3_s0043 vv, int a, int b);  // @ 0x004942b0

}  // namespace m00437400

// ===========================================================================
// migrated from match/slices/s00437b00/s00437b00.cpp
// ===========================================================================
namespace m00437b00 {
struct Vector3_s0043 {
    float x, y, z;
    Vector3_s0043() {}
    Vector3_s0043(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s0043(const Vector3_s0043& o) : x(o.x), y(o.y), z(o.z) {}
    void Assign(const Vector3_s0043& o) { x = o.x; y = o.y; z = o.z; }
};
struct Matrix3 { float m[3][3]; };
struct V3 { float x, y, z; };
Vector3_s0043 operator-(const Vector3_s0043& a, const Vector3_s0043& b);   // 0x0041db10
Vector3_s0043 operator*(const Vector3_s0043& a, const float& s);     // 0x0041dca0
Vector3_s0043 operator+(const Vector3_s0043& a, const Vector3_s0043& b);   // 0x0041dc10
extern "C" Matrix3* __cdecl Matrix3_Transposed(Matrix3* out, const Matrix3* src); // 0x0041ded0
Vector3_s0043* __cdecl PickSrc(Vector3_s0043* out, const Vector3_s0043* v, const Matrix3* m); // 0x0041daf0
struct Bits60_s00437b00 {
    uint32_t w[2];
    bool test(unsigned pos) const {
        if (pos < 60) {
            uint32_t word = w[pos >> 5];
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
};
struct Bits32 {
    uint32_t v;
    uint32_t& _Getword(unsigned pos) { return v; }
    bool test(unsigned pos) const {
        if (pos < 32) {
            uint32_t word = v;
            return (word & (1u << (pos % 32))) != 0;
        }
        return false;
    }
    void set(unsigned pos, bool val) {
        if (pos < 32) {
            if (val) _Getword(pos) |= (1u << (pos % 32));
            else     _Getword(pos) &= ~(1u << (pos % 32));
        }
    }
};
struct Model {
    char pad0[4];
    Bits32 flags;       // 4
    char pad1[8];
    void SetFlag(bool v);   // 0x00437f70
    bool GetFlag() { return flags.test(0); }
};
struct Entity {
    char pad0[0x10];
    Model* mModel;      // 0x10
    char pad1[0xdc8 - 0x14];
    Bits60_s00437b00 mFlags;      // 0xdc8
    Model* GetModel() const { return mModel; }
    void Attach(struct Tracker* t);       // 0x00438700
};
struct Target;
struct Vec3List { V3* b; V3* e; V3* c; bool IsEmpty(); };   // 0x00526430
struct Alloc { Alloc() {} };
struct Cont { Cont(const Alloc& a); int x, y; };    // 0x00429360
struct QueryBase {
    int a, b, c;
    Cont cont;
    QueryBase(const Alloc& al) : a(0), b(0), c(0), cont(al) {}
};
struct Query : QueryBase {
    Query(const Alloc& al = Alloc()) : QueryBase(al) {}
    ~Query();                          // 0x00453eb0
};
struct Target {
    char pad0[4];
    int mId;                            // 4
    int GetId() const { return mId; }
    bool Check(Entity* e, int part, bool flag);   // 0x004e9500
};
struct Tracker {
    char pad0[0x48];
    Vector3_s0043 mOrigin;            // 0x48
    char pad1[0x33c - 0x54];
    Entity* mEntity;            // 0x33c
    char pad2[0x378 - 0x340];
    Target* mTarget;     // 0x378
    char pad3[0x3a0 - 0x37c];
    Vector3_s0043 mOffsetA;           // 0x3a0
    Vector3_s0043 mOffsetB;           // 0x3ac
    char pad4[0x3c0 - 0x3b8];
    int mKind;                  // 0x3c0
    char pad5[0x3cc - 0x3c4];
    Vector3_s0043 mVecC;              // 0x3cc
    char pad6[0xa44 - 0x3d8];
    Vec3List mListA;            // 0xa44
    char pad7[0xb34 - 0xa50];
    Vec3List mListB;            // 0xb34

    Entity* GetEntity() const { return mEntity; }

    void SetOffsetA(Vector3_s0043 v, bool abs);        // 0x00437ff0
    int GetKind() const { return mKind; }
};

// @ 0x00437ff0
void Tracker::SetOffsetA(Vector3_s0043 v, bool abs)
{
    if (abs || !GetEntity()) {
        mOffsetA = v;
    } else {
        Matrix3 rot, inverse;
        Vector3_s0043 result;
        mOffsetA.Assign(*PickSrc(&result, &v, Matrix3_Transposed(&inverse, (Matrix3*)((m00435d40::Entity*)GetEntity())->GetRotation((m00435d40::Matrix3*)&rot))));
    }
}

}  // namespace m00437b00

// @ 0x0043a460
namespace SP {
float cSPEditorBlock_s0043_a460::Length1()
{
    Vec3 v;
    ReserveBlockLengthInlineFrame<7>();
    return VectorLength((Vector3_s0043_s0040_a9c0 const*)(GetVec1(&v)));
}
}  // namespace SP

// @ 0x0043a490
namespace SP {
Vec3* cSPEditorBlock_s0043_a460::GetVec1(Vec3* out)
{
    float key = f1d8;
    float value = key;
    Vec3 vector;
    Vec3* result = (Vec3*)Sub_41DCA0(&vector, tbl3f4, &value);
    out->x = result->x;
    out->y = result->y;
    out->z = result->z;
    return out;
}
}  // namespace SP

// @ 0x0043a500
namespace SP {
float cSPEditorBlock_s0043_a460::Length2()
{
    Vec3 v;
    ReserveBlockLengthInlineFrame<7>();
    return VectorLength((Vector3_s0043_s0040_a9c0 const*)(GetVec2(&v)));
}
}  // namespace SP

// @ 0x0043a530
namespace SP {
Vec3* cSPEditorBlock_s0043_a460::GetVec2(Vec3* out)
{
    float key = f1d8;
    float value = key;
    Vec3 vector;
    Vec3* result = (Vec3*)Sub_41DCA0(&vector, tbl400, &value);
    out->x = result->x;
    out->y = result->y;
    out->z = result->z;
    return out;
}
}  // namespace SP

// Globals this file owns
namespace m00433800 {
const float kStatFillValue = 0.0f;   // 0x015d1e9c
}
