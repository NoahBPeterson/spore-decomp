// Slice s00ed8490 -- resource/array lookup helpers and a small refcounted container.
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE
#include "types.h"
extern "C" char g_148a22c[];

typedef void  (__thiscall *FV_v)(void*);
typedef void* (__thiscall *FV_p)(void*);

// noun-id lookup vector used by the collector at +0x74 (20 bytes; guard follows it at +0x14)
struct NounVec8a30 { int* begin; int* end; int* cap; int* pad0; int* pad1; };
struct GData8a30;
struct Holder8a30 {
    inline GData8a30* GetData(int key);
    inline char*      GetPlayer(int idx);         // 0x534-byte records
    void       GetAllNouns(int, NounVec8a30*);    // 0x00f40d00 thiscall, ret 8
};
struct Game8a30 { char pad[0x74]; Holder8a30* holder; };
extern Game8a30* g_game8a30;                      // 0x016c7aa4
void __cdecl operator_delete(void*);              // 0x00f47380

// lazily-initialised noun vector used by 0x00ed9040
NounVec8a30 g_nounVec;          // 0x016c7708
int         g_nounVecGuard;     // 0x016c771c

// ================================================================ 0x00ed8490
// @ 0x00ed8490
int __cdecl FUN_00ed8490(int p)
{
    if (*(char*)(p + 0x4c8) == 1) {
        int diff = *(int*)(p + 0x4d0) - *(int*)(p + 0x4cc);
        if ((diff & ~0x1f) > 0) {
            int* q = *(int**)(p + 0x4cc);
            int n = 0;
            do {
                if (q[3] == 3 && q[4] == 2)
                    return q[5];
                n++;
                q = (int*)((char*)q + 0x20);
            } while (n < (*(int*)(p + 0x4d0) - *(int*)(p + 0x4cc)) >> 5);
        }
    } else if (*(int*)(p + 0x4b0) == 3) {
        return *(int*)(p + 0x4bc);
    }
    return -1;
}

// ================================================================ 0x00ed8500
// @ 0x00ed8500
int __cdecl FUN_00ed8500(int p)
{
    if (*(char*)(p + 0x4c8) == 1) {
        int diff = *(int*)(p + 0x4d0) - *(int*)(p + 0x4cc);
        if ((diff & ~0x1f) > 0) {
            int* q = *(int**)(p + 0x4cc);
            int n = 0;
            do {
                if (q[3] == 4 && q[6] == 2)
                    return q[7];
                n++;
                q = (int*)((char*)q + 0x20);
            } while (n < (*(int*)(p + 0x4d0) - *(int*)(p + 0x4cc)) >> 5);
        }
    } else if (*(int*)(p + 0x4b4) == 3) {
        return *(int*)(p + 0x4c0);
    }
    return -1;
}

// ================================================================ 0x00ed8570
// @ 0x00ed8570
int __cdecl FUN_00ed8570(int p)
{
    if (*(char*)(p + 0x4c8) == 1) {
        int diff = *(int*)(p + 0x4d0) - *(int*)(p + 0x4cc);
        if ((diff & ~0x1f) > 0) {
            int* q = *(int**)(p + 0x4cc);
            int n = 0;
            do {
                if (q[3] == 7 && q[4] == 2)
                    return q[7];
                n++;
                q = (int*)((char*)q + 0x20);
            } while (n < (*(int*)(p + 0x4d0) - *(int*)(p + 0x4cc)) >> 5);
        }
    } else if (*(int*)(p + 0x4b8) == 5) {
        return *(int*)(p + 0x4c4);
    }
    return -1;
}

