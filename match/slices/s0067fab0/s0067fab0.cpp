// Slice s0067fab0: App::CheatManager construction, command-registration hashing
// (FUN_0067fb80/FUN_0067fc50), HSL<->RGB colour helpers (FUN_0067fe30/FUN_0067ff30),
// EASTL 0x48/0x60-byte record copy/destroy helpers, bitset serializers and the
// cCheatManager record destructors (0x6804a0..0x680b70).
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE
#include "types.h"
// Retail SP::cString layout, matching src/game/include/SP/cString.h.
// A local declaration keeps existing slice compiler profiles independent of module include paths.
namespace SP {
class cString {
public:
  ~cString(); // 0x006b5240
  void* mpTableResource;
  void* mpLocalString;
  wchar_t* mpSourceCStr;
  unsigned mPlaceholderId;
  bool mbHasTokens;
  bool mField11;
};
}
#include <xmmintrin.h>   // the float tail of HSL->RGB is SSE scalar in the retail build

// ---------------------------------------------------------------- externals
void* EAAlloc(unsigned size, const char* area, int a, int b, const char* file, int line);
void  EAFree(void* p) throw(); // 0x00f47380
extern "C" void  StreamOpShift(void* stream, const void* data, int count);   // 0x0093a9a0
extern "C" void  WriteUint32(void* pStream, const void* pData, int n, int);  // 0x0093aa70
extern "C" double ValidateDouble(double v);                                  // 0x011e0906

// ---------------------------------------------------------------- shared types
// eastl-style string (0x14 bytes here), lives at +0x28 in the 0x48-byte records.
struct cString14 {
  void* p0; void* p1; void* p2; void* p3; void* p4;
  const char* c_str();                       // 0x006b5240
  void CopyCtor(const cString14& src);       // 0x006b56f0
  void CopyAssign(const cString14& src);     // 0x006b5430
};

// 0x48-byte record: 10 dwords, cString at +0x28, 3 trailing dwords.
struct Rec48 {
  unsigned a0, a1, a2, a3, a4, a5, a6, a7, a8, a9;  // +0x00..+0x24
  cString14 str;                                    // +0x28
  unsigned x, y, z;                                 // +0x3c,0x40,0x44

  Rec48(const Rec48& src);              // 0x006800c0 (byte-exact lifted version: match/slices/s006800c0/s006800c0.cpp)
  Rec48* AssignFrom(const Rec48* src);  // @ 0x00680130
};

struct Vec48Base {
  Rec48* mpBegin;
  Rec48* mpEnd;
  Rec48* mpCap;
  unsigned mAllocator[2];
  ~Vec48Base();
};

struct Vec48 : Vec48Base {
  ~Vec48();
};

__forceinline void __fastcall FUN_00680730(Vec48* value) { value->~Vec48(); }

struct Vec60 {
  char* mpBegin;    // +0
  char* mpEnd;      // +4
  char* mpCap;      // +8
};

// vtable-only stream stub (writers read through +0x30 / +0x38).
struct IOStream {
  virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
  virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
  virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
  virtual void Read(void* dst, int n);      // +0x30
  virtual void s34();
  virtual void Write(const void* src, int n);  // +0x38
};

// ---------------------------------------------------------------- allocator helper
static inline void FreeOwned(void* p) {
  if (p != 0 && *(int*)((char*)p - 4) != 0) EAFree(p);
}

inline Vec48Base::~Vec48Base() {
  FreeOwned(mpBegin);
}

static inline void Copy48(Rec48* dst, const Rec48* src) {
  dst->a0 = src->a0; dst->a1 = src->a1; dst->a2 = src->a2; dst->a3 = src->a3;
  dst->a4 = src->a4; dst->a5 = src->a5; dst->a6 = src->a6; dst->a7 = src->a7;
  dst->a8 = src->a8; dst->a9 = src->a9;
  dst->str.CopyAssign(src->str);
  dst->x = src->x; dst->y = src->y; dst->z = src->z;
}

