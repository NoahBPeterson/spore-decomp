// src/game/Spui/SPHints.cpp -- migrated from slice(s) s0067afd0, s0067c450, s0067b4c0, s0067a590 by tools/migrate/rewrite.py
// Object file: Spui/SPHints.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <math.h>
#include "cSPUILayout.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
extern char g_vtbl_cHint[];          // 0x14014ec
extern char g_vtbl_cHint_base[];     // 0x13ef094
extern "C" void* __cdecl EASTL_deallocate(void*);   // f47380
extern char g_HM_14426a0[];   // 0x14426a0
extern char g_HM_1401510[];   // 0x1401510
extern char g_HM_14014f4[];   // 0x14014f4
extern "C" int* __cdecl EASTL_alloc16(unsigned int, const char*, int, int, const char*, int); // f473a0
extern "C" void* __cdecl DoInsertValueVec(int*, void*, unsigned int);  // 11e0744
extern "C" void __cdecl FUN_00a690d0(void*, void*, void*);           // a690d0

// ---- items of slice s0067a590 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void** VT(void* p) { return *(void***)p; }
struct E_aee0 { char pad[8]; int id; };
struct C_aee0 {
    char pad0[0x20];
    E_aee0** begin;   // +0x20
    E_aee0** end;     // +0x24
    E_aee0* find(int id);
};
struct Proc {
    virtual bool Evaluate(int conditionID) = 0;
};
struct VecU {
    int* begin;   // +0
    int* end;     // +4
};
struct C_af {
    char pad0[0xc];
    Proc** pbegin;   // +0xc
    Proc** pend;     // +0x10
    bool All(VecU* v);
    bool Any(VecU* v);
    bool Check(void* a);
};
bool C_af::Any(VecU* v)
{
    unsigned n = (unsigned)(v->end - v->begin) >> 2;
    for (unsigned i = 0; i < n; ++i) {
        if (pend != pbegin) {
            Proc* p = *(pend - 1);
            if (p->Evaluate(v->begin[i]))
                return false;
        }
    }
    return true;
}
bool C_af::Check(void* a)
{
    char* b = (char*)a;
    if (!All((VecU*)(b + 0xc)))
        return false;
    if (((*(int*)(b + 0x24) - *(int*)(b + 0x20)) & 0xfffffffc) != 0
        && !Any((VecU*)(b + 0x20)))
        return false;
    if (((*(int*)(b + 0x38) - *(int*)(b + 0x34)) & 0xfffffffc) != 0
        && All((VecU*)(b + 0x34)))
        return false;
    return true;
}
struct cString14 {
    char d[0x14];
    void construct();      // 6b5060
    char* c_str();         // 6b5240
};
struct cHint {
    void* vt;      // +0x00
    int ref;       // +0x04
    int f8;        // +0x08
    int* p0c; int* p10; int* p14;   // +0x0c
    int f18; int f1c;
    int* p20; int* p24; int* p28;   // +0x20
    int f2c; int f30;
    int* p34; int* p38; int* p3c;   // +0x34
    int f40; int f44;
    float mPeriod; float f4c; float f50; float f54; float f58;  // +0x48
    int f5c; int f60; int f64; int f68; int f6c; int f70;
    char f74; char f75; char f76; char f77;
    cString14 mText;   // +0x78
    int f8c; int f90;  // +0x8c
    float f94;         // +0x94

    cHint* init();
    void dtor();
};
struct cHintManager {
    void* vt0; int f4; void* vt8;   // +0x00
    int* p0c; int* p10; int* p14;   // +0x0c
    int f18; int f1c;
    int* p20; int* p24; int* p28;   // +0x20
    int f2c; int f30;
    float f34; float f38; int f3c; float f40; float f44; int f48; int f4c; float f50;

    cHintManager* init();
    void dtor();
};
struct Vec16 {
    char* begin; char* end; char* cap;
    char* insert(char* pos, unsigned short v);
};
struct VecRef {
    int* begin; int* end; int* cap;
    void insert(int* pos, int** value);
};
// ---- items of slice s0067a590 end