// ================================================================ 0x00ed8610
struct RefObj_ed8610 {
    virtual void AddRef();
    virtual void Release();                  // +0x04
};
struct Ref_ed8610 {
    RefObj_ed8610* mp;
    ~Ref_ed8610() { if (mp) mp->Release(); }
};
struct RefArr3_ed8610 {
    Ref_ed8610 m[3];
};
struct Obj8610 {
    void* mpVtbl;                            // +0x00
    Ref_ed8610 m04;                          // +0x04
    Ref_ed8610 m08;                          // +0x08
    Ref_ed8610 m0c;                          // +0x0c
    RefArr3_ed8610 m10;                      // +0x10
    RefArr3_ed8610 m1c;                      // +0x1c
    void f();
};
// @ 0x00ed8610
void Obj8610::f()
{
    mpVtbl = (void*)g_148a22c;
    Ref_ed8610* q = m1c.m + 3;
    int i = 2;
    do {
        --q;
        q->~Ref_ed8610();
    } while (--i >= 0);
    q = m10.m + 3;
    i = 2;
    do {
        --q;
        q->~Ref_ed8610();
    } while (--i >= 0);
    m0c.~Ref_ed8610();
    m08.~Ref_ed8610();
    m04.~Ref_ed8610();
}


// ================================================================ shared callees
void* __cdecl FUN_00b3d300(void);                 // SP::NounManager
void* __cdecl FUN_00b1f9b0(void*);                // cGameNounManager::GetAllNouns
void* __cdecl SP_EffectsManager(void);            // 0x67ddd0
int   __cdecl FUN_006c0200(void*);                // 0x6c0200
extern int __cdecl atexit(void*);

typedef void  (__thiscall *FVf_v)(void*);
typedef void* (__thiscall *FVf_p)(void*);
typedef void  (__thiscall *FVf_i)(void*, int);
typedef void  (__thiscall *FVf_ii)(void*, int, int);
typedef void  (__thiscall *FVf_iip)(void*, int, int, void*);
typedef void  (__thiscall *FVf_if)(void*, int, float);

struct S_c8ad30 {
    void f(int, int);   // 0x00c8ad30
};
struct S_c8b210 { void f(int); };
struct S_c88a00 { void f(int, float); };
struct S_c8a200 { void f(int, float); };

// ================================================================ 0x00ed8690
// 0x00ed8690: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ed8690/s00ed8690.cpp
void FUN_00ed8690(void)
{
    void* nm = FUN_00b3d300();
    int* v = (int*)FUN_00b1f9b0(nm);
    int* end = (int*)((char*)v - 0xc);
    int* it = (*v == 0) ? 0 : (int*)((char*)*v - 0xc);
    while (it != end) {
        int esi = 0;
        if (it != 0)
            esi = ((int(__thiscall*)(void*, int))(*(void***)it)[3])(it, 0x1186577);
        if (FUN_006c0200(it) != 0) {
            ((S_c8ad30*)(void*)esi)->f(0xd79308d, 0);
            ((S_c8ad30*)(void*)esi)->f(0x25e2b68, 0);
            ((S_c8ad30*)(void*)esi)->f(0xe1b86fea, 0);
            ((S_c8ad30*)(void*)esi)->f(0xfeacc46f, 0);
            ((S_c8ad30*)(void*)esi)->f(0xad89ad7d, 0);
            for (unsigned i = 0; i < 3; i++)
                ((S_c8ad30*)(void*)esi)->f((int)(0xcaf390f3u + i), 0);
        }
        int* nxt = (int*)it[3];
        it = (nxt == 0) ? 0 : (int*)((char*)nxt - 0xc);
    }
}

