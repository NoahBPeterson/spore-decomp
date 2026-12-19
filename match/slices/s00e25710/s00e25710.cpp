// Slice s00e25710 (batch bfs3, slice 15). Region 0xe25710-0xe26677.
// UI::Posse / cSPUIPosseItem constructors (matched) plus EASTL vector/partition
// sorting helpers for the posse item list. Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1480788[];
extern "C" char g_1480798[];
extern "C" char g_14807b0[];
extern "C" char g_1480894[];
extern "C" char g_14808a4[];
extern "C" char g_14808c0[];
extern "C" char g_14809a4[];
extern "C" char g_14809b4[];
extern "C" char g_14809d0[];
extern "C" char g_1480ab4[];
extern "C" char g_1480ac4[];
extern "C" char g_1480ae0[];
extern "C" char g_1480bc4[];
extern "C" char g_1480bd4[];
extern "C" char g_1480bf0[];
extern "C" char g_1480cd4[];
extern "C" char g_1480ce4[];
extern "C" char g_1480d00[];
extern "C" char g_1480de4[];
extern "C" char g_1480df4[];
extern "C" char g_1480e10[];

#include "types.h"

// ================= matched: object constructors =================

struct cSPUIPosseItemBase {
  char pad0[0x98];
  int  mState;            // +0x98
  char pad9c[0x14c - 0x9c];
  float f14c;             // +0x14c
  void ctor(int a, const wchar_t* name, unsigned flags);   // 0x00e255c0
};

// @ 0x00e25840
class cSPUIPosseItemTribe : public cSPUIPosseItemBase { public: void* ctor(int a2); };
void* cSPUIPosseItemTribe::ctor(int a2) {
  cSPUIPosseItemBase::ctor(a2, L"PosseItemTribe", 0x40464100);
  *(void**)this = (void*)g_14807b0;
  *(void**)((char*)this + 4) = (void*)g_1480798;
  *(void**)((char*)this + 0xc) = (void*)g_1480788;
  this->f14c = 1.0f;
  return this;
}

// @ 0x00e258d0
class cSPUIPosseItemTribeBaby : public cSPUIPosseItemBase { public: void* ctor(int a2); };
void* cSPUIPosseItemTribeBaby::ctor(int a2) {
  cSPUIPosseItemBase::ctor(a2, L"PosseItemTribeBaby", 0x40464100);
  *(void**)this = (void*)g_14808c0;
  *(void**)((char*)this + 4) = (void*)g_14808a4;
  *(void**)((char*)this + 0xc) = (void*)g_1480894;
  this->f14c = 0.0f;
  return this;
}

// @ 0x00e25950
class cSPUIPosseItemCiv : public cSPUIPosseItemBase { public: void* ctor(int a2); };
void* cSPUIPosseItemCiv::ctor(int a2) {
  cSPUIPosseItemBase::ctor(a2, L"PosseItemCiv", 0x40464100);
  *(void**)this = (void*)g_14809d0;
  *(void**)((char*)this + 4) = (void*)g_14809b4;
  *(void**)((char*)this + 0xc) = (void*)g_14809a4;
  return this;
}

// @ 0x00e259d0
class cSPUIPosseItemSpace : public cSPUIPosseItemBase { public: void* ctor(int a2); };
void* cSPUIPosseItemSpace::ctor(int a2) {
  cSPUIPosseItemBase::ctor(a2, a2 ? L"PosseItemSpace" : L"PosseItemSpaceGhostShell", 0x40464100);
  *(void**)this = (void*)g_1480ae0;
  *(void**)((char*)this + 4) = (void*)g_1480ac4;
  *(void**)((char*)this + 0xc) = (void*)g_1480ab4;
  if (a2 == 0) this->mState = 0x7fffffff;
  return this;
}

// @ 0x00e25b50
struct cSPUIPosseItemTribeGhostShell : cSPUIPosseItemBase { void* ctor(); };
void* cSPUIPosseItemTribeGhostShell::ctor() {
  cSPUIPosseItemBase::ctor(0, L"PosseItemTribeGhostShell", 0x40464100);
  *(void**)this = (void*)g_1480e10;
  *(void**)((char*)this + 4) = (void*)g_1480df4;
  *(void**)((char*)this + 0xc) = (void*)g_1480de4;
  this->mState = 0x7fffffff;
  return this;
}

