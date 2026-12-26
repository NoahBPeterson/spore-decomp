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