// ================================================================ 0x00ed8780
struct Obj8780 { void f(unsigned char b); };
static void grab(int id, int* field)
{
    int* em = (int*)SP_EffectsManager();
    int* old = *(int**)field;
    if (old != 0) {
        *(int**)field = 0;
        ((FVf_v)(*(void***)old)[4 / 4])(old);
    }
    ((FVf_iip)(*(void***)em)[0x2c / 4])(em, id, 0, field);
}
static void clear2(int* field)
{
    int* p = *(int**)field;
    if (p != 0) {
        ((FVf_i)(*(void***)p)[0xc / 4])(p, 0);
        int* q = *(int**)field;
        if (q != 0) {
            *(int**)field = 0;
            ((FVf_v)(*(void***)q)[4 / 4])(q);
        }
    }
}
// 0x00ed8780: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ed8780/s00ed8780.cpp
void Obj8780::f(unsigned char b)
{
    char* s = (char*)this;
    if (b != 0) {
        grab(0x654889e6, (int*)(s + 4));
        grab(0x95354ff3, (int*)(s + 8));
        grab(0xcbe66649, (int*)(s + 0xc));
        for (int i = 0; i < 3; i++) {
            grab(0xe3a79142, (int*)(s + 0x10 + i * 4));
            grab(0xe3a79142, (int*)(s + 0x1c + i * 4));
        }
    } else {
        clear2((int*)(s + 4));
        clear2((int*)(s + 8));
        clear2((int*)(s + 0xc));
        int* pa = (int*)(s + 0x10);
        for (int i = 0; i < 3; i++, pa++) {
            // The original clears the paired +0xc field only inside this branch, and its
            // first call is not null-checked (it assumes a live pair).
            if (*(int**)pa != 0) {
                int* a = *(int**)pa;
                ((FVf_i)(*(void***)a)[0xc / 4])(a, 0);
                int* q = *(int**)pa;
                if (q != 0) {
                    *(int**)pa = 0;
                    ((FVf_v)(*(void***)q)[4 / 4])(q);
                }
                int* pb = (int*)((char*)pa + 0xc);
                int* c = *(int**)pb;
                ((FVf_i)(*(void***)c)[0xc / 4])(c, 0);
                int* d = *(int**)pb;
                if (d != 0) {
                    *(int**)pb = 0;
                    ((FVf_v)(*(void***)d)[4 / 4])(d);
                }
            }
        }
    }
}

// ================================================================ 0x00ed8950
// @ 0x00ed8950
void __cdecl FUN_00ed8950(int id, int effect)
{
    NounVec8a30 vec;
    vec.begin = 0;
    vec.end = 0;
    vec.cap = 0;
    g_game8a30->holder->GetAllNouns(id, &vec);
    int** end = (int**)vec.end;
    for (int** it = (int**)vec.begin; it != end; ++it) {
        int* noun = *it;
        int* fx = noun ? (int*)((int(__thiscall*)(void*, int))(*(void***)noun)[3])(noun, 0x1186577) : 0;
        ((S_c8b210*)(void*)fx)->f(effect);
        ((S_c88a00*)(void*)fx)->f(effect, 3.402823466e+38f);
        ((S_c8a200*)(void*)fx)->f(effect, 1.0f);
    }
    end = (int**)vec.end;
    for (int** it = (int**)vec.begin; it < end; ++it) {
        int* noun = *it;
        if (noun)
            ((FV_v)(*(void***)noun)[1])(noun);
    }
    int* base = vec.begin;
    if (base != 0 && base[-1] != 0)
        operator_delete(base);
}

// ================================================================ 0x00ed8a30
// The callees below, under the names src/game gives them.
namespace Simulator {
struct SpatialEffect;
struct cSpatialObject {
    SpatialEffect* FindEntry(int id);                                   // 0x00c888e0
    int            EffectIsRunning(int id);                             // 0x00c88940
    void           DestroyEffect(int id, int transition);               // 0x00c8ad30
    SpatialEffect* CreateAndStartEffect(void* p2, int p3, void* p4);    // 0x00c8b130
    void           F00(int id, float v);                                // 0x00c88a00
};
}
struct Spatial {
    void SetEffectHeight(int id, float height);                         // 0x00c8a200
    void SetEffectUsesScale(int id, bool usesScale);                    // 0x00c8a110
};
struct Obj { bool fn25330(); bool fn25470(); };                         // 0x00f25330 / 0x00f25470
namespace s00f3de30 { struct cX { void* FUN_00f3e8a0(int key); }; }     // 0x00f3e8a0
struct cSphere { int F3be60(int idx); };                                // 0x00f3be60
struct C_00b1f9b0 { int* Get(); };                                      // 0x00b1f9b0
struct cGameData_s00b1_81d0 { unsigned GetDefinition(); };              // 0x00b18530
namespace SP {
class cGameNounManager;
cGameNounManager* NounManager();                                        // 0x00b3d300
class cCivData { public: unsigned int GetColorID() const; };            // 0x006c0200
}
namespace EA { namespace Locale { int SetNumberString(long long value, wchar_t* pBuffer, int bufferCapacity); } }  // 0x00881ae0
namespace eastl {
class allocator;
template <typename T, typename Allocator = allocator> class basic_string {
public:
    basic_string& assign(const T* first, const T* last);                // 0x00423650 (wchar_t)
};
}
struct cPropStore;
struct cEditorNoun;
extern "C" int __cdecl FUN_00efc910() throw(...);                       // 0x00efc910 current-selection owner
void FUN_00ed82e0(cPropStore* store, void* key, void* extra, char remove, float a, char b);
void FUN_00ed8350(cPropStore* store, void* key, unsigned idLo, unsigned idHi, char flag, float a, char b);
void* FUN_00ed83f0(cEditorNoun* noun);