// ---- items of slice s0067b4c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_14014b4[];              // vtable of the "killallhints" command
extern char g_killallhints[];         // 0x01401520 "killallhints"
extern wchar_t g_wEmpty[];            // 0x01667bac shared empty wide-string rep
void* operator new(size_t, const char*, int, int, int, int);   // 0x00f473a0 (6-arg tagged new)
inline void* operator new(size_t, void* p) { return p; }
inline void operator delete(void*, void*) {}
void __cdecl FreeArray(void* p);                               // 0x00f47380 operator delete[]
struct VObj { void** vt; };
typedef void (__thiscall *FnV1i)(void*, int);
typedef void (__thiscall *FnV1p)(void*, void*);
struct EStrSoA {
    void push_back(int ch);                         // 0x004f6510
};
struct Layout0 {
    void Shutdown(int);                             // 0x00811ad0
};
int* __cdecl FUN_00d3b3c0(int a, int b, int c);    // 0x00d3b3c0 (EASTL copy helper)
struct Vec20 {                                      // member at this+0x20: destroy range
    int* mpBegin;
    int* mpEnd;
    void Insert(int* r, int* end);                  // 0x00a693f0
    int* erase(int* first, int* last)
    {
        int* r = FUN_00d3b3c0((int)last, (int)mpEnd, (int)first);
        Insert(r, mpEnd);
        *(int*)&mpEnd += (last - first) * -4;
        return first;
    }
};
struct WStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAlloc;
    WStr() { mpBegin = g_wEmpty; mpEnd = g_wEmpty; mpCapacity = g_wEmpty + 1; }
    ~WStr() {
        int n = (int)((char*)mpCapacity - (char*)mpBegin) & ~1;
        if (n > 2 && mpBegin) FreeArray(mpBegin);
    }
    void Assign(const wchar_t* b, const wchar_t* e);      // 0x00423650
    void AppendSz(const wchar_t* s);                      // 0x005c3d90 (eastl append(const wchar_t*))
    unsigned Find(const wchar_t* s, unsigned pos) const;  // 0x00608340
    void Erase(unsigned pos, unsigned n);                 // 0x004228e0
    int Insert(int a, int b);                             // 0x0067bbf0
    int Forward(int a, int b);                            // 0x0067b030 (vector insert, elsewhere)
};
struct cString {                                    // SP::cString
    uint32_t pad[5];
    const wchar_t* GetText();                       // 0x006b55c0
};
struct Property {
    void* ptr;
    uint32_t pad[3];
    uint8_t flags;      // +0x10 (0x30 = value lives behind ptr)
    uint8_t pad2;
    uint16_t type;      // +0x12
    void* Data() { return (flags & 0x30) ? ptr : (void*)this; }
};
struct PropertyList {
    virtual void s0();
    virtual void Release();                                   // slot 1
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8();
    virtual bool GetProperty(uint32_t id, Property** out);    // slot 9 (+0x24)
    int mRefCount;
    uint32_t mId;       // +8
};
struct PLRef {
    PropertyList* p;
    PLRef() : p(0) {}
    ~PLRef() { if (p) p->Release(); }
    void Reset() { if (p) { PropertyList* t = p; p = 0; t->Release(); } }
};
struct ResKey { uint32_t a, b, c; };
struct UIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    int mAlloc[2];
    void Reserve(unsigned n);                                 // 0x004e0880
    void DoInsertValue(uint32_t* pos, const uint32_t& v);     // 0x004558a0
    void push_back(const uint32_t& v) {
        if (mpEnd < mpCapacity) ::new (mpEnd++) uint32_t(v);
        else DoInsertValue(mpEnd, v);
    }
    ~UIntVec() {
        if (mpBegin) {
            if (((int*)mpBegin)[-1] != 0) FreeArray(mpBegin);
        }
    }
};
bool __cdecl GetPropertyAsText(PropertyList* pl, uint32_t id, void* out);          // 0x006a1360
void __cdecl GetPropertyAsKeyInstance(PropertyList* pl, uint32_t id, uint32_t* out); // 0x006a12a0
bool __cdecl GetPropertyAsKey(PropertyList* pl, uint32_t id, void* out);           // 0x006a1250
void __cdecl GetPropertyArray(PropertyList* pl, uint32_t id, unsigned* count, ResKey** data); // 0x006a0ae0
template <class T>
inline void ReadProp(PLRef& plr, uint32_t id, uint16_t type, T* out) {
    PropertyList* pl = plr.p;
    if (pl) {
        Property* pr;
        if (pl->GetProperty(id, &pr) && pr->type == type) *out = *(T*)pr->Data();
    }
}
struct PropManager {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void GetList(uint32_t instance, uint32_t group, PLRef* out);   // slot 11 (+0x2c)
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17();
    virtual void GetIds(uint32_t group, UIntVec* out);                     // slot 18 (+0x48)
};
PropManager* __cdecl GetPropManager();                          // 0x0067de30
struct IImage { virtual void s0(); virtual void Release(); };
struct IWin;
struct IWin {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual IWin* Find(uint32_t id);                    // 3  (+0x0c)
    virtual IWin* GetOwner();                           // 4  (+0x10)
    virtual void SetImage(void* img);                   // 5  (+0x14)
    virtual void s6();
    virtual void Fn1c(int v);                           // 7  (+0x1c)
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int Fn30();                                 // 12 (+0x30)
    virtual void s13();
    virtual float* GetArea();                           // 14 (+0x38)
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void Fn5c(uint32_t v);                      // 23 (+0x5c)
    virtual void s24();
    virtual void Fn64(float x, float y);                // 25 (+0x64)
    virtual void s26();
    virtual void Fn6c(const float* r);                  // 27 (+0x6c)
    virtual void Fn70(float x, float y);                // 28 (+0x70)
    virtual void Fn74(float x, float y);                // 29 (+0x74)
    virtual void s30();
    virtual void Fn7c(int a, int b);                    // 31 (+0x7c)
    virtual void Fn80(const wchar_t* s);                // 32 (+0x80)
    virtual void s33(); virtual void s34(); virtual void s35();
    virtual void Fn90();                                // 36 (+0x90)
    virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual IWin* Fna8();                               // 42 (+0xa8)
    virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52();
    virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57();
    virtual void Fne8(IWin* w);                         // 58 (+0xe8)
    virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64();
    virtual void Fn104(struct IWinProc_s0067* proc);    // 65 (+0x104) add window proc
};
struct Layout {                       // cSPUILayout
    uint32_t pad[6];
    Layout();                                                        // 0x00810000
    void Init(const wchar_t* name, uint32_t a, int b, uint32_t c);   // 0x00812160
    IWin* FindWindowByID(int id, int flag);                          // 0x008105b0
    void SetVisibility(int v);                                       // 0x00810590
};
struct Rect4 {
    float l, t, r, b;
    Rect4& operator=(const Rect4& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
};
void __cdecl GetMainWindowArea(Rect4* out);                          // 0x00805ea0
void __cdecl CreateImageFromResource(ResKey* key, void** ppOut, int a, int b, int c);   // 0x00806230
struct ImgRef {
    IImage* p;
    ImgRef() : p(0) {}
    void** AsPPTypeParam();                                          // 0x00a16f40
    ~ImgRef() { if (p) p->Release(); }
};
struct CmdBase { uint32_t pad[4]; CmdBase(); };                     // 0x0083c800
struct KillAllHintsCmd : CmdBase {
    KillAllHintsCmd() { *(void**)this = g_14014b4; }
};
struct CheatMgr {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void AddCommand(const char* name, CmdBase* cmd, int flag);   // slot 6 (+0x18)
};
CheatMgr* __cdecl GetCheatManager();                                  // 0x0067de20
struct cHint_s0067_b4c0 {
    virtual ~cHint_s0067_b4c0();                 // slot 0 (scalar deleting dtor)
    int mRefCount;                    // +4
    uint32_t mTriggerID;              // +8
    UIntVec mPresentList;             // +0x0c
    UIntVec mAbsentList;              // +0x20
    UIntVec mCancelList;              // +0x34
    float mPeriod;                    // +0x48
    float mF4c;                       // +0x4c
    float mWait;                      // +0x50
    float mLife;                      // +0x54
    float mF58;                       // +0x58
    uint32_t mPriority;               // +0x5c
    ResKey mIcon;                     // +0x60
    uint32_t mFlashInstance;          // +0x6c
    uint32_t mTypeInstance;           // +0x70
    uint8_t mbHasText;                // +0x74
    uint8_t mbB75;                    // +0x75
    uint8_t mbB76;                    // +0x76
    uint8_t pad77;
    cString mText;                    // +0x78 (0x14 bytes)
    uint32_t pad8c[3];
    cHint_s0067_b4c0();                          // 0x0067b150
};
template <class T>
struct HintRef {
    T* p;
    HintRef(T* q) : p(q) { if (p) p->mRefCount++; }
    ~HintRef() {
        if (p) {
            int n = (*(volatile int*)&p->mRefCount += -1);
            if (n == 0) {
                p->mRefCount = 1;
                delete p;
            }
        }
    }
};
struct HintVec {                      // eastl::vector<AutoRefCount<cHint>> at this+0x20
    cHint_s0067_b4c0** mpBegin;
    cHint_s0067_b4c0** mpEnd;
    cHint_s0067_b4c0** mpCapacity;
    void Reserve(unsigned n);                                    // 0x00646c00
    void DoInsertValue(cHint_s0067_b4c0** pos, HintRef<cHint_s0067_b4c0>* v);          // 0x0067b370
    void DestroyRange(cHint_s0067_b4c0** a, cHint_s0067_b4c0** b);                     // 0x00a693f0
};
cHint_s0067_b4c0** __cdecl HintCopy(cHint_s0067_b4c0** last, cHint_s0067_b4c0** end, cHint_s0067_b4c0** first);   // 0x00d3b3c0
struct cUIHintsBase0 { uint32_t pad0[2]; };       // +0x00
struct IWinProc_s0067 { uint32_t mVtbl; };         // +0x08 IWinProc base
class cUIHints : public cUIHintsBase0, public IWinProc_s0067 { public:
    uint32_t* mCondBegin;   // +0x0c  (vector of condition processors)
    uint32_t* mCondEnd;     // +0x10
    uint32_t pad1[3];
    HintVec mHintList;      // +0x20 (begin/end/cap)
    uint32_t pad2[4];
    Layout* mpLayout;       // +0x3c
    float mFlashTime;       // +0x40
    float mOriginalFlash;   // +0x44 (a float despite the PDB's unsigned)
    int mState;             // +0x48
    cHint_s0067_b4c0* mCur;            // +0x4c
    float mF50;             // +0x50
    uint32_t mV54;          // +0x54
    Rect4 mIconArea;        // +0x58