// ================================================================ App::CheatManager::CheatManager
// @ 0x0067fab0
struct CheatManager {
  void* vt0;        // +0x00
  void* vt4;        // +0x04
  unsigned f8;      // +0x08
  unsigned char fc; // +0x0c
  void* f10;        // +0x10
  void* f14;        // +0x14
  unsigned f18;     // +0x18
  union { unsigned char f1c; unsigned f1cWord; }; // +0x1c (retail writes a dword, then a byte)
  unsigned f20;     // +0x20
  unsigned pad24;   // +0x24 (unwritten gap)
  unsigned char f28; // +0x28
  void* f2c;        // +0x2c
  void* f30;        // +0x30
  unsigned f34;     // +0x34
  union { unsigned f38; unsigned char f38Byte; }; // +0x38 (dword, then a byte)
  unsigned f3c;     // +0x3c
  unsigned pad40;   // +0x40 (unwritten gap)
  unsigned f44;     // +0x44
  unsigned pad48;   // +0x48 (unwritten gap)
  void* f4c;        // +0x4c
  void* f50;        // +0x50
  unsigned f54;     // +0x54
  unsigned char f58; // +0x58
  unsigned f5c;     // +0x5c
  unsigned pad60;   // +0x60 (unwritten gap)
  unsigned char f64; // +0x64
};

extern "C" char g_13ef094[];   // vtable ??_7GmeRefCount@@6B@
extern "C" char g_1401b78[];   // vtbl_App::CheatManager
extern "C" char g_1401b74[];   // vtbl_App::CheatManager (second base)
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

CheatManager* __fastcall CheatManager_ctor(CheatManager* p) {
  p->vt4 = g_13ef094;
  _ReadWriteBarrier();
  p->f8 = 0;
  p->vt0 = g_1401b78;
  p->vt4 = g_1401b74;
  p->fc = 0;
  p->f14 = 0; _ReadWriteBarrier();
  p->f18 = 0; _ReadWriteBarrier();
  p->f1cWord = 0; _ReadWriteBarrier();
  p->f18 = 0; _ReadWriteBarrier();
  p->f1c = 0; _ReadWriteBarrier();
  p->f20 = 0;
  _ReadWriteBarrier();
  p->f10 = (char*)p + 0x10;
  p->f14 = (char*)p + 0x10;
  p->f28 = 0;
  p->f30 = 0; p->f34 = 0; p->f38 = 0;
  _ReadWriteBarrier();
  p->f2c = (char*)p + 0x2c;
  p->f30 = (char*)p + 0x2c;
  p->f34 = 0;
  p->f38Byte = 0;
  p->f3c = 0;
  p->f44 = 0;
  p->f50 = 0;
  _ReadWriteBarrier();
  char* const n4c = (char*)p + 0x4c;
  *(unsigned*)(n4c + 8) = 0;
  *(unsigned*)(n4c + 0xc) = 0;
  _ReadWriteBarrier();
  p->f4c = n4c;
  p->f50 = n4c;
  p->f54 = 0;
  p->f58 = 0;
  p->f5c = 0;
  p->f64 = 1;
  return p;
}

// ================================================================ 0x48 record helpers
// 0x006800c0 (byte-exact lifted version: match/slices/s006800c0/s006800c0.cpp)
Rec48::Rec48(const Rec48& src) {
  a0 = src.a0; a1 = src.a1; a2 = src.a2; a3 = src.a3; a4 = src.a4;
  a5 = src.a5; a6 = src.a6; a7 = src.a7; a8 = src.a8; a9 = src.a9;
  str.CopyCtor(src.str);
  x = src.x; y = src.y; z = src.z;
}

