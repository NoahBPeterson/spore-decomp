// src/game/SPBake/_at_00430000.cpp -- migrated from slice(s) s0043a460 by tools/migrate/rewrite.py
// Object file: SPBake/_at_00430000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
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
    bool empty() const;   // 0x00526430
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

    bool F3AC40(int type, uint8_t a, uint8_t b);          // 0043AC40
    bool F5a0();                                          // 0043A5A0
    bool F5c0();                                          // 0043A5C0
    float Length1();                                      // 0043A460
    Vec3* GetVec1(Vec3* out);                             // 0043A490
    float Length2();                                      // 0043A500
    Vec3* GetVec2(Vec3* out);                             // 0043A530
    bool SetUIState(eBlockUIState_s0043_a460 state, bool b1, bool b2, bool b3);   // 0x0043A5E0
    void F830(uint8_t p);                                 // 0043A830
    int  GetSkinIdentifierForPicking();                   // 0043A870 0x0043a870
    void F9a0(uint8_t a, uint8_t b);                      // 0043A9A0
    bool F9e0(uint8_t a, uint8_t b);                      // 0043A9E0
    bool Fb90(uint8_t p);                                 // 0043AB90
    void F_0043cfc0(int a, uint8_t b);                        // 0043CFC0
    void F448a80();                                       // 00448A80
    void F448690(Vec4 v);                                 // 00448690
    void F3cad0();                                        // 0043CAD0
};
}
namespace SP {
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
struct Object { virtual int AddRef(); virtual int Release(); };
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
struct DebugLog {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14();
    virtual void Notify(uint32_t id, int a, int b, int c);   // +0x18
    static DebugLog* Get();   // 0x0067DCC0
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
        DebugLog::Get()->Notify(0x355dad8, 0, 0, 0);
}
}  // namespace m00430320

