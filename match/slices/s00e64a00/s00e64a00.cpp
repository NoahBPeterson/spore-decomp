// Slice s00e64a00 (batch spcg1, slice 2) — SPGonzago/SPCellGame.obj.
// Cell-gfx teardown / per-entry sound patching plus a family of EASTL container helpers
// (vector_map erase/operator[]/insert, rbtree find/emplace, intrusive-ptr push_back).
// Optimised: /O2 /MD /Gy /TP /arch:SSE /fp:fast.
#include "types.h"
#include <string.h>
#include "../../../src/game/include/SP/cCellGlobals.h"

// ---- globals ----
extern "C" char  gspCellGame_16b3c04[];   // holds SP::cCellGame*
extern "C" char  g_16b3c08[];             // holds SP::cCellGfx*
extern "C" char  g_16b3c0c[];             // holds the UI manager*
extern "C" char  g_15fd918[];             // cDirectPropertyList*
extern "C" char  gSoundBase[];            // 0x015a8434  sound-pair table (0x18-byte stride)
extern "C" uint32_t gKeyDefaultA, gKeyDefaultB, gKeyDefaultC;   // 0x016b3dd4 /d8 /dc
extern "C" float k15a7d0c;                // 0x015a7d0c
extern "C" void* gArrA16b4178[0x40];      // 0x016b4178  layout pointer table
extern "C" unsigned char gArrB16b4278[0x40]; // 0x016b4278 visible flags

#define G   (*(char**)gspCellGame_16b3c04)
#define GG  (*(char**)g_16b3c08)
#define GUI (*(char**)g_16b3c0c)

struct cSPUILayout { void SetVisibility(bool v); };            // 0x00810590
struct PropList    { void SetBoolProperty(int key, bool v); }; // 0x006a17e0

// ---- pools / intrusive handles ----
struct Pool {
  int   Begin();            // 0x00e31100
  void* Next(int* it);      // 0x00b72230, ret 4
  void  Remove(int id);     // 0x00b72260, ret 4
};
struct Ref { void* p; void Init(); void Release(); };          // 0x00743b50 / 0x00e82130

// ---- external free callees ----
extern "C" void* __cdecl FUN_00b41ea0(void* first, void* last, void* key, unsigned char flag); // lower_bound
extern "C" void* __cdecl FUN_005701b0(void* first, void* last, void* key, unsigned char flag); // lower_bound
extern "C" void* __cdecl FUN_00e61830(void* first, void* last, void* key, unsigned char flag); // lower_bound
extern "C" void* __cdecl FUN_00e618c0(void* a, void* b, void* c); // 0x00e618c0
extern "C" void* __cdecl FUN_00e61880(void* a, void* b, void* c); // 0x00e61880
extern "C" void  __cdecl FUN_00e5c820(void* a, void* b, void* c); // 0x00e5c820
extern "C" void  __cdecl FUN_00e61930(void* a, void* b, void* c); // 0x00e61930
extern "C" int   __cdecl FUN_00e59d90(int v);                     // 0x00e59d90
extern "C" void  __cdecl FUN_00e826e0(void* p);                   // 0x00e826e0
extern "C" void* __cdecl FUN_00e82620(void* a, void* b);          // 0x00e82620 PatchSoundStart
extern "C" void  __cdecl FUN_00e82700(void* a, void* b);          // 0x00e82700
extern "C" void  __cdecl FUN_00e82500(int v);                     // 0x00e82500
extern "C" void* __cdecl FUN_0067dd40();                          // 0x0067dd40
extern "C" void* __cdecl FUN_0067dd80();                          // 0x0067dd80 SP::ModelManager
extern "C" void* __cdecl FUN_0067ddd0();                          // 0x0067ddd0 SP::EffectsManager
extern "C" void* __cdecl FUN_0067dd50();                          // 0x0067dd50
extern "C" void* __cdecl FUN_00b3d400();                          // 0x00b3d400
extern "C" void* __cdecl FUN_00b3d4d0();                          // 0x00b3d4d0 GetTriggerMgr
extern "C" void* __cdecl FUN_00b3d3f0();                          // 0x00b3d3f0
extern "C" void  __cdecl FUN_00e180d0(void* self);                // 0x00e180d0 (this=ecx)
extern "C" void  __cdecl FUN_00ad7dc0(void* self);                // 0x00ad7dc0 Sim::goStop
extern "C" void  __cdecl FUN_00ad7e40(void* self, int v);         // 0x00ad7e40 Screen::setModal
extern "C" void  __cdecl FUN_00e19010(void* self);                // 0x00e19010 cPanel
extern "C" void* __cdecl FUN_00e4ce40(Ref* out);                  // 0x00e4ce40
extern "C" void* __cdecl FUN_00e823a0(int id, Ref* out);          // 0x00e4cc40 (alias thunk)
extern "C" void* __cdecl FUN_00e5c250(void* out, int a);          // 0x00e5c250
extern "C" void  __cdecl FUN_00e58c90(void* p);                   // 0x00e58c90
extern "C" void* __cdecl operator_new(int size, const char*, int, int, const char*, int); // 0xf473a0
extern "C" void  __cdecl operator_delete(void* p);                // 0xf47380
extern "C" long  _InterlockedExchangeAdd(volatile long*, long);   // intrinsic
extern "C" long  _InterlockedIncrement(volatile long*);
extern "C" long  _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)