// @ 0x00680130
Rec48* Rec48::AssignFrom(const Rec48* src) {
  a0 = src->a0; a1 = src->a1; a2 = src->a2; a3 = src->a3; a4 = src->a4;
  a5 = src->a5; a6 = src->a6; a7 = src->a7; a8 = src->a8; a9 = src->a9;
  str.CopyAssign(src->str);
  x = src->x; y = src->y; z = src->z;
  return this;
}

// @ 0x00680230
char* FUN_00680230(char* first, char* last, char* out) {
  while (first != last) {
    ((cString14*)(first + 0x28))->c_str();
    first += 0x48;
    out += 0x48;
  }
  return out;
}

// @ 0x00680270
Rec48* FUN_00680270(Rec48* first, Rec48* last, Rec48* out) {
  while (first != last) {
    Copy48(out, first);
    ++first;
    ++out;
  }
  return out;
}

// @ 0x00680300
Rec48* FUN_00680300(Rec48* first, Rec48* last, Rec48* out) {
  while (last != first) {
    Copy48(--out, --last);
  }
  return out;
}

// @ 0x006803f0
void __stdcall FUN_006803f0(char* first, char* last) {
  for (; first < last; first += 0x48) ((cString14*)(first + 0x28))->c_str();
}

// @ 0x006804a0
void __fastcall FUN_006804a0(char* p) {
  FreeOwned(*(void**)(p + 0x4c));
  FreeOwned(*(void**)(p + 0x38));
  FreeOwned(*(void**)(p + 0x24));
  FreeOwned(*(void**)(p + 0x10));
}

// @ 0x00680730
Vec48::~Vec48() {
  Rec48* last = mpEnd;
  Rec48* first = mpBegin;
  for (; first < last; ++first)
    reinterpret_cast<SP::cString*>(&first->str)->~cString();
}

// @ 0x00680800
char* FUN_00680800(char* first, char* last, char* out) {
  while (first != last) {
    FreeOwned(*(void**)(first + 0x4c));
    FreeOwned(*(void**)(first + 0x38));
    FreeOwned(*(void**)(first + 0x24));
    FreeOwned(*(void**)(first + 0x10));
    first += 0x60;
    out += 0x60;
  }
  return out;
}

// @ 0x00680b70
void __stdcall FUN_00680b70(char* first, char* last) {
  for (; first < last; first += 0x60) {
    FreeOwned(*(void**)(first + 0x4c));
    FreeOwned(*(void**)(first + 0x38));
    FreeOwned(*(void**)(first + 0x24));
    FreeOwned(*(void**)(first + 0x10));
  }
}

// @ 0x00680930
void __fastcall FUN_00680930(char* p) {
  FreeOwned(*(void**)(p + 0xb0));
  FreeOwned(*(void**)(p + 0x9c));
  FreeOwned(*(void**)(p + 0x88));
  FreeOwned(*(void**)(p + 0x74));
  FUN_00680730((Vec48*)(p + 0x60));
}

// @ 0x006809a0
void __fastcall FUN_006809a0(char* p) {
  FreeOwned(*(void**)(p + 0x24));
  FreeOwned(*(void**)(p + 0x10));
  void* q = *(void**)p;
  if ((int)(*(int*)(p + 8) - (int)q) > 1 && q != 0) EAFree(q);
}

struct CheatNameStorage {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  unsigned mAllocator;
  ~CheatNameStorage() {
    if (mpCapacity - mpBegin > 1 && mpBegin != 0)
      EAFree(mpBegin);
  }
};

struct CheatRecordList {
  CheatNameStorage mName;
  Vec48 mRecords;
  ~CheatRecordList();
};

// @ 0x006809f0
CheatRecordList::~CheatRecordList() {
}

// @ 0x00680b10
void __fastcall FUN_00680b10(char* p) {
  FreeOwned(*(void**)(p + 0x28));
  FreeOwned(*(void**)(p + 0x14));
  void* q = *(void**)(p + 4);
  if ((int)(*(int*)(p + 0xc) - (int)q) > 1 && q != 0) EAFree(q);
}