struct cScenarioEditPosseItemBase {
  char pad0[0x148];
  void ctor(int a, int b);   // 0x00e25460
};

// @ 0x00e25a60
struct cSPUIPosseItem2 : cScenarioEditPosseItemBase { void* ctor(int a2, int a3); };
void* cSPUIPosseItem2::ctor(int a2, int a3) {
  cScenarioEditPosseItemBase::ctor(a2, a3);
  *(void**)this = (void*)g_1480bf0;
  *(void**)((char*)this + 4) = (void*)g_1480bd4;
  *(void**)((char*)this + 0xc) = (void*)g_1480bc4;
  return this;
}

// @ 0x00e25ad0
struct cSPUIPosseItem3 : cScenarioEditPosseItemBase { void* ctor(int a2); };
void* cSPUIPosseItem3::ctor(int a2) {
  cScenarioEditPosseItemBase::ctor(0, a2);
  *(void**)this = (void*)g_1480d00;
  *(void**)((char*)this + 4) = (void*)g_1480ce4;
  *(void**)((char*)this + 0xc) = (void*)g_1480cd4;
  *(int*)((char*)this + 0x98) = 0x7fffffff;
  return this;
}

// ================= other functions in the slice =================
// The posse UI holds AutoRefCount<T> containers whose destructor calls go
// through vtable slot 1 (Release); modelled with an opaque helper.
typedef void (__thiscall *ReleaseFn)(void*);
static inline void RefRelease(void* p) {
  if (p) ((ReleaseFn*)*(void**)p)[1](p);
}

extern "C" {
  void* __cdecl FUN_00e23ee0(void*, void*, void*, unsigned char);
  void  __cdecl FUN_00e213f0(void*, float, unsigned);
  void  __cdecl FUN_00e24530(void*, void*, void*);
  void  __cdecl FUN_00e245c0(void*, void*);
  void  __cdecl FUN_00e25240(void*, int, int, int);
  void  __cdecl FUN_00e253c0(void*, void*, void*);
  void  __cdecl FUN_00e25460(void*, int, int);
  void  __cdecl FUN_00e25df0(void*, void*, void*, void*);
  void  __cdecl FUN_00e25f40(void*, void*, void*);
  void  __cdecl FUN_00e26410(void*, void*, int, void*);
  void  __cdecl FUN_00bbf1a0(void*, void*, void*);
  void  __cdecl FUN_00bbea40(void*, int, int, int);
  void* __cdecl FUN_00bbc7c0(void*, void*, void*, void*, void*);
  void* __cdecl FUN_00b95480(void*, void*);
  void* __cdecl FUN_00829110(void*, void*, void*, void*);
  void* __cdecl FUN_006782c0(void*, void*, void*);
  void* __cdecl operator_new(unsigned, const char*, int, int, const char*, int);
  void  __cdecl operator_delete__(void*);
  void  __cdecl FUN_00e255c0_dlg(void*);
  void* __cdecl FUN_007f83e0(void*);
}