    __declspec(noinline) char ParseHints();            // 0x0067b4c0
    void InitHints();                                  // 0x0067ba10
    void Destroy2();                                   // 0x0067bb80
    IWin* GetFlashParent();                            // 0x0067acc0
    void SetVisibility(int show, cHint_s0067_b4c0* h);           // 0x0067bc30
    __declspec(noinline) void UpdateHints(char b, char c); // 0x0067c350
    void Next(int a, char b);                          // 0x0067c3b0
    int SetFlag(char a, int b);                       // 0x0067c420
};
struct UhRet { int UpdateHints(char b, char c); };   // 0x0067c350
// ---- items of slice s0067b4c0 end

// ---- items of slice s0067c450 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float SPUIHelpers_GetElapsedSeconds();
struct cHint_s0067_c450;
struct HintVec_s0067_c450 {
  cHint_s0067_c450** mpBegin;
  cHint_s0067_c450** mpEnd;
  cHint_s0067_c450** mpCapacity;
};
struct PtrVec {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  void DoInsertValue(void** pPos, void** pValue);
};
struct cHint_s0067_c450 {
  void* mpVtable;              // +0x00
  int mRefCount;               // +0x04
  unsigned int mTriggerID;     // +0x08
  unsigned int mPresentList[3];// +0x0c
  unsigned int mGap18[2];      // +0x18
  unsigned int mAbsentList[3]; // +0x20
  unsigned int mGap2c[2];      // +0x2c
  unsigned int mCancelList[3]; // +0x34
  unsigned int mGap40;         // +0x40
  unsigned int mGap44;         // +0x44
  float mPeriod;               // +0x48
  float mWait;                 // +0x4c
  float mLife;                 // +0x50
  float mPriority;             // +0x54
  float mFlash;                // +0x58
  unsigned int mType;          // +0x5c
  unsigned int mGap60[4];      // +0x60
  unsigned int mIcon;          // +0x70
  unsigned char mbHasTextA;    // +0x74
  unsigned char mbHasText;     // +0x75
  unsigned char mbHasTextB;    // +0x76
  unsigned char mGap77;        // +0x77
  unsigned int mText[5];       // +0x78 (SP::cString)
  unsigned int mTextColor;     // +0x8c
  int mState;                  // +0x90
  float mTimer;                // +0x94
};
class ConfigObj {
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
  virtual void vf2c(int, int);
  virtual int vf30(int);
};
class MsgObj {
 public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
  virtual void s10();
  virtual void vf14(int, int, int);
};
class cUIHints_s0067_c450 {
 public:
  bool CheckConditions(cHint_s0067_c450* pHint);       // @ 0x0067afd0
  bool CheckCancelList(unsigned int* pVec); // @ 0x0067af10
  bool SetVisibility(int bVisible, cHint_s0067_c450* pHint);  // @ 0x0067bc30
  void UpdateVisibleHint(cHint_s0067_c450* pHint, float dt);  // @ 0x0067ad00