// @ 0x00680890  (zero-initialise a large aggregate)
char* __fastcall FUN_00680890(char* p) {
#define Z4(o) (*(unsigned*)(p + (o)) = 0)
  Z4(0x00); Z4(0x04); Z4(0x08); Z4(0x0c); Z4(0x10); Z4(0x14); Z4(0x18);
  Z4(0x1c); Z4(0x20); Z4(0x24); Z4(0x28); Z4(0x2c); Z4(0x30); Z4(0x34);
  Z4(0x38); Z4(0x3c); Z4(0x40); Z4(0x44); Z4(0x48); Z4(0x4c);
  Z4(0x54); Z4(0x58); Z4(0x5c); Z4(0x60); Z4(0x64); Z4(0x68);
  Z4(0x74); Z4(0x78); Z4(0x7c);
  Z4(0x88); Z4(0x8c); Z4(0x90);
  Z4(0x9c); Z4(0xa0); Z4(0xa4);
  Z4(0xb0); Z4(0xb4); Z4(0xb8);
#undef Z4
  return p;
}

// ================================================================ bitset serializers
// @ 0x00680500
void __stdcall FUN_00680500(unsigned* pBits, IOStream* pStream) {
  unsigned i = 0;
  unsigned bit = 1;
  do {
    const unsigned char bitValue = i < 0x9a ? (pBits[i >> 5] & bit) != 0 : 0;
    const bool encodedBit = bitValue != 0;
    StreamOpShift(pStream, &encodedBit, 1);
    ++i;
    bit = (bit << 1) | (bit >> 31);
  } while ((int)i < 0x9a);
}

// @ 0x00680560
void __stdcall FUN_00680560(unsigned* pBits, IOStream* pStream) {
  unsigned i = 0;
  unsigned bit = 1;
  do {
    unsigned char b;
    pStream->Read(&b, 1);
    if (i < 0x9a) {
      if (b != 0)
        pBits[i >> 5] |= bit;
      else
        pBits[i >> 5] &= ~bit;
    }
    ++i;
    bit = (bit << 1) | (bit >> 31);
  } while ((int)i < 0x9a);
}

// ================================================================ vector serializers
// @ 0x00680390
void __stdcall FUN_00680390(unsigned** pVec, IOStream* pStream) {
  int count = (int)(pVec[1] - pVec[0]);
  pStream->Write(&count, 4);
  unsigned* p = pVec[0];
  unsigned* pEnd = pVec[1];
  for (; p != pEnd; ++p) {
    unsigned tmp = *p;
    WriteUint32(pStream, &tmp, 1, 0);
  }
}

// The record as the serializer copies it: two 0x9a-bit bitsets, a cString, three dwords.
struct SerStr {
  void* p0; void* p1; void* p2; void* p3; void* p4;
  SerStr(const SerStr& src);   // 0x006b56f0
  ~SerStr();                   // 0x006b5240
};
struct SerBits { unsigned w0, w1, w2, w3, w4; };   // bitset<0x9a>
struct SerRec48 {
  SerBits  mBits0;             // +0x00
  SerBits  mBits1;             // +0x14
  SerStr   mName;              // +0x28
  unsigned mB;                 // +0x3c
  unsigned mA;                 // +0x40
  unsigned mC;                 // +0x44
};
struct Ser68 {
  void WriteBits(const SerBits& bits, IOStream* pStream);     // 0x00680500
  void FUN_006805c0(char** pVec, IOStream* pStream);
};