// Per-noun effect/indicator update for the ability UI (players' "selected / hovered" markers).
struct Fx8a30 {                                   // effects component of a noun
    struct Eff { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
                 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
                 virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
                 virtual void SetItem(int, void*);          // +0x4c
                 virtual void v20(); virtual void v21(); virtual void v22();
                 virtual void* GetItem(int);                // +0x5c
                 virtual unsigned long long GetKey(); };    // +0x60
    Simulator::cSpatialObject* Object() { return (Simulator::cSpatialObject*)this; }
    Eff*  FindEff(unsigned id) { return (Eff*)Object()->FindEntry(id); }
    char  IsActive(unsigned id) { return (char)Object()->EffectIsRunning(id); }   // 0 or 1
    void  Remove(unsigned id, int transition) { Object()->DestroyEffect(id, transition); }
    void  Add(unsigned long long key, unsigned id) { Object()->CreateAndStartEffect((void*)(unsigned)key, (int)(key >> 32), (void*)id); }
    void  SetMax(unsigned id, float v) { Object()->F00(id, v); }
    void  SetScale(unsigned id, float v) { ((Spatial*)this)->SetEffectHeight(id, v); }
    void  SetVis(unsigned id, int vis) { ((Spatial*)this)->SetEffectUsesScale(id, vis != 0); }
};
struct PlayerRecord8a30 {
    char pad0[0x4a4];
    int  mCount;          // +0x4a4
    int  mStateIndex;     // +0x4a8
    int  mMarkerIndex;    // +0x4ac
    char pad4b0[0x4e0 - 0x4b0];
};
struct GData8a30 {                                // per-player data holder (SP::cGameData-like)
    char pad0[0x70];
    PlayerRecord8a30* mpRecords;                  // +0x70
    bool IsKind1() { return ((Obj*)this)->fn25330(); }
    bool IsKind2() { return ((Obj*)this)->fn25470(); }
};
struct Node8a30 { Node8a30* mpNext; Node8a30* mpPrev; };
struct NounBase8a30 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Fx8a30* GetComponent(unsigned id);
    int pad[2];
};
struct Noun8a30 : NounBase8a30, Node8a30 {
    int*       Owner() { return (int*)((const SP::cCivData*)this)->GetColorID(); }
    GData8a30* GetGameData() { return (GData8a30*)((cGameData_s00b1_81d0*)this)->GetDefinition(); }
};
struct NounList8a30 { Node8a30 mAnchor; };
struct NounMgr8a30 { NounList8a30& GetAllNouns() { return *(NounList8a30*)((C_00b1f9b0*)this)->Get(); } };
struct Choice8a30 {                               // one row of the player's choice list
    int  mKind;
    int  mOwnerA;
    int  mOwnerB;
    char pad[0x188 - 0xc];
};
struct ChoiceList8a30 {
    Choice8a30* mpBegin;
    Choice8a30* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
static __forceinline NounMgr8a30* NounManager8a30() { return (NounMgr8a30*)SP::NounManager(); }
// The two slot helpers as this function calls them: a bool enable, and the id pair as one 64-bit key.
typedef void (__cdecl* ShowSlot8a30)(Fx8a30*, unsigned id, unsigned extra, bool enable, float scale, int vis);
typedef void (__cdecl* SetSlot8a30)(Fx8a30*, unsigned id, unsigned long long key, bool enable, float scale, int vis);
void* __cdecl operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl operator delete(void*, const char*, int, unsigned, const char*, int);
extern "C" wchar_t g_1667bac[];
struct WStr8a30 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    WStr8a30() : mpBegin(g_1667bac), mpEnd(g_1667bac), mpCapacity(g_1667bac + 1) {}
    void assign(const wchar_t* b, const wchar_t* e) { ((eastl::basic_string<wchar_t>*)this)->assign(b, e); }
    static int length(const wchar_t* text)
    {
        const wchar_t* c = text;
        while (*c) c++;
        return (int)(c - text);
    }
    void assign(const wchar_t* text) { assign(text, text + length(text)); }
};
struct IText8a30 {
    virtual void AddRef();
    virtual void Release();
};
struct RefCounted8a30 {
    virtual void Destroy() {}
    int mRefCount;
    RefCounted8a30() : mRefCount(0) {}
};
struct Msg8a30 : IText8a30, RefCounted8a30 {
    WStr8a30 mText;       // +0xc
    virtual void AddRef();
    virtual void Release();
};
struct MsgRef8a30 {
    Msg8a30* p;
    MsgRef8a30() : p(0) {}
    MsgRef8a30& operator=(Msg8a30* m)
    {
        if (m != p) {
            Msg8a30* old = p;
            if (m) m->AddRef();
            p = m;
            if (old) old->Release();
        }
        return *this;
    }
    ~MsgRef8a30() { if (p) p->Release(); }
};
inline GData8a30* Holder8a30::GetData(int key) { return (GData8a30*)((s00f3de30::cX*)this)->FUN_00f3e8a0(key); }
inline char* Holder8a30::GetPlayer(int idx) { return (char*)((cSphere*)this)->F3be60(idx); }
extern unsigned long long g_tab108[][3];          // 0x0148a108
extern unsigned long long g_tab0d8[];             // 0x0148a0d8