  void UpdateHintTimers(float dt);   // @ 0x0067c450
  void ActivateHint(unsigned int id);// 0x0067c830
  void SetHintState(unsigned int id, bool active); // 0x0067c8c0
  void Update();                     // @ 0x0067c960
  void Refresh();                    // 0x0067c9b0
  void AddCondition(void* pCondition);// @ 0x0067ca50

  unsigned int mBase[3];             // +0x00
  PtrVec mConditionFunc;             // +0x0c
  unsigned int mGap18[2];            // +0x18
  HintVec_s0067_c450 mHintList;                 // +0x20
  unsigned int mGap2c[2];            // +0x2c
  float mLastUpdateTime;             // +0x34
  float mLastHintTime;               // +0x38
  unsigned int mGap3c[3];            // +0x3c
  unsigned int mAnimState;           // +0x48
  cHint_s0067_c450* mCurrentlyVisible;          // +0x4c
};
extern "C" cUIHints_s0067_c450* FUN_0067cac0();
extern "C" ConfigObj* FUN_0067dd30();
extern "C" MsgObj* FUN_0067dcc0();
struct cUIHintsThunkTarget {
  unsigned int mGap00[4];   // +0x00
  int mValue;               // +0x10
};
// ---- items of slice s0067c450 end

// ---- items of slice s0067afd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct HintConditionVector {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    unsigned int mAllocator[2];

    unsigned int size() const { return mpEnd - mpBegin; }
};
struct cHint_s0067_afd0 {
    void* mpVtable;
    int mRefCount;
    unsigned int mTriggerID;
    HintConditionVector mPresentList;
    HintConditionVector mAbsentList;
    HintConditionVector mCancelList;
};
class cUIHints_s0067_afd0 {
public:
    bool TestAllConditions(const HintConditionVector& conditions);
    bool TestNoConditions(const HintConditionVector& conditions);
    bool CheckConditions(cHint_s0067_afd0* pHint);
};
// ---- items of slice s0067afd0 end

// @ 0x0067aee0
E_aee0* C_aee0::find(int id)
{
    E_aee0** p = begin;
    for (; p != end; ++p) {
        E_aee0* e = *p;
        if (e->id == id)
            return e;
    }
    return 0;
}

// @ 0x0067af10
bool C_af::All(VecU* v)
{
    unsigned n = (unsigned)(v->end - v->begin);   // pointer difference is already in elements
    for (unsigned i = 0; i < n; ++i) {
        unsigned cnt = (unsigned)(((char*)pend - (char*)pbegin) >> 2);
        if (cnt <= 0)
            return false;
        if (!(*(pend - 1))->Evaluate(v->begin[i]))
            return false;
    }
    return true;
}

// @ 0x0067afd0
bool cUIHints_s0067_afd0::CheckConditions(cHint_s0067_afd0* pHint)
{
    if (TestAllConditions(pHint->mPresentList) &&
        (pHint->mAbsentList.size() == 0 || TestNoConditions(pHint->mAbsentList)) &&
        (pHint->mCancelList.size() == 0 || !TestAllConditions(pHint->mCancelList)))
        return true;
    return false;
}