// @ 0x006805c0
void Ser68::FUN_006805c0(char** pVec, IOStream* pStream) {
  SerRec48* const* const v = (SerRec48* const*)pVec;
  int count = (int)(v[1] - v[0]);
  pStream->Write(&count, 4);
  for (const SerRec48* it = v[0], *end = v[1]; it != end; ++it) {
    const SerRec48 rec(*it);
    WriteBits(rec.mBits0, pStream);
    WriteBits(rec.mBits1, pStream);
    {
      unsigned a = rec.mA;
      WriteUint32(pStream, &a, 1, 0);
    }
    {
      unsigned b = rec.mB;
      WriteUint32(pStream, &b, 1, 0);
    }
    {
      unsigned c = rec.mC;
      WriteUint32(pStream, &c, 1, 0);
    }
  }
}

// ================================================================ vector copy ctor
extern char gEastlAllocator;                                   // 0x013ebb38
// eastl::vector<Rec48>: VectorBase(n, allocator), then mpEnd = uninitialized_copy_ptr(...) through 0x00680420
// (uninitialized_copy_impl over generic_iterator).
struct Rec48CopyTag {};
template <typename It> struct Rec48Iter {
  It mIterator;
  explicit Rec48Iter(const It& x) : mIterator(x) {}
  It base() const { return mIterator; }
};
Rec48Iter<Rec48*> __cdecl UninitCopyRec48(Rec48Iter<const Rec48*> first, Rec48Iter<const Rec48*> last,
                                          Rec48Iter<Rec48*> result, Rec48CopyTag tag);   // 0x00680420