// ---- vtable accessors ----
#define VT(p) (*(void***)(p))
typedef void (__thiscall *PFN_i)(void*, int);
typedef void (__cdecl   *PFN_ci)(void*, int);
typedef void (__stdcall *PFN_si)(void*, int);
typedef void (__stdcall *PFN_sb)(void*, bool);
static inline void VCall_v(void* p, int slot) { ((void(__thiscall*)(void*))VT(p)[slot / 4])(p); }
static inline void VCall_i(void* p, int slot, int a) { ((PFN_i)VT(p)[slot / 4])(p, a); }

// ---- gfx / cell-gfx objects ----
// 0x2c-byte-element vector (sound entries) living inside cCellGfx; erase() callee-cleans.
struct Vec2c { void* mpBegin; void* mpEnd; void* mpCap; void eraseRange(void* first, void* last); };

// 0x74-byte-element vector; erase()/insertGrow() are slice functions.
struct ObjVec {
  void* mpBegin; void* mpEnd; void* mpCap;
  void* erase(void* first, void* last);          // 0x00e65180
  void  insertGrow(void* pos, void* val);        // 0x00e65200
};

// 0x74-byte element helpers (this = element pointer).
struct Obj74 {
  int f00,f04,f08,f0c,f10,f14,f18,f1c,f20,f24,f28,f2c,f30,f34,f38,f3c,f40,
      f44,f48,f4c,f50,f54,f58,f5c,f60,f64,f68,f6c,f70;
  void ctor(const void* src);      // 0x00e61750
  void assign(const void* src);    // 0x00e61000
};
struct Obj30 { char d[0x30]; void ctor0(); };   // 0x00e619a0

// object holding a vector of intrusive refs at +0x14 (refcount at +8)
namespace SP { class cTextureInstance; }

// reference-counted object (atomic count at +8)
struct AtomicRefCounted {
  void*         vftable;
  uint32_t      mField4;
  volatile long mnRefCount;
  void AddRef() { _InterlockedIncrement(&mnRefCount); }
  int  Release() {                            // 0x00402420; inlined here, this copy is not verified against retail
    _InterlockedDecrement(&mnRefCount);
    if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
      _InterlockedIncrement(&mnRefCount);
      return 1;
    }
    return _InterlockedExchangeAdd(&mnRefCount, 0);
  }
};

// intrusive pointer to a texture instance
struct TextureRefPtr {
  SP::cTextureInstance* mp;
  TextureRefPtr(SP::cTextureInstance* p) : mp(p) { if (mp) counted()->AddRef(); }
  TextureRefPtr(const TextureRefPtr& x) : mp(x.mp) { if (mp) counted()->AddRef(); }
  ~TextureRefPtr() { if (mp) counted()->Release(); }
  TextureRefPtr& operator=(const TextureRefPtr& x) {
    if (x.mp != mp) {
      AtomicRefCounted* const old = counted();
      if (x.mp) x.counted()->AddRef();
      mp = x.mp;
      if (old) old->Release();
    }
    return *this;
  }
  AtomicRefCounted* counted() const { return reinterpret_cast<AtomicRefCounted*>(mp); }
  static void* operator new(size_t, void* place) throw() { return place; }
};
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);   // 0x0042dee0
void operator delete[](void* p);              // 0x00f47380
namespace mig_s0042e860 {
struct AtomicPtr_s0042e860;                   // the same intrusive pointer
AtomicPtr_s0042e860* CopyAssignAtomicBackward(AtomicPtr_s0042e860* first, AtomicPtr_s0042e860* last, AtomicPtr_s0042e860* resultEnd);   // 0x0042eb20
}

struct RefPtrVec {
  TextureRefPtr* mpBegin;
  TextureRefPtr* mpEnd;
  TextureRefPtr* mpCapacity;
  uint32_t       mAllocator;
  void DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value);   // 0x00425a80
  void push_back(const TextureRefPtr& value) {
    if (mpEnd < mpCapacity)
      new (mpEnd++) TextureRefPtr(value);
    else
      DoInsertValue(mpEnd, value);
  }
};