// @ 0x00e25710  UI::Posse::Posse -- large window constructor; raw member
// initialiser sequence (vtable stores are relocations).
struct cUIPosse15 { char pad[0x210]; void* ctor(); };
void* cUIPosse15::ctor() {
  char* s = (char*)this;
  *(void**)(s + 4) = (void*)0x13fa72c;
  *(void**)s = (void*)0x14806b8;
  *(void**)(s + 4) = (void*)0x148069c;
  char* p24 = s + 0x24;
  *(void**)(s + 8) = 0;
  *(void**)(s + 0x1c) = p24;
  *(void**)(s + 0x10) = p24;
  *(void**)(s + 0xc) = p24;
  *(void**)(s + 0x14) = p24 + 0x80;
  char* pbc = s + 0xbc;
  *(void**)(s + 0xb4) = pbc;
  *(void**)(s + 0xa8) = pbc;
  *(void**)(s + 0xa4) = pbc;
  *(void**)(s + 0xac) = pbc + 0x100;
  FUN_00e255c0_dlg(s + 0x1bc);
  *(unsigned char*)(s + 0x1d4) = 1;
  *(float*)(s + 0x1d8) = 0.0f;
  *(float*)(s + 0x1dc) = 1.0f;
  *(unsigned char*)(s + 0x1e4) = 1;
  *(unsigned char*)(s + 0x1ec) = 1;
  *(int*)(s + 0x1e0) = -1;
  *(unsigned char*)(s + 0x1e5) = 0;
  *(float*)(s + 0x1e8) = 1.0f;
  *(int*)(s + 0x1f0) = 0;
  *(int*)(s + 0x1f4) = 0;
  *(int*)(s + 0x1f8) = 0x1667bac;
  *(int*)(s + 0x1fc) = 0x1667bac;
  *(int*)(s + 0x200) = 0x1667bae;
  void* a = operator_new(0x20, (const char*)0x13f6b3c, 0, 0, 0, 0);
  *(void**)(s + 0x208) = a ? FUN_007f83e0(a) : 0;
  return this;
}