// @ 0x0067b030
char* Vec16::insert(char* pos, unsigned short v)
{
    char* next = end + 2;
    if (next < cap) {
        *(unsigned short*)next = 0;
        memmove(pos + 2, pos, (unsigned)(end - pos));
        *(unsigned short*)pos = v;
        end += 2;
        return pos;
    }
    unsigned cnt = (unsigned)((cap - begin) >> 1) - 1;
    unsigned used = (unsigned)((end - begin) >> 1) + 1;
    unsigned want = cnt > 8 ? cnt * 2 : 8;
    unsigned capNew = (want > used ? want : used) + 1;
    char* mem = (char*)EASTL_alloc16(capNew * 2, "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    DoInsertValueVec((int*)mem, begin, (unsigned)(pos - begin));
    char* p = mem + (pos - begin);
    *(unsigned short*)p = v;
    DoInsertValueVec((int*)(p + 2), pos, (unsigned)(end - pos));
    char* newEnd = p + 2 + (end - pos);
    *(unsigned short*)newEnd = 0;
    if (begin && (int)((cap - begin) & 0xfffffffe) > 2)
        EASTL_deallocate(begin);
    begin = mem;
    end = newEnd;
    cap = mem + capNew * 2;
    return p;
}

// @ 0x0067b150
cHint* cHint::init()
{
    ref = 0;
    vt = g_vtbl_cHint;
    p0c = p10 = p14 = 0;
    p20 = p24 = p28 = 0;
    p34 = p38 = p3c = 0;
    mPeriod = 1.0e10f;
    f4c = 1.0f;
    f54 = 1.0f;
    f50 = 0.0f;
    f58 = 2.0f;
    f5c = f60 = f64 = f68 = f6c = 0;
    f70 = 0x1f9e21e8;
    f74 = f75 = f76 = 0;
    mText.construct();
    f8c = -1;
    f94 = 0.0f;
    return this;
}

// @ 0x0067b1f0
void cHint::dtor()
{
    mText.c_str();
    if (p34 && *((int*)p34 - 1) != 0)
        EASTL_deallocate(p34);
    if (p20 && *((int*)p20 - 1) != 0)
        EASTL_deallocate(p20);
    if (p0c && *((int*)p0c - 1) != 0)
        EASTL_deallocate(p0c);
    vt = g_vtbl_cHint_base;
}

// @ 0x0067b270
cHintManager* cHintManager::init()
{
    f4 = 0;
    *(void* volatile*)&vt8 = g_HM_14426a0;
    vt0 = g_HM_1401510;
    vt8 = g_HM_14014f4;
    p0c = 0; p10 = 0; p14 = 0;
    p20 = 0; p24 = 0; p28 = 0;
    f34 = 0.0f; f38 = 0.0f; f3c = 0; f40 = 0.0f; f44 = 0.0f;
    f48 = 3; f4c = 0; f50 = 0.0f;
    return this;
}

// @ 0x0067b370
void VecRef::insert(int* pos, int** value)
{
    if (end != cap) {
        int** src = value;
        if ((int*)src >= pos && (int*)src < end)
            ++src;
        if (end) {
            int v = end[-1];
            *end = v;
            if (v)
                (*(int*)(v + 4))++;
        }
        FUN_00a690d0(pos, end - 1, end);
        int nv = (int)*src;
        int ov = *pos;
        if (nv != ov) {
            if (nv)
                (*(int*)(nv + 4))++;
            *pos = nv;
            if (ov) {
                int rc = (*(int*)(ov + 4)) - 1;
                *(int*)(ov + 4) = rc;
                if (rc == 0) {
                    *(int*)(ov + 4) = 1;
                    ((void (__thiscall*)(void*, int))VT((void*)ov)[0])((void*)ov, 1);
                }
            }
        }
        end += 1;
        return;
    }
    unsigned n = (unsigned)(end - begin);
    unsigned capNew = n ? n * 2 : 1;
    int* mem = capNew ? (int*)EASTL_alloc16(capNew * 4, "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    int* p = (int*)DoInsertValueVec(mem, begin, (unsigned)((char*)pos - (char*)begin))
           + (pos - begin);
    if (p) {
        int v = (int)*value;
        *p = v;
        if (v)
            (*(int*)(v + 4))++;
    }
    unsigned tail = (unsigned)((char*)end - (char*)pos);
    int* newEnd = (int*)DoInsertValueVec(p + 1, pos, tail) + (tail >> 2);
    if (begin && begin[-1] != 0)
        EASTL_deallocate(begin);
    begin = mem;
    end = newEnd;
    cap = mem + capNew;
}

// @ 0x0067b4c0
char cUIHints::ParseHints()
{
    HintVec* vec = &mHintList;
    cHint_s0067_b4c0** first = vec->mpBegin;
    cHint_s0067_b4c0** last = vec->mpEnd;
    cHint_s0067_b4c0** pos = HintCopy(last, last, first);
    vec->DestroyRange(pos, vec->mpEnd);
    vec->mpEnd -= (last - first);

    UIntVec ids;
    ids.mpBegin = 0; ids.mpEnd = 0; ids.mpCapacity = 0;
    GetPropManager()->GetIds(0x522de06, &ids);
    int n = (int)(ids.mpEnd - ids.mpBegin);
    vec->Reserve(n);
    for (int i = 0; i < n; i++) {
        cHint_s0067_b4c0* h = new ("cHint", 0, 0, 0, 0) cHint_s0067_b4c0();
        HintRef<cHint_s0067_b4c0> ref(h);
        PLRef pl;
        unsigned count = 0;
        ResKey* data = 0;
        PropManager* pm = GetPropManager();
        pl.Reset();
        pm->GetList(ids.mpBegin[i], 0x522de06, &pl);
        h->mTriggerID = pl.p->mId;

        GetPropertyArray(pl.p, 0x522de07, &count, &data);
        h->mPresentList.Reserve(count);
        for (unsigned k = 0; (int)k < (int)count; k++) h->mPresentList.push_back(data[k].a);

        count = 0;
        GetPropertyArray(pl.p, 0x522de08, &count, &data);
        h->mAbsentList.Reserve(count);
        for (unsigned k = 0; (int)k < (int)count; k++) h->mAbsentList.push_back(data[k].a);

        count = 0;
        GetPropertyArray(pl.p, 0x522de09, &count, &data);
        h->mCancelList.Reserve(count);
        for (unsigned k = 0; (int)k < (int)count; k++) h->mCancelList.push_back(data[k].a);

        ReadProp(pl, 0x60472a7, 1, &h->mbB75);
        ReadProp(pl, 0x60472a8, 1, &h->mbB76);
        ReadProp(pl, 0x522de0a, 0xd, &h->mPeriod);
        ReadProp(pl, 0x522de0b, 0xd, &h->mWait);
        ReadProp(pl, 0x7e8708c, 0xd, &h->mLife);
        ReadProp(pl, 0x7e87096, 0xd, &h->mF58);
        ReadProp(pl, 0x522de0c, 0xd, &h->mF4c);
        ReadProp(pl, 0x522de0d, 9, &h->mPriority);

        h->mbHasText = GetPropertyAsText(pl.p, 0x522de0e, &h->mText);
        GetPropertyAsKeyInstance(pl.p, 0x522de11, &h->mFlashInstance);
        GetPropertyAsKeyInstance(pl.p, 0x5234ce1, &h->mTypeInstance);
        if (GetPropertyAsKey(pl.p, 0x522de10, &h->mIcon)) h->mIcon.b = 0x2f7d0004;
        ReadProp(pl, 0x522de12, 0xa, &h->pad8c[0]);
        h->pad8c[1] = (h->mTypeInstance != 0x1f9e21e8);

        if (vec->mpEnd < vec->mpCapacity) {
            ::new (vec->mpEnd++) HintRef<cHint_s0067_b4c0>(h);
        } else {
            vec->DoInsertValue(vec->mpEnd, &ref);
        }
    }
    return 0;
}

// @ 0x0067ba10
void cUIHints::InitHints()
{
    uint32_t* first = mCondBegin;
    uint32_t* last = mCondEnd;
    memcpy(first, last, (char*)mCondEnd - (char*)last);
    mCondEnd -= (last - first);
    ParseHints();

    Layout* lay = new ("cSPUILayout", 0, 0, 0, 0) Layout();
    mpLayout = lay;
    lay->Init(L"Hint", 0x40464100, 1, 0xcbdf6e1d);
    IWin* w = mpLayout->FindWindowByID(-1, 1);
    if (w) w->Fn104(this);
    mpLayout->SetVisibility(0);
    w = mpLayout->FindWindowByID(0x5244c08, 1);
    mIconArea = *(Rect4*)w->GetArea();
    w = mpLayout->FindWindowByID(0x5246048, 1);
    if (w) {
        float* r = w->GetArea();
        mFlashTime = r[3] - r[1];
    }
    w = mpLayout->FindWindowByID(0x52432e0, 1);
    if (w) {
        float* r = w->GetArea();
        mOriginalFlash = r[3] - r[1];
    }
    mState = 0;
    KillAllHintsCmd* cmd = new ("cCommand", 0, 0, 0, 0) KillAllHintsCmd();
    GetCheatManager()->AddCommand(g_killallhints, cmd, 0);
}

// @ 0x0067bb80
void cUIHints::Destroy2()
{
    char* p = (char*)this;
    Vec20* v = (Vec20*)(p + 0x20);
    v->erase(v->mpBegin, v->mpEnd);
    if (*(void**)(p + 0x3c)) {
        ((Layout0*)*(void**)(p + 0x3c))->Shutdown(1);
        if (*(void**)(p + 0x3c)) {
            void* x = *(void**)(p + 0x3c);
            ((FnV1i)((VObj*)x)->vt[0])(x, 1);
        }
        *(int*)(p + 0x3c) = 0;
    }
    void* cm = GetCheatManager();
    ((FnV1i)((VObj*)cm)->vt[0x1c / 4])(cm, (int)g_killallhints);
}

// @ 0x0067bbf0
int WStr::Insert(int a, int b)
{
    if (a == *(int*)((char*)this + 4)) {
        ((EStrSoA*)this)->push_back(b);
        return *(int*)((char*)this + 4) - 2;
    }
    return Forward(a, b);
}

// @ 0x0067bc30
void cUIHints::SetVisibility(int show, cHint_s0067_b4c0* h)
{
    mpLayout->SetVisibility(show);
    mF50 = 0.0f;
    if ((char)show == 0) {
        if (mCur) {
            IWin* fp = GetFlashParent();
            if (fp) fp->Fn5c(mV54);
        }
        mCur = 0;
        return;
    }
    if (!h) return;
    mCur = h;
    IWin* fp;
    if (h->mFlashInstance == 0) {
        fp = 0;
    } else {
        fp = GetFlashParent();
        if (fp) mV54 = fp->Fn30();
    }
    IWin* w0 = mpLayout->FindWindowByID(-1, 1);
    IWin* w1 = mpLayout->FindWindowByID(0x52432e0, 1);
    IWin* w2 = mpLayout->FindWindowByID(0x5244c68, 1);
    IWin* w3 = mpLayout->FindWindowByID(0x52432e1, 1);
    IWin* w4 = mpLayout->FindWindowByID(0x52432e2, 1);
    IWin* w5 = mpLayout->FindWindowByID(0x5244c08, 1);
    IWin* w6 = mpLayout->FindWindowByID(0x6525790, 1);
    if (h->mbB76) {
        w1->Fn7c(1, 0);
        w2->Fn7c(1, 0);
        w3->Fn7c(1, 1);
        w4->Fn7c(1, 1);
    } else {
        w1->Fn7c(1, 1);
        w2->Fn7c(1, 1);
        w3->Fn7c(1, 0);
        w4->Fn7c(1, 0);
    }
    w6->Fn7c(1, h->mbB76);
    w0->GetOwner()->Fne8(w0);

    WStr s1;
    WStr s2;
    bool bSplit = false;
    s2.Assign(L"", L"");
    if (h->mbHasText) {
        s1.AppendSz(h->mText.GetText());
        unsigned pos = s1.Find(L"<hinticon>", 0);
        if (pos != (unsigned)-1) {
            s2.Assign(s1.mpBegin, s1.mpEnd);
            bSplit = (s2.mpBegin[0] == 0xffff);
            s1.Erase(pos, (unsigned)(s1.mpEnd - s1.mpBegin));
            s2.Erase(0, pos + 10);
            if (bSplit) s2.Insert((int)s2.mpBegin, 0xffff);
            bSplit = true;
        }
        w1->Fn80(s1.mpBegin);
    } else {
        w1->Fn80(L"");
    }
    w1->Fn5c(h->pad8c[0]);
    Rect4 area;
    GetMainWindowArea(&area);
    w1->Find(0xf15f4bd)->Fn1c(0);
    float f2c = 0.0f;
    float* r = w1->GetArea();
    float aw = area.r - area.l;
    if ((r[2] - r[0]) + 20.0f > aw) {
        w1->Fn74(aw - 20.0f, mOriginalFlash * 2.0f);
        f2c = mOriginalFlash;
    } else {
        r = w1->GetArea();
        w1->Fn74(r[2] - r[0], mOriginalFlash);
    }
    float f10 = w1->GetArea()[2];
    if (h->mIcon.a == 0 && h->mIcon.b == 0 && h->mIcon.c == 0) {
        w5->Fn7c(1, 0);
    } else {
        w5->Fn7c(1, 1);
        ImgRef img;
        if (w5->Fna8()) {
            IWin* p = w5->Fna8();
            IWin* y;
            if (p) y = p->Find(0xef3c47cf);
            else y = 0;
            if (h->mIcon.a != 0) {
                CreateImageFromResource(&h->mIcon, img.AsPPTypeParam(), 0, -1, -1);
                y->SetImage(img.p);
            }
            w5->Fn90();
            w5->Fn6c(&mIconArea.l);
            f10 += 3.0f;
            float* rr = w1->GetArea();
            float mid = (rr[3] + rr[1]) * 0.5f;
            float* r5 = w5->GetArea();
            w5->Fn70(f10, mid - (r5[3] - r5[1]) * 0.5f);
            if (fp) {
                float* fr = fp->GetArea();
                float t = ((fr[3] - fr[1]) * (mIconArea.r - mIconArea.l) * 0.5f) / (fr[2] - fr[0]);
                float cy = (mIconArea.b + mIconArea.t) * 0.5f;
                Rect4 rc;
                rc.t = cy - t;
                rc.l = f10;
                rc.r = (mIconArea.r - mIconArea.l) + f10;
                rc.b = cy + t;
                w5->Fn6c(&rc.l);
            }
            float* r5b = w5->GetArea();
            f10 = ((r5b[2] - r5b[0]) + f10) + 3.0f;
        }
    }
    if (bSplit) {
        w2->Fn7c(1, 1);
        w2->Fn80(s2.mpBegin);
        w2->Fn5c(h->pad8c[0]);
        w2->Find(0xf15f4bd)->Fn1c(0);
        float* r2 = w2->GetArea();
        w2->Fn70(f10, r2[1]);
        float* r2b = w2->GetArea();
        f10 = (r2b[2] - r2b[0]) + f10;
    } else {
        w2->Fn7c(1, 0);
    }
    IWin* w7 = mpLayout->FindWindowByID(0x5246048, 1);
    w7->Fn74(f10 + 10.0f, mFlashTime + f2c);
    float* r7 = w7->GetArea();
    w7->Fn64((float)floor((double)(area.l + ((area.r - area.l) - (r7[2] - r7[0])) * 0.5f)), r7[1]);
}

// @ 0x0067c350
void cUIHints::UpdateHints(char b, char c)
{
    char* e = *(char**)((char*)this + 0x4c);
    if (e) {
        char v;
        if (c == 0 || *(int*)(e + 0x70) != 0x1f9e21e8) v = b; else v = 1;
        *(int*)(e + 0x90) = (v == 0);
        char* e2 = *(char**)((char*)this + 0x4c);
        *(float*)(e2 + 0x94) = 0.0f;
        SetVisibility(0, *(cHint_s0067_b4c0**)((char*)this + 0x4c));
    }
    *(int*)((char*)this + 0x4c) = 0;
}

// @ 0x0067c3b0
void cUIHints::Next(int a, char b)
{
    char* p = (char*)this;
    int** it = *(int***)(p + 0x20);
    int** end = *(int***)(p + 0x24);
    if (it != end) {
        int* e;
        while ((e = *it, *(int*)((char*)e + 8) != a)) {
            ++it;
            if (it == end) return;
        }
        if (b == 0) {
            if (*(int*)((char*)e + 0x90) == 0) return;
            if ((int*)*(int*)(p + 0x4c) == e) UpdateHints(0, 1);
            *(int*)((char*)e + 0x90) = 0;
        } else {
            if (*(int*)((char*)e + 0x90) == 1) return;
            *(int*)((char*)e + 0x90) = 1;
        }
        *(int*)((char*)e + 0x94) = 0;
    }
}

// @ 0x0067c420
int cUIHints::SetFlag(char a, int b)
{
    unsigned old = *(unsigned*)((char*)this + 0x48);
    if (old > 2) return (int)old;
    if (a != 0) {
        *(int*)((char*)this + 0x48) = 0;
        return (int)old;
    }
    *(int*)((char*)this + 0x48) = 2;
    return ((UhRet*)this)->UpdateHints(0, (char)b);
}

// @ 0x0067c450
void cUIHints_s0067_c450::UpdateHintTimers(float dt)
{
  unsigned int bestType = 0xffffffff;
  unsigned int uBest = 0;
  cHint_s0067_c450* pBest = 0;
  cHint_s0067_c450** pCurrent = mHintList.mpBegin;
  cHint_s0067_c450** pRangeEnd = mHintList.mpEnd;
  for (; pCurrent != pRangeEnd; ++pCurrent) {
    cHint_s0067_c450* pHint = *pCurrent;
      switch (pHint->mState) {
        case 1:
          pHint->mTimer += dt;
          if (pHint->mTimer > pHint->mPeriod && pHint->mTimer != pHint->mPeriod) {
            if (CheckConditions(pHint)) pHint->mState = 2;
            pHint->mTimer = 0;
          }
          continue;
        case 2:
          pHint->mTimer += dt;
          if (pHint->mTimer > pHint->mWait && pHint->mTimer != pHint->mWait) {
            pHint->mState = CheckConditions(pHint) ? 3 : 1;
            pHint->mTimer = 0;
          }
          continue;
        case 3:
          if (((pHint->mCancelList[1] - pHint->mCancelList[0]) & 0xfffffffcU) != 0 &&
              CheckCancelList(pHint->mCancelList)) {
            pHint->mState = (pHint->mIcon != 0x1f9e21e8);
            pHint->mTimer = 0;
            continue;
          }
          break;
        case 4:
          pHint->mTimer += dt;
          if (pHint->mTimer > pHint->mPriority && pHint->mTimer != pHint->mPriority) {
            pHint->mState = 5;
            pHint->mTimer = 0;
          }
          break;
        case 7:
          pHint->mTimer += dt;
          if (pHint->mTimer > pHint->mFlash && pHint->mTimer != pHint->mFlash) {
            pHint->mState = (pHint->mIcon != 0x1f9e21e8);
            SetVisibility(0, pHint);
            pHint->mTimer = 0;
            continue;
          }
          break;
        case 6:
          pHint->mTimer += dt;
          if (pHint->mTimer > pHint->mFlash && pHint->mTimer != pHint->mFlash) {
            pHint->mState = (pHint->mIcon == 0x4527c498);
            SetVisibility(0, pHint);
            pHint->mTimer = 0;
            continue;
          }
          break;
        case 5:
          pHint->mTimer += dt;
          {
            float threshold = pHint->mLife;
            if (pHint->mTimer > threshold && threshold != 0.0f) {
              pHint->mState = 7;
              pHint->mTimer = 0;
            } else if (((pHint->mCancelList[1] - pHint->mCancelList[0]) & 0xfffffffcU) != 0 &&
                       CheckCancelList(pHint->mCancelList)) {
              pHint->mState = 6;
              pHint->mTimer = 0;
            }
          }
          break;
        default:
          break;
      }
      if (mAnimState == 0 || pHint->mbHasText != 0) {
        unsigned int uType = pHint->mIcon;
        if (uType == 2) {
          if (uBest == 2) {
            if (pHint->mType > bestType) {
              bestType = pHint->mType;
              uBest = uType;
              pBest = pHint;
            }
          } else {
            bestType = pHint->mType;
            uBest = uType;
            pBest = pHint;
          }
        } else if (uBest != 2) {
          if (pHint->mType > bestType) {
            bestType = pHint->mType;
            uBest = uType;
            pBest = pHint;
          }
        }
      }
    }

    if (pBest != 0) {
      if (pBest->mIcon == 0x1f9e21e8 || mLastUpdateTime - 20.0f > mLastHintTime) {
        cHint_s0067_c450* pVisible = mCurrentlyVisible;
        if (pVisible != 0 && pVisible != pBest) {
          pVisible->mState = 3;
          SetVisibility(0, pVisible);
        }
        if (pBest->mState == 3) {
          pBest->mState = 4;
          SetVisibility(1, pBest);
          pBest->mTimer = 0;
          mLastHintTime = mLastUpdateTime;
        }
      }
      UpdateVisibleHint(pBest, dt);
    }
}

// @ 0x0067c790
void FUN_0067c790()
{
  cUIHints_s0067_c450* pThis = FUN_0067cac0();
  if (pThis->mAnimState <= 2) {
    cHint_s0067_c450* pVisible = pThis->mCurrentlyVisible;
    pThis->mAnimState = 2;
    if (pVisible != 0) {
      pThis->mCurrentlyVisible->mState =
          (pThis->mCurrentlyVisible->mIcon == 0x1f9e21e8) ? 0 : 1;
      pThis->mCurrentlyVisible->mTimer = 0.0f;
      pThis->SetVisibility(0, pThis->mCurrentlyVisible);
    }
    pThis->mCurrentlyVisible = 0;
  }
  pThis = FUN_0067cac0();
  pThis->mAnimState = 3;
  FUN_0067dd30()->vf2c(0x4ea96cb, 0);
  FUN_0067dcc0()->vf14(0x670eccd, 0, 0);
}

// @ 0x0067c830
void cUIHints_s0067_c450::ActivateHint(unsigned int id)
{
  cHint_s0067_c450** pCurrent = mHintList.mpBegin;
  cHint_s0067_c450** pRangeEnd = mHintList.mpEnd;
  cHint_s0067_c450* pHint = 0;
  while (pCurrent != pRangeEnd) {
    pHint = *pCurrent;
    if (pHint->mTriggerID == id && pHint != mCurrentlyVisible) {
      bool sameIcon = false;
      if (mCurrentlyVisible != 0) {
        if (mCurrentlyVisible->mIcon == 0x1f9e21e8)
          sameIcon = true;
        mCurrentlyVisible->mState = sameIcon ? 0 : 1;
        mCurrentlyVisible->mTimer = 0.0f;
        SetVisibility(0, mCurrentlyVisible);
      }
      mCurrentlyVisible = 0;
      pHint->mState = 3;
      pHint->mTimer = 0.0f;
      return;
    }
    ++pCurrent;
  }
}

// @ 0x0067c8c0
void cUIHints_s0067_c450::SetHintState(unsigned int id, bool active)
{
  cHint_s0067_c450** pCurrent = mHintList.mpBegin;
  cHint_s0067_c450** pRangeEnd = mHintList.mpEnd;
  cHint_s0067_c450* pHint = 0;
  while (pCurrent != pRangeEnd) {
    pHint = *pCurrent;
    if (pHint->mTriggerID == id) break;
    ++pCurrent;
  }
  if (pCurrent == pRangeEnd) return;
  if (mCurrentlyVisible == pHint) {
    if (pHint != 0) {
      if (pHint->mIcon == 0x1f9e21e8) active = true;
      pHint->mState = (active == false);
      pHint->mTimer = 0.0f;
      SetVisibility(0, mCurrentlyVisible);
    }
    mCurrentlyVisible = 0;
    return;
  }
  pHint->mTimer = 0.0f;
  pHint->mState = (active == false);
}

// @ 0x0067c960
void cUIHints_s0067_c450::Update()
{
  float elapsed = SPUIHelpers_GetElapsedSeconds();
  float delta = elapsed - mLastUpdateTime;
  mLastUpdateTime = elapsed;
  if (mAnimState <= 1) {
    int n = FUN_0067dd30()->vf30(0x5b5bb5e);
    mAnimState = (n == 0);
    UpdateHintTimers(delta);
  }
}

// @ 0x0067c9b0
void cUIHints_s0067_c450::Refresh()
{
  cHint_s0067_c450* pVisible = mCurrentlyVisible;
  if (pVisible != 0) {
    pVisible->mState = (pVisible->mIcon != 0x1f9e21e8);
    pVisible->mTimer = 0.0f;
    SetVisibility(0, pVisible);
  }
  mCurrentlyVisible = 0;
  cHint_s0067_c450** pCurrent = mHintList.mpBegin;
  cHint_s0067_c450** pRangeEnd = mHintList.mpEnd;
  do {
    if (pCurrent == pRangeEnd) return;
    cHint_s0067_c450* pHint = *pCurrent;
    int state = pHint->mState;
    if (state == 1) {
      pHint->mTimer = 0.0f;
    } else if ((unsigned int)(state - 2) < 2) {
      pHint->mState = (pHint->mIcon != 0x1f9e21e8);
      pHint->mTimer = 0.0f;
    }
    ++pCurrent;
  } while (true);
}

// @ 0x0067ca40
void __fastcall FUN_0067ca40(cUIHintsThunkTarget* self)
{
  self->mValue -= 4;
  reinterpret_cast<cUIHints_s0067_c450*>(self)->Refresh();
}

// @ 0x0067ca50
void cUIHints_s0067_c450::AddCondition(void* pCondition)
{
  PtrVec& vec = mConditionFunc;
  void** pSlot = vec.mpEnd;
  if (pSlot < vec.mpCapacity) {
    vec.mpEnd = pSlot + 1;
    if (pSlot != 0) {
      *pSlot = pCondition;
      Refresh();
      return;
    }
  } else {
    vec.DoInsertValue(pSlot, &pCondition);
  }
  Refresh();
}