static __forceinline Rec48* UninitCopyRec48Ptr(const Rec48* first, const Rec48* last, Rec48* result) {
  Rec48CopyTag tag;
  const Rec48Iter<Rec48*> i(UninitCopyRec48(Rec48Iter<const Rec48*>(first), Rec48Iter<const Rec48*>(last),
                                            Rec48Iter<Rec48*>(result), tag));
  return i.base();
}
struct Rec48Allocator {
  void* allocate(unsigned n, int flags = 0) {
    return EAAlloc(n, "App", flags, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
  void* allocate(unsigned n, unsigned alignment, unsigned offset, int flags = 0);
};
static __forceinline void* AllocateMemory(Rec48Allocator& a, unsigned n, unsigned alignment, unsigned alignmentOffset) {
  if (alignment <= 8)
    return a.allocate(n);
  return a.allocate(n, alignment, alignmentOffset);
}
struct Rec48VectorBase {
  Rec48* mpBegin;   // +0
  Rec48* mpEnd;     // +4
  Rec48* mpCap;     // +8
  Rec48VectorBase(unsigned n) {
    Rec48Allocator a;
    mpBegin = n ? (Rec48*)AllocateMemory(a, n * sizeof(Rec48), 4, 0) : 0;
    mpEnd = mpBegin;
    mpCap = mpBegin + n;
  }
  ~Rec48VectorBase() { FreeOwned(mpBegin); }
};
struct Rec48Vector : Rec48VectorBase {
  Rec48Vector(const Rec48Vector& x);
};

// @ 0x00680a50
Rec48Vector::Rec48Vector(const Rec48Vector& x)
  : Rec48VectorBase((unsigned)(x.mpEnd - x.mpBegin)) {
  mpEnd = UninitCopyRec48Ptr(x.mpBegin, x.mpEnd, mpBegin);
}

// ================================================================ cheat name map
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" void  CopyBytes(char* dst, const char* src, unsigned n);        // 0x011e0744 (cdecl)
extern "C" void  FUN_0067f0c0_dummy();
extern unsigned short gEmptyString;                                        // 0x01667bac

// eastl::string (begin, end, capacity, allocator); the allocator dword is never written here.
struct CheatName {
  char* b; char* e; char* cap; void* al;
  __forceinline CheatName(const char* s) {
    const char* q = s;
    while (*q++) {}
    unsigned n = (unsigned)(q - 1 - s);
    if (n + 1 < 2) {
      b = (char*)&gEmptyString;
      cap = b + 1;
    } else {
      b = (char*)EAAlloc(n + 1, "App", 0, 0,
          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
          0xd1);
      cap = b + n + 1;
    }
    CopyBytes(b, s, n);
    e = b + n;
    *e = 0;
  }
  __forceinline ~CheatName() { if (cap - b > 1 && b) EAFree(b); }
};

struct ICheatCmd {            // cICommand: AddRef at +0xc, Release at +0x10
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void AddRef();
  virtual void Release();
};

// pair<const string, AutoRefCount<cICommand>>
struct CheatNamePair {
  char* kb; char* ke; char* kcap; void* kal;
  ICheatCmd* val;
  CheatNamePair* Make(const CheatName* k, ICheatCmd** pVal);   // 0x0067ee60, ret 8, returns this
  ~CheatNamePair();                                    // 0x0067e830
};

struct CheatMapNode { void* link[4]; CheatName key; ICheatCmd* val; };   // key +0x10, value +0x20
struct InsHint { CheatMapNode* node; InsHint() throw() {} InsHint(const InsHint& o) throw() : node(o.node) {} };   // iterator by value
struct InsTag { char c; };   // one-byte by-value tag, pushed as a dword

struct InsResult { void* node; char inserted; };
struct CheatCmdMap {
  void* hdr;                                     // +0
  CheatMapNode anchor_;                               // +4 header node
  void LowerBound(CheatMapNode** ppOut, const CheatName* k);                       // 0x0067e5c0, ret 8
  CheatMapNode** Insert(CheatMapNode** ppOut, InsHint hint, CheatNamePair* v, InsTag tag);  // 0x0067f790, ret 0x10
  void InsertKey(InsResult* pOut, const CheatName* k, InsTag tag);                   // 0x0067f0c0, ret 0xc
  ICheatCmd** AddCheat(const CheatName* k);                                        // 0x0067fb80
};

struct CheatMgr {
  char pad0[0xc];
  char mapA[0x1c];       // +0x0c  CheatCmdMap (name -> command)
  char mapB[0x1c];       // +0x28  CheatCmdMap/set of names
  void* pParser;         // +0x44
  void AddCheat(const char* pName, ICheatCmd* pCmd, bool pFlag);   // 0x0067fc50, ret 0xc
};

// ================================================================ colour conversion
static inline float RoundHalf(float x) {
  int n;
  __asm {
    movss xmm0, x
    cvtss2si eax, xmm0
    cvtsi2ss xmm1, eax
    mov ecx, eax
    sub ecx, 1
    ucomiss xmm0, xmm1
    cmovb eax, ecx
    mov n, eax
  }
  return (float)n;
}

// @ 0x0067fe30  HSL -> RGB
int FUN_0067fe30(float* out, float h, float s, float l) {
  float hp = h + 60.0f;
  double d = ValidateDouble((double)(hp * 0.0027777778f));
  float f = hp - (float)d * 360.0f;
  float ff = f * 0.008333334f;
  int n = (int)RoundHalf(ff);   // RoundHalf already applies the retail cmovb floor
  f = (f - (float)(n * 0x78)) * 0.016666668f;
  if (n == 3) n = 2;
  out[n] = l;
  // The retail tail is SSE scalar (mulss/subss), so mirror it with intrinsics;
  // plain C float arithmetic here is x87 on this compiler and rounds differently
  // for denormal results.
  __m128 vf = _mm_set_ss(f);
  float p;
  if (_mm_comile_ss(vf, _mm_set_ss(1.0f))) {
    p = _mm_cvtss_f32(_mm_mul_ss(vf, _mm_set_ss(s)));
  } else {
    p = s;
    float tmf = 2.0f - f;   // exact on x87; rounded to float by _mm_set_ss (== subss)
    s = _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(tmf), _mm_set_ss(s)));
  }
  float oms = _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(1.0f), _mm_set_ss(s)));
  float omp = _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(1.0f), _mm_set_ss(p)));
  out[(n + 1) % 3] = _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(oms), _mm_set_ss(l)));
  out[(n + 2) % 3] = _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(omp), _mm_set_ss(l)));
  return (int)out;
}