// ===========================================================================
// migrated from match/slices/s00432c50/s00432c50.cpp
// ===========================================================================
namespace m00432c50 {
// Lifted from the retail bytes by vs2005-cpp lift2il + il2c_lift: the two row-address locals
// have to land in the exact stack slots, which the hand-written form cannot express (see
// match/slices/s00432c50/notes.txt).  Kept verbatim so the bytes stay exact.
struct D_00432c50 {
    void FUN_00432c50(float a4, float a8, float a12, float a16, float a20,
                      float a24, float a28, float a32, float a36);
};

// @ 0x00432c50
void D_00432c50::FUN_00432c50(float a4, float a8, float a12, float a16, float a20,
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
// migrated from match/slices/s00432f10/s00432f10.cpp
// ===========================================================================
namespace m00432f10 {
template<int N> inline void Pad_s00432f10() { unsigned int s[N]; }
struct WeightEntry { uint32_t id; float weight; };
struct WeightVector {
    WeightEntry* begin; WeightEntry* end; WeightEntry* cap;
    void Reserve(int n);   // 0x004338e0
    WeightEntry& At(int i) { return begin[i]; }
};
extern uint32_t g_slotIds[3];          // 0x013ebd5c
bool IsSpecialId(uint32_t id);         // 0x00433660
uint32_t __cdecl RemapId(uint32_t v);  // 0x00458eb0

int FindSlotIndex(uint32_t id);
void InitSlotWeights(WeightVector* v, uint32_t seed);
void NormalizeSlotWeights(WeightVector* v, float unused, float total);

struct Settings { uint32_t pad[15]; int* flags; bool Has(int i) { return flags[i] != 0; } };
extern Settings* g_settings;           // 0x015fd918

struct AllocTag { AllocTag() {} };
struct Alloc { int x, y; Alloc* Init(const AllocTag& tag); };   // 0x00429360
struct IntVec {
    int* mBegin; int* mEnd; int* mCap; Alloc mAlloc;
    void push_back(const int& v);   // 0x00454860
    void Free();                    // 0x00425990
    int* begin() { return mBegin; }
    int* end() { return mEnd; }
};
inline void DestroyRange(int* first, int* last) { for (; first < last; ++first) {} }
inline int* Find(int* first, int* last, const int& v)
{
    while (first != last && *first != v) ++first;
    return first;
}
struct RefObj { virtual void AddRef(); virtual void Release(); };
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
void __cdecl ApplyEntry(RefObj* o, WeightVector* w);     // 0x00433800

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
    int GetCount();                  // 0x004accf0
    Entry2* GetEntry(int i);         // 0x004accb0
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
                    ApplyEntry(pRes.mp, w);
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
    Factory_s00432f10* __cdecl FUN_0067de30();
    InitSlotWeights(w, o->GetKey());
    IntVec ids; ids.mBegin = 0; ids.mEnd = 0; ids.mCap = 0;
    ids.mAlloc.Init(AllocTag());
    {
        int iEntry = 0;
        int entryCount = o->GetCount();
        for (; iEntry < entryCount; ++iEntry) {
            Entry2* pe = o->GetEntry(iEntry);
            if (Find(ids.begin(), ids.end(), (int&)pe) != ids.end())
                continue;
            {
                RefPtr pModel(0);
                FUN_0067de30()->CreateInto(pe->GetA(), pe->GetB(), &pModel);
                ApplyEntry(pModel.mp, w);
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
    v->Reserve(count);
    for (int i = 0; i < count; ++i) {
        int a0, a1, a2, a3, a4, a5, a6, a7, a8, a9;   // stack temps of inlined v->At(i)
        if (IsSpecialId(g_slotIds[i]))
            v->At(i).id = RemapId(seed);
        else
            v->begin[i].id = g_slotIds[i];
        v->begin[i].weight = 0.0f;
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
        sum += v->begin[i].weight;
    if (sum > 0.0f) {
        if (sum < total / 3.0f)
            total = sum * 3.0f;
        for (int i = 0; i < n; ++i) {
            WeightEntry* e = &v->begin[i];
            v->begin[i].weight = e->weight * total / sum;
        }
    }
}
}  // namespace m00432f10

// ===========================================================================
// migrated from match/slices/s00433800/s00433800.cpp
// ===========================================================================
namespace m00433800 {
struct Vector3_s0043 { float x, y, z; Vector3_s0043() {} Vector3_s0043(const Vector3_s0043& o) : x(o.x), y(o.y), z(o.z) {} };
struct Matrix3 { float m[9]; Matrix3() {} Matrix3(const Matrix3& o); };  // 0041CB40
extern Vector3_s0043 g_DefaultPos;                    // 015D22F0
extern Matrix3 g_IdentityMatrix;                // 015D2638
extern const float kZero;                       // 01485378
extern const float kDefaultDelay;               // 01488874 (0.1f)
extern const float kOne;                        // 01485720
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
    void SetOwner(Owner* o);
    void ReleaseHandle();
    void Update(float dt);
    uint8_t IsActive();
    uint8_t IsPlaying();
    void Stop();
    void FinishFade();     // 004341C0
};
struct Property {
    uint8_t  pad[0x12];
    uint16_t type;
    int*     GetInt();          // 0041E990
};
struct PropertyList {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool GetProperty(uint32_t id, Property** out);   // slot 0x24
};
struct Stat { uint32_t id; float value; };
struct StatTable { Stat* stats; };
extern uint32_t g_StatIds[6];                // 013EBD44
int FindStatIndex(uint32_t id);              // 004336A0 (cdecl)
struct StatVec {
    Stat* begin;
    Stat* end;
    void Resize(uint32_t n);
    void Grow(Stat* at, uint32_t cnt, const Stat* fill);    // 004CEF00
    void EraseTail(Stat* first, Stat* last);                // 00530C80
};
extern Vector3_s0043 g_DefaultBounds;                    // 015D255C
struct Bounds {
    Vector3_s0043 min;
    Vector3_s0043 max;
    uint32_t pad18;
    uint8_t flag;
    Bounds();
};

// @ 0x00433800
void ApplyIntProperties(PropertyList* props, StatTable* table)
{
    int p30 = 6;
    for (int p = 0; p < p30; p++) {
        int v = 0;
        uint32_t t21 = g_StatIds[p];
        bool t24;
        Property* t32;
        int y;
        unsigned p12;
        if (props && props->GetProperty(t21, &t32) && t32->type == 9) {
            v = *t32->GetInt();
            t24 = true;
        } else {
            t24 = false;
        }
        if (t24) {
            y = FindStatIndex(g_StatIds[p]);
            if (y != -1) {
                float* n30 = &table->stats[y].value;
                *n30 = (float)v + *n30;
            }
        }
    }
}

// @ 0x004338e0
void StatVec::Resize(uint32_t n)
{
    if (n > (uint32_t)(end - begin)) {
        Stat value;
        value.value = kStatFillValue;
        Stat* cur;
        uint32_t size = n - (end - begin);
        cur = end;
        uint32_t right, buf, val, owner, data, result;   // /Od slot order; unused, they hold the frame
        Grow(cur, size, &value);
    } else {
        EraseTail(begin + n, end);
    }
}

// @ 0x00433960
Bounds::Bounds()
    : min(g_DefaultBounds), max(g_DefaultBounds), pad18(0), flag(0)
{
}

// @ 0x004339f0
FadeController::FadeController()
    : id(0), duration(kZero), time(kZero), fadeTime(kDefaultDelay), flag10(0), playing(0),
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
    void NotifyStart();  // FUN_00448a80
    void SetPosition(Vec4 v); // FUN_00448690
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
    void Start(int newId, float newSpeed);
    bool Prepare();        // FUN_00434100 (inlined check)
};
void Reset(Effect* e);
struct Body9 { unsigned b[9]; };
struct KeyData {
    unsigned short flags;
    unsigned short count;
    unsigned key[3];
    float value;     // +0x10
    Body9 body;      // +0x14
    void BuildKey(void* k);  // FUN_0040ce80
};
struct ParamBuilder {
    unsigned short flags;
    unsigned short count;
    unsigned key[3];
    float value;     // +0x10
    Body9 body;      // +0x14
    ParamBuilder();  // FUN_00434040
};
struct Factory_s004341c0 {
    IRefObject* Create(void* src, int zero, ParamBuilder* pb, Effect* owner); // FUN_0045ac20
};
extern Factory_s004341c0* MessageManager(); // FUN_00401050

// @ 0x004341c0
void Effect::Stop()
{
    if (instance.get()) {
        IRefObject* u;
        IRefObject* t = u;
        t = instance.mp;
        t->Stop(0);
        instance.Clear();
    }
    active = false;
    flag = false;
    IRenderer_s004341c0* r = owner->renderer;
    int h = owner->handle;
    r->SetParamF(h, id, 0.0f, 0);
    if (hasPos) {
        Vec4 v = { pos.x, pos.y, pos.z, 1.0f };
        owner->SetPosition(v);
    }
    owner->Refresh();
}

// @ 0x004342f0
void Effect::Start(int newId, float newSpeed)
{
    if (IsActive()) {
        Stop();
    }
    if (owner->GetModel()) {
        hasPos = true;
        pos = *(Vec3*)((char*)owner->GetModel() + 0x4c);
    }
    owner->NotifyStart();
    id = newId;
    speed = newSpeed;
    {
        IRenderer_s004341c0* r = owner->renderer;
        int h = owner->handle;
        r->SetParamF(h, id, 1.0f, 0);
    }
    {
        IRenderer_s004341c0* r = owner->renderer;
        int h = owner->handle;
        r->SetOption(h, id, 3, 0.0f, 0);
    }
    {
        IRenderer_s004341c0* r = owner->renderer;
        int h = owner->handle;
        r->SetParamA(h, id, 0.0f, 0);
    }
    owner->Refresh();
    float lo = 0.0f, hi = 0.0f;
    {
        IRenderer_s004341c0* r = owner->renderer;
        int h = owner->handle;
        r->GetRange(h, id, &lo, &hi, 0);
    }
    length = hi - lo;
    start = 0.0f;
    if (source) {
        KeyData key;
        key.BuildKey(owner->GetKey());
        ParamBuilder msg;
        msg.value = key.value;
        msg.count++;
        msg.key[0] = key.key[0];
        msg.key[1] = key.key[1];
        msg.key[2] = key.key[2];
        msg.flags |= 4;
        msg.count++;
        msg.body = key.body;
        msg.flags |= 2;
        msg.count++;
        Factory_s004341c0* f = MessageManager();
        IntrusivePtr_s004341c0* slot = &instance;
        IRefObject* created = f->Create(source, 0, &msg, this);
        IRefObject* old = slot->mp;
        if (old != created) {
            if (created) created->AddRef();
            slot->mp = created;
            if (old) old->Release();
        }
    }
    active = true;
}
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
struct Allocator { char c; };
struct Transform_s0043_s004346b0 { uint32_t d[14]; Transform_s0043_s004346b0(); };
struct VecA { uint32_t d[14]; VecA(); void Init(); };      // 0x1c8-style EASTL vectors
struct EditorState;
void InitSubsystem(EditorState*, uint32_t*, void*);
void InitTail(void*);
void SetRef(void*, int);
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
namespace m00435d40 {
#define VS1_s00435d40(p) virtual void p##_a();
#define VS2_s00435d40(p) VS1_s00435d40(p##0) VS1_s00435d40(p##1)
#define VS4_s00435d40(p) VS2_s00435d40(p##0) VS2_s00435d40(p##1)
#define VS8_s00435d40(p) VS4_s00435d40(p##0) VS4_s00435d40(p##1)
struct Vector3_s0043 { float x, y, z; };
template<int N> inline void Slots_s00435d40(){ uint32_t s[N]; }
struct Matrix3 {
    Vector3_s0043 r0, r1, r2;
    void Assign(const Matrix3* o);               // 0x0041CB40
};
struct Transform_s0043 {
    uint16_t mFlags, mVersion;
    Vector3_s0043 mPos;
    float mScale;
    Matrix3 mRot;
    Transform_s0043();                                  // 0x00409930
    Transform_s0043(const Transform_s0043& o);                // 0x0040CE80
    void Accumulate(const void* parent);          // 0x0040CCB0
};
struct Property {
    uint8_t pad[0x12];
    uint16_t mType;
    bool* GetBool();                              // 0x0041E920
};
struct PropertyOwner {
    VS8_s00435d40(a) VS8_s00435d40(b) VS8_s00435d40(c) VS8_s00435d40(d)
};
struct PropertyOwnerBase {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8();
    virtual bool GetProperty(uint32_t hash, Property** out);   // slot 9 (+0x24)
};
struct Transform_s0043Source {
    uint32_t pad0[2];
    Transform_s0043 mXform;                             // +8
};
struct Transform_s0043SourceView {
    uint32_t pad0[3];
    Vector3_s0043 mPos;                                 // +0x0C
    uint32_t pad18;
    Matrix3 mRot;                                 // +0x1C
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
    virtual const void* GetWorldTransform_s0043(Transform_s0043Source* src);   // +0x108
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
struct Entity {
    uint32_t pad0[3];
    PropertyOwnerBase* mpProps;                   // +0x0C
    Transform_s0043Source* mpSource;                    // +0x10
    uint32_t pad14;
    Transform_s0043Manager* mpManager;                  // +0x18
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
    void InitDefaultFlags();                      // 0x00436060
    void SyncFlagsFromProps();                    // 0x004360F0
    Matrix3* GetRotation(Matrix3* out);                      // 0x004361C0
    Vector3_s0043* GetPosition(Vector3_s0043* out);                      // 0x00436210
    Transform_s0043 GetWorldTransform_s0043();              // 0x004362A0
    Transform_s0043 GetLocalTransform_s0043();              // 0x00436380
    Transform_s0043 GetAccumulatedTransform_s0043();        // 0x004363D0
    void SetFlag(int bit, bool value);            // 0x00435A10
    Transform_s0043Source* GetSource() const { Transform_s0043Source* s = mpSource; return s; }
    Counted* GetLink() const { Counted* l = mRefLink.mp; return l; }
    PropertyOwnerBase* GetProps() const { PropertyOwnerBase* p = mpProps; return p; }
};
struct Recorder {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int GetState();                               // +0x20
    virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13();
    virtual void Begin(uint32_t tag);                     // +0x38
    virtual void WriteFloat(uint32_t tag, float v);       // +0x3C
    virtual void WriteInt(uint32_t tag, uint32_t v);      // +0x40
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21();
    virtual void End();                                   // +0x58
};
Recorder* GetRecorder();                                  // 0x00A206F0
extern const Matrix3 g_IdentityMatrix;                    // 0x015D2428
extern const float g_UnitScale;                           // 0x01485720
extern const Vector3_s0043 g_ZeroVector;                        // 0x015D255C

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

// @ 0x00436060
void Entity::InitDefaultFlags() {
    if (!mFlags.Test(35) && GetLink() == 0) {
        SetFlag(35, true);
        SetFlag(51, false);
    }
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
                Property* p;
                if (o->GetProperty(0x8E31D974, &p) && p->mType == 1)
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
                    Property* p2;
                    if (o2->GetProperty(0x0538A895, &p2) && p2->mType == 1)
                        a = *p2->GetBool();
                }
            }
        }
        SetFlag(51, a);
    }
}

// @ 0x004361C0
Matrix3* Entity::GetRotation(Matrix3* out) {
    Transform_s0043Source* src = mpSource;
    if (src) {
        Transform_s0043SourceView* s = (Transform_s0043SourceView*)mpSource;
        Slots_s00435d40<22>();
        out->Assign(&s->mRot);
        return out;
    } else {
        out->Assign(&mRot);
        return out;
    }
}

// @ 0x00436210
Vector3_s0043* Entity::GetPosition(Vector3_s0043* out) {
    Transform_s0043Source* src = mpSource;
    if (src) {
        Transform_s0043SourceView* view = (Transform_s0043SourceView*)mpSource;
        Vector3_s0043* pos = &view->mPos;
        out->x = pos->x;
        out->y = pos->y;
        out->z = pos->z;
        return out;
    } else {
        Vector3_s0043* v2 = &mPos;
        out->x = v2->x;
        out->y = v2->y;
        out->z = v2->z;
        return out;
    }
}

// @ 0x004362A0
Transform_s0043 Entity::GetWorldTransform_s0043() {
    Transform_s0043Source* src = mpSource;
    if (src) {
        Transform_s0043Manager* m = mpManager;
        return *(const Transform_s0043*)m->GetWorldTransform_s0043(mpSource);
    } else {
        Transform_s0043 t;
        t.mRot = g_IdentityMatrix;
        t.mScale = g_UnitScale;
        t.mPos = g_ZeroVector;
        t.mFlags = 0;
        t.mVersion = 0;
        return t;
    }
}

// @ 0x00436380
Transform_s0043 Entity::GetLocalTransform_s0043() {
    Transform_s0043Source* src = mpSource;
    if (src) {
        Transform_s0043Source* s = mpSource;
        Slots_s00435d40<27>();
        return s->mXform;
    } else {
        return Transform_s0043();
    }
}

// @ 0x004363D0
Transform_s0043 Entity::GetAccumulatedTransform_s0043() {
    Transform_s0043Source* src = mpSource;
    Transform_s0043Manager* mgr;
    if (src && (mgr = mpManager) != 0) {
        Transform_s0043Manager* m = mpManager;
        Transform_s0043Source* s = mpSource;
        const void* w = m->GetWorldTransform_s0043(s);
        Transform_s0043 t(s->mXform);
        t.Accumulate(w);
        return t;
    } else {
        return Transform_s0043();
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
struct ModelPair { int b, a; };
struct Matrix3 { Vector3_s0043 row[3]; };
struct BasisFrame { Matrix3 basis; Vector3_s0043 pos; };
struct Transform_s0043 { Matrix3 rot; Vector3_s0043 pos; float extra[2]; };
Vector3_s0043 VectorScale(const Vector3_s0043& v, const float& s);           // 0x41DCA0
Vector3_s0043 VectorAdd(const Vector3_s0043& a, const Vector3_s0043& b);           // 0x41DC10
void MatrixApply(const Transform_s0043* t, Matrix3* m);                  // 0x49EF80 (cdecl)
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
    Transform_s0043 GetTransform_s0043();    // 0x4363D0
    int FindLinked();            // 0x43C3D0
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

    void Fn4380a0(Vector3_s0043 v, int zero);     // 0x4380A0
    void Fn437ff0(Vector3_s0043 v, int zero);     // 0x437FF0
    void Fn438120(Vector3_s0043* v, int one);     // 0x438120
    void Fn4381e0(Vector3_s0043* v, int one);     // 0x4381E0
    void Fn437b00(Vector3_s0043 a, Vector3_s0043 b);    // 0x437B00
    Anchor* Fn4511f0();                     // 0x4511F0
    int Fn43c3d0(int x);                    // 0x43C3D0

    void Snapshot(Anchor* anchor, Vector3_s0043 offset);                       // 0x436D80
    void MoveTo(int id, Vector3_s0043 a, Vector3_s0043 b, bool flag);                    // 0x436FA0
    void Reposition(Anchor* anchor, Vector3_s0043 a, Vector3_s0043 b, bool flag);        // 0x4370A0
    void UpdateOthers(int skip, bool flag);                                  // 0x437310
};

// @ 0x004370a0
void SceneObject::Reposition(Anchor* anchor, Vector3_s0043 a, Vector3_s0043 b, bool flag)
{
    if (GetModel() && GetB() && GetA() && anchor) {
        physics->Attach(GetModel(), anchor, a, blockA, blockB);
        Fn4380a0(a, 0);
        Fn437ff0(b, 0);
        if (flag && anchorPtr && anchorPtr->IsActive() && GetChild() && GetChild()->GetModel()) {
            Vector3_s0043 p, q;
            Fn438120(&p, 1);
            p[0] *= -1.0f;
            Fn4381e0(&q, 1);
            q[0] *= -1.0f;
            GetChild()->Fn437b00(p, q);
        }
    }
}

// @ 0x00437310
void SceneObject::UpdateOthers(int skip, bool flag)
{
    int linked = -1;
    if (flag && skip != -1) {
        if (ItemAt(skip)->linked) {
            linked = Fn43c3d0(ItemAt(skip)->linked);
        }
    }
    for (int i = 0, n = items.size(); i < n; i++) {
        if (skip != i && linked != i) {
            Item* item = ItemAt(i);
            item->Update();
        }
    }
}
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
    void Compute(Vector3_s0043* v, Matrix3* m);  // @ 0x004e95e0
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
    int GetStateA();              // @ 0x0044aa60
    int GetStateB();              // @ 0x0044aa80
    int GetId();                  // @ 0x0044e7e0
    void Apply1(Matrix3* m, int z);  // @ 0x00449420
    void Apply2(Vector3_s0043* v, int z);  // @ 0x00448e90

    void SyncTransform_s0043(bool p);          // @ 0x00437400
    void ClearNodeState();               // @ 0x00437890
    void SetNodeState(int s);            // @ 0x00437990
    void SetNodeStateChecked(int s, bool b);  // @ 0x00437a60
};
extern Vector3_s0043* Vector3_s0043_Negate(Vector3_s0043* out, const Vector3_s0043* in);               // @ 0x00422020
extern Matrix3 BuildMatrix(SceneObject* o, Vector3_s0043 v);                         // @ 0x0049c210
extern void ApplyTarget(SceneObject* target, Vector3_s0043 v, Matrix3 m, Vector3_s0043* pv, Matrix3* pm, int id);  // @ 0x004928d0
extern bool Check(SceneObject* o, Vector3_s0043* v, Matrix3* m, Vector3_s0043 vv, int a, int b);  // @ 0x004942b0
extern void Finish(SceneObject* o, Vector3_s0043 v, Matrix3 m, int z);               // @ 0x0049fbd0

// @ 0x00437990
void SceneObject::SetNodeState(int s) {
    IOwner* x;
    if (s == 2) {
        if (!QueryOwner(x)) s = 4;
    }
    NodeFlags()->set(8, true);
    Nd()->state = (uint8_t)s;
}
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
Matrix3* __cdecl Transposed(Matrix3* out, const Matrix3* src); // 0x0041ded0
Vector3_s0043* __cdecl Transform_s0043(Vector3_s0043* out, const Vector3_s0043* v, const Matrix3* m); // 0x0041daf0
extern float kScale10;   // 10.0f at 0x01473c70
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
    Matrix3* GetRotation(Matrix3* out);   // 0x004361c0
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
    void Add(Entity** e);              // 0x004541f0
};
struct Target {
    char pad0[4];
    int mId;                            // 4
    int GetId() const { return mId; }
    bool Check(Entity* e, int part, bool flag);   // 0x004e9500
};
struct Hull { int a, b, c; };
struct Ctx { void ComputeHull(Hull* out); };      // 0x00440b90
bool __cdecl HullContains(Hull* h, V3* p);        // 0x004a9a90
Entity* __cdecl Raycast(Query* q, Vector3_s0043 from, Vector3_s0043 dir, Vector3_s0043* hitPos, Vector3_s0043* normal, int* part, bool* flag, int zero); // 0x004a4840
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

    bool Place(Vector3_s0043 a, Vector3_s0043 b);            // 0x00437b00
    void SetOffsetA(Vector3_s0043 v, bool abs);        // 0x00437ff0
    void SetOffsetB(Vector3_s0043 v, bool abs);        // 0x004380a0
    Vector3_s0043 GetOffsetA(bool abs); // 0x00438120
    Vector3_s0043 GetOffsetB(bool abs); // 0x004381e0
    void SetVecC(Vector3_s0043 v);                     // 0x00438270
    bool HasRelevantPoints(Ctx* ctx);            // 0x004382a0
    bool HasRelevantPoints2(Ctx* ctx);           // 0x00438420
    void ApplyHit(int owner, Vector3_s0043 pos, Vector3_s0043 dir, bool f);  // 0x004370a0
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
        mOffsetA.Assign(*Transform_s0043(&result, &v, Transposed(&inverse, GetEntity()->GetRotation(&rot))));
    }
}

// @ 0x00438270
void Tracker::SetVecC(Vector3_s0043 v)
{
    mVecC = v;
}

// @ 0x00438420
bool Tracker::HasRelevantPoints2(Ctx* ctx)
{
    return HasRelevantPoints(ctx);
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