// 0x00e25bd0: not byte-exact; the byte-exact version is in src/game/SPGonzago/SPUIPosse.cpp  eastl::vector<AutoRefCount<ILogReporter>>::erase(first,last)
struct cVec15 { void* f(void** First, void** Last); };
void* cVec15::f(void** First, void** Last) {
  char* s = (char*)this;
  void** end = *(void***)(s + 4);
  void* newEnd = FUN_006782c0(Last, end, First);
  for (void** it = (void**)newEnd; it < end; ++it) RefRelease(*it);
  int n = (int)(((char*)Last - (char*)First) >> 2);
  *(void***)(s + 4) = (void**)((char*)end - n * 4);
  return First;
}
struct cVec15b { int f(void* pos, unsigned n, void* src); };
int cVec15b::f(void* pos, unsigned n, void* src) {
  char* s = (char*)this;
  char* begin = *(char**)s;
  char* end   = *(char**)(s + 4);
  unsigned cap = (unsigned)(*(char**)(s + 8) - begin) >> 2;
  if (cap < n) {
    unsigned oldN = (unsigned)(end - begin) >> 2;
    unsigned newCap = oldN * 2; if (oldN == 0) newCap = 1;
    unsigned want = oldN + n; if (want > newCap) newCap = want;
    char* nb = newCap ? (char*)operator_new(newCap * 4, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    unsigned pre = (unsigned)((char*)pos - begin);
    char* p1 = (char*)FUN_00829110(nb, begin, (void*)pre, 0);
    char* mid = p1 + pre;
    FUN_00829110(mid, pos, (void*)n, 0);
    FUN_00829110(mid + n * 4, end, (void*)((char*)end - (char*)pos), 0);
    if (begin && begin != *(char**)(s + 0x10)) operator_delete__(begin);
    *(char**)s = nb; *(char**)(s + 4) = mid; *(char**)(s + 8) = nb + newCap * 4;
    return 0;
  }
  (void)src;
  return 0;
}
void __cdecl FUN_00e25df0(void* first, void* last, void* end, void* pred);

// @ 0x00e25f40  make_heap / sift helper over 8-byte AutoRefCount pairs
void __cdecl FUN_00e25f40(char* begin, char* end, void* ctx) {
  int n = (int)((end - begin) >> 3);
  if (1 < n) {
    int i = ((n - 2) >> 1) + 1;
    do {
      void* a = *(void**)(begin + i * 8 - 8);
      --i;
      if (a) { void* o = *(void**)a; ((void(__thiscall*)(void*))o)(a); }
      void* b = *(void**)(begin + 4 + i * 8);
      if (b) { void* o = *(void**)b; ((void(__thiscall*)(void*))o)(b); }
      FUN_00e25240(begin, i, n, i);
    } while (i != 0);
  }
}

struct cPosseItem15 {
  char pad0[0xb4];
  int  mDistress;              // +0xb4
  char padb8[0xd0 - 0xb8];
  float mBlinkerFrequency;     // +0xd0
  char padd4[0x124 - 0xd4];
  char* mControlValuesBegin;   // +0x124
  char* mControlValuesEnd;     // +0x128
  char pad12c[0x138 - 0x12c];
  unsigned char f138;          // +0x138
  void update_control_value(unsigned key);
  void update_control_values(char force);
  bool OnTick(void* msg);
};

// 0x00e260a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e260a0/s00e260a0.cpp  cSPUIPosseItem::update_control_values(char)
void cPosseItem15::update_control_values(char force) {
  char* p = mControlValuesBegin;
  char* end = mControlValuesEnd;
  while (p != end) {
    int key = *(int*)p;
    int tick = *(int*)(p + 0xc);
    if (force != 0 || (tick != 0 && mDistress > tick))
      update_control_value(key);
    p += 0x10;
  }
}

// @ 0x00e260f0  cSPUIPosseItem::OnTick -- full blinker sequence not reconstructed
bool cPosseItem15::OnTick(void* msg) {
  unsigned id = (*(unsigned(__thiscall**)(void*))(**(void***)msg))(msg);
  if (id != 0x3d98299) return false;
  ++mDistress;
  update_control_values(0);
  if (mBlinkerFrequency > 0.0f) {
    // TODO: fcos blink computation and blink_for_a_motive loop
    return false;
  }
  return false;
}

// @ 0x00e26410  introselect driver over 4-byte elements
void __cdecl FUN_00e26410(char* first, char* last, int depth, void* ctx) {
  while ((int)(((last - first) & 0xfffffffc)) > 0x70 && depth > 0) {
    char* pivot = (char*)FUN_00bbc7c0(first, first + (((last - first) >> 2) >> 1) * 4, last - 4, ctx, ctx);
    void* a = *(void**)pivot;
    if (a) { void* o = *(void**)a; ((void(__thiscall*)(void*))o)(a); }
    char* mid = (char*)FUN_00b95480(first, last);
    FUN_00e26410(mid, last, depth - 1, ctx);
    last = mid;
  }
  if (depth == 0) FUN_00e25df0(first, last, last, ctx);
}

// 0x00e264b0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e264b0/s00e264b0.cpp  partition over 8-byte elements
void* __cdecl FUN_00e264b0(char* first, char* last, char** out1, char** out2, void* pred) {
  unsigned char (*fn)(void*, void*) = (unsigned char (*)(void*, void*))pred;
  while (true) {
    while (fn(first, out1)) first += 8;
    last -= 8;
    while (fn(out1, last)) last -= 8;
    if (last <= first) break;
    FUN_00e245c0(first, last);
    first += 8;
  }
  RefRelease((void*)*out2);
  RefRelease((void*)*out1);
  return first;
}

// @ 0x00e26530  insertion pass for the 8-byte pair stable sort
void __cdecl FUN_00e26530(char* first, char* last, char* end, void* pred) {
  unsigned char (*fn)(void*, void*) = (unsigned char (*)(void*, void*))pred;
  FUN_00e25f40(first, last, pred);
  char* i = last;
  for (; i < end; i += 8) {
    if (!fn(i, first)) continue;
    char* a = *(char**)i;
    char* b = *(char**)(i + 4);
    RefRelease(a); RefRelease(b);
    char* fa = *(char**)first;
    char* fb = *(char**)(first + 4);
    if (fa != a) { RefRelease(a); *(char**)i = fa; }
    if (fb != b) { RefRelease(b); *(char**)(i + 4) = fb; }
    FUN_00e25240(first, 0, (int)((char*)last - (char*)first) >> 3, 0);
    RefRelease(b); RefRelease(a);
  }
  for (; (int)((last - first) & 0xfffffff8) > 8; last -= 8)
    FUN_00e253c0(first, last, pred);
}

// ---------------------------------------------------------------------------
// 0x00e25c30: the same code as 0x00babb70, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e25c30 {
typedef unsigned int   u32;
struct StarVec {
    void** mpBegin;     // +0x00
    void** mpEnd;       // +0x04
    void** mpCapacity;  // +0x08
    u32    mAlloc[2];   // +0x0c
    void FUN_00e25c30(void* pPos, u32 n, const void* pValue);
};
struct IStarObject {
    virtual void AddRef();
    virtual void Release();
};
struct StarRef {
    IStarObject* mpObject;
    StarRef(const StarRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~StarRef() { if (mpObject) mpObject->Release(); }
};
struct StarIter { StarRef* mpCurrent; StarIter() : mpCurrent(0) {} };
struct StarTag {};
StarIter __cdecl StarUninitCopy(const StarRef* first, const StarRef* last, StarRef* dest, StarTag);   // 0x00829110
void __cdecl StarCopyBackward(StarRef* first, StarRef* last, StarRef* destEnd);   // 0x0042f5b0
void __cdecl StarFill(StarRef* first, StarRef* last, const StarRef* value);   // 0x00ea0350
void __cdecl StarFillN(StarRef* dest, unsigned n, const StarRef* value, StarTag);   // 0x00b2ac90
void* __cdecl StarAllocate(unsigned n, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void __cdecl StarDeallocate(void* p);   // 0x00f47380
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);   // 0x011e0744
static __forceinline StarRef* StarCopyTail(StarRef* first, StarRef* last, StarRef* dest)
{
    StarTag tag;
    const StarIter i(StarUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void StarFillTail(StarRef* dest, unsigned n, const StarRef* value)
{
    StarTag tag;
    StarFillN(dest, n, value, tag);
}
static __forceinline StarRef* StarRelocate(StarRef* first, StarRef* last, StarRef* dest)
{
    return (StarRef*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct StarVector {
    StarRef *mpBegin, *mpEnd, *mpCapacity;
    u32 mAllocator;
    StarRef* mpPool;    // +0x10 the inline buffer
    static StarRef* DoAllocate(unsigned n)
    {
        return n ? (StarRef*)StarAllocate(n * sizeof(StarRef), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    __forceinline void Insert(StarRef* position, unsigned n, const StarRef& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const StarRef temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                StarRef* const pEnd = mpEnd;
                if (n < nExtra) {
                    StarCopyTail(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    StarCopyBackward(position, pEnd - n, pEnd);
                    StarFill(position, position + n, &temp);
                } else {
                    StarFillTail(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    StarCopyTail(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    StarFill(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            StarRef* const pNewData = DoAllocate(nNewSize);
            StarRef* pNewEnd = StarRelocate(mpBegin, position, pNewData);
            StarFillTail(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = StarRelocate(position, mpEnd, pNewEnd);
            if (mpBegin && mpBegin != mpPool)
                StarDeallocate(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};

// @ 0x00e25c30
void StarVec::FUN_00e25c30(void* pPos, u32 n, const void* pValue)
{
    ((StarVector*)this)->Insert((StarRef*)pPos, n, *(const StarRef*)pValue);
}
}  // namespace port_00e25c30

// ---------------------------------------------------------------------------
// 0x00e25fa0: the same code as 0x00e25fa0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e25fa0 {
struct IWindow {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual IWindow* FindWindowByID(unsigned nID, bool bRecursive); // +0xf0
};
struct Layout { int mnData0[4]; IWindow* mpWindow; };               // +0x10
struct Control {
    unsigned mnID;
    float    mfValue;               // +0x04
    bool     mbActive;              // +0x08
    bool     mbBlink;               // +0x09
    int      mnDatac;               // +0x0c
};
struct Compare { char mData; };
Control* __cdecl LowerBound(Control* pFirst, Control* pLast, const unsigned& nKey, Compare compare);         // 0x00e23ee0
void __cdecl SetWindowValue(IWindow* pWindow, float fValue, bool bActive);                                   // 0x00e213f0
struct Range {
    Control* first;
    Control* second;
    Range(Control* a, Control* b) : first(a), second(b) {}
};
// eastl::vector_map<unsigned, ...>
struct ControlMap {
    Control* mpBegin;
    Control* mpEnd;
    Control* mpCapacity;
    int      mnAllocatorA;
    int      mnAllocatorB;
    Compare  mCompare;              // +0x14
    Control* end() { return mpEnd; }
    Range equal_range(const unsigned& nKey)
    {
        Control* const itLower = LowerBound(mpBegin, mpEnd, nKey, mCompare);
        if (itLower == mpEnd || nKey < itLower->mnID)
            return Range(itLower, itLower);
        Control* itUpper = itLower;
        return Range(itLower, ++itUpper);
    }
    Control* find(const unsigned& nKey)
    {
        const Range range(equal_range(nKey));
        return range.first != range.second ? range.first : mpEnd;
    }
};
struct PosseItem {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void SetBlink(bool bFirst, int nSpeed);                 // +0x84
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual bool IsEnabled();                                        // +0xb4
    char       mData4[0xd0];
    Layout*    mpLayout;            // +0xd4
    char       mDatad8[0x4c];
    ControlMap mControls;           // +0x124
    void UpdateControlValue(unsigned nID);
};

// The body is here, as in the original template: cl then knows that the key doesn't change.
__declspec(noinline) Control* __cdecl LowerBound(Control* pFirst, Control* pLast, const unsigned& nKey, Compare compare)
{
    int nCount = (int)(pLast - pFirst);
    while (nCount > 0) {
        Control* p = pFirst;
        const int nHalf = nCount >> 1;
        p += nHalf;
        if (p->mnID < nKey) {
            pFirst = ++p;
            nCount -= nHalf + 1;
        }
        else {
            nCount = nHalf;
        }
    }
    return pFirst;
}

// @ 0x00e25fa0
void PosseItem::UpdateControlValue(unsigned nID)
{
    Control* const it = mControls.find(nID);
    if (it != mControls.end() && !(nID == 0x3d99184 && !IsEnabled())) {
        IWindow* const pWindow = mpLayout->mpWindow->FindWindowByID(nID, true);
        if (pWindow)
            SetWindowValue(pWindow, it->mfValue, it->mbActive);
        if (it->mbActive && it->mbBlink) {
            int nSpeed = 0;
            if (it->mfValue < 30.0f)
                nSpeed = 2;
            else if (it->mfValue < 60.0f)
                nSpeed = 1;
            if (nID == 0x3d99184)
                SetBlink(true, nSpeed);
            else if (nID == 0x3d99162)
                SetBlink(false, nSpeed);
        }
        it->mnDatac = 0;
    }
}
}  // namespace port_00e25fa0

// ---------------------------------------------------------------------------
// 0x00e25df0: the same code as 0x00e25df0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e25df0 {
struct Object { virtual int AddRef(); virtual int Release(); };
// eastl::intrusive_ptr
struct RefPtr {
    Object* mpObject;
    RefPtr(const RefPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
    RefPtr& operator=(const RefPtr& x) { return operator=(x.mpObject); }
    RefPtr& operator=(Object* pObject)
    {
        if (pObject != mpObject) {
            Object* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    operator Object*() const { return mpObject; }
};
typedef bool (__cdecl *Compare)(Object* a, Object* b);
void __cdecl MakeHeap(RefPtr* pFirst, RefPtr* pLast, Compare compare);                                       // 0x00bbf1a0
void __cdecl AdjustHeap(RefPtr* pFirst, int nTop, int nSize, int nPosition, RefPtr value, Compare compare);  // 0x00bbea40
void __cdecl PopHeap(RefPtr* pFirst, RefPtr* pLast, Compare compare);                                        // 0x00e24530
static inline void SortHeap(RefPtr* pFirst, RefPtr* pLast, Compare compare)
{
    for (; (pLast - pFirst) > 1; --pLast)
        PopHeap(pFirst, pLast, compare);
}

// @ 0x00e25df0
void __cdecl PartialSort(RefPtr* pFirst, RefPtr* pMiddle, RefPtr* pLast, Compare compare)
{
    MakeHeap(pFirst, pMiddle, compare);
    for (RefPtr* p = pMiddle; p < pLast; ++p) {
        if (compare(*p, *pFirst)) {
            RefPtr temp(*p);
            *p = *pFirst;
            AdjustHeap(pFirst, 0, (int)(pMiddle - pFirst), 0, temp, compare);
        }
    }
    SortHeap(pFirst, pMiddle, compare);
}
}  // namespace port_00e25df0