// @ 0x0067ff30  RGB -> HSL
void FUN_0067ff30(float r, float g, float b, float* ph, float* ps, float* pl) {
  if (ph == 0 || ps == 0 || pl == 0) return;
  float c[3];
  c[0] = r; c[1] = g; c[2] = b;
  float* pMin = &c[0];
  if (c[1] < *pMin) pMin = &c[1];
  if (c[2] < *pMin) pMin = &c[2];
  float* pMax = &c[0];
  if (c[1] > *pMax) pMax = &c[1];
  if (c[2] > *pMax) pMax = &c[2];
  float maxv = *pMax;
  float delta = maxv - *pMin;
  if (delta == 0.0f) {
    *ph = 0.0f; *ps = 0.0f; *pl = maxv;
    return;
  }
  float hue = 0.0f;
  if (r == maxv)
    hue = ((g - b) / delta) * 60.0f;
  else if (g == maxv)
    hue = ((b - r) / delta) * 60.0f + 120.0f;
  else if (b == maxv)
    hue = ((r - g) / delta) * 60.0f + 240.0f;
  if (hue < 0.0f) hue += 360.0f;
  *ph = hue;
  *ps = delta / maxv;
  *pl = maxv;
}
// --- equivalence checker address annotations
    void EAFree(...); // 0x00f47380

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