// Makes sure the effect slot holds the given effect.
static __forceinline void SetEffect8a30(Fx8a30* fx, unsigned id, unsigned long long key, float scale, int vis)
{
    Fx8a30::Eff* e = fx->FindEff(id);
    if (e != 0) {
        if (e->GetKey() == key)
            return;
        fx->Remove(id, 0);
    }
    fx->Add(key, id);
    fx->SetMax(id, 3.402823466e+38f);
    fx->SetScale(id, scale);
    fx->SetVis(id, vis);
}

static __forceinline void ShowEffect8a30(Fx8a30* fx, unsigned id, bool show)
{
    const char active = fx->IsActive(id);
    if (!show && active) {
        fx->Remove(id, 0);
    } else if (show && !active) {
        fx->Add(id, id);
        fx->SetMax(id, 3.402823466e+38f);
        fx->SetScale(id, 1.0f);
        fx->SetVis(id, 0);
    }
}

// Effect of the third marker: one colour for an owner or target, one for everybody else.
static __forceinline unsigned long long TeamEffect8a30(bool isOwner)
{
    if (isOwner)
        return 0x841f707aull;
    return 0xad89ad7dull;
}

// @ 0x00ed8a30
void __cdecl FUN_00ed8a30(int a, int b)
{
    int owner64 = -1, owner60 = -1, owner5c = -1;
    GData8a30* gd0 = g_game8a30->holder->GetData(b);
    int* sel = (int*)FUN_00efc910();
    if (gd0 != 0) {
        PlayerRecord8a30* rec = &gd0->mpRecords[a];
        owner64 = FUN_00ed8490((int)rec);
        owner60 = FUN_00ed8500((int)rec);
        owner5c = FUN_00ed8570((int)rec);
    }
    Holder8a30* const holder = g_game8a30->holder;
    bool isMinus2 = (b == -2);
    ChoiceList8a30* choices = (ChoiceList8a30*)(holder->GetPlayer(a) + 0x84);

    NounList8a30& list = NounManager8a30()->GetAllNouns();
    Noun8a30* const first = static_cast<Noun8a30*>(list.mAnchor.mpNext);
    Noun8a30* it = first;
    Noun8a30* const end = static_cast<Noun8a30*>(&list.mAnchor);
    for (; it != end; it = static_cast<Noun8a30*>(it->mpNext)) {
        Fx8a30* fx = it != 0 ? it->GetComponent(0x1186577) : 0;
        int* ownerp = it->Owner();
        if (ownerp == 0)
            continue;
        int kind = *ownerp;
        if (it != 0 && it->GetComponent(0xce9f6639) != 0)
            ((ShowSlot8a30)FUN_00ed82e0)(fx, 0x1d5458be, 0, ownerp == sel, 0.0f, 1);
        if (kind == -2) {
            SetEffect8a30(fx, 0xd79308d, 0x329fef20, 0.0f, 1);
        } else {
            GData8a30* gd = it->GetGameData();
            PlayerRecord8a30* rec = &gd->mpRecords[a];
            ((SetSlot8a30)FUN_00ed8350)(fx, 0xd79308d, ((unsigned long long*)FUN_00ed83f0((cEditorNoun*)it))[rec->mStateIndex],
                                        gd->IsKind1() && rec->mStateIndex != 1, 0.0f, 1);
            ((SetSlot8a30)FUN_00ed8350)(fx, 0x25e2b68, g_tab0d8[rec->mMarkerIndex], gd->IsKind2() && kind == b, 1.0f, 0);
            int count = rec->mCount;
            // volatile: retail stores the float and converts it back through x87 rather than folding the two casts.
            volatile float shown = (float)count;
            ((ShowSlot8a30)FUN_00ed82e0)(fx, 0x7c1c3d38, 0, count != -1, 1.0f, 0);
            Fx8a30::Eff* e = fx->FindEff(0x7c1c3d38);
            if (e != 0) {
                wchar_t buf[0x20];
                EA::Locale::SetNumberString((long long)shown, buf, 0x20);
                Msg8a30* msg = (Msg8a30*)e->GetItem(8);
                MsgRef8a30 ref;
                if (msg != 0)
                    ref = msg;
                else
                    ref = new ("Simulator", 0, 0, 0, 0) Msg8a30;
                ref.p->mText.assign(buf);
                e->SetItem(8, ref.p);
            }
        }
        // owner-colour markers
        bool isOwner64 = (kind == owner64);
        ShowEffect8a30(fx, 0xe1b86fea, isOwner64);
        bool isOwner60 = (kind == owner60);
        ShowEffect8a30(fx, 0xfeacc46f, isOwner60);
        ((SetSlot8a30)FUN_00ed8350)(fx, 0xd55fed1a, TeamEffect8a30(isOwner64 || kind == owner60), kind == owner5c, 1.0f, 0);

        unsigned k = 0;
        if (isMinus2) {
            for (unsigned i = 0; i < choices->size(); i++) {
                const Choice8a30& choice = choices->mpBegin[i];
                if (kind == choice.mOwnerA || kind == choice.mOwnerB) {
                    SetEffect8a30(fx, 0xcaf390f3u + k, g_tab108[choice.mKind][k], 1.0f, 0);
                    k++;
                }
            }
        }
        if (k < 3) {
            for (;;) {
                fx->Remove(0xcaf390f3u + k, 0);
                if (++k >= 3)
                    break;
            }
        }
    }
}

// ================================================================ 0x00ed9040
// @ 0x00ed9040
void* __cdecl FUN_00ed9040(int id, float* pos)
{
    float best = 3.402823466e+38f;
    int* found = 0;
    if (id == -1)
        return 0;
    if ((g_nounVecGuard & 1) == 0) {
        g_nounVecGuard |= 1;
        g_nounVec.begin = 0;
        g_nounVec.end = 0;
        g_nounVec.cap = 0;
        atexit((void*)0x013c8830);
    }
    g_game8a30->holder->GetAllNouns(id, &g_nounVec);
    int** end = (int**)g_nounVec.end;
    for (int** it = (int**)g_nounVec.begin; it != end; ++it) {
        int* noun = *it;
        int* comp = noun ? (int*)((int(__thiscall*)(void*, int))(*(void***)noun)[3])(noun, 0x1186577) : 0;
        float* p = (float*)((FVf_p)(*(void***)comp)[0x2c / 4])(comp);
        float dx = p[0] - pos[0];
        float dy = p[1] - pos[1];
        float dz = p[2] - pos[2];
        float d = dx * dx + dy * dy + dz * dz;
        if (d < best) {
            best = d;
            found = comp;
        }
    }
    return found;
}