// 0x00425a80 (matched in SPBake/SPSkinnerPaintRender.cpp); its body is here for push_back's callers, this copy is not verified against retail
__declspec(noinline) inline void RefPtrVec::DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value) {
  if (mpEnd != mpCapacity) {
    const TextureRefPtr* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    new (mpEnd) TextureRefPtr(*(mpEnd - 1));
    typedef mig_s0042e860::AtomicPtr_s0042e860 AtomicPtr;
    mig_s0042e860::CopyAssignAtomicBackward(reinterpret_cast<AtomicPtr*>(position), reinterpret_cast<AtomicPtr*>(mpEnd - 1),
                                            reinterpret_cast<AtomicPtr*>(mpEnd));
    *position = *pValue;
    ++mpEnd;
  } else {
    const uint32_t nPrevSize = mpEnd - mpBegin;
    const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
    TextureRefPtr* const pNewData = nNewSize ? static_cast<TextureRefPtr*>(EASTL_Allocate(&mAllocator, nNewSize * sizeof(TextureRefPtr), 4, 0)) : 0;
    TextureRefPtr* pNewEnd = (position - mpBegin) + static_cast<TextureRefPtr*>(memcpy(pNewData, mpBegin, (char*)position - (char*)mpBegin));
    new (pNewEnd) TextureRefPtr(value);
    ++pNewEnd;
    pNewEnd = (mpEnd - position) + static_cast<TextureRefPtr*>(memcpy(pNewEnd, position, (char*)mpEnd - (char*)position));
    if (mpBegin && ((uint32_t*)mpBegin)[-1])
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}

// object whose ref-vector lives at +0x14 (FUN_00e65970 is a member of this)
struct RefVecOwner {
  char       pad00[0x14];
  RefPtrVec  vec;
  void       push(SP::cTextureInstance* p);   // 0x00e65970 (thiscall, ret 4)
};

struct cCellGfx {
  void*   mpVecObjBegin;   // +0x00  (EA::AutoRefCount<...>, refcount +0x40)
  void*   mpVecObjEnd;     // +0x04
  void*   mpVecObjCap;     // +0x08
  void*   mp0c;            // +0x0c
  void*   mp10;            // +0x10
  void*   mpVecRefBegin;   // +0x14  (EA::AutoRefCount<...>, refcount +0x08)
  void*   mpVecRefEnd;     // +0x18
  void*   mpVecRefCap;     // +0x1c
  char    pad20[0x54 - 0x20];
  void*   mp54;            // +0x54  object-factory interface
  void*   mp58;            // +0x58
  void*   mSlots[0x40];    // +0x5c .. +0x15c
  void*   mp15c;           // +0x15c
  void*   mp160;           // +0x160
  void*   mp164;           // +0x164
  char    pad168[0x184 - 0x168];
  void*   mpVec2cBegin;    // +0x184
  void*   mpVec2cEnd;      // +0x188
  void*   mpVec2cCap;      // +0x18c
  char    pad190[0x161a8 - 0x190];
  void*   mp161a8;         // +0x161a8
  void*   mp161ac;         // +0x161ac
  void*   mp161b0;
  void*   mp161b4;         // +0x161b4
  void*   mp161b8;
  void*   mp161bc;         // +0x161bc
  void*   mp161c0;         // +0x161c0
  void*   mp161c4;
  void*   mp161c8;         // +0x161c8
  void*   mp161cc;         // +0x161cc
  void*   mp161d0;
  void*   mp161d4;         // +0x161d4
  void*   mp161d8;
  ObjVec  mObjVec;         // +0x161dc
  char    pad161e8[0x16208 - 0x161e8];
  void*   mp16208;         // +0x16208
  void*   mp1620c;         // +0x1620c
  void*   mp16210;         // +0x16210
  char    pad16214[0x16258 - 0x16214];
  int     m16258;          // +0x16258

  void    pushObj(struct cCellModel* object);            // 0x00e653a0
  void    doInsertObj(void* pos, void** val);  // 0x00423c40
};

// 0x2c-byte element map (key -> value), allocator flag at +0x4018.
struct KPair { int key; int val; };
struct KeyMap {
  KPair*   mpBegin;   // +0
  KPair*   mpEnd;     // +4
  char     pad08[0x4018 - 8];
  unsigned char mbFlag;   // +0x4018
  int      erase(const int& key);      // 0x00e64fc0
  KPair*   insertAt(KPair* pos, KPair* val); // 0x00e650c0
  int*     operatorIndex(KPair* key);  // 0x00e65730
  KPair*   insertElem(KPair* pos, KPair* val); // 0x00e64480
};
struct SoundMap {
  KPair*   mpBegin;
  KPair*   mpEnd;
  char     pad08[0x16018 - 8];
  unsigned char mbFlag;   // +0x16018
  KPair*   insertAt(KPair* pos, KPair* val);  // 0x00e65120
  int*     operatorIndex(KPair* key);         // 0x00e65790
  KPair*   insertElem(KPair* pos, KPair* val); // 0x00e644e0
};
struct KeyMap4 {
  unsigned* mpBegin;
  unsigned* mpEnd;
  char      pad08[0x2018 - 8];
  unsigned char mbFlag;   // +0x2018
  unsigned* operatorIndex(unsigned* key);     // 0x00e65840
  unsigned* insertElem(unsigned* pos, unsigned* val); // 0x00e65340
};

// eastl rbtree (anchor at +4, root at +0xc)
// eastl::map<unsigned, RbValue>: node = {right, left, parent, color, key (+0x10), value (+0x14)}.
struct RbValue { int a, b, c; RbValue() : a(0), b(0), c(0) {} };
struct RbPair {                 // eastl::pair<const unsigned, RbValue>
  const unsigned first;
  RbValue second;
  RbPair(const unsigned& k, const RbValue& v) : first(k), second(v) {}
};
struct RbNode { RbNode* mpRight; RbNode* mpLeft; RbNode* mpParent; int mColor; unsigned mKey; RbValue mValue; };
struct RbIter {
  RbNode* mpNode;
  explicit RbIter(RbNode* p) : mpNode(p) {}
  RbIter(const RbIter& x) : mpNode(x.mpNode) {}
};
struct RbTrueType {};
struct RbTree {
  char   pad0[4];
  void*  mAnchor;     // +4
  void*  mp8;         // +8
  void*  mRoot;       // +0xc
  void*  find(void** out, const unsigned* key);   // 0x00e5c780
  void*  insert(const unsigned* key);             // 0x00e65030 (operator[])
  RbIter DoInsertValue(RbIter position, const RbPair& value, RbTrueType);   // 0x01011280
  RbIter insert(RbIter position, const RbPair& value) { return DoInsertValue(position, value, RbTrueType()); }
};

struct cCellGame {
  char     pad000[0xc4];
  char     mPoolC4[4];       // +0xc4 (pool)
  char     padC8[0xe0 - 0xc8];
  KeyMap   mKeyMap;          // +0xe0
  char     pad40fc[0x5160 - (0xe0 + 0x4019)];
  int      mField5160;       // +0x5160
  char     pad5164[0x5170 - 0x5164];
  RbTree   mRb5170;          // +0x5170
  char     pad5180[0x5190 - (0x5170 + 0x10)];
  void*    mp5190;           // +0x5190
};

// ------------------------------------------------------------------
// @ 0x00e64a00
//  SP::sDeactivateGfx
void sDeactivateGfx() {
  int it = ((Pool*)(GUI + 0x9c))->Begin();
  void* w;
  while ((w = ((Pool*)(GUI + 0x9c))->Next(&it)) != 0) {
    cSPUILayout* layout = *(cSPUILayout**)((char*)w + 0x34);
    layout->SetVisibility(false);
    for (int i = 0; i < 0x40; ++i) {
      if (gArrA16b4178[i] == layout) { gArrB16b4278[i] = 0; break; }
    }
    ((Pool*)(GUI + 0x9c))->Remove(*(int*)w);
  }

  ((PropList*)g_15fd918)->SetBoolProperty(0x387d0a8, false);

  if (*(char**)(GG + 0x184) != *(char**)(GG + 0x188)) {
    char* e = *(char**)(GG + 0x184);
    do {
      void* s28 = *(void**)(e + 0x28);
      if (s28) { FUN_00e826e0(s28); *(void**)(e + 0x28) = 0; }
      void* s24 = *(void**)(e + 0x24);
      if (s24) { FUN_00e826e0(s24); *(void**)(e + 0x24) = 0; }
      char* last = *(char**)(GG + 0x188);
      char* dst = e;
      for (char* src = e + 0x2c; src != last; src += 0x2c, dst += 0x2c) {
        *(uint32_t*)(dst + 0x00) = *(uint32_t*)(src + 0x00);
        *(uint32_t*)(dst + 0x04) = *(uint32_t*)(src + 0x04);
        *(uint32_t*)(dst + 0x08) = *(uint32_t*)(src + 0x08);
        *(uint32_t*)(dst + 0x0c) = *(uint32_t*)(src + 0x0c);
        *(uint32_t*)(dst + 0x10) = *(uint32_t*)(src + 0x10);
        *(uint32_t*)(dst + 0x14) = *(uint32_t*)(src + 0x14);
        *(uint32_t*)(dst + 0x18) = *(uint32_t*)(src + 0x18);
        *(uint32_t*)(dst + 0x1c) = *(uint32_t*)(src + 0x1c);
        *(uint32_t*)(dst + 0x20) = *(uint32_t*)(src + 0x20);
        *(uint32_t*)(dst + 0x24) = *(uint32_t*)(src + 0x24);
        *(uint32_t*)(dst + 0x28) = *(uint32_t*)(src + 0x28);
      }
      *(int*)(GG + 0x188) -= 0x2c;
    } while (e != *(char**)(GG + 0x188));
  }
  ((Vec2c*)(GG + 0x184))->eraseRange(*(void**)(GG + 0x184), *(void**)(GG + 0x188));

  FUN_00e826e0(*(void**)(GG + 0x16208));
  FUN_00e826e0(*(void**)(GG + 0x16210));
  FUN_00e826e0(*(void**)(GG + 0x1620c));

  FUN_00e180d0(FUN_00b3d400());
  FUN_00ad7dc0(FUN_00b3d4d0());
  FUN_00ad7e40(FUN_00b3d4d0(), 0);
  *(uint8_t*)(GUI + 0x936) = 0;
  (*(cSPUILayout**)(GUI + 0x90))->SetVisibility(false);
  FUN_00e19010(FUN_00b3d3f0());

  Ref r1; r1.Init();
  const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(FUN_00e4ce40(&r1));
  Ref r2; r2.Init();
  int* list = (int*)FUN_00e823a0(reinterpret_cast<int>(globals->effectMapEntry), &r2);
  int n = *list;
  for (int i = 0; i < n; ++i) {
    void** slot = (void**)(GG + 0x5c + i * 4);
    void* p = *slot;
    if (p) {
      VCall_i(p, 0xc, 1);
      p = *slot;
      if (p) { *slot = 0; VCall_v(p, 4); }
    }
  }
  VCall_v(FUN_0067dd40(), 0x30);
  VCall_i(*(void**)(GG + 0x15c), 0xc, 1);
  VCall_i(*(void**)(GG + 0x160), 0xc, 1);
  {
    void* p = *(void**)(GG + 0x160);
    if (p) { *(void**)(GG + 0x160) = 0; VCall_v(p, 4); }
  }
  VCall_i(*(void**)(GG + 0x164), 0xc, 1);
  {
    void* p = *(void**)(GG + 0x164);
    if (p) { *(void**)(GG + 0x164) = 0; VCall_v(p, 4); }
  }
  *(int*)(GG + 0x16258) = 0;
  VCall_i(FUN_0067dd80(), 0x24, 0);
  VCall_i(FUN_0067ddd0(), 0x58, 0);
  VCall_i(FUN_0067dd50(), 0x50, 0xd);
  VCall_i(FUN_0067dd50(), 0x50, 5);
  VCall_i(FUN_0067dd50(), 0x50, 2);
  VCall_i(FUN_0067dd50(), 0x50, 0x18);
  VCall_i(*(void**)(GG + 0x161c0), 0x134, 0);
  VCall_i(*(void**)(GG + 0x161a8), 0x134, 0);
  VCall_i(*(void**)(GG + 0x161cc), 0x134, 0);
  VCall_i(*(void**)(GG + 0x161b4), 0xc, 2);
  VCall_i(*(void**)(GG + 0x161bc), 0xc, 2);
  VCall_i(*(void**)(GG + 0x161ac), 0xc, 2);
  VCall_i(*(void**)(GG + 0x161c8), 0xc, 2);
  VCall_i(*(void**)(GG + 0x161d4), 0xc, 2);
  FUN_00e82500(0);
  r2.Release();
  r1.Release();
}

// ------------------------------------------------------------------
// @ 0x00e64e10
//  per-entry sound patch/update
void FUN_00e64e10() {
  char* e = *(char**)(GG + 0x184);
  if (e == *(char**)(GG + 0x188)) return;
  char* pNext  = e + 0x2c;
  char* pSound = e + 0x14;
  char* pCur   = e;
  do {
    int sel = *(int*)(*(int*)(G + 0x5190) + 0x74);
    if (*(int*)(e + 0xc) != sel) {
      if (*(int*)(e + 0x10) >= sel - 5) {
        FUN_00e82700(*(void**)(e + 0x28), pSound);
      } else {
        FUN_00e826e0(*(void**)(e + 0x28));
        if (*(void**)(e + 0x28) != 0) { FUN_00e826e0(*(void**)(e + 0x28)); *(void**)(e + 0x28) = 0; }
        if (*(void**)(e + 0x24) != 0) { FUN_00e826e0(*(void**)(e + 0x24)); *(void**)(e + 0x24) = 0; }
        char* last = *(char**)(GG + 0x188);
        char* d = pCur;
        char* s = pNext;
        if (s != last) {
          do {
            *(uint32_t*)(d + 0x00) = *(uint32_t*)(s + 0x00);
            *(uint32_t*)(d + 0x04) = *(uint32_t*)(s + 0x04);
            *(uint32_t*)(d + 0x08) = *(uint32_t*)(s + 0x08);
            *(uint32_t*)(d + 0x0c) = *(uint32_t*)(s + 0x0c);
            *(uint32_t*)(d + 0x10) = *(uint32_t*)(s + 0x10);
            *(uint32_t*)(d + 0x14) = *(uint32_t*)(s + 0x14);
            *(uint32_t*)(d + 0x18) = *(uint32_t*)(s + 0x18);
            *(uint32_t*)(d + 0x1c) = *(uint32_t*)(s + 0x1c);
            *(uint32_t*)(d + 0x20) = *(uint32_t*)(s + 0x20);
            *(uint32_t*)(d + 0x24) = *(uint32_t*)(s + 0x24);
            *(uint32_t*)(d + 0x28) = *(uint32_t*)(s + 0x28);
            s += 0x2c; d += 0x2c;
          } while (s != last);
        }
        *(int*)(GG + 0x188) -= 0x2c;
      }
    } else if (*(char*)(e + 0x20) == 1) {
      int a = FUN_00e59d90(*(int*)(e + 4));
      int b = FUN_00e59d90(*(int*)(e + 8));
      int mn = b, mx = a;
      if (a < b) { mn = a; mx = b; }
      unsigned idx = (((unsigned)(mx * (mx - 1)) >> 1) + (unsigned)mn);
      void* s = FUN_00e82620(*(void**)(gSoundBase + idx * 0x18), pSound);
      FUN_00e82700(s, pSound);
      *(void**)(e + 0x24) = s;
    } else {
      int a = FUN_00e59d90(*(int*)(e + 4));
      int b = FUN_00e59d90(*(int*)(e + 8));
      int mn = b, mx = a;
      if (a < b) { mn = a; mx = b; }
      unsigned idx = (((unsigned)(mx * (mx - 1)) >> 1) + (unsigned)mn);
      void* s = FUN_00e82620(*(void**)(gSoundBase + idx * 0x18 + 8), pSound);
      FUN_00e82700(s, pSound);
      *(void**)(e + 0x28) = s;
    }
    pNext += 0x2c; pSound += 0x2c; pCur += 0x2c; e += 0x2c;
  } while (e != *(char**)(GG + 0x188));
}

// ------------------------------------------------------------------
// 0x00e64fc0  KeyMap::erase is in src/game/SPGonzago/SPCellGame.cpp

// ------------------------------------------------------------------
// @ 0x00e65030 ?insert@RbTree@@QAEPAXPBI@Z
//  eastl rbtree::DoInsertValue wrapper (returns node+0x14)
void* RbTree::insert(const unsigned* key) {
  // eastl::map::operator[]: inline lower_bound, then insert(it, value_type(key, T()))
  RbNode* pLower = (RbNode*)&mAnchor;
  RbNode* pNode = (RbNode*)mRoot;
  while (pNode) {
    if (!(pNode->mKey < *key)) {
      pLower = pNode;
      pNode = pNode->mpLeft;
    } else
      pNode = pNode->mpRight;
  }
  RbIter it(pLower);
  if (it.mpNode == (RbNode*)&mAnchor || *key < it.mpNode->mKey)
    it = insert(it, RbPair(*key, RbValue()));
  return &it.mpNode->mValue;
}

// ------------------------------------------------------------------
// 0x00e650c0  KeyMap::insertAt
KPair* KeyMap::insertAt(KPair* pos, KPair* val) {
  KPair* end = mpEnd;
  KPair* e;
  if (pos != end && val->key < pos->key)
    e = (KPair*)FUN_00b41ea0(mpBegin, pos, val, mbFlag);
  else
    e = (KPair*)FUN_00b41ea0(pos, end, val, mbFlag);
  if (e == end || val->key < e->key) e = insertElem(e, val);
  return e;
}

// ------------------------------------------------------------------
// 0x00e65120  SoundMap::insertAt
KPair* SoundMap::insertAt(KPair* pos, KPair* val) {
  KPair* end = mpEnd;
  KPair* e;
  if (pos != end && val->key < pos->key)
    e = (KPair*)FUN_00e61830(mpBegin, pos, val, mbFlag);
  else
    e = (KPair*)FUN_00e61830(pos, end, val, mbFlag);
  if (e == end || val->key < e->key) e = insertElem(e, val);
  return e;
}

// ------------------------------------------------------------------
// 0x00e65180  ObjVec::erase (0x74-byte elements)
void* ObjVec::erase(void* first, void* last) {
  char* e = (char*)FUN_00e618c0(last, mpEnd, first);
  char* endp = (char*)mpEnd;
  if (e < endp) {
    char* p = e + 0x70;
    int n = (int)((unsigned)(endp - e - 1) / 0x74) + 1;
    do {
      void* o = *(void**)p;
      if (o) ((void(__thiscall*)(void*))VT(o)[1])(o);
      p += 0x74;
    } while (--n);
  }
  mpEnd = (char*)mpEnd - ((int)((char*)last - (char*)first) / 0x74) * 0x74;
  return first;
}

// ------------------------------------------------------------------
// 0x00e65200  ObjVec::insertGrow (0x74-byte elements)
void ObjVec::insertGrow(void* pos, void* val) {
  char* e = (char*)mpEnd;
  if (e != (char*)mpCap) {
    if (pos <= val && val < e) val = (char*)val + 0x74;
    if (e != 0) ((Obj74*)e)->ctor((char*)e - 0x74);
    FUN_00e61930(pos, (char*)mpEnd - 0x74, mpEnd);
    ((Obj74*)pos)->assign(val);
    mpEnd = (char*)mpEnd + 0x74;
    return;
  }
  int n = (int)((e - (char*)mpBegin) / 0x74);
  int cap = (n == 0) ? 1 : (n * 2);
  char* buf = 0;
  if (cap != 0) {
    buf = (char*)operator_new(cap * 0x74, "Simulator", 0, 0,
          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
  char* src = (char*)mpBegin;
  char* p1 = (char*)FUN_00e61880(src, pos, buf);
  FUN_00e5c820(src, pos, buf);
  if (p1 != 0) ((Obj74*)p1)->ctor(val);
  char* endp = (char*)mpEnd;
  char* p2 = (char*)FUN_00e61880(pos, endp, p1 + 0x74);
  FUN_00e5c820(pos, endp, p1 + 0x74);
  if (mpBegin != 0 && *(int*)((char*)mpBegin - 4) != 0) operator_delete(mpBegin);
  mpBegin = buf;
  mpEnd = p2;
  mpCap = buf + cap * 0x74;
}

// ------------------------------------------------------------------
// 0x00e653a0  cCellGfx::pushObj (intrusive ptr, refcount at +0x40)
// A model of the cell world, counted; the world that owns it destroys it with the last reference.
struct cCellModel;
struct cCellModelWorld {
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c();
    virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c();
    virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c();
    virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac();
    virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
    virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc();
    virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc();
    virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec();
    virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c();
    virtual void DestroyModel(cCellModel* model, bool transient);   // +0x170
};
struct cCellModel {
    cCellModelWorld* mpWorld;     // +0x00
    unsigned mFlags;              // +0x04
    char pad08[0x38];
    int mRefCount;                // +0x40
    void AddRef() { ++mRefCount; }
    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            mpWorld->DestroyModel(this, (mFlags >> 31) & 1);
    }
};
struct cCellModelRef {
    cCellModel* mpObject;
    cCellModelRef(cCellModel* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    cCellModelRef(const cCellModelRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    static void* operator new(unsigned int, void* place) throw() { return place; }
    ~cCellModelRef() { if (mpObject) mpObject->Release(); }
};
struct cCellModelRefVector {
    cCellModelRef* mpBegin;
    cCellModelRef* mpEnd;
    cCellModelRef* mpCapacity;
    __declspec(noalias) void DoInsertValue(cCellModelRef* position, const cCellModelRef& value);   // 0x00423c40
    void push_back(const cCellModelRef& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) cCellModelRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// @ 0x00e653a0
void cCellGfx::pushObj(cCellModel* object) {
    ((cCellModelRefVector*)this)->push_back(object);
}

// ------------------------------------------------------------------
// 0x00e65410  create+retain+store a gfx object
void FUN_00e65410(int id, bool flag) {
  void* iface = *(void**)(GG + 0x54);
  void* r = (void*)((void*(__thiscall*)(void*, int, int, int))VT(iface)[0xc / 4])(iface, id, 0, 0);
  if (!r) return;
  *(int*)((char*)r + 0x40) += 1;
  ((cCellGfx*)GG)->pushObj((cCellModel*)r);
  if (flag) {
    void* q = *(void**)(GG + 0x54);
    ((void(__thiscall*)(void*, void*))VT(q)[0x58 / 4])(q, r);
  }
  int n = *(int*)((char*)r + 0x40);
  if (n > 1) { *(int*)((char*)r + 0x40) = n - 1; return; }
  void* c = *(void**)r;
  ((PFN_sb)VT(c)[0x170 / 4])(r, (unsigned)*(int*)((char*)r + 4) >> 31);
}

// ------------------------------------------------------------------
// 0x00e65480  erase a cell-pair key from the key map
void FUN_00e65480(unsigned a, unsigned b) {
  struct P { unsigned short lo, hi; };
  P k;
  if (a < b) { k.hi = (unsigned short)a; k.lo = (unsigned short)b; }
  else       { k.hi = (unsigned short)b; k.lo = (unsigned short)a; }
  ((KeyMap*)(G + 0xe0))->erase((const int&)k);
}

// ------------------------------------------------------------------
// @ 0x00e654d0
//  tick + prune the cell-pair pool
void FUN_00e654d0() {
  for (int i = 10; i != 0; --i) {
    int it = ((Pool*)(G + 0xc4))->Begin();
    void* e;
    while ((e = ((Pool*)(G + 0xc4))->Next(&it)) != 0) {
      if (*(int*)((char*)e + 0x3c) == *(int*)(G + 0x5160)) {
        FUN_00e58c90(e);
      } else {
        unsigned a = *(unsigned*)((char*)e + 4);
        unsigned b = *(unsigned*)((char*)e + 8);
        ((Pool*)(G + 0xc4))->Remove(*(int*)e);
        struct Pair16 { uint16_t lo; uint16_t hi; };
        Pair16 k;
        if (a < b) { k.hi = (uint16_t)a; k.lo = (uint16_t)b; }
        else       { k.hi = (uint16_t)b; k.lo = (uint16_t)a; }
        ((KeyMap*)(G + 0xe0))->erase((const int&)k);
      }
    }
  }
}

// ------------------------------------------------------------------
// 0x00e655c0  SP::sGetRandomCreatureKey
int* FUN_00e655c0(unsigned key, int a) {
  char* g = G;
  RbTree* tree = (RbTree*)(g + 0x5170);
  void* out;
  unsigned* found = (unsigned*)tree->find(&out, &key);
  if (*found != (unsigned)(g + 0x5174))
    return (int*)tree->insert(&key);
  int* p = (int*)tree->insert(&key);
  int tmp[3];
  int* r = (int*)FUN_00e5c250(tmp, a);
  p[0] = r[0]; p[1] = r[1]; p[2] = r[2];
  return p;
}

// generic 12-byte triple returned by value
struct Key3 {
  int mInstance, mType, mGroup;
  Key3() {}
  // The body order (type, group, instance) is what gives retail's load order.
  Key3(int instance, int type, int group) { mType = type; mGroup = group; mInstance = instance; }
};
struct LootEntry { int _0; int mKind; int _8; int mArg; int mInstance; char _14[0x14]; };   // 0x28
struct LootList { char _0[0x14]; LootEntry* mpEntries; int mCount; };
struct CellDef { char _0[0x10]; Key3 mKey; Key3 GetKey() const { return mKey; } };
inline Key3 MakeKey(int instance, int type, int group) {
  Key3 k;
  k.mInstance = instance;
  k.mType = type;
  k.mGroup = group;
  return k;
}
struct ScopedRef : Ref { ScopedRef() { Init(); } ~ScopedRef() { Release(); } };

// @ 0x00e65640
//  SP::sGetCreatureKey
Key3 FUN_00e65640(int a) {
  ScopedRef t1;
  int* p = (int*)FUN_00e823a0(a, &t1);
  ScopedRef t2;
  LootList* li = (LootList*)FUN_00e823a0(*p, &t2);
  for (int i = 0; i < li->mCount; ++i) {
    LootEntry& e = li->mpEntries[i];
    if (e.mKind == 3) {
      Key3 k(e.mInstance, 0x3d97a8e4, *(int*)&k15a7d0c);
      return k;
    }
    if (e.mKind == 4) {
      Key3 k = *(Key3*)FUN_00e655c0(*p, e.mArg);
      return k;
    }
    if (e.mKind == 5)
      return (*(CellDef**)(G + 0x5190))->GetKey();
  }
  return MakeKey(gKeyDefaultA, gKeyDefaultB, gKeyDefaultC);
}

// ------------------------------------------------------------------
// 0x00e65730  KeyMap::operator[]
int* KeyMap::operatorIndex(KPair* key) {
  KPair* end = mpEnd;
  KPair* e = (KPair*)FUN_00b41ea0(mpBegin, end, key, mbFlag);
  if (e == end || key->key < e->key) {
    KPair local;
    local.key = key->key;
    local.val = 0;
    e = (KPair*)insertAt(e, &local);
  }
  return (int*)e + 1;
}

// ------------------------------------------------------------------
// The sound map's entry, and eastl's operator[] over it.
struct SoundValue {
  int   mA, mB, mC, mD;   // +0x00
  float mE, mF, mG;       // +0x10
  bool  mH;               // +0x1c
  int   mI, mJ;           // +0x20
  SoundValue() {}
  SoundValue(const SoundValue& o)
      : mA(o.mA), mB(o.mB), mC(o.mC), mD(o.mD), mE(o.mE), mF(o.mF), mG(o.mG), mH(o.mH), mI(o.mI), mJ(o.mJ) {}
};
struct SoundEntry {
  int        mKey;
  SoundValue mValue;
  SoundEntry(int key, const SoundValue& value) : mKey(key), mValue(value) {}
};

// @ 0x00e65790
//  SoundMap::operator[]
int* SoundMap::operatorIndex(KPair* key) {
  SoundEntry* const end = (SoundEntry*)mpEnd;
  SoundEntry* it = (SoundEntry*)FUN_00e61830(mpBegin, end, key, mbFlag);
  if (it == end || key->key < it->mKey)
    it = (SoundEntry*)insertAt((KPair*)it, (KPair*)&SoundEntry(key->key, SoundValue()));
  return (int*)&it->mValue;
}

// ------------------------------------------------------------------
// 0x00e65840  KeyMap4::operator[]
unsigned* KeyMap4::operatorIndex(unsigned* key) {
  unsigned* end = mpEnd;
  unsigned* e = (unsigned*)FUN_005701b0(mpBegin, end, key, mbFlag);
  if (e == end || *key < *e) {
    unsigned local[2];
    local[0] = *key;
    local[1] = 0;
    e = (unsigned*)insertElem(e, local);
  }
  return e + 1;
}

// ------------------------------------------------------------------
// @ 0x00e65970
void RefVecOwner::push(SP::cTextureInstance* p) {
  TextureRefPtr ref(p);
  vec.push_back(ref);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// ------------------------------------------------------------------
// @ 0x00e65a00
//  build a gfx object from two vcalls and append it
void FUN_00e65a00(int* param) {
  if (*param == 0) return;
  Obj74 obj;
  char* objp = (char*)&obj;
  ((Obj30*)objp)->ctor0();
  void* src = *(void**)param;
  void* old = *(void**)(objp + 0x70);
  _ReadWriteBarrier();
  if (src != old) {
    if (src) ((void(__thiscall*)(void*))VT(src)[0])(src);
    *(void**)(objp + 0x70) = src;
    if (old) ((void(__thiscall*)(void*))VT(old)[1])(old);
  }
  void* p = (void*)*param;
  ((void(__thiscall*)(void*, void*))VT(p)[0x1c / 4])(p, objp);
  p = (void*)*param;
  ((void(__thiscall*)(void*, void*))VT(p)[0x20 / 4])(p, objp + 0x38);
  ObjVec* vec = &((cCellGfx*)GG)->mObjVec;
  char* endp = (char*)vec->mpEnd;
  if (endp < (char*)vec->mpCap) {
    vec->mpEnd = endp + 0x74;
    if (endp) ((Obj74*)endp)->ctor(objp);
  } else {
    vec->insertGrow(endp, objp);
  }
  p = (void*)*param;
  ((void(__thiscall*)(void*, int))VT(p)[0xc / 4])(p, 0);
  p = (void*)*param;
  ((void(__thiscall*)(void*))VT(p)[4 / 4])(p);
  void* q = *(void**)(objp + 0x70);
  *param = 0;
  if (q) ((void(__thiscall*)(void*))VT(q)[1])(q);
}