// ---------------------------------------------------------------------------
// 0x0067fc50: the same code as 0x0067f9b0, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_0067fc50 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern char gEmptyString[2];
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const String& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)Allocate(n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
struct Command {
    virtual void Method0(); virtual void Method1(); virtual void Method2();
    virtual void AddRef();
    virtual void Release();
};
struct CommandPtr {
    Command* mpObject;
    CommandPtr() : mpObject(0) {}
    CommandPtr(const CommandPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CommandPtr() { if (mpObject) mpObject->Release(); }
    CommandPtr& operator=(Command* pNew)
    {
        Command* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
Node* __cdecl RBTreeDecrement(const Node* pNode);                                         // 0x009215c0
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0
struct InsertTag { bool mbUnique; };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
};
struct InsertResult {
    Node* mpNode;
    bool  mbInserted;
    InsertResult(Node* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
};
static __forceinline bool IsLess(const String& a, const String& b) { return _stricmp(a.mpBegin, b.mpBegin) < 0; }
struct Pair {
    String     mKey;        // +0x00
    CommandPtr mValue;      // +0x10
    Pair(const String& key, const CommandPtr& value) : mKey(key), mValue(value) {}
};
struct PairNode : Node {
    Pair mPair;             // +0x10
};
struct KeyNode : Node {
    String mKey;            // +0x10
};
// eastl::map<string, CommandPtr, ...>
struct CommandMap {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    Iterator lower_bound(const String& key) const;                           // 0x0067e5c0
    Iterator insert(Iterator position, const Pair& value, InsertTag tag);    // 0x0067f790
    CommandPtr& operator[](const String& key);                               // 0x0067fb80
};
// eastl::set<string, ...>
struct NameSet {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    Node* DoCreateNode(const String& key);                                   // 0x0067e890
    InsertResult insert(const String& key, InsertTag tag);                   // 0x0067f0c0
};
// These bodies are here, as in the original templates: cl then knows that they do not change the key.
__declspec(noinline) Iterator CommandMap::lower_bound(const String& key) const
{
    const Node* pCurrent = mAnchor.mpNodeParent;
    const Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(((const PairNode*)pCurrent)->mPair.mKey, key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
__declspec(noinline) CommandPtr& CommandMap::operator[](const String& key)
{
    Iterator it = lower_bound(key);
    if (it.mpNode == &mAnchor || IsLess(key, ((PairNode*)it.mpNode)->mPair.mKey)) {
        InsertTag tag;
        tag.mbUnique = false;
        it = insert(it, Pair(key, CommandPtr()), tag);
    }
    return ((PairNode*)it.mpNode)->mPair.mValue;
}
__declspec(noinline) Node* NameSet::DoCreateNode(const String& key)
{
    KeyNode* const pNode = (KeyNode*)Allocate(sizeof(KeyNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (pNode)
        new (&pNode->mKey) String(key);
    return pNode;
}
__declspec(noinline) InsertResult NameSet::insert(const String& key, InsertTag)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bLess = true;
    while (pCurrent) {
        bLess = IsLess(key, ((KeyNode*)pCurrent)->mKey);
        pLowerBound = pCurrent;
        pCurrent = bLess ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bLess) {
        if (pLowerBound == mAnchor.mpNodeLeft) {
            const int side = (pParent == &mAnchor || IsLess(key, ((KeyNode*)pParent)->mKey)) ? 0 : 1;
            Node* const pNode = DoCreateNode(key);
            RBTreeInsert(pNode, pParent, &mAnchor, side);
            ++mnSize;
            return InsertResult(pNode, true);
        }
        pLowerBound = RBTreeDecrement(pLowerBound);
    }
    if (IsLess(((KeyNode*)pLowerBound)->mKey, key)) {
        const int side = (pParent == &mAnchor || IsLess(key, ((KeyNode*)pParent)->mKey)) ? 0 : 1;
        Node* const pNode = DoCreateNode(key);
        RBTreeInsert(pNode, pParent, &mAnchor, side);
        ++mnSize;
        return InsertResult(pNode, true);
    }
    return InsertResult(pLowerBound, false);
}
struct Parser {
    virtual void Method0(); virtual void Method1(); virtual void Method2(); virtual void Method3(); virtual void Method4();
    virtual void AddCommand(const char* pName, Command* pCommand);
};
struct CommandManager {
    int        mData[3];
    CommandMap mCommands;       // +0x0c
    NameSet    mHiddenNames;    // +0x28
    Parser*    mpParser;        // +0x44
    void AddCommand(const char* pName, Command* pCommand, bool bHidden);
};

// @ 0x0067fc50
void CommandManager::AddCommand(const char* pName, Command* pCommand, bool bHidden)
{
    Parser* const pParser = mpParser;
    if (pParser)
        pParser->AddCommand(pName, pCommand);
    mCommands[String(pName)] = pCommand;
    if (bHidden) {
        const String name(pName);
        InsertTag tag;
        tag.mbUnique = false;
        mHiddenNames.insert(name, tag);
    }
}
}  // namespace port_0067fc50

// ---------------------------------------------------------------------------
// 0x0067fb80: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0067fb80 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern char gEmptyString[2];
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
// eastl::string8
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String()
    {
        mpBegin = gEmptyString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    String(const String& x) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
    const char* c_str() const { return mpBegin; }
    void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned n = (unsigned)(pEnd - pBegin);
        AllocateSelf(n + 1);
        memcpy(mpBegin, pBegin, n);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    void AllocateSelf(unsigned n);                                                                                   // 0x00475ab0
};
struct Object {
    virtual int AddRef();
    virtual int Release();
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(Object* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Pair {
    String first;
    ObjectPtr second;
    Pair(const String& a, const ObjectPtr& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
Node* __cdecl RBTreeIncrement(const Node* pNode);                                         // 0x00921580
Node* __cdecl RBTreeDecrement(const Node* pNode);                                         // 0x009215c0
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<String, ObjectPtr>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const String& a, const String& b) { return _stricmp(a.c_str(), b.c_str()) < 0; }
    static const String& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const String& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x0067f790
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    ObjectPtr& operator[](const String& key);
};
__declspec(noinline) Iterator Map::lower_bound(const String& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)Allocate(sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = RBTreeDecrement(pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x0067fb80
ObjectPtr& Map::operator[](const String& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, ObjectPtr()));
    return it->second;
}
}  // namespace port_0067fb80
